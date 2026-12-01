#include "prelude.h"
#include "cm_rt.h"
#include "stubs.h"
#include "DefManager.h"
#include "gen/game/CKeywordFilter.h"
#include <stdlib.h>
#include <time.h>
#include <new>

#define SELF ((DefManager_fields *)(void *)this)

// DefManager 单例链 (镜像字面槽拼合已核):
//   0xABC0D2 处代码 = iRam00abc0f4(0x10FA63A) + 0xABC0D2 -> 槽 @0x1BB670C
//   槽 @0x1BB670C 镜像值 0x1BF8488 -> 对象槽 @0x1BF8488 (镜像初值 0, 由构造链写入).
// 重建侧折叠为单个具名全局, 初值与镜像一致; 构造函数批次接入后在此写入对象指针.
extern "C" undefined4 *g_DefManager_singleton;
undefined4 *g_DefManager_singleton = 0;

/* 原库 DefManager::getStringDef(int) 是成员函数; 事件队列等跨类调用点经单例槽转发.
   返回 32 位串令牌 (原库口径). */
extern "C" int def_getStringDef(int nId)
{
  return g_DefManager_singleton != 0
             ? reinterpret_cast<DefManager *>(g_DefManager_singleton)->getStringDef(nId)
             : 0;
}

// ModManager::tryGetBiomeDef (原库 _ZN10ModManager15tryGetBiomeDefEi): 桩声明, 定义待登记 common/stubs.cpp.
extern "C" int stub_ModManager_tryGetBiomeDef(...);

// 原库函数 0x00abad00: DefManager 私有树查找 (getTreeDef 使用), 尚未还原, 本地桩承接.
extern "C" int func_0x00abad00(...) { return 0; }

// =====================================================================
// 构造(10780 字节) 与 析构(3840 字节): 分段重建
//
// 证据链 (三重):
//   1) 反编译: temp/trials/decompile-all/out/DefManager.c, DefManager @00ACB380 /
//      ~DefManager @00ACDD9C (Ghidra 把尾部冷块拆成了 func_0x..., 主流程在内);
//   2) 结构抽取: temp/trials/struct-extract/fields.csv (偏移 / 宽度 / 指针槽标记);
//   3) 指令级差分: 原库 ARM32 构造在 Unicorn 里对 0xE1848 字节假对象真执行, 逐条
//      记录写入顺序与堆分配序列; 重建侧跑同一份毒值对象后比对全部 0xE1848 字节
//      (temp/g5/trace.py 双 ABI 差分, temp/g5/dump_trace.py 出写入轨迹)。
//
// 结论要点 (与前批猜测不同, 已用轨迹证伪/证实):
//   - 构造函数**不调用**任何 preLoad* / load*; 它是纯成员初始化: 59 个
//     std::_Hashtable 桶初始化 + 6 段对象内清零 + 300 余个标量槽 + CKeywordFilter /
//     ChunkRandGen 两个子对象 + 两张字母表字符串;
//   - 字段区之后的 0x0C48..0x50768 这一段构造里**完全不碰**, 由 load* 填表,
//     所以"构造后对象可查表"仍然受 load* 受控桩(恒返回 0)限制;
//   - 对象真实尺寸 0xE1848 与 operator-new 配对字面量一致, 差分按全尺寸跑。
//
// 差分结果 (0xE1848 字节全尺寸, 毒值预填):
//   - 构造: 对象区**逐字节一致**, 只有 +0x50790 一个槽不同 —— 那是 CKeywordFilter
//     的虚表字 (原库 0x01B9CC40, 重建侧是自己的 AArch64 虚表), 属不可比的 ABI 差异;
//   - 析构: 对象区逐字节一致, 且 125 条堆/库调用轨迹逐条一致;
//   - 轨迹上另有 3 处**实现形态**差异 (不影响对象): 原库 _M_next_bkt 是外联函数,
//     内部经 PLT 调 ceil, 重建侧用等价的整数素数阶梯内联算; 原库把三段字符串字面量
//     memcpy 到栈缓冲再喂给空实现的 AnsiToUnicode, 重建侧省掉这三份无用拷贝;
//     time(0) 的实参原库传栈地址, 重建侧传空指针 (返回值相同)。
// =====================================================================

// =====================================================================
// 构造/析构重建原语 (本段所有偏移都是原库 32 位对象内偏移)
//
// 原库是 32 位 ARM: 字段区每个槽 4 字节, 指针槽存 32 位指针。重建侧 (AArch64)
// 沿用了同一套偏移与同一套位型 (undefined4), 所以这里统一按 uint32_t 写入 ——
// 不能"顺手"改写成 64 位指针变量, 否则布局与 32 位布局脱钩。
// =====================================================================
static inline void dm_w8(void *base, uintptr_t off, uint32_t v)
{
  *reinterpret_cast<uint8_t *>((char *)base + off) = (uint8_t)v;
}

static inline void dm_w16(void *base, uintptr_t off, uint32_t v)
{
  *reinterpret_cast<uint16_t *>((char *)base + off) = (uint16_t)v;
}

static inline void dm_w32(void *base, uintptr_t off, uint32_t v)
{
  *reinterpret_cast<uint32_t *>((char *)base + off) = v;
}

static inline uint32_t dm_r32(void *base, uintptr_t off)
{
  return *reinterpret_cast<uint32_t *>((char *)base + off);
}

// 指针槽: 原库就是 4 字节, 这里显式截断, 保证窄槽语义
static inline void dm_wptr(void *base, uintptr_t off, void const *p)
{
  *reinterpret_cast<uint32_t *>((char *)base + off) = (uint32_t)(uintptr_t)p;
}

// 指向对象自身的指针槽: 原库直接写(对象基址 + 常量偏移)
static inline void dm_wptr_at(void *base, uintptr_t off, uintptr_t target_off)
{
  *reinterpret_cast<uint32_t *>((char *)base + off) =
      (uint32_t)(uintptr_t)((char *)base + target_off);
}

static inline void dm_zero(void *base, uintptr_t off, uint32_t len)
{
  memset((char *)base + off, 0, len);
}

// ---------------------------------------------------------------------
// std::_Hashtable<int, T> 成员的桶初始化
//
// 原库形态 (0x018705B4 外联的 _Prime_rehash_policy::_M_next_bkt + 0x01843798
// operator new + memset): 成员占 6 个 32 位槽
//   +0x00 _M_buckets / +0x04 _M_bucket_count / +0x08 _M_before_begin
//   +0x0C _M_element_count / +0x10 _M_max_load_factor / +0x14 _M_next_resize
// 构造里共 59 处, 每处实参都是 10:
//   _M_before_begin = 0, _M_element_count = 0, _M_max_load_factor = 1.0f,
//   _M_next_resize = 0, nb = _M_next_bkt(10) = 11,
//   _M_next_resize = ceil(nb / mlf) = 11, _M_bucket_count = 11,
//   _M_buckets = new(11 * 4) + memset 0。
// 与差分轨迹一致: 59 次 new(0x2C) + 59 次 memset(桶, 0, 0x2C)。
// ---------------------------------------------------------------------

// _Prime_rehash_policy 的素数阶梯, 由原库函数 0x018705B4 真执行取回
// (temp/g5/probe_nextbkt.py 跑 n=0..600, 返回首个 >= n 的表项)。
static const unsigned short dm_kPrimeSteps[] = {
  2u, 3u, 5u, 7u, 11u, 13u, 17u, 19u, 23u, 29u, 31u, 37u, 41u, 43u, 47u, 53u,
  59u, 61u, 67u, 71u, 73u, 79u, 83u, 89u, 97u, 103u, 109u, 113u, 127u, 137u,
  139u, 149u, 157u, 167u, 179u, 193u, 199u, 211u, 227u, 241u, 257u, 277u,
  293u, 313u, 337u, 359u, 383u, 409u, 439u, 467u, 503u, 541u, 577u, 619u
};

static unsigned dm_hash_next_bkt(unsigned n)
{
  unsigned i;

  for (i = 0; i < (unsigned)(sizeof(dm_kPrimeSteps) / sizeof(dm_kPrimeSteps[0])); i++) {
    if (dm_kPrimeSteps[i] >= n) {
      return dm_kPrimeSteps[i];
    }
  }
  return dm_kPrimeSteps[(sizeof(dm_kPrimeSteps) / sizeof(dm_kPrimeSteps[0])) - 1];
}

static void dm_hash_init(void *base, uintptr_t off)
{
  unsigned nb;
  void *buckets;

  dm_w32(base, off + 0x08, 0);
  dm_w32(base, off + 0x0c, 0);
  dm_w32(base, off + 0x14, 0);
  dm_w32(base, off + 0x10, 0x3f800000u);   // _M_max_load_factor = 1.0f
  nb = dm_hash_next_bkt(10);
  dm_w32(base, off + 0x14, nb);            // _M_next_resize = ceil(nb / mlf)
  dm_w32(base, off + 0x04, nb);
  buckets = ::operator new(nb * 4);
  memset(buckets, 0, nb * 4);
  dm_wptr(base, off, buckets);
}

// _Hashtable::clear(): 只做桶数组清零 (对应原库 __builtin_memset(_M_buckets, 0, n*4)),
// 两个复位槽 (_M_before_begin / _M_element_count) 由调用点按轨迹落地。
static void dm_hash_clear(void *base, uintptr_t off)
{
  uint32_t buckets = dm_r32(base, off);
  uint32_t nb = dm_r32(base, off + 0x04);

  if (buckets != 0) {
    memset((void *)(uintptr_t)buckets, 0, nb * 4);
  }
}

// _Hashtable::_M_deallocate_buckets()
static void dm_hash_free(void *base, uintptr_t off)
{
  uint32_t buckets = dm_r32(base, off);

  if (buckets != 0) {
    ::operator delete((void *)(uintptr_t)buckets);
  }
}

// 集合节点释放 (原库 _Rb_tree::_M_erase 的循环形态), 定义见批次三的集合段;
// 析构要按原库顺序先释放整棵树, 所以这里先声明。
static void dmRbErase(uint32_t uNode);

// 指针槽的释放: 构造期用 new / new[] 建的堆块 (ChunkRandGen 状态 / 字母表字符串)。
// 原库析构里这两个槽释放后**没有**回写 0 (与轨迹一致), 所以这里也不清零。
static void dm_free_field(void *base, uintptr_t off, bool is_array)
{
  void *p = (void *)(uintptr_t)dm_r32(base, off);

  if (p == 0) {
    return;
  }
  if (is_array) {
    ::operator delete[](p);
  } else {
    ::operator delete(p);
  }
}

// ---------------------------------------------------------------------
// 构造尾段辅助: ChunkRandGen 状态 / UTF-8 编码 / 字母表字符串
// ---------------------------------------------------------------------

// ChunkRandGen 的 6 字节状态 (3 个 uint16)。展平 0x009D364C (构造: 0x330E /
// 0xABCD / 0x1234) 与 0x009D3758 (setSeed: 高 16 位进 [2], 低 16 位进 [1])。
static void dm_rng_seed(void *state, unsigned seed)
{
  unsigned short *st = (unsigned short *)state;

  st[0] = 0x330e;
  st[1] = (unsigned short)(seed & 0xffff);
  st[2] = (unsigned short)(seed >> 16);
}

// Ogre::StringUtil::UnicodeToUTF8 @0x00EAD158 的等价编码器: 逐宽字符编码到 dst,
// 遇 0 结束并落 '\0'。
static void dm_unicode_to_utf8(char *dst, int cap, wchar_t const *src)
{
  int i = 0;

  while (*src != 0 && i < cap - 1) {
    uint32_t c = (uint32_t)*src;

    if (c < 0x80) {
      dst[i++] = (char)c;
    } else if (c < 0x800) {
      if (i + 2 > cap - 1) {
        break;
      }
      dst[i++] = (char)(0xc0 | (c >> 6));
      dst[i++] = (char)(0x80 | (c & 0x3f));
    } else if (c < 0x10000) {
      if (i + 3 > cap - 1) {
        break;
      }
      dst[i++] = (char)(0xe0 | (c >> 12));
      dst[i++] = (char)(0x80 | ((c >> 6) & 0x3f));
      dst[i++] = (char)(0x80 | (c & 0x3f));
    } else {
      if (i + 4 > cap - 1) {
        break;
      }
      dst[i++] = (char)(0xf0 | (c >> 18));
      dst[i++] = (char)(0x80 | ((c >> 12) & 0x3f));
      dst[i++] = (char)(0x80 | ((c >> 6) & 0x3f));
      dst[i++] = (char)(0x80 | (c & 0x3f));
    }
    src++;
  }
  dst[i] = 0;
}

// 构造里两条字母表字符串的链路 (原库 0x00ACCE00 起):
//   new[](0x114) -> memset 0x45 -> Ogre::StringUtil::AnsiToUnicode(宽缓冲, 0x44, 源, -1)
//   -> malloc(0x10d) -> memset -> UnicodeToUTF8(…, 0x10c, …) -> strlen
//   -> new[](len+1) -> memcpy -> free -> delete[]
// 关键事实: 原库 AnsiToUnicode @0x00EAD150 是 4 字节空实现 (movs r0,#0; bx lr),
// 宽缓冲因此保持全 0; UnicodeToUTF8 对空宽串只写一个 '\0', strlen = 0,
// 最终得到 1 字节空串。这里按同尺寸同序复现分配链, 使两个指针槽与原库落在同一地址。
// 注意: 若日后把 Ogre::StringUtil::AnsiToUnicode 补成真实实现, 这两条链路要改成
// 真实转码, 否则表内容仍是空串 (与原库当前行为一致, 但不符合"补全后"的语义)。
static char *dm_make_alphabet_string(void)
{
  wchar_t *wbuf;
  char *tmp;
  char *out;
  size_t len;

  wbuf = (wchar_t *)::operator new[](0x114);
  memset(wbuf, 0, 0x45);
  // 原库 AnsiToUnicode 为空实现: 不写宽缓冲
  tmp = (char *)::malloc(0x10d);
  memset(tmp, 0, 0x10d);
  dm_unicode_to_utf8(tmp, 0x10c, wbuf);
  len = strlen(tmp);
  out = (char *)::operator new[](len + 1);
  memcpy(out, tmp, len + 1);
  ::free(tmp);
  ::operator delete[](wbuf);
  return out;
}

