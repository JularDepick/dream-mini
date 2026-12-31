/* class: PackContainer */
#include "gen/game/PackContainer.h"
#include "gen/game/BackPackGrid.h"
#include "game/DefManager.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006f9d48(int *param_1 = 0, uint param_2 = 0);
extern "C" int func_0x006f7f74(...);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x0093e520(...);
extern "C" int func_0x009412c8(...);
extern "C" int func_0x00945774(...);
extern "C" int func_0x009463c0(...);
extern "C" int func_0x0095b9a4(...);
extern "C" int func_0x00afd720(...);
static uintptr_t iRam006f9eb4 = 0;
static uintptr_t iRam006f9eb8 = 0;
static uintptr_t iRam006f9ec0 = 0;
static uintptr_t iRam006f9ec4 = 0;
static uintptr_t uRam006f9ebc = 0;
static uintptr_t uRam006f9ec8 = 0;

extern "C" undefined4 *g_DefManager_singleton;

PackContainer::PackContainer()
{
}

PackContainer::~PackContainer()
{
}

// ---- index2Grid @ 006f9c58 ----
undefined4 PackContainer::index2Grid(int arg1)
{
  int32_t first = *thAt<0x04, int32_t>(this);
  if (first <= arg1) {
    int32_t idx = arg1 - first;
    int32_t count = ((*thAt<0x10, int32_t>(this)) - (*thAt<0x0c, int32_t>(this)) >> 2) * -0x11111111;
    if (idx < count) {
      return (undefined4)((int32_t)(*thAt<0x0c, int32_t>(this)) + idx * 0x3c);
    }
  }
  return (undefined4)0;
}

void PackContainer::afterChangeGrid(int arg0)
{
  auto_006f9d48((int *)((uintptr_t)this), (uint)((uintptr_t)(arg0)));
}

// ---- canPutItem @ 006f9c8c
undefined4 PackContainer::canPutItem(int arg1)
{
  return 1;
}

// ---- onAttachUI @ 006f9c90
void PackContainer::onAttachUI()
{
  return;
  return;
}

// ---- onDetachUI @ 006f9c94
void PackContainer::onDetachUI()
{
  return;
  return;
}

// ---- getGridCount @ 006f9c34
undefined4 PackContainer::getGridCount()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x10>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0xc>(this)))))) >> (int32_t)(2)) * (-(0x11111111)));
}

undefined4 PackContainer::addItem(int, int, int, int, int const*, void*, char const*)
{
  return (undefined4)0;
}

// ---- checkEmptyGrid @ 006fa54c ----
undefined4 PackContainer::checkEmptyGrid(int arg1)
{
  char *base = rbPtrCast<char>(*thAt<0x0c, uint32_t>(this));
  int32_t count = ((*thAt<0x10, int32_t>(this)) - (*thAt<0x0c, int32_t>(this)) >> 2) * -0x11111111;
  for (int32_t i = 0; i < count; ++i) {
    BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(base + i * 0x3c);
    if (grid->isEmpty() || ((int32_t)grid->getItemID() == arg1)) {
      return 1;
    }
  }
  return 0;
}

undefined4 PackContainer::checkPutItem(int itemId, int count)
{
  DefManager* defManager = reinterpret_cast<DefManager*>(g_DefManager_singleton);
  if (defManager == 0) {
    return 0;
  }
  uint32_t itemDef = defManager->getItemDef(itemId, false);
  if (itemDef == 0) {
    return 0;
  }

  uint32_t begin = f000c_u32;
  uint32_t end = f0010_u32;
  if (end <= begin) {
    return 0;
  }

  int maxStack = *reinterpret_cast<int*>(static_cast<uintptr_t>(itemDef) + 0x144);
  int available = 0;
  uint32_t gridCount = (end - begin) / 60;
  for (uint32_t i = 0; i < gridCount; ++i) {
    auto* grid = reinterpret_cast<BackPackGrid*>(static_cast<uintptr_t>(begin + i * 60));
    int capacity = 0;
    if (grid->isEmpty()) {
      capacity = maxStack;
    } else if (static_cast<int>(grid->getItemID()) == itemId) {
      capacity = maxStack - static_cast<int>(grid->getNum());
    }
    available += capacity;
    if (count <= available) {
      return 1;
    }
  }
  return 0;
}

void PackContainer::clear()
{
  uint32_t begin = f000c_u32;
  uint32_t end = f0010_u32;
  if (end <= begin) {
    return;
  }

  uint32_t count = (end - begin) / 60;
  for (uint32_t i = 0; i < count; ++i) {
    auto* grid = reinterpret_cast<BackPackGrid*>(static_cast<uintptr_t>(begin + i * 60));
    if (!grid->isEmpty()) {
      int index = static_cast<int>(grid->getIndex());
      grid->clear();
      afterChangeGrid(index);
    }
  }
}

// ---- findItem @ 006fa6c8 ----
undefined4 PackContainer::findItem(int itemId)
{
  // getGridByItemID 的返回槽在原库是 32 位地址; 宿主 64 位下不能把截断值还原成指针.
  // 先用它判定命中, 再用同一容器的有效基址重走一遍取真正的 BackPackGrid*.
  if (getGridByItemID(itemId) == 0) {
    return (undefined4)0xffffffffu;
  }
  char* base = rbPtrCast<char>(*thAt<0x0c, uint32_t>(this));
  int32_t count = ((*thAt<0x10, int32_t>(this)) - (*thAt<0x0c, int32_t>(this)) >> 2) * -0x11111111;
  for (int32_t i = 0; i < count; ++i) {
    BackPackGrid* grid = reinterpret_cast<BackPackGrid*>(base + i * 0x3c);
    if ((int32_t)grid->getItemID() == itemId) {
      return (undefined4)grid->getIndex();
    }
  }
  return (undefined4)0xffffffffu;
}

