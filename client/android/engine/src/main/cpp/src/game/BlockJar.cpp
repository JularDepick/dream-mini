#include "prelude.h"
#include "cm_rt.h"
#include "stubs.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/game/ChunkRandGen.h"
#include "gen/game/BaseSection.h"
#include "gen/game/BlockMaterial.h"
#include "game/World.h"
#include "BlockJar.h"

static_assert(sizeof(BlockJar_layout32) == 0xc, "BlockJar 自身只到 0x8 槽; 基类 ModelBlockMaterial 覆盖到 0xa8");
static_assert(offsetof(BlockJar_layout32, f0008_blockID) == 0x8, "方块 id 槽偏移");

/* 原库 WorldContainerMgr::generateChestItems 是静态落点 (镜像里 r0 就是出参向量地址, 没有
 * this 槽); gen 头把它登记成非静态成员, 这里按原库符号名另开一处 extern "C" 桥接, 形参
 * 位置与 r0..r3 逐一对应, 不动 gen 侧声明. */
extern "C" void g15GenerateChestItems(void *vec, int nBlockID, void *pRandGen, int nSelect)
    __asm__("_ZN17WorldContainerMgr18generateChestItemsERSt6vectorI16GenerateItemDescSaIS1_EEiP12ChunkRandGeni");

/* 落地实体: 原库本体 740 字节 (0x00727860) 未还原, 与 gen 侧同名成员一致按空实现处理.
 * 必须在本处给出定义点, 因为本工程 libc++ 的 std::vector 形参会得到
 * NSt6__ndk1... 的符号串, 与 原库 libstdc++ 的 SaI... 不同, 改签名无法对齐原库名. */
extern "C" void g15GenerateChestItems(void *vec, int nBlockID, void *pRandGen, int nSelect)
{
  (void)vec;
  (void)nBlockID;
  (void)pRandGen;
  (void)nSelect;
}

/* 原库出参向量就地开在栈上: begin@0 / end@4 / cap@8 三个 4 字节指针槽 (32 位镜像口径). */
struct G15ItemVector32
{
  uint32_t begin;
  uint32_t end;
  uint32_t cap;
};

/* 出参向量的元素 (原库循环步长 0xc): id@0 / count@4 / 余一字节本函数不读. */
struct G15ItemDesc32
{
  int32_t nID;
  int32_t nCount;
  int32_t nUnk;
};

/* 原库 BlockGeomTemplate::getMeshCount 是命名空间函数, 但真实落点把几何模板对象放在 r0
 * 里传入 (镜像 0x00781e10); gen 侧登记成无参, 这里按原库符号名桥接, 只在 r0 传接收者. */
extern "C" int g15GetMeshCount(uint32_t nTemplate) __asm__("_ZN17BlockGeomTemplate12getMeshCountEv");

/* ---- 字段访问器 ---- */
uint32_t &BlockJar::m_nBlockID() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<BlockJar *>(this) + 0x8);
}
uint32_t &BlockJar::m_nGeomTemplate() const
{
  return *reinterpret_cast<uint32_t *>((char *)const_cast<BlockJar *>(this) + 0x14);
}

// ---- BlockJar @ 006c31c0  (_ZN7BlockJar9newObjectEv)
BlockJar *BlockJar::newObject()
{
  /* 原库: operator new(0xa8) 后原地构造本类 (构造被内联进 newObject, 无独立符号). */
  return new BlockJar();
}

// ---- 内联构造  (_ZN7BlockJarC1Ev)
BlockJar::BlockJar() {}

// ---- ~BlockJar @ 00dc2314  (_ZN7BlockJarD1Ev)
BlockJar::~BlockJar()
{
  /* 原库只把 vptr 置回自身表后链到 ModelBlockMaterial::~ModelBlockMaterial. */
}

// ---- getClassName @ 00dc205c  (_ZN7BlockJar12getClassNameEv)
int BlockJar::getClassName() const { return (int)(uintptr_t) "BlockJar"; }

// ---- getSelectMethod @ 00dc20a4  (_ZN7BlockJar15getSelectMethodEv)
bool BlockJar::getSelectMethod()
{
  /* 原库: 方块 id 等于 847 或 747 时才走可选中分支 (两个 id 差 100). */
  uint32_t id = m_nBlockID();
  return id == 847u || id == 747u;
}

// ---- getPlaceBlockData @ 00dc2080  (_ZN7BlockJar17getPlaceBlockDataEP5WorldRK6WCoord13DirectionTypefffj)
undefined4 BlockJar::getPlaceBlockData(World *w1, WCoord const &p2, DirectionType d3, float f4,
                                       float f5, float f6, int n7)
{
  (void)d3;
  (void)f4;
  (void)f5;
  (void)f6;
  (void)n7;
  /* 原库把世界 0x88/0x8c 两个槽拼成一个 64 位种子再转 getInitialDataOnPlaced:
   * 低半 = (hi << 12) ^ lo, 高半 = hi >> 20. */
  uint32_t hi = w1->fld_0x8c_u32();
  uint32_t lo = (hi << 12) ^ w1->fld_0x88_u32();
  uint64_t key = ((uint64_t)(hi >> 20) << 32) | (uint64_t)lo;
  return getInitialDataOnPlaced((long long)key, p2);
}