// ---- DefManager::DefManager @ 0x00ACB380  (_ZN10DefManagerC1Ev / C2Ev, size 10780)
DefManager::DefManager(void)
{
  // 单例槽: 原库第一件事就是把 this 写进 GOT 间接寻址的单例槽 (0x00ACB39E)
  g_DefManager_singleton = (undefined4 *)(void *)this;
  dm_w32(this, 0x00004, 0x00000000);
  dm_w32(this, 0x00008, 0x00000000);
  dm_w32(this, 0x0000c, 0x00000000);
  dm_hash_init(this, 0x00010);
  dm_zero(this, 0x0002c, 0x1e4);
  dm_hash_init(this, 0x00210);
  dm_w32(this, 0x0022c, 0x00000000);
  dm_w32(this, 0x00230, 0x00000000);
  dm_w32(this, 0x00234, 0x00000000);
  dm_w32(this, 0x00238, 0x00000000);
  dm_hash_init(this, 0x0023c);
  dm_w32(this, 0x00258, 0x00000000);
  dm_w32(this, 0x0025c, 0x00000000);
  dm_w32(this, 0x00260, 0x00000000);
  dm_hash_init(this, 0x00264);
  dm_w32(this, 0x00280, 0x00000000);
  dm_w32(this, 0x00284, 0x00000000);
  dm_w32(this, 0x00288, 0x00000000);
  dm_hash_init(this, 0x0028c);
  dm_hash_init(this, 0x002a8);
  dm_w32(this, 0x002c4, 0x00000000);
  dm_w32(this, 0x002c8, 0x00000000);
  dm_w32(this, 0x002cc, 0x00000000);
  dm_hash_init(this, 0x002d0);
  dm_w32(this, 0x002ec, 0x00000000);
  dm_w32(this, 0x002f0, 0x00000000);
  dm_w32(this, 0x002f4, 0x00000000);
  dm_hash_init(this, 0x002f8);
  dm_hash_init(this, 0x00314);
  dm_hash_init(this, 0x00330);
  dm_hash_init(this, 0x0034c);
  dm_w32(this, 0x00368, 0x00000000);
  dm_w32(this, 0x0036c, 0x00000000);
  dm_w32(this, 0x00370, 0x00000000);
  dm_hash_init(this, 0x00374);
  dm_hash_init(this, 0x00390);
  dm_hash_init(this, 0x003ac);
  dm_hash_init(this, 0x003c8);
  dm_w32(this, 0x003e4, 0x00000000);
  dm_w32(this, 0x003e8, 0x00000000);
  dm_w32(this, 0x003ec, 0x00000000);
  dm_w32(this, 0x003f0, 0x00000000);
  dm_w32(this, 0x003f4, 0x00000000);
  dm_w32(this, 0x003f8, 0x00000000);
  dm_w32(this, 0x003fc, 0x00000000);
  dm_w32(this, 0x00400, 0x00000000);
  dm_w32(this, 0x00404, 0x00000000);
  dm_w32(this, 0x00408, 0x00000000);
  dm_w32(this, 0x0040c, 0x00000000);
  dm_w32(this, 0x00410, 0x00000000);
  dm_hash_init(this, 0x00414);
  dm_hash_init(this, 0x00430);
  dm_hash_init(this, 0x0044c);
  dm_hash_init(this, 0x00468);
  dm_hash_init(this, 0x00484);
  dm_w32(this, 0x004a0, 0x00000000);
  dm_w32(this, 0x004a4, 0x00000000);
  dm_w32(this, 0x004a8, 0x00000000);
  dm_w32(this, 0x004ac, 0x00000000);
  dm_w32(this, 0x004b0, 0x00000000);
  dm_w32(this, 0x004b4, 0x00000000);
  dm_w32(this, 0x004b8, 0x00000000);
  dm_w32(this, 0x004bc, 0x00000000);
  dm_w32(this, 0x004c0, 0x00000000);
  dm_w32(this, 0x004c4, 0x00000000);
  dm_w32(this, 0x004c8, 0x00000000);
  dm_w32(this, 0x004cc, 0x00000000);
  dm_w32(this, 0x004d0, 0x00000000);
  dm_w32(this, 0x004d4, 0x00000000);
  dm_w32(this, 0x004d8, 0x00000000);
  dm_w32(this, 0x004dc, 0x00000000);
  dm_w32(this, 0x004e0, 0x00000000);
  dm_w32(this, 0x004e4, 0x00000000);
  dm_w32(this, 0x004e8, 0x00000000);
  dm_w32(this, 0x004ec, 0x00000000);
  dm_w32(this, 0x004f0, 0x00000000);
  dm_hash_init(this, 0x004f4);
  dm_hash_init(this, 0x00510);
  dm_w32(this, 0x0052c, 0x00000000);
  dm_w32(this, 0x00530, 0x00000000);
  dm_w32(this, 0x00534, 0x00000000);
  dm_hash_init(this, 0x00538);
  dm_hash_init(this, 0x00554);
  dm_hash_init(this, 0x00570);
  dm_hash_init(this, 0x0058c);
  dm_hash_init(this, 0x005a8);
  dm_hash_init(this, 0x005c4);
  dm_hash_init(this, 0x005e0);
  dm_hash_init(this, 0x005fc);
  dm_hash_init(this, 0x00618);
  dm_hash_init(this, 0x00634);
  dm_hash_init(this, 0x00650);
  dm_hash_init(this, 0x0066c);
  dm_w32(this, 0x00688, 0x00000000);
  dm_w32(this, 0x0068c, 0x00000000);
  dm_w32(this, 0x00690, 0x00000000);
  dm_hash_init(this, 0x00694);
  dm_hash_init(this, 0x006b0);
  dm_hash_init(this, 0x006cc);
  dm_hash_init(this, 0x006e8);
  dm_hash_init(this, 0x00704);
  dm_hash_init(this, 0x00720);
  dm_hash_init(this, 0x0073c);
  dm_w32(this, 0x00758, 0x00000000);
  dm_w32(this, 0x0075c, 0x00000000);
  dm_w32(this, 0x00760, 0x00000000);
  dm_w32(this, 0x00764, 0x00000000);
  dm_w32(this, 0x00768, 0x00000000);
  dm_w32(this, 0x0076c, 0x00000000);
  dm_w32(this, 0x00770, 0x00000000);
  dm_w32(this, 0x00774, 0x00000000);
  dm_w32(this, 0x00778, 0x00000000);
  dm_w32(this, 0x0077c, 0x00000000);
  dm_w32(this, 0x00780, 0x00000000);
  dm_w32(this, 0x00784, 0x00000000);
  dm_w32(this, 0x00788, 0x00000000);
  dm_w32(this, 0x0078c, 0x00000000);
  dm_w32(this, 0x00790, 0x00000000);
  dm_w32(this, 0x00794, 0x00000000);
  dm_w32(this, 0x00798, 0x00000000);
  dm_w32(this, 0x0079c, 0x00000000);
  dm_w32(this, 0x007a0, 0x00000000);
  dm_w32(this, 0x007a4, 0x00000000);
  dm_w32(this, 0x007a8, 0x00000000);
  dm_w32(this, 0x007ac, 0x00000000);
  dm_w32(this, 0x007b0, 0x00000000);
  dm_w32(this, 0x007b4, 0x00000000);
  dm_w32(this, 0x007b8, 0x00000000);
  dm_w32(this, 0x007bc, 0x00000000);
  dm_w32(this, 0x007c0, 0x00000000);
  dm_w32(this, 0x007c4, 0x00000000);
  dm_w32(this, 0x007c8, 0x00000000);
  dm_w32(this, 0x007cc, 0x00000000);
  dm_w32(this, 0x007d0, 0x00000000);
  dm_w32(this, 0x007d4, 0x00000000);
  dm_w32(this, 0x007d8, 0x00000000);
  dm_w32(this, 0x007dc, 0x00000000);
  dm_w32(this, 0x007e0, 0x00000000);
  dm_w32(this, 0x007e4, 0x00000000);
  dm_w32(this, 0x007ec, 0x00000000);
  dm_w32(this, 0x007f0, 0x00000000);
  dm_w32(this, 0x007fc, 0x00000000);
  dm_wptr_at(this, 0x007f4, 0x007ec);
  dm_wptr_at(this, 0x007f8, 0x007ec);
  dm_hash_init(this, 0x00800);
  dm_w32(this, 0x0081c, 0x00000000);
  dm_w32(this, 0x00820, 0x00000000);
  dm_w32(this, 0x00824, 0x00000000);
  dm_hash_init(this, 0x00828);
  dm_w32(this, 0x00844, 0x00000000);
  dm_w32(this, 0x00848, 0x00000000);
  dm_w32(this, 0x0084c, 0x00000000);
  dm_w32(this, 0x00850, 0x00000000);
  dm_w32(this, 0x00854, 0x00000000);
  dm_w32(this, 0x00858, 0x00000000);
  dm_w32(this, 0x0085c, 0x00000000);
  dm_w32(this, 0x00860, 0x00000000);
  dm_w32(this, 0x00864, 0x00000000);
  dm_w32(this, 0x00868, 0x00000000);
  dm_w32(this, 0x0086c, 0x00000000);
  dm_w32(this, 0x00870, 0x00000000);
  dm_w32(this, 0x00878, 0x00000000);
  dm_w32(this, 0x0087c, 0x00000000);
  dm_w32(this, 0x00888, 0x00000000);
  dm_wptr_at(this, 0x00880, 0x00878);
  dm_wptr_at(this, 0x00884, 0x00878);
  dm_w32(this, 0x0088c, 0x00000000);
  dm_w32(this, 0x00890, 0x00000000);
  dm_w32(this, 0x00894, 0x00000000);
  dm_w32(this, 0x00898, 0x00000000);
  dm_w32(this, 0x0089c, 0x00000000);
  dm_w32(this, 0x008a0, 0x00000000);
  dm_w32(this, 0x008a4, 0x00000000);
  dm_w32(this, 0x008a8, 0x00000000);
  dm_w32(this, 0x008ac, 0x00000000);
  dm_w32(this, 0x008b0, 0x00000000);
  dm_w32(this, 0x008b4, 0x00000000);
  dm_w32(this, 0x008b8, 0x00000000);
  dm_w32(this, 0x008bc, 0x00000000);
  dm_hash_init(this, 0x008c0);
  dm_hash_init(this, 0x008dc);
  dm_hash_init(this, 0x008f8);
  dm_w32(this, 0x00914, 0x00000000);
  dm_w32(this, 0x00918, 0x00000000);
  dm_w32(this, 0x0091c, 0x00000000);
  dm_w32(this, 0x00920, 0x00000000);
  dm_w32(this, 0x00924, 0x00000000);
  dm_w32(this, 0x00928, 0x00000000);
  dm_w32(this, 0x0092c, 0x00000000);
  dm_w32(this, 0x00930, 0x00000000);
  dm_w32(this, 0x00934, 0x00000000);
  dm_w32(this, 0x00938, 0x00000000);
  dm_w32(this, 0x0093c, 0x00000000);
  dm_w32(this, 0x00940, 0x00000000);
  dm_w32(this, 0x00944, 0x00000000);
  dm_w32(this, 0x00948, 0x00000000);
  dm_w32(this, 0x0094c, 0x00000000);
  dm_w32(this, 0x00950, 0x00000000);
  dm_w32(this, 0x00954, 0x00000000);
  dm_w32(this, 0x00958, 0x00000000);
  dm_w32(this, 0x0095c, 0x00000000);
  dm_w32(this, 0x00960, 0x00000000);
  dm_w32(this, 0x00964, 0x00000000);
  dm_w32(this, 0x0096c, 0x00000000);
  dm_w32(this, 0x00970, 0x00000000);
  dm_w32(this, 0x0097c, 0x00000000);
  dm_wptr_at(this, 0x00974, 0x0096c);
  dm_wptr_at(this, 0x00978, 0x0096c);
  dm_w32(this, 0x00984, 0x00000000);
  dm_w32(this, 0x00988, 0x00000000);
  dm_w32(this, 0x00994, 0x00000000);
  dm_wptr_at(this, 0x0098c, 0x00984);
  dm_wptr_at(this, 0x00990, 0x00984);
  dm_w32(this, 0x00998, 0x00000000);
  dm_w32(this, 0x0099c, 0x00000000);
  dm_w32(this, 0x009a0, 0x00000000);
  dm_w32(this, 0x009a4, 0x00000000);
  dm_w32(this, 0x009a8, 0x00000000);
  dm_w32(this, 0x009ac, 0x00000000);
  dm_w32(this, 0x009b4, 0x00000000);
  dm_w32(this, 0x009b8, 0x00000000);
  dm_w32(this, 0x009c4, 0x00000000);
  dm_wptr_at(this, 0x009bc, 0x009b4);
  dm_wptr_at(this, 0x009c0, 0x009b4);
  dm_w32(this, 0x009c8, 0x00000000);
  dm_w32(this, 0x009cc, 0x00000000);
  dm_w32(this, 0x009d0, 0x00000000);
  dm_w32(this, 0x009d4, 0x00000000);
  dm_w32(this, 0x009d8, 0x00000000);
  dm_w32(this, 0x009dc, 0x00000000);
  dm_w32(this, 0x009e4, 0x00000000);
  dm_w32(this, 0x009e8, 0x00000000);
  dm_w32(this, 0x009f4, 0x00000000);
  dm_wptr_at(this, 0x009ec, 0x009e4);
  dm_wptr_at(this, 0x009f0, 0x009e4);
  dm_w32(this, 0x009f8, 0x00000000);
  dm_w32(this, 0x009fc, 0x00000000);
  dm_w32(this, 0x00a00, 0x00000000);
  dm_w32(this, 0x00a04, 0x00000000);
  dm_w32(this, 0x00a08, 0x00000000);
  dm_w32(this, 0x00a0c, 0x00000000);
  dm_w32(this, 0x00a10, 0x00000000);
  dm_w32(this, 0x00a14, 0x00000000);
  dm_w32(this, 0x00a18, 0x00000000);
  dm_w32(this, 0x00a1c, 0x00000000);
  dm_w32(this, 0x00a20, 0x00000000);
  dm_w32(this, 0x00a24, 0x00000000);
  dm_w32(this, 0x00a28, 0x00000000);
  dm_w32(this, 0x00a2c, 0x00000000);
  dm_w32(this, 0x00a30, 0x00000000);
  dm_hash_init(this, 0x00a34);
  dm_w32(this, 0x00a50, 0x00000000);
  dm_w32(this, 0x00a54, 0x00000000);
  dm_w32(this, 0x00a58, 0x00000000);
  dm_hash_init(this, 0x00a5c);
  dm_hash_init(this, 0x00a78);
  dm_hash_init(this, 0x00a94);
  dm_hash_init(this, 0x00ab0);
  dm_hash_init(this, 0x00acc);
  dm_hash_init(this, 0x00ae8);
  dm_wptr_at(this, 0x00b10, 0x00b08);
  dm_wptr_at(this, 0x00b14, 0x00b08);
  dm_w32(this, 0x00b08, 0x00000000);
  dm_w32(this, 0x00b0c, 0x00000000);
  dm_w32(this, 0x00b18, 0x00000000);
  dm_w32(this, 0x00b20, 0x00000000);
  dm_w32(this, 0x00b24, 0x00000000);
  dm_w32(this, 0x00b30, 0x00000000);
  dm_wptr_at(this, 0x00b28, 0x00b20);
  dm_wptr_at(this, 0x00b2c, 0x00b20);
  dm_w32(this, 0x00b34, 0x00000000);
  dm_w32(this, 0x00b38, 0x00000000);
  dm_w32(this, 0x00b3c, 0x00000000);
  dm_hash_init(this, 0x00b40);
  dm_hash_init(this, 0x00b5c);
  dm_hash_init(this, 0x00b78);
  dm_wptr_at(this, 0x00ba0, 0x00b98);
  dm_wptr_at(this, 0x00ba4, 0x00b98);
  dm_w32(this, 0x00b98, 0x00000000);
  dm_w32(this, 0x00b9c, 0x00000000);
  dm_w32(this, 0x00ba8, 0x00000000);
  dm_w32(this, 0x00bb0, 0x00000000);
  dm_w32(this, 0x00bb4, 0x00000000);
  dm_w32(this, 0x00bc0, 0x00000000);
  dm_wptr_at(this, 0x00bb8, 0x00bb0);
  dm_wptr_at(this, 0x00bbc, 0x00bb0);
  dm_hash_init(this, 0x00bc4);
  dm_hash_init(this, 0x00be0);
  dm_hash_init(this, 0x00bfc);
  dm_wptr_at(this, 0x00c24, 0x00c1c);
  dm_wptr_at(this, 0x00c28, 0x00c1c);
  dm_w32(this, 0x00c1c, 0x00000000);
  dm_w32(this, 0x00c20, 0x00000000);
  dm_w32(this, 0x00c2c, 0x00000000);
  dm_wptr_at(this, 0x00c3c, 0x00c34);
  dm_wptr_at(this, 0x00c40, 0x00c34);
  dm_w32(this, 0x00c34, 0x00000000);
  dm_w32(this, 0x00c38, 0x00000000);
  dm_w32(this, 0x00c44, 0x00000000);
  dm_w32(this, 0x50768, 0x00000000);
  /* CKeywordFilter 子对象 @0x50790 (0x24404 字节): 原库写镜像里的虚表字
     0x01B9CC40, 重建侧由自己的构造函数装重建虚表。该槽是已知 ABI 差异
     (32 位虚表地址 vs AArch64 虚表), 不按字面值写, 差分时排除这 4 字节。 */
  ::new ((void *)(uintptr_t)(reinterpret_cast<char *>(this) + 0x50790))
      CKeywordFilter();
  dm_w32(this, 0xe17a0, 0x00000000);
  dm_w32(this, 0xe17a4, 0x00000000);
  dm_w32(this, 0xe17a8, 0x00000000);
  dm_w32(this, 0xe17ac, 0x00000000);
  dm_w32(this, 0xe17b0, 0x00000000);
  dm_w32(this, 0xe17b4, 0x00000000);
  dm_w32(this, 0xe17b8, 0x00000000);
  dm_w32(this, 0xe17bc, 0x00000000);
  dm_w32(this, 0xe17c0, 0x00000000);
  dm_w32(this, 0xe17c8, 0x00000000);
  dm_w32(this, 0xe17cc, 0x00000000);
  dm_w32(this, 0xe17d0, 0x00000000);
  dm_w32(this, 0xe17d4, 0x00000000);
  dm_w32(this, 0xe17d8, 0x00000000);
  dm_w32(this, 0xe17dc, 0x00000000);
  dm_w32(this, 0xe17e4, 0x00000000);
  dm_w32(this, 0xe17e8, 0x00000000);
  dm_w32(this, 0xe17f4, 0x00000000);
  dm_wptr_at(this, 0xe17ec, 0xe17e4);
  dm_wptr_at(this, 0xe17f0, 0xe17e4);
  dm_w32(this, 0xe17fc, 0x00000000);
  dm_w32(this, 0xe1800, 0x00000000);
  dm_w32(this, 0xe180c, 0x00000000);
  dm_wptr_at(this, 0xe1804, 0xe17fc);
  dm_wptr_at(this, 0xe1808, 0xe17fc);
  dm_w32(this, 0xe1814, 0x00000000);
  dm_w32(this, 0xe1818, 0x00000000);
  dm_w32(this, 0xe1824, 0x00000000);
  dm_wptr_at(this, 0xe181c, 0xe1814);
  dm_wptr_at(this, 0xe1820, 0xe1814);
  dm_zero(this, 0x50794, 0xffff);
  dm_zero(this, 0x60794, 0x3fffc);
  dm_zero(this, 0xa0790, 0x3fffc);
  dm_zero(this, 0xe078c, 0x800);
  dm_zero(this, 0xe0f8c, 0x800);
  dm_w32(this, 0xe178c, 0x00000000);
  dm_w8(this, 0xe1790, 0x00);
  dm_w32(this, 0xe1794, 0x00000000);
  dm_w8(this, 0x50794, 0x02);
  dm_w8(this, 0xe1791, 0x00);
  dm_w16(this, 0xe1792, 0x0000);
  dm_w8(this, 0x507b4, 0x02);
  dm_w8(this, 0x507b5, 0x02);
  dm_w8(this, 0x507b6, 0x02);
  dm_w8(this, 0x507b7, 0x02);
  dm_w8(this, 0x507b8, 0x02);
  dm_w8(this, 0x507b9, 0x02);
  dm_w8(this, 0x507ba, 0x02);
  dm_w8(this, 0x507bb, 0x02);
  dm_w8(this, 0x507bc, 0x02);
  dm_w8(this, 0x507bd, 0x02);
  dm_w8(this, 0x507be, 0x02);
  dm_w8(this, 0x507bf, 0x02);
  dm_w8(this, 0x507c0, 0x02);
  dm_w8(this, 0x507c1, 0x02);
  dm_w8(this, 0x507c2, 0x02);
  dm_w8(this, 0x507c3, 0x02);
  dm_w8(this, 0x507ce, 0x02);
  dm_w8(this, 0x507cf, 0x02);
  dm_w8(this, 0x507d0, 0x02);
  dm_w8(this, 0x507d1, 0x02);
  dm_w8(this, 0x507d2, 0x02);
  dm_w8(this, 0x507d3, 0x02);
  dm_w8(this, 0x507d4, 0x02);
  dm_w8(this, 0x507ef, 0x02);
  dm_w8(this, 0x507f0, 0x02);
  dm_w8(this, 0x507f1, 0x02);
  dm_w8(this, 0x507f2, 0x02);
  dm_w8(this, 0x507f3, 0x02);
  dm_w8(this, 0x507f4, 0x02);
  dm_w8(this, 0x5080f, 0x02);
  dm_w8(this, 0x50810, 0x02);
  dm_w8(this, 0x50811, 0x02);
  dm_w8(this, 0x50812, 0x02);
  dm_w8(this, 0x53794, 0x02);
  dm_w8(this, 0x507d5, 0x01);
  dm_w8(this, 0x507d6, 0x01);
  dm_w8(this, 0x507d7, 0x01);
  dm_w8(this, 0x507d8, 0x01);
  dm_w8(this, 0x507d9, 0x01);
  dm_w8(this, 0x507da, 0x01);
  dm_w8(this, 0x507db, 0x01);
  dm_w8(this, 0x507dc, 0x01);
  dm_w8(this, 0x507dd, 0x01);
  dm_w8(this, 0x507de, 0x01);
  dm_w8(this, 0x507df, 0x01);
  dm_w8(this, 0x507e0, 0x01);
  dm_w8(this, 0x507e1, 0x01);
  dm_w8(this, 0x507e2, 0x01);
  dm_w8(this, 0x507e3, 0x01);
  dm_w8(this, 0x507e4, 0x01);
  dm_w8(this, 0x507e5, 0x01);
  dm_w8(this, 0x507e6, 0x01);
  dm_w8(this, 0x507e7, 0x01);
  dm_w8(this, 0x507e8, 0x01);
  dm_w8(this, 0x507e9, 0x01);
  dm_w8(this, 0x507ea, 0x01);
  dm_w8(this, 0x507eb, 0x01);
  dm_w8(this, 0x507ec, 0x01);
  dm_w8(this, 0x507ed, 0x01);
  dm_w8(this, 0x507ee, 0x01);
  dm_w8(this, 0x507f5, 0x01);
  dm_w8(this, 0x507f6, 0x01);
  dm_w8(this, 0x507f7, 0x01);
  dm_w8(this, 0x507f8, 0x01);
  dm_w8(this, 0x507f9, 0x01);
  dm_w8(this, 0x507fa, 0x01);
  dm_w8(this, 0x507fb, 0x01);
  dm_w8(this, 0x507fc, 0x01);
  dm_w8(this, 0x507fd, 0x01);
  dm_w8(this, 0x507fe, 0x01);
  dm_w8(this, 0x507ff, 0x01);
  dm_w8(this, 0x50800, 0x01);
  dm_w8(this, 0x50801, 0x01);
  dm_w8(this, 0x50802, 0x01);
  dm_w8(this, 0x50803, 0x01);
  dm_w8(this, 0x50804, 0x01);
  dm_w8(this, 0x50805, 0x01);
  dm_w8(this, 0x50806, 0x01);
  dm_w8(this, 0x50807, 0x01);
  dm_w8(this, 0x50808, 0x01);
  dm_w8(this, 0x50809, 0x01);
  dm_w8(this, 0x5080a, 0x01);
  dm_w8(this, 0x5080b, 0x01);
  dm_w8(this, 0x5080c, 0x01);
  dm_w8(this, 0x5080d, 0x01);
  dm_w8(this, 0x5080e, 0x01);
  dm_w8(this, 0xe179c, 0x01);
  dm_w32(this, 0xe1798, 0x00000000);
  dm_w8(this, 0xe17c4, 0x00);
  dm_w32(this, 0xe182c, 0x00000000);
  dm_w32(this, 0xe1830, 0x00000000);
  dm_w32(this, 0xe183c, 0x00000000);
  dm_wptr_at(this, 0xe1834, 0xe182c);
  dm_wptr_at(this, 0xe1838, 0xe182c);
  /* 全局 rand48 播种: 原库 0x00ACCD02 -> time(0) -> 0x00ACCD06 -> srand48 */
  ::srand48((long)::time(0));
  /* ChunkRandGen 子对象 @0x00000: 原库是 6 字节值类型 (3 个 uint16 状态),
     构造函数 0x009D364C 先写 {0x330E, 0xABCD, 0x1234}, 再由 setSeed(time(0))
     覆盖成 {0x330E, lo(seed), hi(seed)}。重建侧生成头把 sizeof 扩到 20 字节, 且
     ctor/setSeed 都是空体, 直接 new ChunkRandGen() 会分配 20 字节并把 +0x000
     指针槽写成另一个值; 这里按原库尺寸 6 字节分配, 并展平上述两处的状态写入。 */
  {
    void *pRng = ::operator new(6);
    dm_wptr(this, 0x00000, pRng);
    dm_rng_seed(pRng, (unsigned)::time(0));
  }
  dm_w32(this, 0x50788, 0x00000000);
  dm_w32(this, 0x5078c, 0x00000000);
  /* 两张字母表字符串: 原库链路是
       new[](0x114) -> memset 0x45 -> Ogre::StringUtil::AnsiToUnicode(宽缓冲, 0x44, 源, -1)
       -> malloc(0x10d) -> memset -> UnicodeToUTF8(…, 0x10c, …) -> strlen
       -> new[](len+1) -> memcpy -> free -> delete[].
     原库 AnsiToUnicode @0x00EAD150 本身是 4 字节空实现 (movs r0,#0; bx lr),
     宽缓冲因此保持全 0, UnicodeToUTF8 只写一个 '\0', strlen = 0,
     结果就是 1 字节空串; 下面按同尺寸同序复现分配链, 保证两个 32 位指针槽
     与原库取到同一个堆地址。 */
  dm_wptr(this, 0x50788, dm_make_alphabet_string());
  dm_wptr(this, 0x5078c, dm_make_alphabet_string());
  dm_wptr_at(this, 0xe1834, 0xe182c);
  dm_w32(this, 0xe1830, 0x00000000);
  dm_wptr_at(this, 0xe1838, 0xe182c);
  dm_w32(this, 0xe183c, 0x00000000);
  dm_w32(this, 0xe1840, 0x00000009);
  dm_w32(this, 0xe1844, 0x0000000b);
}

