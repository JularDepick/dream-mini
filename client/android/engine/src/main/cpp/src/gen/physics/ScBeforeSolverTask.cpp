// class: ScBeforeSolverTask
#include "gen/physics/ScBeforeSolverTask.h"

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
static void auto_0129caf4(int param_1 = 0);
extern "C" int func_0x0128bf70(...);

ScBeforeSolverTask::ScBeforeSolverTask()
{
  *(uint32_t *)((char *)this + 0x41c) = 0;
  *(uint32_t *)((char *)this + 0x420) = 0;
  *(uint32_t *)((char *)this + 0x424) = 0;
  *(uint8_t *)((char *)this + 0x42c) = 0;
}

// ---- ~ScBeforeSolverTask @ 0x0129c834
ScBeforeSolverTask::~ScBeforeSolverTask()
{
  return;
}

const char* ScBeforeSolverTask::getName() const
{
  return "ScScene.beforeSolver";
}

void ScBeforeSolverTask::runInternal()
{
  auto_0129caf4((int)((uintptr_t)this));
}

static_assert(sizeof(ScBeforeSolverTask_layout32) == 1072, "sizeof mismatch for ScBeforeSolverTask");
static_assert(offsetof(ScBeforeSolverTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScBeforeSolverTask_layout32, f041c_u32) == 1052, "offset mismatch");
static_assert(offsetof(ScBeforeSolverTask_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(ScBeforeSolverTask_layout32, f0424_u32) == 1060, "offset mismatch");
static_assert(offsetof(ScBeforeSolverTask_layout32, f0428_ptr) == 1064, "offset mismatch");
static_assert(offsetof(ScBeforeSolverTask_layout32, f042c_u8) == 1068, "offset mismatch");

// addr=0129caf4 size=1

static void auto_0129caf4(int param_1){
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iStack_82c;
  undefined1 auStack_828 [1024];
  undefined1 auStack_428 [1028];
  
  iVar4 = 0;
  iVar6 = *(int *)(param_1 + 0x424);
  iVar7 = *(int *)(param_1 + 0x41c);
  iStack_82c = 0;
  puVar1 = (uint *)(param_1 + 0x1c);
  while (iVar4 != iVar7) {
    puVar5 = puVar1 + 1;
    uVar2 = *puVar1;
    iVar4 = iVar4 + 1;
    puVar1 = puVar5;
    if ((*(int *)(*(int *)(iVar6 + 0xc4) + (uVar2 >> 7) * 4) != 0x1ffffff) &&
       (iVar3 = (uVar2 >> 7) * 0x18 + *(int *)(iVar6 + 0xb8), *(char *)(iVar3 + 5) == '\0')) {
      func_0x0128bf70(*(int *)(iVar3 + 0x14) + -0x40,*(undefined4 *)(param_1 + 0x420),auStack_828,
                      auStack_428,&iStack_82c,0,0,*(undefined1 *)(param_1 + 0x42c));
    }
  }
  if (iStack_82c != 0) {
    (**(code **)(**(int **)(param_1 + 0x428) + 0x34))
              (*(int **)(param_1 + 0x428),auStack_828,auStack_428);
  }
  return;
}



