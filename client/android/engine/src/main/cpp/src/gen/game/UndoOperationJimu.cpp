/* class: UndoOperationJimu */
#include "gen/game/UndoOperationJimu.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fce70c(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00fce154(...);
extern "C" int func_0x00fce328(...);

UndoOperationJimu::UndoOperationJimu()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
}

UndoOperationJimu::~UndoOperationJimu()
{
}

// ---- undo @ 00fce7e8 ----
void UndoOperationJimu::undo()
{
  undoredo(false);
  return;
}

// ---- redo @ 00fce7f4 ----
void UndoOperationJimu::redo()
{
  undoredo(true);
  return;
}

undefined4 UndoOperationJimu::getSetBlockObj(UndoOperation* op)
{
  if (op == 0) {
    return 0;
  }
  return (undefined4)(uintptr_t)op;
}

void UndoOperationJimu::saveSubOperation(UndoOperation* p1)
{
  uint32_t *base = (uint32_t *)((uintptr_t)this + 0x20);
  uint32_t *fin  = (uint32_t *)((uintptr_t)this + 0x28);
  if (*fin - 4 == *base) {
    return;
  }
  if (*base != 0) {
    *(uint32_t *)*base = (uint32_t)(uintptr_t)p1;
  }
  *base += 4;
  return;
}

void UndoOperationJimu::undoredo(bool arg0)
{
  auto_00fce70c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

static_assert(sizeof(UndoOperationJimu_layout32) == 48, "sizeof mismatch for UndoOperationJimu");
static_assert(offsetof(UndoOperationJimu_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(UndoOperationJimu_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(UndoOperationJimu_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(UndoOperationJimu_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(UndoOperationJimu_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(UndoOperationJimu_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(UndoOperationJimu_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(UndoOperationJimu_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(UndoOperationJimu_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(UndoOperationJimu_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(UndoOperationJimu_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(UndoOperationJimu_layout32, f002c_u32) == 44, "offset mismatch");


static void auto_00fce70c(int param_1, int param_2){
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = ((*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x1c) >> 2) + -1) * 0x80 +
          (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x24) >> 2) +
          (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10) >> 2);
  if (iVar5 != 0) {
    iVar4 = 0;
    iVar6 = iVar5;
    if (param_2 == 0) {
      iVar6 = 0;
      iVar4 = iVar5;
    }
    iVar5 = func_0x00fce154();
    *(undefined1 *)(iVar5 + 0x18) = 0;
    while (param_2 != 0) {
      if (iVar6 <= iVar4) goto code_r0x00fce77a;
      uVar2 = iVar4 + (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14) >> 2);
      if (uVar2 < 0x80) {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar4 * 4);
      }
      else {
        uVar1 = (intptr_t)uVar2 >> 7;
        if ((intptr_t)uVar2 < 1) {
          uVar1 = ~(~uVar2 >> 7);
        }
        puVar3 = (undefined4 *)
                 (*(int *)(uVar1 * 4 + *(int *)(param_1 + 0x1c)) + (uVar2 + uVar1 * -0x80) * 4);
      }
      (**(code **)(*(int *)*puVar3 + 0xc))();
      iVar4 = iVar4 + 1;
    }
    while (iVar6 < iVar4) {
      iVar4 = iVar4 + -1;
      uVar2 = iVar4 + (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14) >> 2);
      if (uVar2 < 0x80) {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar4 * 4);
      }
      else {
        uVar1 = (intptr_t)uVar2 >> 7;
        if ((intptr_t)uVar2 < 1) {
          uVar1 = ~(~uVar2 >> 7);
        }
        puVar3 = (undefined4 *)
                 (*(int *)(uVar1 * 4 + *(int *)(param_1 + 0x1c)) + (uVar2 + uVar1 * -0x80) * 4);
      }
      (**(code **)(*(int *)*puVar3 + 8))();
    }
code_r0x00fce77a:
    func_0x00fce154();
    func_0x00fce328();
  }
  return;
}