// ---- DefManager::~DefManager @ 0x00ACDD9C  (_ZN10DefManagerD1Ev / D2Ev, size 3840)
// 逐成员销毁: 先用 _Hashtable::clear() 清桶 (清零桶数组 + 复位 _M_before_begin /
// _M_element_count), 再 _M_deallocate_buckets(); 其余标量槽按轨迹复位。
DefManager::~DefManager(void)
{
  dm_hash_clear(this, 0x0023c);
  dm_w32(this, 0x00248, 0x00000000);
  dm_w32(this, 0x00244, 0x00000000);
  dm_hash_clear(this, 0x00210);
  dm_w32(this, 0x0021c, 0x00000000);
  dm_w32(this, 0x00218, 0x00000000);
  dm_hash_clear(this, 0x00010);
  dm_w32(this, 0x0001c, 0x00000000);
  dm_w32(this, 0x00018, 0x00000000);
  dm_w32(this, 0x00230, 0x00000000);
  dm_w32(this, 0x00008, 0x00000000);
  dm_w32(this, 0x0025c, 0x00000000);
  dm_w32(this, 0x0068c, 0x00000000);
  dm_w32(this, 0x0075c, 0x00000000);
  dm_w32(this, 0x007b0, 0x00000000);
  dm_w32(this, 0x00238, 0x00000000);
  dm_hash_clear(this, 0x00554);
  dm_w32(this, 0x00560, 0x00000000);
  dm_w32(this, 0x0055c, 0x00000000);
  // 集合 (std::map<std::string,bool>) @0xE1828: 先按原库 _M_erase 释放整棵树,
  // 再把 header 复位 (原库顺序: 树释放 -> header 复位 -> 其余成员)
  dmRbErase(dm_r32(this, 0xe1830));
  // header 的左右端指针指向 header 自身: 用相对写法, 不写死探针里的绝对地址
  dm_wptr_at(this, 0xe1834, 0xe182c);
  dm_w32(this, 0xe1830, 0x00000000);
  dm_wptr_at(this, 0xe1838, 0xe182c);
  dm_w32(this, 0xe183c, 0x00000000);
  dm_w32(this, 0x00a2c, 0x00000000);
  dm_free_field(this, 0x00000, false);
  dm_w32(this, 0x00000, 0x00000000);
  dm_free_field(this, 0x50788, true);
  dm_w32(this, 0x50788, 0x00000000);
  dm_free_field(this, 0x5078c, true);
  dm_w32(this, 0x5078c, 0x00000000);
  dm_w32(this, 0x50790, 0x01b9cc40);
  dm_hash_clear(this, 0x00bfc);
  dm_w32(this, 0x00c08, 0x00000000);
  dm_w32(this, 0x00c04, 0x00000000);
  dm_hash_free(this, 0x00bfc);
  dm_hash_clear(this, 0x00be0);
  dm_w32(this, 0x00bec, 0x00000000);
  dm_w32(this, 0x00be8, 0x00000000);
  dm_hash_free(this, 0x00be0);
  dm_hash_clear(this, 0x00bc4);
  dm_w32(this, 0x00bd0, 0x00000000);
  dm_w32(this, 0x00bcc, 0x00000000);
  dm_hash_free(this, 0x00bc4);
  dm_hash_clear(this, 0x00b78);
  dm_w32(this, 0x00b84, 0x00000000);
  dm_w32(this, 0x00b80, 0x00000000);
  dm_hash_free(this, 0x00b78);
  dm_hash_clear(this, 0x00b5c);
  dm_w32(this, 0x00b68, 0x00000000);
  dm_w32(this, 0x00b64, 0x00000000);
  dm_hash_free(this, 0x00b5c);
  dm_hash_clear(this, 0x00b40);
  dm_w32(this, 0x00b4c, 0x00000000);
  dm_w32(this, 0x00b48, 0x00000000);
  dm_hash_free(this, 0x00b40);
  dm_hash_clear(this, 0x00ae8);
  dm_w32(this, 0x00af4, 0x00000000);
  dm_w32(this, 0x00af0, 0x00000000);
  dm_hash_free(this, 0x00ae8);
  dm_hash_clear(this, 0x00acc);
  dm_w32(this, 0x00ad8, 0x00000000);
  dm_w32(this, 0x00ad4, 0x00000000);
  dm_hash_free(this, 0x00acc);
  dm_hash_clear(this, 0x00ab0);
  dm_w32(this, 0x00abc, 0x00000000);
  dm_w32(this, 0x00ab8, 0x00000000);
  dm_hash_free(this, 0x00ab0);
  dm_hash_clear(this, 0x00a94);
  dm_w32(this, 0x00aa0, 0x00000000);
  dm_w32(this, 0x00a9c, 0x00000000);
  dm_hash_free(this, 0x00a94);
  dm_hash_clear(this, 0x00a78);
  dm_w32(this, 0x00a84, 0x00000000);
  dm_w32(this, 0x00a80, 0x00000000);
  dm_hash_free(this, 0x00a78);
  dm_hash_clear(this, 0x00a5c);
  dm_w32(this, 0x00a68, 0x00000000);
  dm_w32(this, 0x00a64, 0x00000000);
  dm_hash_free(this, 0x00a5c);
  dm_hash_clear(this, 0x00a34);
  dm_w32(this, 0x00a40, 0x00000000);
  dm_w32(this, 0x00a3c, 0x00000000);
  dm_hash_free(this, 0x00a34);
  dm_hash_clear(this, 0x008f8);
  dm_w32(this, 0x00904, 0x00000000);
  dm_w32(this, 0x00900, 0x00000000);
  dm_hash_free(this, 0x008f8);
  dm_hash_clear(this, 0x008dc);
  dm_w32(this, 0x008e8, 0x00000000);
  dm_w32(this, 0x008e4, 0x00000000);
  dm_hash_free(this, 0x008dc);
  dm_hash_clear(this, 0x008c0);
  dm_w32(this, 0x008cc, 0x00000000);
  dm_w32(this, 0x008c8, 0x00000000);
  dm_hash_free(this, 0x008c0);
  dm_hash_clear(this, 0x00828);
  dm_w32(this, 0x00834, 0x00000000);
  dm_w32(this, 0x00830, 0x00000000);
  dm_hash_free(this, 0x00828);
  dm_hash_clear(this, 0x00800);
  dm_w32(this, 0x0080c, 0x00000000);
  dm_w32(this, 0x00808, 0x00000000);
  dm_hash_free(this, 0x00800);
  dm_hash_clear(this, 0x0073c);
  dm_w32(this, 0x00748, 0x00000000);
  dm_w32(this, 0x00744, 0x00000000);
  dm_hash_free(this, 0x0073c);
  dm_hash_clear(this, 0x00720);
  dm_w32(this, 0x0072c, 0x00000000);
  dm_w32(this, 0x00728, 0x00000000);
  dm_hash_free(this, 0x00720);
  dm_hash_clear(this, 0x00704);
  dm_w32(this, 0x00710, 0x00000000);
  dm_w32(this, 0x0070c, 0x00000000);
  dm_hash_free(this, 0x00704);
  dm_hash_clear(this, 0x006e8);
  dm_w32(this, 0x006f4, 0x00000000);
  dm_w32(this, 0x006f0, 0x00000000);
  dm_hash_free(this, 0x006e8);
  dm_hash_clear(this, 0x006cc);
  dm_w32(this, 0x006d8, 0x00000000);
  dm_w32(this, 0x006d4, 0x00000000);
  dm_hash_free(this, 0x006cc);
  dm_hash_clear(this, 0x006b0);
  dm_w32(this, 0x006bc, 0x00000000);
  dm_w32(this, 0x006b8, 0x00000000);
  dm_hash_free(this, 0x006b0);
  dm_hash_clear(this, 0x00694);
  dm_w32(this, 0x006a0, 0x00000000);
  dm_w32(this, 0x0069c, 0x00000000);
  dm_hash_free(this, 0x00694);
  dm_hash_clear(this, 0x0066c);
  dm_w32(this, 0x00678, 0x00000000);
  dm_w32(this, 0x00674, 0x00000000);
  dm_hash_free(this, 0x0066c);
  dm_hash_clear(this, 0x00650);
  dm_w32(this, 0x0065c, 0x00000000);
  dm_w32(this, 0x00658, 0x00000000);
  dm_hash_free(this, 0x00650);
  dm_hash_clear(this, 0x00634);
  dm_w32(this, 0x00640, 0x00000000);
  dm_w32(this, 0x0063c, 0x00000000);
  dm_hash_free(this, 0x00634);
  dm_hash_clear(this, 0x00618);
  dm_w32(this, 0x00624, 0x00000000);
  dm_w32(this, 0x00620, 0x00000000);
  dm_hash_free(this, 0x00618);
  dm_hash_clear(this, 0x005fc);
  dm_w32(this, 0x00608, 0x00000000);
  dm_w32(this, 0x00604, 0x00000000);
  dm_hash_free(this, 0x005fc);
  dm_hash_clear(this, 0x005e0);
  dm_w32(this, 0x005ec, 0x00000000);
  dm_w32(this, 0x005e8, 0x00000000);
  dm_hash_free(this, 0x005e0);
  dm_hash_clear(this, 0x005c4);
  dm_w32(this, 0x005d0, 0x00000000);
  dm_w32(this, 0x005cc, 0x00000000);
  dm_hash_free(this, 0x005c4);
  dm_hash_clear(this, 0x005a8);
  dm_w32(this, 0x005b4, 0x00000000);
  dm_w32(this, 0x005b0, 0x00000000);
  dm_hash_free(this, 0x005a8);
  dm_hash_clear(this, 0x0058c);
  dm_w32(this, 0x00598, 0x00000000);
  dm_w32(this, 0x00594, 0x00000000);
  dm_hash_free(this, 0x0058c);
  dm_hash_clear(this, 0x00570);
  dm_w32(this, 0x0057c, 0x00000000);
  dm_w32(this, 0x00578, 0x00000000);
  dm_hash_free(this, 0x00570);
  dm_hash_clear(this, 0x00554);
  dm_w32(this, 0x00560, 0x00000000);
  dm_w32(this, 0x0055c, 0x00000000);
  dm_hash_free(this, 0x00554);
  dm_hash_clear(this, 0x00538);
  dm_w32(this, 0x00544, 0x00000000);
  dm_w32(this, 0x00540, 0x00000000);
  dm_hash_free(this, 0x00538);
  dm_hash_clear(this, 0x00510);
  dm_w32(this, 0x0051c, 0x00000000);
  dm_w32(this, 0x00518, 0x00000000);
  dm_hash_free(this, 0x00510);
  dm_hash_clear(this, 0x004f4);
  dm_w32(this, 0x00500, 0x00000000);
  dm_w32(this, 0x004fc, 0x00000000);
  dm_hash_free(this, 0x004f4);
  dm_hash_clear(this, 0x00484);
  dm_w32(this, 0x00490, 0x00000000);
  dm_w32(this, 0x0048c, 0x00000000);
  dm_hash_free(this, 0x00484);
  dm_hash_clear(this, 0x00468);
  dm_w32(this, 0x00474, 0x00000000);
  dm_w32(this, 0x00470, 0x00000000);
  dm_hash_free(this, 0x00468);
  dm_hash_clear(this, 0x0044c);
  dm_w32(this, 0x00458, 0x00000000);
  dm_w32(this, 0x00454, 0x00000000);
  dm_hash_free(this, 0x0044c);
  dm_hash_clear(this, 0x00430);
  dm_w32(this, 0x0043c, 0x00000000);
  dm_w32(this, 0x00438, 0x00000000);
  dm_hash_free(this, 0x00430);
  dm_hash_clear(this, 0x00414);
  dm_w32(this, 0x00420, 0x00000000);
  dm_w32(this, 0x0041c, 0x00000000);
  dm_hash_free(this, 0x00414);
  dm_hash_clear(this, 0x003c8);
  dm_w32(this, 0x003d4, 0x00000000);
  dm_w32(this, 0x003d0, 0x00000000);
  dm_hash_free(this, 0x003c8);
  dm_hash_clear(this, 0x003ac);
  dm_w32(this, 0x003b8, 0x00000000);
  dm_w32(this, 0x003b4, 0x00000000);
  dm_hash_free(this, 0x003ac);
  dm_hash_clear(this, 0x00390);
  dm_w32(this, 0x0039c, 0x00000000);
  dm_w32(this, 0x00398, 0x00000000);
  dm_hash_free(this, 0x00390);
  dm_hash_clear(this, 0x00374);
  dm_w32(this, 0x00380, 0x00000000);
  dm_w32(this, 0x0037c, 0x00000000);
  dm_hash_free(this, 0x00374);
  dm_hash_clear(this, 0x0034c);
  dm_w32(this, 0x00358, 0x00000000);
  dm_w32(this, 0x00354, 0x00000000);
  dm_hash_free(this, 0x0034c);
  dm_hash_clear(this, 0x00330);
  dm_w32(this, 0x0033c, 0x00000000);
  dm_w32(this, 0x00338, 0x00000000);
  dm_hash_free(this, 0x00330);
  dm_hash_clear(this, 0x00314);
  dm_w32(this, 0x00320, 0x00000000);
  dm_w32(this, 0x0031c, 0x00000000);
  dm_hash_free(this, 0x00314);
  dm_hash_clear(this, 0x002f8);
  dm_w32(this, 0x00304, 0x00000000);
  dm_w32(this, 0x00300, 0x00000000);
  dm_hash_free(this, 0x002f8);
  dm_hash_clear(this, 0x002d0);
  dm_w32(this, 0x002dc, 0x00000000);
  dm_w32(this, 0x002d8, 0x00000000);
  dm_hash_free(this, 0x002d0);
  dm_hash_clear(this, 0x002a8);
  dm_w32(this, 0x002b4, 0x00000000);
  dm_w32(this, 0x002b0, 0x00000000);
  dm_hash_free(this, 0x002a8);
  dm_hash_clear(this, 0x0028c);
  dm_w32(this, 0x00298, 0x00000000);
  dm_w32(this, 0x00294, 0x00000000);
  dm_hash_free(this, 0x0028c);
  dm_hash_clear(this, 0x00264);
  dm_w32(this, 0x00270, 0x00000000);
  dm_w32(this, 0x0026c, 0x00000000);
  dm_hash_free(this, 0x00264);
  dm_hash_clear(this, 0x0023c);
  dm_w32(this, 0x00248, 0x00000000);
  dm_w32(this, 0x00244, 0x00000000);
  dm_hash_free(this, 0x0023c);
  dm_hash_clear(this, 0x00210);
  dm_w32(this, 0x0021c, 0x00000000);
  dm_w32(this, 0x00218, 0x00000000);
  dm_hash_free(this, 0x00210);
  dm_hash_clear(this, 0x00010);
  dm_w32(this, 0x0001c, 0x00000000);
  dm_w32(this, 0x00018, 0x00000000);
  dm_hash_free(this, 0x00010);
}

// ---- resetLanguage @ 00abc038  (_ZN10DefManager13resetLanguageEi)
void DefManager::resetLanguage(int param_1)
{
  // 字面槽 @0x00ABC040 = 0x50768: 尾部语言槽偏移 (.text 字面池常量, 镜像已核)
  *(undefined4 *)((char *)this + 0x50768) = (undefined4)param_1;
  return;
}

// ---- getBiomeDef_2 @ 00abc044  (原库符号 _ZN10DefManager11getBiomeDefEii:
//      getBiomeDef(int,int) 重载; Ghidra 反编译输出以后缀 _2 区分)
int DefManager::getBiomeDef(int param_1, int param_2)
{
  // 字面槽 @0x00ABC058 = 0xC48: 字段区之后的行数组基址
  // 窄返回: 原库 32 位指针, arm64 下经 uintptr_t 显式截断
  return (int)(uintptr_t)((char *)this + (param_2 * 0x65 + param_1) * 0x20 + 0xC48);
}

// ---- getBuffDefByIndex @ 00abc05c  (_ZN10DefManager18getBuffDefByIndexEi)
undefined4 DefManager::getBuffDefByIndex(int param_1)
{
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_0368);
}

// ---- getStatusNum @ 00abc068  (_ZN10DefManager13getStatusNumEv)
int DefManager::getStatusNum()
{
  // 字面槽 @0x00ABC07C = 0x89C, @0x00ABC078 = 0x898
  return ((int)((int)fld_0x89c_u32() - (int)fld_0x898_u32())) >> 2;
}

// ---- getRealStatusId @ 00abc080  (_ZN10DefManager16getRealStatusIdEii)
int DefManager::getRealStatusId(int param_1, int param_2)
{
  // 字面槽 @0x00ABC098 = 0x98967F (9999999)
  if (param_1 <= 9999999) {
    param_1 = param_1 * 1000 + param_2;
  }
  return param_1;
}

// ---- isCustomStatus @ 00abc09c  (_ZN10DefManager15isCustomStatusEi)
bool DefManager::isCustomStatus(int param_1)
{
  // 字面槽 @0x00ABC0AC = 0x98967F (9999999)
  return 9999999 < param_1;
}

// ---- isEquipStatus @ 00abc0b0  (_ZN10DefManager14isEquipStatusEi)
bool DefManager::isEquipStatus(int param_1)
{
  // 字面槽 @0x00ABC0C0 = 0x5F5E0FF (99999999)
  return 99999999 < param_1;
}

// ---- getBiomes @ 00abc0c4  (_ZN10DefManager10getBiomesEv)
int DefManager::getBiomes()
{
  return (int)(uintptr_t)((char *)this + 4);
}

// ---- getBiomeDef @ 00abc0c8  (_ZN10DefManager11getBiomeDefEi)
int DefManager::getBiomeDef(int param_1)
{
  int iVar1;

  iVar1 = stub_ModManager_tryGetBiomeDef((uintptr_t)g_DefManager_singleton);
  if ((iVar1 == 0) && (param_1 < (int)((int)SELF->f_0008 - (int)SELF->f_0004) >> 2)) {
    iVar1 = *(int *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_0004);
  }
  return iVar1;
}

// ---- getOriginalBiomeDefById @ 00abc0f8  (_ZN10DefManager23getOriginalBiomeDefByIdEi)
undefined4 DefManager::getOriginalBiomeDefById(int param_1)
{
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_0004);
}

// ---- getBiomeDefNum @ 00abc100  (_ZN10DefManager14getBiomeDefNumEiii)
uint DefManager::getBiomeDefNum(int param_1, int param_2, int param_3)
{
  int iVar1;

  if (param_2 == 1) {
    iVar1 = getBiomeDef(param_1);
    if (iVar1 != 0) {
      return (uint)*(ushort *)(uintptr_t)(undefined4)((param_3 + 0x18c) * 2 + iVar1);
    }
  }
  else if (param_2 == 2) {
    iVar1 = getBiomeDef(param_1);
    if (iVar1 != 0) {
      return *(uint *)(uintptr_t)(undefined4)(iVar1 + (param_3 + 0x22) * 4 + 4);
    }
  }
  else if (param_2 == 3) {
    iVar1 = getBiomeDef(param_1);
    if (iVar1 != 0) {
      return *(uint *)(uintptr_t)(undefined4)(iVar1 + (param_3 + 0x2a) * 4 + 4);
    }
  }
  else if (param_2 == 4) {
    iVar1 = getBiomeDef(param_1);
    if (iVar1 != 0) {
      return *(uint *)(uintptr_t)(undefined4)(iVar1 + (param_3 + 0x4a) * 4 + 4);
    }
  }
  else if (param_2 == 5) {
    iVar1 = getBiomeDef(param_1);
    if (iVar1 != 0) {
      return *(uint *)(uintptr_t)(undefined4)(iVar1 + (param_3 + 0x62) * 4 + 4);
    }
  }
  else if ((param_2 == 6) && (iVar1 = getBiomeDef(param_1), iVar1 != 0)) {
    return *(uint *)(uintptr_t)(undefined4)(iVar1 + (param_3 + 0x38) * 4 + 4);
  }
  return 0;
}

