/* class: WorldStorageBox */
#include "gen/game/WorldStorageBox.h"
#include "gen/game/BackPackGrid.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"

WorldStorageBox::WorldStorageBox()
{
}

WorldStorageBox::WorldStorageBox(WCoord const&)
{
}

WorldStorageBox::~WorldStorageBox()
{
}

undefined4 WorldStorageBox::index2Grid(int)
{
  return (undefined4)0;
}

void WorldStorageBox::afterChangeGrid(int _a0)
{
  WorldContainer::afterChangeGrid(_a0);
}

// ---- canPutItem @ 0071c9d8
undefined4 WorldStorageBox::canPutItem(int arg1)
{
  return 1;
}

void WorldStorageBox::onAttachUI()
{
}

void WorldStorageBox::onDetachUI()
{
}

undefined4 WorldStorageBox::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

undefined4 WorldStorageBox::onExtractItem(int)
{
  return (undefined4)0;
}

void WorldStorageBox::onSubtractItem(BackPackGrid* a1, int a2)
{
  /* 在配对盒(为空则自身)中定位与传入格指针相同的格子, 扣减后为零则清空, 回调 afterChangeGrid. */
  uintptr_t box = *thAt<0x75c, uint32_t>(this);
  if (box == 0u) {
    box = reinterpret_cast<uintptr_t>(this);
  }
  typedef undefined4 (*CountFn)(void *);
  CountFn const countFn = *reinterpret_cast<CountFn const *>(
      *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(box)) + thVSlot<0x28>());
  int const count = static_cast<int>(countFn(reinterpret_cast<void *>(static_cast<uintptr_t>(box))));
  if (count <= 0) {
    return;
  }
  typedef undefined4 (*IdxFn)(void *, int);
  IdxFn const idx = *reinterpret_cast<IdxFn const *>(
      *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(box)) + thVSlot<0x08>());
  typedef void (*AfterFn)(void *, int);
  AfterFn const after = *reinterpret_cast<AfterFn const *>(
      *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(box)) + thVSlot<0x0c>());
  for (int slot = 0xbb8; slot < count + 0xbb8; ++slot) {
    BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(static_cast<uintptr_t>(idx(
        reinterpret_cast<void *>(static_cast<uintptr_t>(box)), slot)));
    if (grid != a1) {
      continue;
    }
    grid->addNum(-a2);
    if (grid->getNum() == 0) {
      grid->clear();
    }
    after(reinterpret_cast<void *>(static_cast<uintptr_t>(box)), slot);
  }
}

undefined4 WorldStorageBox::getGridCount()
{
  // 原库: 先读 this+0x760, 为正直接返回; 否则字面池 0x71dde8 整字 0x75c 与 0x758
  // 任一非零返回 60, 都为 0 返回 30.
  const int32_t size = (int32_t)(*thAt<0x760, uint32_t>(this));
  if (size > 0)
  {
    return (undefined4)size;
  }
  if (*thAt<0x75c, uint32_t>(this) != 0u)
  {
    return 0x3Cu;
  }
  if (*thAt<0x758, uint32_t>(this) != 0u)
  {
    return 0x3Cu;
  }
  return 0x1Eu;
}

undefined4 WorldStorageBox::addItem(int, int, int, int, int const*, void*, char const*)
{
  return (undefined4)0;
}

void WorldStorageBox::leaveWorld()
{
  /* 配对盒(+0x75c)非空时先重置其打开者, 再把自己挂到配对盒并清 +0x20; 否则先解绑再走基类 leaveWorld. */
  uint32_t const pair = *thAt<0x75c, uint32_t>(this);
  if (pair != 0) {
    typedef void (*ResetFn)(void *);
    ResetFn const reset = *reinterpret_cast<ResetFn const *>(
        *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(pair)) + thVSlot<0x88>());
    reset(reinterpret_cast<void *>(static_cast<uintptr_t>(pair)));
    append(reinterpret_cast<WorldStorageBox *>(static_cast<uintptr_t>(pair)));
    *thAt<0x20, uint32_t>(this) = 0;
    return;
  }
  append(0);
  WorldContainer::leaveWorld();
}

