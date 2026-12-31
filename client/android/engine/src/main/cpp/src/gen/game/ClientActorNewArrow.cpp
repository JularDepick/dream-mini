/* class: ClientActorNewArrow */
#include "gen/game/ClientActorNewArrow.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d6ba50(int *param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x00642538(...);
extern "C" int func_0x0079d364(...);
extern "C" int func_0x009437b4(...);
extern "C" int func_0x0095c90c(...);
extern "C" int func_0x0097064c(...);
extern "C" int func_0x00970694(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4dd0(...);
extern "C" int func_0x00ab4dec(...);
extern "C" int func_0x00ab4e30(...);
extern "C" int func_0x00ab4e4c(...);
extern "C" int func_0x00ab50cc(...);
extern "C" int func_0x00ab746c(...);
extern "C" int func_0x00cc18a4(...);
extern "C" int func_0x00cc1940(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d532c8(...);
extern "C" int func_0x00d679ec(...);
extern "C" int func_0x00d6e224(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x0188550c(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00d6bdf0 = 0;
static uintptr_t iRam00d6bdf8 = 0;
static uintptr_t iRam00d6bdfc = 0;
static uintptr_t iRam00d6be00 = 0;
static uintptr_t iRam00d6be08 = 0;
static uintptr_t iRam00d6be0c = 0;
static uintptr_t iRam00d6be14 = 0;
static uintptr_t iRam00d6be18 = 0;
static uintptr_t iRam00d6bf14 = 0;
static uintptr_t iRam00d6bf18 = 0;
static uintptr_t iRam00d6bf1c = 0;
static uintptr_t uRam00d6bdf4 = 0;
static uintptr_t uRam00d6be04 = 0;
static uintptr_t uRam00d6be10 = 0;

ClientActorNewArrow::ClientActorNewArrow()
{
}

// ---- ~ClientActorNewArrow @ 00d6b6dc ----
ClientActorNewArrow::~ClientActorNewArrow()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ClientActorProjectile::~ClientActorProjectile();
  return;
}

void ClientActorNewArrow::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActorProjectile::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ClientActorNewArrow::load(uintptr_t p1, int n2)
{
  ClientActorProjectile::load(p1, n2);
}

// ---- getObjType @ 00d6b6d8
int ClientActorNewArrow::getObjType()
{
  return 9;
}

void ClientActorNewArrow::onImpactWithActor(ClientActor*)
{
}

// ---- onImpactWithBlock @ 00d6c838
void ClientActorNewArrow::onImpactWithBlock(WCoord const *arg1, int arg2)
{
  // 原库仅把实参转交基类同名函数 (基类首形参是 uintptr_t 句柄), 反编译体省略了透传参数.
  ClientActorProjectile::onImpactWithBlock((uintptr_t)arg1, arg2);
  return;
}

undefined4 ClientActorNewArrow::doAttackActor(ClientActor* arg0, Ogre::Vector3& arg1)
{
  auto_00d6ba50((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}

static_assert(sizeof(ClientActorNewArrow_layout32) == 524, "sizeof mismatch for ClientActorNewArrow");
static_assert(offsetof(ClientActorNewArrow_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f006f_u8) == 111, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01b8_f32) == 440, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01bc_u8) == 444, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, _pad_01b0) == 432, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, _pad_01bd) == 445, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, _pad_01d8) == 472, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, _pad_01ec) == 492, "offset mismatch");
static_assert(offsetof(ClientActorNewArrow_layout32, _pad_0200) == 512, "offset mismatch");