// ---- getBiomeDefId @ 00abc198  (_ZN10DefManager13getBiomeDefIdEiii)
undefined4 DefManager::getBiomeDefId(int param_1, int param_2, int param_3)
{
  int iVar1;

  if (param_2 == 1) {
    iVar1 = getBiomeDef(param_1);
    if (iVar1 != 0) {
      return *(undefined4 *)(uintptr_t)(undefined4)((param_3 + 0x76) * 4 + iVar1);
    }
  }
  else if (param_2 == 2) {
    iVar1 = getBiomeDef(param_1);
    if (iVar1 != 0) {
      return *(undefined4 *)(uintptr_t)(undefined4)(iVar1 + (param_3 + 0x1e) * 4 + 4);
    }
  }
  else if (param_2 == 3) {
    iVar1 = getBiomeDef(param_1);
    if (iVar1 != 0) {
      return *(undefined4 *)(uintptr_t)(undefined4)(iVar1 + (param_3 + 0x26) * 4 + 4);
    }
  }
  else if (param_2 == 4) {
    iVar1 = getBiomeDef(param_1);
    if (iVar1 != 0) {
      return *(undefined4 *)(uintptr_t)(undefined4)(iVar1 + (param_3 + 0x42) * 4 + 4);
    }
  }
  else if (param_2 == 5) {
    iVar1 = getBiomeDef(param_1);
    if (iVar1 != 0) {
      return *(undefined4 *)(uintptr_t)(undefined4)(iVar1 + (param_3 + 0x5e) * 4 + 4);
    }
  }
  else if ((param_2 == 6) && (iVar1 = getBiomeDef(param_1), iVar1 != 0)) {
    return *(undefined4 *)(uintptr_t)(undefined4)(iVar1 + (param_3 + 0x2e) * 4 + 4);
  }
  return 0;
}

// ---- getBiomeDefCount @ 00abc320  (_ZN10DefManager16getBiomeDefCountEv)
int DefManager::getBiomeDefCount()
{
  return ((int)((int)SELF->f_0008 - (int)SELF->f_0004)) >> 2;
}

// ---- getBPSettingMissionNum @ 00abc444  (_ZN10DefManager21getBPSettingMissionNumEi)
int DefManager::getBPSettingMissionNum(int param_1)
{
  int iVar1;

  // 字面槽 @0x00ABC458 = 0x9F8
  iVar1 = *(int *)(uintptr_t)(undefined4)(param_1 * 4 + fld_0x9f8_u32());
  return (int)(*(int *)(uintptr_t)(undefined4)(iVar1 + 0xc) - *(int *)(uintptr_t)(undefined4)(iVar1 + 8)) >> 1;
}

// ---- getBPSettingMaxIntegral @ 00abc45c  (_ZN10DefManager24getBPSettingMaxIntegralEii)
int DefManager::getBPSettingMaxIntegral(int param_1, int param_2)
{
  // 字面槽 @0x00ABC470 = 0x9F8
  return (int)*(short *)(uintptr_t)(undefined4)(*(int *)(uintptr_t)(undefined4)(param_1 * 4 + fld_0x9f8_u32()) + (param_2 + 8) * 2 + 4);
}

// ---- getBPSettingMission @ 00abc474  (_ZN10DefManager19getBPSettingMissionEii)
int DefManager::getBPSettingMission(int param_1, int param_2)
{
  // 字面槽 @0x00ABC484 = 0x9F8
  return (int)*(short *)(uintptr_t)(undefined4)(*(int *)(uintptr_t)(undefined4)(*(int *)(uintptr_t)(undefined4)(param_1 * 4 + fld_0x9f8_u32()) + 8) + param_2 * 2);
}

// ---- getBPSettingReward @ 00abc488  (_ZN10DefManager19getBPSettingRewardEiii)
int DefManager::getBPSettingReward(int param_1, int param_2, int param_3)
{
  short sVar1;

  // 字面槽 @0x00ABC4BC = 0x9F8
  if (param_2 == 1) {
    sVar1 = *(short *)(uintptr_t)(undefined4)(param_3 * 2 +
                       *(int *)(uintptr_t)(undefined4)(*(int *)(uintptr_t)(undefined4)(param_1 * 4 + fld_0x9f8_u32()) + 0x1c));
  }
  else {
    sVar1 = *(short *)(uintptr_t)(undefined4)(param_3 * 2 +
                       *(int *)(uintptr_t)(undefined4)(*(int *)(uintptr_t)(undefined4)(param_3 * 4 + fld_0x9f8_u32()) +
                               (param_2 + -2) * 0xc + 0x28));
  }
  return (int)sVar1;
}

// ---- getFileNoToLoadNum @ 00abd040  (_ZN10DefManager17getFileNoToLoadNumEv)
int DefManager::getFileNoToLoadNum()
{
  // 字面槽 @0x00ABD050 = 0x7C4
  return (int)(SELF->f_07c8 - fld_0x7c4_u32()) >> 2;
}

// ---- getFileNoToLoadDef @ 00abd054  (_ZN10DefManager17getFileNoToLoadDefEi)
int DefManager::getFileNoToLoadDef(int param_1)
{
  // 字面槽 @0x00ABD060 = 0x7C4
  return (int)(fld_0x7c4_u32() + param_1 * 4);
}

// ---- getAntiCrackToLoadNum @ 00abd064  (_ZN10DefManager20getAntiCrackToLoadNumEv)
int DefManager::getAntiCrackToLoadNum()
{
  // 字面槽 @0x00ABD074 = 0x7DC
  return (int)(SELF->f_07e0 - fld_0x7dc_u32()) >> 3;
}

// ---- getAntiCrackToLoadDef @ 00abd078  (_ZN10DefManager20getAntiCrackToLoadDefEi)
int DefManager::getAntiCrackToLoadDef(int param_1)
{
  // 字面槽 @0x00ABD084 = 0x7DC
  return (int)(fld_0x7dc_u32() + param_1 * 8);
}

// ---- calCrcCode @ 00abd088  (_ZN10DefManager11calCrcCodeEi)
int DefManager::calCrcCode(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;

  if (param_1 == 0) {
    iVar2 = 0;
    for (piVar6 = (int *)(uintptr_t)SELF->f_02d8; piVar6 != (int *)0; piVar6 = (int *)(uintptr_t)*piVar6) {
      iVar2 = (((((((((((((((((((((((iVar2 * 0x1f + piVar6[2]) * 0x1f + piVar6[5]) * 0x1f +
                                  piVar6[6]) * 0x1f + piVar6[7]) * 0x1f + piVar6[9]) * 0x1f +
                               piVar6[8]) * 0x1f + piVar6[0xd]) * 0x1f + piVar6[0x16]) * 0x1f +
                            piVar6[0xe]) * 0x1f + piVar6[0x17]) * 0x1f + piVar6[0xf]) * 0x1f +
                         piVar6[0x18]) * 0x1f + piVar6[0x10]) * 0x1f + piVar6[0x19]) * 0x1f +
                      piVar6[0x11]) * 0x1f + piVar6[0x1a]) * 0x1f + piVar6[0x12]) * 0x1f +
                   piVar6[0x1b]) * 0x1f + piVar6[0x13]) * 0x1f + piVar6[0x1c]) * 0x1f + piVar6[0x14]
                ) * 0x1f + piVar6[0x1d]) * 0x1f + piVar6[0x15]) * 0x1f + piVar6[0x1e];
    }
  }
  else if (param_1 == 1) {
    iVar2 = 0;
    for (piVar6 = (int *)(uintptr_t)SELF->f_0438; piVar6 != (int *)0; piVar6 = (int *)(uintptr_t)*piVar6) {
      iVar2 = ((((((iVar2 * 0x1f + piVar6[0x9d]) * 0x1f + piVar6[0x9e]) * 0x1f + piVar6[0x9f]) *
                 0x1f + piVar6[0xa0]) * 0x1f + piVar6[0xa2]) * 0x1f + piVar6[0xa4]) * 0x1f +
              piVar6[0xa6];
      if (0 < piVar6[0xa5]) {
        iVar2 = (piVar6[0xa3] + (piVar6[0xa1] + iVar2 * 0x1f) * 0x1f) * 0x1f + piVar6[0xa5];
      }
    }
  }
  else if (param_1 == 2) {
    uintptr_t puVar4 = (uintptr_t)SELF->f_0258;
    if ((int)((int)SELF->f_025c - (int)puVar4) >> 2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      do {
        if (*(int *)puVar4 != 0) {
          iVar2 = iVar2 * 0x1f + *(int *)(uintptr_t)(undefined4)*(int *)puVar4;
        }
        puVar4 = puVar4 + 4;
      } while ((uintptr_t)SELF->f_025c != puVar4);
    }
  }
  else if (param_1 == 3) {
    iVar2 = 0;
    for (piVar6 = (int *)(uintptr_t)SELF->f_0540; piVar6 != (int *)0; piVar6 = (int *)(uintptr_t)*piVar6) {
      iVar2 = (iVar2 * 0x1f + piVar6[2]) * 0x1f + piVar6[3];
    }
  }
  else if (param_1 == 4) {
    iVar2 = 0;
    for (piVar6 = (int *)(uintptr_t)SELF->f_0300; piVar6 != (int *)0; piVar6 = (int *)(uintptr_t)*piVar6) {
      iVar2 = (iVar2 * 0x1f + piVar6[2]) * 0x1f + piVar6[3];
      iVar3 = iVar2 * 0x1f + piVar6[0x61];
      if (piVar6[0x61] < 1) {
        iVar5 = iVar2 * 0x1f + piVar6[0x62];
        iVar3 = iVar2;
        if (0 < piVar6[0x62]) goto LAB_00abd330;
LAB_00abd370:
        iVar1 = piVar6[99];
        iVar2 = iVar3 * 0x1f + iVar1;
        iVar5 = iVar3;
      }
      else {
        iVar5 = iVar3 * 0x1f + piVar6[0x62];
        if (piVar6[0x62] < 1) goto LAB_00abd370;
LAB_00abd330:
        iVar1 = piVar6[99];
        iVar2 = iVar5 * 0x1f + iVar1;
      }
      if (iVar1 < 1) {
        iVar2 = iVar5;
      }
    }
  }
  else if (param_1 == 5) {
    iVar2 = 0;
    // 字面槽 @0x00ABD3F8 = 0x48C
    for (piVar6 = (int *)(uintptr_t)fld_0x48c_u32(); piVar6 != (int *)0; piVar6 = (int *)(uintptr_t)*piVar6)
    {
      iVar3 = iVar2 * 0x1f + piVar6[2];
      iVar2 = iVar3 * 0x1f + piVar6[5];
      if (piVar6[5] < 1) {
        iVar2 = iVar3;
      }
      iVar3 = iVar2 * 0x1f + piVar6[6];
      if (piVar6[6] < 1) {
        iVar3 = iVar2;
      }
      if (0 < piVar6[7]) {
        iVar3 = iVar3 * 0x1f + piVar6[7];
      }
      iVar5 = iVar3 * 0x1f + piVar6[8];
      if (piVar6[8] < 1) {
        iVar5 = iVar3;
      }
      iVar2 = iVar5 * 0x1f + piVar6[9];
      if (piVar6[9] < 1) {
        iVar2 = iVar5;
      }
    }
  }
  else {
    iVar2 = 0;
    if (param_1 == 6) {
      // 字面槽 @0x00ABD3F4 = 0x41C
      for (piVar6 = (int *)(uintptr_t)fld_0x41c_u32(); piVar6 != (int *)0; piVar6 = (int *)(uintptr_t)*piVar6) {
        iVar2 = (((iVar2 * 0x1f + piVar6[2]) * 0x1f + piVar6[0x15]) * 0x1f + piVar6[0x16]) * 0x1f +
                piVar6[0x17];
      }
    }
  }
  return iVar2;
}

// ---- checkCrcCode @ 00abd3fc  (_ZN10DefManager13checkCrcCodeEi)
bool DefManager::checkCrcCode(int param_1)
{
  int iVar1;
  int iVar2;

  // 字面槽 @0x00ABD414 = 0x141DA: CRC 槽行下标基址 (尾部区, 与 0x50770 一致: 0x141DA*4+4 = 0x50770)
  iVar2 = *(int *)((char *)this + (param_1 + 0x141DA) * 4 + 4);
  iVar1 = calCrcCode(param_1);
  return iVar2 == iVar1;
}

// ---- resetCrcCode @ 00abd418  (_ZN10DefManager13resetCrcCodeEi)
void DefManager::resetCrcCode(int param_1)
{
  undefined4 uVar1;

  // 字面槽 @0x00ABD430 = 0x141DA (同 checkCrcCode)
  uVar1 = (undefined4)calCrcCode(param_1);
  *(undefined4 *)((char *)this + (param_1 + 0x141DA) * 4 + 4) = uVar1;
  return;
}

// ---- delFilterString @ 00abd688  (_ZN10DefManager15delFilterStringEPc)
// 原库函数体为空 (无任何写入), 形参照符号表保留.
void DefManager::delFilterString(char *param_1)
{
  (void)param_1;
  return;
}

// ---- getMaxBlockID @ 00abd750  (_ZN10DefManager14getMaxBlockIDEv)
undefined4 DefManager::getMaxBlockID()
{
  return SELF->f_0238;
}

// ---- getBlockDefNum @ 00abd758  (_ZN10DefManager14getBlockDefNumEv)
int DefManager::getBlockDefNum()
{
  return ((int)((int)SELF->f_0230 - (int)SELF->f_022c)) >> 2;
}

// ---- getOriginBlockDef @ 00abd86c  (_ZN10DefManager17getOriginBlockDefEi)
undefined4 DefManager::getOriginBlockDef(int param_1)
{
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_022c);
}

// ---- getToolDefByIndex @ 00abd90c  (_ZN10DefManager17getToolDefByIndexEi)
undefined4 * DefManager::getToolDefByIndex(int param_1)
{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)(uintptr_t)SELF->f_026c;
  if ((int)SELF->f_0270 < 1) {
LAB_00abd930:
    puVar1 = (undefined4 *)0;
  }
  else {
    if (param_1 != 0) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        puVar1 = (undefined4 *)(uintptr_t)*puVar1;
        if ((int)SELF->f_0270 == iVar2) goto LAB_00abd930;
      } while (param_1 != iVar2);
    }
    puVar1 = puVar1 + 2;
  }
  return puVar1;
}

// ---- getTreeDef @ 00abd8b0  (_ZN10DefManager11getTreeDefEi)
uint DefManager::getTreeDef(int param_1)
{
  int *piVar1;

  if ((int)SELF->f_0248 != 0) {
    // r2 实参是入口时压栈的原实参槽地址 (反汇编 0xABD8BB str r1,[sp,#4] / 0xABD8D7 add r2,sp,#4);
    // r1 = uidivmod 余数, r0 = this+0x23C 树基址.
    undefined4 uStack_c = (undefined4)param_1;
    uint64_t dm = __uidivmod((uint)param_1, SELF->f_0240);
    undefined4 rem = (undefined4)((uint32_t)(dm >> 32));
    piVar1 = (int *)(uintptr_t)(undefined4)func_0x00abad00((uintptr_t)((char *)this + 0x23c), rem, (uintptr_t)&uStack_c);
    if (piVar1 != (int *)0) {
      return (uint)(*piVar1 + 8U) & -(uint)(*piVar1 != 0);
    }
  }
  return 0;
}
// =====================================================================
// 批次二: 表/计数 getter (56 个). 原库形态统一为 "preLoad* 懒加载入口 + 字段算术";
// preLoad* 的定义待后续批次, 本批仅作符号引用 (待登记清单见报告).
// =====================================================================

// ---- getAvatarSkinByIndex @ 00abd998  (DefManager::getAvatarSkinByIndex(int))
undefined4 DefManager::getAvatarSkinByIndex(int param_1)
{
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + fld_0x794_u32());
}

// ---- getAvatarSkinNum @ 00abd9a8  (DefManager::getAvatarSkinNum())
int DefManager::getAvatarSkinNum()
{
  return ((int)SELF->f_0798 - (int)fld_0x794_u32()) >> 2;
}

// ---- getPhysicsPartIds @ 00abdc2c  (DefManager::getPhysicsPartIds())
undefined4 DefManager::getPhysicsPartIds()
{
  return (undefined4)(uintptr_t)((char *)this + 0x914);
}

// ---- getPhysicsPartsDefNum @ 00abdcd8  (DefManager::getPhysicsPartsDefNum())
int DefManager::getPhysicsPartsDefNum()
{
  return ((int)fld_0x918_u32() - (int)fld_0x914_u32()) >> 2;
}

// ---- getBiomePlantTries @ 00abde0c  (DefManager::getBiomePlantTries())
undefined4 DefManager::getBiomePlantTries()
{
  return (undefined4)(uintptr_t)((char *)this + 0x2c);
}

// ---- getRandGen @ 00abde08  (DefManager::getRandGen())
undefined4 DefManager::getRandGen()
{
  return fld_0x000_u32();
}

// ---- getOriginalOreTable @ 00ad1af0  (DefManager::getOriginalOreTable())
undefined4 DefManager::getOriginalOreTable()
{
  preLoadOreCSV();
  return (undefined4)(uintptr_t)((char *)this + 0x210);
}

// ---- getToolTable @ 00ad3f90  (DefManager::getToolTable())
undefined4 DefManager::getToolTable()
{
  preLoadToolCSV();
  return (undefined4)(uintptr_t)((char *)this + 0x264);
}

// ---- getToolNum @ 00ad3fa0  (DefManager::getToolNum())
int DefManager::getToolNum()
{
  preLoadToolCSV();
  return (int)SELF->f_0270;
}

// ---- getMineToolIcon @ 00ad3f7c  (DefManager::getMineToolIcon())
undefined4 DefManager::getMineToolIcon()
{
  preLoadToolCSV();
  return (undefined4)(uintptr_t)((char *)this + 0x874);
}

// ---- getAchievementTable @ 00adb734  (DefManager::getAchievementTable())
undefined4 DefManager::getAchievementTable()
{
  preLoadAchievementCSV();
  return (undefined4)(uintptr_t)((char *)this + 0x430);
}

// ---- getCharDefTable @ 00adeabc  (DefManager::getCharDefTable())
undefined4 DefManager::getCharDefTable()
{
  preLoadCharacterDef();
  return (undefined4)(uintptr_t)((char *)this + 0x52c);
}

// ---- getChestDefTable @ 00ade630  (DefManager::getChestDefTable())
undefined4 DefManager::getChestDefTable()
{
  preLoadChestDef();
  return (undefined4)(uintptr_t)((char *)this + 0x510);
}

// ---- getMobSpawnerTable @ 00adee34  (DefManager::getMobSpawnerTable())
undefined4 DefManager::getMobSpawnerTable()
{
  preLoadMobSpawnerDef();
  return (undefined4)(uintptr_t)((char *)this + 0x538);
}

// ---- getGameRuleTable @ 00ae3850  (DefManager::getGameRuleTable())
undefined4 DefManager::getGameRuleTable()
{
  preLoadGameRuleDef();
  return (undefined4)(uintptr_t)((char *)this + 0x688);
}

// ---- getMonsters @ 00ad6288  (DefManager::getMonsters())
undefined4 DefManager::getMonsters()
{
  preLoadMonsterCSV();
  return (undefined4)(uintptr_t)((char *)this + 0x2f8);
}

// ---- getMonsterBiomesIDs @ 00ad78a0  (DefManager::getMonsterBiomesIDs())
undefined4 DefManager::getMonsterBiomesIDs()
{
  preLoadMonsterBiomeCSV();
  return (undefined4)(uintptr_t)((char *)this + 0x88c);
}

// ---- getHorseEggTable @ 00ad758c  (DefManager::getHorseEggTable())
undefined4 DefManager::getHorseEggTable()
{
  preLoadHorseEggDef();
  return (undefined4)(uintptr_t)((char *)this + 0x484);
}

// ---- getPlanetBoimeGeneDef @ 00acff7c  (DefManager::getPlanetBoimeGeneDef())
undefined4 DefManager::getPlanetBoimeGeneDef()
{
  preLoadPlanetBiomeCSV();
  return (undefined4)fld_0x8a4_u32();
}

// ---- getProjectileDefNum @ 00ad2668  (DefManager::getProjectileDefNum())
int DefManager::getProjectileDefNum()
{
  preLoadProjectileDef();
  return ((int)SELF->f_0284 - (int)SELF->f_0280) >> 2;
}

// ---- getProjectileDefByIndex @ 00ad2710  (DefManager::getProjectileDefByIndex(int))
undefined4 DefManager::getProjectileDefByIndex(int param_1)
{
  preLoadProjectileDef();
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_0280);
}

// ---- getCraftingDefNum @ 00ad4a54  (DefManager::getCraftingDefNum())
int DefManager::getCraftingDefNum()
{
  preLoadCraftingCSV();
  return ((int)SELF->f_02c8 - (int)SELF->f_02c4) >> 2;
}

// ---- getCraftingDefByIndex @ 00ad4b08  (DefManager::getCraftingDefByIndex(int))
undefined4 DefManager::getCraftingDefByIndex(int param_1)
{
  preLoadCraftingCSV();
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_02c4);
}

// ---- getMonsterDefNum @ 00ad6220  (DefManager::getMonsterDefNum())
int DefManager::getMonsterDefNum()
{
  preLoadMonsterCSV();
  return ((int)SELF->f_02f0 - (int)SELF->f_02ec) >> 2;
}

