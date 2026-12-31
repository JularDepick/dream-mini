/* class: ActorRocket */
#include "gen/game/ActorRocket.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "gen/game/EffectManager.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d12278(int param_1 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x006c58d8(...);
extern "C" int func_0x00ad6298(...);
extern "C" int func_0x00ec1a70(...);
extern "C" int func_0x00ec39d0(...);
extern "C" int func_0x00ed67f0(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00d123cc = 0;
static uintptr_t iRam00d123d4 = 0;
static uintptr_t iRam00d123d8 = 0;
static uintptr_t iRam00d123dc = 0;
static uintptr_t uRam00d123d0 = 0;
static uintptr_t uRam00d123e0 = 0;
static uintptr_t uRam00d123e4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d1332c(int *param_1 = 0, uint param_2 = 0, int param_3 = 0, uint param_4 = 0);
extern "C" int func_0x00cc7a7c(...);
extern "C" int func_0x00cc811c(...);
extern "C" int func_0x00d12564(...);
extern "C" int func_0x00d13060(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x00d51bb0(...);
extern "C" int func_0x00ec2200(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x018414c4(...);
static uintptr_t iRam00d13504 = 0;
static uintptr_t iRam00d13508 = 0;
static uintptr_t iRam00d1350c = 0;
static uintptr_t iRam00d13514 = 0;
static uintptr_t iRam00d1351c = 0;
static uintptr_t iRam00d13520 = 0;
static uintptr_t iRam00d13524 = 0;
static uintptr_t iRam00d13528 = 0;
static uintptr_t iRam00d13530 = 0;
static uintptr_t iRam00d13534 = 0;
static uintptr_t iRam00d13538 = 0;
static uintptr_t iRam00d1353c = 0;
static uintptr_t iRam00d13540 = 0;
static uintptr_t iRam00d13544 = 0;
static uintptr_t iRam00d13548 = 0;
static uintptr_t iRam00d1354c = 0;
static uintptr_t uRam00d13510 = 0;
static uintptr_t uRam00d13518 = 0;
static uintptr_t uRam00d1352c = 0;

static int32_t iTiClientActor = 0; /* 原库 GOT 槽 0x01bb68b8, typeinfo for ClientActor */
static int32_t iTiClientPlayer = 0; /* 原库 GOT 槽 0x01bb6900, typeinfo for ClientPlayer */

ActorRocket::ActorRocket()
{
}

ActorRocket::~ActorRocket()
{
}

void ActorRocket::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00d123e8 ----
void ActorRocket::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  undefined4 uVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;

  iVar2 = 0;
  if (4 < *(uint16_t *)((intptr_t)param_2 - *param_2)) {
    uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[2];
    piVar5 = (int *)((intptr_t)param_2 + uVar4);
    if (uVar4 != 0) {
      iVar2 = (intptr_t)piVar5 + *piVar5;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar2);
  init();
  uVar1 = 0;
  uVar3 = 0;
  if ((8 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4], uVar4 != 0)) {
    puVar6 = (undefined4 *)((intptr_t)param_2 + uVar4);
    uVar1 = *puVar6;
    uVar3 = puVar6[1];
  }
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  iVar2 = 0;
  if ((10 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[5], uVar4 != 0)) {
    iVar2 = (intptr_t)*(int16_t *)((intptr_t)param_2 + uVar4);
  }
  *(int *)(param_1 + 0x1c4) = (int)iVar2;
  iVar2 = 0;
  if ((0xc < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[6], uVar4 != 0)) {
    iVar2 = (intptr_t)*(int16_t *)((intptr_t)param_2 + uVar4);
  }
  *(int *)(param_1 + 0x1c8) = (int)iVar2;
  uVar1 = 0;
  if ((0xe < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[7], uVar4 != 0)) {
    uVar1 = *(undefined4 *)((intptr_t)param_2 + uVar4);
  }
  *(undefined4 *)(param_1 + 0x1cc) = uVar1;
  if ((*(uint16_t *)((intptr_t)param_2 - *param_2) < 0x11) || (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[8], uVar4 == 0)) {
    uVar1 = 0;
  } else {
    uVar1 = *(undefined4 *)((intptr_t)param_2 + uVar4);
  }
  *(undefined4 *)((intptr_t)*(uint32_t *)(param_1 + 0xb0) + 8) = uVar1;
  iVar2 = (intptr_t)*(uint32_t *)(param_1 + 0xb0);
  uVar1 = *(undefined4 *)(iVar2 + 8);
  int fcmpEq = (__asf(*(uint32_t *)&uVar1) == 0.0f);
  uVar3 = *(undefined4 *)(iVar2 + 0xc);
  if ((fcmpEq != 0) || (__asf(*(uint32_t *)&uVar1) > __asf(*(uint32_t *)&uVar3))) {
    *(undefined4 *)(iVar2 + 8) = uVar3;
  }
  return;
}

// ---- enterWorld @ 00d13a58
void ActorRocket::enterWorld(World *param_2)
{
  ClientActor::enterWorld(reinterpret_cast<uintptr_t>(param_2));
  uint32_t state = *thAt<0x1c4, uint32_t>(this);
  this->changeState((ROCKET_STATE)state, true, false);
  this->changeFuel(0, true, false);
  return;
}

void ActorRocket::tick()
{
  ClientActor::tick();
}

void ActorRocket::update(float)
{
  ClientActor::update(0.0f);
}

// ---- canBeCollidedWith @ 00d11b78
undefined4 ActorRocket::canBeCollidedWith()
{
  return 1;
}

void ActorRocket::teleportMap(int)
{
  return;
}

// ---- isForceTrack @ 00d11b80
undefined4 ActorRocket::isForceTrack()
{
  return 1;
}

undefined4 ActorRocket::attackedFrom(OneAttackData&, ClientActor*)
{
  return (undefined4)0;
}

void ActorRocket::onCull(Ogre::CullResult*, Ogre::CullFrustum*)
{
  return;
}

// ---- canBePushed @ 00d11b7c
undefined4 ActorRocket::canBePushed()
{
  return 1;
}

// ---- moveToPosition @ 00d11bb4
void ActorRocket::moveToPosition(WCoord const& arg1, Ogre::Quaternion& arg2, int arg3)
{
  int32_t iVar1 = 0;
  iVar1 = ((int32_t)f00a8_u32);
  if ((iVar1 != 0))
  {
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x138)) = arg3;
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x13c)) = (*(uint32_t *)&arg1);
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x140)) = (((uint32_t *)&arg1)[1]);
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x144)) = (((uint32_t *)&arg1)[2]);
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x148)) = (*(uint32_t *)&arg2);
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x14c)) = (((uint32_t *)&arg2)[1]);
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x150)) = (((uint32_t *)&arg2)[2]);
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x154)) = (((uint32_t *)&arg2)[3]);
  }
  return;
}

