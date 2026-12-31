/* class: PxsCMUpdateTask */
#include "gen/physics/PxsCMUpdateTask.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_013004f4(undefined4 *param_1 = 0);
static uintptr_t iRam0130053c = 0;

PxsCMUpdateTask::PxsCMUpdateTask()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
}

PxsCMUpdateTask::~PxsCMUpdateTask()
{
}

void PxsCMUpdateTask::release()
{
  auto_013004f4((undefined4 *)((uintptr_t)this));
}

static_assert(sizeof(PxsCMUpdateTask_layout32) == 24, "sizeof mismatch for PxsCMUpdateTask");
static_assert(offsetof(PxsCMUpdateTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PxsCMUpdateTask_layout32, f0014_u32) == 20, "offset mismatch");


static void auto_013004f4(undefined4 *param_1){
  int *piVar1;
  
  piVar1 = (int *)param_1[5];
  if (*(code **)*param_1 != *(code **)(iRam0130053c + 0x1300508)) {
    (**(code **)*param_1)();
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0130052c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))(piVar1);
  return;
}



