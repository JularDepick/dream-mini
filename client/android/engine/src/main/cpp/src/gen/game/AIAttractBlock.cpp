/* class: AIAttractBlock */
#include "gen/game/AIAttractBlock.h"
#include "gen/game/NavigationPath.h"
#include <cmath>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006a3bfc(int param_1 = 0);
extern "C" int func_0x00727fd0(...);
static uintptr_t iRam006a3cd8 = 0;
static uintptr_t iRam006a3cdc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006a3ce0(int param_1 = 0);
extern "C" int func_0x009b4088(...);
static uintptr_t iRam006a3e04 = 0;
static uintptr_t iRam006a3e08 = 0;
static uintptr_t iRam006a3e0c = 0;
static uintptr_t uRam006a3e10 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006a371c(int param_1 = 0);
extern "C" int func_0x0069dff8(...);
extern "C" int func_0x00728218(...);
extern "C" int func_0x00a37b20(...);
extern "C" int func_0x00a37b90(...);
static uintptr_t iRam006a3808 = 0;
static uintptr_t iRam006a380c = 0;

AIAttractBlock::AIAttractBlock()
{
}

AIAttractBlock::AIAttractBlock(ClientMob*, int, int, float, int)
{
}

// ---- ~AIAttractBlock @ 0x006a3e5c
AIAttractBlock::~AIAttractBlock()
{
  resetState();
  AIBase::~AIBase();
}

undefined4 AIAttractBlock::willRun()
{
  return (undefined4)0;
}

int AIAttractBlock::continueRun()
{
  return (int)0;
}

void AIAttractBlock::start()
{
  AIBase::start();
}

// ---- reset @ 0x006a3e14
void AIAttractBlock::reset()
{
  unbindBonfire();
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f000c_ptr + 0xbc))->clearPathEntity();
  f0028_u32 = 0;
  f0008_u8 = 0;
  resetState();
}

void AIAttractBlock::update()
{
  AIBase::update();
}

bool AIAttractBlock::atkDist(ClientActor*)
{
  return (bool)0;
}

void AIAttractBlock::bindBonfire()
{
  auto_006a371c((int)((uintptr_t)this));
}

void AIAttractBlock::resetState()
{
  auto_006a3ce0((int)((uintptr_t)this));
}

void AIAttractBlock::unbindBonfire()
{
  auto_006a3bfc((int)((uintptr_t)this));
}

static_assert(sizeof(AIAttractBlock_layout32) == 60, "sizeof mismatch for AIAttractBlock");
static_assert(offsetof(AIAttractBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f0038_u8) == 56, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, f0039_u8) == 57, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(AIAttractBlock_layout32, _pad_003a) == 58, "offset mismatch");


static void auto_006a371c(int param_1){
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (((*(int *)(param_1 + 0xc) != 0) &&
      (piVar2 = *(int **)(*(int *)(param_1 + 0xc) + 0x90), piVar2 != (int *)0x0)) &&
     (iVar1 = (**(code **)(*piVar2 + 0xa4))(piVar2), iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 0x90) + 0xa4))();
    pcVar3 = *(code **)(*piVar2 + 0x14);
    func_0x00a37b20(*(undefined4 *)(param_1 + 0x2c),100);
    func_0x00a37b20(*(undefined4 *)(param_1 + 0x30),100);
    func_0x00a37b20(*(undefined4 *)(param_1 + 0x34),100);
    iVar1 = (*pcVar3)(piVar2);
    if (iVar1 != 0) {
      uVar4 = func_0x00a37b90(iVar1,*(undefined4 *)(iRam006a3808 + 0x6a37d0),
                              *(undefined4 *)(iRam006a380c + 0x6a37d2),0);
      if ((intptr_t)uVar4 != 0) {
        func_0x00728218((intptr_t)uVar4,(intptr_t)((ulonglong)uVar4 >> 0x20),
                        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xe0),
                        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xe4));
        iVar1 = *(int *)(param_1 + 0xc);
        if (*(int *)(iVar1 + 0x38) != 0 || *(int *)(iVar1 + 0x3c) != 0) {
          func_0x0069dff8(iVar1,0);
        }
      }
    }
  }
  return;
}





static void auto_006a3ce0(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (**(int **)(iRam006a3e04 + 0x6a3cf8) != 0) {
    piVar1 = (int *)func_0x009b4088(**(int **)(iRam006a3e04 + 0x6a3cf8),
                                    *(undefined2 *)(iVar2 + 0x94));
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xa4))(), iVar2 != 0)) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xa4))(piVar1);
      pcVar4 = *(code **)(*piVar1 + 0x14);
      func_0x00a37b20(*(undefined4 *)(param_1 + 0x2c),100);
      func_0x00a37b20(*(undefined4 *)(param_1 + 0x30),100);
      func_0x00a37b20(*(undefined4 *)(param_1 + 0x34),100);
      iVar2 = (*pcVar4)(piVar1);
      if ((iVar2 != 0) &&
         (iVar2 = func_0x00a37b90(iVar2,*(undefined4 *)(iRam006a3e08 + 0x6a3d9c),
                                  *(undefined4 *)(iRam006a3e0c + 0x6a3d9e),0), iVar2 != 0)) {
        if (*(char *)(param_1 + 0x38) != '\0') {
          if (*(int *)(iVar2 + 0xac) < 1) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(iVar2 + 0xac) + -1;
          }
          *(int *)(iVar2 + 0xac) = iVar3;
          *(undefined1 *)(param_1 + 0x38) = 0;
          iVar2 = *(int *)(param_1 + 0xc);
          goto code_r0x006a3ddc;
        }
        if (*(char *)(param_1 + 0x39) != '\0') {
          *(int *)(iVar2 + 0xa8) = *(int *)(iVar2 + 0xa8) + -1;
          *(undefined1 *)(param_1 + 0x39) = 0;
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0xc);
  }
code_r0x006a3ddc:
  *(undefined4 *)(iVar2 + 0x25c) = 0;
  *(uint *)(*(int *)(param_1 + 0xc) + 0x98) =
       uRam006a3e10 & *(uint *)(*(int *)(param_1 + 0xc) + 0x98);
  return;
}





static void auto_006a3bfc(int param_1){
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (((*(int *)(param_1 + 0xc) != 0) &&
      (piVar2 = *(int **)(*(int *)(param_1 + 0xc) + 0x90), piVar2 != (int *)0x0)) &&
     (iVar1 = (**(code **)(*piVar2 + 0xa4))(piVar2), iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 0x90) + 0xa4))();
    pcVar3 = *(code **)(*piVar2 + 0x14);
    func_0x00a37b20(*(undefined4 *)(param_1 + 0x2c),100);
    func_0x00a37b20(*(undefined4 *)(param_1 + 0x30),100);
    func_0x00a37b20(*(undefined4 *)(param_1 + 0x34),100);
    iVar1 = (*pcVar3)(piVar2);
    if (iVar1 != 0) {
      uVar4 = func_0x00a37b90(iVar1,*(undefined4 *)(iRam006a3cd8 + 0x6a3cb0),
                              *(undefined4 *)(iRam006a3cdc + 0x6a3cb2),0);
      if ((intptr_t)uVar4 != 0) {
        func_0x00727fd0((intptr_t)uVar4,(intptr_t)((ulonglong)uVar4 >> 0x20),
                        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xe0),
                        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xe4));
      }
    }
  }
  return;
}