// ---- getMonsterDefByIndex @ 00ad6324  (DefManager::getMonsterDefByIndex(int))
undefined4 DefManager::getMonsterDefByIndex(int param_1)
{
  preLoadMonsterCSV();
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_02ec);
}

// ---- getFoodNum @ 00ad7db0  (DefManager::getFoodNum())
int DefManager::getFoodNum()
{
  preLoadFoodCSV();
  return (int)SELF->f_033c;
}

// ---- getPlantTreesNum @ 00ad80d0  (DefManager::getPlantTreesNum())
int DefManager::getPlantTreesNum()
{
  preLoadPlantTreesDef();
  return (((int)SELF->f_07a4 - (int)SELF->f_07a0) >> 2) * -0x55555555;
}

// ---- getPlantTreesDef @ 00ad8100  (DefManager::getPlantTreesDef(int))
int DefManager::getPlantTreesDef(int param_1)
{
  preLoadPlantTreesDef();
  return (int)SELF->f_07a0 + param_1 * 0xc;
}

// ---- getRoleActionDef @ 00ad811c  (DefManager::getRoleActionDef(int))
undefined4 DefManager::getRoleActionDef(int param_1)
{
  preLoadPlantTreesDef();
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_0758);
}

// ---- getBuffEffectDefNum @ 00ad8820  (DefManager::getBuffEffectDefNum())
int DefManager::getBuffEffectDefNum()
{
  preLoadBuffEffectCSV();
  return (int)SELF->f_0380;
}

// ---- getBuffDefNum @ 00ad9ca8  (DefManager::getBuffDefNum())
int DefManager::getBuffDefNum()
{
  preLoadBuffCSV();
  return (int)SELF->f_0358;
}

// ---- getBuffEffectEnumDefNum @ 00ada0d4  (DefManager::getBuffEffectEnumDefNum())
int DefManager::getBuffEffectEnumDefNum()
{
  preLoadBuffEffectEnumCSV();
  return (int)SELF->f_039c;
}

// ---- getIconLibDefNum @ 00ada7f4  (DefManager::getIconLibDefNum())
int DefManager::getIconLibDefNum()
{
  preLoadIconLibCSV();
  return (int)SELF->f_03d4;
}

// ---- getFurnaceDefNum @ 00adb0dc  (DefManager::getFurnaceDefNum())
int DefManager::getFurnaceDefNum()
{
  preLoadFurnaceCSV();
  return ((int)SELF->f_040c - (int)SELF->f_0408) >> 2;
}

// ---- getFurnaceDefByIndex @ 00adb15c  (DefManager::getFurnaceDefByIndex(int))
undefined4 DefManager::getFurnaceDefByIndex(int param_1)
{
  preLoadFurnaceCSV();
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_0408);
}

// ---- getAchievementDefNum @ 00adb794  (DefManager::getAchievementDefNum())
int DefManager::getAchievementDefNum()
{
  preLoadAchievementCSV();
  return (int)SELF->f_043c;
}

// ---- getEnchantNum @ 00adbc98  (DefManager::getEnchantNum())
int DefManager::getEnchantNum()
{
  preLoadEnchantCSV();
  return (int)SELF->f_0458;
}

// ---- getCurAccordEnchantsNum @ 00adbea0  (DefManager::getCurAccordEnchantsNum())
int DefManager::getCurAccordEnchantsNum()
{
  preLoadEnchantCSV();
  return ((int)SELF->f_04ec - (int)SELF->f_04e8) >> 2;
}

// ---- getCurAccordEnchantDef @ 00adbebc  (DefManager::getCurAccordEnchantDef(int))
undefined4 DefManager::getCurAccordEnchantDef(int param_1)
{
  preLoadEnchantCSV();
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_04e8);
}

// ---- getOriginItemDef @ 00add628  (DefManager::getOriginItemDef(int))
undefined4 DefManager::getOriginItemDef(int param_1)
{
  preLoadItemCSV();
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_0258);
}

// ---- getItemNum @ 00add6ac  (DefManager::getItemNum())
int DefManager::getItemNum()
{
  preLoadItemCSV();
  return ((int)SELF->f_025c - (int)SELF->f_0258) >> 2;
}

// ---- getRoleDefNum @ 00adf53c  (DefManager::getRoleDefNum())
int DefManager::getRoleDefNum()
{
  preLoadRoleDef();
  return (int)SELF->f_0560;
}

// ---- getRoleSkinByIndex @ 00ae0204  (DefManager::getRoleSkinByIndex(int))
undefined4 DefManager::getRoleSkinByIndex(int param_1)
{
  preLoadRoleSkinDef();
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_0788);
}

// ---- getRoleSkinNum @ 00ae021c  (DefManager::getRoleSkinNum())
int DefManager::getRoleSkinNum()
{
  preLoadRoleSkinDef();
  return ((int)SELF->f_078c - (int)SELF->f_0788) >> 2;
}

// ---- getStorePropByIndex @ 00ae07b4  (DefManager::getStorePropByIndex(int))
undefined4 DefManager::getStorePropByIndex(int param_1)
{
  preLoadStorePropDef();
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + fld_0x764_u32());
}

// ---- getStorePropNum @ 00ae080c  (DefManager::getStorePropNum())
int DefManager::getStorePropNum()
{
  preLoadStorePropDef();
  return ((int)SELF->f_0768 - (int)fld_0x764_u32()) >> 2;
}

// ---- getMiniCoinNum @ 00ae0c68  (DefManager::getMiniCoinNum())
int DefManager::getMiniCoinNum()
{
  preLoadMiniCoinDef();
  return (int)SELF->f_057c;
}

// ---- getStoreHorseByIndex @ 00ae10e0  (DefManager::getStoreHorseByIndex(int))
undefined4 DefManager::getStoreHorseByIndex(int param_1)
{
  preLoadStoreHorseDef();
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_0770);
}

// ---- getStoreHorseNum @ 00ae1144  (DefManager::getStoreHorseNum())
int DefManager::getStoreHorseNum()
{
  preLoadStoreHorseDef();
  return ((int)SELF->f_0774 - (int)SELF->f_0770) >> 2;
}

// ---- getNpcTradeNum @ 00ae1694  (DefManager::getNpcTradeNum())
int DefManager::getNpcTradeNum()
{
  preLoadNpcTradeDef();
  return (int)SELF->f_0598;
}

// ---- getHeadIconNum @ 00ae20f4  (DefManager::getHeadIconNum())
int DefManager::getHeadIconNum()
{
  preLoadHeadIconDef();
  return (int)SELF->f_05ec;
}

// ---- getBookDefByID @ 00ae2e7c  (DefManager::getBookDefByID(int))
undefined4 DefManager::getBookDefByID(int param_1)
{
  preLoadBookDef();
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + fld_0x77c_u32());
}

// ---- getBookNum @ 00ae2ed4  (DefManager::getBookNum())
int DefManager::getBookNum()
{
  preLoadBookDef();
  return ((int)SELF->f_0780 - (int)fld_0x77c_u32()) >> 2;
}

// ---- getGameRuleNum @ 00ae3860  (DefManager::getGameRuleNum())
int DefManager::getGameRuleNum()
{
  preLoadGameRuleDef();
  return ((int)SELF->f_068c - (int)SELF->f_0688) >> 2;
}

// ---- getHotkeyNum @ 00ae7d14  (DefManager::getHotkeyNum())
int DefManager::getHotkeyNum()
{
  preLoadHotkeyDef();
  return (int)SELF->f_0710;
}

// ---- getFileToLoadNum @ 00ae8308  (DefManager::getFileToLoadNum())
int DefManager::getFileToLoadNum()
{
  preLoadResToLoadDef();
  return (((int)SELF->f_07bc - (int)SELF->f_07b8) >> 3) * 0x3e0f83e1;
}

// =====================================================================
// 批次三: isPreLoaded + 32 个 preLoad* 懒加载入口 (+ 32 个 load* 受控桩)
//
// 语义 (原库 32 个 preLoad* 形态一致): 未命中已加载集合 -> 调用 loadX(csvdef/xxx.csv)
// 真正加载 -> 失败时输出原库同款错误日志; 命中则直接返回 0.
// 返回值: 0 = 未加载或已加载, 非 0 = 本次加载成功 (原库同形).
//
// 受控桩登记 (三个桩全部定义在本文件, 本批不新增未定义符号):
//   [桩 1] stub_DefManager_preloaded_insert  已加载集合的"记入"动作
//   [桩 2] stub_DefManager_load_table        32 个 load* 的统一落点
//   [桩 3] stub_DefManager_clientmanager_getApiId  平台号来源
// 逐条原因见各桩定义上方注释.
// =====================================================================

#define DM_SRC_FILE "F:/trunk/env2/client/miniGame/iworld/commondef/defmanager.cpp"

// ---- 已加载集合的"记入": 桩 1 (已落地: 32 位布局手写 _Rb_tree 插入)
//
// 原库 isPreLoaded 未命中时调 _M_insert_unique 把表名记进 std::map<std::string,bool>
// (符号 _ZNSt8_Rb_treeISsSt4pairIKSsbESt10_Select1stIS2_ESt4lessISsESaIS2_EE
//       16_M_insert_uniqueIS0_IPKcbEEES0_ISt17_Rb_tree_iteratorIS2_EbEOT_ @0x00ac155c).
// 本节按原库 32 位布局手写这条插入: 状态全部落在对象 +0xE1828 的树里, 不引入侧表,
// 与已落地的读路径 isPreLoaded 共用同一套布局, 因此插入后的整棵树可逐字节差分.
//
// 布局 (字面槽 0xac1768 / 0xac176c / 0xac1774 与节点写实测):
//   集合对象 @+0xE1828, 0x18 字节:
//     +0x00 _Rb_tree_key_compare (空 less<string> 占位; 构造与插入都不碰)
//     +0x04 _M_header._M_color    (空树 0)
//     +0x08 _M_header._M_parent   (根, 空树 0)
//     +0x0C _M_header._M_left     (最左, 空树 = &_M_header)
//     +0x10 _M_header._M_right    (最右, 空树 = &_M_header)
//     +0x14 _M_node_count
//   即 _M_header 落在 +0xE182C, 与读路径里 end() 哨兵是同一个地址.
//   节点 0x18 字节 (原库 _M_insert_ 的 operator new 实参是 0x18, 不是 0x14):
//     +0x00 颜色 / +0x04 父 / +0x08 左 / +0x0C 右
//     +0x10 键 COW 串 _M_p / +0x14 bool 值
//   键串 _Rep: new(0x0C + len + 1), _M_p = rep + 0x0C,
//     rep+0x00 长度 / +0x04 容量 / +0x08 引用计数 (新建串写 0, 即 _M_set_sharable).
//
// 三处内存事实 (temp/g6/verify.py 双 ABI 差分逐字节核过):
//   1) 颜色编码 _S_red = 0, _S_black = 1: 空树 header 色 0; 首个节点插入后
//      _Rb_tree_insert_and_rebalance 收尾强制 __root->_M_color = 1 (实测节点色 1).
//   2) 重平衡边界与 gnu-libstdc++ tree.cc 一致: 新节点先着红, 只在
//      "x != root 且父为红" 时进循环; 叔红 -> 父与叔转黑, 祖父转红, x 上移两代;
//      叔黑 -> x 是父的右子 (左链) 时先以父为轴左旋, 再以祖父为轴右旋; 右链镜像.
//      旋转只改父子指针, 不动键.
//   3) 分配先后 (差分轨迹): 查找键 -> 插入内 __v 键 -> [慢路径 _KeyOfValue 临时键]
//      -> 节点 new(0x18) -> 节点键 new(0x0C + len + 1). 三个临时键都在节点分配前
//      释放, 所以任何失败路径都不会留下半个节点; 重复键只走前两步, 集合不变.
extern "C" int stub_DefManager_preloaded_insert(uintptr_t uSelf, char const *pcName, int nLoaded);

// 集合的 32 位 _Rb_tree 原语. 节点地址都是原库布局里的 32 位指针, 与对象其余
// 指针槽同一条约定 (见文件头 dm_wptr 处注释).
static const uint32_t dmRbRed = 0;         // _S_red   = false
static const uint32_t dmRbBlack = 1;       // _S_black = true
static const uint32_t dmRbNodeSize = 0x18; // sizeof(_Rb_tree_node<pair<const string,bool>>)
static const uint32_t dmCowHdr = 0x0c;     // _Rep 头: 长度 / 容量 / 引用计数

static inline uint32_t dmRbR32(uint32_t uAddr)
{
  return *(uint32_t *)(uintptr_t)uAddr;
}

static inline void dmRbW32(uint32_t uAddr, uint32_t uVal)
{
  *(uint32_t *)(uintptr_t)uAddr = uVal;
}

static inline uint32_t dmRbColor(uint32_t uNode)
{
  return dmRbR32(uNode);
}

static inline uint32_t dmRbParent(uint32_t uNode)
{
  return dmRbR32(uNode + 0x04);
}

static inline uint32_t dmRbLeft(uint32_t uNode)
{
  return dmRbR32(uNode + 0x08);
}

static inline uint32_t dmRbRight(uint32_t uNode)
{
  return dmRbR32(uNode + 0x0c);
}

static inline uint32_t dmRbKey(uint32_t uNode)
{
  return dmRbR32(uNode + 0x10);
}

// COW 串长度 (_Rep 头第一个字), 与读路径原库取法一致
static inline uint32_t dmCowLen(uint32_t uStr)
{
  return dmRbR32(uStr - dmCowHdr);
}

// std::less<std::string> 的三路形态: 先 memcmp 公共长度, 前缀相同再比长度差
// (原库 0x006423b8 即 memcmp; 实参顺序按调用点原样保留, 便于轨迹比对)
static int dmCowCmp(uint32_t uA, uint32_t uB)
{
  uint32_t uALen = dmCowLen(uA);
  uint32_t uBLen = dmCowLen(uB);
  uint32_t uN = (uALen < uBLen) ? uALen : uBLen;
  int nCmp = memcmp((void const *)(uintptr_t)uA, (void const *)(uintptr_t)uB, uN);

  if (nCmp == 0) {
    nCmp = (int)(uALen - uBLen);
  }
  return nCmp;
}

// 由 char const* 构造一个 COW 串, 返回 _M_p.
// 原库链路 _ZNSsC1EPKcRKSaIcE: strlen -> new(0x0C + len + 1) -> memcpy(len) -> 补 '\0'
static uint32_t dmCowNew(char const *pcStr)
{
  uint32_t uLen = (uint32_t)strlen(pcStr);
  uint32_t uRep = (uint32_t)(uintptr_t)::operator new(dmCowHdr + uLen + 1);

  dmRbW32(uRep + 0x00, uLen);   // _M_length
  dmRbW32(uRep + 0x04, uLen);   // _M_capacity
  dmRbW32(uRep + 0x08, 0);      // _M_refcount (未共享)
  memcpy((void *)(uintptr_t)(uRep + dmCowHdr), pcStr, uLen);
  *(char *)(uintptr_t)(uRep + dmCowHdr + uLen) = 0;
  return uRep + dmCowHdr;
}

// 释放一个 COW 串: 引用计数减一, 旧值不大于 0 就释放整块 _Rep
// (原库 _M_dispose: __exchange_and_add_dispatch(&_M_refcount, -1) > 0 才不释放)
static void dmCowRelease(uint32_t uStr)
{
  uint32_t uRep = uStr - dmCowHdr;
  int32_t nOld = (int32_t)dmRbR32(uRep + 0x08);

  dmRbW32(uRep + 0x08, (uint32_t)(nOld - 1));
  if (nOld <= 0) {
    ::operator delete((void *)(uintptr_t)uRep);
  }
}

// _Rb_tree_rotate_left: 以 uX 为轴, 右子顶上; 根变动经 puRoot 回写对象里的 header
static void dmRbRotateLeft(uint32_t uX, uint32_t *puRoot)
{
  uint32_t uY = dmRbRight(uX);
  uint32_t uParent = dmRbParent(uX);

  dmRbW32(uX + 0x0c, dmRbLeft(uY));
  if (dmRbLeft(uY) != 0) {
    dmRbW32(dmRbLeft(uY) + 0x04, uX);
  }
  dmRbW32(uY + 0x04, uParent);
  if (uX == *puRoot) {
    *puRoot = uY;
  }
  else if (uX == dmRbLeft(uParent)) {
    dmRbW32(uParent + 0x08, uY);
  }
  else {
    dmRbW32(uParent + 0x0c, uY);
  }
  dmRbW32(uY + 0x08, uX);
  dmRbW32(uX + 0x04, uY);
}

// _Rb_tree_rotate_right: 左子顶上 (左旋镜像)
static void dmRbRotateRight(uint32_t uX, uint32_t *puRoot)
{
  uint32_t uY = dmRbLeft(uX);
  uint32_t uParent = dmRbParent(uX);

  dmRbW32(uX + 0x08, dmRbRight(uY));
  if (dmRbRight(uY) != 0) {
    dmRbW32(dmRbRight(uY) + 0x04, uX);
  }
  dmRbW32(uY + 0x04, uParent);
  if (uX == *puRoot) {
    *puRoot = uY;
  }
  else if (uX == dmRbRight(uParent)) {
    dmRbW32(uParent + 0x0c, uY);
  }
  else {
    dmRbW32(uParent + 0x08, uY);
  }
  dmRbW32(uY + 0x0c, uX);
  dmRbW32(uX + 0x04, uY);
}

// _Rb_tree_insert_and_rebalance: 挂新节点并做红黑修正
// (原库 0x0185ec2c; 写 header 的顺序也被对象写入轨迹核过: 空树先写 left 再写 root/right)
static void dmRbInsertAndRebalance(bool bInsertLeft, uint32_t uNode, uint32_t uParent,
                                  uint32_t uHeader)
{
  uint32_t *puRoot = (uint32_t *)(uintptr_t)(uHeader + 0x04);
  uint32_t uX = uNode;
  uint32_t uUncle;
  uint32_t uGrand;

  dmRbW32(uX + 0x04, uParent);   // _M_parent
  dmRbW32(uX + 0x08, 0);         // _M_left
  dmRbW32(uX + 0x0c, 0);         // _M_right
  dmRbW32(uX + 0x00, dmRbRed);   // _M_color

  if (bInsertLeft) {
    dmRbW32(uParent + 0x08, uX);
    if (uParent == uHeader) {
      dmRbW32(uHeader + 0x04, uX);   // 空树: 根
      dmRbW32(uHeader + 0x0c, uX);   // _M_right (header+0x0C)
    }
    else if (uParent == dmRbLeft(uHeader)) {
      dmRbW32(uHeader + 0x08, uX);   // _M_left 跟随最小节点 (header+0x08)
    }
  }
  else {
    dmRbW32(uParent + 0x0c, uX);
    if (uParent == dmRbRight(uHeader)) {
      dmRbW32(uHeader + 0x0c, uX);   // _M_right 跟随最大节点 (header+0x0C)
    }
  }

  while (uX != *puRoot && dmRbColor(dmRbParent(uX)) == dmRbRed) {
    uGrand = dmRbParent(dmRbParent(uX));
    if (dmRbParent(uX) == dmRbLeft(uGrand)) {
      uUncle = dmRbRight(uGrand);
      if (uUncle != 0 && dmRbColor(uUncle) == dmRbRed) {
        dmRbW32(dmRbParent(uX) + 0x00, dmRbBlack);
        dmRbW32(uUncle + 0x00, dmRbBlack);
        dmRbW32(uGrand + 0x00, dmRbRed);
        uX = uGrand;
      }
      else {
        if (uX == dmRbRight(dmRbParent(uX))) {
          uX = dmRbParent(uX);
          dmRbRotateLeft(uX, puRoot);
        }
        dmRbW32(dmRbParent(uX) + 0x00, dmRbBlack);
        dmRbW32(uGrand + 0x00, dmRbRed);
        dmRbRotateRight(uGrand, puRoot);
      }
    }
    else {
      uUncle = dmRbLeft(uGrand);
      if (uUncle != 0 && dmRbColor(uUncle) == dmRbRed) {
        dmRbW32(dmRbParent(uX) + 0x00, dmRbBlack);
        dmRbW32(uUncle + 0x00, dmRbBlack);
        dmRbW32(uGrand + 0x00, dmRbRed);
        uX = uGrand;
      }
      else {
        if (uX == dmRbLeft(dmRbParent(uX))) {
          uX = dmRbParent(uX);
          dmRbRotateRight(uX, puRoot);
        }
        dmRbW32(dmRbParent(uX) + 0x00, dmRbBlack);
        dmRbW32(uGrand + 0x00, dmRbRed);
        dmRbRotateLeft(uGrand, puRoot);
      }
    }
  }
  dmRbW32(*puRoot + 0x00, dmRbBlack);
}

