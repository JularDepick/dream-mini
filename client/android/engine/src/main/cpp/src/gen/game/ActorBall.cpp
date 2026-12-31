/* class: ActorBall */
#include "gen/game/ActorBall.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/game/BallLocoMotion.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_Entity.h"
#include "gen/render/Ogre_RigidBaseActor.h"
#include "gen/game/EffectManager.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "game/phys_globals.h"
#include <cmath>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccc878(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x008b8c5c(...);
extern "C" int func_0x008f5234(...);
extern "C" int func_0x008f5324(...);
extern "C" int func_0x00a8c77c(...);
extern "C" int func_0x00ec22c8(...);
extern "C" int func_0x0187157c(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00ccc984 = 0;
static uintptr_t iRam00ccc98c = 0;
static uintptr_t uRam00ccc988 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccafac(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00944d24(...);
extern "C" int func_0x00ccad88(...);
extern "C" int func_0x00d51220(...);
extern "C" int func_0x00d5194c(...);
extern "C" int func_0x00d679ec(...);
extern "C" int func_0x018414c4(...);
static uintptr_t iRam00ccb3b4 = 0;
static uintptr_t iRam00ccb3b8 = 0;
static uintptr_t iRam00ccb3bc = 0;
static uintptr_t iRam00ccb3d0 = 0;
static uintptr_t iRam00ccb3d4 = 0;
static uintptr_t uRam00ccb3c0 = 0;
static uintptr_t uRam00ccb3c4 = 0;
static uintptr_t uRam00ccb3c8 = 0;
static uintptr_t uRam00ccb3cc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccb3d8(int *param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int *param_4 = 0);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x0188550c(...);
static uintptr_t iRam00ccb6e4 = 0;
static uintptr_t iRam00ccb6e8 = 0;
static uintptr_t iRam00ccb6ec = 0;
static uintptr_t iRam00ccb6f0 = 0;
static uintptr_t iRam00ccb6fc = 0;
static uintptr_t iRam00ccb700 = 0;
static uintptr_t iRam00ccb704 = 0;
static uintptr_t iRam00ccb70c = 0;
static uintptr_t uRam00ccb6f4 = 0;
static uintptr_t uRam00ccb6f8 = 0;
static uintptr_t uRam00ccb708 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccabc8(int param_1 = 0);
extern "C" int func_0x006c58d8(...);
extern "C" int func_0x00ad6298(...);
extern "C" int func_0x00ec1a70(...);
extern "C" int func_0x00ec2200(...);
extern "C" int func_0x00ec39d0(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00ccad3c = 0;
static uintptr_t iRam00ccad40 = 0;
static uintptr_t iRam00ccad4c = 0;
static uintptr_t iRam00ccad54 = 0;
static uintptr_t uRam00ccad44 = 0;
static uintptr_t uRam00ccad48 = 0;
static uintptr_t uRam00ccad50 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccb798(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00b1b5c0(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00ccb894 = 0;
static uintptr_t uRam00ccb890 = 0;
static uintptr_t uRam00ccb898 = 0;

ActorBall::ActorBall()
{
}

ActorBall::~ActorBall()
{
}

void ActorBall::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00ccad58 ----
void ActorBall::load(uintptr_t p1, int n2)
{
  int *param_2 = (int *)(intptr_t)p1;
  intptr_t iVar1;
  uint uVar2;

  iVar1 = 0;
  if (4 < *(uint16_t *)((intptr_t)param_2 - *param_2)) {
    uVar2 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[2];
    param_2 = (int *)((intptr_t)param_2 + uVar2);
    if (uVar2 != 0) {
      iVar1 = (intptr_t)param_2 + *param_2;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar1);
  init();
  return;
}

// ---- enterWorld @ 0x00ccc704 ----
void ActorBall::enterWorld(World* p1)
{
  ClientActor::enterWorld((uintptr_t)p1);
  BallLocoMotion *pBall = (BallLocoMotion *)(uintptr_t)f00a8_ptr;
  if (pBall != 0) {
    pBall->checkPhysWorld();
    pBall->attachPhysActor();
  }
  return;
}

// ---- leaveWorld @ 0x00ccc71c ----
void ActorBall::leaveWorld(bool p1)
{
  BallLocoMotion *pBall = (BallLocoMotion *)(uintptr_t)f00a8_ptr;
  if (pBall != 0) {
    pBall->detachPhysActor();
  }
  ClientActor::leaveWorld(p1);
  return;
}

void ActorBall::tick()
{
  ClientActor::tick();
}

void ActorBall::update(float)
{
  ClientActor::update(0.0f);
}

void ActorBall::onCollideWithPlayer(ClientPlayer* arg0)
{
  auto_00ccafac((int *)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void ActorBall::collideWithActor(ClientActor* _a0)
{
  ClientActor::collideWithActor(reinterpret_cast<uintptr_t>(_a0));
}

// ---- canBeCollidedWith @ 00cc9c08
undefined4 ActorBall::canBeCollidedWith()
{
  return 1;
}

void ActorBall::onCull(Ogre::CullResult*, Ogre::CullFrustum*)
{
  return;
}

// ---- canBePushed @ 00cc9c0c
undefined4 ActorBall::canBePushed()
{
  return ((*(unsigned char *)((char *)thAt<0x1d4>(this))) ^ 1);
}

// ---- onClear @ 0x00ccb9f0 ----
void ActorBall::onClear()
{
  if (!isPhysics()) {
    return;
  }
  playParticles((uintptr_t)"10021.ent", 100, 0, true);
}

void ActorBall::moveToPosition(WCoord const& arg1, Ogre::Quaternion& arg2, int arg3)
{
  int32_t iVar1 = 0;
  iVar1 = ((int32_t)f00a8_ptr);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x138)) = arg3;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x13c)) = (*(uint32_t *)&arg1);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x140)) = (((uint32_t *)&arg1)[1]);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x144)) = (((uint32_t *)&arg1)[2]);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x148)) = (*(uint32_t *)&arg2);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x14c)) = (((uint32_t *)&arg2)[1]);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x150)) = (((uint32_t *)&arg2)[2]);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x154)) = (((uint32_t *)&arg2)[3]);
  return;
}