// ---- getGridByItemID @ 006fa670 ----
int PackContainer::getGridByItemID(int arg1)
{
  char *base = rbPtrCast<char>(*thAt<0x0c, uint32_t>(this));
  int32_t count = ((*thAt<0x10, int32_t>(this)) - (*thAt<0x0c, int32_t>(this)) >> 2) * -0x11111111;
  for (int32_t i = 0; i < count; ++i) {
    BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(base + i * 0x3c);
    if ((int32_t)grid->getItemID() == arg1) {
      return (int)(int32_t)(uintptr_t)grid;
    }
  }
  return (int)0;
}

// ---- getItemCount @ 006fa6e0 ----
int PackContainer::getItemCount(int arg1)
{
  char *base = rbPtrCast<char>(*thAt<0x0c, uint32_t>(this));
  int32_t count = ((*thAt<0x10, int32_t>(this)) - (*thAt<0x0c, int32_t>(this)) >> 2) * -0x11111111;
  int32_t total = 0;
  for (int32_t i = 0; i < count; ++i) {
    BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(base + i * 0x3c);
    if ((int32_t)grid->getItemID() == arg1) {
      total += (int32_t)grid->getNum();
    }
  }
  return total;
}

// ---- initGrids @ 0x006fa49c ----
void PackContainer::initGrids(int arg1)
{
  int32_t iVar1;
  int32_t iVar2;

  iVar1 = *thAt<0x0c, int32_t>(this);
  iVar2 = 0;
  if (0x3b < (*thAt<0x10, int32_t>(this)) - iVar1) {
    do {
      ((BackPackGrid *)(uintptr_t)(uint32_t)(iVar1 + iVar2 * 0x3c))->reset(arg1 + iVar2);
      iVar1 = *thAt<0x0c, int32_t>(this);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (((*thAt<0x10, int32_t>(this)) - iVar1) >> 2) * -0x11111111);
  }
  return;
}

void PackContainer::removeItemByCount(int itemId, int count)
{
  uint32_t begin = f000c_u32;
  uint32_t end = f0010_u32;
  if (end <= begin) {
    return;
  }

  uint32_t gridCount = (end - begin) / 60;
  for (uint32_t i = 0; i < gridCount; ++i) {
    auto* grid = reinterpret_cast<BackPackGrid*>(static_cast<uintptr_t>(begin + i * 60));
    if (static_cast<int>(grid->getItemID()) != itemId) {
      continue;
    }

    int num = static_cast<int>(grid->getNum());
    int index = static_cast<int>(grid->getIndex());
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
}

static_assert(sizeof(PackContainer_layout32) == 28, "sizeof mismatch for PackContainer");
static_assert(offsetof(PackContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PackContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PackContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PackContainer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PackContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(PackContainer_layout32, f0018_u32) == 24, "offset mismatch");


static void auto_006f9d48(int *param_1, uint param_2){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  code *pcVar7;
  uint uVar8;
  
  piVar6 = (int *)param_1[6];
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + iRam006f9eb4))(piVar6,param_2);
    uVar8 = param_2 + iRam006f9eb8;
    if (uVar8 <= uRam006f9ebc) {
      func_0x009412c8(param_1[6],uVar8);
    }
    iVar1 = func_0x0093e50c(param_1[6]);
    iVar2 = func_0x0093e520(param_1[6]);
    if (param_2 == iVar1 + iVar2) {
      piVar6 = (int *)param_1[6];
      pcVar7 = *(code **)(*piVar6 + 0x2e8);
      iVar1 = func_0x0093e520(piVar6);
      (*pcVar7)(piVar6,param_2 - iVar1);
    }
    iVar1 = (**(code **)(*(int *)param_1[6] + 0x300))();
    if (iVar1 != 0) {
      func_0x00afd720(**(undefined4 **)(iRam006f9ec0 + 0x6f9dfe),param_2);
    }
    iVar1 = param_1[6];
    if (*(int **)(iVar1 + 0x90) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(iVar1 + 0x90) + 8))();
      if (((iVar1 == 0) && (uVar5 = func_0x009463c0(param_1[6]), uVar5 < (param_2 <= uRam006f9ec8)))
         && (iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2), iVar1 != 0)) {
        iVar1 = param_1[6];
        uVar3 = func_0x006f7fa8();
        func_0x0095b9a4(iVar1,2,uVar3,0);
      }
      iVar1 = param_1[6];
      if (*(int **)(iVar1 + 0x90) != (int *)0x0) {
        iVar1 = (**(code **)(**(int **)(iVar1 + 0x90) + 8))();
        if ((iVar1 == 0) && (iVar1 = func_0x009463c0(param_1[6]), iVar1 != 0)) {
          if (((param_2 + iRam006f9ec4 <= uRam006f9ebc) || (param_2 <= uRam006f9ebc)) &&
             (iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2), iVar1 != 0)) {
            iVar1 = param_1[6];
            uVar3 = func_0x006f7fa8();
            func_0x0095b9a4(iVar1,2,uVar3,0);
          }
        }
        iVar1 = param_1[6];
      }
    }
    if ((iVar1 != 0) && (4 < uVar8)) {
      iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2);
      if (iVar1 == 0) {
        func_0x00945774(param_1[6],param_2,0,0);
      }
      else {
        iVar2 = param_1[6];
        uVar3 = func_0x006f7fa8();
        uVar4 = func_0x006f7f74(iVar1);
        func_0x00945774(iVar2,param_2,uVar3,uVar4);
      }
    }
  }
  return;
}



