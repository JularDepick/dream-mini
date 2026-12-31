/* class: BlockEnchantTable */
#include "gen/game/BlockEnchantTable.h"
extern "C" int stub_func_0x00a37a0c(...);
extern "C" int stub_func_0x00a3795c(...);
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/EffectManager.h"
#include "gen/game/ModelBlockMaterial.h"
#include "game/ClientPlayer.h"

static int32_t iRam00da88f8 = 0;
static int32_t iRam00da8904 = 0;
static int32_t iRam00da89c0 = 0;
static int32_t iRam00da89c4 = 0;

// ---- 转写支撑层: 与原库 32 位布局一致, 字段一律按 (char *)基址 + 偏移 寻址 ----
typedef uintptr_t (*ui01_Fn)(...);
static uint8_t ui01_zero[0x800];
inline uint32_t &ui01_fldd(uintptr_t b, uintptr_t off) { return *reinterpret_cast<uint32_t *>((char *)b + off); }
template <typename T> inline T ui01_ptr(uint32_t &slot) { return (T)(uintptr_t)slot; }
template <typename T> struct ui01_pslot { uint32_t &s; T operator=(T v) { s = (uint32_t)(uintptr_t)v; return v; } };
template <typename T> inline ui01_pslot<T> ui01_pfldw(uint32_t &s) { ui01_pslot<T> r = {s}; return r; }
static inline float ui01_asf(uint32_t b) { float f; __builtin_memcpy(&f, &b, 4); return f; }
static inline float ui01_asf(int32_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(uint64_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(float f) { return f; }
static inline float ui01_asf(short b) { return ui01_asf((uint32_t)(uint16_t)b); }
static inline float ui01_asf(char b) { return ui01_asf((uint32_t)(uint8_t)b); }
static inline double ui01_asd(uint64_t b) { double d; __builtin_memcpy(&d, &b, 8); return d; }
static inline double ui01_asd(uint32_t b) { return ui01_asd((uint64_t)b); }
static inline double ui01_asd(double d) { return d; }
static inline double ui01_asd(int32_t b) { return ui01_asd((uint64_t)(uint32_t)b); }
static inline uint32_t ui01_fb(float f) { uint32_t b; __builtin_memcpy(&b, &f, 4); return b; }
static inline uint32_t ui01_fb(int v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(short v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(char v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(uintptr_t v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(double d) { uint32_t b; __builtin_memcpy(&b, &d, 4); return b; }
static inline uint64_t ui01_db(double d) { uint64_t b; __builtin_memcpy(&b, &d, 8); return b; }
static inline uint32_t ui01_w32(uint32_t v) { return v; }
static inline uint32_t ui01_w32(int32_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(uint64_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(float v) { return ui01_fb(v); }
static inline uint64_t ui01_w64(uint64_t v) { return v; }
static inline uint64_t ui01_w64(int64_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(uint32_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(int32_t v) { return (uint64_t)(int64_t)v; }
static inline int32_t ui01_idiv(int32_t a, int32_t b) { return b ? (int32_t)(a / b) : 0; }
static inline uint32_t ui01_uidiv(uint32_t a, uint32_t b) { return b ? (uint32_t)(a / b) : 0; }
static inline uint64_t ui01_idivmod(int32_t a, int32_t b) {
  int32_t q = b ? (int32_t)(a / b) : 0, r = b ? (int32_t)(a % b) : 0;
  return ((uint64_t)(uint32_t)r << 32) | (uint32_t)q; }
static inline uint64_t ui01_uidivmod(uint32_t a, uint32_t b) {
  uint32_t q = b ? (uint32_t)(a / b) : 0, r = b ? (uint32_t)(a % b) : 0;
  return ((uint64_t)r << 32) | q; }
static inline uint64_t ui01_ldivmod(int64_t a, int64_t b) { return (uint64_t)(b ? a / b : 0); }
static inline uint64_t ui01_uldivmod(uint64_t a, uint64_t b) { return b ? a / b : 0; }
static inline uint64_t ui01_lmul(uint64_t a, uint64_t b) { return a * b; }
static inline uint64_t ui01_llsl(uint64_t a, uint32_t b) { return a << (b & 63); }
static inline int32_t ui01_ulcmp(uint32_t a, uint32_t b) { return a < b ? -1 : (a > b ? 1 : 0); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号

// ---- BlockEnchantTable @ 00da89c8
BlockEnchantTable::BlockEnchantTable()
{
  ((void)0);
  return;
}

// ---- ~BlockEnchantTable @ 00da8908
BlockEnchantTable::~BlockEnchantTable()
{
  ((void)0);
  return;
}

// ---- getClassName @ 00da88f0
int BlockEnchantTable::getClassName() const
{
  return (int)((uintptr_t)iRam00da88f8);
}

// ---- getGeomName @ 00da88fc
int BlockEnchantTable::getGeomName()
{
  return (int)((uintptr_t)iRam00da8904);
}

// ---- onPlayRandEffect @ 00da8954
void BlockEnchantTable::onPlayRandEffect(World* p1, WCoord const& p2)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  int iVar1;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  if (*(ui01_Fn *)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x20) == *(ui01_Fn *)((uintptr_t)iRam00da89c0)) {
    iVar1 = ui01_fldd((uintptr_t)__b_p1, (0x16a) * 4);
  }
  else {
    iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 0x20)))(__b_p1);
  }
  iStack_18 = ui01_fldd((uintptr_t)__b_p2, (1) * 4) * 100;
  iStack_14 = ui01_fldd((uintptr_t)__b_p2, (2) * 4) * 100 + 0x32;
  iStack_1c = ui01_fldd((uintptr_t)__b_p2, 0) * 100 + 0x32;
  reinterpret_cast<EffectManager *>(iVar1)->playParticleEffect((char const *)(uintptr_t)((uintptr_t)iRam00da89c4), (*(WCoord *)(uintptr_t)(&iStack_1c)), 0x14, 0, 0, 0, 0x10, 0, (*(Ogre::ColorQuad *)(uintptr_t)(0xffffffff)), 0);
  return;
}

// ---- onTrigger @ 00da8938
undefined4 BlockEnchantTable::onTrigger(World* p1, WCoord const& p2, DirectionType v3, ClientPlayer* p4, Ogre::Vector3 const& p5)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)&p2;
  uintptr_t __b_v3 = (uintptr_t)&v3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)&p5;
  int iVar1;

  iVar1 = ((ui01_Fn)(*(void **)(ui01_fldd((uintptr_t)__b_p1, 0) + 8)))(__b_p1);
  if (iVar1 == 0) {
    reinterpret_cast<ClientPlayer *>(__b_p4)->notifyOpenWindow2Self((int32_t)(*(uint32_t *)((char *)thAt<0x8>(this))));
  }
  return (undefined4)(1);
}

// ---- newObject @ 006c5414
undefined4 BlockEnchantTable::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 operator new(0xa8), 随后就地构造并写回虚表.
  BlockEnchantTable *pObj = (BlockEnchantTable *)::operator new(0xa8);
  ::new ((void *)pObj) BlockEnchantTable();
  return (undefined4)(uintptr_t)(const void *)pObj;
}

static_assert(sizeof(BlockEnchantTable_layout32) == 4, "sizeof mismatch for BlockEnchantTable");
static_assert(offsetof(BlockEnchantTable_layout32, f0000_vfptr) == 0, "offset mismatch");
