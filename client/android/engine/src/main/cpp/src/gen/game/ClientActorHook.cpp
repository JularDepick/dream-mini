/* class: ClientActorHook */
#include "gen/game/ClientActorHook.h"
#include "gen/fullrt.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d5fb70(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x00cd5c18(...);
extern "C" int func_0x00eb5498(...);
extern "C" int func_0x00ecec84(...);
extern "C" int func_0x01884ef8(...);
static uintptr_t iRam00d5fdbc = 0;
static uintptr_t iRam00d5fdc4 = 0;
static uintptr_t iRam00d5fdd4 = 0;
static uintptr_t uRam00d5fdc0 = 0;
static uintptr_t uRam00d5fdc8 = 0;
static uintptr_t uRam00d5fdcc = 0;
static uintptr_t uRam00d5fdd0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d600fc(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00d5fe44(...);
static uintptr_t iRam00d6017c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d5fe44(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
extern "C" int func_0x018856ec(...);
extern "C" int FUN_00d5fe14(...);
static uintptr_t iRam00d600d8 = 0;
static uintptr_t iRam00d600e0 = 0;
static uintptr_t uRam00d600d0 = 0;
static uintptr_t uRam00d600d4 = 0;
static uintptr_t uRam00d600dc = 0;

static int32_t iTiClientActor = 0; /* 原库 GOT 槽 0x01bb68b8, typeinfo for ClientActor */
static int32_t iTiClientPlayer = 0; /* 原库 GOT 槽 0x01bb6900, typeinfo for ClientPlayer */

// ---- ClientActorHook @ 00d5fdd8 ----
ClientActorHook::ClientActorHook()
{
  // 原库 ClientActorProjectile::ClientActorProjectile() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f0240_u32 = 0;
  f0244_u32 = 0;
  f0248_u32 = 0;
  f024c_u32 = 0;
  f0250_u32 = 0;
  f0254_u32 = 0x78U;
}

// ---- ~ClientActorHook @ 00d5f8b0 ----
ClientActorHook::~ClientActorHook()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ClientActorProjectile::~ClientActorProjectile();
  return;
}

void ClientActorHook::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActorProjectile::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00d5f8e0 ----
void ClientActorHook::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  intptr_t iVar2;
  undefined4 uVar3;
  intptr_t iVar4;
  uint uVar5;
  int *piVar6;

  iVar2 = 0;
  if (4 < *(uint16_t *)((intptr_t)param_2 - *param_2)) {
    uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[2];
    piVar6 = (int *)((intptr_t)param_2 + uVar5);
    if (uVar5 != 0) {
      iVar2 = (intptr_t)piVar6 + *piVar6;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar2);
  uVar3 = 0;
  if ((8 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4], uVar5 != 0)) {
    uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar5);
  }
  init((int)uVar3, (ClientActor *)0);
  iVar2 = 0;
  iVar4 = 0;
  if ((6 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], uVar5 != 0)) {
    piVar6 = (int *)((intptr_t)param_2 + uVar5);
    iVar2 = *piVar6;
    iVar4 = piVar6[1];
  }
  ((int *)param_1)[0x7e] = (int)iVar2;
  ((int *)param_1)[0x7f] = (int)iVar4;
  if ((10 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[5],
      piVar6 = (int *)((intptr_t)param_2 + uVar5), uVar5 != 0)) {
    iVar2 = piVar6[1];
    iVar4 = piVar6[2];
    ((int *)param_1)[0x70] = *piVar6;
    ((int *)param_1)[0x71] = (int)iVar2;
    ((int *)param_1)[0x72] = (int)iVar4;
    if ((0xe < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[7],
        piVar6 = (int *)((intptr_t)param_2 + uVar5), uVar5 != 0)) {
      iVar2 = piVar6[1];
      iVar4 = piVar6[2];
      ((int *)param_1)[0x91] = *piVar6;
      ((int *)param_1)[0x92] = (int)iVar2;
      ((int *)param_1)[0x93] = (int)iVar4;
      iVar2 = 0;
      if ((0xc < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[6], uVar5 != 0)) {
        iVar2 = *(int *)((intptr_t)param_2 + uVar5);
      }
      ((int *)param_1)[0x90] = (int)iVar2;
      iVar2 = 0;
      if ((0x10 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[8], uVar5 != 0)) {
        iVar2 = *(int *)((intptr_t)param_2 + uVar5);
      }
      ((int *)param_1)[0x94] = (int)iVar2;
      iVar2 = ((int *)param_1)[0x2a];
      if ((iVar2 != 0) && ((iVar4 = __dynamic_cast((uintptr_t)iVar2), iVar4 != 0))) {
        *(undefined4 *)(iVar4 + 0x1d8) = *(undefined4 *)(iVar2 + 0x3c);
        *(undefined4 *)(iVar4 + 0x1dc) = *(undefined4 *)(iVar2 + 0x40);
        *(undefined4 *)(iVar4 + 0x1e0) = *(undefined4 *)(iVar2 + 0x44);
      }
      return;
    }
  }
  __builtin_trap();
}