// ---- canBeRided @ 00d11bf4
undefined4 ActorRocket::canBeRided(ClientPlayer* arg1)
{
  return 1;
}

void ActorRocket::playBodyEffect(char const*, bool)
{
  return;
}

void ActorRocket::stopBodyEffect(char const*, bool)
{
}

// ---- getObjType @ 00d11bb0
int ActorRocket::getObjType()
{
  return 0x24;
}

undefined4 ActorRocket::getMass()
{
  return (undefined4)0x000f423fU;
}

undefined4 ActorRocket::canClearRidden(ClientActor*, bool)
{
  return (undefined4)0;
}

undefined4 * ActorRocket::getRiddenBindPos(ClientActor*)
{
  return 0;
}

undefined4 ActorRocket::getRiddenBindRot(ClientActor* a1, Ogre::Quaternion& a2)
{
  uintptr_t const rig = rbGetPtrSlot(*thAt<0xa8, uint32_t>(this));
  uint32_t *const out = reinterpret_cast<uint32_t *>(&a2);
  out[0] = *(uint32_t const *)(rig + 0x108);
  out[1] = *(uint32_t const *)(rig + 0x10c);
  out[2] = *(uint32_t const *)(rig + 0x110);
  out[3] = *(uint32_t const *)(rig + 0x114);
  return 1;
}

