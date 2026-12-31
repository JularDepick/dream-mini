/* class: UndoOperationSetBlock */
#include "gen/game/UndoOperationSetBlock.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fce4ac(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x009cced4(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00fce154(...);
extern "C" int func_0x00fce24c(...);
extern "C" int func_0x00fce294(...);
extern "C" int func_0x00fce418(...);
extern "C" int FUN_00fce328(...);
static uintptr_t iRam00fce604 = 0;
static uintptr_t iRam00fce608 = 0;
static uintptr_t iRam00fce60c = 0;

UndoOperationSetBlock::UndoOperationSetBlock()
{
}

// ---- ~UndoOperationSetBlock @ 0x00fcdf0c ----
UndoOperationSetBlock::~UndoOperationSetBlock()
{
  return;
}

// ---- undo @ 00fce610 ----
void UndoOperationSetBlock::undo()
{
  undoredo(false, true, (Chunk *)0);
  return;
}

// ---- redo @ 00fce620 ----
void UndoOperationSetBlock::redo()
{
  undoredo(true, true, (Chunk *)0);
  return;
}

bool UndoOperationSetBlock::isInViewer(_cg_ns_UndoOperationSetBlock_SData&)
{
  return (bool)0;
}

// ---- saveChangeStatus @ 00fce660 ----
void UndoOperationSetBlock::saveChangeStatus(WCoord pos, int arg2, int arg3)
{
  saveOrignalStatus(pos, arg2, arg3, true);
    return;
}

// ---- saveOrignalStatus @ 00fce630 ----
void UndoOperationSetBlock::saveOrignalStatus(WCoord arg1, int arg2, int arg3, bool arg4)
{
  // 原库按"改前/改后"两套槽位 (+0x04 或 +0x18) 记一份 5 字快照: 坐标三轴加旧/新方块号.
  char *slot = reinterpret_cast<char *>(this) + thOffset<0x4>();
  if (arg4) {
    slot = reinterpret_cast<char *>(this) + thOffset<0x18>();
  }
  int32_t *fields = reinterpret_cast<int32_t *>(slot);
  fields[0] = arg1.x;
  fields[1] = arg1.y;
  fields[2] = arg1.z;
  fields[3] = arg2;
  fields[4] = arg3;
  return;
}

void UndoOperationSetBlock::undoredo(bool arg0, bool arg1, Chunk* arg2)
{
  auto_00fce4ac((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

static_assert(sizeof(UndoOperationSetBlock_layout32) == 48, "sizeof mismatch for UndoOperationSetBlock");
static_assert(offsetof(UndoOperationSetBlock_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00fce4ac(int param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar6 = (int *)(param_1 + 4);
  if (param_2 != 0) {
    piVar6 = (int *)(param_1 + 0x18);
  }
  iVar1 = func_0x00fce418(param_1,piVar6);
  if (iVar1 == 0) {
    iVar1 = *piVar6;
    iVar4 = (intptr_t)(((uintptr_t)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
    iVar4 = iVar4 + (iVar1 + iVar4 * -0x10 >> 0x1f);
    iVar1 = piVar6[2];
    iVar5 = (intptr_t)(((uintptr_t)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
    iVar5 = iVar5 + (iVar1 + iVar5 * -0x10 >> 0x1f);
    uVar2 = func_0x00fce154();
    iVar1 = func_0x00fce24c(uVar2,iVar4,iVar5);
    if (iVar1 == 0) {
      uVar2 = func_0x00fce154();
      iVar1 = func_0x00fce294(uVar2,iVar4,iVar5);
      if (iVar1 == 0) {
        return;
      }
    }
    func_0x009cced4(iVar1,*piVar6 - *(int *)(iVar1 + 0x110),piVar6[1] - *(int *)(iVar1 + 0x114),
                    piVar6[2] - *(int *)(iVar1 + 0x118),piVar6[3],piVar6[4]);
    iVar1 = func_0x00fce154();
    if (*(char *)(iVar1 + 0x18) != '\0') {
      func_0x00fce154();
      FUN_00fce328();
    }
  }
  else {
    piVar7 = *(int **)(iRam00fce604 + 0xfce556);
    piVar8 = *(int **)(*piVar7 + 0x90);
    (**(code **)(*piVar8 + 0x44))(piVar8,piVar6,piVar6[3],piVar6[4],3,0);
    iVar1 = func_0x00abd76c(**(undefined4 **)(iRam00fce608 + 0xfce576),piVar6[3],1);
    piVar3 = (int *)func_0x006c615c(**(undefined4 **)(iRam00fce60c + 0xfce586),piVar6[3]);
    (**(code **)(*piVar3 + 0xa0))(piVar3,piVar8,piVar6,*piVar7);
    if ((iVar1 != 0) && (1 < *(int *)(iVar1 + 0x50))) {
      iVar4 = 1;
      do {
        iStack_34 = *piVar6;
        iStack_30 = iVar4 + piVar6[1];
        iStack_2c = piVar6[2];
        iVar4 = iVar4 + 1;
        (**(code **)(*piVar8 + 0x44))(piVar8,&iStack_34,piVar6[3],piVar6[4] | 8,3,0);
      } while (iVar4 < *(int *)(iVar1 + 0x50));
    }
  }
  return;
}



