/* class: BlockHomelandTimberTree */
#include "gen/game/BlockHomelandTimberTree.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"

static int32_t iTiWorldContainer = 0; /* 原库 GOT 槽 0x01bb6920, typeinfo for WorldContainer */
static int32_t iTiHomlandPlantContainer = 0; /* 原库 GOT 槽 0x01bb8ea4, typeinfo for HomlandPlantContainer */

// ---- BlockHomelandTimberTree @ 00dc0464 ----
BlockHomelandTimberTree::BlockHomelandTimberTree()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 ~ f00b4_u32 (原库 +0xa8 ~ +0xb4) 四个字清零.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
  f00b4_u32 = 0;
}

BlockHomelandTimberTree::~BlockHomelandTimberTree()
{
}

void BlockHomelandTimberTree::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- getClassName @ 0x00dc0244
int BlockHomelandTimberTree::getClassName() const
{
  return (int)(uintptr_t)"BlockHomelandTimberTree";
}

// ---- createBlockMesh @ 00dc0630 ----
void BlockHomelandTimberTree::createBlockMesh(BaseSection *section, WCoord const &pos, SectionMesh *mesh)
{
  // 原库先按 section 虚槽 vt[5] getBlock(x, y, z) 取该位置 packed 方块字,
  // 只有其高位数据位 (>>12) 为 0 时才沿基类路径生成网格.
  const int32_t *coord = (const int32_t *)(uintptr_t)&pos;
  uint16_t *packed = section->getBlock(coord[0], coord[1], coord[2]);
  if (((int)(uint32_t)*packed >> 0xc) == 0) {
    ModelBlockMaterial::createBlockMesh(section, pos, mesh);
  }
  return;
}

void BlockHomelandTimberTree::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

// ---- hasContainer @ 00dc0254
undefined4 BlockHomelandTimberTree::hasContainer()
{
  return 1;
}

undefined4 BlockHomelandTimberTree::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockHomelandTimberTree::onBlockAdded(World*, WCoord const&)
{
}

// ---- onBlockRemoved @ 00dc0664
void BlockHomelandTimberTree::onBlockRemoved(World* w1, WCoord const& p2, int n3, int n4)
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

// ---- getDrawType @ 00dc0250
undefined4 BlockHomelandTimberTree::getDrawType()
{
  return 1;
}

undefined4 BlockHomelandTimberTree::getGeomMtl(BaseSection*, WCoord const&)
{

  // 原库: 池 0xdc02b0 整字 0xfffffa40 (-1472); (uint)([this+8]-1472)<0x24 -> 跳表, 否则 [this+0xa8].
  uint32_t const d = (uint32_t)((int32_t)*thAt<0x8, uint32_t>(this) + (int32_t)0xFFFFFA40u);
  if (d < 0x24u) return (undefined4)0;
  return *thAt<0xa8, uint32_t>(this);

}

undefined4 BlockHomelandTimberTree::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockHomelandTimberTree_layout32) == 188, "sizeof mismatch for BlockHomelandTimberTree");
static_assert(offsetof(BlockHomelandTimberTree_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockHomelandTimberTree_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockHomelandTimberTree_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockHomelandTimberTree_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockHomelandTimberTree_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(BlockHomelandTimberTree_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(BlockHomelandTimberTree_layout32, _pad_0004) == 4, "offset mismatch");