undefined4 ActorBall::leftClickInteract(ClientPlayer*)
{
  return (undefined4)0;
}

undefined4 ActorBall::interact(ClientPlayer* p1, bool, bool)
{
  /* 原库经本对象 vt[42] (类内即 leftClickInteract) 派发, 只把第 1 实参传下去. */
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);
  return ((undefined4 (*)(uintptr_t, ClientPlayer *))(*(uintptr_t *)(vt + thVSlot<0xa8>())))((uintptr_t)this, p1);
}

void ActorBall::playBodyEffect(char const* arg0, bool arg1)
{
  auto_00ccc878((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

// ---- stopBodyEffect @ 0x00cc9f6c ----
void ActorBall::stopBodyEffect(char const* p1, bool)
{
  uintptr_t uVar1 = rbGetPtrSlot(f01b8_ptr);
  if (uVar1 != 0) {
    Ogre::FixedString *pStr = (Ogre::FixedString *)(uintptr_t)Ogre::FixedString::insert(p1, -1);
    reinterpret_cast<Ogre::Entity *>(uVar1)->stopMotion(*pStr);
    Ogre::FixedString::release((char *)pStr);
  }
  return;
}

// ---- getObjType @ 00cc9c40
int ActorBall::getObjType()
{
  return 0x23;
}

undefined4 ActorBall::GetItemId()
{
  return (undefined4)0x346c;
}

void ActorBall::setMotionChange(Ogre::Vector3 const&, bool, bool)
{
  return;
}

void ActorBall::setBindInfo(long long, WCoord const&, bool)
{
}

// ---- resetRound @ 0x00cca990 ----
void ActorBall::resetRound()
{
  /* f01cc 非正先置 0xd, 再走 f00e0/f01c4/f01c8 非空判定链; 任一不满足直接返回. */
  if ((int32_t)f01cc_u32 <= 0) {
    f01cc_u32 = 0xd;
  }
  if (f00e0_u32 == 0 || (int32_t)f01c4_u32 < 0 || f01c8_u32 == 0) {
    return;
  }
  uint32_t binding = getBindingActor();
  if (binding != 0) {
    int64_t const id = -((int64_t)f00e0_u32 | ((int64_t)f00e4_u32 << 32));
    WCoord zeroCoord = {};
    setBindInfo(id, zeroCoord, false);
  }
  BallLocoMotion *loco = reinterpret_cast<BallLocoMotion *>(static_cast<uintptr_t>(f00a8_ptr));
  if (loco == 0) {
    return;
  }
  loco->f007c_f32 = 0.0f;
  loco->f0080_f32 = 0.0f;
  loco->f0084_f32 = 0.0f;
  loco->detachPhysActor();
  loco->setPosition((int)f00e0_u32, (int)f01c4_u32, (int)f01c8_u32);
  loco->attachPhysActor();
}

undefined4 ActorBall::bePushWithPlayer(ClientPlayer* arg0)
{
  auto_00ccb798((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

int ActorBall::create(World*, int, int, int, float, float, float)
{
  return (int)0;
}

undefined4 ActorBall::dribblingRotate(Ogre::Vector3 a1, float a2)
{
  /* 原库把向量 y 清零后求 x²+z² 的平方根: 大于 0 时置 +0x1d4 标志, 把向量与 2 写进 +0x1d8 起. */
  (void)a2;
  a1.y = 0.0f;
  const float len = std::sqrt(a1.x * a1.x + a1.z * a1.z);
  if (!(len > 0.0f)) {
    f01d4_u8 = 0;
  } else {
    f01d4_u8 = 1;
    *reinterpret_cast<float *>(&f01d8_f32) = a1.x;
    *reinterpret_cast<float *>(&f01dc_u32) = a1.y;
    *reinterpret_cast<float *>(&f01e0_u32) = a1.z;
    f01e4_u32 = 2;
  }
  return (undefined4)0;
}

undefined4 ActorBall::init()
{
  auto_00ccabc8((int)((uintptr_t)this));
}

bool ActorBall::isPhysics()
{
  return false;
}

undefined4 ActorBall::kickedByPlayer(int arg0, float arg1, ClientPlayer* arg2)
{
  auto_00ccb3d8((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (int *)((uintptr_t)arg2));
}

// ---- playSoundByPhysCollision @ 0x00ccb89c ----
undefined4 ActorBall::playSoundByPhysCollision()
{
  BallLocoMotion *loco = reinterpret_cast<BallLocoMotion *>(static_cast<uintptr_t>(f00a8_ptr));
  if (loco == 0) {
    return 0;
  }
  Ogre::RigidBaseActor *rigid =
      reinterpret_cast<Ogre::RigidBaseActor *>(static_cast<uintptr_t>(*thAt<0xf4, uint32_t>(loco)));
  if (rigid == 0) {
    return 0;
  }
  Ogre::Vector3 const vel = rigid->GetLinearVelocity();
  float const speed = std::sqrt(vel.x * vel.x + vel.y * vel.y + vel.z * vel.z);
  float threshold = 0.0f;
  if (g_WorldMgr != 0) {
    uintptr_t const params = *reinterpret_cast<uint32_t *>(static_cast<char *>(g_WorldMgr) + 0x48);
    if (params != 0) {
      threshold = *reinterpret_cast<float *>(params + 0x1b4);
    }
  }
  if (!(threshold < speed)) {
    return 0;
  }
  World *world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0090_ptr));
  if (world == 0) {
    return 0;
  }
  EffectManager *em = reinterpret_cast<EffectManager *>(static_cast<uintptr_t>(world->getEffectMgr()));
  if (em == 0) {
    return 0;
  }
  WCoord const *pos = reinterpret_cast<WCoord const *>(static_cast<uintptr_t>(getPosition()));
  em->playSound(*pos, "ent.3420.kick1", 1.0f, 1.0f, 6, -1);
  return 0;
}

undefined4 ActorBall::tryCatchBall(ClientPlayer*)
{
  return (undefined4)0;
}

static_assert(sizeof(ActorBall_layout32) == 552, "sizeof mismatch for ActorBall");
static_assert(offsetof(ActorBall_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f0075_u8) == 117, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01b8_ptr) == 440, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01d4_u8) == 468, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01d8_f32) == 472, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, f01e8_f32) == 488, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, _pad_0038) == 56, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, _pad_0076) == 118, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, _pad_0124) == 292, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, _pad_01d5) == 469, "offset mismatch");
static_assert(offsetof(ActorBall_layout32, _pad_01ec) == 492, "offset mismatch");


