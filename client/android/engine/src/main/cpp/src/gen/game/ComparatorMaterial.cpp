/* class: ComparatorMaterial */
#include "gen/game/ComparatorMaterial.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "gen/game/WCoord.h"
#include "gen/game/WorldContainerMgr.h"

ComparatorMaterial::ComparatorMaterial()
{
}

// ---- ~ComparatorMaterial @ 00da4c1c ----
ComparatorMaterial::~ComparatorMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BlockElectricUnit::~BlockElectricUnit();
  return;
}

// ---- getClassName @ 0x00da4b70
int ComparatorMaterial::getClassName() const
{
  return (int)(uintptr_t)"ComparatorMaterial";
}

// ---- getGeomName @ 0x00da4b90
int ComparatorMaterial::getGeomName()
{
  return (int)(uintptr_t)"comparator";
}

void ComparatorMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- hasContainer @ 00da4b7c
undefined4 ComparatorMaterial::hasContainer()
{
  return 1;
}

undefined4 ComparatorMaterial::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- blockTick @ 00da5458 ----
void ComparatorMaterial::blockTick(World *world, WCoord const &pos)
{
  // 原库尾调 comparatorChange(World*, WCoord const&), 反编译体省略透传参数.
  comparatorChange(world, pos);
  return;
}

void ComparatorMaterial::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
  /* 原库先转调 BlockMaterial::onBlockRemoved; 世界容器管理器非空时销毁该格容器; 最后通知输出方块. */
  BlockMaterial::onBlockRemoved(a1, a2, a3, a4);
  WorldContainerMgr *mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  if (mgr != 0) {
    mgr->destroyContainer(a2);
  }
  notifyOutputBlocks(a1, a2);
  return;
}

undefined4 ComparatorMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 ComparatorMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- getTickRate @ 00da4b9c
undefined4 ComparatorMaterial::getTickRate(int arg1)
{
  return 2;
}

uint ComparatorMaterial::isGettingInput(World*, WCoord const&, int)
{
  return (uint)0;
}

int ComparatorMaterial::getInputStrength(World*, WCoord const&, int)
{
  return (int)0;
}

// ---- canOutputPower @ 00da4b84
undefined1 ComparatorMaterial::canOutputPower(int arg1)
{
  return ((uint32_t)((arg1 & 0xf)) >> (uint32_t)(3));
}

undefined4 ComparatorMaterial::getOutputPowerStrength(World*, WCoord const&, int)
{
  return (undefined4)0;
}

void ComparatorMaterial::updateOnNeighborChange(World* arg0, WCoord const& arg1, int arg2)
{
  BlockElectricUnit::updateOnNeighborChange(arg0, arg1, arg2);
}

// ---- getDelayTicks @ 00da4b80
undefined4 ComparatorMaterial::getDelayTicks(int arg1)
{
  return 2;
}

// ---- getActiveID @ 00da4ba0
undefined4 ComparatorMaterial::getActiveID()
{
  return (*(unsigned int *)((char *)thAt<0x8>(this)));
}

// ---- getIdleID @ 00da4ba4
undefined4 ComparatorMaterial::getIdleID()
{
  return (*(unsigned int *)((char *)thAt<0x8>(this)));
}

// ---- getNumSwitch @ 00da4b8c
undefined4 ComparatorMaterial::getNumSwitch()
{
  return (undefined4)4;
}

bool ComparatorMaterial::checkInputOutputChange(World*, WCoord const&, int, int*)
{
  return (bool)0;
}

undefined4 ComparatorMaterial::comparatorChange(World* a1, WCoord const& a2)
{
  /* 读取当前方块数据并检查输入输出变化, 按第 3 位功率状态改写数据, 最后通知输出方块. */
  int data = a1->getBlockData(reinterpret_cast<uintptr_t>(&a2));
  int output = 0;
  if (!checkInputOutputChange(a1, a2, data, &output)) {
    return 0;
  }
  if ((data & 8) == 0) {
    if (output >= 1) {
      data |= 8;
      a1->setBlockData(reinterpret_cast<uintptr_t>(&a2), data, 2);
    }
  } else if (output == 0) {
    data &= ~8;
    a1->setBlockData(reinterpret_cast<uintptr_t>(&a2), data, 2);
  }
  notifyOutputBlocks(a1, a2);
  return 0;
}

// ---- newObject @ 006c4ee4 ----
int * ComparatorMaterial::newObject()
{
  // 原库按 0xfc 字节分配后调 BlockElectricUnit::BlockElectricUnit() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new ComparatorMaterial();
}

static_assert(sizeof(ComparatorMaterial_layout32) == 368, "sizeof mismatch for ComparatorMaterial");
static_assert(offsetof(ComparatorMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ComparatorMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ComparatorMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ComparatorMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ComparatorMaterial_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(ComparatorMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ComparatorMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ComparatorMaterial_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(ComparatorMaterial_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(ComparatorMaterial_layout32, _pad_00a9) == 169, "offset mismatch");
static_assert(offsetof(ComparatorMaterial_layout32, _pad_00b0) == 176, "offset mismatch");
