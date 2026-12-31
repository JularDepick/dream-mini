/* class: BlockElectricInterpreter */
#include "gen/game/BlockElectricInterpreter.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/BlockTickMgr.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "gen/game/InterpreterUnitContainer.h"

static int32_t iTiWorldContainer = 0;
static int32_t iTiInterpreterUnitContainer = 0;

BlockElectricInterpreter::BlockElectricInterpreter()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
}

// ---- ~BlockElectricInterpreter @ 00da6c2c
BlockElectricInterpreter::~BlockElectricInterpreter()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 BlockElectricUnit::~BlockElectricUnit(); 由 C++ 析构链自动执行, 不再显式重复调用.
}

// ---- getClassName @ 0x00da6bfc
int BlockElectricInterpreter::getClassName() const
{
  return (int)(uintptr_t)"BlockElectricInterpreter";
}

void BlockElectricInterpreter::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

undefined4 BlockElectricInterpreter::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockElectricInterpreter::blockTick(World* arg0, WCoord const& arg1)
{
  BlockMaterial::blockTick(arg0, arg1);
}

void BlockElectricInterpreter::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  BlockMaterial::onBlockPlacedBy(world, pos, player);
  WorldContainerMgr* const mgr = reinterpret_cast<WorldContainerMgr*>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  uintptr_t const container = static_cast<uintptr_t>(mgr->getContainer(pos));
  if (container != 0) {
    InterpreterUnitContainer* const cast = reinterpret_cast<InterpreterUnitContainer*>(__dynamic_cast(
        reinterpret_cast<void*>(container),
        *(uint32_t*)(uintptr_t)&iTiWorldContainer,
        *(uint32_t*)(uintptr_t)&iTiInterpreterUnitContainer, 0));
    if (cast != 0) {
      cast->connectAll();
    }
  }
  BlockTickMgr* const tickMgr = reinterpret_cast<BlockTickMgr*>(
      static_cast<uintptr_t>(world->getBlockTickMgr()));
  tickMgr->scheduleBlockUpdate(pos, *thAt<8, int32_t>(this), 2, 0);
}

undefined4 BlockElectricInterpreter::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockElectricInterpreter::updateOnNeighborChange(World* arg0, WCoord const& arg1, int arg2)
{
  BlockRadioBase::updateOnNeighborChange(arg0, arg1, arg2);
}

// ---- newObject @ 006c4fc0
int * BlockElectricInterpreter::newObject()
{
  // 原库 operator new(0xfc) -> BlockElectricUnit 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockElectricInterpreter();
}

static_assert(sizeof(BlockElectricInterpreter_layout32) == 228, "sizeof mismatch for BlockElectricInterpreter");
static_assert(offsetof(BlockElectricInterpreter_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockElectricInterpreter_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockElectricInterpreter_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(BlockElectricInterpreter_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(BlockElectricInterpreter_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockElectricInterpreter_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockElectricInterpreter_layout32, _pad_00c8) == 200, "offset mismatch");
