/* class: PlayerLevelMode */
#include "gen/game/PlayerLevelMode.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cc34dc(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x00942438(...);
extern "C" int func_0x00afe8c0(...);
extern "C" int func_0x018414c4(...);
extern "C" int FUN_00cc33d4(...);
extern "C" int FUN_00cc349c(...);
static uintptr_t iRam00cc3604 = 0;
static uintptr_t iRam00cc3608 = 0;
static uintptr_t iRam00cc360c = 0;
static uintptr_t iRam00cc3610 = 0;

PlayerLevelMode::PlayerLevelMode()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- PlayerLevelMode @ 00cc3398
PlayerLevelMode::PlayerLevelMode(PlayerAttrib* a1)
{
  f000c_u32 = (uint32_t)(uintptr_t)a1;
  f0000_u32 = 0;
  f0008_u32 = 0;
  f0004_u32 = 0;
  return;
}

void PlayerLevelMode::AddExp(int arg0)
{
  auto_00cc34dc((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- GetCurExp @ 00cc33a8
undefined4 PlayerLevelMode::GetCurExp()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x4));
}

// ---- GetCurLevel @ 00cc33a4
undefined4 PlayerLevelMode::GetCurLevel()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x8));
}

static_assert(sizeof(PlayerLevelMode_layout32) == 16, "sizeof mismatch for PlayerLevelMode");
static_assert(offsetof(PlayerLevelMode_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(PlayerLevelMode_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PlayerLevelMode_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PlayerLevelMode_layout32, f000c_u32) == 12, "offset mismatch");


static void auto_00cc34dc(int *param_1, int param_2){
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar5 = iRam00cc3604 + 0xcc34ec;
  if ((0 < param_2) && (param_1[3] != 0)) {
    *param_1 = *param_1 + param_2;
    param_1[1] = param_2 + param_1[1];
    uVar1 = FUN_00cc33d4(param_1[3]);
    uVar6 = param_1[2];
    if ((intptr_t)uVar6 <= (intptr_t)uVar1) {
      if ((0 < (intptr_t)uVar1) &&
         ((((intptr_t)uVar6 >> 0x1f) + -((intptr_t)uVar1 >> 0x1f) + (uintptr_t)(uVar1 <= uVar6) & 0xff) == 0)) {
        iVar9 = 1;
        uVar7 = uVar6;
        while( true ) {
          iVar2 = FUN_00cc349c(param_1[3],uVar6 + iVar9);
          if (param_1[1] < iVar2) break;
          iVar9 = iVar9 + 1;
          param_1[1] = param_1[1] - iVar2;
          uVar7 = uVar7 + 1;
          if (((intptr_t)uVar1 < iVar9) ||
             ((((intptr_t)uVar7 >> 0x1f) + -((intptr_t)uVar1 >> 0x1f) + (uintptr_t)(uVar1 <= uVar7) & 0xff) != 0))
          break;
          uVar6 = param_1[2];
        }
        if (param_1[2] < (intptr_t)uVar7) {
          param_1[2] = uVar7;
          if (*(int *)(param_1[3] + 4) == 0) {
            return;
          }
          piVar3 = (int *)func_0x018414c4(*(int *)(param_1[3] + 4),
                                          *(undefined4 *)(iVar5 + iRam00cc3608),
                                          *(undefined4 *)(iVar5 + iRam00cc360c),0,
                                          *(undefined4 *)(iVar5 + iRam00cc3608),
                                          *(undefined4 *)(iVar5 + iRam00cc360c));
          if (piVar3 == (int *)0x0) {
            return;
          }
          func_0x00942438();
          iVar9 = (**(code **)(*piVar3 + 0x300))(piVar3);
          if (iVar9 == 0) {
            return;
          }
          uVar8 = **(undefined4 **)(iVar5 + iRam00cc3610);
          uVar4 = func_0x0093eff8(piVar3);
          func_0x00afe8c0(uVar8,1,uVar4);
          return;
        }
      }
      if (((*(int *)(param_1[3] + 4) != 0) &&
          (piVar3 = (int *)func_0x018414c4(*(int *)(param_1[3] + 4),
                                           *(undefined4 *)(iVar5 + iRam00cc3608),
                                           *(undefined4 *)(iVar5 + iRam00cc360c),0,
                                           *(undefined4 *)(iVar5 + iRam00cc3608),
                                           *(undefined4 *)(iVar5 + iRam00cc360c)),
          piVar3 != (int *)0x0)) && (iVar9 = (**(code **)(*piVar3 + 0x300))(), iVar9 != 0)) {
        func_0x00afe8c0(**(undefined4 **)(iVar5 + iRam00cc3610),2,0);
      }
    }
  }
  return;
}



