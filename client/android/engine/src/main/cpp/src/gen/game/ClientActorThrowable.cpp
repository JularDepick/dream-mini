/* class: ClientActorThrowable */
#include "gen/game/ClientActorThrowable.h"
#include "gen/render/Ogre_CullResult.h"
#include "gen/th_abi.h"
#include "gen/fullrt.h"
#include "game/ClientPlayer.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d74540(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x00642544(...);
extern "C" int func_0x0079d364(...);
extern "C" int func_0x00997a6c(...);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d679ec(...);
extern "C" int func_0x00d692a8(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00d747e8 = 0;
static uintptr_t iRam00d747ec = 0;
static uintptr_t iRam00d747f0 = 0;
static uintptr_t iRam00d747f4 = 0;
static uintptr_t iRam00d747f8 = 0;
static uintptr_t iRam00d74804 = 0;
static uintptr_t iRam00d74808 = 0;
static uintptr_t iRam00d7480c = 0;
static uintptr_t iRam00d74810 = 0;
static uintptr_t iRam00d74814 = 0;
static uintptr_t iRam00d74818 = 0;
static uintptr_t uRam00d747fc = 0;
static uintptr_t uRam00d74800 = 0;
static uintptr_t uRam00d7481c = 0;
static uintptr_t uRam00d74820 = 0;
static uintptr_t uRam00d74824 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d741cc(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00d77aa4(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00d74264 = 0;
static uintptr_t iRam00d74268 = 0;

static int32_t iTiClientActor = 0; /* 原库 GOT 槽 0x01bb68b8, typeinfo for ClientActor */
static int32_t iTiClientPlayer = 0; /* 原库 GOT 槽 0x01bb6900, typeinfo for ClientPlayer */

ClientActorThrowable::ClientActorThrowable()
{
}

ClientActorThrowable::~ClientActorThrowable()
{
}

void ClientActorThrowable::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00d74270 ----
void ClientActorThrowable::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  uint *puVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;

  puVar5 = (uint *)((intptr_t)param_2 - *param_2);
  uVar4 = (uint)(uint16_t)*puVar5;
  iVar2 = 0;
  if (4 < uVar4) {
    puVar1 = puVar5 + 1;
    puVar5 = (uint *)((intptr_t)param_2 + (uint)(uint16_t)*puVar1);
    uVar4 = 0;
    if ((uint16_t)*puVar1 != 0) {
      uVar4 = *puVar5;
      iVar2 = (intptr_t)puVar5 + uVar4;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar2);
  uVar3 = 0;
  if ((8 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4], uVar4 != 0)) {
    uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar4);
  }
  init((int)uVar3);
  uVar3 = 0;
  uVar6 = 0;
  if ((6 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], uVar4 != 0)) {
    puVar7 = (undefined4 *)((intptr_t)param_2 + uVar4);
    uVar3 = *puVar7;
    uVar6 = puVar7[1];
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar3;
  *(undefined4 *)(param_1 + 0x1c4) = uVar6;
  return;
}

void ClientActorThrowable::update(float)
{
  ClientActor::update(0.0f);
}

// ---- onCollideWithPlayer @ 00d73e5c
void ClientActorThrowable::onCollideWithPlayer(ClientPlayer* arg1)
{
  return;
  return;
}



// ---- onCull @ 00d73ff8 ----
void ClientActorThrowable::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum*)
{
  uintptr_t const e1bc = *thAt<0x1bc, uintptr_t>(this);
  if (e1bc != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                        (Ogre::RenderableObject *)e1bc, 2, nullptr);
  }
  return;
}

// ---- getObjType @ 00d73e58
int ClientActorThrowable::getObjType()
{
  return 0x10;
}

undefined4 ClientActorThrowable::getShootingActor()
{
  return (undefined4)0;
}