// ---- enterWorld @ 00d60b18
void ClientActorHook::enterWorld(World *world)
{
  // 原库先进世界 (虚槽 vt[8] +0x20), 再把自己登记为世界的特殊单位.
  ClientActor::enterWorld((uintptr_t)world);
  world->addSpecialUnit((uintptr_t)this);
  return;
}

// ---- leaveWorld @ 00d5f294 ----
void ClientActorHook::leaveWorld(bool arg1)
{
  // 原库先把本对象从 +0x90 处的世界里摘掉 (removeSpecialUnit), 再走基类离场.
  reinterpret_cast<World *>(*thAt<0x90, uintptr_t>(this))->removeSpecialUnit(reinterpret_cast<uintptr_t>(this));
  ClientActor::leaveWorld(arg1);
  return;
}

void ClientActorHook::tick()
{
  ClientActorProjectile::tick();
}

void ClientActorHook::update(float)
{
  ClientActorProjectile::update(0.0f);
}

void ClientActorHook::onCollideWithPlayer(ClientPlayer* arg0)
{
  auto_00d600fc((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void ClientActorHook::onCull(Ogre::CullResult* arg0, Ogre::CullFrustum* arg1)
{
  auto_00d5fb70((int *)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- getObjType @ 00d5f878
int ClientActorHook::getObjType()
{
  return 0x2f;
}

// ---- getViewBox @ 0x00d5f87c
void ClientActorHook::getViewBox(CollideAABB& a1)
{
  *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0x10) = (*(uint32_t *)((uintptr_t)(*thAt<0xA8, uint32_t>(this)) + 0x40) - *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x1c0>(this))) + 0x4));
  *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0x14) = (*(uint32_t *)((uintptr_t)(*thAt<0xA8, uint32_t>(this)) + 0x44) - *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x1c0>(this))) + 0x8));
  *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0xC) = (*(uint32_t *)((uintptr_t)(*thAt<0xA8, uint32_t>(this)) + 0x3C) - *(uint32_t *)((uintptr_t)thAt<0x1c0>(this)));
  *(uint32_t *)(uintptr_t)((uintptr_t)&(a1)) = *(uint32_t *)((uintptr_t)thAt<0x1c0>(this));
  *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0x4) = *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x1c0>(this))) + 0x4);
  *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0x8) = *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x1c0>(this))) + 0x8);
  return;
}

void ClientActorHook::init(int _a0, ClientActor* _a1)
{
  ClientActorProjectile::init(_a0, reinterpret_cast<uintptr_t>(_a1));
}

// ---- onImpactWithActor @ 00d600e4 ----
void ClientActorHook::onImpactWithActor(ClientActor *arg1)
{
  // 原库只把 +0x240 的一次性标记置 1, 再对命中目标结算攻击.
  if (*thAt<0x240, int>(this) == 0) {
    *thAt<0x240, int>(this) = 1;
  }
  onAttackActor(arg1);
  return;
}