static void auto_00ccb798(int param_1, undefined4 param_2){
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar8 = *(int *)(param_1 + 0xa8);
  if (*(int *)(iVar8 + 0xf4) != 0) {
    piVar1 = (int *)func_0x00d4fd6c();
    piVar2 = (int *)func_0x00d4fd6c(param_2);
    uVar3 = func_0x01885094(*piVar1 - *piVar2);
    uVar4 = func_0x01885094(piVar1[2] - piVar2[2]);
    uVar5 = func_0x01885140(uVar3,uVar3);
    uVar6 = func_0x01885140(uVar4,uVar4);
    uVar5 = func_0x01884efc(uVar5,0);
    func_0x01884efc(uVar5,uVar6);
    uVar5 = func_0x00642544();
    iVar7 = func_0x01885520(uVar5,uRam00ccb890);
    if (iVar7 == 0) {
      uVar6 = 0;
      uVar4 = 0;
      uVar3 = 0;
    }
    else {
      uVar5 = func_0x018852d8(0x3f800000,uVar5);
      uVar3 = func_0x01885140(uVar3,uVar5);
      uVar6 = func_0x01885140(uVar5,0);
      uVar4 = func_0x01885140(uVar4,uVar5);
    }
    iVar7 = *(int *)(**(int **)(iRam00ccb894 + 0xccb816) + 0x48);
    uVar5 = func_0x01885140(*(undefined4 *)(iVar7 + 0x198),uRam00ccb898);
    uVar5 = func_0x01885140(uVar5,*(undefined4 *)(iVar7 + 0x218));
    uVar9 = *(undefined4 *)(iVar8 + 0xf4);
    uStack_2c = func_0x01885140(uVar5,uVar3);
    uStack_28 = func_0x01885140(uVar5,uVar6);
    uStack_24 = func_0x01885140(uVar5,uVar4);
    func_0x00b1b5c0(uVar9,&uStack_2c);
  }
  return;
}





