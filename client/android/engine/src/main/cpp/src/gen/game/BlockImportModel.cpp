/* class: BlockImportModel */
#include "gen/game/BlockImportModel.h"
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/ContainerImportModel.h"
#include "game/ClientPlayer.h"
#include "game/g15_globals.h"

// ---- BlockImportModel @ 00dc1fe4 ----
BlockImportModel::BlockImportModel()
{
  /* 原库体只有 ModelBlockMaterial::ModelBlockMaterial() 转调与 vptr 改写;
     构造链由宿主编译器完成, vptr 区(+0x0) 按口径跳过. */
}

// ---- ~BlockImportModel @ 00dc1d9c ----
BlockImportModel::~BlockImportModel()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dc1d70
int BlockImportModel::getClassName() const
{
  return (int)(uintptr_t)"BlockImportModel";
}

// ---- getGeomName @ 0x00dc1d8c
int BlockImportModel::getGeomName()
{
  return (int)(uintptr_t)"block";
}

// ---- createBlockMesh @ 00dc1d98
void BlockImportModel::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  return;
  return;
}

// ---- isOpaqueCube @ 00dc1d80
undefined4 BlockImportModel::isOpaqueCube()
{
  return 0;
}

// ---- hasContainer @ 00dc1d88
undefined4 BlockImportModel::hasContainer()
{
  return 1;
}

void BlockImportModel::onBlockAdded(World*, WCoord const&)
{
}

void BlockImportModel::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
  /* 原库先转调 BlockMaterial::onBlockRemoved; 再看世界容器管理器在 &pos 上的容器:
     非空且 __dynamic_cast 到目标容器类型成功时调 destroyContainer(&pos). */
  BlockMaterial::onBlockRemoved(a1, a2, a3, a4);
  WorldContainerMgr *mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  const int c = mgr->getContainer(a2);
  if (c != 0 &&
      __dynamic_cast(reinterpret_cast<void *>(static_cast<uintptr_t>(c)),
                     *(uint32_t *)(uintptr_t)&g15TiImportModelSource,
                     *(uint32_t *)(uintptr_t)&g15TiImportModelTarget, 0) != 0) {
    mgr = reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
    mgr->destroyContainer(a2);
  }
  return;
}

void BlockImportModel::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  /* 玩家为空直接返回; 否则取坐标上的世界容器并动态转到导入模型容器:
     命中则按玩家放置朝向调 changeModelDir; 未命中且本材料缓存的旧模型(f000c)非空时,
     按朝向新建容器, 把旧模型 +0xb4 串槽复制到新模型 +0x54 后挂进管理器. */
  if (a3 == 0) {
    return;
  }
  int const dir = static_cast<int>(a3->getCurPlaceDir());
  WorldContainerMgr *mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  int const container = mgr->getContainer(a2);
  uintptr_t model = 0;
  if (container != 0) {
    model = __dynamic_cast(reinterpret_cast<void *>(static_cast<uintptr_t>(container)),
        *(uint32_t *)(uintptr_t)&g15TiImportModelSource,
        *(uint32_t *)(uintptr_t)&g15TiImportModelTarget, 0);
  }
  if (model != 0) {
    reinterpret_cast<ContainerImportModel *>(model)->changeModelDir(dir);
    return;
  }
  if (this->f000c_u32 == 0) {
    return;
  }
  ContainerImportModel *const obj = new ContainerImportModel(a2, dir);
  /* 原库在新旧模型间复制旧模型 +0xb4 串槽到新模型 +0x54 串槽(串原语 1871e10/1871e84),
     随后销毁本地串; 旧模型指针经本材料 f000c 读取, 原库不释放旧模型. */
  mgr = reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  mgr->spawnContainer(reinterpret_cast<WorldContainer *>(obj), true);
}


// ---- canAttachedToMecha @ 0x00dc1d84 ----
undefined4 BlockImportModel::canAttachedToMecha(int, DirectionType, int, int)
{
  return 0;
}

// ---- getDrawType @ 00dc1d7c
undefined4 BlockImportModel::getDrawType()
{
  return 9;
}

undefined4 BlockImportModel::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockImportModel_layout32) == 16, "sizeof mismatch for BlockImportModel");
static_assert(offsetof(BlockImportModel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockImportModel_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockImportModel_layout32, _pad_0004) == 4, "offset mismatch");