void ClientActorThrowable::init(int arg0)
{
  auto_00d741cc((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

undefined4 ClientActorThrowable::onImpact(ClientActor* arg0, WCoord const* arg1)
{
  auto_00d74540((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

// ---- setShootingActor @ 0x00d742d4 ----
undefined4 ClientActorThrowable::setShootingActor(ClientActor* arg1)
{
  *thAt<0x1b8, uint32_t>(this) = 0;
  if (arg1 == 0) {
    *thAt<0x1c0, uint32_t>(this) = 0;
    *thAt<0x1c4, uint32_t>(this) = 0;
    return (undefined4)0;
  }
  *thAt<0x1c0, uint32_t>(this) = *thAt<0xe0, uint32_t>(arg1);
  *thAt<0x1c4, uint32_t>(this) = *thAt<0xe4, uint32_t>(arg1);
  uintptr_t const cast = __dynamic_cast(reinterpret_cast<uintptr_t>(arg1),
      *reinterpret_cast<uint32_t *>(&iTiClientActor),
      *reinterpret_cast<uint32_t *>(&iTiClientPlayer), 0);
  if (cast == 0) {
    return (undefined4)0;
  }
  undefined4 const genius =
      reinterpret_cast<ClientPlayer *>(cast)->getGeniusValue(0, nullptr);
  *thAt<0x1b8, uint32_t>(this) = genius;
  return genius;
}

int ClientActorThrowable::throwItem(World*, ClientActor*, int)
{
  return (int)0;
}

int ClientActorThrowable::throwItemAuto(World*, int, WCoord const&, Ogre::Vector3 const&, float, float, long long)
{
  return (int)0;
}

static_assert(sizeof(ClientActorThrowable_layout32) == 460, "sizeof mismatch for ClientActorThrowable");
static_assert(offsetof(ClientActorThrowable_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ClientActorThrowable_layout32, _pad_00b4) == 180, "offset mismatch");


static void auto_00d741cc(int param_1, undefined4 param_2){
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  int iStack_14;
  
  *(undefined4 *)(param_1 + 0x1c8) = param_2;
  func_0x018722e4(&iStack_14,iRam00d74264 + 0xd741e2,auStack_1c);
  uVar1 = func_0x00d77aa4(param_2,3,0x3f800000,0,0,&iStack_14);
  *(undefined4 *)(param_1 + 0x1bc) = uVar1;
  if ((iStack_14 + -0xc != *(int *)(iRam00d74268 + 0xd7420c)) &&
     (iVar2 = func_0x018858cc(iStack_14 + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iStack_14 + -0xc,auStack_18);
  }
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  return;
}





static void auto_00d74540(int param_1, int *param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_30;
  
  iVar9 = iRam00d747e8 + 0xd74558;
  if (param_2 != (int *)0x0) {
    pcVar6 = *(code **)(**(int **)(param_1 + 0x90) + 0xa8);
    if (pcVar6 == *(code **)(iVar9 + iRam00d747ec)) {
      iVar5 = (*(int **)(param_1 + 0x90))[0x168];
      piVar3 = param_2;
    }
    else {
      uVar11 = (*pcVar6)();
      iVar5 = (intptr_t)uVar11;
      piVar3 = (int *)((ulonglong)uVar11 >> 0x20);
    }
    iVar5 = func_0x00d679ec(iVar5,piVar3,*(undefined4 *)(param_1 + 0x1c0),
                            *(undefined4 *)(param_1 + 0x1c4));
    if (iVar5 == 0) {
      iVar5 = param_1;
    }
    uVar2 = func_0x018414c4(iVar5,*(undefined4 *)(iVar9 + iRam00d747f0),
                            *(undefined4 *)(iVar9 + iRam00d747f4),0);
    func_0x0064240c(&uStack_64,0,0x3c);
    uStack_64 = 1;
    iVar5 = *(int *)(**(int **)(iVar9 + iRam00d747f8) + 0x18);
    uStack_30 = uVar2;
    if (((iVar5 != 0) && (iVar5 = func_0x0079d364(iVar5,1), iVar5 != 0)) &&
       (*(int *)(iVar5 + 4) == *(int *)(param_1 + 0x1c8))) {
      uVar2 = func_0x01885094(*(undefined4 *)(iVar5 + 8));
      uStack_60 = func_0x01884efc(uVar2,*(undefined4 *)(param_1 + 0x1b8));
    }
    if ((*(int *)(param_1 + 0x118) == param_2[0x38]) && (*(int *)(param_1 + 0x11c) == param_2[0x39])
       ) {
      uStack_4c = 0;
      uStack_50 = 0;
    }
    else {
      (**(code **)(*param_2 + 0x70))(param_2,&uStack_64,param_1);
    }
    iVar10 = *(int *)(param_1 + 0xa8);
    uVar4 = *(undefined4 *)(iVar10 + 0x84);
    uVar2 = func_0x01885140(*(undefined4 *)(iVar10 + 0x7c),*(undefined4 *)(iVar10 + 0x7c));
    uVar4 = func_0x01885140(uVar4,uVar4);
    func_0x01884efc(uVar2,uVar4);
    uVar2 = func_0x00642544();
    iVar5 = func_0x01885520(uVar2,0);
    if (iVar5 != 0) {
      pcVar6 = *(code **)(*param_2 + 0x224);
      uVar4 = func_0x01885140(*(undefined4 *)(iVar10 + 0x84),uRam00d747fc);
      uVar4 = func_0x018852d8(uVar4,uVar2);
      uVar1 = func_0x01885140(*(undefined4 *)(iVar10 + 0x7c),uRam00d747fc);
      uStack_70 = func_0x018852d8(uVar1,uVar2);
      uStack_6c = uRam00d74800;
      uStack_68 = uVar4;
      (*pcVar6)(param_2,&uStack_70,1,0);
    }
  }
  iVar5 = *(int *)(param_1 + 0x1c8);
  if ((uintptr_t)(iVar5 + iRam00d74804) < 2) {
    iVar5 = func_0x00997a6c(0,7);
    if (iVar5 == 0) {
      iVar5 = func_0x00997a6c(0,0x1f);
      iVar10 = 4;
      if (iVar5 != 0) {
        iVar10 = 1;
      }
      if (*(int *)(param_1 + 0x1c8) == iRam00d74818) {
        uStack_78 = uRam00d74824;
      }
      else {
        uStack_78 = uRam00d7481c;
      }
      iVar5 = *(int *)(param_1 + 0xa8);
      iVar8 = 0;
      uStack_64 = *(undefined4 *)(iVar5 + 0x3c);
      uStack_60 = *(undefined4 *)(iVar5 + 0x40);
      uStack_5c = *(undefined4 *)(iVar5 + 0x44);
      pcVar6 = *(code **)(iVar9 + iRam00d747ec);
      do {
        pcVar7 = *(code **)(**(int **)(param_1 + 0x90) + 0xa8);
        if (pcVar7 == pcVar6) {
          iVar5 = (*(int **)(param_1 + 0x90))[0x168];
        }
        else {
          iVar5 = (*pcVar7)();
        }
        iVar8 = iVar8 + 1;
        func_0x00d692a8(iVar5,&uStack_64,uStack_78,0,0,uRam00d74820,0);
      } while (iVar8 != iVar10);
      iVar5 = *(int *)(param_1 + 0x1c8);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x1c8);
    }
  }
  if (iVar5 == iRam00d74808) {
    pcVar7 = *(code **)(iVar9 + iRam00d7480c);
    pcVar6 = *(code **)(**(int **)(param_1 + 0x90) + 0x20);
    if (pcVar6 == pcVar7) {
      iVar9 = (*(int **)(param_1 + 0x90))[0x16a];
    }
    else {
      iVar9 = (*pcVar6)();
    }
    uVar2 = func_0x00d4fd6c(param_1);
    func_0x009a37dc(iVar9,iRam00d74810 + 0xd746fc,uVar2,0x14,0,0,1,0x10,0,0xffffffff,0);
    pcVar6 = *(code **)(**(int **)(param_1 + 0x90) + 0x20);
    if (pcVar6 == pcVar7) {
      iVar9 = (*(int **)(param_1 + 0x90))[0x16a];
    }
    else {
      iVar9 = (*pcVar6)();
    }
    uVar2 = func_0x00d4fd6c(param_1);
    func_0x009a3f54(iVar9,uVar2,iRam00d74814 + 0xd74730,0x3f800000,0x3f800000,2,0xffffffff);
  }
  func_0x00d4fbec(param_1,0);
  return;
}