static void auto_00ccabc8(int param_1){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar1 = func_0x006c58d8(**(undefined4 **)(iRam00ccad3c + 0xccabd8),iRam00ccad40 + 0xccabe8,0,0x200
                         );
  *(int *)(param_1 + 0x1bc) = iVar1;
  uVar2 = uRam00ccad44;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x218) = uRam00ccad44;
    *(undefined4 *)(iVar1 + 0x21c) = uVar2;
    *(undefined4 *)(iVar1 + 0x220) = uVar2;
    *(undefined4 *)(iVar1 + 0x224) = 0x3f800000;
    uVar2 = func_0x01843798(0x260);
    func_0x00ec1a70();
    *(undefined4 *)(param_1 + 0x1b8) = uVar2;
    func_0x00ec39d0(uVar2,*(undefined4 *)(param_1 + 0x1bc));
    func_0x00ec2200(*(undefined4 *)(param_1 + 0x1b8),uRam00ccad48,0xffffffff);
    iVar3 = func_0x00ad6298(**(undefined4 **)(iRam00ccad4c + 0xccac4a),uRam00ccad50,1);
    iVar1 = iRam00ccad54;
    iVar9 = *(int *)(param_1 + 0xa8);
    if ((iVar3 != 0) && (iVar9 != 0)) {
      uVar7 = *(undefined4 *)(iVar3 + iRam00ccad54);
      uVar2 = func_0x01885094(*(undefined4 *)(iVar3 + 300));
      func_0x01885140(uVar7,uVar2);
      uVar2 = func_0x0188556c();
      uVar4 = func_0x01885094(*(undefined4 *)(iVar3 + 0x128));
      func_0x01885140(uVar4,uVar7);
      uVar4 = func_0x0188556c();
      *(undefined4 *)(iVar9 + 0x24) = uVar2;
      *(undefined4 *)(iVar9 + 0x28) = uVar4;
      uVar8 = *(undefined4 *)(iVar3 + iVar1);
      iVar1 = *(int *)(param_1 + 0xa8);
      uVar2 = func_0x01885094(*(undefined4 *)(iVar3 + 0x138));
      func_0x01885140(uVar8,uVar2);
      uVar2 = func_0x0188556c();
      uVar4 = func_0x01885094(*(undefined4 *)(iVar3 + 0x13c));
      func_0x01885140(uVar8,uVar4);
      uVar4 = func_0x0188556c();
      uVar7 = func_0x01885094(*(undefined4 *)(iVar3 + 0x134));
      func_0x01885140(uVar7,uVar8);
      uVar7 = func_0x0188556c();
      *(undefined4 *)(iVar1 + 0x30) = uVar2;
      *(undefined4 *)(iVar1 + 0x34) = uVar7;
      *(undefined4 *)(iVar1 + 0x38) = uVar4;
      *(int *)(*(int *)(param_1 + 0xa8) + 0x2c) = *(int *)(*(int *)(param_1 + 0xa8) + 0x28) / 2;
    }
    piVar5 = *(int **)(param_1 + 0x1b8);
    iVar1 = *(int *)(iVar3 + iRam00ccad54);
    piVar5[9] = iVar1;
    piVar5[10] = iVar1;
    piVar5[0xb] = iVar1;
    (**(code **)(*piVar5 + 0x44))();
    puVar6 = (undefined4 *)func_0x00d4fd6c(param_1);
    *(undefined4 *)(param_1 + 0x1c0) = *puVar6;
    *(undefined4 *)(param_1 + 0x1c4) = puVar6[1];
    *(undefined4 *)(param_1 + 0x1c8) = puVar6[2];
  }
  return;
}





