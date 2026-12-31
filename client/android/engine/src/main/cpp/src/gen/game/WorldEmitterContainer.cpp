/* class: WorldEmitterContainer */
#include "gen/game/WorldEmitterContainer.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/BackPackGrid.h"

WorldEmitterContainer::WorldEmitterContainer()
{
}

WorldEmitterContainer::WorldEmitterContainer(WCoord const&)
{
}

WorldEmitterContainer::~WorldEmitterContainer()
{
}

// ---- index2Grid @ 00dd4afc
undefined4 WorldEmitterContainer::index2Grid(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x50>(this)))) + ((arg1 - ((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this))))) * 0x3c));
}

// ---- canPutItem @ 00dd4b14
undefined4 WorldEmitterContainer::canPutItem(int arg1)
{
  return 1;
}

void WorldEmitterContainer::onAttachUI()
{
}

// ---- onDetachUI @ 00dd4b0c
void WorldEmitterContainer::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

undefined4 WorldEmitterContainer::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

undefined4 WorldEmitterContainer::onExtractItem(int)
{
  return (undefined4)0;
}

undefined4 WorldEmitterContainer::addItem(int, int, int, int, int const*, void*, char const*)
{
  return (undefined4)0;
}

// ---- getObjType @ 00dd4af8
undefined4 WorldEmitterContainer::getObjType()
{
  return 0x17;
}

// ---- getUnionType @ 00dd4adc
undefined4 WorldEmitterContainer::getUnionType()
{
  return 9;
}

undefined4 WorldEmitterContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldEmitterContainer::load(void const*)
{
  return (undefined4)0;
}

undefined4 WorldEmitterContainer::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

void WorldEmitterContainer::dropItems()
{
  WorldContainer::dropItems();
}

undefined4 WorldEmitterContainer::calComparatorInputOverride()
{
  return (undefined4)0;
}

undefined4 WorldEmitterContainer::checkPutItem(int, int)
{
  return (undefined4)0;
}

// ---- getGridByItemID @ 00dd4cd0 ----
undefined4 WorldEmitterContainer::getGridByItemID(int arg1)
{
  /* 固定 10 格 (10 * 0x3c = 600 字节) 的格子数组, 首址在 +0x50 的 4 字节指针槽. */
  char *base = rbPtrCast<char>(*thAt<0x50, uint32_t>(this));
  for (int off = 0; off != 600; off += 0x3c) {
    BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(base + off);
    if ((int32_t)grid->getItemID() == arg1) {
      return (undefined4)(uintptr_t)grid;
    }
  }
  return (undefined4)0;
}

// ---- clear @ 00dd4ea8
void WorldEmitterContainer::clear()
{
  int const gridCount = static_cast<int>(getGridNum());
  for (int i = 0; i < gridCount; ++i) {
    BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(index2Grid(i));
    if (grid == 0) continue;
    if (grid->isEmpty()) continue;
    grid->clear();
    afterChangeGrid(static_cast<int>(grid->getIndex()));
  }
  return;
}

undefined4 WorldEmitterContainer::addItemByCount(int, int)
{
  return (undefined4)0;
}

// ---- removeItemByCount @ 00dd4f30
void WorldEmitterContainer::removeItemByCount(int itemId, int count)
{
  int const gridCount = static_cast<int>(getGridNum());
  for (int i = 0; i < gridCount; ++i) {
    BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(index2Grid(i));
    if (grid == 0) continue;
    if (static_cast<int>(grid->getItemID()) != itemId) continue;

    int const num = static_cast<int>(grid->getNum());
    int const index = static_cast<int>(grid->getIndex());
    if (count < num) {
      grid->addNum(-count);
      afterChangeGrid(index);
      return;
    }

    count -= num;
    grid->addNum(-num);
    grid->clear();
    afterChangeGrid(index);
  }
  return;
}

// ---- getGridNum @ 00dd4ae0
undefined4 WorldEmitterContainer::getGridNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x54>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x50>(this)))))) >> (int32_t)(2)) * (-(0x11111111)));
}

// ---- checkEmptyGrid @ 0x00dd534c ----
undefined4 WorldEmitterContainer::checkEmptyGrid(int arg1)
{
  /* 固定 10 格 (10 * 0x3c = 600 字节) 的格子数组, 首址在 +0x50 的 4 字节指针槽. */
  char *base = rbPtrCast<char>(*thAt<0x50, uint32_t>(this));
  int32_t off = 0;
  for (;;) {
    BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(base + off);
    if (grid->isEmpty() || ((int32_t)grid->getItemID() == arg1)) {
      break;
    }
    off = off + 0x3c;
    if (off == 600) {
      return 0;
    }
  }
  return 1;
}

static_assert(sizeof(WorldEmitterContainer_layout32) == 316, "sizeof mismatch for WorldEmitterContainer");
static_assert(offsetof(WorldEmitterContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(WorldEmitterContainer_layout32, f005c_u32) == 92, "offset mismatch");