// ---- getRiddenChangeFPSView @ 00d11b8c
undefined4 ActorRocket::getRiddenChangeFPSView()
{
  return 1;
}

undefined4 ActorRocket::broadAttribChanges(int, int)
{
  return (undefined4)1;
}

undefined4 ActorRocket::changeFuel(int, bool, bool)
{
  return (undefined4)1;
}

undefined4 ActorRocket::changeState(ROCKET_STATE arg0, bool arg1, bool arg2)
{
  auto_00d1332c((int *)((uintptr_t)this), (uint)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)));
}

int ActorRocket::checkRided(ClientActor*, bool)
{
  return (int)0;
}

undefined4 ActorRocket::collisionByBlock()
{
  uint32_t const state = f01c4_u32;
  if (((state - 2u) & 0xfffffffdu) == 0u && static_cast<int32_t>(f01cc_u32) > 9) {
    this->playParticles(reinterpret_cast<uintptr_t>("rocket_boom.ent"), 100, 0, true);
    this->playSound(reinterpret_cast<uintptr_t>("misc.explode1"), 1.0f, 1.0f, 3);
    World *const world = reinterpret_cast<World *>(rbGetPtrSlot(f0090_ptr));
    world->createExplosion(reinterpret_cast<uintptr_t>(this),
                           static_cast<uintptr_t>(static_cast<uint32_t>(this->getPosition())),
                           8, false, true, 0);
    uint32_t const ridden = this->getRiddenByActor(0);
    if (ridden != 0) {
      uintptr_t const cast = __dynamic_cast(
          static_cast<uintptr_t>(ridden),
          *reinterpret_cast<uint32_t *>(&iTiClientActor),
          *reinterpret_cast<uint32_t *>(&iTiClientPlayer), 0);
      if (cast != 0) {
        this->changeState((ROCKET_STATE)0, false, false);
        reinterpret_cast<ClientActor *>(cast)->mountActor(
            reinterpret_cast<ClientActor *>(static_cast<uintptr_t>(0)), true, -1);
      }
    }
    this->setNeedClear(0);
  } else if (state == 3u) {
    uintptr_t const loco = rbGetPtrSlot(f00a8_u32);
    if (loco != 0 && *reinterpret_cast<uint8_t *>(loco + 0xa8) != 0 &&
        static_cast<int32_t>(f01cc_u32) > 4) {
      this->changeState((ROCKET_STATE)0, false, false);
    }
  }
  return (undefined4)0;
}

int ActorRocket::create(World*, int, int, int, float, float, float)
{
  return (int)0;
}

undefined4 ActorRocket::init()
{
  auto_00d12278((int)((uintptr_t)this));
}

void ActorRocket::playLoopSound(int a1, char const* a2)
{
  /* 原库先看 +0x1d0 的循环音效对象: 旧对象存在时经虚表槽 1 停止并清槽;
     a1 为 0 时取 +0x90 对象虚表槽 0x20 的结果与自身位置, 以 1.0 增益重播并存回 +0x1d0. */
  const uintptr_t sound = static_cast<uintptr_t>(f01d0_ptr);
  if (a1 == -1 && sound == 0) {
    return;
  }
  if (sound != 0) {
    reinterpret_cast<void (*)(void *)>(
        *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(sound) + 4))(
        reinterpret_cast<void *>(sound));
    f01d0_ptr = 0;
  }
  if (a1 != 0) {
    return;
  }
  const uintptr_t host = static_cast<uintptr_t>(f0090_ptr);
  const uintptr_t mgrRaw = static_cast<uintptr_t>(
      reinterpret_cast<uint32_t (*)(void *)>(
          *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(host) + 0x20))(
          reinterpret_cast<void *>(host)));
  EffectManager *const mgr = reinterpret_cast<EffectManager *>(mgrRaw);
  WCoord *const pos = reinterpret_cast<WCoord *>(static_cast<uintptr_t>(getPosition()));
  f01d0_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
      mgr->playLoopSound(*pos, a2, 1.0f, 1.0f)));
  return;
}

