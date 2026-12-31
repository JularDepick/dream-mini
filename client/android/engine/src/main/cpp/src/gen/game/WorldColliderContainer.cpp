/* class: WorldColliderContainer */
#include "gen/game/WorldColliderContainer.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/BackPackGrid.h"

WorldColliderContainer::WorldColliderContainer()
{
}

WorldColliderContainer::WorldColliderContainer(WCoord const&)
{
}

WorldColliderContainer::~WorldColliderContainer()
{
}

// ---- index2Grid @ 00dd33d0
undefined4 WorldColliderContainer::index2Grid(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x50>(this)))) + ((arg1 - ((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this))))) * 0x3c));
}

// ---- canPutItem @ 00dd33e8
undefined4 WorldColliderContainer::canPutItem(int arg1)
{
  return 1;
}

void WorldColliderContainer::onAttachUI()
{
}

// ---- onDetachUI @ 00dd33e0
void WorldColliderContainer::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

undefined4 WorldColliderContainer::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

undefined4 WorldColliderContainer::onExtractItem(int)
{
  return (undefined4)0;
}

undefined4 WorldColliderContainer::addItem(int, int, int, int, int const*, void*, char const*)
{
  return (undefined4)0;
}

// ---- getObjType @ 00dd33cc
undefined4 WorldColliderContainer::getObjType()
{
  return 0x30;
}

// ---- getUnionType @ 00dd33ac
undefined4 WorldColliderContainer::getUnionType()
{
  return 0x1c;
}

undefined4 WorldColliderContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldColliderContainer::load(void const*)
{
  return (undefined4)0;
}

undefined4 WorldColliderContainer::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

// ---- dropItems @ 0x00dd33ec ----
void WorldColliderContainer::dropItems()
{
  char *begin = rbPtrCast<char>(*thAt<0x50, uint32_t>(this));
  char *end = rbPtrCast<char>(*thAt<0x54, uint32_t>(this));
  for (char *grid = begin; grid != end; grid += 0x3c) {
    WorldContainer::dropOneItem((uintptr_t)grid);
  }
  return;
}

undefined4 WorldColliderContainer::checkPutItem(int, int)
{
  return (undefined4)0;
}

// ---- getGridByItemID @ 00dd35e8 ----
undefined4 WorldColliderContainer::getGridByItemID(int arg1)
{
  char *base = rbPtrCast<char>(*thAt<0x50, uint32_t>(this));
  int32_t count = ((*thAt<0x54, int32_t>(this)) - (*thAt<0x50, int32_t>(this)) >> 2) * -0x11111111;
  for (int32_t i = 0; i < count; ++i) {
    BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(base + i * 0x3c);
    if ((int32_t)grid->getItemID() == arg1) {
      return (undefined4)(uintptr_t)grid;
    }
  }
  return (undefined4)0;
}

// ---- getGridNum @ 00dd33b0
undefined4 WorldColliderContainer::getGridNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x54>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x50>(this)))))) >> (int32_t)(2)) * (-(0x11111111)));
}

// ---- remoteMarkBlockForUpdate @ 00dd33c8
undefined4 WorldColliderContainer::remoteMarkBlockForUpdate()
{
  return 1;
}

// ---- isEmpty @ 00dd3a0c
undefined4 WorldColliderContainer::isEmpty()
{
  /* +0x50/+0x54 是首尾指针, 元素为 0x3c 字节的 BackPackGrid; 原库用 15 的模倒数
   * (0x11111111 与 -0x11111111 同体) 把 (字节差 >> 2) 折算成格数. */
  int32_t span = ((int32_t)f0054_u32 - (int32_t)f0050_u32) >> 2;
  if ((int32_t)((uint32_t)span * 0x11111111u) != 0) {
    uint32_t seen = 0;
    int32_t off = 0;
    do {
      char *const base = (char *)(uintptr_t)f0050_u32;
      if (!reinterpret_cast<BackPackGrid *>(base + off)->isEmpty()) {
        return 0;
      }
      seen = seen + 1;
      off = off + 0x3c;
      span = ((int32_t)f0054_u32 - (int32_t)f0050_u32) >> 2;
    } while (seen < (uint32_t)((int32_t)((uint32_t)span * 0xEEEEEEEFu)));
  }
  return 1;
}

uint WorldColliderContainer::isTriggerItem(int)
{
  return (uint)0;
}

uint WorldColliderContainer::isTriggerItemEx(int, bool&)
{
  return (uint)0;
}

static_assert(sizeof(WorldColliderContainer_layout32) == 96, "sizeof mismatch for WorldColliderContainer");
static_assert(offsetof(WorldColliderContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldColliderContainer_layout32, f005c_u8) == 92, "offset mismatch");