void ClientActorHook::onImpactWithBlock(WCoord const* a1, int a2)
{
  /* 原库记录碰撞坐标, 存在射击玩家时把状态置为二. */
  f0244_u32 = *reinterpret_cast<uint32_t const *>(&a1->x);
  f0248_u32 = *reinterpret_cast<uint32_t const *>(&a1->y);
  f024c_u32 = *reinterpret_cast<uint32_t const *>(&a1->z);
  this->getShootingPlayer();
  f0240_u32 = 2;
  return;
}

// ---- getShootingPlayer @ 0x00d5fe14 ----
undefined4 ClientActorHook::getShootingPlayer()
{
  /* 原库虚表槽 0x250 取射击者, 再 dynamic_cast 成 ClientPlayer. */
  uint32_t const actor =
      ((uint32_t (*)(void *))(*(uintptr_t *)(*(uintptr_t *)this + thVSlot<0x250>())))((void *)this);
  if (actor == 0) {
    return (undefined4)0;
  }
  uintptr_t const player = __dynamic_cast(static_cast<uintptr_t>(actor),
      *reinterpret_cast<uint32_t *>(&iTiClientActor),
      *reinterpret_cast<uint32_t *>(&iTiClientPlayer), 0);
  return (undefined4)player;
}

void ClientActorHook::onAttackActor(ClientActor* arg0)
{
  auto_00d5fe44((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

static_assert(sizeof(ClientActorHook_layout32) == 600, "sizeof mismatch for ClientActorHook");
static_assert(offsetof(ClientActorHook_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01bc_u8) == 444, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01dc_ptr) == 476, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01f4_ptr) == 500, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, _pad_01bd) == 445, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, _pad_01e0) == 480, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, _pad_01e8) == 488, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, _pad_0200) == 512, "offset mismatch");
static_assert(offsetof(ClientActorHook_layout32, _pad_0210) == 528, "offset mismatch");