static_assert(sizeof(ActorRocket_layout32) == 508, "sizeof mismatch for ActorRocket");
static_assert(offsetof(ActorRocket_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f00b0_f32) == 176, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f01bc_ptr) == 444, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, f01d0_ptr) == 464, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, _pad_0124) == 292, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, _pad_0128) == 296, "offset mismatch");
static_assert(offsetof(ActorRocket_layout32, _pad_01d4) == 468, "offset mismatch");


static void auto_00d1332c(int *param_1, uint param_2, int param_3, uint param_4){
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*(int *)param_1[0x24] + 8))();
  if ((((iVar1 == 0) && (param_1[0x71] != param_2)) &&
      (iVar1 = func_0x00d51bb0(param_1,0), iVar1 != 0)) &&
     (iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00d13504 + 0xd1336a),
                              *(undefined4 *)(iRam00d13508 + 0xd1336c),0), iVar1 != 0)) {
    if ((param_2 & 0xfffffffb) == 0) {
      func_0x00cc811c(*(undefined4 *)(iVar1 + 0xb0),0x41,1,0);
    }
    else {
      func_0x00cc7a7c(*(undefined4 *)(iVar1 + 0xb0),0x41,2,0xffffffff,0);
    }
  }
  if (param_3 == 0) {
    uVar2 = (**(code **)(*(int *)param_1[0x24] + 8))();
    if (param_4 < uVar2) goto code_r0x00d1343c;
    func_0x00ed0994(iRam00d13524 + 0xd1341a,uRam00d13510,2);
    func_0x00ed09b4(iRam00d13528 + 0xd13426,param_2);
    if (param_1[0x71] == param_2) {
      return;
    }
    param_1[0x71] = param_2;
    param_1[0x73] = 0;
  }
  else {
    func_0x00ed0994(iRam00d1350c + 0xd1339c,uRam00d13510,2);
    func_0x00ed09b4(iRam00d13514 + 0xd133a6,param_2);
    param_2 = param_1[0x71];
  }
  if (param_2 == 1) {
    func_0x00d12564(param_1,0,iRam00d13540 + 0xd134cc);
    func_0x00d505e4(param_1,iRam00d13544 + 0xd134de,0x3f800000,0x3f800000,4);
  }
  else if (param_2 == 2) {
    if (param_1[0x6f] != 0) {
      func_0x00ec2200(param_1[0x6f],uRam00d1352c,0xffffffff);
    }
    (**(code **)(*param_1 + 0x124))(param_1,iRam00d13530 + 0xd1348e,0);
    func_0x00d12564(param_1,0,iRam00d13534 + 0xd1349a);
  }
  else if (param_2 == 3) {
    (**(code **)(*param_1 + 0x124))(param_1,iRam00d13548 + 0xd134f4,0);
    func_0x00d12564(param_1,0,iRam00d1354c + 0xd13500);
  }
  else if (param_2 == 0) {
    if (param_1[0x6f] != 0) {
      func_0x00ec2200(param_1[0x6f],uRam00d13518,0xffffffff);
    }
    func_0x00d12564(param_1,0xffffffff,iRam00d1351c + 0xd133e4);
    (**(code **)(*param_1 + 0x128))(param_1,iRam00d13520 + 0xd133f6,0);
  }
  else if (param_2 == 4) {
    (**(code **)(*param_1 + 0x124))(param_1,iRam00d13538 + 0xd134b2,0);
    func_0x00d12564(param_1,0,iRam00d1353c + 0xd134be);
  }
  if (param_3 != 0) {
    return;
  }
