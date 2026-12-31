/* class: ThrowableLocoMotion */
#include "gen/game/ThrowableLocoMotion.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d74828(int param_1 = 0);
extern "C" int func_0x009de1ec(...);
extern "C" int func_0x009e79b0(...);
extern "C" int func_0x00d04988(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01885094(...);
extern "C" int FUN_00d74540(...);
static uintptr_t uRam00d74a9c = 0;
static uintptr_t uRam00d74aa0 = 0;
static uintptr_t uRam00d74aa4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d73e7c(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00997be0(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
static uintptr_t uRam00d73f8c = 0;
static uintptr_t uRam00d73f90 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d740a4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00d74148 = 0;
static uintptr_t uRam00d74144 = 0;

ThrowableLocoMotion::ThrowableLocoMotion()
{
}

// ---- ~ThrowableLocoMotion @ 00d73e60 ----
ThrowableLocoMotion::~ThrowableLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

// ---- tick @ 00d74c0c
void ThrowableLocoMotion::tick()
{
  // 原库先转交基类 tick, 再按 +0xf4 的落地标记分支: 为 0 走空中, 否则走地面.
  ActorLocoMotion::tick();
  if (*thAt<0xf4, uint8_t>(this) == 0) {
    tickInAir();
  } else {
    tickInGround();
  }
  return;
}

void ThrowableLocoMotion::setThrowableHeading(Ogre::Vector3 const& arg0, float arg1, float arg2)
{
  auto_00d73e7c((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

void ThrowableLocoMotion::tickInAir()
{
  auto_00d74828((int)((uintptr_t)this));
}

void ThrowableLocoMotion::tickInGround()
{
  auto_00d740a4((int)((uintptr_t)this));
}

static_assert(sizeof(ThrowableLocoMotion_layout32) == 280, "sizeof mismatch for ThrowableLocoMotion");
static_assert(offsetof(ThrowableLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f00a9_u8) == 169, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f00f4_u8) == 244, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(ThrowableLocoMotion_layout32, f0114_u32) == 276, "offset mismatch");


static void auto_00d740a4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  pcVar4 = *(code **)(**(int **)(param_1 + 0xa0) + 0x3c);
  iVar1 = (*pcVar4)(*(int **)(param_1 + 0xa0),param_1 + 0x108,param_3,pcVar4,param_4);
  iVar2 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x40))
                    (*(int **)(param_1 + 0xa0),param_1 + 0x108);
  if ((iVar1 == *(int *)(param_1 + 0x100)) && (iVar2 == *(int *)(param_1 + 0x104))) {
    iVar1 = *(int *)(param_1 + 0xfc) + 1;
    *(int *)(param_1 + 0xfc) = iVar1;
    if (iRam00d74148 < iVar1) {
      func_0x00d4fbec(*(undefined4 *)(param_1 + 0xa4),0);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xf4) = 0;
    uVar3 = func_0x00997ac0();
    uVar3 = func_0x01885140(uVar3,uRam00d74144);
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x7c),uVar3);
    *(undefined4 *)(param_1 + 0x7c) = uVar3;
    uVar3 = func_0x00997ac0();
    uVar3 = func_0x01885140(uVar3,uRam00d74144);
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x80),uVar3);
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    uVar3 = func_0x00997ac0();
    uVar3 = func_0x01885140(uVar3,uRam00d74144);
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uVar3);
    *(undefined4 *)(param_1 + 0x84) = uVar3;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  return;
}





