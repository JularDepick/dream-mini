/* class: BlockModelEditor */
#include "gen/game/BlockModelEditor.h"
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"
#include "game/g15_globals.h"
#include "gen/game/ContainerFullyCustomModel.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/WorldContainer.h"
#include "game/cm_rt.h"
#include "game/ClientPlayer.h"
#include "game/PlayerControl.h"
#include "gen/net/netrt_globals.h"
#include "ogre/core/OgreSingleton.h"
#include "common/stubs.h"
#include <cstdio>
#include <sstream>
#include <string>

// ---- BlockModelEditor @ 006ce99c
BlockModelEditor::BlockModelEditor()
{
  /* 原库体只有基类构造转调与 vptr 改写, 均属语言级隐式行为. */
  *thAt<0xa8, undefined4>(this) = 0;
}

BlockModelEditor::~BlockModelEditor()
{
}

// ---- init @ 0x006ce9bc ----
void BlockModelEditor::init(int n1)
{
  ModelBlockMaterial::init(n1);
  uint32_t const def = *thAt<0xc, uint32_t>(this);
  char const *const geomName = reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(static_cast<uintptr_t>(def)) + 0xb4)));
  char nameBuf[260];
  std::snprintf(nameBuf, sizeof nameBuf, "%s_on", geomName);
  uint32_t const renderCls = *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(static_cast<uintptr_t>(def)) + 0x1c4);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  f00a8_u32 = static_cast<uint32_t>(mgr->createRenderMaterial(
      nameBuf, reinterpret_cast<GameMod *>(static_cast<uintptr_t>(renderCls)), 1,
      static_cast<BlockDrawType>(0), 0, nullptr));
}

// ---- getClassName @ 0x006ce4b8
int BlockModelEditor::getClassName() const
{
  return (int)(uintptr_t)"BlockModelEditor";
}

// ---- createBlockMesh @ 006cea68
void BlockModelEditor::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  // 原库仅把实参转交 ModelBlockMaterial::createBlockMesh, 反编译体省略了透传参数.
  ModelBlockMaterial::createBlockMesh(arg1, arg2, arg3);
  return;
}

void BlockModelEditor::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

// ---- isOpaqueCube @ 006ce4c4
undefined4 BlockModelEditor::isOpaqueCube()
{
  return 0;
}

// ---- getRenderType @ 006ce4d0
undefined4 BlockModelEditor::getRenderType()
{
  return 3;
}

// ---- hasContainer @ 006ce4d4
undefined4 BlockModelEditor::hasContainer()
{
  return 1;
}

void BlockModelEditor::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
  /* 原库先转调 BlockMaterial::onBlockRemoved; 再看世界容器管理器在 &pos 上的容器:
     非空且 __dynamic_cast 到目标容器类型成功时调 destroyContainer(&pos), 并调 deleteFCMFile. */
  BlockMaterial::onBlockRemoved(a1, a2, a3, a4);
  WorldContainerMgr *mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  const int c = mgr->getContainer(a2);
  uintptr_t const casted = __dynamic_cast(reinterpret_cast<void *>(static_cast<uintptr_t>(c)),
                     *(uint32_t *)(uintptr_t)&g15TiModelEditorSource,
                     *(uint32_t *)(uintptr_t)&g15TiModelEditorTarget, 0);
  if (casted != 0) {
    mgr = reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
    mgr->destroyContainer(a2);
      reinterpret_cast<ContainerFullyCustomModel *>(casted)->deleteFCMFile();
  }
  return;
}

// ---- onBlockPlacedBy @ 0x006ce618 ----
void BlockModelEditor::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  /* 玩家非空时取世界容器管理器在该坐标上的容器, 动态转到自定义模型容器复用;
     没有则按玩家放置朝向新建容器并挂进管理器. 宿主玩家存在时上报一条统计:
     第 7 段为世界编号 (世界 +0x8 的 64 位整数) 的十进制串. */
  if (a3 == 0) {
    return;
  }
  WorldContainerMgr *mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  int const container = mgr->getContainer(a2);
  uintptr_t fcm = 0;
  if (container != 0) {
    fcm = __dynamic_cast(reinterpret_cast<void *>(static_cast<uintptr_t>(container)),
        *(uint32_t *)(uintptr_t)&g15TiModelEditorSource,
        *(uint32_t *)(uintptr_t)&g15TiModelEditorTarget, 0);
  }
  if (fcm == 0) {
    int const dir = static_cast<int>(a3->getCurPlaceDir());
    ContainerFullyCustomModel *const obj = new ContainerFullyCustomModel(a2, dir, false);
    mgr = reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
    mgr->spawnContainer(reinterpret_cast<WorldContainer *>(obj), true);
    fcm = reinterpret_cast<uintptr_t>(obj);
  }
  PlayerControl *const pc =
      reinterpret_cast<PlayerControl *>(netrt::gsingleton<void>(netrt::kSlotPlayerCtrl));
  if (pc == 0) {
    return;
  }
  int const uin = static_cast<int>(a3->getUin());
  int const worldType = static_cast<int>(pc->getCurWorldType());
  uint64_t const worldId =
      (static_cast<uint64_t>(*thAt<0xc, uint32_t>(a1)) << 32) | *thAt<0x8, uint32_t>(a1);
  std::ostringstream idStream;
  idStream << static_cast<long long>(worldId);
  std::string const idStr = idStream.str();
  stub_PlayerControl_statisticToWorld(pc, uin, 0x7558, "", worldType, "param_to_str",
                                      idStr.c_str(), "", "", "", "", "");
}

void BlockModelEditor::onBlockDestroyedBy(World* arg0, WCoord const& arg1, int arg2, BLOCK_DESTROY_REASON_T arg3, ClientActor* arg4)
{
  BlockMaterial::onBlockDestroyedBy(arg0, arg1, arg2, arg3, arg4);
}

undefined4 BlockModelEditor::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}


// ---- canAttachedToMecha @ 0x006ce4d8 ----
undefined4 BlockModelEditor::canAttachedToMecha(int, DirectionType, int, int)
{
  return 0;
}


// ---- coverNeighbor @ 0x006ce4cc ----
undefined4 BlockModelEditor::coverNeighbor(int, SolidBlockMaterial*, int, DirectionType)
{
  return 0;
}

// ---- getDrawType @ 006ce4c8
undefined4 BlockModelEditor::getDrawType()
{
  return 1;
}

undefined4 BlockModelEditor::getGeomMtl(BaseSection*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockModelEditor::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockModelEditor_layout32) == 172, "sizeof mismatch for BlockModelEditor");
static_assert(offsetof(BlockModelEditor_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockModelEditor_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockModelEditor_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockModelEditor_layout32, _pad_0004) == 4, "offset mismatch");
