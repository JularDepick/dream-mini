// class: OnOverlapCreatedTask
#include "gen/physics/OnOverlapCreatedTask.h"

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
static void auto_0129c8ac(int param_1 = 0);
extern "C" int func_0x0129aa20(...);

OnOverlapCreatedTask::OnOverlapCreatedTask()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

// ---- ~OnOverlapCreatedTask @ 0x0129c820
OnOverlapCreatedTask::~OnOverlapCreatedTask()
{
  return;
}

const char* OnOverlapCreatedTask::getName() const
{
  return "OnOverlapCreatedTask";
}

void OnOverlapCreatedTask::runInternal()
{
  auto_0129c8ac((int)((uintptr_t)this));
}

static_assert(sizeof(OnOverlapCreatedTask_layout32) == 56, "sizeof mismatch for OnOverlapCreatedTask");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0034_u32) == 52, "offset mismatch");

// addr=0129c8ac size=1

static void auto_0129c8ac(int param_1){
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  uVar2 = 0;
  puVar4 = *(uint **)(param_1 + 0x2c);
  puVar6 = *(uint **)(param_1 + 0x28);
  puVar7 = *(uint **)(param_1 + 0x30);
  do {
    while (iVar1 = func_0x0129aa20(*(undefined4 *)(param_1 + 0x1c),
                                   *(int *)(param_1 + 0x24) + uVar2 * 8,
                                   *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar2 * 0xc + 4),
                                   *(undefined4 *)(*(int *)(param_1 + 0x20) + uVar2 * 0xc),*puVar6,
                                   *puVar4,*puVar7,0), puVar3 = puVar4, puVar5 = puVar6, iVar1 == 0)
    {
code_r0x0129c904:
      uVar2 = uVar2 + 1;
      puVar4 = puVar3;
      puVar6 = puVar5;
      if (*(uint *)(param_1 + 0x34) <= uVar2) {
        return;
      }
    }
    if (*(char *)(iVar1 + 0x18) == '\0') {
      puVar3 = puVar4 + 1;
      *puVar4 = *puVar4 | 1;
      if (*(int *)(iVar1 + 0x38) != 0) {
        puVar5 = puVar6 + 1;
        *puVar6 = *puVar6 | 1;
      }
      goto code_r0x0129c904;
    }
    puVar3 = puVar7;
    if (*(char *)(iVar1 + 0x18) == '\x02') {
      puVar3 = puVar7 + 1;
      *puVar7 = *puVar7 | 1;
    }
    uVar2 = uVar2 + 1;
    puVar7 = puVar3;
    if (*(uint *)(param_1 + 0x34) <= uVar2) {
      return;
    }
  } while( true );
}