static void auto_00d6ba50(int *param_1, int *param_2, undefined4 param_3){
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_130;
  undefined1 uStack_12b;
  undefined1 uStack_12a;
  int iStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_108;
  int aiStack_100 [55];
  
  iVar8 = iRam00d6bdf0 + 0xd6ba60;
  iVar9 = param_1[0x73];
  iVar14 = param_1[0x2a];
  uVar15 = func_0x018846f0(*(int *)(iVar14 + 0x3c) - param_1[0x70]);
  uVar16 = func_0x018846f0(*(int *)(iVar14 + 0x40) - param_1[0x71]);
  uVar1 = (uintptr_t)((ulonglong)uVar16 >> 0x20);
  uVar17 = func_0x018846f0(*(int *)(iVar14 + 0x44) - param_1[0x72]);
  uVar6 = (uintptr_t)((ulonglong)uVar15 >> 0x20);
  uVar15 = func_0x018847cc((intptr_t)uVar15,uVar6,(intptr_t)uVar15,uVar6);
  uVar16 = func_0x018847cc((intptr_t)uVar16,uVar1,(intptr_t)uVar16,uVar1);
  uVar15 = func_0x01884420((intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20),(intptr_t)uVar16,
                           (intptr_t)((ulonglong)uVar16 >> 0x20));
  uVar16 = func_0x018847cc((intptr_t)uVar17,(intptr_t)((ulonglong)uVar17 >> 0x20));
  func_0x01884420((intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20),(intptr_t)uVar16,
                  (intptr_t)((ulonglong)uVar16 >> 0x20));
  func_0x00642538();
  uVar1 = func_0x01884e50();
  iVar14 = func_0x0188550c(uVar1,uRam00d6bdf4);
  if (iVar14 != 0) {
    iVar9 = func_0x01884efc(iVar9,0x3f800000);
  }
  if ((intptr_t)((uintptr_t)*(byte *)(param_1 + 0x6f) << 0x1f) < 0) {
    (**(code **)(*param_2 + 0x160))(param_2,100,1,0xffffffff);
  }
  uVar15 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
  piVar2 = (int *)func_0x00d679ec((intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20),param_1[0x7e],
                                  param_1[0x7f]);
  if (piVar2 == (int *)0x0) {
    piVar2 = param_1;
  }
  func_0x0064240c(&iStack_13c,0,0x3c);
  uStack_12b = 1;
  iStack_13c = 1;
  iStack_130 = param_1[0x74];
  iStack_128 = param_1[0x75];
  uVar1 = *(undefined4 *)(iVar8 + iRam00d6bdf8);
  uVar10 = *(undefined4 *)(iVar8 + iRam00d6bdfc);
  iStack_138 = iVar9;
  uStack_108 = func_0x018414c4(piVar2,uVar1,uVar10,0);
  iVar14 = param_1[0x79];
  if (iVar14 != 0) {
    uStack_120 = func_0x0188434c(iVar14,1000);
    func_0x018843e8(iVar14,1000);
    uStack_11c = extraout_r1;
  }
  iVar14 = *(int *)(**(int **)(iVar8 + iRam00d6be00) + 0x18);
  if (iVar14 == 0) {
    iStack_138 = param_1[0x73];
  }
  else {
    iVar14 = func_0x0079d364(iVar14,1);
    if ((iVar14 == 0) || (*(int *)(iVar14 + 4) != param_1[0x82])) {
      iStack_138 = param_1[0x73];
      iStack_128 = param_1[0x75];
    }
    else {
      uVar4 = func_0x01885094(*(undefined4 *)(iVar14 + 8));
      iStack_138 = func_0x01884efc(uVar4,param_1[0x6e]);
    }
  }
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  (**(code **)(*(int *)param_2[0x2a] + 0x1c))((int *)param_2[0x2a],&uStack_154);
  piVar3 = (int *)func_0x018414c4(piVar2,uVar1,uVar10,0);
  if (piVar3 != (int *)0x0) {
    iVar14 = func_0x0095c90c(piVar3,param_2);
    if (iVar14 == 0) {
      iStack_138 = 0;
    }
    iVar14 = (**(code **)(*param_2 + 0x140))(param_2);
    if (iVar14 != 0x31) {
      iVar14 = func_0x00d4fd6c(param_1);
      iVar11 = *(int *)(iVar14 + 4);
      iVar14 = func_0x00d4fd6c(param_2);
      uVar10 = func_0x01885094(iVar11 - *(int *)(iVar14 + 4));
      uVar4 = func_0x01885094(uStack_144);
      uVar4 = func_0x01885140(uVar4,uRam00d6be04);
      iVar14 = func_0x01885520(uVar10,uVar4);
      if (iVar14 == 0) {
        iVar14 = func_0x009437b4(piVar3);
        if (iVar14 == 0) {
          (**(code **)(*piVar3 + 0x148))(piVar3,0x19);
        }
        else {
          func_0x00970694(**(undefined4 **)(iVar8 + iRam00d6bf1c));
        }
      }
      else {
        uVar10 = func_0x01885140(iVar9,0x3f000000);
        iStack_138 = func_0x01884efc(iStack_138,uVar10);
        iVar14 = func_0x009437b4(piVar3);
        if (iVar14 == 0) {
          (**(code **)(*piVar3 + 0x148))(piVar3,0x18);
        }
        else {
          func_0x0097064c(**(undefined4 **)(iVar8 + iRam00d6be08));
        }
      }
    }
  }
  iVar14 = func_0x018854d0(iStack_138,0);
  if (iVar14 == 0) {
    (**(code **)(*param_2 + 0x70))(param_2,&iStack_13c,param_1);
  }
  if ((char)param_1[0x7a] == '\0') {
    func_0x00d6e224(param_2,param_3,iStack_128);
  }
  iVar9 = 3;
  iVar14 = func_0x018414c4(piVar2,uVar1,*(undefined4 *)(iVar8 + iRam00d6be0c),0,uVar1,uVar6,
                           *(undefined4 *)(iVar8 + iRam00d6be0c));
  if (iVar14 != 0) {
    do {
      func_0x0064240c(&iStack_13c,0,0x3c);
      iStack_13c = iVar9;
      iStack_138 = func_0x00cc1940(*(undefined4 *)(iVar14 + 0xb0),iVar9);
      iStack_130 = func_0x00cc18a4(*(undefined4 *)(iVar14 + 0xb0),iStack_13c + 3);
      uStack_12a = 1;
      iVar11 = func_0x01885520(iStack_138,0);
      if (iVar11 != 0) {
        (**(code **)(*param_2 + 0x70))(param_2,&iStack_13c,iVar14);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 6);
  }
  if (((int *)param_1[0x24] != (int *)0x0) &&
     (iVar14 = (**(code **)(*(int *)param_1[0x24] + 8))(), iVar14 == 0)) {
    puVar5 = (undefined4 *)func_0x00d4fd6c(param_1);
    uVar1 = func_0x01885094(*puVar5);
    uVar1 = func_0x01885140(uVar1,uRam00d6be10);
    uVar6 = func_0x01885094(puVar5[1]);
    uVar6 = func_0x01885140(uVar6,uRam00d6be10);
    uVar10 = func_0x01885094(puVar5[2]);
    uVar10 = func_0x01885140(uVar10,uRam00d6be10);
    iVar11 = param_1[0x39];
    iVar14 = param_1[0x38];
    iVar13 = param_2[0x39];
    iVar9 = param_2[0x38];
    if (*(code **)(*param_1 + 0x1b0) == *(code **)(iVar8 + iRam00d6be14)) {
      iVar7 = param_1[0x82];
    }
    else {
      iVar7 = (**(code **)(*param_1 + 0x1b0))(param_1);
    }
    func_0x00ab4520(aiStack_100);
    iVar12 = *(int *)(iVar8 + iRam00d6be18);
    aiStack_100[0] = iVar12 + 8;
    func_0x00ab4dd0(aiStack_100,extraout_r1_00,iVar14,iVar11,iVar12);
    func_0x00ab4dec(aiStack_100,extraout_r1_01,iVar9,iVar13);
    func_0x00ab4e4c(aiStack_100,iVar7,1,0xffffffff);
    func_0x00ab4e30(aiStack_100,uVar1,uVar6,uVar10);
    (**(code **)(*param_2 + 0x140))(param_2);
    iVar14 = func_0x00d532c8();
    if (iVar14 != 0) {
      uVar1 = (**(code **)(*param_2 + 0x240))(param_2);
      func_0x00ab50cc(aiStack_100,uVar1);
    }
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam00d6bf14),iRam00d6bf18 + 0xd6be46,aiStack_100);
    aiStack_100[0] = iVar12 + 8;
    func_0x00ab40c4(aiStack_100);
  }
  func_0x00d4fbec(param_1,0);
  return;
}