code_r0x00d1343c:
  iVar1 = (**(code **)(*(int *)param_1[0x24] + 8))();
  if (iVar1 == 0) {
    func_0x00d13060(param_1,0,0);
  }
  return;
}





static void auto_00d12278(int param_1){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_118 [256];
  
  iVar1 = func_0x00ad6298(**(undefined4 **)(iRam00d123cc + 0xd12284),uRam00d123d0,1);
  if (iVar1 != 0) {
    iVar5 = *(int *)(param_1 + 0xb0);
    uVar2 = func_0x01885094((intptr_t)*(short *)(iVar1 + 0xf8));
    *(undefined4 *)(iVar5 + 0xc) = uVar2;
    *(undefined4 *)(iVar5 + 8) = uVar2;
    iVar5 = iRam00d123d4;
    iVar4 = *(int *)(param_1 + 0xa8);
    uVar2 = func_0x01885094(*(undefined4 *)(iVar1 + 0x134));
    func_0x01885140(uVar2,*(undefined4 *)(iVar1 + iVar5));
    uVar2 = func_0x0188556c();
    *(undefined4 *)(iVar4 + 0x34) = uVar2;
    iVar4 = *(int *)(param_1 + 0xa8);
    uVar2 = func_0x01885094(*(undefined4 *)(iVar1 + 0x138));
    func_0x01885140(uVar2,*(undefined4 *)(iVar1 + iVar5));
    uVar2 = func_0x0188556c();
    *(undefined4 *)(iVar4 + 0x30) = uVar2;
    iVar4 = *(int *)(param_1 + 0xa8);
    uVar2 = func_0x01885094(*(undefined4 *)(iVar1 + 300));
    func_0x01885140(uVar2,*(undefined4 *)(iVar1 + iVar5));
    uVar2 = func_0x0188556c();
    *(undefined4 *)(iVar4 + 0x24) = uVar2;
    uVar2 = func_0x01885094(*(undefined4 *)(iVar1 + 0x128));
    func_0x01885140(uVar2,*(undefined4 *)(iVar1 + iVar5));
    uVar2 = func_0x0188556c();
    iVar5 = iRam00d123d8;
    *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x28) = uVar2;
    func_0x00642448(auStack_118,iVar5 + 0xd1231e,*(undefined4 *)(iVar1 + 0x18));
    iVar5 = func_0x006c58d8(**(undefined4 **)(iRam00d123dc + 0xd1232c),auStack_118,0,0);
    *(int *)(param_1 + 0x1b8) = iVar5;
    uVar2 = uRam00d123e0;
    if (iVar5 != 0) {
      iVar4 = 2;
      *(undefined4 *)(iVar5 + 0x218) = uRam00d123e0;
      *(undefined4 *)(iVar5 + 0x21c) = uVar2;
      *(undefined4 *)(iVar5 + 0x220) = uVar2;
      *(undefined4 *)(iVar5 + 0x224) = 0x3f800000;
      do {
        iVar5 = func_0x00ed67f0(*(undefined4 *)(param_1 + 0x1b8),iVar4);
        if (iVar5 != 0) {
          *(undefined1 *)(iVar5 + 4) = 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 7);
      uVar2 = func_0x01843798(0x260);
      func_0x00ec1a70();
      *(undefined4 *)(param_1 + 0x1bc) = uVar2;
      func_0x00ec39d0(uVar2,*(undefined4 *)(param_1 + 0x1b8));
      func_0x00ec2200(*(undefined4 *)(param_1 + 0x1bc),uRam00d123e4,0xffffffff);
      piVar3 = *(int **)(param_1 + 0x1bc);
      iVar1 = *(int *)(iVar1 + iRam00d123d4);
      piVar3[9] = iVar1;
      piVar3[10] = iVar1;
      piVar3[0xb] = iVar1;
      (**(code **)(*piVar3 + 0x44))();
    }
  }
  return;
}