// ---- getObjType @ 0071c8b0
undefined4 WorldStorageBox::getObjType()
{
  return 1;
}

// ---- getUnionType @ 0071c8b4
undefined4 WorldStorageBox::getUnionType()
{
  return 4;
}

undefined4 WorldStorageBox::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldStorageBox::load(void const*)
{
  return (undefined4)0;
}

undefined4 WorldStorageBox::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

void WorldStorageBox::syncItemUserdata(ClientPlayer*)
{
  WorldContainer::syncItemUserdata(nullptr);
}

// ---- dropItems @ 0x0071feec ----
void WorldStorageBox::dropItems()
{
  // +0x50 起 30 个 0x3c 字节的格子一路丢到 +0x758.
  char *p = reinterpret_cast<char *>(thAt<0x50>(this));
  char *end = reinterpret_cast<char *>(thAt<0x758>(this));
  do {
    char *next = p + 0x3c;
    WorldContainer::dropOneItem((uintptr_t)p);
    p = next;
  } while (p != end);
  return;
}

undefined4 WorldStorageBox::calComparatorInputOverride()
{
  return (undefined4)0;
}

void WorldStorageBox::addOpenUIN(int a1)
{
  /* 原库 0x728318: +0x75c 所指对象非空时转其虚槽 32 (0x80), 参数为对象与 a1. */
  uint32_t const p = *thAt<0x75c, uint32_t>(this);
  if (p != 0) {
    typedef void (*Fn)(void *, int);
    Fn const f = *reinterpret_cast<Fn const *>(*reinterpret_cast<uintptr_t const *>(p) + thVSlot<0x80>());
    f(reinterpret_cast<void *>(static_cast<uintptr_t>(p)), a1);
  }
}

void WorldStorageBox::removeOpenUIN(int a1)
{
  /* 原库 0x7282b4: 同上, 转虚槽 33 (0x84). */
  uint32_t const p = *thAt<0x75c, uint32_t>(this);
  if (p != 0) {
    typedef void (*Fn)(void *, int);
    Fn const f = *reinterpret_cast<Fn const *>(*reinterpret_cast<uintptr_t const *>(p) + thVSlot<0x84>());
    f(reinterpret_cast<void *>(static_cast<uintptr_t>(p)), a1);
  }
}

undefined4 WorldStorageBox::checkPutItem(int, int)
{
  return (undefined4)0;
}

// ---- getGridByItemID @ 0071ddec ----
undefined4 WorldStorageBox::getGridByItemID(int arg1)
{
  uintptr_t grid = (uintptr_t)thAt<0x50>(this);
  do {
    BackPackGrid *g = reinterpret_cast<BackPackGrid *>(grid);
    if ((int)g->getItemID() == arg1) {
      return (undefined4)grid;
    }
    grid += 0x3c;
  } while (grid != (uintptr_t)thAt<0x758>(this));
  uintptr_t extra = (uintptr_t)*thAt<0x758, uint32_t>(this);
  if (extra == 0) {
    return (undefined4)0;
  }
  for (uint32_t i = 0; i < 0x1e; ++i) {
    uintptr_t g = extra + i * 0x3c + 0x50;
    if ((int)reinterpret_cast<BackPackGrid *>(g)->getItemID() == arg1) {
      return (undefined4)g;
    }
  }
  return (undefined4)0;
}

