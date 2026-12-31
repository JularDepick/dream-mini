/* class: CustomMotionBGLoadTask */
#include "gen/physics/CustomMotionBGLoadTask.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0077af20(int param_1 = 0);
extern "C" int func_0x00775b30(...);
extern "C" int func_0x0077a208(...);
extern "C" int func_0x0077ae24(...);
extern "C" int func_0x00a37990(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
extern "C" int FUN_00a379c4(...);
static uintptr_t iRam0077afc8 = 0;
static uintptr_t iRam0077afcc = 0;
static uintptr_t iRam0077afd0 = 0;

CustomMotionBGLoadTask::CustomMotionBGLoadTask()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint8_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
}

CustomMotionBGLoadTask::~CustomMotionBGLoadTask()
{
}

void CustomMotionBGLoadTask::run()
{
  Task::run();
}

void CustomMotionBGLoadTask::onComplete()
{
  auto_0077af20((int)((uintptr_t)this));
}

static_assert(sizeof(CustomMotionBGLoadTask_layout32) == 24, "sizeof mismatch for CustomMotionBGLoadTask");
static_assert(offsetof(CustomMotionBGLoadTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CustomMotionBGLoadTask_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CustomMotionBGLoadTask_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CustomMotionBGLoadTask_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(CustomMotionBGLoadTask_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CustomMotionBGLoadTask_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CustomMotionBGLoadTask_layout32, _pad_000d) == 13, "offset mismatch");


static void auto_0077af20(int param_1){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  iVar3 = iRam0077afc8 + 0x77af30;
  if (*(char *)(param_1 + 0xc) == '\0') {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 != 0) {
      func_0x00775b30(iVar3);
      FUN_00a379c4(iVar3);
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  else {
    piVar2 = *(int **)(iVar3 + iRam0077afcc);
    iVar4 = *piVar2;
    if (iVar4 != 0) {
      uVar1 = 0;
      if (*(int *)(param_1 + 8) != 0) {
        func_0x00a37990(&iStack_1c,*(int *)(param_1 + 8) + 0x2c);
        func_0x0077ae24(iVar4,&iStack_1c,*(undefined4 *)(param_1 + 8));
        if ((iStack_1c + -0xc != *(int *)(iVar3 + iRam0077afd0)) &&
           (iVar3 = FUN_00a3795c(iStack_1c + -4,0xffffffff), iVar3 < 1)) {
          FUN_00a3796c(iStack_1c + -0xc,auStack_20);
        }
        uVar1 = *(undefined4 *)(param_1 + 8);
        iVar4 = *piVar2;
      }
      func_0x0077a208(iVar4,uVar1,*(undefined4 *)(param_1 + 0x14));
    }
  }
  return;
}



