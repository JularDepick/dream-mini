/* class: ArrowLocoMotion */
#include "gen/game/ArrowLocoMotion.h"
#include "game/World.h"
#include "game/gp8_rt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d59678(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00997be0(...);
extern "C" int func_0x01885520(...);
static uintptr_t uRam00d59788 = 0;
static uintptr_t uRam00d5978c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d59a88(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
static uintptr_t iRam00d59b2c = 0;
static uintptr_t uRam00d59b28 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d5a7b8(int param_1 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x009de1ec(...);
extern "C" int func_0x009e79b0(...);
extern "C" int func_0x00d04988(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x00d52fe4(...);
extern "C" int func_0x00d54cd4(...);
extern "C" int func_0x00d5a568(...);
extern "C" int func_0x00ec20f4(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00d5aaf4 = 0;
static uintptr_t iRam00d5ab00 = 0;
static uintptr_t iRam00d5ab04 = 0;
static uintptr_t iRam00d5ab08 = 0;
static uintptr_t iRam00d5ac88 = 0;
static uintptr_t iRam00d5ac8c = 0;
static uintptr_t uRam00d5aae0 = 0;
static uintptr_t uRam00d5aae4 = 0;
static uintptr_t uRam00d5aae8 = 0;
static uintptr_t uRam00d5aaec = 0;
static uintptr_t uRam00d5aaf0 = 0;
static uintptr_t uRam00d5aaf8 = 0;
static uintptr_t uRam00d5aafc = 0;
static uintptr_t uRam00d5ac80 = 0;
static uintptr_t uRam00d5ac84 = 0;

ArrowLocoMotion::ArrowLocoMotion()
{
}

// ---- ~ArrowLocoMotion @ 0x00d5965c ----
ArrowLocoMotion::~ArrowLocoMotion()
{
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

void ArrowLocoMotion::tick()
{
  ActorLocoMotion::tick();
  World* const world = reinterpret_cast<World*>(
      static_cast<uintptr_t>(gpGetPtrSlot(*thAt<0xa0, uint32_t>(this))));
  if (world->isRemoteMode() != 0) {
    return;
  }
  if (*thAt<0x114, int>(this) > 0) {
    *thAt<0x114, int>(this) -= 1;
  }
  if (*thAt<0xf4, uint8_t>(this) == 0) {
    tickInAir();
  } else {
    tickInGround();
  }
}

void ArrowLocoMotion::setThrowableHeading(Ogre::Vector3 const& arg0, float arg1, float arg2)
{
  auto_00d59678((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

void ArrowLocoMotion::tickInAir()
{
  auto_00d5a7b8((int)((uintptr_t)this));
}

void ArrowLocoMotion::tickInGround()
{
  auto_00d59a88((int)((uintptr_t)this));
}

static_assert(sizeof(ArrowLocoMotion_layout32) == 280, "sizeof mismatch for ArrowLocoMotion");
static_assert(offsetof(ArrowLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f00a9_u8) == 169, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f00f4_u8) == 244, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, _pad_00aa) == 170, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, _pad_00f5) == 245, "offset mismatch");
static_assert(offsetof(ArrowLocoMotion_layout32, _pad_00fc) == 252, "offset mismatch");


static void auto_00d5a7b8(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  int iStack_170;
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
  undefined4 uStack_118;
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
  
  if (*(char *)(param_1 + 0xa9) == '\0') {
    uVar4 = uRam00d5aafc;
  }
  else {
    uVar4 = uRam00d5aae0;
  }
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
  iVar12 = param_1 + 0x7c;
  func_0x00d04988(&iStack_168,param_1,iVar12);
  iStack_170 = iStack_160;
  if (((iStack_168 == 0) && (iStack_164 == 0)) && (iStack_160 == 0)) {
    uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0x7c),uVar4);
    *(undefined4 *)(param_1 + 0x7c) = uVar1;
    uVar1 = func_0x01885140(uVar4,*(undefined4 *)(param_1 + 0x80));
    uVar2 = func_0x01885140(uVar4,*(undefined4 *)(param_1 + 0x84));
    uVar4 = uRam00d5aaf8;
    *(undefined4 *)(param_1 + 0x84) = uVar2;
    uVar4 = func_0x01884ef8(uVar1,uVar4);
    *(undefined4 *)(param_1 + 0x80) = uVar4;
    return;
  }
  uStack_144 = uRam00d5aae4;
  iStack_158 = *(int *)(param_1 + 0x40) * 10;
  iStack_154 = *(int *)(param_1 + 0x44) * 10;
  iStack_15c = *(int *)(param_1 + 0x3c) * 10;
  uVar1 = func_0x01885094(iStack_168);
  uVar2 = func_0x01885094(iStack_164);
  uVar3 = func_0x01885094(iStack_160);
  uStack_150 = uVar1;
  uStack_14c = uVar2;
  uStack_148 = uVar3;
  uVar1 = func_0x01885140(uVar1,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uVar3);
  func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x00642544();
  uStack_144 = uVar1;
  uStack_150 = func_0x018852d8(uStack_150,uVar1);
  uStack_14c = func_0x018852d8(uStack_14c,uVar1);
  uStack_148 = func_0x018852d8(uStack_148,uVar1);
  piStack_cc = *(int **)(param_1 + 0xa4);
  uStack_d0 = 1;
  if ((*(int *)(param_1 + 0xf8) < 6) && (iVar5 = (**(code **)(*piStack_cc + 0x250))(), iVar5 != 0))
  {
    func_0x009de1ec(&uStack_d0);
  }
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_140 = 1;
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
  iVar5 = func_0x009e79b0(*(undefined4 *)(param_1 + 0xa0),&iStack_15c,&uStack_140,&uStack_d0,1,0);
  if (iVar5 == 1) {
    *(undefined1 *)(param_1 + 0xf4) = 1;
    iVar5 = param_1 + 0x108;
    *(undefined4 *)(param_1 + 0x108) = uStack_13c;
    *(undefined4 *)(param_1 + 0x10c) = uStack_138;
    *(undefined4 *)(param_1 + 0x110) = uStack_134;
    uVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x3c))(*(int **)(param_1 + 0xa0),iVar5);
    *(undefined4 *)(param_1 + 0x100) = uVar1;
    uVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x40))(*(int **)(param_1 + 0xa0),iVar5);
    *(undefined4 *)(param_1 + 0x104) = uVar1;
    *(undefined4 *)(param_1 + 0x114) = 7;
    piVar10 = *(int **)(iRam00d5ac88 + 0xd5ab5e);
    uVar13 = func_0x018846f0(iStack_15c - *piVar10);
    func_0x01884a38((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00d5ac80,uRam00d5ac84);
    uVar1 = func_0x01884e50();
    uVar2 = func_0x01885140(uStack_118,uStack_150);
    func_0x01884efc(uVar1,uVar2);
    iVar6 = func_0x0188556c();
    iVar6 = iVar6 - *(int *)(param_1 + 0x3c);
    uVar13 = func_0x018846f0(iStack_158 - piVar10[1]);
    func_0x01884a38((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00d5ac80,uRam00d5ac84);
    uVar1 = func_0x01884e50();
    uVar2 = func_0x01885140(uStack_118,uStack_14c);
    func_0x01884efc(uVar1,uVar2);
    iVar7 = func_0x0188556c();
    iVar7 = iVar7 - *(int *)(param_1 + 0x40);
    uVar13 = func_0x018846f0(iStack_154 - piVar10[2]);
    func_0x01884a38((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00d5ac80,uRam00d5ac84);
    uVar1 = func_0x01884e50();
    uVar2 = func_0x01885140(uStack_118,uStack_148);
    func_0x01884efc(uVar1,uVar2);
    iStack_170 = func_0x0188556c();
    iStack_170 = iStack_170 - *(int *)(param_1 + 0x44);
    piVar10 = (int *)func_0x006c615c(**(undefined4 **)(iRam00d5ac8c + 0xd5ac00),
                                     *(undefined4 *)(param_1 + 0x100));
    if ((piVar10 == (int *)0x0) ||
       (iVar8 = (**(code **)(*piVar10 + 0xb4))
                          (piVar10,*(undefined4 *)(param_1 + 0xa0),iVar5,
                           *(undefined4 *)(param_1 + 0xa4)), iVar8 == 0)) {
      func_0x00d52fe4(*(undefined4 *)(param_1 + 0xa4));
    }
    else {
      func_0x00d52fe4(*(undefined4 *)(param_1 + 0xa4));
      func_0x00d54cd4(*(undefined4 *)(param_1 + 0xa4),iVar5,*(undefined4 *)(param_1 + 0x100));
    }
code_r0x00d5a916:
    uVar1 = func_0x00997ac0();
    uVar1 = func_0x01885140(uVar1,uRam00d5aae8);
    uVar1 = func_0x01884efc(uVar1,uRam00d5aaec);
    uVar1 = func_0x018852d8(uRam00d5aaf0,uVar1);
    iVar5 = *(int *)(param_1 + 0xa4);
    *(undefined4 *)(iVar5 + 0x1b8) = 0;
    if (*(int *)(iVar5 + 0x1c4) == 3) {
      if (*(int *)(iVar5 + 0x18) < 0) {
        pcVar9 = *(code **)(**(int **)(param_1 + 0xa0) + 0x20);
        if (pcVar9 == *(code **)(iRam00d5ab00 + 0xd5aa4c)) {
          iVar12 = (*(int **)(param_1 + 0xa0))[0x16a];
        }
        else {
          iVar12 = (*pcVar9)();
        }
        func_0x009a37dc(iVar12,iRam00d5ab04 + 0xd5aa78,param_1 + 0x3c,100,0,0,1,0,0,0xffffffff,0);
        func_0x00d505e4(*(undefined4 *)(param_1 + 0xa4),iRam00d5ab08 + 0xd5aa90,0x3f800000,uVar1,3);
        func_0x00d4fbec(iVar5,0);
      }
      goto code_r0x00d5a9d4;
    }
    func_0x00d505e4(*(undefined4 *)(param_1 + 0xa4),iRam00d5aaf4 + 0xd5a958,0x3f800000,uVar1,3);
    uVar11 = (uintptr_t)*(byte *)(iVar5 + 0x1e0);
    if ((-1 < (intptr_t)(uVar11 << 0x1f)) && (*(int *)(iVar5 + 0x1d4) != 0)) {
      func_0x00ec20f4(*(int *)(iVar5 + 0x1d4),0);
      uVar11 = (uintptr_t)*(byte *)(iVar5 + 0x1e0);
    }
    iStack_168 = iVar6;
    iStack_164 = iVar7;
    if ((intptr_t)(uVar11 << 0x1e) < 0) {
      (**(code **)(**(int **)(param_1 + 0xa0) + 100))
                (*(int **)(param_1 + 0xa0),iVar5,param_1 + 0x3c,1,0,1,0);
      func_0x00d4fbec(iVar5,0);
    }
  }
  else {
    iVar6 = iStack_168;
    iVar7 = iStack_164;
    if (iVar5 == 2) {
      iVar5 = func_0x00d5a568(*(undefined4 *)(param_1 + 0xa4),uStack_12c,iVar12);
      if (iVar5 != 0) goto code_r0x00d5a916;
    }
    else if (0 < iVar5) goto code_r0x00d5a916;
  }
  *(int *)(param_1 + 0x3c) = iStack_168 + *(int *)(param_1 + 0x3c);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + iStack_164;
  *(int *)(param_1 + 0x44) = iStack_170 + *(int *)(param_1 + 0x44);
  func_0x00997c7c(param_1 + 0xc,param_1 + 0x10,iVar12);
  uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0x7c),uVar4);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  uVar1 = func_0x01885140(uVar4,*(undefined4 *)(param_1 + 0x80));
  uVar2 = func_0x01885140(uVar4,*(undefined4 *)(param_1 + 0x84));
  uVar4 = uRam00d5aaf8;
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  uVar4 = func_0x01884ef8(uVar1,uVar4);
  *(undefined4 *)(param_1 + 0x80) = uVar4;
code_r0x00d5a9d4:
  uStack_12c = 0;
  uStack_128 = 0;
  if (iStack_f0 != 0) {
    func_0x018414b4();
  }
  if (iStack_124 != 0) {
    func_0x018414b4();
  }
  return;
}





