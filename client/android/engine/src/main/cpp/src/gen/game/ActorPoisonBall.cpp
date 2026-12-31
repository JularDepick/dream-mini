/* class: ActorPoisonBall */
#include "gen/game/ActorPoisonBall.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cf0ac0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018843e8(...);
extern "C" char UndefinedInstruction[];
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00cf0e78 = 0;
static uintptr_t iRam00cf0e7c = 0;
static uintptr_t iRam00cf0e80 = 0;
static uintptr_t uRam00cf0e74 = 0;

ActorPoisonBall::ActorPoisonBall()
{
  *(uint32_t *)((char *)this + 0x1dc) = 0;
}

ActorPoisonBall::ActorPoisonBall(ActorLiving*, Ogre::Vector3 const&, int)
{
}

// ---- ~ActorPoisonBall @ 00cf13a4
ActorPoisonBall::~ActorPoisonBall()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ActorFireBall::~ActorFireBall();
  return;
}

void ActorPoisonBall::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00cf0a30 ----
void ActorPoisonBall::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  uint *puVar1;
  undefined4 uVar3;
  intptr_t iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;

  puVar7 = (uint *)((intptr_t)param_2 - *param_2);
  uVar6 = (uint)(uint16_t)*puVar7;
  iVar4 = 0;
  if (4 < uVar6) {
    puVar1 = puVar7 + 1;
    puVar7 = (uint *)((intptr_t)param_2 + (uint)(uint16_t)*puVar1);
    uVar6 = 0;
    if ((uint16_t)*puVar1 != 0) {
      uVar6 = *puVar7;
      iVar4 = (intptr_t)puVar7 + uVar6;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar4);
  uVar3 = 0;
  uVar5 = 0;
  if ((10 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[5], uVar6 != 0)) {
    puVar8 = (undefined4 *)((intptr_t)param_2 + uVar6);
    uVar3 = *puVar8;
    uVar5 = puVar8[1];
  }
  *(undefined4 *)(param_1 + 0x1c8) = uVar3;
  *(undefined4 *)(param_1 + 0x1cc) = uVar5;
  uVar3 = 0;
  if ((8 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4], uVar6 != 0)) {
    uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar6);
  }
  *(undefined4 *)(param_1 + 0x1d0) = uVar3;
  if ((*(uint16_t *)((intptr_t)param_2 - *param_2) < 7) ||
     (uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], puVar8 = (undefined4 *)((intptr_t)param_2 + uVar6), uVar6 == 0)) {
    __builtin_trap();
  }
  uVar3 = puVar8[1];
  uVar5 = puVar8[2];
  *(undefined4 *)(param_1 + 0x1b8) = *puVar8;
  *(undefined4 *)(param_1 + 0x1bc) = uVar3;
  *(undefined4 *)(param_1 + 0x1c0) = uVar5;
  return;
}

