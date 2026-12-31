/* class: BlockElectricResist */
#include "gen/game/BlockElectricResist.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "game/ClientActor.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "game/gt13_globals.h"

BlockElectricResist::BlockElectricResist()
{
}

// ---- ~BlockElectricResist @ 00da2f88
BlockElectricResist::~BlockElectricResist()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 ModelBlockMaterial::~ModelBlockMaterial(); 由 C++ 析构链自动执行, 不再显式重复调用.
}

// ---- getClassName @ 0x00da2ec8
int BlockElectricResist::getClassName() const
{
  return (int)(uintptr_t)"BlockElectricResist";
}

// ---- canProvidePower @ 00da2ed4
undefined4 BlockElectricResist::canProvidePower()
{
  return 1;
}

void BlockElectricResist::onBlockAdded(World* a1, WCoord const& a2)
{
  /* 原库先 updateAndPropagatePower(world,&pos), 再对六个邻接偏移逐一
     notifyWireNeighborsOfNeighborChange(world,&neighbor). */
  updateAndPropagatePower(a1, a2);
  static const int kNeighbor[6][3] = {
      {1, 0, 0}, {-1, 0, 0}, {0, 1, 0}, {0, -1, 0}, {0, 0, 1}, {0, 0, -1}};
  for (int i = 0; i < 6; i++) {
    WCoord c;
    c.x = a2.x + kNeighbor[i][0];
    c.y = a2.y + kNeighbor[i][1];
    c.z = a2.z + kNeighbor[i][2];
    notifyWireNeighborsOfNeighborChange(a1, c);
  }
  return;
}

void BlockElectricResist::onBlockRemoved(World* a1, WCoord const& a2, int, int)
{
  /* 先对六个邻接偏移逐一 notifyBlockSides, 再 updateAndPropagatePower, 最后六向 notifyWireNeighborsOfNeighborChange. */
  for (int i = 0; i < 6; i++) {
    WCoord neighbor;
    neighbor.x = a2.x + g_DirectionCoord[i * 3];
    neighbor.y = a2.y + g_DirectionCoord[i * 3 + 1];
    neighbor.z = a2.z + g_DirectionCoord[i * 3 + 2];
    a1->notifyBlockSides(reinterpret_cast<uintptr_t>(&neighbor), static_cast<int>(f0008_u32));
  }
  updateAndPropagatePower(a1, a2);
  for (int i = 0; i < 6; i++) {
    WCoord neighbor;
    neighbor.x = a2.x + g_DirectionCoord[i * 3];
    neighbor.y = a2.y + g_DirectionCoord[i * 3 + 1];
    neighbor.z = a2.z + g_DirectionCoord[i * 3 + 2];
    notifyWireNeighborsOfNeighborChange(a1, neighbor);
  }
  return;
}

void BlockElectricResist::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  uint32_t const dir = ((ClientActor *)(uintptr_t)player)->getCurPlaceDir();
  uint32_t const value = (uint32_t)((dir - 2u) < 2u) << 3;
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))((void *)world, &pos, (int32_t)value, 3);
}

undefined4 BlockElectricResist::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 00da341c
void BlockElectricResist::onNotify(World* world, WCoord const& pos, int)
{
  // 原库 onNotify 体只有一条 bl updateAndPropagatePower: r1/r2 未改动, 即把 World*/WCoord 原样下传.
  updateAndPropagatePower(world, pos);
}

undefined4 BlockElectricResist::outputStrongEnergy(World* p1, WCoord const& p2, DirectionType p3)
{
  /* 原库经本对象 vt[54] (类内即 outputWeakEnergy) 派发, 三个实参原样传递. */
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);
  return ((undefined4 (*)(uintptr_t, World *, WCoord const &, DirectionType))(*(uintptr_t *)(vt + thVSlot<0xd8>())))((uintptr_t)this, p1, p2, p3);
}

undefined4 BlockElectricResist::outputWeakEnergy(World* world, WCoord const& pos, DirectionType dir)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&); 同族 BananaSapling.cpp 已按同一偏移落地.
  uint32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  int32_t d = (int32_t)dir;
  if ((data & 8u) != 0)
  {
    d -= 2;
  }
  return ((uint32_t)d < 2u) ? (data & 7u) : 0u;
}

// ---- convertDataByRotate @ 00da2f34
undefined4 BlockElectricResist::convertDataByRotate(int arg1, int arg2)
{
  uint32_t uVar1 = 0;
  uVar1 = (arg1 & 8);
  if (((arg2 == 6) || (arg2 == 1)))
  {
    uVar1 = (uVar1 ^ 8);
  }
  else
    if (((arg2 & 0xfffffffbU) == 3))
    {
      uVar1 = (uVar1 ^ 8);
    }
  return (uVar1 | (arg1 & 7));
}

