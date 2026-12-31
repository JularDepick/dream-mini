/* class: HomelandLogMaterial */
#include "gen/game/HomelandLogMaterial.h"
#include "gen/game/HomlandPlantContainer.h"
#include <new>
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"

static int32_t iTiWorldContainer = 0; /* 原库 GOT 槽 0x01bb6920, typeinfo for WorldContainer */
static int32_t iTiHomlandPlantContainer = 0; /* 原库 GOT 槽 0x01bb8ea4, typeinfo for HomlandPlantContainer */

HomelandLogMaterial::HomelandLogMaterial()
{
}

// ---- ~HomelandLogMaterial @ 00dbd3d4 ----
HomelandLogMaterial::~HomelandLogMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  CubeBlockMaterial::~CubeBlockMaterial();
  return;
}

void HomelandLogMaterial::init(int)
{
  SolidBlockMaterial::init(0);
}

// ---- getClassName @ 0x00dbd310
int HomelandLogMaterial::getClassName() const
{
  return (int)(uintptr_t)"HomelandLogMaterial";
}

// ---- renderTexRotByDir @ 00dbd328
undefined4 HomelandLogMaterial::renderTexRotByDir()
{
  return 1;
}

// ---- hasContainer @ 00dbd31c
undefined4 HomelandLogMaterial::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00dbd3ac
undefined4 HomelandLogMaterial::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0xa8 直接给出申请字节数(即 168), 再以本格坐标为唯一
     实参构造 HomlandPlantContainer, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  HomlandPlantContainer* container = static_cast<HomlandPlantContainer*>(::operator new(0xa8));
  new (container) HomlandPlantContainer(arg2);

  /* 建好后再初始化容器本体: 原库在同一路径上紧跟一次 init 直调. */
  container->init();
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

// ---- onBlockRemoved @ 00dbd5b4
void HomelandLogMaterial::onBlockRemoved(World* w1, WCoord const& p2, int n3, int n4)
{
  /* 先转调 BlockMaterial::onBlockRemoved; 再看世界容器管理器在 &p2 上的容器,
     非空且 __dynamic_cast 到植物容器成功时调 destroyContainer(&p2). */
  BlockMaterial::onBlockRemoved(w1, p2, n3, n4);
  WorldContainerMgr* mgr =
      reinterpret_cast<WorldContainerMgr*>(static_cast<uintptr_t>(w1->getContainerMgr()));
  int container = mgr->getContainer(p2);
  if (container == 0) {
    return;
  }
  container = static_cast<int>(reinterpret_cast<uintptr_t>(__dynamic_cast(
      reinterpret_cast<void*>(static_cast<uintptr_t>(container)),
      *(uint32_t*)(uintptr_t)&iTiWorldContainer,
      *(uint32_t*)(uintptr_t)&iTiHomlandPlantContainer, 0)));
  if (container == 0) {
    return;
  }
  mgr = reinterpret_cast<WorldContainerMgr*>(static_cast<uintptr_t>(w1->getContainerMgr()));
  mgr->destroyContainer(p2);
}

undefined4 HomelandLogMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库把方向 0..3 依次映射成 1..4, 其余归零.
  uint32_t d = (uint32_t)arg3;
  return (undefined4)((d < 4u) ? d + 1u : 0u);
}

undefined4 HomelandLogMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

uint HomelandLogMaterial::getFaceMtl(BiomeDef const*, DirectionType p2, int, BlockVector&)
{
  return (uint)*(uint32_t *)((uintptr_t)this + ((uint32_t)p2 + 0x2a) * 4);
}

// ---- newObject @ 006c4400 ----
int * HomelandLogMaterial::newObject()
{
  // 原库按 0xc0 字节分配后调 CubeBlockMaterial::CubeBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new HomelandLogMaterial();
}

static_assert(sizeof(HomelandLogMaterial_layout32) == 4, "sizeof mismatch for HomelandLogMaterial");
static_assert(offsetof(HomelandLogMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