static void auto_00d5fe44(int param_1, int *param_2){
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 uStack_53;
  int *piStack_30;
  
  piVar1 = (int *)FUN_00d5fe14();
  if (((piVar1 != (int *)0x0) && (param_2 != (int *)0x0)) &&
     ((param_2[0x38] != *(int *)(param_1 + 0x1f8) || (param_2[0x39] != *(int *)(param_1 + 0x1fc)))))
  {
    iVar9 = *(int *)(param_1 + 0xa8);
    piVar2 = (int *)func_0x00d4fd6c(piVar1);
    uVar3 = func_0x01885094(*(int *)(iVar9 + 0x3c) - *piVar2);
    uVar4 = func_0x01885094(*(int *)(iVar9 + 0x40) - piVar2[1]);
    uVar5 = func_0x01885094(*(int *)(iVar9 + 0x44) - piVar2[2]);
    uVar6 = func_0x01885140(uVar3,uVar3);
    uVar7 = func_0x01885140(uVar4);
    uVar8 = func_0x01885140(uVar5,uVar5);
    uVar6 = func_0x01884efc(uVar6,uVar7);
    func_0x01884efc(uVar6,uVar8);
    uVar6 = func_0x00642544();
    iVar9 = func_0x01885520(uVar6,uRam00d600d0);
    if (iVar9 == 0) {
      iStack_84 = 0;
      iStack_8c = 0;
      iStack_88 = 0;
    }
    else {
      uVar6 = func_0x018852d8(0x3f800000,uVar6);
      iStack_88 = func_0x01885140(uVar3,uVar6);
      iStack_8c = func_0x01885140(uVar4,uVar6);
      iStack_84 = func_0x01885140(uVar5,uVar6);
    }
    if ((piVar1[0xe] != param_2[0x38]) || (piVar1[0xf] != param_2[0x39])) {
      uStack_70 = func_0x01885140(iStack_88,uRam00d600d4);
      uStack_6c = func_0x01885140(iStack_8c,uRam00d600d4);
      uStack_68 = func_0x01885140(iStack_84,uRam00d600d4);
      (**(code **)(*param_2 + 0x224))(param_2,&uStack_70,0,0);
      func_0x0064240c(&uStack_64,0,0x3c);
      uStack_64 = 1;
      uStack_53 = 1;
      uStack_60 = *(undefined4 *)(*(int *)(param_1 + 0x1dc) + 300);
      piStack_30 = piVar1;
      iVar9 = func_0x018854d0(uStack_60,0);
      if (iVar9 == 0) {
        (**(code **)(*param_2 + 0x70))(param_2,&uStack_64,param_1);
      }
    }
    piVar2 = *(int **)(param_1 + 0xa8);
    iVar10 = piVar2[0xf];
    iVar11 = piVar2[0x10];
    iVar12 = piVar2[0x11];
    iVar9 = iVar10 - *(int *)(param_1 + 0x1c0);
    iVar15 = iVar12 - *(int *)(param_1 + 0x1c8);
    iVar13 = iVar11 - *(int *)(param_1 + 0x1c4);
    iVar9 = func_0x018856ec(iVar9,iVar9 >> 0x1f);
    iVar13 = func_0x018856ec(iVar13,iVar13 >> 0x1f,iVar13,iVar13 >> 0x1f);
    iVar15 = func_0x018856ec(iVar15,iVar15 >> 0x1f,iVar15,iVar15 >> 0x1f);
    if (iRam00d600d8 < iVar9 + iVar13 + iVar15) {
      uVar3 = func_0x01885140(iStack_88 + -0x80000000,uRam00d600dc);
      uStack_70 = uVar3;
      uVar4 = func_0x01885140(iStack_8c + -0x80000000,uRam00d600dc);
      uStack_6c = uVar4;
      uVar5 = func_0x01885140(iStack_84 + -0x80000000,uRam00d600dc);
      iVar14 = *piVar2;
      uStack_68 = uVar5;
      iVar9 = func_0x0188556c(uVar3);
      iVar13 = func_0x0188556c(uVar4);
      iVar15 = func_0x0188556c(uVar5);
      (**(code **)(iVar14 + 0x20))(piVar2,iVar9 + iVar10,iVar13 + iVar11,iVar15 + iVar12);
    }
    else {
      func_0x00d4fbec(param_1,0);
      (**(code **)(*piVar1 + iRam00d600e0))(piVar1,*(code **)(*piVar1 + iRam00d600e0),0,0,1);
      *(undefined4 *)(param_1 + 0x240) = 3;
    }
  }
  return;
}





static void auto_00d600fc(int param_1, int *param_2){
  if (*(int *)(param_1 + 0x240) - 1U < 2) {
    if (((param_2 != (int *)0x0) && (param_2[0x38] == *(int *)(param_1 + 0x1f8))) &&
       (param_2[0x39] == *(int *)(param_1 + 0x1fc))) {
      func_0x00d4fbec(param_1,0);
      (**(code **)(*param_2 + iRam00d6017c))(param_2,*(code **)(*param_2 + iRam00d6017c),0,0,1);
    }
  }
  else if ((*(int *)(param_1 + 0x240) == 0) &&
          ((param_2[0x38] != *(int *)(param_1 + 0x1f8) ||
           (param_2[0x39] != *(int *)(param_1 + 0x1fc))))) {
    *(undefined4 *)(param_1 + 0x240) = 1;
    func_0x00d5fe44(param_1,param_2);
  }
  return;
}





