/* class: BlockHalfCabinet */
#include "gen/game/BlockHalfCabinet.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "gen/physics/CollisionDetect.h"
#include "game/ClientActor.h"

BlockHalfCabinet::BlockHalfCabinet()
{
}

// ---- ~BlockHalfCabinet @ 00db9f0c ----
BlockHalfCabinet::~BlockHalfCabinet()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00db9df4
int BlockHalfCabinet::getClassName() const
{
  return (int)(uintptr_t)"BlockHalfCabinet";
}

void BlockHalfCabinet::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- createCollideData @ 0x00db9e28
void BlockHalfCabinet::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(this)) + thVSlot<0x3c>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(this)));
  return;
}

void BlockHalfCabinet::createPickData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* World vt[0x40] 取朝向/类别编码, 取低两位分支. */
  int32_t const collide = ((int32_t (*)(void *))(*(uintptr_t *)(*(uintptr_t *)a2 + thVSlot<0x40>())))((void *)a2);
  int32_t const code = ((collide << 0x1c) >> 0x1e);
  if (code > 2) {
    return;
  }
  int32_t const *const coord = reinterpret_cast<int32_t const *>(&a3);
  WCoord min, max;
  int32_t *const mn = reinterpret_cast<int32_t *>(&min);
  int32_t *const mx = reinterpret_cast<int32_t *>(&max);
  mn[0] = coord[0] * 100;
  mn[1] = coord[1] * 100;
  mn[2] = coord[2] * 100;
  int32_t const halfY = (code == 2) ? 0x64 : 0x32;
  mx[0] = coord[0] * 100 + 0x64;
  mx[1] = coord[1] * 100 + halfY;
  mx[2] = coord[2] * 100 + 0x64;
  a1->addObstacle(min, max);
}

undefined4 BlockHalfCabinet::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

// ---- onBlockPlacedBy @ 0x00db9edc
void BlockHalfCabinet::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  int32_t collide = ((int32_t (*)(void *))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x40>())))((void *)a1);
  uint32_t dir = ((ClientActor *)(uintptr_t)(a3))->getCurPlaceDir();
  if (collide == 1) dir += 4;
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x50>())))((void *)a1, (void const *)&a2, (int32_t)dir, 3);
  return;
}

// ---- newObject @ 006c403c ----
int * BlockHalfCabinet::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockHalfCabinet();
}

static_assert(sizeof(BlockHalfCabinet_layout32) == 168, "sizeof mismatch for BlockHalfCabinet");
static_assert(offsetof(BlockHalfCabinet_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockHalfCabinet_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockHalfCabinet_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockHalfCabinet_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockHalfCabinet_layout32, _pad_0018) == 24, "offset mismatch");
