/* class: BlockFullyCustom */
#include "gen/game/BlockFullyCustom.h"
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/ContainerFullyCustomModel.h"
#include "game/ClientPlayer.h"
#include "game/g15_globals.h"

BlockFullyCustom::BlockFullyCustom()
{
}

// ---- ~BlockFullyCustom @ 00daf71c
BlockFullyCustom::~BlockFullyCustom()
{
  /* 原库体只有 vptr 改写与基类析构转调, 宿主编译器在析构入口自行布置 vptr 并串接基类析构, 故空体即等价. */
}

// ---- getClassName @ 0x00daf6f0
int BlockFullyCustom::getClassName() const
{
  return (int)(uintptr_t)"BlockFullyCustom";
}

// ---- getGeomName @ 0x00daf70c
int BlockFullyCustom::getGeomName()
{
  return (int)(uintptr_t)"block";
}

// ---- createBlockMesh @ 00daf718
void BlockFullyCustom::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  return;
  return;
}

// ---- isOpaqueCube @ 00daf700
undefined4 BlockFullyCustom::isOpaqueCube()
{
  return 0;
}

// ---- hasContainer @ 00daf708
undefined4 BlockFullyCustom::hasContainer()
{
  return 1;
}

void BlockFullyCustom::onBlockAdded(World*, WCoord const&)
{
}

void BlockFullyCustom::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
  /* 原库先转调 BlockMaterial::onBlockRemoved; 再看世界容器管理器在 &pos 上的容器:
     非空且 __dynamic_cast 到目标容器类型成功时调 destroyContainer(&pos). */
  BlockMaterial::onBlockRemoved(a1, a2, a3, a4);
  WorldContainerMgr *mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  const int c = mgr->getContainer(a2);
  if (c != 0 &&
      __dynamic_cast(reinterpret_cast<void *>(static_cast<uintptr_t>(c)),
                     *(uint32_t *)(uintptr_t)&g15TiFullyCustomSource,
                     *(uint32_t *)(uintptr_t)&g15TiFullyCustomTarget, 0) != 0) {
    mgr = reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
    mgr->destroyContainer(a2);
  }
  return;
}

void BlockFullyCustom::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  /* 玩家为空直接返回; 否则取坐标上的世界容器并动态转到自定义模型容器:
     命中则按玩家放置朝向调 changeModelDir; 未命中且本材料缓存的旧模型(f000c)非空时,
     按朝向新建容器(第三参 true), 把旧模型串槽复制到新模型后挂进管理器. */
  if (a3 == 0) {
    return;
  }
  int const dir = static_cast<int>(a3->getCurPlaceDir());
  WorldContainerMgr *mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  int const container = mgr->getContainer(a2);
  uintptr_t fcm = 0;
  if (container != 0) {
    fcm = __dynamic_cast(reinterpret_cast<void *>(static_cast<uintptr_t>(container)),
        *(uint32_t *)(uintptr_t)&g15TiFullyCustomSource,
        *(uint32_t *)(uintptr_t)&g15TiFullyCustomTarget, 0);
  }
  if (fcm != 0) {
    reinterpret_cast<ContainerFullyCustomModel *>(fcm)->changeModelDir(dir);
    return;
  }
  if (this->f000c_u32 == 0) {
    return;
  }
  ContainerFullyCustomModel *const obj = new ContainerFullyCustomModel(a2, dir, true);
  /* 原库在新旧模型间复制旧模型 +0xb4 串槽到新模型 +0x54 串槽(串原语 1871e10/1871e84),
     随后销毁本地串; 旧模型指针经本材料 f000c 读取, 原库不释放旧模型. */
  mgr = reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  mgr->spawnContainer(reinterpret_cast<WorldContainer *>(obj), true);
}


// ---- canAttachedToMecha @ 0x00daf704 ----
undefined4 BlockFullyCustom::canAttachedToMecha(int, DirectionType, int, int)
{
  return 0;
}

// ---- getDrawType @ 00daf6fc
undefined4 BlockFullyCustom::getDrawType()
{
  return 9;
}

int * BlockFullyCustom::newObject()
{
  return 0;
}

static_assert(sizeof(BlockFullyCustom_layout32) == 16, "sizeof mismatch for BlockFullyCustom");
static_assert(offsetof(BlockFullyCustom_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockFullyCustom_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockFullyCustom_layout32, _pad_0004) == 4, "offset mismatch");