void ActorPoisonBall::onImpact(IntersectResult* arg0)
{
  auto_00cf0ac0((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

static_assert(sizeof(ActorPoisonBall_layout32) == 480, "sizeof mismatch for ActorPoisonBall");
static_assert(offsetof(ActorPoisonBall_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, _pad_01c4) == 452, "offset mismatch");
static_assert(offsetof(ActorPoisonBall_layout32, _pad_01d8) == 472, "offset mismatch");


static void auto_00cf0ac0(int param_1, int param_2){
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r1;
  uint uVar8;
  code *pcVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int *piVar20;
  int iStack_68;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar2 = (int *)func_0x00d4fd6c();
  iVar19 = *piVar2;
  iVar16 = piVar2[1];
  iVar14 = piVar2[2];
  if ((*(char *)(param_2 + 1) != '\0') && (*(int *)(param_2 + 0x14) != 0)) {
    piVar2 = (int *)func_0x00d4fd6c();
    iVar19 = *piVar2;
    iVar16 = piVar2[1];
    iVar14 = piVar2[2];
  }
  iVar3 = func_0x0188434c(iVar19,100);
  iVar4 = func_0x0188434c(iVar16,100);
  iVar4 = iVar4 + (iVar4 * -100 + iVar16 >> 0x1f);
  iVar16 = func_0x0188434c(iVar14,100);
  uVar1 = uRam00cf0e74;
  iVar17 = 0;
  piVar10 = (int *)0x0;
  piVar2 = (int *)0x0;
  piVar20 = (int *)0x0;
  do {
    while (piVar2 == piVar10) {
      uVar11 = (intptr_t)piVar2 - (intptr_t)piVar20 >> 2;
      if (uVar11 == 0) {
        iStack_68 = 4;
code_r0x00cf0b8c:
        piVar5 = (int *)func_0x01843798(iStack_68);
        piVar15 = piVar5 + 1;
      }
      else {
        uVar8 = uVar11 * 2;
        if ((uVar8 < uVar11) || (uVar1 < uVar8)) {
          iStack_68 = -4;
          goto code_r0x00cf0b8c;
        }
        iStack_68 = uVar11 << 3;
        if (uVar8 != 0) goto code_r0x00cf0b8c;
        piVar15 = (int *)&UndefinedInstruction;
        piVar5 = (int *)0x0;
      }
      piVar10 = (int *)(((intptr_t)piVar2 - (intptr_t)piVar20) + (intptr_t)piVar5);
      if (piVar10 != (int *)0x0) {
        *piVar10 = iVar17;
      }
      if (piVar2 != piVar20) {
        piVar10 = piVar5;
        piVar15 = piVar20;
        do {
          if (piVar10 != (int *)0x0) {
            *piVar10 = *piVar15;
          }
          piVar15 = piVar15 + 1;
          piVar10 = piVar10 + 1;
        } while (piVar2 != piVar15);
        piVar15 = (int *)(((intptr_t)piVar2 - (intptr_t)(piVar20 + 1) & 0xfffffffcU) + 8 + (intptr_t)piVar5);
      }
      if (piVar20 != (int *)0x0) {
        func_0x018414b4(piVar20);
      }
      iVar17 = iVar17 + 1;
      piVar10 = (int *)(iStack_68 + (intptr_t)piVar5);
      piVar2 = piVar15;
      piVar20 = piVar5;
      if (iVar17 == 9) goto code_r0x00cf0bde;
    }
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar17;
    }
    iVar17 = iVar17 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar17 != 9);
code_r0x00cf0bde:
  piVar10 = piVar2 + -3;
  do {
    iVar17 = func_0x00997a98((intptr_t)piVar2 - (intptr_t)piVar20 >> 2);
    if ((piVar2 != piVar20 + iVar17 + 1) && ((intptr_t)piVar2 - (intptr_t)(piVar20 + iVar17 + 1) >> 2 != 0)) {
      FUN_006424e4();
    }
    piVar2 = piVar2 + -1;
  } while (piVar2 != piVar10);
  iVar17 = (intptr_t)piVar2 - (intptr_t)piVar20 >> 2;
  if (iVar17 != 0) {
    iStack_68 = 0;
    puVar12 = *(undefined4 **)(iRam00cf0e78 + 0xcf0c2e);
    piVar2 = piVar20;
    do {
      iVar13 = *piVar2;
      iVar6 = func_0x0188434c(iVar13,3);
      iVar6 = iVar6 + -1 + iVar3 + (iVar19 + iVar3 * -100 >> 0x1f);
      iStack_4c = iVar6;
      iStack_48 = iVar4;
      func_0x018843e8(iVar13,3);
      uVar18 = *puVar12;
      iStack_44 = extraout_r1 + -1 + iVar16 + (iVar16 * -100 + iVar14 >> 0x1f);
      iStack_40 = iVar6;
      iStack_3c = iVar4;
      iStack_38 = iStack_44;
      uVar7 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))(*(int **)(param_1 + 0x90),&iStack_4c)
      ;
      piVar10 = (int *)func_0x006c615c(uVar18,uVar7);
      if (piVar10 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar10 + 0x4c))();
        if ((iVar6 == 0) && (*(int *)(piVar10[3] + 0x14) != 0)) {
          iVar6 = (**(code **)(*piVar10 + 0x44))(piVar10);
          if ((iVar6 == 0) || (*(int *)(piVar10[3] + 0x14) != 0)) {
            iVar6 = 3;
            do {
              iStack_3c = iStack_3c + 1;
              uVar18 = *puVar12;
              uVar7 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))
                                (*(int **)(param_1 + 0x90),&iStack_40);
              piVar10 = (int *)func_0x006c615c(uVar18,uVar7);
              if ((piVar10 != (int *)0x0) &&
                 ((iVar13 = (**(code **)(*piVar10 + 0x4c))(), iVar13 != 0 ||
                  (*(int *)(piVar10[3] + 0x14) == 0)))) goto code_r0x00cf0d9e;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
        }
        else {
          iVar6 = 3;
          do {
            iStack_3c = iStack_3c + -1;
            uVar18 = *puVar12;
            uVar7 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))
                              (*(int **)(param_1 + 0x90),&iStack_40);
            piVar10 = (int *)func_0x006c615c(uVar18,uVar7);
            if ((piVar10 != (int *)0x0) && (iVar13 = (**(code **)(*piVar10 + 0x4c))(), iVar13 == 0))
            {
              iVar6 = (**(code **)(*piVar10 + 0x44))(piVar10);
              if ((iVar6 != 0) && (*(int *)(piVar10[3] + 0x14) == 0)) goto code_r0x00cf0d9e;
              iStack_3c = iStack_3c + 1;
              uVar18 = *puVar12;
              uVar7 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))
                                (*(int **)(param_1 + 0x90),&iStack_40);
              piVar10 = (int *)func_0x006c615c(uVar18,uVar7);
              if (piVar10 != (int *)0x0) {
code_r0x00cf0d9e:
                (**(code **)(*piVar10 + 0xf0))
                          (piVar10,*(undefined4 *)(param_1 + 0x90),&iStack_40,0,1,0x3f800000);
                (**(code **)(**(int **)(param_1 + 0x90) + 0x44))
                          (*(int **)(param_1 + 0x90),&iStack_40,0x248,0,3,0);
                pcVar9 = *(code **)(**(int **)(param_1 + 0x90) + 0x20);
                if (pcVar9 == *(code **)(iRam00cf0e7c + 0xcf0de4)) {
                  iVar6 = (*(int **)(param_1 + 0x90))[0x16a];
                }
                else {
                  iVar6 = (*pcVar9)();
                }
                iStack_30 = iStack_3c * 100;
                iStack_34 = iStack_40 * 100 + 0x32;
                iStack_2c = iStack_38 * 100 + 0x32;
                func_0x009a37dc(iVar6,iRam00cf0e80 + 0xcf0e32,&iStack_34,100,0,0,1,0x10,0,0xffffffff
                                ,0);
              }
              break;
            }
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      piVar2 = piVar2 + 1;
      iStack_68 = iStack_68 + 1;
    } while (iStack_68 != iVar17);
  }
  func_0x00d4fbec(param_1,0);
  if (piVar20 != (int *)0x0) {
    func_0x018414b4(piVar20);
  }
  return;
}