void WorldStorageBox::clear()
{
  /* 遍历配对盒(为空则自身)全部格子: 非空格清空并按格索引回调 afterChangeGrid. */
  uintptr_t box = *thAt<0x75c, uint32_t>(this);
  if (box == 0u) {
    box = reinterpret_cast<uintptr_t>(this);
  }
  typedef undefined4 (*CountFn)(void *);
  CountFn const countFn = *reinterpret_cast<CountFn const *>(
      *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(box)) + thVSlot<0x28>());
  int const count = static_cast<int>(countFn(reinterpret_cast<void *>(static_cast<uintptr_t>(box))));
  if (count <= 0) {
    return;
  }
  typedef undefined4 (*IdxFn)(void *, int);
  IdxFn const idx = *reinterpret_cast<IdxFn const *>(
      *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(box)) + thVSlot<0x08>());
  typedef void (*AfterFn)(void *, int);
  AfterFn const after = *reinterpret_cast<AfterFn const *>(
      *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(box)) + thVSlot<0x0c>());
  for (int slot = 0xbb8; slot < count + 0xbb8; ++slot) {
    BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(static_cast<uintptr_t>(idx(
        reinterpret_cast<void *>(static_cast<uintptr_t>(box)), slot)));
    if (grid == 0 || grid->isEmpty()) {
      continue;
    }
    grid->clear();
    after(reinterpret_cast<void *>(static_cast<uintptr_t>(box)), static_cast<int>(grid->getIndex()));
  }
}

undefined4 WorldStorageBox::addItemByCount(int, int)
{
  return (undefined4)0;
}

void WorldStorageBox::removeItemByCount(int a1, int a2)
{
  /* 遍历配对盒(为空则自身)同物品格: 数量不足先扣光当前格, 否则按数量扣减, 清空后回调 afterChangeGrid. */
  uintptr_t box = *thAt<0x75c, uint32_t>(this);
  if (box == 0u) {
    box = reinterpret_cast<uintptr_t>(this);
  }
  typedef undefined4 (*CountFn)(void *);
  CountFn const countFn = *reinterpret_cast<CountFn const *>(
      *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(box)) + thVSlot<0x28>());
  int const count = static_cast<int>(countFn(reinterpret_cast<void *>(static_cast<uintptr_t>(box))));
  if (count <= 0) {
    return;
  }
  typedef undefined4 (*IdxFn)(void *, int);
  IdxFn const idx = *reinterpret_cast<IdxFn const *>(
      *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(box)) + thVSlot<0x08>());
  typedef void (*AfterFn)(void *, int);
  AfterFn const after = *reinterpret_cast<AfterFn const *>(
      *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(box)) + thVSlot<0x0c>());
  int remain = a2;
  for (int slot = 0xbb8; slot < count + 0xbb8; ++slot) {
    BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(static_cast<uintptr_t>(idx(
        reinterpret_cast<void *>(static_cast<uintptr_t>(box)), slot)));
    if (grid == 0 || static_cast<int>(grid->getItemID()) != a1) {
      continue;
    }
    int const num = static_cast<int>(grid->getNum());
    int const index = static_cast<int>(grid->getIndex());
    if (remain < num) {
      grid->addNum(-remain);
      after(reinterpret_cast<void *>(static_cast<uintptr_t>(box)), index);
      continue;
    }
    remain -= num;
    grid->addNum(-num);
    grid->clear();
    after(reinterpret_cast<void *>(static_cast<uintptr_t>(box)), index);
  }
}

// ---- getGridNum @ 0071c8b8
undefined4 WorldStorageBox::getGridNum()
{
  return 0x1e;
}

void WorldStorageBox::append(WorldStorageBox* a1)
{
  /* 两盒经 +0x75c(配对)与 +0x758(额外格块)双链互挂; a1 已挂他盒或已有额外格块时直接返回. */
  if (a1 != 0) {
    if (*thAt<0x75c, uint32_t>(a1) != 0u) {
      return;
    }
    uint32_t const a1Extra = *thAt<0x758, uint32_t>(a1);
    if (a1Extra != 0u) {
      return;
    }
    uint32_t const thisPair = *thAt<0x75c, uint32_t>(this);
    if (thisPair != 0u) {
      *thAt<0x75c, uint32_t>(reinterpret_cast<char *>(static_cast<uintptr_t>(thisPair))) = a1Extra;
    }
    *thAt<0x758, uint32_t>(this) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a1));
    typedef void (*ResetFn)(void *);
    ResetFn const reset = *reinterpret_cast<ResetFn const *>(
        *reinterpret_cast<uintptr_t const *>(a1) + thVSlot<0x88>());
    reset(reinterpret_cast<void *>(a1));
    uint32_t const thisExtra = *thAt<0x758, uint32_t>(this);
    if (thisExtra != 0u) {
      *thAt<0x75c, uint32_t>(reinterpret_cast<char *>(static_cast<uintptr_t>(thisExtra))) =
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
    }
    return;
  }
  uint32_t const thisExtra = *thAt<0x758, uint32_t>(this);
  if (thisExtra == 0u) {
    return;
  }
  *thAt<0x75c, uint32_t>(reinterpret_cast<char *>(static_cast<uintptr_t>(thisExtra))) = 0u;
  *thAt<0x758, uint32_t>(this) = 0u;
}

