/* class: BlockClaw */
#include "gen/game/BlockClaw.h"
#include "gen/game/VehicleWorld.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"

// ---- BlockClaw @ 0x00d9d0d0 ----
BlockClaw::BlockClaw() : ModelBlockMaterial()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在构造入口自行布置 vptr, 此处按语义保留槽值.
  f00a8_u32 = 0;
  return;
}

// ---- ~BlockClaw @ 0x00d9ce5c ----
BlockClaw::~BlockClaw()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 0x00d9d194
// 先调 BlockMaterial::init; 无渲染物化开关置位时跳过; 否则以方块定义名拼 "_on"/"_off"
// 两段后缀各建一次渲染材质, 结果分别存入 +0xa4 / +0xa8.
void BlockClaw::init(int arg1)
{
  BlockMaterial::init(arg1);
  if (BlockMaterial::m_LoadOnlyLogic != 0)
  {
    return;
  }
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const gameMod = reinterpret_cast<GameMod *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  char const *const baseName = reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb0))));
  char buf[256];
  snprintf(buf, sizeof(buf), "%s%s", baseName, "_on");
  f00a4_u32 = static_cast<uint32_t>(mgr->createRenderMaterial(
      buf, gameMod, 1, static_cast<BlockDrawType>(0), 0, 0));
  snprintf(buf, sizeof(buf), "%s%s", baseName, "_off");
  f00a8_u32 = static_cast<uint32_t>(mgr->createRenderMaterial(
      buf, gameMod, 1, static_cast<BlockDrawType>(0), 0, 0));
}

// ---- getClassName @ 0x00d9ce1c
int BlockClaw::getClassName() const
{
  return (int)(uintptr_t)"BlockClaw";
}

// ---- getGeomName @ 0x00d9ce28
int BlockClaw::getGeomName()
{
  return (int)(uintptr_t)"absorb_claws";
}

void BlockClaw::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}


// ---- hasContainer @ 0x00d9ce34 ----
undefined4 BlockClaw::hasContainer()
{
  return 1;
}


// ---- createContainer @ 0x00d9ce44 ----
undefined4 BlockClaw::createContainer(World*, WCoord const&)
{
  return 0;
}


// ---- onPlayRandEffect @ 0x00d9ce48 ----
void BlockClaw::onPlayRandEffect(World* arg1, WCoord const& arg2)
{
  return;
  return;
}


// ---- onBlockAdded @ 0x00d9ce38 ----
void BlockClaw::onBlockAdded(World* arg1, WCoord const& arg2)
{
  return;
  return;
}


// ---- onBlockRemoved @ 0x00d9ce3c ----
void BlockClaw::onBlockRemoved(World* arg1, WCoord const& arg2, int arg3, int arg4)
{
  return;
  return;
}

undefined4 BlockClaw::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库按奇偶取相邻值: 偶数取 dir+1, 奇数取 dir-1.
  uint32_t d = (uint32_t)arg3;
  return (undefined4)(((d & 1u) != 0) ? d - 1u : d + 1u);
}

undefined4 BlockClaw::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockClaw::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}


// ---- canAttachedToMecha @ 0x00d9ce40 ----
undefined4 BlockClaw::canAttachedToMecha(int, DirectionType, int, int)
{
  return 1;
}

undefined4 BlockClaw::convertDirToData(int arg1, int arg2)
{
  return (undefined4)arg1;
}

undefined4 BlockClaw::newObject()
{
  return (undefined4)0;
}


// ---- onNotifyVehicleWorld @ 0x00d9d0f0 ----
void BlockClaw::onNotifyVehicleWorld(VehicleWorld* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}


// ---- onNotifyWorld @ 0x00d9d0f4 ----
void BlockClaw::onNotifyWorld(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

// ---- onTriggerVehicleWorld @ 0x00d9d0f8 ----
undefined4 BlockClaw::onTriggerVehicleWorld(VehicleWorld* arg1, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  /* 原库对 VehicleWorld::isRemoteMode 做推测去虚化, 两支分支等价于取远程模式标志. */
  return (undefined4)arg1->isRemoteMode();
}

// ---- onTriggerWorld @ 0x00d9d120
void BlockClaw::onTriggerWorld(World* a1, WCoord const& a2, DirectionType a3, ClientPlayer* a4, Ogre::Vector3 const& a5)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x8>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

static_assert(sizeof(BlockClaw_layout32) == 172, "sizeof mismatch for BlockClaw");
static_assert(offsetof(BlockClaw_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockClaw_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockClaw_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockClaw_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockClaw_layout32, _pad_0018) == 24, "offset mismatch");
