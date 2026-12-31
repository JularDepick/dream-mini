/* class: BlockHomelandShrub */
#include "gen/game/BlockHomelandShrub.h"
#include "gen/game/HomlandPlantContainer.h"
#include <new>
#include "gen/th_abi.h"
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"

static int32_t iTiWorldContainer = 0; /* 原库 GOT 槽 0x01bb6920, typeinfo for WorldContainer */
static int32_t iTiHomlandPlantContainer = 0; /* 原库 GOT 槽 0x01bb8ea4, typeinfo for HomlandPlantContainer */

BlockHomelandShrub::BlockHomelandShrub()
{
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
}

BlockHomelandShrub::~BlockHomelandShrub()
{
}

void BlockHomelandShrub::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- getClassName @ 0x00dbf328
int BlockHomelandShrub::getClassName() const
{
  return (int)(uintptr_t)"BlockHomelandShrub";
}

// ---- getGeomName @ 00dbf33c
int BlockHomelandShrub::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb0));
}

void BlockHomelandShrub::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- hasContainer @ 00dbf334
undefined4 BlockHomelandShrub::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00dbf344
undefined4 BlockHomelandShrub::createContainer(World*, WCoord const& arg2)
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

// ---- onBlockRemoved @ 00dbfc7c
void BlockHomelandShrub::onBlockRemoved(World* w1, WCoord const& p2, int n3, int n4)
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

// ---- getDrawType @ 00dbf338
undefined4 BlockHomelandShrub::getDrawType()
{
  return 1;
}

undefined4 BlockHomelandShrub::createMaterial(char const*)
{
  return (undefined4)1;
}

undefined4 BlockHomelandShrub::getBlockFaceMeshIndex(int)
{
  return (undefined4)0;
}

undefined4 BlockHomelandShrub::getBlockMaterial(int)
{
  return (undefined4)0;
}

undefined4 BlockHomelandShrub::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockHomelandShrub_layout32) == 208, "sizeof mismatch for BlockHomelandShrub");
static_assert(offsetof(BlockHomelandShrub_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, f00c8_ptr) == 200, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, _pad_002a) == 42, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, _pad_0036) == 54, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(BlockHomelandShrub_layout32, _pad_00ac) == 172, "offset mismatch");