// ---- getInitialDataOnPlaced @ 00dc20d0  (_ZN7BlockJar22getInitialDataOnPlacedExRK6WCoord)
undefined4 BlockJar::getInitialDataOnPlaced(long long key1, WCoord const &p2)
{
  G14Coord3 const &c = g14Coord(p2);
  uint32_t lo = (uint32_t)key1;
  uint32_t hi = (uint32_t)((uint64_t)key1 >> 32);
  /* 原库对三轴坐标各做一次 (符号扩展到 64 位后异或种子) 的 64 位连乘, 结果当随机种子. */
  uint64_t m = g14_lmul64((uint32_t)c.x ^ lo, (uint32_t)((int32_t)c.x >> 31) ^ hi,
                          (uint32_t)c.y ^ lo, (uint32_t)((int32_t)c.y >> 31) ^ hi);
  m = g14_lmul64((uint32_t)m, (uint32_t)(m >> 32), (uint32_t)c.z ^ lo,
                 (uint32_t)((int32_t)c.z >> 31) ^ hi);
  ChunkRandGen rng;
  rng.setSeed64((long long)m);
  rng._dorand48();
  /* 原库取随机器 0x2/0x4 两个 16 位槽拼 32 位, 再对 3 取余 (__aeabi_uidivmod 的余数). */
  uint32_t v = ((uint32_t)rng.f0004_u16 << 16) | (uint32_t)rng.f0002_u16;
  return g14UdivmodRem(v, 3u);
}

// ---- getProtoBlockGeomID @ 00dc20c4  (_ZN7BlockJar19getProtoBlockGeomIDEPiS0_)
int BlockJar::getProtoBlockGeomID(int *p1, int *p2)
{
  /* 原库 r0 另返 1; 基类把该槽登记成 void, 覆写签名随基类. */
  *p1 = 0;
  *p2 = 2;

  return 1;
}

// ---- getBlockGeomID @ 00dc2214  (_ZN7BlockJar14getBlockGeomIDEPiS0_P11BaseSectionRK6WCoord)
int BlockJar::getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4)
{
  G14Coord3 const &c = g14Coord(p4);
  /* 原库 getBlock(区域) 的落点是该格方块数据指针 (ldrh 取低 16 位), 高 4 位既是网格编号. */
  uint32_t data = (uint32_t)*(uint16_t const *)(uintptr_t)(uint32_t)*(uint16_t const *)p3->getBlock(c.x, c.y, c.z);
  uint32_t mesh = data >> 12;
  *p1 = (int)mesh;
  /* 网格编号越界 (>= 模板网格数) 时归 0; 第二出参恒 2 (箱体几何号). */
  if (g15GetMeshCount(m_nGeomTemplate()) <= (int)mesh)
    *p1 = 0;
  *p2 = 2;

  return 1;
}

// ---- dropBlockAsItem @ 00dc2148  (_ZN7BlockJar15dropBlockAsItemEP5WorldRK6WCoord9BLOCK_MINE_TYPEf)
void BlockJar::dropBlockAsItem(World *w1, WCoord const &p2, int n3, BLOCK_MINE_TYPE m4, float f5)
{
  (void)n3;
  if (m4 == 0)
    return;
  /* 只有掷点不超过概率阈值才真正掉东西 (__aeabi_fcmpgt 判 !(r > f5)). */
  float r = __asf((uint32_t)GenRandomFloat());
  if (r > f5)
    return;

  G15ItemVector32 items;
  items.begin = 0;
  items.end = 0;
  items.cap = 0;
  g15GenerateChestItems(&items, (int)m_nBlockID(), 0, (int)(getSelectMethod() ? 1u : 0u));

  if (items.end != items.begin) {
    uint32_t n = (items.end - items.begin) / (uint32_t)sizeof(G15ItemDesc32);
    for (uint32_t i = 0; i < n; ++i) {
      G15ItemDesc32 const &d =
          *reinterpret_cast<G15ItemDesc32 const *>((uintptr_t)(items.begin + i * sizeof(G15ItemDesc32)));
      BlockMaterial::doDropItem(w1, p2, d.nID, d.nCount, 0);
    }
  }
  /* 原库循环结束后按元素首址 delete 出参向量的缓冲 (向量的 begin 槽). */
  if (items.begin != 0)
    ::operator delete((void *)(uintptr_t)items.begin);
}