// ---- getBlockGeomID @ 0x00da2f10
int BlockElectricResist::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = 0;
  *arg2 = (uint)(uVar1 >> 0xf) << 1;
  return 1;
}

// ---- newObject @ 006c3758
int * BlockElectricResist::newObject()
{
  // 原库 operator new(0xa8) -> ModelBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockElectricResist();
}

void BlockElectricResist::notifyWireNeighborsOfNeighborChange(World* arg1, WCoord const& arg2)
{
  if (arg1 == 0) return;
  if (static_cast<int>(arg1->getBlockID(reinterpret_cast<uintptr_t>(&arg2))) !=
      static_cast<int>(f0008_u32)) {
    return;
  }
  arg1->notifyBlockSides(reinterpret_cast<uintptr_t>(&arg2), static_cast<int>(f0008_u32));
  for (int i = 0; i < 6; i++) {
    WCoord neighbor;
    neighbor.x = arg2.x + g_DirectionCoord[i * 3];
    neighbor.y = arg2.y + g_DirectionCoord[i * 3 + 1];
    neighbor.z = arg2.z + g_DirectionCoord[i * 3 + 2];
    arg1->notifyBlockSides(reinterpret_cast<uintptr_t>(&neighbor), static_cast<int>(f0008_u32));
  }
  return;
}

// ---- updateAndPropagatePower @ 00da30d8 ----
void BlockElectricResist::updateAndPropagatePower(World *world, WCoord const &pos)
{
  uint32_t const blockId = *thAt<0x8, uint32_t>(this);
  if (world->getBlockID(reinterpret_cast<uintptr_t>(&pos)) != blockId) {
    return;
  }
  uint32_t const data =
      static_cast<uint32_t>(world->getBlockData(reinterpret_cast<uintptr_t>(&pos)));
  uint32_t const dirBits = data & 7u;
  WCoord p1;
  WCoord p2;
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t extraBits = 0;
  if ((data & 8u) != 0u) {
    p1.x = pos.x + g_DirectionCoord[6];
    p1.y = pos.y + g_DirectionCoord[7];
    p1.z = pos.z + g_DirectionCoord[8];
    p2.x = pos.x + g_DirectionCoord[9];
    p2.y = pos.y + g_DirectionCoord[10];
    p2.z = pos.z + g_DirectionCoord[11];
    v1 = world->getIndirectPowerLevelTo(reinterpret_cast<uintptr_t>(&p1), 3);
    v2 = world->getIndirectPowerLevelTo(reinterpret_cast<uintptr_t>(&p2), 2);
    extraBits = data & 8u;
  } else {
    p1.x = pos.x + g_DirectionCoord[0];
    p1.y = pos.y + g_DirectionCoord[1];
    p1.z = pos.z + g_DirectionCoord[2];
    p2.x = pos.x + g_DirectionCoord[3];
    p2.y = pos.y + g_DirectionCoord[4];
    p2.z = pos.z + g_DirectionCoord[5];
    v1 = world->getIndirectPowerLevelTo(reinterpret_cast<uintptr_t>(&p1), 1);
    v2 = world->getIndirectPowerLevelTo(reinterpret_cast<uintptr_t>(&p2), 0);
  }
  int32_t const maxPower = (static_cast<int32_t>(v1) >= static_cast<int32_t>(v2))
                               ? static_cast<int32_t>(v1)
                               : static_cast<int32_t>(v2);
  uint32_t const newPower =
      (maxPower < 0) ? 0u : ((static_cast<uint32_t>(maxPower) & 0xfu) >> 1);
  if (dirBits == newPower) {
    return;
  }
  world->setBlockData(reinterpret_cast<uintptr_t>(&pos),
                      static_cast<int>(newPower | extraBits), 2);
  world->notifyBlock(reinterpret_cast<uintptr_t>(&p1), static_cast<int>(blockId), false);
  world->notifyBlock(reinterpret_cast<uintptr_t>(&p2), static_cast<int>(blockId), false);
  return;
}

static_assert(sizeof(BlockElectricResist_layout32) == 12, "sizeof mismatch for BlockElectricResist");
static_assert(offsetof(BlockElectricResist_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockElectricResist_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockElectricResist_layout32, _pad_0004) == 4, "offset mismatch");