static void auto_00d73e7c(int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar1 = func_0x01885140(*param_2,*param_2);
  uVar4 = func_0x01885140(uVar4,uVar4);
  uVar1 = func_0x01884efc(uVar1,uVar4);
  uVar4 = func_0x01885140(uVar5,uVar5);
  func_0x01884efc(uVar1,uVar4);
  uVar1 = func_0x00642544();
  iVar2 = func_0x01885520(uVar1,uRam00d73f8c);
  if (iVar2 == 0) {
    uVar1 = 0;
    uVar5 = 0;
    uVar4 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uVar4 = func_0x01885140(uVar1,*param_2);
    uVar5 = func_0x01885140(uVar1,param_2[1]);
    uVar1 = func_0x01885140(uVar1,param_2[2]);
  }
  uVar3 = func_0x00997be0();
  uVar3 = func_0x01885140(uVar3,uRam00d73f90);
  uVar3 = func_0x01885140(uVar3,param_4);
  uVar4 = func_0x01884efc(uVar3,uVar4);
  uVar3 = func_0x00997be0();
  uVar3 = func_0x01885140(uVar3,uRam00d73f90);
  uVar3 = func_0x01885140(uVar3,param_4);
  uVar5 = func_0x01884efc(uVar3,uVar5);
  uVar3 = func_0x00997be0();
  uVar4 = func_0x01885140(uVar4,param_3);
  *(undefined4 *)(param_1 + 0x7c) = uVar4;
  uVar5 = func_0x01885140(uVar5,param_3);
  uVar4 = uRam00d73f90;
  *(undefined4 *)(param_1 + 0x80) = uVar5;
  uVar4 = func_0x01885140(uVar3,uVar4);
  uVar4 = func_0x01885140(uVar4,param_4);
  uVar1 = func_0x01884efc(uVar4,uVar1);
  uVar1 = func_0x01885140(uVar1,param_3);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  func_0x00997c7c(param_1 + 0xc,param_1 + 0x10,param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return;
}





static void auto_00d74828(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined1 uStack_13f;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
  func_0x00d04988(&iStack_168,param_1,param_1 + 0x7c);
  if (((iStack_168 != 0) || (iStack_164 != 0)) || (iStack_160 != 0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
    if (iVar1 == 0) {
      uStack_144 = uRam00d74a9c;
      iStack_158 = *(int *)(param_1 + 0x40) * 10;
      iStack_154 = *(int *)(param_1 + 0x44) * 10;
      iStack_15c = *(int *)(param_1 + 0x3c) * 10;
      uVar4 = func_0x01885094(iStack_168);
      uVar3 = func_0x01885094(iStack_164);
      uVar2 = func_0x01885094(iStack_160);
      uStack_150 = uVar4;
      uStack_14c = uVar3;
      uStack_148 = uVar2;
      uVar4 = func_0x01885140(uVar4,uVar4);
      uVar3 = func_0x01885140(uVar3,uVar3);
      uVar4 = func_0x01884efc(uVar4,uVar3);
      uVar3 = func_0x01885140(uVar2,uVar2);
      func_0x01884efc(uVar4,uVar3);
      uVar4 = func_0x00642544();
      uStack_144 = uVar4;
      uStack_150 = func_0x018852d8(uStack_150,uVar4);
      uStack_14c = func_0x018852d8(uStack_14c,uVar4);
      uStack_148 = func_0x018852d8(uStack_148,uVar4);
      piStack_cc = *(int **)(param_1 + 0xa4);
      uStack_d0 = 1;
      if ((*(int *)(param_1 + 0xf8) < 6) &&
         (iVar1 = (**(code **)(*piStack_cc + 0x250))(), iVar1 != 0)) {
        func_0x009de1ec(&uStack_d0);
      }
      uStack_140 = 1;
      uStack_d8 = 0;
      uStack_d4 = 0;
      uStack_13f = 0;
      uStack_13c = 0;
      uStack_138 = 0;
      uStack_134 = 0;
      uStack_12c = 0;
      uStack_128 = 0;
      iStack_124 = 0;
      uStack_120 = 0;
      uStack_11c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
      uStack_100 = 0;
      uStack_fc = 0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      iStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      iVar1 = func_0x009e79b0(*(undefined4 *)(param_1 + 0xa0),&iStack_15c,&uStack_140,&uStack_d0,0,0
                             );
      if (iVar1 == 1) {
        *(undefined1 *)(param_1 + 0xf4) = 1;
        iVar1 = param_1 + 0x108;
        *(undefined4 *)(param_1 + 0x108) = uStack_13c;
        *(undefined4 *)(param_1 + 0x10c) = uStack_138;
        *(undefined4 *)(param_1 + 0x110) = uStack_134;
        uVar4 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x3c))(*(int **)(param_1 + 0xa0),iVar1);
        *(undefined4 *)(param_1 + 0x100) = uVar4;
        uVar4 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x40))(*(int **)(param_1 + 0xa0),iVar1);
        *(undefined4 *)(param_1 + 0x104) = uVar4;
        FUN_00d74540(*(undefined4 *)(param_1 + 0xa4),0,iVar1);
      }
      else if (iVar1 == 2) {
        FUN_00d74540(*(undefined4 *)(param_1 + 0xa4),uStack_12c,0);
      }
      uStack_12c = 0;
      uStack_128 = 0;
      if (iStack_f0 != 0) {
        func_0x018414b4();
      }
      if (iStack_124 != 0) {
        func_0x018414b4();
      }
    }
    *(int *)(param_1 + 0x3c) = iStack_168 + *(int *)(param_1 + 0x3c);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + iStack_164;
    *(int *)(param_1 + 0x44) = iStack_160 + *(int *)(param_1 + 0x44);
    func_0x00997c7c(param_1 + 0xc,param_1 + 0x10,param_1 + 0x7c);
    if (*(char *)(param_1 + 0xa9) == '\0') {
      uVar4 = uRam00d74aa4;
    }
    else {
      uVar4 = uRam00d74aa0;
    }
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x7c),uVar4);
    *(undefined4 *)(param_1 + 0x7c) = uVar3;
    uVar3 = func_0x01885140(uVar4,*(undefined4 *)(param_1 + 0x80));
    uVar4 = func_0x01885140(uVar4,*(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x84) = uVar4;
    uVar4 = func_0x01884ef8(uVar3,*(undefined4 *)(param_1 + 0x114));
    *(undefined4 *)(param_1 + 0x80) = uVar4;
  }
  return;
}



