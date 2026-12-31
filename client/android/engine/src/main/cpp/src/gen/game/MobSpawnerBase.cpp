/* class: MobSpawnerBase */
#include "gen/game/MobSpawnerBase.h"
#include "gen/th_abi.h"
#include "stubs.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072a088(int *param_1 = 0);
extern "C" int func_0x00729e0c(...);
extern "C" int func_0x00997a6c(...);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00a37d60(...);
extern "C" int func_0x00a37dd4(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d692a8(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam0072a2ec = 0;
static uintptr_t iRam0072a2f8 = 0;
static uintptr_t iRam0072a2fc = 0;
static uintptr_t uRam0072a2e0 = 0;
static uintptr_t uRam0072a2e4 = 0;
static uintptr_t uRam0072a2e8 = 0;
static uintptr_t uRam0072a2f0 = 0;
static uintptr_t uRam0072a2f4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072a578(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x00642460(...);
extern "C" int func_0x009a1198(...);
extern "C" int func_0x009a6124(...);
extern "C" int func_0x009a6414(...);
extern "C" int func_0x009a6db0(...);
extern "C" int func_0x00ad6298(...);
extern "C" int func_0x00cd56cc(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam0072a6ec = 0;
static uintptr_t iRam0072a6f0 = 0;
static uintptr_t iRam0072a6f8 = 0;
static uintptr_t iRam0072a6fc = 0;
static uintptr_t iRam0072a700 = 0;
static uintptr_t iRam0072a704 = 0;
static uintptr_t uRam0072a6f4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00729f24(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00a37c50(...);
extern "C" int func_0x00adee34(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
static uintptr_t iRam00729fe0 = 0;
static uintptr_t iRam00729fe4 = 0;
static uintptr_t iRam00729fe8 = 0;

// ---- MobSpawnerBase @ 0x00729ef0 ----
MobSpawnerBase::MobSpawnerBase()
{
  *thAt<0x4, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = 0x0;
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x14, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x7, uint8_t>(this) = 0x0;
  *thAt<0x20, uint32_t>(this) = 0x0;
  *thAt<0x24, uint32_t>(this) = 0x0;
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0xD, uint8_t>(this) = 0x0;
  return;
}

// ---- ~MobSpawnerBase @ 0x00729f20 ----
MobSpawnerBase::~MobSpawnerBase()
{
  return;
}

void MobSpawnerBase::initSpawnDelay()
{
  undefined4 uVar1;

  uVar1 = (undefined4)GenRandomInt_2((int32_t)f000c_u32, (int32_t)f0010_u32);
  f0004_u32 = uVar1;
  f0008_u32 = uVar1;
}



uint MobSpawnerBase::canRun()
{
  return (uint)0;
}

void MobSpawnerBase::init(int arg0)
{
  auto_00729f24((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void MobSpawnerBase::onEnterWorld(World* arg0)
{
  auto_0072a578((int *)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

// ---- onLeaveWorld @ 0072a708
void MobSpawnerBase::onLeaveWorld()
{
  if ((((int32_t)f002c_u32) != 0))
  {
    (*(uint8_t *)((char *)(uintptr_t)f002c_u32 + 4)) = 1;
    f002c_u32 = 0;
  }
  if ((((int32_t)f0030_u32) != 0))
  {
    (*(uint8_t *)((char *)(uintptr_t)f0030_u32 + 4)) = 1;
    f0030_u32 = 0;
  }
  return;
}

void MobSpawnerBase::updateSpawn()
{
  auto_0072a088((int *)((uintptr_t)this));
}

void MobSpawnerBase_subvt1::_vt0()
{
  return;
}

void MobSpawnerBase_subvt1::_vt1()
{
  return;
}

void MobSpawnerBase_subvt1::_vt2()
{
  return;
}

void MobSpawnerBase_subvt1::_vt3()
{
  return;
}

void MobSpawnerBase_subvt1::_vt4()
{
  return;
}

void MobSpawnerBase_subvt2::_vt0()
{
  return;
}

void MobSpawnerBase_subvt2::_vt1()
{
  return;
}

void MobSpawnerBase_subvt2::_vt2()
{
  return;
}

void MobSpawnerBase_subvt2::_vt3()
{
  return;
}

void MobSpawnerBase_subvt2::_vt4()
{
  return;
}

void MobSpawnerBase_subvt2::_vt5()
{
  return;
}

void MobSpawnerBase_subvt2::_vt6()
{
  return;
}

void MobSpawnerBase_subvt2::_vt7()
{
  return;
}

void MobSpawnerBase_subvt2::_vt8()
{
  return;
}

void MobSpawnerBase_subvt2::_vt9()
{
  return;
}

void MobSpawnerBase_subvt2::_vt10()
{
  return;
}

static_assert(sizeof(MobSpawnerBase_layout32) == 52, "sizeof mismatch for MobSpawnerBase");
static_assert(offsetof(MobSpawnerBase_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MobSpawnerBase_layout32, f0030_u32) == 48, "offset mismatch");


static void auto_00729f24(int param_1, int param_2){
  int *piVar1;
  int *piVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  piVar2 = (int *)func_0x00adee34(**(undefined4 **)(iRam00729fe0 + 0x729f34));
  if (piVar2[3] != 0) {
    iVar3 = piVar2[1];
    func_0x00a37c50(param_2,iVar3);
    piVar2 = *(int **)(extraout_r1 * 4 + *piVar2);
    if (piVar2 != (int *)0x0) {
      iVar5 = ((int *)*piVar2)[1];
      piVar1 = (int *)*piVar2;
      do {
        if (param_2 == iVar5) {
          iVar3 = *piVar2;
          if (iVar3 != 0) {
            *(undefined4 *)(param_1 + 4) = 0xffffffff;
            *(undefined4 *)(param_1 + 8) = 1;
            *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar3 + 0x14);
            *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar3 + 0x18);
            *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar3 + 0x1c);
            *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 0xc);
            *(bool *)(param_1 + 0x1c) = *(int *)(iVar3 + 0x24) == 1;
            *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar3 + 0x20);
            uVar4 = *(undefined4 *)(iVar3 + 0x10);
            *(undefined4 *)(param_1 + 0x24) = uVar4;
            *(undefined4 *)(param_1 + 0x28) = uVar4;
            return;
          }
          break;
        }
        piVar6 = (int *)*piVar1;
        if (piVar6 == (int *)0x0) break;
        iVar5 = piVar6[1];
        func_0x00a37c50(iVar5,iVar3);
        piVar2 = piVar1;
        piVar1 = piVar6;
      } while (extraout_r1 == extraout_r1_00);
    }
  }
  func_0x00ed0994(iRam00729fe4 + 0x729fce,0x2d,8);
  func_0x00ed09b4(iRam00729fe8 + 0x729fda,param_2);
  return;
}





static void auto_0072a578(int *param_1, int *param_2){
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  code *pcVar5;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  
  (**(code **)(*param_1 + 4))(&iStack_118,param_1);
  iStack_12c = iStack_114 * 100;
  iStack_128 = iStack_110 * 100 + 0x32;
  iStack_130 = iStack_118 * 100 + 0x32;
  iVar2 = FUN_00a37a0c(0x24);
  func_0x009a6db0(iVar2,param_2,iRam0072a6ec + 0x72a5d6,&iStack_130,0,0,0,0xffffffff,0);
  iVar3 = iRam0072a6f0;
  param_1[0xb] = iVar2;
  iVar3 = func_0x00ad6298(**(undefined4 **)(iVar3 + 0x72a5e6),param_1[6],0);
  if (iVar3 != 0) {
    func_0x0064240c(&iStack_118,0,0x100);
    pcVar4 = *(char **)(iVar3 + 0x18);
    if (pcVar4 != (char *)0x0) {
      cVar1 = *pcVar4;
      if (cVar1 != '\0') {
        if (cVar1 == '$') {
          func_0x00642460(&iStack_118,0x100,iRam0072a704 + 0x72a6d0,
                          *(undefined4 *)(*(int *)(iVar3 + 0x460) + 0x34),pcVar4 + 1);
        }
        else if (cVar1 == '@') {
          func_0x00642460(&iStack_118,0x100,iRam0072a700 + 0x72a6b4,pcVar4 + 1);
        }
        else {
          func_0x00642460(&iStack_118,0x100,iRam0072a6fc + 0x72a696);
        }
      }
    }
    iStack_120 = iStack_12c + 0x28;
    iStack_124 = iStack_130;
    iStack_11c = iStack_128;
    iVar3 = FUN_00a37a0c(0x28);
    func_0x009a6124(iVar3,param_2,&iStack_118,&iStack_124,0);
    param_1[0xc] = iVar3;
    func_0x009a6414(iVar3,uRam0072a6f4);
    iVar3 = iRam0072a6f8;
    func_0x00cd56cc(*(undefined4 *)(param_1[0xc] + 8));
    pcVar5 = *(code **)(iVar3 + 0x72a650);
    if (*(code **)(*param_2 + 0x20) == pcVar5) {
      iVar3 = param_2[0x16a];
    }
    else {
      iVar3 = (**(code **)(*param_2 + 0x20))(param_2);
    }
    func_0x009a1198(iVar3,param_1[0xb]);
    if (*(code **)(*param_2 + 0x20) == pcVar5) {
      iVar3 = param_2[0x16a];
    }
    else {
      iVar3 = (**(code **)(*param_2 + 0x20))(param_2);
    }
    func_0x009a1198(iVar3,param_1[0xc]);
  }
  return;
}





static void auto_0072a088(int *param_1){
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar2 = (int *)(**(code **)*param_1)();
  iVar8 = param_1[0xc];
  if (iVar8 != 0) {
    uVar3 = FUN_00a379d0(param_1[1]);
    uVar4 = FUN_00a379d0(param_1[2]);
    uVar3 = func_0x00a37cd0(uVar3,uVar4);
    iVar5 = func_0x00a37d60(uVar3,0);
    if (iVar5 == 0) {
      iVar5 = func_0x00a37d54(uVar3,0x3f800000);
      if (iVar5 == 0) {
        uVar3 = FUN_00a37cf4(uVar3,uRam0072a2e8);
        uVar3 = func_0x00a37dd4(uRam0072a2e4,uVar3);
        *(undefined4 *)(iVar8 + 0x14) = uVar3;
      }
      else {
        *(undefined4 *)(iVar8 + 0x14) = uRam0072a2e0;
      }
    }
    else {
      *(undefined4 *)(iVar8 + 0x14) = uRam0072a2e4;
    }
  }
  iVar8 = (**(code **)(*piVar2 + 8))(piVar2);
  if (iVar8 == 0) {
    iVar8 = param_1[1];
    if (iVar8 < 0) {
      (**(code **)(*param_1 + 0xc))(param_1);
      iVar8 = param_1[1];
    }
    if (iVar8 < 1) {
      (**(code **)(*param_1 + 4))(&iStack_4c,param_1);
      iVar8 = func_0x00729e0c(piVar2,&iStack_4c,0x10,2,param_1[6]);
      if (0 < param_1[5]) {
        if (iVar8 < param_1[8]) {
          iVar5 = 0;
          bVar1 = false;
          pcVar7 = *(code **)(iRam0072a2ec + 0x72a158);
          do {
            iStack_34 = 0;
            iStack_30 = 0;
            iStack_2c = 0;
            iVar9 = iStack_4c * 100;
            iVar6 = func_0x00997a98(600);
            iStack_34 = func_0x00997a98(600);
            iStack_34 = (iVar9 + iVar6) - iStack_34;
            iVar10 = iStack_44 * 100;
            iVar9 = func_0x00997a98(600);
            iStack_2c = func_0x00997a98(600);
            iVar6 = iStack_48;
            iStack_2c = (iVar10 + iVar9) - iStack_2c;
            iVar9 = func_0x00997a6c(0xffffffff,1);
            iStack_30 = (iVar6 + iVar9) * 100;
            if (*(code **)(*piVar2 + 0xa8) == pcVar7) {
              iVar6 = piVar2[0x168];
            }
            else {
              iVar6 = (**(code **)(*piVar2 + 0xa8))(piVar2);
            }
            iVar6 = func_0x00d692a8(iVar6,&iStack_34,param_1[6],1,*(byte *)(param_1 + 7) ^ 1,
                                    uRam0072a2f0,0);
            if (iVar6 != 0) {
              iVar9 = (**(code **)(*param_1 + 8))(param_1);
              if (iVar9 == 0) {
                func_0x00d4fbec(iVar6,0);
                return;
              }
              *(uint *)(iVar6 + 0x98) = *(uint *)(iVar6 + 0x98) | 2;
              iVar6 = *(int *)(iVar6 + 0xa8);
              uVar3 = func_0x00997ac0();
              uVar3 = FUN_00a37cf4(uVar3,uRam0072a2f4);
              *(undefined4 *)(iVar6 + 0xc) = uVar3;
              iVar8 = iVar8 + 1;
              bVar1 = true;
            }
            iVar5 = iVar5 + 1;
            if (param_1[5] <= iVar5) {
              if (!bVar1) {
                return;
              }
              (**(code **)(*param_1 + 0xc))(param_1);
              if (0 < param_1[9]) {
                param_1[9] = param_1[9] + -1;
              }
              (**(code **)(*param_1 + 4))(&iStack_34,param_1);
              iStack_38 = iStack_2c * 100 + 0x32;
              iStack_3c = iStack_30 * 100 + 0x32;
              iStack_40 = iStack_34 * 100 + 0x32;
              if (*(code **)(*piVar2 + 0x20) == *(code **)(iRam0072a2f8 + 0x72a29c)) {
                iVar8 = piVar2[0x16a];
              }
              else {
                iVar8 = (**(code **)(*piVar2 + 0x20))(piVar2);
              }
              func_0x009a37dc(iVar8,iRam0072a2fc + 0x72a2c6,&iStack_40,0x28,0,0,1,0x10,0,0xffffffff,
                              0);
              return;
            }
          } while (iVar8 < param_1[8]);
        }
        (**(code **)(*param_1 + 0xc))(param_1);
      }
    }
    else {
      param_1[1] = iVar8 + -1;
    }
  }
  return;
}



