#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/game/BlockMaterial.h"
#include "game/World.h"
#include "game/ClientPlayer.h"
#include "BlockFlag.h"

/* 原库 getBlockGeomID 的快路径判据: 分段的 vt[5] 槽正好落在 Section::getBlock 上.
 * 槽里存的是 Thumb 位 (+1) 的代码地址, 这里按同名符号取同一个落点做身份比较. */
extern "C" void g16SectionGetBlockEntry() __asm__("_ZN7Section8getBlockEiii");

// ---- BlockFlag @ 006c334c  (_ZN9BlockFlag9newObjectEv)
int *BlockFlag::newObject()
{
  /* 原库: operator new(0xa8) 后原地以基类构造 + 自身虚表构造本类. */
  return (int *)(uintptr_t) new BlockFlag();
}

// ---- BlockFlag @ 006c2210  (_ZN9BlockFlagC1Ev)
BlockFlag::BlockFlag() {}

// ---- ~BlockFlag @ 00dab664  (_ZN9BlockFlagD1Ev)
BlockFlag::~BlockFlag()
{
  /* 原库只把 vptr 置回自身表后链到 ModelBlockMaterial 析构. */
}

// ---- getClassName @ 00dab630  (_ZNK9BlockFlag12getClassNameEv)
int BlockFlag::getClassName() const { return (int)(uintptr_t) "BlockFlag"; }

// ---- getGeomName @ 00dab63c  (_ZN9BlockFlag11getGeomNameEv)
int BlockFlag::getGeomName() { return (int)(uintptr_t) "flag"; }

// ---- onBlockAdded @ 00dab6fc  (_ZN9BlockFlag12onBlockAddedEP5WorldRK6WCoord)
void BlockFlag::onBlockAdded(World *w1, WCoord const &p2)
{
  /* 原库这一槽是纯转调 (bl BlockMaterial::onBlockAdded), 实参原样带过去. */
  BlockMaterial::onBlockAdded(w1, p2);
}

// ---- onBlockPlacedBy @ 00dab648  (_ZN9BlockFlag15onBlockPlacedByEP5WorldRK6WCoordP11ClientPlayer)
void BlockFlag::onBlockPlacedBy(World *w1, WCoord const &p2, ClientPlayer *p3)
{
  /* 原库先取玩家的"自由站立朝向", 再用它把方块数据写成 2 (World 虚槽 +0x50 = setBlockData). */
  uint dir = p3->getFreeStandPlaceDir(0, 0, 0, 0);
  w1->setBlockData((uintptr_t)&p2, (int)dir, 2);
}

// ---- onTrigger @ 00dab704  (_ZN9BlockFlag9onTriggerEP5WorldRK6WCoord13DirectionTypeP11ClientPlayerRKN4Ogre7Vector3E)
undefined4 BlockFlag::onTrigger(World *w1, WCoord const &p2, DirectionType d3, ClientPlayer *p4,
                                Ogre::Vector3 const &v5)
{
  (void)v5;
  /* 原库把点击位置向量换成一份全零的 12 字节栈上局部量再转给基类, 玩家指针与朝向照旧.
   * 这里同样用栈上临时量, 位置与量级都和原库对齐 (不是 .rodata 里的常量). */
  unsigned char zeroVec3[12] = {0};
  return BlockMaterial::onTrigger(w1, p2, d3, p4,
                                  reinterpret_cast<Ogre::Vector3 const &>(zeroVec3));
}

// ---- getBlockGeomID @ 00dab6a0  (_ZN9BlockFlag14getBlockGeomIDEPiS0_P11BaseSectionRK6WCoord)
int BlockFlag::getBlockGeomID(int *p1, int *p2, BaseSection *p3, WCoord const &p4)
{
  /* 原库按 32 位取坐标三轴, 顺序是 (x, y, z) = p4[0..2]. */
  int32_t const *c = (int32_t const *)(const void *)&p4;
  int32_t x = c[0];
  int32_t y = c[1];
  int32_t z = c[2];

  uint16_t const *cell;
  uintptr_t slot = *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(p3) + 0x14);
  if (slot == (uintptr_t)&g16SectionGetBlockEntry) {
    /* 分段没有覆写 getBlock: 直接读它 0x18 槽上的格值表, 表为空时退到对象内 0x94 的内联表.
     * 下标 = ((y << 8) | (z << 4) | x), 每个格值 2 字节. */
    uintptr_t table = *reinterpret_cast<uintptr_t *>((char *)p3 + 0x18);
    uintptr_t idx = (uintptr_t)(int32_t)((uint32_t)y << 8 | (uint32_t)z << 4 | (uint32_t)x);
    if (table == 0)
      cell = reinterpret_cast<uint16_t const *>((char *)p3 + 0x94);
    else
      cell = reinterpret_cast<uint16_t const *>(table + (idx << 1));
  } else {
    /* 慢路径按原库 ABI 直接过虚槽: r0 = 分段, r1..r3 = 三轴, 返回的是格值指针 (不是格值).
     * 基类把这一槽登记成返回 int, 直接按成员调用来会截断指针, 所以这里按函数指针调. */
    typedef uint16_t const *(*GetBlockCell)(void *, int32_t, int32_t, int32_t);
    cell = reinterpret_cast<GetBlockCell>(slot)(p3, x, y, z);
  }

  uint16_t v = *cell;
  *p1 = 0;
  /* 原库按格值高 4 位算几何变体高度: (45 * n) / 2 + 6. */
  *p2 = (int)((45 * (int32_t)(v >> 12)) / 2 + 6);

  return 1;
}