// std::_Rb_tree_decrement (原库 0x0185ebb0): 取前驱节点
static uint32_t dmRbDecrement(uint32_t uNode)
{
  uint32_t uChild;

  if (dmRbColor(uNode) == dmRbRed && dmRbParent(dmRbParent(uNode)) == uNode) {
    return dmRbRight(uNode);   // end() 哨兵
  }
  if (dmRbLeft(uNode) != 0) {
    uNode = dmRbLeft(uNode);
    while (dmRbRight(uNode) != 0) {
      uNode = dmRbRight(uNode);
    }
    return uNode;
  }
  do {
    uChild = uNode;
    uNode = dmRbParent(uNode);
  } while (dmRbLeft(uNode) == uChild);
  return uNode;
}

// 集合的整树释放: 原库 _M_erase 是"先递归删右子树, 再释放键串, 再释放节点,
// 最后转左子树继续"的循环形态 (0x00acde20 / 0x0073f78c 同一算法).
// 键串释放前原库会跳过静态空串 _Rep; 本节建的键都来自 new(0x0C+len+1), 不会命中.
static void dmRbErase(uint32_t uNode)
{
  uint32_t uNext;

  while (uNode != 0) {
    dmRbErase(dmRbRight(uNode));
    dmCowRelease(dmRbKey(uNode));
    uNext = dmRbLeft(uNode);
    ::operator delete((void *)(uintptr_t)uNode);
    uNode = uNext;
  }
}

// _M_insert_(uPosX, uPosY, __v): 建节点 + 挂接 + 重平衡 + 计数
// 原库只在 __x == 0 且 __p != end() 时用 _KeyOfValue()(__v) 再建一个临时串定插入侧,
// 该临时串在节点分配之前就释放 (差分轨迹已核).
static uint32_t dmRbInsertAt(uint32_t uTree, uint32_t uPosX, uint32_t uPosY,
                             char const *pcName, bool bValue)
{
  uint32_t uHeader = uTree + 0x04;
  uint32_t uTmp;
  uint32_t uNode;
  bool bInsertLeft;

  if (uPosX != 0 || uPosY == uHeader) {
    bInsertLeft = true;
  }
  else {
    uTmp = dmCowNew(pcName);
    bInsertLeft = (dmCowCmp(uTmp, dmRbKey(uPosY)) < 0);
    dmCowRelease(uTmp);
  }
  uNode = (uint32_t)(uintptr_t)::operator new(dmRbNodeSize);
  // 节点值是 pair<const string,bool>: 原库 _M_insert_ 不搬 __v 的串, 而是从
  // __v.first 这个 char const* 重新构造一个 COW 串
  dmRbW32(uNode + 0x10, dmCowNew(pcName));
  *(uint8_t *)(uintptr_t)(uNode + 0x14) = bValue ? 1 : 0;
  dmRbInsertAndRebalance(bInsertLeft, uNode, uPosY, uHeader);
  dmRbW32(uTree + 0x14, dmRbR32(uTree + 0x14) + 1);
  return uNode;
}

// _M_insert_unique(pair<const char*,bool>): 集合的"键唯一"插入
// 返回 true = 本次插入, false = 键已存在 (集合不变)
static bool dmRbInsertUnique(uint32_t uTree, char const *pcName, bool bValue, uint32_t *puNode)
{
  uint32_t uHeader = uTree + 0x04;
  uint32_t uKey;
  uint32_t uX;
  uint32_t uY;
  uint32_t uJ;
  bool bComp = true;

  // const _Key& __k = _KeyOfValue()(__x): char const* 先落成一个临时 COW 串
  uKey = dmCowNew(pcName);
  uX = dmRbR32(uTree + 0x08);   // _M_begin() = _M_header._M_parent
  uY = uHeader;                 // _M_end()
  while (uX != 0) {
    uY = uX;
    bComp = (dmCowCmp(uKey, dmRbKey(uX)) < 0);
    uX = bComp ? dmRbLeft(uX) : dmRbRight(uX);
  }
  uJ = uY;
  if (bComp) {
    if (uJ == dmRbLeft(uHeader)) {
      // __j == begin(): 直接作为 __y 的左子
      dmCowRelease(uKey);
      *puNode = dmRbInsertAt(uTree, 0, uY, pcName, bValue);
      return true;
    }
    uJ = dmRbDecrement(uJ);
  }
  if (dmCowCmp(dmRbKey(uJ), uKey) < 0) {
    dmCowRelease(uKey);
    *puNode = dmRbInsertAt(uTree, 0, uY, pcName, bValue);
    return true;
  }
  // 键已存在: 不插
  dmCowRelease(uKey);
  *puNode = uJ;
  return false;
}

extern "C" int stub_DefManager_preloaded_insert(uintptr_t uSelf, char const *pcName, int nLoaded)
{
  uint32_t uTree = (uint32_t)(uintptr_t)((char *)uSelf + 0xE1828);
  uint32_t uNode;

  if (dmRbInsertUnique(uTree, pcName, nLoaded != 0, &uNode)) {
    return 1;   // 本次记入成功
  }
  return 0;     // 键已存在, 集合未改动
}

// ---- isPreLoaded @ 00ac1680  (_ZN10DefManager11isPreLoadedEPKc)
// 原库: 先由 char const* 构造 std::string 键, 再做 _Rb_tree 下界查找, 命中返回 true;
// 未命中则把 (表名, true) 插入集合, 返回 false. 查找键在调用插入之前就被销毁
// (原库 0x00ac1712 起的析构早于 0x00ac1746 的插入调用, 分配轨迹同形).
bool DefManager::isPreLoaded(char const *param_1)
{
  uint32_t uTree = (uint32_t)(uintptr_t)((char *)this + 0xE1828);
  uint32_t uHeader = uTree + 0x04;
  uint32_t uKey = dmCowNew(param_1);
  uint32_t uNode = dmRbR32(uTree + 0x08);   // _M_parent = 根, 空树 0
  uint32_t uLower = uHeader;                // 下界候选, 初值为 end()
  uint32_t uKeyOfNode;

  // _M_lower_bound: less(节点键, 查询键) ? 右子树 : (记候选, 左子树)
  while (uNode != 0) {
    uKeyOfNode = dmRbKey(uNode);
    if (dmCowCmp(uKeyOfNode, uKey) < 0) {
      uNode = dmRbRight(uNode);
    }
    else {
      uLower = uNode;
      uNode = dmRbLeft(uNode);
    }
  }
  if (uLower != uHeader) {
    if (dmCowCmp(uKey, dmRbKey(uLower)) >= 0) {
      dmCowRelease(uKey);
      return true;
    }
  }
  dmCowRelease(uKey);
  stub_DefManager_preloaded_insert((uintptr_t)this, param_1, 1);
  return false;
}

// ---- load* 统一落点: 受控桩 2
// 原库 32 个 loadX 体积 300~5748 字节, 依赖 CSV 解析器与各表容器, 本批未还原.
// 返回 0 = 未加载成功 (原库语义: 0 失败 / 非 0 成功), 由 preLoad* 转成错误日志;
// 不返回 1, 避免"看起来已加载"而表仍为空. 待各 load 批次逐个替换 body.
extern "C" int stub_DefManager_load_table(uintptr_t uSelf, char const *pcTable, char const *pcFile,
                                          int nFallback)
{
  (void)uSelf;
  (void)pcTable;
  (void)pcFile;
  (void)nFallback;
  return 0;
}

// ---- ClientManager::getApiId: 受控桩 3
// 原库 preLoadMiniCoinDef 按平台号选 CSV (300..399 / 5 / 0x192,0x19a,0x19b 等分支).
// ClientManager.h 未声明 getApiId (实现已在 ClientManager.cpp), 本类内无法调用;
// 返回 0 = 平台未知 -> preLoadMiniCoinDef 走 csvdef/minicoin.csv 分支.
extern "C" int stub_DefManager_clientmanager_getApiId()
{
  return 0;
}

// ---------------------------------------------------------------------
// load* 受控桩: 形参按原库真符号 (symbols.tsv), 体统一转发桩 2.
// 表名用原库 isPreLoaded 的同一张表名字符串, 便于后续替换为真实实现.
// ---------------------------------------------------------------------

// ---- loadPlanetBiomeCSV  (受控桩, 原库 _ZN10DefManager18loadPlanetBiomeCSVEPKc @0x00acfc64)
int DefManager::loadPlanetBiomeCSV(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "planetbiomegenedef", param_1, 0);
}

// ---- loadOreCSV  (受控桩, 原库 _ZN10DefManager10loadOreCSVEPKc @0x00ad17d0)
int DefManager::loadOreCSV(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "oredef", param_1, 0);
}

// ---- loadProjectileDef  (受控桩, 原库 _ZN10DefManager17loadProjectileDefEPKc @0x00ad1ff4)
int DefManager::loadProjectileDef(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "projectiledef", param_1, 0);
}

// ---- loadToolCSV  (受控桩, 原库 _ZN10DefManager11loadToolCSVEPKc @0x00ad35a4)
int DefManager::loadToolCSV(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "tooldef", param_1, 0);
}

// ---- loadCraftingCSV  (受控桩, 原库 _ZN10DefManager15loadCraftingCSVEPKc @0x00ad4264)
int DefManager::loadCraftingCSV(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "crafting", param_1, 0);
}

// ---- loadMonsterCSV  (受控桩, 原库 _ZN10DefManager14loadMonsterCSVEPKcb @0x00ad4b20)
int DefManager::loadMonsterCSV(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "monster", param_1, param_2 ? 1 : 0);
}

// ---- loadHorseEggDef  (受控桩, 原库 _ZN10DefManager15loadHorseEggDefEPKc @0x00ad7288)
int DefManager::loadHorseEggDef(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "horseegg", param_1, 0);
}

// ---- loadMonsterBiomeCSV  (受控桩, 原库 _ZN10DefManager19loadMonsterBiomeCSVEPKc @0x00ad75a0)
int DefManager::loadMonsterBiomeCSV(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "monsterbiomedef", param_1, 0);
}

// ---- loadFoodCSV  (受控桩, 原库 _ZN10DefManager11loadFoodCSVEPKc @0x00ad78b4)
int DefManager::loadFoodCSV(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "fooddef", param_1, 0);
}

// ---- loadPlantTreesDef  (受控桩, 原库 _ZN10DefManager17loadPlantTreesDefEPKc @0x00ad7df8)
int DefManager::loadPlantTreesDef(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "planttrees", param_1, 0);
}

// ---- loadBuffEffectCSV  (受控桩, 原库 _ZN10DefManager17loadBuffEffectCSVEPKcb @0x00ad8134)
int DefManager::loadBuffEffectCSV(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "EffectBank", param_1, param_2 ? 1 : 0);
}

// ---- loadBuffCSV  (受控桩, 原库 _ZN10DefManager11loadBuffCSVEPKcb @0x00ad88b0)
int DefManager::loadBuffCSV(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "buffdef", param_1, param_2 ? 1 : 0);
}

// ---- loadBuffEffectEnumCSV  (受控桩, 原库 _ZN10DefManager21loadBuffEffectEnumCSVEPKcb @0x00ad9db8)
int DefManager::loadBuffEffectEnumCSV(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "EffectBankEnum", param_1, param_2 ? 1 : 0);
}

// ---- loadIconLibCSV  (受控桩, 原库 _ZN10DefManager14loadIconLibCSVEPKc @0x00ada4c8)
int DefManager::loadIconLibCSV(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "IconBank", param_1, 0);
}

// ---- loadFurnaceCSV  (受控桩, 原库 _ZN10DefManager14loadFurnaceCSVEPKc @0x00ada884)
int DefManager::loadFurnaceCSV(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "furnace", param_1, 0);
}

// ---- loadAchievementCSV  (受控桩, 原库 _ZN10DefManager18loadAchievementCSVEPKcb @0x00adb21c)
int DefManager::loadAchievementCSV(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "achievement", param_1, param_2 ? 1 : 0);
}

// ---- loadEnchantCSV  (受控桩, 原库 _ZN10DefManager14loadEnchantCSVEPKcb @0x00adb7a8)
int DefManager::loadEnchantCSV(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "enchant", param_1, param_2 ? 1 : 0);
}

// ---- loadItemCSV  (受控桩, 原库 _ZN10DefManager11loadItemCSVEPKcb @0x00adc564)
int DefManager::loadItemCSV(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "itemdef", param_1, param_2 ? 1 : 0);
}

// ---- loadChestDef  (受控桩, 原库 _ZN10DefManager12loadChestDefEPKc @0x00ade2b0)
int DefManager::loadChestDef(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "chestdef", param_1, 0);
}

// ---- loadCharacterDef  (受控桩, 原库 _ZN10DefManager16loadCharacterDefEPKc @0x00ade690)
int DefManager::loadCharacterDef(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "character", param_1, 0);
}

// ---- loadMobSpawnerDef  (受控桩, 原库 _ZN10DefManager17loadMobSpawnerDefEPKc @0x00adead0)
int DefManager::loadMobSpawnerDef(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "mobspawner", param_1, 0);
}

// ---- loadRoleDef  (受控桩, 原库 _ZN10DefManager11loadRoleDefEPKcb @0x00adeedc)
int DefManager::loadRoleDef(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "role", param_1, param_2 ? 1 : 0);
}

// ---- loadRoleSkinDef  (受控桩, 原库 _ZN10DefManager15loadRoleSkinDefEPKcb @0x00adf54c)
int DefManager::loadRoleSkinDef(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "roleskin", param_1, param_2 ? 1 : 0);
}

// ---- loadStorePropDef  (受控桩, 原库 _ZN10DefManager16loadStorePropDefEPKcb @0x00ae03f0)
int DefManager::loadStorePropDef(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "storeprop", param_1, param_2 ? 1 : 0);
}

// ---- loadMiniCoinDef  (受控桩, 原库 _ZN10DefManager15loadMiniCoinDefEPKcb @0x00ae0828)
int DefManager::loadMiniCoinDef(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "minicoindef", param_1, param_2 ? 1 : 0);
}

// ---- loadStoreHorseDef  (受控桩, 原库 _ZN10DefManager17loadStoreHorseDefEPKcb @0x00ae0c7c)
int DefManager::loadStoreHorseDef(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "storehorse", param_1, param_2 ? 1 : 0);
}

// ---- loadNpcTradeDef  (受控桩, 原库 _ZN10DefManager15loadNpcTradeDefEPKc @0x00ae1160)
int DefManager::loadNpcTradeDef(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "npctrade", param_1, 0);
}

// ---- loadHeadIconDef  (受控桩, 原库 _ZN10DefManager15loadHeadIconDefEPKc @0x00ae1d8c)
int DefManager::loadHeadIconDef(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "headicon", param_1, 0);
}

// ---- loadBookDef  (受控桩, 原库 _ZN10DefManager11loadBookDefEPKcb @0x00ae2b44)
int DefManager::loadBookDef(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "book", param_1, param_2 ? 1 : 0);
}

// ---- loadGameRuleDef  (受控桩, 原库 _ZN10DefManager15loadGameRuleDefEPKcb @0x00ae34fc)
int DefManager::loadGameRuleDef(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "gamerule", param_1, param_2 ? 1 : 0);
}

// ---- loadHotkeyDef  (受控桩, 原库 _ZN10DefManager13loadHotkeyDefEPKcb @0x00ae7a30)
int DefManager::loadHotkeyDef(char const *param_1, bool param_2)
{
  return stub_DefManager_load_table((uintptr_t)this, "hotkey", param_1, param_2 ? 1 : 0);
}

// ---- loadResToLoadDef  (受控桩, 原库 _ZN10DefManager16loadResToLoadDefEPKc @0x00ae8048)
int DefManager::loadResToLoadDef(char const *param_1)
{
  return stub_DefManager_load_table((uintptr_t)this, "restoload", param_1, 0);
}

// ---------------------------------------------------------------------
// preLoad*: 原库 "已加载? -> loadX -> 失败日志" 三段式, 逐条按反编译还原.
// ---------------------------------------------------------------------

// ---- preLoadPlanetBiomeCSV @ 0x00acff2c  (_ZN10DefManager21preLoadPlanetBiomeCSVEv)
int DefManager::preLoadPlanetBiomeCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("planetbiomegenedef");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadPlanetBiomeCSV("csvdef/planetbiomegenedef.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1171u, 8);
    stub_Ogre_LogMessage("load planetbiomegenedef.csv failed");
  }
  return iVar2;
}

// ---- preLoadOreCSV @ 0x00ad1aa0  (_ZN10DefManager13preLoadOreCSVEv)
int DefManager::preLoadOreCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("oredef");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadOreCSV("csvdef/oredef.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1198u, 8);
    stub_Ogre_LogMessage("load oredef.csv failed");
  }
  return iVar2;
}

// ---- preLoadProjectileDef @ 0x00ad2618  (_ZN10DefManager20preLoadProjectileDefEv)
int DefManager::preLoadProjectileDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("projectiledef");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadProjectileDef("csvdef/projectiledef.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1252u, 8);
    stub_Ogre_LogMessage("load projectiledef.csv failed");
  }
  return iVar2;
}

// ---- preLoadToolCSV @ 0x00ad3f2c  (_ZN10DefManager14preLoadToolCSVEv)
int DefManager::preLoadToolCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("tooldef");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadToolCSV("csvdef/tooldef.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1236u, 8);
    stub_Ogre_LogMessage("load tooldef.csv failed");
  }
  return iVar2;
}

// ---- preLoadCraftingCSV @ 0x00ad49fc  (_ZN10DefManager18preLoadCraftingCSVEv)
int DefManager::preLoadCraftingCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("crafting");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = loadCraftingCSV("csvdef/crafting.csv");
    if (iVar2 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1284u, 8);
      stub_Ogre_LogMessage("load crafting.csv failed");
    }
    else {
      resetCrcCode(0);
    }
  }
  return iVar2;
}

// ---- preLoadMonsterCSV @ 0x00ad6194  (_ZN10DefManager17preLoadMonsterCSVEv)
int DefManager::preLoadMonsterCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("monster");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadMonsterCSV("csvdef/autogen/monster.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1302u, 8);
      stub_Ogre_LogMessage("load autogen/monster.csv failed");
      iVar1 = loadMonsterCSV("csvdef/monster.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1305u, 8);
        stub_Ogre_LogMessage("load monster.csv failed");
        return 0;
      }
    }
    resetCrcCode(4);
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadHorseEggDef @ 0x00ad7534  (_ZN10DefManager18preLoadHorseEggDefEv)
int DefManager::preLoadHorseEggDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("horseegg");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = loadHorseEggDef("csvdef/horseegg.csv");
    if (iVar2 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1340u, 8);
      stub_Ogre_LogMessage("load horseegg.csv failed");
    }
    else {
      resetCrcCode(5);
    }
  }
  return iVar2;
}

// ---- preLoadMonsterBiomeCSV @ 0x00ad7850  (_ZN10DefManager22preLoadMonsterBiomeCSVEv)
int DefManager::preLoadMonsterBiomeCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("monsterbiomedef");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadMonsterBiomeCSV("csvdef/monsterbiomedef.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1358u, 8);
    stub_Ogre_LogMessage("load monsterbiomedef.csv failed");
  }
  return iVar2;
}

// ---- preLoadFoodCSV @ 0x00ad7cfc  (_ZN10DefManager14preLoadFoodCSVEv)
int DefManager::preLoadFoodCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("fooddef");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadFoodCSV("csvdef/fooddef.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1374u, 8);
    stub_Ogre_LogMessage("load food.csv failed");
  }
  return iVar2;
}

// ---- preLoadPlantTreesDef @ 0x00ad8080  (_ZN10DefManager20preLoadPlantTreesDefEv)
int DefManager::preLoadPlantTreesDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("planttrees");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadPlantTreesDef("csvdef/planttrees.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 2126u, 8);
    stub_Ogre_LogMessage("load planttrees.csv failed");
  }
  return iVar2;
}