static void auto_00ccb3d8(int *param_1, int param_2, undefined4 param_3, int *param_4){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar6 = iRam00ccb6e4 + 0xccb3ec;
  iVar1 = (**(code **)(*(int *)param_1[0x24] + 8))();
  if (iVar1 == 0) {
    (**(code **)(*param_4 + 0x338))(param_4,param_1);
    param_1[0x73] = 5;
    param_1[0x74] = (intptr_t)param_4;
    iVar10 = param_4[0x2a];
    func_0x01885140(*(undefined4 *)(iVar10 + 0xc),uRam00ccb6f4);
    uVar13 = func_0x01884718();
    func_0x0064255c();
    iVar1 = func_0x01884e50();
    func_0x00642568((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20));
    iVar3 = func_0x01884e50();
    if (param_2 == 6) {
      piVar12 = *(int **)(iVar6 + iRam00ccb6e8);
      iVar6 = *(int *)(*piVar12 + 0x48);
      uStack_44 = *(undefined4 *)(iVar6 + 0x140);
      uStack_40 = *(undefined4 *)(iVar6 + 0x144);
      uStack_4c = *(undefined4 *)(iVar6 + 0x148);
      uStack_3c = func_0x018852d8(*(undefined4 *)(iVar6 + 0x150),uRam00ccb708);
      uStack_48 = *(undefined4 *)(iVar6 + 0x154);
      if (*(char *)(iVar10 + 0xa8) == '\0') {
        uStack_48 = *(undefined4 *)(iVar6 + 0x158);
        uStack_4c = *(undefined4 *)(iVar6 + 0x14c);
      }
    }
    else if (param_2 == 7) {
      piVar12 = *(int **)(iVar6 + iRam00ccb6e8);
      iVar6 = *(int *)(*piVar12 + 0x48);
      uStack_44 = *(undefined4 *)(iVar6 + 0x11c);
      uStack_40 = *(undefined4 *)(iVar6 + 0x120);
      uStack_4c = *(undefined4 *)(iVar6 + 0x124);
      uStack_3c = func_0x018852d8(*(undefined4 *)(iVar6 + 300),uRam00ccb708);
      uStack_48 = *(undefined4 *)(iVar6 + 0x130);
      if (*(char *)(iVar10 + 0xa8) == '\0') {
        uStack_48 = *(undefined4 *)(iVar6 + 0x134);
        uStack_4c = *(undefined4 *)(iVar6 + 0x128);
      }
    }
    else {
      piVar12 = *(int **)(iVar6 + iRam00ccb6e8);
    }
    iVar10 = *(int *)(iVar10 + 0x10);
    iVar6 = func_0x018854e4(iVar10,0);
    if (iVar6 == 0) {
      iVar10 = -0x80000000;
    }
    else {
      iVar10 = iVar10 + -0x80000000;
    }
    uVar2 = func_0x01885140(uStack_3c,iVar10);
    uVar2 = func_0x01884efc(uVar2,uStack_4c);
    piVar11 = (int *)param_1[0x2a];
    uVar4 = func_0x01885140(uStack_44,param_3);
    uVar4 = func_0x01884efc(uVar4,uStack_48);
    iVar1 = func_0x01885140(uVar4,iVar1 + -0x80000000);
    piVar11[0x1f] = iVar1;
    uVar5 = func_0x01885140(param_3,uStack_40);
    iVar1 = func_0x01884efc(uVar2,uVar5);
    piVar11[0x20] = iVar1;
    iVar1 = func_0x01885140(uVar4,iVar3 + -0x80000000);
    piVar11[0x21] = iVar1;
    (**(code **)(*piVar11 + 0x3c))(piVar11,param_4);
    piVar7 = (int *)piVar11[0x3d];
    pcVar8 = *(code **)(*piVar7 + 4);
    iVar1 = *(int *)(*piVar12 + 0x48);
    uVar2 = func_0x01885094(*(undefined4 *)(iVar1 + 0x170));
    uVar4 = func_0x01885094(*(undefined4 *)(iVar1 + 0x174));
    uStack_34 = func_0x01885094(*(undefined4 *)(iVar1 + 0x16c));
    uStack_30 = uVar2;
    uStack_2c = uVar4;
    (*pcVar8)(piVar7,&uStack_34);
    puVar9 = (undefined4 *)piVar11[0x3d];
    pcVar8 = *(code **)*puVar9;
    uVar2 = func_0x01885140(piVar11[0x20],uRam00ccb6f8);
    uVar4 = func_0x01885140(piVar11[0x21],uRam00ccb6f8);
    uStack_34 = func_0x01885140(piVar11[0x1f],uRam00ccb6f8);
    uStack_30 = uVar2;
    uStack_2c = uVar4;
    (*pcVar8)(puVar9,&uStack_34);
    uVar2 = func_0x01885094(*(undefined4 *)(*(int *)(*piVar12 + 0x48) + 0x168));
    iVar1 = func_0x0188550c(param_3,uVar2);
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0x124))(param_1,iRam00ccb70c + 0xccb682,1);
    }
    else {
      (**(code **)(*param_1 + 0x124))(param_1,iRam00ccb6fc + 0xccb5f6,1);
    }
  }
  else {
    piVar12 = *(int **)(iVar6 + iRam00ccb6e8);
  }
  uVar2 = func_0x01885094(*(undefined4 *)(*(int *)(*piVar12 + 0x48) + 0x168));
  iVar1 = func_0x0188550c(param_3,uVar2);
  if (iVar1 == 0) {
    if (param_2 == 6) {
      func_0x00d505e4(param_4,iRam00ccb704 + 0xccb620,0x3f800000,0x3f800000,4);
    }
    else {
      func_0x00d505e4(param_4,iRam00ccb6f0 + 0xccb456,0x3f800000,0x3f800000,4);
    }
  }
  else if (param_2 == 6) {
    func_0x00d505e4(param_4,iRam00ccb700 + 0xccb60a,0x3f800000,0x3f800000,4);
  }
  else {
    func_0x00d505e4(param_4,iRam00ccb6ec + 0xccb43a,0x3f800000,0x3f800000,4);
  }
  return;
}





