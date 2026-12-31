// class: UpdateArticulationTask
#include "gen/physics/UpdateArticulationTask.h"

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0129c9e0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x012864a4(...);
extern "C" int func_0x012869fc(...);

UpdateArticulationTask::UpdateArticulationTask()
{
}

// ---- ~UpdateArticulationTask @ 0x0129c828
UpdateArticulationTask::~UpdateArticulationTask()
{
  return;
}

const char* UpdateArticulationTask::getName() const
{
  return "UpdateArticulationTask";
}

void UpdateArticulationTask::runInternal()
{
  auto_0129c9e0((int)((uintptr_t)this));
}

static_assert(sizeof(UpdateArticulationTask_layout32) == 4, "sizeof mismatch for UpdateArticulationTask");
static_assert(offsetof(UpdateArticulationTask_layout32, f0000_vfptr) == 0, "offset mismatch");

// addr=0129c9e0 size=1

static void auto_0129c9e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar3 = 0;
    do {
      iVar2 = uVar3 * 4;
      iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x10);
      uVar3 = uVar3 + 1;
      iVar2 = *(int *)((*(uint *)(*(int *)(param_1 + 0x20) + iVar2) >> 7) * 0x18 + iVar1 + 0x14);
      uVar4 = *(undefined4 *)(iVar2 + 0x10);
      func_0x012869fc(uVar4,*(undefined4 *)(param_1 + 0x28),iVar1,iVar2,param_4);
      func_0x012864a4(uVar4,0);
    } while (uVar3 < *(uint *)(param_1 + 0x24));
  }
  return;
}