// ---- preLoadBuffEffectCSV @ 0x00ad879c  (_ZN10DefManager20preLoadBuffEffectCSVEv)
int DefManager::preLoadBuffEffectCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("EffectBank");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadBuffEffectCSV("csvdef/autogen/EffectBank.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1412u, 8);
      stub_Ogre_LogMessage("load autogen/EffectBank.csv failed");
      iVar1 = loadBuffEffectCSV("csvdef/EffectBank.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1415u, 8);
        stub_Ogre_LogMessage("load EffectBank.csv failed");
        return 0;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadBuffCSV @ 0x00ad9bbc  (_ZN10DefManager14preLoadBuffCSVEv)
int DefManager::preLoadBuffCSV()
{
  int iVar1;
  int iVar2;


  // 原库先确保 EffectBank 表就绪, 再读 buffdef
  preLoadBuffEffectCSV();
  iVar1 = (int)isPreLoaded("buffdef");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadBuffCSV("csvdef/autogen/buffdef.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1392u, 8);
      stub_Ogre_LogMessage("load autogen/buff.csv failed");
      iVar1 = loadBuffCSV("csvdef/buffdef.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1395u, 8);
        stub_Ogre_LogMessage("load buff.csv failed");
        return 0;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadBuffEffectEnumCSV @ 0x00ada050  (_ZN10DefManager24preLoadBuffEffectEnumCSVEv)
int DefManager::preLoadBuffEffectEnumCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("EffectBankEnum");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadBuffEffectEnumCSV("csvdef/autogen/EffectBankEnum.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1432u, 8);
      stub_Ogre_LogMessage("load autogen/EffectBankEnum.csv failed");
      iVar1 = loadBuffEffectEnumCSV("csvdef/EffectBankEnum.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1435u, 8);
        stub_Ogre_LogMessage("load EffectBankEnum.csv failed");
        return 0;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadIconLibCSV @ 0x00ada7a4  (_ZN10DefManager17preLoadIconLibCSVEv)
int DefManager::preLoadIconLibCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("IconBank");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadIconLibCSV("csvdef/IconBank.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1468u, 8);
    stub_Ogre_LogMessage("load IconBank.csv failed");
  }
  return iVar2;
}

// ---- preLoadFurnaceCSV @ 0x00adb084  (_ZN10DefManager17preLoadFurnaceCSVEv)
int DefManager::preLoadFurnaceCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("furnace");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = loadFurnaceCSV("csvdef/furnace.csv");
    if (iVar2 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1484u, 8);
      stub_Ogre_LogMessage("load furnace.csv failed");
    }
    else {
      resetCrcCode(6);
    }
  }
  return iVar2;
}

// ---- preLoadAchievementCSV @ 0x00adb6a8  (_ZN10DefManager21preLoadAchievementCSVEv)
int DefManager::preLoadAchievementCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("achievement");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadAchievementCSV("csvdef/autogen/achievement.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1502u, 8);
      stub_Ogre_LogMessage("load autogen/achievement.csv failed");
      iVar1 = loadAchievementCSV("csvdef/achievement.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1505u, 8);
        stub_Ogre_LogMessage("load achievement.csv failed");
        return 0;
      }
    }
    resetCrcCode(1);
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadEnchantCSV @ 0x00adbc14  (_ZN10DefManager17preLoadEnchantCSVEv)
int DefManager::preLoadEnchantCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("enchant");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadEnchantCSV("csvdef/autogen/enchant.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1524u, 8);
      stub_Ogre_LogMessage("load autogen/enchant.csv failed");
      iVar1 = loadEnchantCSV("csvdef/enchant.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1527u, 8);
        stub_Ogre_LogMessage("load enchant.csv failed");
        return 0;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadItemCSV @ 0x00add558  (_ZN10DefManager14preLoadItemCSVEv)
int DefManager::preLoadItemCSV()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("itemdef");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadItemCSV("csvdef/autogen/itemdef.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1214u, 8);
      stub_Ogre_LogMessage("load autogen/itemdef.csv failed");
      iVar1 = loadItemCSV("csvdef/itemdef.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1217u, 8);
        stub_Ogre_LogMessage("load itemdef.csv failed");
        return 0;
      }
    }
    resetCrcCode(2);
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadChestDef @ 0x00ade5e0  (_ZN10DefManager15preLoadChestDefEv)
int DefManager::preLoadChestDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("chestdef");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadChestDef("csvdef/chestdef.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1596u, 8);
    stub_Ogre_LogMessage("load chestdef.csv failed");
  }
  return iVar2;
}

// ---- preLoadCharacterDef @ 0x00adea6c  (_ZN10DefManager19preLoadCharacterDefEv)
int DefManager::preLoadCharacterDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("character");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadCharacterDef("csvdef/character.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1612u, 8);
    stub_Ogre_LogMessage("load character.csv failed");
  }
  return iVar2;
}

// ---- preLoadMobSpawnerDef @ 0x00adeddc  (_ZN10DefManager20preLoadMobSpawnerDefEv)
int DefManager::preLoadMobSpawnerDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("mobspawner");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = loadMobSpawnerDef("csvdef/mobspawner.csv");
    if (iVar2 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1628u, 8);
      stub_Ogre_LogMessage("load mobspawner.csv failed");
    }
    else {
      resetCrcCode(3);
    }
  }
  return iVar2;
}

// ---- preLoadRoleDef @ 0x00adf480  (_ZN10DefManager14preLoadRoleDefEv)
int DefManager::preLoadRoleDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("role");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadRoleDef("csvdef/autogen/role.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1646u, 8);
      stub_Ogre_LogMessage("load autogen/role.csv failed");
      iVar1 = loadRoleDef("csvdef/role.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1649u, 8);
        stub_Ogre_LogMessage("load role.csv failed");
        return 0;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadRoleSkinDef @ 0x00ae0140  (_ZN10DefManager18preLoadRoleSkinDefEv)
int DefManager::preLoadRoleSkinDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("roleskin");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadRoleSkinDef("csvdef/autogen/roleskin.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1666u, 8);
      stub_Ogre_LogMessage("load autogen/roleskin.csv failed");
      iVar1 = loadRoleSkinDef("csvdef/roleskin.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1669u, 8);
        stub_Ogre_LogMessage("load roleskin.csv failed");
        return 0;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadStorePropDef @ 0x00ae0730  (_ZN10DefManager19preLoadStorePropDefEv)
int DefManager::preLoadStorePropDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("storeprop");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadStorePropDef("csvdef/autogen/storeprop.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1686u, 8);
      stub_Ogre_LogMessage("load autogen/storepropdef.csv failed");
      iVar1 = loadStorePropDef("csvdef/storeprop.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1689u, 8);
        stub_Ogre_LogMessage("load storepropdef.csv failed");
        return 0;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadMiniCoinDef @ 0x00ae0b5c  (_ZN10DefManager18preLoadMiniCoinDefEv)
int DefManager::preLoadMiniCoinDef()
{
  char const *pcPath;
  int iVar1;
  int iVar3;
  uint32_t uVar2;

  iVar1 = (int)isPreLoaded("minicoindef");
  iVar3 = 0;
  if (iVar1 == 0) {
    // 原库按 ClientManager::getApiId() 的平台号选表 (见桩 3)
    iVar1 = stub_DefManager_clientmanager_getApiId();
    if ((uint32_t)(iVar1 - 300) < 100) {
      uVar2 = 1;
      if ((uint32_t)(iVar1 - 0x159) < 2) {
        pcPath = "csvdef/autogen/minicoin_ios_en.csv";
      }
      else {
        pcPath = "csvdef/autogen/minicoin_google.csv";
      }
    }
    else if (iVar1 == 5) {
      uVar2 = 0;
      pcPath = "csvdef/minicoin_wo.csv";
    }
    else if (((uint32_t)(iVar1 - 0x19a) < 2) || (iVar1 == 0x192)) {
      uVar2 = 1;
      pcPath = "csvdef/autogen/minicoin_google.csv";
    }
    else {
      uVar2 = 0;
      pcPath = "csvdef/minicoin.csv";
    }
    iVar3 = loadMiniCoinDef(pcPath, uVar2 != 0);
    if (iVar3 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1768u, 8);
      stub_Ogre_LogMessage("load minicoindef.csv failed");
    }
  }
  return iVar3;
}

// ---- preLoadStoreHorseDef @ 0x00ae105c  (_ZN10DefManager20preLoadStoreHorseDefEv)
int DefManager::preLoadStoreHorseDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("storehorse");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadStoreHorseDef("csvdef/autogen/storehorse.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1784u, 8);
      stub_Ogre_LogMessage("load autogen/storehorsedef.csv failed");
      iVar1 = loadStoreHorseDef("csvdef/storehorse.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1787u, 8);
        stub_Ogre_LogMessage("load storehorsedef.csv failed");
        return 0;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadNpcTradeDef @ 0x00ae15f4  (_ZN10DefManager18preLoadNpcTradeDefEv)
int DefManager::preLoadNpcTradeDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("npctrade");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadNpcTradeDef("csvdef/npctrade.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1804u, 8);
    stub_Ogre_LogMessage("load npctradedef.csv failed");
  }
  return iVar2;
}

// ---- preLoadHeadIconDef @ 0x00ae2058  (_ZN10DefManager18preLoadHeadIconDefEv)
int DefManager::preLoadHeadIconDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("headicon");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadHeadIconDef("csvdef/headicon.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1856u, 8);
    stub_Ogre_LogMessage("load headicon.csv failed");
  }
  return iVar2;
}

// ---- preLoadBookDef @ 0x00ae2df8  (_ZN10DefManager14preLoadBookDefEv)
int DefManager::preLoadBookDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("book");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadBookDef("csvdef/autogen/book.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1928u, 8);
      stub_Ogre_LogMessage("load autogen/book.csv failed");
      iVar1 = loadBookDef("csvdef/book.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1931u, 8);
        stub_Ogre_LogMessage("load book.csv failed");
        return 0;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadGameRuleDef @ 0x00ae3800  (_ZN10DefManager18preLoadGameRuleDefEv)
int DefManager::preLoadGameRuleDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("gamerule");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadGameRuleDef("csvdef/gamerule.csv", false), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 1993u, 8);
    stub_Ogre_LogMessage("load gamerule.csv failed");
  }
  return iVar2;
}

// ---- preLoadHotkeyDef @ 0x00ae7c90  (_ZN10DefManager16preLoadHotkeyDefEv)
int DefManager::preLoadHotkeyDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("hotkey");
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = loadHotkeyDef("csvdef/autogen/hotkey.csv", true);
    if (iVar1 == 0) {
      stub_Ogre_LogSetCurParam(DM_SRC_FILE, 2085u, 8);
      stub_Ogre_LogMessage("load autogen/hotkey.csv failed");
      iVar1 = loadHotkeyDef("csvdef/hotkey.csv", false);
      if (iVar1 == 0) {
        stub_Ogre_LogSetCurParam(DM_SRC_FILE, 2088u, 8);
        stub_Ogre_LogMessage("load hotkey.csv failed");
        return 0;
      }
    }
    iVar2 = 1;
  }
  return iVar2;
}

// ---- preLoadResToLoadDef @ 0x00ae82b8  (_ZN10DefManager19preLoadResToLoadDefEv)
int DefManager::preLoadResToLoadDef()
{
  int iVar1;
  int iVar2;

  iVar1 = (int)isPreLoaded("restoload");
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = loadResToLoadDef("csvdef/restoload.csv"), iVar2 == 0)) {
    stub_Ogre_LogSetCurParam(DM_SRC_FILE, 2158u, 8);
    stub_Ogre_LogMessage("csvdef/restoload.csv failed");
  }
  return iVar2;
}

// =====================================================================
// 批次三续: 5 个零新依赖的表访问函数 (preLoad* 依赖已在上一段落落地)
// =====================================================================

// ---- getFileToLoadDef @ 00ae8334  (_ZN10DefManager16getFileToLoadDefEi)
// 元素步长 0x108 字节, 与 getFileToLoadNum 的 (0x7BC-0x7B8)>>3 * 0x3e0f83e1 同源.
int DefManager::getFileToLoadDef(int param_1)
{
  preLoadResToLoadDef();
  return (int)SELF->f_07b8 + param_1 * 0x108;
}

// ---- getGameRuleDef @ 00ae387c  (_ZN10DefManager14getGameRuleDefEi)
undefined4 DefManager::getGameRuleDef(int param_1)
{
  preLoadGameRuleDef();
  // 下表 idx 从 1 开始: idx < 1 或 idx >= 条数时返回 0 (原库同形)
  if ((param_1 < 1) || (getGameRuleNum() <= param_1)) {
    return 0;
  }
  return *(undefined4 *)(uintptr_t)(undefined4)(param_1 * 4 + SELF->f_0688);
}

// ---- getRoleSkinDef @ 00ae01c4  (_ZN10DefManager14getRoleSkinDefEi)
// 按 roleId 线性查 roleskin 表: 表基址 0x788, 尾 0x78C; 命中返回元素指针, 否则 0.
undefined4 DefManager::getRoleSkinDef(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  preLoadRoleSkinDef();
  piVar1 = (int *)(uintptr_t)SELF->f_0788;
  iVar4 = ((int)SELF->f_078c - (int)(uintptr_t)piVar1) >> 2;
  if (iVar4 == 0) {
    return 0;
  }
  piVar2 = (int *)(uintptr_t)(undefined4)*piVar1;
  if (*piVar2 != param_1) {
    iVar3 = 0;
    do {
      piVar1 = piVar1 + 1;
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar4) {
        return 0;
      }
      piVar2 = (int *)(uintptr_t)(undefined4)*piVar1;
    } while (*piVar2 != param_1);
  }
  return (undefined4)(uintptr_t)piVar2;
}

// ---- getStorePropByID @ 00ae07cc  (_ZN10DefManager16getStorePropByIDEi)
// 商城道具表: 基址 0x764, 尾 0x768; 按元素首字 (id) 线性查找.
undefined4 DefManager::getStorePropByID(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  preLoadStorePropDef();
  piVar1 = (int *)(uintptr_t)fld_0x764_u32();
  iVar4 = ((int)SELF->f_0768 - (int)(uintptr_t)piVar1) >> 2;
  if (iVar4 == 0) {
    return 0;
  }
  piVar2 = (int *)(uintptr_t)(undefined4)*piVar1;
  if (*piVar2 != param_1) {
    iVar3 = 0;
    do {
      piVar1 = piVar1 + 1;
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar4) {
        return 0;
      }
      piVar2 = (int *)(uintptr_t)(undefined4)*piVar1;
    } while (*piVar2 != param_1);
  }
  return (undefined4)(uintptr_t)piVar2;
}

// ---- getBookDefByItemID @ 00ae2e94  (_ZN10DefManager18getBookDefByItemIDEi)
// 图鉴表: 基址 0x77C, 尾 0x780; 按元素 +4 (itemId) 线性查找, 返回元素指针.
undefined4 DefManager::getBookDefByItemID(int param_1)
{
  uintptr_t uElem;
  uintptr_t puVar2;
  int iVar3;
  int iVar4;

  preLoadBookDef();
  puVar2 = (uintptr_t)fld_0x77c_u32();
  iVar4 = ((int)SELF->f_0780 - (int)puVar2) >> 2;
  if (iVar4 == 0) {
    return 0;
  }
  uElem = (uintptr_t)(undefined4)*(int *)(uintptr_t)puVar2;
  if (*(int *)(uElem + 4) != param_1) {
    iVar3 = 0;
    do {
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar4) {
        return 0;
      }
      uElem = (uintptr_t)(undefined4)*(int *)(uintptr_t)puVar2;
    } while (*(int *)(uElem + 4) != param_1);
  }
  return (undefined4)uElem;
}

// ---- 为解除构建阻塞补的受控桩(原符号表已确认存在, 真实实现待后续批次).
// 原库真符号: _ZN10DefManager10getItemDefEib / _ZN10DefManager13getEnchantDefEi
//              _ZN10DefManager10getToolDefEi
// 这三个都是"preLoad 懒加载 + 表查找"两段式, 依赖的表加载链尚未全部落地,
// 故先返回 0(未命中), 不伪造命中结果.
undefined4 DefManager::getItemDef(int param_1, bool param_2)
{
  (void)param_1;
  (void)param_2;
  return 0;
}

undefined4 DefManager::getEnchantDef(int param_1)
{
  (void)param_1;
  return 0;
}

undefined4 DefManager::getToolDef(int param_1)
{
  (void)param_1;
  return 0;
}

// ---- 为解除 gen 层构建阻塞补的受控桩(原符号表已确认存在, 真实实现待后续批次).
// 原库真符号: _ZN10DefManager13getMonsterDefEib / 21getOriginalMonsterDefEi /
//              11getHorseDefEi / 17getStoreHorseByIDEi
// 四者同为"按 id 在已加载表里线性/哈希查找"的取值入口, 依赖 preLoad* 的表加载
// 与表元素布局两项证据, 当前尚未落地, 故统一返回 0(未命中), 不伪造命中结果.
undefined4 DefManager::getMonsterDef(int param_1, bool param_2)
{
  (void)param_1;
  (void)param_2;
  return 0;
}

undefined4 DefManager::getOriginalMonsterDef(int param_1)
{
  (void)param_1;
  return 0;
}

undefined4 DefManager::getHorseDef(int param_1)
{
  (void)param_1;
  return 0;
}

undefined4 DefManager::getStoreHorseByID(int param_1)
{
  (void)param_1;
  return 0;
}

// =====================================================================
// 批次五受控桩 (188 条): 原库真符号逐条列在函数上方, 真实实现待后续批次.
// 统一返回 0 / 空体, 不伪造任何命中结果; 形参不带名, 避免未使用告警.
// 形参与返回类型证据链见 DefManager.h 的批次五注释.
// =====================================================================

// _ZN10DefManager28AddPhysicsPartKeyDefFromFuncERSt6vectorI17PhysicsPartKeyDefSaIS1_EEN6jsonxx6ObjectE
void DefManager::AddPhysicsPartKeyDefFromFunc(std::vector<PhysicsPartKeyDef, std::allocator<PhysicsPartKeyDef> >&, jsonxx::Object)
{
  return;
}

// _ZN10DefManager14Name2ModAttribEPKc
int DefManager::Name2ModAttrib(char const*)
{
  return 0;
}

// _ZN10DefManager15addFilterStringEPcjjj
void DefManager::addFilterString(char*, unsigned int, unsigned int, unsigned int)
{
  return;
}

// _ZN10DefManager14addInvalidCodeEPc
void DefManager::addInvalidCode(char*)
{
  return;
}

// _ZN10DefManager17checkFilterStringEPKc
undefined4 DefManager::checkFilterString(char const*)
{
  return 0;
}

// _ZN10DefManager12filterStringEPcb
undefined4 * DefManager::filterString(char*, bool)
{
  return 0;
}

// _ZN10DefManager18filterStringDirectEPc
void DefManager::filterStringDirect(char*)
{
  return;
}

// _ZN10DefManager12findCraftingEi
int DefManager::findCrafting(int)
{
  return 0;
}

// _ZN10DefManager12findCraftingEiiPKiS1_Ri
int DefManager::findCrafting(int, int, int const*, int const*, int&)
{
  return 0;
}

// _ZN10DefManager25findHomeItemDefFunctionIdEii
bool DefManager::findHomeItemDefFunctionId(int, int)
{
  return 0;
}

// _ZN10DefManager13getARGradeDefEi
int * DefManager::getARGradeDef(int)
{
  return 0;
}

// _ZN10DefManager17getARGradeDefSizeEv
int DefManager::getARGradeDefSize()
{
  return 0;
}

// _ZN10DefManager13getARStyleDefEi
int DefManager::getARStyleDef(int)
{
  return 0;
}

// _ZN10DefManager17getARStyleDefSizeEv
int DefManager::getARStyleDefSize()
{
  return 0;
}

// _ZN10DefManager17getAchievementDefEi
uint DefManager::getAchievementDef(int)
{
  return 0;
}

// _ZN10DefManager22getAnswerDefByDialogueEPK11DialogueDefi
int DefManager::getAnswerDefByDialogue(DialogueDef const*, int)
{
  return 0;
}

// _ZN10DefManager16getAvatarSkinDefEPci
int DefManager::getAvatarSkinDef(char*, int)
{
  return 0;
}

// _ZN10DefManager12getBPDrawDefEi
undefined4 DefManager::getBPDrawDef(int)
{
  return 0;
}

// _ZN10DefManager15getBPDrawDefNumEv
int DefManager::getBPDrawDefNum()
{
  return 0;
}

// _ZN10DefManager15getBPMissionDefEi
undefined4 DefManager::getBPMissionDef(int)
{
  return 0;
}

// _ZN10DefManager18getBPMissionDefNumEv
int DefManager::getBPMissionDefNum()
{
  return 0;
}

// _ZN10DefManager14getBPRewardDefEi
undefined4 DefManager::getBPRewardDef(int)
{
  return 0;
}

// _ZN10DefManager17getBPRewardDefNumEv
int DefManager::getBPRewardDefNum()
{
  return 0;
}

// _ZN10DefManager15getBPSettingDefEi
undefined4 DefManager::getBPSettingDef(int)
{
  return 0;
}

// _ZN10DefManager18getBPSettingDefNumEv
int DefManager::getBPSettingDefNum()
{
  return 0;
}

// _ZN10DefManager11getBlockDefEib
int DefManager::getBlockDef(int, bool)
{
  return 0;
}

// _ZN10DefManager16getBookSeriesDefEi
uint DefManager::getBookSeriesDef(int)
{
  return 0;
}

// _ZN10DefManager10getBuffDefEii
uint DefManager::getBuffDef(int, int)
{
  return 0;
}

