/* class: BlockShafa */
#include "gen/game/BlockShafa.h"
#include "gen/physics/CollisionDetect.h"

BlockShafa::BlockShafa()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
}

BlockShafa::~BlockShafa()
{
}

// ---- getClassName @ 0x00db0894
int BlockShafa::getClassName() const
{
  return (int)(uintptr_t)"BlockShafa";
}

void BlockShafa::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  ModelBlockMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

void BlockShafa::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: x/z 各占 1 格, y 向高 0x28 */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 0x28;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

undefined4 BlockShafa::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- newObject @ 006c3428 ----
int * BlockShafa::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockShafa();
}

static_assert(sizeof(BlockShafa_layout32) == 168, "sizeof mismatch for BlockShafa");
static_assert(offsetof(BlockShafa_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockShafa_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockShafa_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockShafa_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockShafa_layout32, _pad_0018) == 24, "offset mismatch");