// ---- checkEmptyGrid @ 007219e8 ----
undefined4 WorldStorageBox::checkEmptyGrid(int arg1)
{
  uintptr_t grid = (uintptr_t)thAt<0x50>(this);
  do {
    BackPackGrid *g = reinterpret_cast<BackPackGrid *>(grid);
    if (g->isEmpty() || (int)g->getItemID() == arg1) {
      return (undefined4)1;
    }
    grid += 0x3c;
  } while (grid != (uintptr_t)thAt<0x758>(this));
  uintptr_t extra = (uintptr_t)f0758_ptr;
  if (extra == 0) {
    return (undefined4)0;
  }
  for (uint32_t i = 0; i < 0x1e; ++i) {
    BackPackGrid *g = reinterpret_cast<BackPackGrid *>(extra + i * 0x3c + 0x50);
    if (g->isEmpty() || (int)g->getItemID() == arg1) {
      return (undefined4)1;
    }
  }
  return (undefined4)0;
}

int WorldStorageBox::genRandomGrid(bool)
{
  return (int)0;
}

void WorldStorageBox::removeItemByIndex(int a1, int a2)
{
  /* 优先操作配对盒(+0x75c), 为空则操作自身; 按编码槽取格, 数量不足扣光后清空, 回调 afterChangeGrid. */
  uintptr_t box = *thAt<0x75c, uint32_t>(this);
  if (box == 0u) {
    box = reinterpret_cast<uintptr_t>(this);
  }
  typedef undefined4 (*IdxFn)(void *, int);
  IdxFn const idx = *reinterpret_cast<IdxFn const *>(
      *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(box)) + thVSlot<0x08>());
  BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(static_cast<uintptr_t>(idx(
      reinterpret_cast<void *>(static_cast<uintptr_t>(box)), a1)));
  if (grid == 0) {
    return;
  }
  int const num = static_cast<int>(grid->getNum());
  int const deduct = a2 < num ? num : a2;
  grid->addNum(-deduct);
  if (grid->getNum() == 0) {
    grid->clear();
  }
  typedef void (*AfterFn)(void *, int);
  AfterFn const after = *reinterpret_cast<AfterFn const *>(
      *reinterpret_cast<uintptr_t const *>(static_cast<uintptr_t>(box)) + thVSlot<0x0c>());
  after(reinterpret_cast<void *>(static_cast<uintptr_t>(box)), a1);
}

void WorldStorageBox::setItem(int a1, int a2, int a3)
{
  /* 格 = this+0x50+a1*0x3c; 透传 setItem(id, num, -1, 0, 1, 0, "", ""), 再按格索引回调基类 afterChangeGrid. */
  BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(
      reinterpret_cast<char *>(this) + 0x50 + a1 * 0x3c);
  grid->setItem(a2, a3, -1, 0, 1, 0, "", "");
  typedef void (*AfterFn)(void *, int);
  AfterFn const after = *reinterpret_cast<AfterFn const *>(
      *reinterpret_cast<uintptr_t const *>(this) + thVSlot<0x0c>());
  after(this, static_cast<int>(grid->getIndex()));
}

static_assert(sizeof(WorldStorageBox_layout32) == 1892, "sizeof mismatch for WorldStorageBox");
static_assert(offsetof(WorldStorageBox_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0758_ptr) == 1880, "offset mismatch");
static_assert(offsetof(WorldStorageBox_layout32, f0760_u32) == 1888, "offset mismatch");