// _ZN10DefManager10getBuffDefEi
uint DefManager::getBuffDef(int)
{
  return 0;
}

// _ZN10DefManager16getBuffEffectDefEi
uint DefManager::getBuffEffectDef(int)
{
  return 0;
}

// _ZN10DefManager23getBuffEffectDefByIndexEi
undefined4 DefManager::getBuffEffectDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager20getBuffEffectEnumDefEi
uint DefManager::getBuffEffectEnumDef(int)
{
  return 0;
}

// _ZN10DefManager27getBuffEffectEnumDefByIndexEi
undefined4 DefManager::getBuffEffectEnumDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager22getBuffEffectSliderDefEi
uint DefManager::getBuffEffectSliderDef(int)
{
  return 0;
}

// _ZN10DefManager11getChestDefEi
uint DefManager::getChestDef(int)
{
  return 0;
}

// _ZN10DefManager14getCraftingDefEib
int DefManager::getCraftingDef(int, bool)
{
  return 0;
}

// _ZN10DefManager14getDialogueDefEiiii
int DefManager::getDialogueDef(int, int, int, int)
{
  return 0;
}

// _ZN10DefManager14getDialogueNumEiii
int DefManager::getDialogueNum(int, int, int)
{
  return 0;
}

// _ZN10DefManager20getEnchantDefByIndexEi
undefined4 * DefManager::getEnchantDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager17getEnchantMentDefEi
uint DefManager::getEnchantMentDef(int)
{
  return 0;
}

// _ZN10DefManager20getExtremityScoreDefEii
uint DefManager::getExtremityScoreDef(int, int)
{
  return 0;
}

// _ZN10DefManager17getFamrInfoDefNumEv
undefined4 DefManager::getFamrInfoDefNum()
{
  return 0;
}

// _ZN10DefManager14getFarmInfoDefEi
uint DefManager::getFarmInfoDef(int)
{
  return 0;
}

// _ZN10DefManager10getFoodDefEi
uint DefManager::getFoodDef(int)
{
  return 0;
}

// _ZN10DefManager17getFoodDefByIndexEi
undefined4 * DefManager::getFoodDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager11getFruitDefEi
uint DefManager::getFruitDef(int)
{
  return 0;
}

// _ZN10DefManager16getFuncSwitchDefEi
uint DefManager::getFuncSwitchDef(int)
{
  return 0;
}

// _ZN10DefManager13getFurnaceDefEi
uint DefManager::getFurnaceDef(int)
{
  return 0;
}

// _ZN10DefManager25getFurnaceDefByMaterialIDEib
int DefManager::getFurnaceDefByMaterialID(int, bool)
{
  return 0;
}

// _ZN10DefManager9getGunDefEi
uint DefManager::getGunDef(int)
{
  return 0;
}

// _ZN10DefManager14getHeadIconDefEi
uint DefManager::getHeadIconDef(int)
{
  return 0;
}

// _ZN10DefManager16getHomeAnimalDefEi
int DefManager::getHomeAnimalDef(int)
{
  return 0;
}

// _ZN10DefManager19getHomeBuildDefByIdEi
int DefManager::getHomeBuildDefById(int)
{
  return 0;
}

// _ZN10DefManager22getHomeBuildDefByIndexEi
int DefManager::getHomeBuildDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager18getHomeBuildDefNumEv
undefined4 DefManager::getHomeBuildDefNum()
{
  return 0;
}

// _ZN10DefManager19getHomeCropsSeedDefEi
int DefManager::getHomeCropsSeedDef(int)
{
  return 0;
}

// _ZN10DefManager18getHomeDrawDefByIdEi
int DefManager::getHomeDrawDefById(int)
{
  return 0;
}

// _ZN10DefManager21getHomeDrawDefByIndexEi
int DefManager::getHomeDrawDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager17getHomeDrawDefNumEv
undefined4 DefManager::getHomeDrawDefNum()
{
  return 0;
}

// _ZN10DefManager14getHomeItemDefEi
uint DefManager::getHomeItemDef(int)
{
  return 0;
}

// _ZN10DefManager21getHomeItemDefByIndexEi
undefined4 * DefManager::getHomeItemDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager20getHomeItemDefDefNumEv
undefined4 DefManager::getHomeItemDefDefNum()
{
  return 0;
}

// _ZN10DefManager24getHomeItemUnlockDefByIdEi
uint DefManager::getHomeItemUnlockDefById(int)
{
  return 0;
}

// _ZN10DefManager27getHomeItemUnlockDefByIndexEi
undefined4 * DefManager::getHomeItemUnlockDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager23getHomeItemUnlockDefNumEv
undefined4 DefManager::getHomeItemUnlockDefNum()
{
  return 0;
}

// _ZN10DefManager18getHomeLevelDefNumEv
undefined4 DefManager::getHomeLevelDefNum()
{
  return 0;
}

// _ZN10DefManager12getHomeLvDefEi
uint DefManager::getHomeLvDef(int)
{
  return 0;
}

// _ZN10DefManager18getHomeMystiaclDefEi
int DefManager::getHomeMystiaclDef(int)
{
  return 0;
}

// _ZN10DefManager13getHomeNpcDefERSt6vectorI11HomeNpcInfoSaIS1_EEi
bool DefManager::getHomeNpcDef(std::vector<HomeNpcInfo, std::allocator<HomeNpcInfo> >&, int)
{
  return 0;
}

// _ZN10DefManager13getHomeNpcDefEii
int DefManager::getHomeNpcDef(int, int)
{
  return 0;
}

// _ZN10DefManager20getHomeNpcDefByIndexEii
int DefManager::getHomeNpcDefByIndex(int, int)
{
  return 0;
}

// _ZN10DefManager16getHomeNpcDefNumEv
undefined4 DefManager::getHomeNpcDefNum()
{
  return 0;
}

// _ZN10DefManager26getHomePackAwardDefByIndexEii
int DefManager::getHomePackAwardDefByIndex(int, int)
{
  return 0;
}

// _ZN10DefManager14getHomePackDefEi
undefined4 DefManager::getHomePackDef(int)
{
  return 0;
}

// _ZN10DefManager18getHomeProducerDefEi
uint DefManager::getHomeProducerDef(int)
{
  return 0;
}

// _ZN10DefManager25getHomeProducerDefByIndexEi
undefined4 * DefManager::getHomeProducerDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager21getHomeProducerDefNumEv
undefined4 DefManager::getHomeProducerDefNum()
{
  return 0;
}

// _ZN10DefManager15getHomeRanchDefEi
int DefManager::getHomeRanchDef(int)
{
  return 0;
}

// _ZN10DefManager17getHomeTabDefByIdEi
int * DefManager::getHomeTabDefById(int)
{
  return 0;
}

// _ZN10DefManager20getHomeTabDefByIndexEi
int DefManager::getHomeTabDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager16getHomeTabDefNumEv
int DefManager::getHomeTabDefNum()
{
  return 0;
}

// _ZN10DefManager20getHomeTraderDefByIdEi
int * DefManager::getHomeTraderDefById(int)
{
  return 0;
}

// _ZN10DefManager19getHomeTraderDefNumEv
int DefManager::getHomeTraderDefNum()
{
  return 0;
}

// _ZN10DefManager18getHorseAbilityDefEi
uint DefManager::getHorseAbilityDef(int)
{
  return 0;
}

// _ZN10DefManager9getHorsesEv
int * DefManager::getHorses()
{
  return 0;
}

// _ZN10DefManager12getHotkeyDefEi
uint DefManager::getHotkeyDef(int)
{
  return 0;
}

// _ZN10DefManager17getHotkeyDefByKeyEPKc
int DefManager::getHotkeyDefByKey(char const*)
{
  return 0;
}

// _ZN10DefManager13getIconLibDefEi
uint DefManager::getIconLibDef(int)
{
  return 0;
}

// _ZN10DefManager20getIconLibDefByIndexEi
undefined4 DefManager::getIconLibDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager26getItemDefAutoUseForeignIDEi
int DefManager::getItemDefAutoUseForeignID(int)
{
  return 0;
}

// _ZN10DefManager15getItemSkillDefEi
int DefManager::getItemSkillDef(int)
{
  return 0;
}

// _ZN10DefManager15getItemsByGroupEiRSt6vectorIiSaIiEE
bool DefManager::getItemsByGroup(int, std::vector<int, std::allocator<int> >&)
{
  return 0;
}

// _ZN10DefManager10getKeyNameEi
int DefManager::getKeyName(int)
{
  return 0;
}

// _ZN10DefManager14getMiniCoinDefEi
uint DefManager::getMiniCoinDef(int)
{
  return 0;
}

// _ZN10DefManager16getModsToLoadDefEi
int DefManager::getModsToLoadDef(int)
{
  return 0;
}

// _ZN10DefManager21getModsToLoadDefTableEv
int DefManager::getModsToLoadDefTable()
{
  return 0;
}

// _ZN10DefManager16getModsToLoadNumEv
int DefManager::getModsToLoadNum()
{
  return 0;
}

// _ZN10DefManager13getNpcPlotDefEi
uint DefManager::getNpcPlotDef(int)
{
  return 0;
}

// _ZN10DefManager20getNpcPlotDefByIndexEi
void DefManager::getNpcPlotDefByIndex(int)
{
  return;
}

// _ZN10DefManager16getNpcPlotDefNumEv
int DefManager::getNpcPlotDefNum()
{
  return 0;
}

// _ZN10DefManager13getNpcPlotIdsEv
int DefManager::getNpcPlotIds()
{
  return 0;
}

// _ZN10DefManager13getNpcShopDefEi
void DefManager::getNpcShopDef(int)
{
  return;
}

// _ZN10DefManager20getNpcShopDefByIndexEi
undefined4 DefManager::getNpcShopDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager16getNpcShopDefNumEv
int DefManager::getNpcShopDefNum()
{
  return 0;
}

// _ZN10DefManager13getNpcShopIdsEv
int * DefManager::getNpcShopIds()
{
  return 0;
}

// _ZN10DefManager13getNpcTaskDefEi
uint DefManager::getNpcTaskDef(int)
{
  return 0;
}

// _ZN10DefManager20getNpcTaskDefByIndexEi
void DefManager::getNpcTaskDefByIndex(int)
{
  return;
}

// _ZN10DefManager26getNpcTaskDefByIndexAnywayEi
uint DefManager::getNpcTaskDefByIndexAnyway(int)
{
  return 0;
}

// _ZN10DefManager16getNpcTaskDefNumEv
int DefManager::getNpcTaskDefNum()
{
  return 0;
}

// _ZN10DefManager13getNpcTaskIdsEv
int DefManager::getNpcTaskIds()
{
  return 0;
}

// _ZN10DefManager14getNpcTradeDefEi
uint DefManager::getNpcTradeDef(int)
{
  return 0;
}

// _ZN10DefManager24getOriginalBiomeArrayValEiiPKc
uint DefManager::getOriginalBiomeArrayVal(int, int, char const*)
{
  return 0;
}

// _ZN10DefManager21getOriginalOreDefByIdEi
int DefManager::getOriginalOreDefById(int)
{
  return 0;
}

// _ZN10DefManager14getPackGiftDefEi
void DefManager::getPackGiftDef(int)
{
  return;
}

// _ZN10DefManager22getPackGiftDefByItemIDEi
undefined4 DefManager::getPackGiftDefByItemID(int)
{
  return 0;
}

// _ZN10DefManager14getParticleDefEi
int * DefManager::getParticleDef(int)
{
  return 0;
}

// _ZN10DefManager21getParticleDefByIndexEi
int DefManager::getParticleDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager20getParticleDefByPathEPKc
int DefManager::getParticleDefByPath(char const*)
{
  return 0;
}

// _ZN10DefManager17getParticleDefNumEv
int DefManager::getParticleDefNum()
{
  return 0;
}

// _ZN10DefManager9getPetDefEiii
int DefManager::getPetDef(int, int, int)
{
  return 0;
}

// _ZN10DefManager16getPetDefByIndexEiii
undefined4 * DefManager::getPetDefByIndex(int, int, int)
{
  return 0;
}

// _ZN10DefManager12getPetDefNumEv
undefined4 DefManager::getPetDefNum()
{
  return 0;
}

// _ZN10DefManager14getPetEventDefEi
uint DefManager::getPetEventDef(int)
{
  return 0;
}

// _ZN10DefManager16getPetExploreDefEi
uint DefManager::getPetExploreDef(int)
{
  return 0;
}

// _ZN10DefManager23getPetExploreDefByIndexEi
undefined4 * DefManager::getPetExploreDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager19getPetExploreDefNumEv
undefined4 DefManager::getPetExploreDefNum()
{
  return 0;
}

// _ZN10DefManager22getPetSkillPackDefByIdEi
uint DefManager::getPetSkillPackDefById(int)
{
  return 0;
}

// _ZN10DefManager21getPetSkillPackDefNumEv
undefined4 DefManager::getPetSkillPackDefNum()
{
  return 0;
}

// _ZN10DefManager15getPetSkillsDefEi
uint DefManager::getPetSkillsDef(int)
{
  return 0;
}

// _ZN10DefManager22getPetSkillsDefByIndexEi
undefined4 * DefManager::getPetSkillsDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager18getPetSkillsDefNumEv
undefined4 DefManager::getPetSkillsDefNum()
{
  return 0;
}

// _ZN10DefManager18getPhysicsActorDefEi
int * DefManager::getPhysicsActorDef(int)
{
  return 0;
}

// _ZN10DefManager25getPhysicsActorDefByIndexEi
int DefManager::getPhysicsActorDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager21getPhysicsActorDefNumEv
int DefManager::getPhysicsActorDefNum()
{
  return 0;
}

// _ZN10DefManager21getPhysicsMaterialDefEi
int * DefManager::getPhysicsMaterialDef(int)
{
  return 0;
}

// _ZN10DefManager28getPhysicsMaterialDefByIndexEi
int DefManager::getPhysicsMaterialDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager24getPhysicsMaterialDefNumEv
int DefManager::getPhysicsMaterialDefNum()
{
  return 0;
}

// _ZN10DefManager27getPhysicsPartKeyDefByIndexEii
int DefManager::getPhysicsPartKeyDefByIndex(int, int)
{
  return 0;
}

// _ZN10DefManager21getPhysicsPartKeysNumEi
int DefManager::getPhysicsPartKeysNum(int)
{
  return 0;
}

// _ZN10DefManager25getPhysicsPartsConnectDefEiiii
int DefManager::getPhysicsPartsConnectDef(int, int, int, int)
{
  return 0;
}

// _ZN10DefManager32getPhysicsPartsConnectDefByIndexEi
uint DefManager::getPhysicsPartsConnectDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager28getPhysicsPartsConnectDefNumEv
undefined4 DefManager::getPhysicsPartsConnectDefNum()
{
  return 0;
}

// _ZN10DefManager18getPhysicsPartsDefEi
int DefManager::getPhysicsPartsDef(int)
{
  return 0;
}

// _ZN10DefManager25getPhysicsPartsDefByIndexEi
undefined4 DefManager::getPhysicsPartsDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager22getPhysicsPartsTypeDefEii
int DefManager::getPhysicsPartsTypeDef(int, int)
{
  return 0;
}

// _ZN10DefManager33getPhysicsPartsTypeDefWithPartsIdEi
undefined4 DefManager::getPhysicsPartsTypeDefWithPartsId(int)
{
  return 0;
}

// _ZN10DefManager11getPlantDefEi
uint DefManager::getPlantDef(int)
{
  return 0;
}

// _ZN10DefManager13getPlayActDefEi
int * DefManager::getPlayActDef(int)
{
  return 0;
}

// _ZN10DefManager20getPlayActDefByIndexEi
int DefManager::getPlayActDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager16getPlayActDefNumEv
int DefManager::getPlayActDefNum()
{
  return 0;
}

// _ZN10DefManager10getPlotDefEi
uint DefManager::getPlotDef(int)
{
  return 0;
}

// _ZN10DefManager16getProjectileDefEib
int DefManager::getProjectileDef(int, bool)
{
  return 0;
}

// _ZN10DefManager23getRandomDungeonSpawnerEP12ChunkRandGen
undefined4 DefManager::getRandomDungeonSpawner(ChunkRandGen*)
{
  return 0;
}

// _ZN10DefManager13getRandomNameEi
undefined4 DefManager::getRandomName(int)
{
  return 0;
}

// _ZN10DefManager18getRecordEffectDefEi
int * DefManager::getRecordEffectDef(int)
{
  return 0;
}

// _ZN10DefManager25getRecordEffectDefByIndexEi
int DefManager::getRecordEffectDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager21getRecordEffectDefNumEv
int DefManager::getRecordEffectDefNum()
{
  return 0;
}

// _ZN10DefManager13getRecycleDefEi
uint DefManager::getRecycleDef(int)
{
  return 0;
}

// _ZN10DefManager16getRoleActionNumEv
int DefManager::getRoleActionNum()
{
  return 0;
}

// _ZN10DefManager10getRoleDefEci
int DefManager::getRoleDef(char, int)
{
  return 0;
}

// _ZN10DefManager16getRuleOptionDefEi
uint DefManager::getRuleOptionDef(int)
{
  return 0;
}

// _ZN10DefManager15getScriptAPIDefEi
int * DefManager::getScriptAPIDef(int)
{
  return 0;
}

// _ZN10DefManager12getSignInDefEii
uint DefManager::getSignInDef(int, int)
{
  return 0;
}

// _ZN10DefManager11getSoundDefEi
int * DefManager::getSoundDef(int)
{
  return 0;
}

// _ZN10DefManager18getSoundDefByIndexEi
int DefManager::getSoundDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager14getSoundDefNumEv
int DefManager::getSoundDefNum()
{
  return 0;
}

// _ZN10DefManager12getStatusDefEi
uint DefManager::getStatusDef(int)
{
  return 0;
}

// _ZN10DefManager12getStringDefEi
int DefManager::getStringDef(int)
{
  return 0;
}

// _ZN10DefManager10getTaskDefEi
uint DefManager::getTaskDef(int)
{
  return 0;
}

// _ZN10DefManager21getTriggerActBySrcActEi
undefined4 DefManager::getTriggerActBySrcAct(int)
{
  return 0;
}

// _ZN10DefManager16getTriggerActDefEi
int DefManager::getTriggerActDef(int)
{
  return 0;
}

// _ZN10DefManager23getTriggerActDefByIndexEi
int DefManager::getTriggerActDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager19getTriggerActDefNumEv
undefined4 DefManager::getTriggerActDefNum()
{
  return 0;
}

// _ZN10DefManager17getTriggerEnumDefEi
int * DefManager::getTriggerEnumDef(int)
{
  return 0;
}

// _ZN10DefManager17getTriggerItemDefEi
int * DefManager::getTriggerItemDef(int)
{
  return 0;
}

// _ZN10DefManager18getTriggerParamDefEi
int * DefManager::getTriggerParamDef(int)
{
  return 0;
}

// _ZN10DefManager32getTriggerResourceTypeDefByIndexEi
int DefManager::getTriggerResourceTypeDefByIndex(int)
{
  return 0;
}

// _ZN10DefManager28getTriggerResourceTypeDefNumEv
int DefManager::getTriggerResourceTypeDefNum()
{
  return 0;
}

// _ZN10DefManager17getWildmanNameDefEi
int DefManager::getWildmanNameDef(int)
{
  return 0;
}

// _ZN10DefManager20getWildmanNameDefNumEv
undefined4 DefManager::getWildmanNameDefNum()
{
  return 0;
}

// _ZN10DefManager10isNpcTradeEi
undefined4 DefManager::isNpcTrade(int)
{
  return 0;
}

// _ZN10DefManager21reloadPhysicsActorCSVEPKc
int DefManager::reloadPhysicsActorCSV(char const*)
{
  return 0;
}

// _ZN10DefManager24reloadPhysicsMaterialCSVEPKc
int DefManager::reloadPhysicsMaterialCSV(char const*)
{
  return 0;
}

// _ZN10DefManager21reloadPhysicsPartsCSVEPKc
int DefManager::reloadPhysicsPartsCSV(char const*)
{
  return 0;
}

// _ZN10DefManager25reloadPhysicsPartsTypeCSVEPKc
int DefManager::reloadPhysicsPartsTypeCSV(char const*)
{
  return 0;
}

// _ZN10DefManager19removeCustomItemDefEiibi
void DefManager::removeCustomItemDef(int, int, bool, int)
{
  return;
}

// _ZN10DefManager22setCannotReadPathReadyEb
void DefManager::setCannotReadPathReady(bool)
{
  return;
}

// _ZN10DefManager20setCurAccordEnchantsEi
void DefManager::setCurAccordEnchants(int)
{
  return;
}