static void auto_00d59a88(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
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
    if (iRam00d59b2c < iVar1) {
      func_0x00d4fbec(*(undefined4 *)(param_1 + 0xa4),0);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xf4) = 0;
    uVar3 = func_0x00997ac0();
    uVar3 = func_0x01885140(uVar3,uRam00d59b28);
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x7c),uVar3);
    *(undefined4 *)(param_1 + 0x7c) = uVar3;
    uVar3 = func_0x00997ac0();
    uVar3 = func_0x01885140(uVar3,uRam00d59b28);
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x80),uVar3);
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    uVar3 = func_0x00997ac0();
    uVar3 = func_0x01885140(uVar3,uRam00d59b28);
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uVar3);
    *(undefined4 *)(param_1 + 0x84) = uVar3;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  return;
}





static void auto_00d59678(int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4){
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
  iVar2 = func_0x01885520(uVar1,uRam00d59788);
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
  uVar3 = func_0x01885140(uVar3,uRam00d5978c);
  uVar3 = func_0x01885140(uVar3,param_4);
  uVar4 = func_0x01884efc(uVar3,uVar4);
  uVar3 = func_0x00997be0();
  uVar3 = func_0x01885140(uVar3,uRam00d5978c);
  uVar3 = func_0x01885140(uVar3,param_4);
  uVar5 = func_0x01884efc(uVar3,uVar5);
  uVar3 = func_0x00997be0();
  uVar4 = func_0x01885140(uVar4,param_3);
  *(undefined4 *)(param_1 + 0x7c) = uVar4;
  uVar5 = func_0x01885140(uVar5,param_3);
  uVar4 = uRam00d5978c;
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