static void auto_00ccafac(int *param_1, int *param_2){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  code *pcVar19;
  int iVar20;
  undefined4 uVar21;
  bool bVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar1 = (int *)func_0x00d5194c();
  if (piVar1 == param_2) {
    return;
  }
  iVar2 = (**(code **)(*(int *)param_1[0x24] + 8))();
  if (iVar2 != 0) {
    return;
  }
  iVar2 = func_0x00ccad88(param_1,param_2);
  if (iVar2 != 0) {
    return;
  }
  lVar23 = func_0x00944d24(param_2);
  if (lVar23 != 0) {
    uVar8 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
    uVar24 = func_0x00944d24(param_2);
    uVar9 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
    iVar2 = func_0x00d679ec(uVar8,uVar9,(intptr_t)uVar24,uVar9);
    if (iVar2 != 0) {
      iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iRam00ccb3d0 + 0xccb376),
                              *(undefined4 *)(iRam00ccb3d4 + 0xccb378),0);
      bVar22 = iVar2 != 0;
      goto code_r0x00ccaffe;
    }
  }
  bVar22 = false;
code_r0x00ccaffe:
  iVar20 = param_1[0x2a];
  uVar9 = *(undefined4 *)(iVar20 + 0x80);
  uVar10 = *(undefined4 *)(iVar20 + 0x84);
  uVar8 = func_0x01885140(*(undefined4 *)(iVar20 + 0x7c),*(undefined4 *)(iVar20 + 0x7c));
  uVar9 = func_0x01885140(uVar9,uVar9);
  uVar8 = func_0x01884efc(uVar8,uVar9);
  uVar9 = func_0x01885140(uVar10,uVar10);
  func_0x01884efc(uVar8,uVar9);
  uVar8 = func_0x00642544();
  piVar1 = *(int **)(iRam00ccb3b4 + 0xccb04a);
  iVar11 = *(int *)(*piVar1 + 0x48);
  iVar2 = func_0x018854e4(*(undefined4 *)(iVar11 + 0x1b8),uVar8);
  if (((iVar2 == 0) || (bVar22)) || (param_2 == (int *)param_1[0x74])) {
    if (*(int *)(iVar20 + 0xf4) != 0) {
      iVar11 = *(int *)(iVar20 + 0x28);
      iVar12 = *(int *)(param_2[0x2a] + 0x24);
      piVar4 = (int *)func_0x00d4fd6c(param_1);
      piVar5 = (int *)func_0x00d4fd6c(param_2);
      iVar13 = *piVar4;
      iVar2 = piVar5[1];
      iVar14 = *piVar5;
      iVar15 = piVar4[1];
      iVar16 = piVar4[2];
      iVar17 = piVar5[2];
      if (((-1 < iVar15 - iVar2) &&
          (iVar6 = (**(code **)(*param_2 + 0x15c))(param_2), iVar15 - iVar2 <= iVar6)) &&
         (iVar16 = iVar16 - iVar17, iVar2 = iVar12 / 2 + iVar11 / 2 + 0x14,
         (iVar13 - iVar14) * (iVar13 - iVar14) + iVar16 * iVar16 < iVar2 * iVar2)) {
        uVar8 = func_0x01885094();
        uVar9 = func_0x01885094(iVar16);
        uVar10 = func_0x01885140(uVar8,uVar8);
        uVar7 = func_0x01885140(uVar9,uVar9);
        uVar10 = func_0x01884efc(uVar10,0);
        func_0x01884efc(uVar10,uVar7);
        uVar10 = func_0x00642544();
        iVar2 = func_0x01885520(uVar10,uRam00ccb3c8);
        if (iVar2 == 0) {
          uVar7 = 0;
          uVar9 = 0;
          uVar8 = 0;
        }
        else {
          uVar10 = func_0x018852d8(0x3f800000,uVar10);
          uVar8 = func_0x01885140(uVar8,uVar10);
          uVar7 = func_0x01885140(uVar10,0);
          uVar9 = func_0x01885140(uVar9,uVar10);
        }
        iVar2 = *(int *)(*piVar1 + 0x48);
        uVar10 = func_0x01885140(*(undefined4 *)(iVar2 + 0x198),uRam00ccb3cc);
        uVar10 = func_0x01885140(uVar10,*(undefined4 *)(iVar2 + 0x218));
        uVar21 = *(undefined4 *)(iVar20 + 0xf4);
        uStack_34 = func_0x01885140(uVar10,uVar8);
        uStack_30 = func_0x01885140(uVar7,uVar10);
        uStack_2c = func_0x01885140(uVar10,uVar9);
        func_0x00b1b5c0(uVar21,&uStack_34);
      }
    }
  }
  else {
    uVar9 = *(undefined4 *)(iVar20 + 0x7c);
    uVar10 = *(undefined4 *)(iVar20 + 0x84);
    uVar8 = func_0x01885140(uVar9,*(undefined4 *)(iVar11 + 0x1bc));
    uVar7 = *(undefined4 *)(iVar11 + 0x1c0);
    uVar9 = func_0x01885140(uVar9,uVar9);
    uVar9 = func_0x01884efc(uVar9,0);
    uVar10 = func_0x01885140(uVar10);
    func_0x01884efc(uVar9,uVar10);
    uVar9 = func_0x00642544();
    uVar10 = func_0x01885140(*(undefined4 *)(iVar20 + 0x84),
                             *(undefined4 *)(*(int *)(*piVar1 + 0x48) + 0x1c4));
    uStack_40 = uVar8;
    uStack_3c = func_0x01885140(uVar7,uVar9);
    uStack_38 = uVar10;
    (**(code **)(*param_2 + 0x224))(param_2,&uStack_40,1,0);
    func_0x00d51220(param_2,iRam00ccb3b8 + 0xccb110,100,0,1);
    func_0x00d505e4(param_2,iRam00ccb3bc + 0xccb124,0x3f800000,0x3f800000,6);
    iVar2 = (**(code **)(*param_1 + 0x1c4))(param_1);
    iVar11 = (**(code **)(*param_2 + 0x1c4))(param_2);
    uVar8 = func_0x01885094(iVar2 + iVar11 * -10);
    iVar12 = param_1[0x2a];
    uVar9 = func_0x01885094(iVar11 * 0x14);
    iVar13 = param_2[0x2a];
    uVar10 = func_0x01885094(iVar11 * 10 + iVar2);
    uVar7 = func_0x01885140(uVar8,*(undefined4 *)(iVar12 + 0x80));
    uVar21 = func_0x01885140(uVar9,*(undefined4 *)(iVar13 + 0x80));
    uVar7 = func_0x01884efc(uVar7,uVar21);
    uVar7 = func_0x018852d8(uVar7,uVar10);
    uVar7 = func_0x01885140(uVar7,uRam00ccb3c0);
    uVar21 = func_0x01885140(uVar8,*(undefined4 *)(iVar12 + 0x84));
    uVar3 = func_0x01885140(uVar9,*(undefined4 *)(iVar13 + 0x84));
    uVar21 = func_0x01884efc(uVar21,uVar3);
    uVar21 = func_0x018852d8(uVar21,uVar10);
    uVar21 = func_0x01885140(uVar21,uRam00ccb3c0);
    uVar8 = func_0x01885140(uVar8,*(undefined4 *)(iVar12 + 0x7c));
    uVar9 = func_0x01885140(uVar9,*(undefined4 *)(iVar13 + 0x7c));
    uVar8 = func_0x01884efc(uVar8,uVar9);
    uVar8 = func_0x018852d8(uVar8,uVar10);
    uVar8 = func_0x01885140(uVar8,uRam00ccb3c0);
    *(undefined4 *)(iVar12 + 0x7c) = uVar8;
    *(undefined4 *)(iVar12 + 0x80) = uVar7;
    *(undefined4 *)(iVar12 + 0x84) = uVar21;
    puVar18 = *(undefined4 **)(iVar20 + 0xf4);
    if (puVar18 != (undefined4 *)0x0) {
      pcVar19 = *(code **)*puVar18;
      uVar8 = func_0x01885140(*(undefined4 *)(iVar20 + 0x80),uRam00ccb3c4);
      uVar9 = func_0x01885140(*(undefined4 *)(iVar20 + 0x84),uRam00ccb3c4);
      uStack_34 = func_0x01885140(*(undefined4 *)(iVar20 + 0x7c),uRam00ccb3c4);
      uStack_30 = uVar8;
      uStack_2c = uVar9;
      (*pcVar19)(puVar18);
    }
  }
  return;
}





