/* class: WorldFunnelContainer */
#include "gen/game/WorldFunnelContainer.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/BackPackGrid.h"

WorldFunnelContainer::WorldFunnelContainer()
{
}

WorldFunnelContainer::WorldFunnelContainer(WCoord const&, bool)
{
}

WorldFunnelContainer::~WorldFunnelContainer()
{
}

// ---- index2Grid @ 00dd5a84
undefined4 WorldFunnelContainer::index2Grid(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x54>(this)))) + ((arg1 - ((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this))))) * 0x3c));
}

// ---- canPutItem @ 00dd5a9c
undefined4 WorldFunnelContainer::canPutItem(int arg1)
{
  return 1;
}

void WorldFunnelContainer::onAttachUI()
{
}

// ---- onDetachUI @ 00dd5a94
void WorldFunnelContainer::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

undefined4 WorldFunnelContainer::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

undefined4 WorldFunnelContainer::onExtractItem(int)
{
  return (undefined4)0;
}

undefined4 WorldFunnelContainer::addItem(int, int, int, int, int const*, void*, char const*)
{
  return (undefined4)0;
}

// ---- getObjType @ 00dd5a80
undefined4 WorldFunnelContainer::getObjType()
{
  return 0x16;
}

// ---- getUnionType @ 00dd5a64
undefined4 WorldFunnelContainer::getUnionType()
{
  return 8;
}

undefined4 WorldFunnelContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldFunnelContainer::load(void const*)
{
  return (undefined4)0;
}

undefined4 WorldFunnelContainer::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

void WorldFunnelContainer::updateTick()
{
  WorldContainer::updateTick();
}

// ---- dropItems @ 0x00dd5b18 ----
void WorldFunnelContainer::dropItems()
{
  char *begin = rbPtrCast<char>(*thAt<0x54, uint32_t>(this));
  char *end = rbPtrCast<char>(*thAt<0x58, uint32_t>(this));
  for (char *grid = begin; grid != end; grid += 0x3c) {
    WorldContainer::dropOneItem((uintptr_t)grid);
  }
  return;
}

undefined4 WorldFunnelContainer::calComparatorInputOverride()
{
  return (undefined4)0;
}

undefined4 WorldFunnelContainer::checkPutItem(int, int)
{
  return (undefined4)0;
}

// ---- getGridByItemID @ 00dd5c80 ----
undefined4 WorldFunnelContainer::getGridByItemID(int arg1)
{
  /* 固定 5 格 (5 * 0x3c = 300 字节) 的格子数组, 首址在 +0x54 的 4 字节指针槽. */
  char *base = rbPtrCast<char>(*thAt<0x54, uint32_t>(this));
  for (int off = 0; off != 300; off += 0x3c) {
    BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(base + off);
    if ((int32_t)grid->getItemID() == arg1) {
      return (undefined4)(uintptr_t)grid;
    }
  }
  return (undefined4)0;
}

void WorldFunnelContainer::clear()
{
  WorldContainer::clear();
}

undefined4 WorldFunnelContainer::addItemByCount(int, int)
{
  return (undefined4)0;
}

void WorldFunnelContainer::removeItemByCount(int, int)
{
  WorldContainer::removeItemByCount(0, 0);
}

// ---- getGridNum @ 00dd5a68
undefined4 WorldFunnelContainer::getGridNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x58>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x54>(this)))))) >> (int32_t)(2)) * (-(0x11111111)));
}

// ---- checkEmptyGrid @ 0x00dd64ec ----
undefined4 WorldFunnelContainer::checkEmptyGrid(int arg1)
{
  /* 固定 5 格 (5 * 0x3c = 300 字节) 的格子数组, 首址在 +0x54 的 4 字节指针槽. */
  char *base = rbPtrCast<char>(*thAt<0x54, uint32_t>(this));
  int32_t off = 0;
  for (;;) {
    BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(base + off);
    if (grid->isEmpty() || ((int32_t)grid->getItemID() == arg1)) {
      break;
    }
    off = off + 0x3c;
    if (off == 300) {
      return 0;
    }
  }
  return 1;
}

undefined4 WorldFunnelContainer::inputItems()
{
  return (undefined4)0;
}

undefined4 WorldFunnelContainer::outputItems()
{
  return (undefined4)0;
}

static_assert(sizeof(WorldFunnelContainer_layout32) == 316, "sizeof mismatch for WorldFunnelContainer");
static_assert(offsetof(WorldFunnelContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0014_u8) == 20, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0050_u8) == 80, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(WorldFunnelContainer_layout32, f0060_u32) == 96, "offset mismatch");