static void auto_00d5fb70(int *param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1[0x7d] == 0) {
    return;
  }
  func_0x00ecec84(param_2,*(undefined4 *)(param_2 + 0x224),param_1[0x7d],2,0);
  iVar1 = (**(code **)(*param_1 + 0x250))(param_1);
  if (iVar1 == 0) {
    return;
  }
  piVar11 = *(int **)(iRam00d5fdbc + 0xd5fbb8);
  if ((iVar1 == *piVar11) && (*(int *)(*(int *)(iVar1 + iRam00d5fdc4) + 0x1c) == 0)) {
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = uRam00d5fdd0;
    if ((*(int *)(iVar1 + iRam00d5fdd4) != 0) &&
       (piVar7 = *(int **)(*(int *)(iVar1 + iRam00d5fdd4) + 4), piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0x40))(&uStack_70,piVar7,0x65);
      uVar5 = uStack_78;
      uVar4 = uStack_7c;
      uVar6 = func_0x01885140(uStack_7c,uStack_70);
      uVar9 = func_0x01885140(uVar5,uStack_60);
      uVar9 = func_0x01884efc(uVar6,uVar9);
      uVar6 = uStack_74;
      uVar10 = func_0x01885140(uStack_74,uStack_50);
      uVar9 = func_0x01884efc(uVar9,uVar10);
      func_0x01884efc(uVar9,uStack_40);
      iVar1 = func_0x0188556c();
      uVar9 = func_0x01885140(uVar4,uStack_6c);
      uVar10 = func_0x01885140(uVar5,uStack_5c);
      uVar9 = func_0x01884efc(uVar9,uVar10);
      uVar10 = func_0x01885140(uVar6,uStack_4c);
      uVar9 = func_0x01884efc(uVar9,uVar10);
      func_0x01884efc(uVar9,uStack_3c);
      iVar2 = func_0x0188556c();
      uVar4 = func_0x01885140(uVar4,uStack_68);
      uVar5 = func_0x01885140(uVar5,uStack_58);
      uVar4 = func_0x01884efc(uVar4,uVar5);
      uVar5 = func_0x01885140(uVar6,uStack_48);
      uVar4 = func_0x01884efc(uVar4,uVar5);
      func_0x01884efc(uVar4,uStack_38);
      iVar3 = func_0x0188556c();
      goto code_r0x00d5fbf4;
    }
    iVar1 = *(int *)(iVar1 + 0x70);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x70);
    uStack_74 = uRam00d5fdc0;
  }
  if (iVar1 == 0) {
    return;
  }
  uStack_78 = 0;
  uStack_7c = 0;
  func_0x00cd5c18(&uStack_70,iVar1,0x65,&uStack_7c);
  iVar1 = func_0x0188556c(uStack_70);
  iVar2 = func_0x0188556c(uStack_6c);
  iVar3 = func_0x0188556c(uStack_68);
code_r0x00d5fbf4:
  iVar8 = *piVar11;
  if ((iVar8 != 0) && (iVar8 = *(int *)(iVar8 + iRam00d5fdc4), iVar8 != 0)) {
    iVar12 = param_1[0x2a];
    uVar4 = func_0x01885094(iVar1 - *(int *)(iVar12 + 0x3c));
    uVar5 = func_0x01885094(iVar2 - *(int *)(iVar12 + 0x40));
    uVar6 = func_0x01885094(iVar3 - *(int *)(iVar12 + 0x44));
    uVar9 = *(undefined4 *)(iVar8 + 0x24);
    uVar10 = *(undefined4 *)(iVar8 + 0x28);
    uStack_70 = func_0x01884ef8(0,uVar4);
    uVar13 = *(undefined4 *)(iVar8 + 0x2c);
    uStack_6c = func_0x01884ef8(0,uVar5);
    uStack_68 = func_0x01884ef8(0,uVar6);
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = uVar4;
    uStack_54 = uVar5;
    uStack_50 = uVar6;
    uStack_4c = func_0x01884efc(uVar4,uVar4);
    uStack_48 = func_0x01884efc(uVar5,uVar5);
    uStack_44 = func_0x01884efc(uVar6,uVar6);
    uStack_40 = uVar9;
    uStack_3c = uVar10;
    uStack_38 = uVar13;
    uStack_34 = uVar9;
    uStack_30 = uVar10;
    uStack_2c = uVar13;
    func_0x00eb5498(*(undefined4 *)(*(int *)(param_1[0x24] + 0x5c0) + 0x10),2,&uStack_70,
                    iVar12 + 0x3c,uRam00d5fdc8,uRam00d5fdcc);
  }
  return;
}