static void auto_00ccc878(int param_1, undefined4 param_2){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 auStack_60 [2];
  uint uStack_58;
  undefined4 uStack_3c;
  int iStack_2c;
  
  iVar3 = *(int *)(param_1 + 0x1b8);
  if (iVar3 != 0) {
    auStack_60[0] = FUN_00ea7038(param_2,0xffffffff);
    func_0x00ec22c8(iVar3,auStack_60,1,0);
    FUN_00ea7180(auStack_60[0]);
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
  if (iVar3 == 0) {
    func_0x008f5234(auStack_60);
    uStack_3c = 7;
    uStack_58 = uStack_58 | 0x101;
    if (iStack_2c == 0) {
      iVar3 = func_0x01843798(0x20);
      func_0x008b8c5c();
      iStack_2c = iVar3;
    }
    iVar3 = iStack_2c;
    uVar1 = *(undefined4 *)(param_1 + 0xe4);
    *(undefined4 *)(iStack_2c + 0x10) = *(undefined4 *)(param_1 + 0xe0);
    *(undefined4 *)(iStack_2c + 0x14) = uVar1;
    *(uint *)(iStack_2c + 8) = *(uint *)(iStack_2c + 8) | 3;
    piVar2 = *(int **)(iStack_2c + 0x18);
    if (piVar2 == (int *)**(int **)(iRam00ccc984 + 0xccc8fc)) {
      piVar2 = (int *)func_0x01843798(4);
      *piVar2 = *(int *)(iRam00ccc98c + 0xccc950) + 0xc;
      *(int **)(iVar3 + 0x18) = piVar2;
    }
    uVar1 = func_0x00642430(param_2);
    func_0x0187157c(piVar2,param_2,uVar1);
    uVar1 = uRam00ccc988;
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 4;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    func_0x00a8c77c(*(undefined4 *)(*(int *)(param_1 + 0x90) + 0x5b8),uVar1,auStack_60,param_1,1,3);
    func_0x008f5324(auStack_60);
  }
  return;
}



