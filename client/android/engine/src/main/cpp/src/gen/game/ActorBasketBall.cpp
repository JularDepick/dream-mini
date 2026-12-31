/* class: ActorBasketBall */
#include "gen/game/ActorBasketBall.h"
#include "gen/game/BasketBallLocoMotion.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_Entity.h"
#include "gen/render/Ogre_RigidBaseActor.h"
#include "gen/game/World.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "game/ClientActorMgr.h"
#include "game/ClientPlayer.h"
#include "ogre/core/OgreVector3.h"
#include <math.h>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cd201c(int param_1 = 0, undefined4 param_2 = 0, uint param_3 = 0, uint param_4 = 0, undefined4 param_5 = 0, byte param_6 = 0);
extern "C" int func_0x00972a98(...);
extern "C" int func_0x00973994(...);
extern "C" int func_0x00977c34(...);
extern "C" int func_0x0097b518(...);
extern "C" int func_0x00cc7a7c(...);
extern "C" int func_0x00cc811c(...);
extern "C" int func_0x00ccd2e4(...);
extern "C" int func_0x00ccd43c(...);
extern "C" int func_0x00ccfc2c(...);
extern "C" int func_0x00cd88b0(...);
extern "C" int func_0x00cdc0fc(...);
extern "C" int func_0x00d50470(...);
extern "C" int func_0x00d5876c(...);
extern "C" int func_0x00e5c360(...);
extern "C" int func_0x00ec2200(...);
extern "C" int func_0x00ec2be0(...);
extern "C" int func_0x01845910(...);
extern "C" int func_0x01857af0(...);
extern "C" int func_0x0185b3c0(...);
extern "C" int func_0x0185c90c(...);
extern "C" int func_0x0185d3c8(...);
static uintptr_t iRam00cd2384 = 0;
static uintptr_t iRam00cd2388 = 0;
static uintptr_t iRam00cd238c = 0;
static uintptr_t iRam00cd2390 = 0;
static uintptr_t iRam00cd2394 = 0;
static uintptr_t iRam00cd2398 = 0;
static uintptr_t iRam00cd239c = 0;
static uintptr_t iRam00cd23a0 = 0;
static uintptr_t iRam00cd23a4 = 0;
static uintptr_t iRam00cd23a8 = 0;
static uintptr_t iRam00cd23ac = 0;
static uintptr_t iRam00cd23b4 = 0;
static uintptr_t iRam00cd23b8 = 0;
static uintptr_t iRam00cd23bc = 0;
static uintptr_t iRam00cd23c0 = 0;
static uintptr_t iRam00cd23c4 = 0;
static uintptr_t iRam00cd23c8 = 0;
static uintptr_t uRam00cd23b0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cd23f0(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x008b8c5c(...);
extern "C" int func_0x008f5234(...);
extern "C" int func_0x008f5324(...);
extern "C" int func_0x00a8c77c(...);
extern "C" int func_0x00ec22c8(...);
extern "C" int func_0x01870a48(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00cd2578 = 0;
static uintptr_t iRam00cd257c = 0;
static uintptr_t iRam00cd2584 = 0;
static uintptr_t uRam00cd2580 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cd08b4(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00944d24(...);
extern "C" int func_0x00ccdbe8(...);
extern "C" int func_0x00cd0774(...);
extern "C" int func_0x00d51220(...);
extern "C" int func_0x00d5194c(...);
extern "C" int func_0x00d679ec(...);
static uintptr_t iRam00cd0cc8 = 0;
static uintptr_t iRam00cd0ccc = 0;
static uintptr_t iRam00cd0cd0 = 0;
static uintptr_t iRam00cd0ce4 = 0;
static uintptr_t iRam00cd0ce8 = 0;
static uintptr_t uRam00cd0cd4 = 0;
static uintptr_t uRam00cd0cd8 = 0;
static uintptr_t uRam00cd0cdc = 0;
static uintptr_t uRam00cd0ce0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccf460(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x00642520(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x0096e654(...);
extern "C" int func_0x0096f424(...);
extern "C" int func_0x009707e4(...);
extern "C" int func_0x00980d00(...);
extern "C" int func_0x009e4e60(...);
extern "C" int func_0x009e4ef8(...);
extern "C" int func_0x00ccec98(...);
extern "C" int func_0x00cd807c(...);
extern "C" int func_0x00cd80b8(...);
extern "C" int func_0x00d668b0(...);
extern "C" int func_0x00ebba04(...);
static uintptr_t iRam00ccf7e4 = 0;
static uintptr_t iRam00ccf7e8 = 0;
static uintptr_t iRam00ccf7ec = 0;
static uintptr_t iRam00ccf7f0 = 0;
static uintptr_t iRam00ccf7f4 = 0;
static uintptr_t iRam00ccf7f8 = 0;
static uintptr_t iRam00ccf7fc = 0;
static uintptr_t iRam00ccf800 = 0;
static uintptr_t iRam00ccf804 = 0;
static uintptr_t iRam00ccf80c = 0;
static uintptr_t iRam00ccf810 = 0;
static uintptr_t iRam00ccf814 = 0;
static uintptr_t iRam00ccf818 = 0;
static uintptr_t iRam00ccfbbc = 0;
static uintptr_t iRam00ccfbc0 = 0;
static uintptr_t iRam00ccfbc4 = 0;
static uintptr_t iRam00ccfbc8 = 0;
static uintptr_t iRam00ccfbcc = 0;
static uintptr_t iRam00ccfbd0 = 0;
static uintptr_t iRam00ccfbd4 = 0;
static uintptr_t iRam00ccfbd8 = 0;
static uintptr_t iRam00ccfbdc = 0;
static uintptr_t iRam00ccfbe0 = 0;
static uintptr_t iRam00ccfbe4 = 0;
static uintptr_t iRam00ccfbe8 = 0;
static uintptr_t iRam00ccfc20 = 0;
static uintptr_t iRam00ccfc24 = 0;
static uintptr_t iRam00ccfc28 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccfdbc(int *param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int param_4 = 0);
static uintptr_t iRam00ccff64 = 0;
static uintptr_t iRam00ccff68 = 0;
static uintptr_t iRam00ccff6c = 0;
static uintptr_t iRam00ccff74 = 0;
static uintptr_t iRam00ccff78 = 0;
static uintptr_t iRam00ccff7c = 0;
static uintptr_t uRam00ccff70 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccde28(int *param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, undefined4 *param_6 = 0);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x00997d2c(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x0188550c(...);
static uintptr_t iRam00cce1fc = 0;
static uintptr_t iRam00cce200 = 0;
static uintptr_t iRam00cce204 = 0;
static uintptr_t iRam00cce20c = 0;
static uintptr_t iRam00cce21c = 0;
static uintptr_t iRam00cce234 = 0;
static uintptr_t iRam00cce560 = 0;
static uintptr_t iRam00cce564 = 0;
static uintptr_t iRam00cce574 = 0;
static uintptr_t uRam00cce208 = 0;
static uintptr_t uRam00cce210 = 0;
static uintptr_t uRam00cce214 = 0;
static uintptr_t uRam00cce218 = 0;
static uintptr_t uRam00cce220 = 0;
static uintptr_t uRam00cce224 = 0;
static uintptr_t uRam00cce228 = 0;
static uintptr_t uRam00cce22c = 0;
static uintptr_t uRam00cce230 = 0;
static uintptr_t uRam00cce568 = 0;
static uintptr_t uRam00cce56c = 0;
static uintptr_t uRam00cce570 = 0;
static uintptr_t uRam00cce578 = 0;
static uintptr_t uRam00cce57c = 0;
static uintptr_t uRam00cce580 = 0;
static uintptr_t uRam00cce584 = 0;
static uintptr_t uRam00cce588 = 0;
static uintptr_t uRam00cce58c = 0;
static uintptr_t uRam00cce590 = 0;
static uintptr_t uRam00cce594 = 0;
static uintptr_t uRam00cce598 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccfcd4(int param_1 = 0);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x018854e4(...);
static uintptr_t iRam00ccfdac = 0;
static uintptr_t iRam00ccfdb4 = 0;
static uintptr_t uRam00ccfdb0 = 0;
static uintptr_t uRam00ccfdb8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccda30(int param_1 = 0);
extern "C" int func_0x006c58d8(...);
extern "C" int func_0x00ad6298(...);
extern "C" int func_0x00ec1a70(...);
extern "C" int func_0x00ec2bf4(...);
extern "C" int func_0x00ec39d0(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00ccdba0 = 0;
static uintptr_t iRam00ccdba4 = 0;
static uintptr_t iRam00ccdbac = 0;
static uintptr_t iRam00ccdbb4 = 0;
static uintptr_t uRam00ccdba8 = 0;
static uintptr_t uRam00ccdbb0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cce960(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00ccd5f8(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x0188556c(...);
static uintptr_t uRam00cceb84 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cceb98(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00b1b5c0(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00ccec90 = 0;
static uintptr_t uRam00ccec8c = 0;
static uintptr_t uRam00ccec94 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cd060c(int param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, undefined4 param_6 = 0, undefined4 *param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0);
extern "C" int func_0x007120e4(...);
extern "C" int func_0x0096ede0(...);
extern "C" int func_0x00ccde28(...);
extern "C" int func_0x00ccfdbc(...);
extern "C" int func_0x018414b4(...);
extern "C" int FUN_00cce960(...);
static uintptr_t iRam00cd0770 = 0;
static uintptr_t uRam00cd076c = 0;

ActorBasketBall::ActorBasketBall()
{
}

ActorBasketBall::~ActorBasketBall()
{
}

void ActorBasketBall::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00ccdbb8 ----
void ActorBasketBall::load(uintptr_t p1, int n2)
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

// ---- enterWorld @ 0x00cd1fcc ----
void ActorBasketBall::enterWorld(World* p1)
{
  ClientActor::enterWorld((uintptr_t)p1);
  BasketBallLocoMotion *pBall = (BasketBallLocoMotion *)(uintptr_t)f00a8_ptr;
  if (pBall != 0) {
    pBall->checkPhysWorld();
    pBall->attachPhysActor();
  }
  return;
}

// ---- leaveWorld @ 0x00cd1fe4 ----
void ActorBasketBall::leaveWorld(bool p1)
{
  BasketBallLocoMotion *pBall = (BasketBallLocoMotion *)(uintptr_t)f00a8_ptr;
  if (pBall != 0) {
    pBall->detachPhysActor();
  }
  uint32_t iVar1 = getBindingActor();
  if (iVar1 != 0) {
    setBindChildren((int64_t)iVar1, true, f00e0_u32, f00e4_u32);
  }
  ClientActor::leaveWorld(p1);
  return;
}

void ActorBasketBall::tick()
{
  ClientActor::tick();
}

void ActorBasketBall::update(float)
{
  ClientActor::update(0.0f);
}

void ActorBasketBall::onCollideWithPlayer(ClientPlayer* arg0)
{
  auto_00cd08b4((int *)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void ActorBasketBall::collideWithActor(ClientActor* _a0)
{
  ClientActor::collideWithActor(reinterpret_cast<uintptr_t>(_a0));
}

// ---- canBeCollidedWith @ 00ccc9e8
undefined4 ActorBasketBall::canBeCollidedWith()
{
  return 1;
}

void ActorBasketBall::onCull(Ogre::CullResult*, Ogre::CullFrustum*)
{
  return;
}

// ---- canBePushed @ 00ccc9ec
undefined4 ActorBasketBall::canBePushed()
{
  return ((*(unsigned char *)((char *)thAt<0x1d8>(this))) ^ 1);
}

// ---- onClear @ 00ccffb8
void ActorBasketBall::onClear()
{
  if (!isPhysics()) {
    return;
  }
  playParticles((uintptr_t)"10021.ent", 100, 0, true);
}

void ActorBasketBall::moveToPosition(WCoord const& arg1, Ogre::Quaternion& arg2, int arg3)
{
  int32_t iVar1 = 0;
  iVar1 = ((int32_t)f00a8_ptr);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x154)) = arg3;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x148)) = (*(uint32_t *)&arg1);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x14c)) = (((uint32_t *)&arg1)[1]);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x150)) = (((uint32_t *)&arg1)[2]);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x138)) = (*(uint32_t *)&arg2);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x13c)) = (((uint32_t *)&arg2)[1]);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x140)) = (((uint32_t *)&arg2)[2]);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x144)) = (((uint32_t *)&arg2)[3]);
  return;
}

undefined4 ActorBasketBall::leftClickInteract(ClientPlayer*)
{
  return (undefined4)0;
}

undefined4 ActorBasketBall::interact(ClientPlayer* p1, bool, bool)
{
  /* 原库经本对象 vt[42] (类内即 leftClickInteract) 派发, 只把第 1 实参传下去. */
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);
  return ((undefined4 (*)(uintptr_t, ClientPlayer *))(*(uintptr_t *)(vt + thVSlot<0xa8>())))((uintptr_t)this, p1);
}

void ActorBasketBall::playBodyEffect(char const* arg0, bool arg1)
{
  auto_00cd23f0((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

// ---- stopBodyEffect @ 0x00cccc48 ----
void ActorBasketBall::stopBodyEffect(char const* p1, bool)
{
  uintptr_t uVar1 = rbGetPtrSlot(f01b8_ptr);
  if (uVar1 != 0) {
    Ogre::FixedString *pStr = (Ogre::FixedString *)(uintptr_t)Ogre::FixedString::insert(p1, -1);
    reinterpret_cast<Ogre::Entity *>(uVar1)->stopMotion(*pStr);
    Ogre::FixedString::release((char *)pStr);
  }
  return;
}

// ---- getObjType @ 00ccca20
int ActorBasketBall::getObjType()
{
  return 0x23;
}

undefined4 ActorBasketBall::GetItemId()
{
  return (undefined4)0x3471;
}

void ActorBasketBall::setMotionChange(Ogre::Vector3 const&, bool, bool)
{
  return;
}

void ActorBasketBall::setBindInfo(long long arg0, WCoord const& arg1, bool arg2)
{
  auto_00cd201c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (uint)((uintptr_t)&arg1), (uint)((uintptr_t)(arg2)));
}

// ---- setUnbindPos @ 0x00cceb88 ----
void ActorBasketBall::setUnbindPos()
{
  ActorBasketBall::adjustBallPos(*thAt<0x1F4, uint32_t>(this));
}

// ---- resetRound @ 00ccd468
void ActorBasketBall::resetRound()
{
  int32_t *const timer = thAt<0x1cc, int32_t>(this);
  if (*timer <= 0) {
    *timer = 0xd;
  }
  if (*thAt<0x1c0, uint32_t>(this) == 0 || *thAt<0x1c4, int32_t>(this) < 0 ||
      *thAt<0x1c8, uint32_t>(this) == 0) {
    return;
  }
  uintptr_t const bind = static_cast<uintptr_t>(getBindingActor());
  if (bind != 0) {
    int64_t const neg = -(*reinterpret_cast<int64_t const *>(bind + 0xe0));
    WCoord zero;
    zero.x = 0;
    zero.y = 0;
    zero.z = 0;
    setBindInfo(neg, zero, false);
  }
  BasketBallLocoMotion *const ball = reinterpret_cast<BasketBallLocoMotion *>(
      static_cast<uintptr_t>(f00a8_ptr));
  *thAt<0x7c, int32_t>(ball) = 0;
  *thAt<0x80, int32_t>(ball) = 0;
  *thAt<0x84, int32_t>(ball) = 0;
  ball->detachPhysActor();
  ball->setPosition(*thAt<0x1c0, int32_t>(this), *thAt<0x1c4, int32_t>(this),
                    *thAt<0x1c8, int32_t>(this));
  ball->attachPhysActor();
}

undefined4 ActorBasketBall::adjustBallPos(int arg0)
{
  auto_00cce960((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

undefined4 ActorBasketBall::bePushWithPlayer(ClientPlayer* arg0)
{
  auto_00cceb98((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

undefined4 ActorBasketBall::checkShootBasketBall(WCoord const&)
{
  return (undefined4)0;
}

// ---- clearBasketFrameEffect @ 0x00ccfc2c ----
void ActorBasketBall::clearBasketFrameEffect(ClientPlayer* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  if ((p1 != 0x0))
  {
    if ((*thAt<0x204, int32_t>(this) == 0x0))
    {
      iVar1 = *thAt<0x208, int32_t>(this);
      if (((iVar1 == 0x0) && (*thAt<0x20C, int32_t>(this) == 0x0)))
      {
        return;
      }
    }
    else
    {
      iVar1 = *thAt<0x208, int32_t>(this);
    }
    reinterpret_cast<World *>((uintptr_t)*thAtU<0x90, uint32_t>(p1))->stopParticleEffectOnPos(*thAt<0x204, int32_t>(this), iVar1, *thAt<0x20C, uint32_t>(this), ((uintptr_t)"particles/item_fang.ent"));
    reinterpret_cast<World *>((uintptr_t)*thAtU<0x90, uint32_t>(p1))->stopParticleEffectOnPos(*thAt<0x204, uint32_t>(this), *thAt<0x208, uint32_t>(this), *thAt<0x20C, uint32_t>(this), ((uintptr_t)"particles/item_guangquan_lan.ent"));
    *thAt<0x210, uint32_t>(this) = 0x0;
    *thAt<0x214, uint32_t>(this) = 0x0;
    *thAt<0x218, uint32_t>(this) = 0x0;
    *thAt<0x204, uint32_t>(this) = 0x0;
    *thAt<0x208, uint32_t>(this) = 0x0;
    *thAt<0x20C, uint32_t>(this) = *thAt<0x218, uint32_t>(this);
  }
  return;
}

int ActorBasketBall::create(World*, ClientPlayer*, int, int, int, float, float, float)
{
  return (int)0;
}

void ActorBasketBall::doBallPath(int arg0, int arg1, float arg2, ClientPlayer* arg3, float arg4, WCoord const& arg5, int arg6, float arg7)
{
  auto_00cd060c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)arg3), (undefined4)((uintptr_t)(arg4)), (undefined4 *)((uintptr_t)&arg5), (undefined4)((uintptr_t)(arg6)), (undefined4)((uintptr_t)(arg7)));
}

// ---- doPassFollow @ 00cce59c
void ActorBasketBall::doPassFollow()
{
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0090_ptr));
  if (world == 0 || world->isRemoteMode()) {
    return;
  }
  if (*thAt<0x1da, uint8_t>(this) == 0) {
    return;
  }
  BasketBallLocoMotion *const ball = reinterpret_cast<BasketBallLocoMotion *>(
      static_cast<uintptr_t>(f00a8_ptr));
  if (ball == 0) {
    return;
  }
  ClientActorMgr *const mgr = reinterpret_cast<ClientActorMgr *>(
      static_cast<uintptr_t>(world->getActorMgr()));
  ClientPlayer *const player = mgr->findPlayerByUin((int)*thAt<0x220, uint32_t>(this));
  if (player == 0) {
    return;
  }
  WCoord const *const toPos = reinterpret_cast<WCoord const *>(
      static_cast<uintptr_t>(player->getPosition()));
  int32_t const dx = *thAt<0x1f8, int32_t>(this) * 100 + 0x32 - toPos->x;
  int32_t const dy = *thAt<0x1fc, int32_t>(this) * 100 - toPos->y;
  int32_t const dz = *thAt<0x200, int32_t>(this) * 100 + 0x32 - toPos->z;
  int32_t const dist = (int32_t)sqrtf((float)(dx * dx + dy * dy + dz * dz));
  if (dist > 300) {
    *thAt<0x1da, uint8_t>(this) = 0;
    return;
  }
  WCoord const *const selfPos = reinterpret_cast<WCoord const *>(
      static_cast<uintptr_t>(getPosition()));
  float const fdx = (float)(toPos->x - selfPos->x);
  float const fdy = (float)(toPos->y - selfPos->y);
  float const fdz = (float)(toPos->z - selfPos->z);
  ball->f007c_f32 = fdx;
  ball->f0080_f32 = fdy;
  ball->f0084_f32 = fdz;
  float adjustY = fdy;
  if (toPos->y - selfPos->y + 0x31 >= 0) {
    adjustY = fdy + 100.0f;
    ball->f0080_f32 = adjustY;
  }
  Ogre::RigidBaseActor *const rigid =
      reinterpret_cast<Ogre::RigidBaseActor *>(*thAt<0xf4, uintptr_t>(ball));
  Ogre::Vector3 const vel(fdx * 10.0f * 0.5f, adjustY * 10.0f * 0.5f,
                          fdz * 10.0f * 0.5f);
  rigid->SetLinearVelocity(vel);
}

undefined4 ActorBasketBall::doPlayerPick(PlayerControl*, int&, float&, float&, WCoord&)
{
  return (undefined4)0;
}

void ActorBasketBall::init()
{
  auto_00ccda30((int)((uintptr_t)this));
}

bool ActorBasketBall::isPhysics()
{
  return false;
}

// ---- playDribbleMotion @ 0x00ccd9d4 ----
void ActorBasketBall::playDribbleMotion()
{
  uintptr_t uVar1 = rbGetPtrSlot(f01b8_ptr);
  if ((uVar1 != 0) && (f01d8_u8 != 0)) {
    Ogre::Entity *pEntity = reinterpret_cast<Ogre::Entity *>(uVar1);
    if (pEntity->hasAnimPlaying((int)f01d8_u8) == 0) {
      pEntity->playAnim(0, -1);
    }
  }
  return;
}

void ActorBasketBall::playSoundByPhysCollision()
{
  auto_00ccfcd4((int)((uintptr_t)this));
}

void ActorBasketBall::playedByPlayer(int arg0, int arg1, float arg2, ClientActor* arg3, WCoord const& arg4)
{
  auto_00ccde28((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)arg3), (undefined4 *)((uintptr_t)&arg4));
}

void ActorBasketBall::playedByPlayerWithoutBall(int arg0, float arg1, ClientActor* arg2)
{
  auto_00ccfdbc((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)arg2));
}

// ---- stopDribbleMotion @ 0x00ccda08 ----
void ActorBasketBall::stopDribbleMotion()
{
  uintptr_t uVar1 = rbGetPtrSlot(f01b8_ptr);
  if (uVar1 != 0) {
    Ogre::Entity *pEntity = reinterpret_cast<Ogre::Entity *>(uVar1);
    if (pEntity->hasAnimPlaying(0) != 0) {
      pEntity->stopAnim(0);
    }
  }
  return;
}

void ActorBasketBall::tryAimTarget(PlayerControl* arg0)
{
  auto_00ccf460((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

undefined4 ActorBasketBall::tryBlockShotBall(ClientPlayer*)
{
  return (undefined4)0;
}

undefined1 ActorBasketBall::tryCatchBall(ClientPlayer*)
{
  return (undefined1)0;
}

static_assert(sizeof(ActorBasketBall_layout32) == 588, "sizeof mismatch for ActorBasketBall");
static_assert(offsetof(ActorBasketBall_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0076_u8) == 118, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01b8_ptr) == 440, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01d8_u8) == 472, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01d9_u8) == 473, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01da_u8) == 474, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_0038) == 56, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_0077) == 119, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_008d) == 141, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_008e) == 142, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_0124) == 292, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_01db) == 475, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_01f0) == 496, "offset mismatch");
static_assert(offsetof(ActorBasketBall_layout32, _pad_0234) == 564, "offset mismatch");


static void auto_00cd060c(int param_1, int param_2, int param_3, undefined4 param_4, int param_5, undefined4 param_6, undefined4 *param_7, undefined4 param_8, undefined4 param_9){
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_5 != 0) {
    uVar3 = param_2 - 0x17;
    if ((uVar3 & 0xfffffffd) == 0) {
      iVar1 = *(int *)(param_1 + 0x23c);
      while (iVar1 != 0) {
        func_0x007120e4(param_1 + 0x234,*(undefined4 *)(iVar1 + 0xc));
        iVar4 = *(int *)(iVar1 + 8);
        func_0x018414b4(iVar1);
        iVar1 = iVar4;
      }
      *(int *)(param_1 + 0x240) = param_1 + 0x238;
      *(undefined4 *)(param_1 + 0x23c) = 0;
      *(int *)(param_1 + 0x244) = param_1 + 0x238;
      *(undefined4 *)(param_1 + 0x248) = 0;
      if (**(int **)(iRam00cd0770 + 0xcd06e8) == param_5) {
        func_0x0096ede0(param_5,0);
      }
      else {
        *(undefined4 *)(*(int *)(param_5 + 0xa8) + 0xc) = param_6;
        *(undefined4 *)(*(int *)(param_5 + 0xa8) + 0x10) = param_9;
      }
      FUN_00cce960(param_1,param_3);
      *(int *)(param_1 + 0x1f0) = param_2;
      *(int *)(param_1 + 500) = param_3;
      uVar2 = uRam00cd076c;
      *(undefined4 *)(param_1 + 0x1f8) = *param_7;
      *(undefined4 *)(param_1 + 0x1fc) = param_7[1];
      *(undefined4 *)(param_1 + 0x200) = param_7[2];
      *(undefined4 *)(param_1 + 0x228) = uVar2;
      if ((uVar3 == 0) && (-1 < param_3)) {
        *(undefined4 *)(param_1 + 0x220) = param_8;
      }
      func_0x00ccde28(param_1,param_2,param_3,param_4,param_5,param_1 + 0x1f8);
    }
    else {
      *(int *)(param_1 + 0x1f0) = param_2;
      *(int *)(param_1 + 500) = param_3;
      *(undefined4 *)(param_1 + 0x1f8) = *param_7;
      *(undefined4 *)(param_1 + 0x1fc) = param_7[1];
      *(undefined4 *)(param_1 + 0x200) = param_7[2];
      *(undefined4 *)(param_1 + 0x228) = uRam00cd076c;
      if ((uVar3 == 0) && (-1 < param_3)) {
        *(undefined4 *)(param_1 + 0x220) = param_8;
      }
      func_0x00ccfdbc(param_1,param_2,param_4,param_5);
    }
  }
  return;
}





static void auto_00cceb98(int param_1, undefined4 param_2){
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
    iVar7 = func_0x01885520(uVar5,uRam00ccec8c);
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
    iVar7 = *(int *)(**(int **)(iRam00ccec90 + 0xccec16) + 0x48);
    uVar5 = func_0x01885140(*(undefined4 *)(iVar7 + 0x24),uRam00ccec94);
    uVar5 = func_0x01885140(uVar5,*(undefined4 *)(iVar7 + 0x218));
    uVar9 = *(undefined4 *)(iVar8 + 0xf4);
    uStack_2c = func_0x01885140(uVar5,uVar3);
    uStack_28 = func_0x01885140(uVar5,uVar6);
    uStack_24 = func_0x01885140(uVar5,uVar4);
    func_0x00b1b5c0(uVar9,&uStack_2c);
  }
  return;
}





static void auto_00cce960(int param_1, int param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  int *piVar12;
  
  piVar12 = *(int **)(param_1 + 0xa8);
  if (piVar12 != (int *)0x0) {
    func_0x00ccd5f8(piVar12);
    iVar8 = piVar12[0x1b];
    iVar9 = piVar12[0x1c];
    iVar10 = piVar12[0x1d];
    uVar1 = func_0x018852d8(piVar12[0x1e],uRam00cceb84);
    uVar2 = func_0x01885094(piVar12[0x10] * 10 + iVar9 * -10);
    func_0x01885140(uVar1,uVar2);
    iVar3 = func_0x0188556c();
    uVar2 = func_0x01885094(piVar12[0x11] * 10 + iVar10 * -10);
    func_0x01885140(uVar1,uVar2);
    iVar4 = func_0x0188556c();
    uVar2 = func_0x01885094(piVar12[0xf] * 10 + iVar8 * -10);
    func_0x01885140(uVar1,uVar2);
    iVar5 = func_0x0188556c();
    iVar5 = iVar8 * 10 + iVar5;
    piVar12[0x3f] = iVar5;
    piVar12[0x40] = iVar9 * 10 + iVar3;
    piVar12[0x41] = iVar10 * 10 + iVar4;
    if (*(int *)(param_1 + 0x1bc) != 0) {
      piVar6 = *(int **)(param_1 + 0x1b8);
      piVar6[2] = iVar5;
      piVar6[3] = piVar12[0x40];
      piVar6[4] = piVar12[0x41];
      (**(code **)(*piVar6 + 0x44))();
    }
    if (param_2 < 0) {
      piVar6 = *(int **)(param_1 + 0x90);
      pcVar11 = *(code **)(*piVar6 + 0x3c);
      puVar7 = (undefined4 *)func_0x00d4fd6c(param_1);
      func_0x0188434c(*puVar7,100);
      func_0x0188434c(puVar7[1],100);
      func_0x0188434c(puVar7[2],100);
      iVar3 = (*pcVar11)(piVar6);
      if (iVar3 != 0) {
        (**(code **)(*piVar12 + 0x60))(piVar12);
        iVar8 = piVar12[0x1b];
        iVar9 = piVar12[0x1c];
        iVar10 = piVar12[0x1d];
        uVar1 = func_0x018852d8(piVar12[0x1e],uRam00cceb84);
        uVar2 = func_0x01885094(piVar12[0x10] * 10 + iVar9 * -10);
        func_0x01885140(uVar1,uVar2);
        iVar3 = func_0x0188556c();
        uVar2 = func_0x01885094(piVar12[0x11] * 10 + iVar10 * -10);
        func_0x01885140(uVar1,uVar2);
        iVar4 = func_0x0188556c();
        uVar2 = func_0x01885094(piVar12[0xf] * 10 + iVar8 * -10);
        func_0x01885140(uVar1,uVar2);
        iVar5 = func_0x0188556c();
        iVar5 = iVar8 * 10 + iVar5;
        piVar12[0x3f] = iVar5;
        piVar12[0x40] = iVar9 * 10 + iVar3;
        piVar12[0x41] = iVar10 * 10 + iVar4;
        if (*(int *)(param_1 + 0x1bc) != 0) {
          piVar6 = *(int **)(param_1 + 0x1b8);
          piVar6[2] = iVar5;
          piVar6[3] = piVar12[0x40];
          piVar6[4] = piVar12[0x41];
          (**(code **)(*piVar6 + 0x44))();
        }
      }
    }
  }
  return;
}





static void auto_00ccda30(int param_1){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar1 = func_0x006c58d8(**(undefined4 **)(iRam00ccdba0 + 0xccda40),iRam00ccdba4 + 0xccda50,0,0x200
                         );
  *(int *)(param_1 + 0x1bc) = iVar1;
  uVar2 = uRam00ccdba8;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x218) = uRam00ccdba8;
    *(undefined4 *)(iVar1 + 0x21c) = uVar2;
    *(undefined4 *)(iVar1 + 0x220) = uVar2;
    *(undefined4 *)(iVar1 + 0x224) = 0x3f800000;
    uVar2 = func_0x01843798(0x260);
    func_0x00ec1a70();
    *(undefined4 *)(param_1 + 0x1b8) = uVar2;
    func_0x00ec39d0(uVar2,*(undefined4 *)(param_1 + 0x1bc));
    func_0x00ec2bf4(*(undefined4 *)(param_1 + 0x1b8));
    iVar3 = func_0x00ad6298(**(undefined4 **)(iRam00ccdbac + 0xccdaac),uRam00ccdbb0,1);
    iVar1 = iRam00ccdbb4;
    if (iVar3 != 0) {
      iVar9 = *(int *)(param_1 + 0xa8);
      if (iVar9 != 0) {
        uVar7 = *(undefined4 *)(iVar3 + iRam00ccdbb4);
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
      if (piVar5 != (int *)0x0) {
        iVar1 = *(int *)(iVar3 + iRam00ccdbb4);
        piVar5[9] = iVar1;
        piVar5[10] = iVar1;
        piVar5[0xb] = iVar1;
        (**(code **)(*piVar5 + 0x44))();
      }
    }
    puVar6 = (undefined4 *)func_0x00d4fd6c(param_1);
    *(undefined4 *)(param_1 + 0x1c0) = *puVar6;
    *(undefined4 *)(param_1 + 0x1c4) = puVar6[1];
    *(undefined4 *)(param_1 + 0x1c8) = puVar6[2];
  }
  return;
}





static void auto_00ccfcd4(int param_1){
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0xa8) + 0xf4);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x14))(&uStack_2c,piVar5);
    uVar1 = uStack_28;
    uVar2 = func_0x01885140(uStack_2c,uStack_2c);
    uVar3 = func_0x01885140(uVar1,uVar1);
    uVar2 = func_0x01884efc(uVar2,uVar3);
    uVar3 = func_0x01885140(uStack_24,uStack_24);
    func_0x01884efc(uVar2,uVar3);
    uVar2 = func_0x00642544();
    uVar3 = func_0x01885094(*(undefined4 *)
                             (*(int *)(**(int **)(iRam00ccfdac + 0xccfd36) + 0x48) + 0xec));
    iVar4 = func_0x018854e4(uVar3,uVar2);
    if (iVar4 != 0) {
      (**(code **)(*piVar5 + 0x14))(&uStack_2c,piVar5);
      iVar4 = func_0x01885520(uStack_28 & 0x7fffffff,uRam00ccfdb0);
      if (iVar4 != 0) {
        uVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 0x20))();
        uVar3 = func_0x00d4fd6c(param_1);
        func_0x009a3f54(uVar2,uVar3,iRam00ccfdb4 + 0xccfda0,uRam00ccfdb8,0x3f800000,10,0xffffffff);
      }
    }
  }
  return;
}





static void auto_00ccde28(int *param_1, int param_2, int param_3, undefined4 param_4, int param_5, undefined4 *param_6){
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  code *pcVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int *piStack_88;
  uint uStack_80;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 auStack_58 [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  iVar10 = iRam00cce1fc + 0xccde40;
  iVar2 = (**(code **)(*(int *)param_1[0x24] + 8))();
  if (iVar2 != 0) goto code_r0x00cce23a;
  if (param_5 == 0) {
    return;
  }
  piVar3 = (int *)func_0x018414c4(param_5,*(undefined4 *)(iVar10 + iRam00cce200),
                                  *(undefined4 *)(iVar10 + iRam00cce204),0);
  if (piVar3 == (int *)0x0) {
    return;
  }
  piVar11 = (int *)param_1[0x2a];
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x338))(piVar3,param_1);
  }
  param_1[0x73] = 5;
  param_1[0x75] = (intptr_t)piVar3;
  iVar2 = piVar3[0x2a];
  uVar12 = *(undefined4 *)(iVar2 + 0xc);
  func_0x01885140(uVar12,uRam00cce208);
  uVar18 = func_0x01884718();
  uVar19 = func_0x0064255c();
  uVar18 = func_0x00642568((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20));
  iStack_64 = func_0x01884e50((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20));
  iStack_64 = iStack_64 + -0x80000000;
  uStack_60 = 0;
  iStack_5c = func_0x01884e50((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20));
  iStack_5c = iStack_5c + -0x80000000;
  if (param_2 == 0x19) {
    *(undefined1 *)((intptr_t)param_1 + 0x1d9) = 1;
    piStack_88 = *(int **)(iVar10 + iRam00cce564);
    iVar10 = *(int *)(*piStack_88 + 0x48);
    uStack_70 = *(undefined4 *)(iVar10 + 0x80);
    uStack_6c = *(undefined4 *)(iVar10 + 0x84);
    uStack_80 = *(uint *)(iVar10 + 0x88);
    uStack_74 = *(undefined4 *)(iVar10 + 0x8c);
    if (-1 < param_3) goto code_r0x00ccdf22;
code_r0x00cce292:
    func_0x00997d2c(&iStack_64,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10));
    iVar10 = iStack_64;
    uVar12 = func_0x01885140(iStack_64,param_4);
    uVar12 = func_0x01885140(uVar12,uStack_70);
    uVar5 = func_0x01885140(param_4,uStack_60);
    uVar8 = func_0x01885140(uVar5,uStack_6c);
    iVar17 = iStack_5c;
    uVar5 = func_0x01885140(iStack_5c,param_4);
    uVar5 = func_0x01885140(uVar5,uStack_70);
    uVar6 = func_0x01885140(iVar10,iVar10);
    uVar7 = func_0x01885140(iVar17,iVar17);
    func_0x01884efc(uVar6,uVar7);
    uVar6 = func_0x00642544();
    uVar12 = func_0x01885140(uVar12);
    uVar5 = func_0x01885140(uVar5,uVar5);
    func_0x01884efc(uVar12,uVar5);
    uVar12 = func_0x00642544();
    iVar10 = func_0x018854e4(uVar12,uStack_74);
    if (iVar10 != 0) {
      uVar12 = uStack_74;
    }
    iVar10 = func_0x018854e4(uVar8 & 0x7fffffff,uStack_80);
    if (iVar10 == 0) {
      iVar10 = func_0x01885520(uVar8 & 0x7fffffff,uRam00cce568);
      uVar5 = *(undefined4 *)(iVar2 + 0x10);
      if (iVar10 == 0) {
        uStack_80 = uVar8;
      }
      else {
        uStack_80 = uRam00cce568;
      }
    }
    else {
      uVar5 = *(undefined4 *)(iVar2 + 0x10);
      iVar2 = func_0x018854e4(uVar5,0x41800000);
      if ((iVar2 != 0) && (iVar2 = func_0x01885520(uVar5,uRam00cce588), iVar2 != 0)) {
        uStack_80 = func_0x01885140(uStack_80,0x3f000000);
      }
    }
    iVar2 = func_0x0188550c(uVar5,0x41800000);
    if (iVar2 != 0) {
      uStack_80 = 0;
    }
    uVar5 = func_0x01885140(uVar12,iStack_64);
    iVar2 = func_0x018852d8(uVar5,uVar6);
    uVar12 = func_0x01885140(uVar12,iStack_5c);
    iVar10 = func_0x018852d8(uVar12,uVar6);
    bVar1 = false;
  }
  else {
    if (param_2 == 0x17) {
      piStack_88 = *(int **)(iVar10 + iRam00cce564);
      uVar5 = *(undefined4 *)(*(int *)(*piStack_88 + 0x48) + 0x6c);
      uVar6 = *(undefined4 *)(*(int *)(*piStack_88 + 0x48) + 0x70);
      if (param_3 < 0) {
        func_0x00997d2c(&iStack_64,uVar12,*(undefined4 *)(iVar2 + 0x10));
        iVar2 = func_0x01885140(uVar5,iStack_64);
        uStack_80 = func_0x01885140(uVar6,uStack_60);
        iVar10 = func_0x01885140(uVar5,iStack_5c);
        bVar1 = false;
        goto code_r0x00cce102;
      }
    }
    else {
      piStack_88 = *(int **)(iVar10 + iRam00cce20c);
      if (param_3 < 0) goto code_r0x00cce292;
    }
code_r0x00ccdf22:
    puVar4 = (undefined4 *)func_0x00d4fd6c(param_1);
    uVar12 = func_0x01885094(*param_6);
    uVar12 = func_0x01884efc(uVar12,uRam00cce210);
    uVar5 = func_0x01885094(*puVar4);
    uVar5 = func_0x018852d8(uVar5,uRam00cce214);
    uVar12 = func_0x01884ef8(uVar12,uVar5);
    uVar5 = func_0x01885094(param_6[2]);
    uVar5 = func_0x01884efc(uVar5,uRam00cce210);
    uVar6 = func_0x01885094(puVar4[2]);
    uVar6 = func_0x018852d8(uVar6,uRam00cce214);
    uVar5 = func_0x01884ef8(uVar5,uVar6);
    uVar13 = param_6[1];
    uVar6 = func_0x01885140(uVar12,uVar12);
    uVar7 = func_0x01885140(uVar5,uVar5);
    uVar6 = func_0x01884efc(uVar6,uVar7);
    uVar14 = puVar4[1];
    uVar7 = func_0x00642544();
    if (param_2 == 0x17) {
      param_1[0x74] = 0x3c;
      *(undefined1 *)((intptr_t)param_1 + 0x1da) = 1;
      iVar17 = *(int *)(*piStack_88 + 0x48);
      uVar6 = *(undefined4 *)(iVar17 + 0x7c);
      uVar12 = func_0x01885094(*param_6);
      uVar5 = func_0x01885094(*puVar4);
      uVar5 = func_0x018852d8(uVar5,uRam00cce57c);
      uVar12 = func_0x01884ef8(uVar12,uVar5);
      iVar2 = func_0x01885140(uVar6,uVar12);
      uVar12 = func_0x01885094(param_6[2]);
      uVar5 = func_0x01885094(puVar4[2]);
      uVar5 = func_0x018852d8(uVar5,uRam00cce57c);
      uVar12 = func_0x01884ef8(uVar12,uVar5);
      iVar10 = func_0x01885140(uVar12,uVar6);
      uVar12 = func_0x01885094(param_6[1]);
      uVar5 = func_0x01885094(puVar4[1]);
      uVar5 = func_0x018852d8(uVar5,uRam00cce57c);
      uVar12 = func_0x01884ef8(uVar12,uVar5);
      uVar12 = func_0x01884efc(uVar12,0x3fc00000);
      uStack_80 = func_0x01885140(uVar12,*(undefined4 *)(iVar17 + 0x74));
      bVar1 = false;
    }
    else {
      uVar13 = func_0x01885094(uVar13);
      uVar13 = func_0x01884efc(uVar13,uRam00cce210);
      uVar14 = func_0x01885094(uVar14);
      uVar14 = func_0x018852d8(uVar14,uRam00cce214);
      uVar8 = func_0x01884ef8(uVar13,uVar14);
      uVar15 = uVar8 & 0x7fffffff;
      iVar2 = func_0x018854e4(uVar8,uRam00cce218);
      if (iVar2 == 0) {
        auStack_58[0] = *(undefined4 *)(iRam00cce21c + 0xccdfe8);
        auStack_58[1] = *(undefined4 *)(iRam00cce21c + 0xccdfec);
        auStack_58[2] = *(undefined4 *)(iRam00cce21c + 0xccdff0);
        auStack_58[3] = *(undefined4 *)(iRam00cce21c + 0xccdff4);
        uStack_48 = *(undefined4 *)(iRam00cce21c + 0xccdff8);
        uStack_44 = *(undefined4 *)(iRam00cce21c + 0xccdffc);
        uStack_40 = *(undefined4 *)(iRam00cce21c + 0xcce000);
        uStack_3c = *(undefined4 *)(iRam00cce21c + 0xcce004);
        uStack_38 = *(undefined4 *)(iRam00cce21c + 0xcce008);
        uStack_34 = *(undefined4 *)(iRam00cce21c + 0xcce00c);
        uStack_30 = *(undefined4 *)(iRam00cce21c + 0xcce010);
        uStack_2c = *(undefined4 *)(iRam00cce21c + 0xcce014);
        uVar13 = func_0x01885094(puVar4[1],uStack_30,auStack_28,iRam00cce21c + 0xcce018);
        uVar13 = func_0x018852d8(uVar13,uRam00cce214);
        uVar14 = func_0x01885094(param_6[1]);
        uVar9 = func_0x01884ef8(uVar14,uVar13);
        iVar2 = func_0x018854e4(uVar13,uVar14);
        if (iVar2 == 0) {
          func_0x01884efc(uVar9,0xbf000000);
          iVar2 = func_0x0188556c();
          uVar8 = iVar2 + 1;
          if (0xb < uVar8) goto code_r0x00cce3a6;
code_r0x00cce03a:
          uVar13 = auStack_58[uVar8];
        }
        else {
          func_0x01884efc(uVar9,0x3f000000);
          iVar2 = func_0x0188556c();
          uVar8 = iVar2 + 1;
          if (uVar8 < 0xc) goto code_r0x00cce03a;
code_r0x00cce3a6:
          if ((intptr_t)uVar8 < 0xc) {
            uVar13 = uRam00cce584;
          }
          else {
            uVar13 = func_0x01885094(iVar2 + -10);
            uVar13 = func_0x01885140(uVar13,uRam00cce56c);
            uVar13 = func_0x01884ef8(uRam00cce570,uVar13);
          }
        }
        uVar13 = func_0x01885140(uVar13,uVar7);
        uVar14 = func_0x01884efc(uVar15,uVar15);
        func_0x01885140(uVar14,uRam00cce220);
        uVar14 = func_0x00642544();
        uVar9 = func_0x01885140(uVar13,uVar14);
        uVar7 = func_0x01884ef8(uVar7,uVar9);
        uVar7 = func_0x01885140(uVar7,0x3f000000);
        uVar7 = func_0x018852d8(uVar7,uVar13);
        uVar9 = func_0x01885140(uVar7,uRam00cce224);
        uVar9 = func_0x01885140(uVar9,uVar7);
        uVar9 = func_0x018852d8(uVar9,uRam00cce228);
        uVar9 = func_0x01884efc(uVar15,uVar9);
        uVar9 = func_0x01884efc(uVar9,uVar9);
        uVar9 = func_0x01885140(uVar9,uVar13);
        uVar7 = func_0x01884efc(uVar7,uVar14);
        uVar7 = func_0x01885140(uVar7,uVar13);
        uVar7 = func_0x018852d8(uVar7,uRam00cce228);
        uStack_80 = func_0x018852d8(uVar9,uVar7);
        uVar7 = func_0x01885140(uVar13,uVar13);
        bVar1 = false;
      }
      else {
        uVar13 = func_0x01884efc(uVar15,uVar15);
        func_0x018852d8(uVar13,uRam00cce58c);
        uVar13 = func_0x00642544();
        iVar2 = func_0x01885520(uVar13,uRam00cce590);
        if ((iVar2 == 0) || (iVar2 = func_0x018854e4(uVar13,uRam00cce594), iVar2 == 0)) {
          uVar7 = func_0x018852d8(uVar7,uVar13);
          bVar1 = true;
          uVar7 = func_0x01885140(uVar7,*(undefined4 *)(*(int *)(*piStack_88 + 0x48) + 0x90));
          uVar7 = func_0x01885140(uVar7,uVar7);
          uStack_80 = uRam00cce598;
        }
        else {
          uVar7 = 0x42800000;
          bVar1 = true;
          uStack_80 = uRam00cce598;
        }
      }
      func_0x018852d8(uVar7,uVar6);
      uVar6 = func_0x00642544();
      if (param_1[0x7d] == 0) {
        uVar6 = func_0x01885140(uVar6,uRam00cce22c);
      }
      else if (param_1[0x7d] == 2) {
        uVar6 = func_0x01885140(uVar6,uRam00cce578);
      }
      iVar2 = func_0x01885140(uVar6,uVar12);
      iVar10 = func_0x01885140(uVar6,uVar5);
    }
  }
code_r0x00cce102:
  piVar11[0x1f] = iVar2;
  piVar11[0x20] = uStack_80;
  piVar11[0x21] = iVar10;
  (**(code **)(*piVar11 + 0x3c))(piVar11,param_5);
  piVar3 = (int *)piVar11[0x3d];
  if (piVar3 != (int *)0x0) {
    if ((-1 < param_3) && (*(char *)((intptr_t)param_1 + 0x1d9) != '\0')) {
      if (bVar1) {
        uVar12 = uRam00cce580;
      }
      else {
        uVar12 = 0x3f000000;
      }
      (**(code **)(*piVar3 + 0xc))(piVar3,uVar12);
      piVar3 = (int *)piVar11[0x3d];
    }
    pcVar16 = *(code **)(*piVar3 + 4);
    iVar2 = *(int *)(*piStack_88 + 0x48);
    uVar12 = func_0x01885094(*(undefined4 *)(iVar2 + 0x98));
    uVar5 = func_0x01885094(*(undefined4 *)(iVar2 + 0x9c));
    auStack_58[0] = func_0x01885094(*(undefined4 *)(iVar2 + 0x94));
    auStack_58[1] = uVar12;
    auStack_58[2] = uVar5;
    (*pcVar16)(piVar3,auStack_58);
    puVar4 = (undefined4 *)piVar11[0x3d];
    pcVar16 = *(code **)*puVar4;
    uVar12 = func_0x01885140(piVar11[0x20],uRam00cce230);
    uVar5 = func_0x01885140(piVar11[0x21],uRam00cce230);
    auStack_58[0] = func_0x01885140(piVar11[0x1f],uRam00cce230);
    auStack_58[1] = uVar12;
    auStack_58[2] = uVar5;
    (*pcVar16)(puVar4,auStack_58);
  }
  uVar12 = func_0x01885094(*(undefined4 *)(*(int *)(*piStack_88 + 0x48) + 0x168));
  iVar2 = func_0x0188550c(param_4,uVar12);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x124))(param_1,iRam00cce574 + 0xcce3ca,1);
  }
  else {
    (**(code **)(*param_1 + 0x124))(param_1,iRam00cce234 + 0xcce1f8,1);
  }
code_r0x00cce23a:
  func_0x00d505e4(param_5,iRam00cce560 + 0xcce24a,0x3f800000,0x3f800000,4);
  return;
}





static void auto_00ccfdbc(int *param_1, int param_2, undefined4 param_3, int param_4){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = (**(code **)(*(int *)param_1[0x24] + 8))();
  if (iVar1 == 0) {
    if (param_4 == 0) {
      return;
    }
    iVar1 = func_0x018414c4(param_4,*(undefined4 *)(iRam00ccff64 + 0xccfdf2),
                            *(undefined4 *)(iRam00ccff68 + 0xccfdf4),0);
    if (iVar1 == 0) {
      return;
    }
    param_1[0x73] = 5;
    iVar4 = *(int *)(iVar1 + 0xa8);
    uVar5 = *(undefined4 *)(iVar4 + 0x10);
    iVar1 = func_0x018854e4(uVar5,0);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    func_0x00997d2c(&iStack_40,*(undefined4 *)(iVar4 + 0xc),uVar5);
    iVar1 = func_0x01885140(iStack_3c + -0x80000000,param_3);
    iVar4 = func_0x01885140(iStack_38 + -0x80000000,param_3);
    piVar9 = (int *)param_1[0x2a];
    iVar2 = func_0x01885140(iStack_40 + -0x80000000,param_3);
    piVar9[0x1f] = iVar2;
    piVar9[0x20] = iVar1;
    piVar9[0x21] = iVar4;
    (**(code **)(*piVar9 + 0x3c))(piVar9,param_4);
    piVar6 = (int *)piVar9[0x3d];
    if (piVar6 != (int *)0x0) {
      pcVar7 = *(code **)(*piVar6 + 4);
      iVar1 = *(int *)(**(int **)(iRam00ccff6c + 0xccfea0) + 0x48);
      uVar5 = func_0x01885094(*(undefined4 *)(iVar1 + 0x98));
      uVar3 = func_0x01885094(*(undefined4 *)(iVar1 + 0x9c));
      uStack_34 = func_0x01885094(*(undefined4 *)(iVar1 + 0x94));
      uStack_30 = uVar5;
      uStack_2c = uVar3;
      (*pcVar7)(piVar6,&uStack_34);
      puVar8 = (undefined4 *)piVar9[0x3d];
      pcVar7 = *(code **)*puVar8;
      uVar5 = func_0x01885140(piVar9[0x20],uRam00ccff70);
      uVar3 = func_0x01885140(piVar9[0x21],uRam00ccff70);
      uStack_34 = func_0x01885140(piVar9[0x1f],uRam00ccff70);
      uStack_30 = uVar5;
      uStack_2c = uVar3;
      (*pcVar7)(puVar8,&uStack_34);
    }
    (**(code **)(*param_1 + 0x124))(param_1,iRam00ccff74 + 0xccff22,1);
  }
  if (param_2 == 0xe) {
    func_0x00d505e4(param_4,iRam00ccff7c + 0xccff5c,0x3f800000,0x3f800000,4);
  }
  else {
    func_0x00d505e4(param_4,iRam00ccff78 + 0xccff3a,0x3f800000,0x3f800000,4);
  }
  return;
}





static void auto_00ccf460(int param_1, int param_2){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  int iStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  
  iVar13 = iRam00ccf7e4 + 0xccf474;
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + iRam00ccf7e8) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  iVar4 = iRam00ccf7ec;
  iStack_140 = 0;
  iStack_134 = 0;
  iStack_130 = 0;
  iStack_12c = 0;
  *(undefined4 *)(param_1 + 0x220) = 0xffffffff;
  puVar10 = (undefined4 *)**(int **)(iVar13 + iVar4);
  uVar11 = *puVar10;
  uVar3 = func_0x01885140(uVar11,puVar10[5]);
  uVar11 = func_0x01885140(uVar11,puVar10[4]);
  iVar4 = func_0x018854e4(uVar3,uVar11);
  if (iVar4 == 0) {
    iStack_140 = func_0x0096f424(param_2,0,0);
    uVar3 = uVar11;
    if (iStack_140 != 1) goto code_r0x00ccf4f2;
code_r0x00ccf830:
    iStack_134 = *(int *)(param_2 + iRam00ccfbbc);
    iStack_130 = *(int *)(param_2 + iRam00ccfbbc + 4);
    iStack_12c = *(int *)(param_2 + iRam00ccfbbc + 8);
    iVar4 = (**(code **)(**(int **)(param_2 + 0x90) + 0x3c))(*(int **)(param_2 + 0x90),&iStack_134);
    bVar14 = iVar4 + iRam00ccfbc0 != 0;
    bVar15 = iVar4 + iRam00ccfbc4 == 0;
    if ((bVar15) || (!bVar14)) {
      iStack_124 = iStack_130 * 10;
      iStack_120 = iStack_12c * 10;
      iStack_128 = iStack_134 * 10;
      func_0x00ebba04(*(undefined4 *)(*(int *)(param_2 + iRam00ccfbc8) + 0x20),&uStack_13c,
                      &iStack_138,&iStack_128,0);
      func_0x009707e4(param_2,&uStack_13c,&iStack_138,iStack_134 * 100 + 0x32,
                      iStack_130 * 100 + 0x32,iStack_12c * 100 + 0x32);
      func_0x01885140(uVar3,uStack_13c);
      uVar11 = func_0x00642520();
      uStack_13c = uVar11;
      func_0x01885140(uVar3,iStack_138);
      iStack_138 = func_0x00642520();
      iVar2 = iStack_12c;
      iVar1 = iStack_130;
      iVar4 = iStack_134;
      iVar5 = iStack_134;
      iVar9 = *(int *)(param_1 + 0x204);
      if ((iStack_134 == *(int *)(param_1 + 0x204)) &&
         (iVar5 = *(int *)(param_1 + 0x208), iVar9 = iStack_130, iStack_130 == iVar5)) {
        iVar5 = *(int *)(param_1 + 0x20c);
        iVar9 = iStack_12c;
        iVar12 = iStack_138;
        if (iStack_12c != iVar5) goto code_r0x00ccf91c;
      }
      else {
        iVar12 = iStack_12c;
code_r0x00ccf91c:
        puVar10 = (undefined4 *)func_0x00d4fd6c(param_2,iVar5,iVar9,iVar12);
        uVar3 = func_0x01885094(*puVar10);
        uVar11 = func_0x01885094(iVar4 * 100);
        uVar3 = func_0x01884ef8(uVar3,uVar11);
        uVar11 = func_0x01885094(puVar10[1]);
        uVar6 = func_0x01885094(iVar1 * 100);
        uVar11 = func_0x01884ef8(uVar11,uVar6);
        uVar6 = func_0x01885094(puVar10[2]);
        uVar7 = func_0x01885094(iVar2 * 100);
        uVar6 = func_0x01884ef8(uVar6,uVar7);
        uVar3 = func_0x01885140(uVar3,uVar3);
        uVar11 = func_0x01885140(uVar11);
        uVar3 = func_0x01884efc(uVar3,uVar11);
        uVar11 = func_0x01885140(uVar6,uVar6);
        func_0x01884efc(uVar3,uVar11);
        uVar3 = func_0x00642544();
        *(undefined4 *)(param_1 + 0x224) = uVar3;
        if (bVar14) {
          if (bVar15) {
            uVar3 = *(undefined4 *)(param_2 + 0x90);
            iVar4 = iRam00ccfc28 + 0xccfc1e;
            goto code_r0x00ccfbf4;
          }
        }
        else {
          uVar3 = *(undefined4 *)(param_2 + 0x90);
          iVar4 = iRam00ccfc20 + 0xccfbf6;
code_r0x00ccfbf4:
          func_0x009e4e60(uVar3,iStack_134,iStack_130,iStack_12c,iVar4,
                          *(undefined4 *)(*(int *)(**(int **)(iVar13 + iRam00ccfc24) + 0x48) + 0x68)
                          ,0x3f800000);
        }
        uVar11 = uStack_13c;
      }
      *(undefined1 *)(param_2 + 0x7b8) = 1;
      func_0x0096e654(param_2,1,uVar11,iStack_138);
      *(int *)(param_1 + 0x210) = iStack_134;
      *(int *)(param_1 + 0x214) = iStack_130;
      *(int *)(param_1 + 0x218) = iStack_12c;
      goto code_r0x00ccfb48;
    }
code_r0x00ccf4f8:
    iStack_140 = 0;
    iVar5 = func_0x00ccec98(param_1,param_2,&iStack_140,&uStack_13c,&iStack_138,&iStack_134);
    iVar2 = iStack_12c;
    iVar1 = iStack_130;
    iVar4 = iStack_134;
    if (iStack_140 == 1) {
      if (((iStack_134 != *(int *)(param_1 + 0x204)) || (iStack_130 != *(int *)(param_1 + 0x208)))
         || (iStack_12c != *(int *)(param_1 + 0x20c))) {
        puVar10 = (undefined4 *)func_0x00d4fd6c(param_2);
        uVar3 = func_0x01885094(*puVar10);
        uVar11 = func_0x01885094(iVar4 * 100);
        uVar3 = func_0x01884ef8(uVar3,uVar11);
        uVar11 = func_0x01885094(puVar10[1]);
        uVar6 = func_0x01885094(iVar1 * 100);
        uVar11 = func_0x01884ef8(uVar11,uVar6);
        uVar6 = func_0x01885094(puVar10[2]);
        uVar7 = func_0x01885094(iVar2 * 100);
        uVar6 = func_0x01884ef8(uVar6,uVar7);
        uVar3 = func_0x01885140(uVar3,uVar3);
        uVar11 = func_0x01885140(uVar11,uVar11);
        uVar3 = func_0x01884efc(uVar3,uVar11);
        uVar11 = func_0x01885140(uVar6,uVar6);
        func_0x01884efc(uVar3,uVar11);
        uVar3 = func_0x00642544();
        *(undefined4 *)(param_1 + 0x224) = uVar3;
        func_0x009e4e60(*(undefined4 *)(param_2 + 0x90),iStack_134,iStack_130,iStack_12c,
                        iRam00ccf800 + 0xccf688,
                        *(undefined4 *)(*(int *)(**(int **)(iVar13 + iRam00ccf804) + 0x48) + 0x68),
                        0x3f800000);
      }
      *(undefined1 *)(param_2 + 0x7b8) = 1;
      func_0x0096e654(param_2,1,uStack_13c,iStack_138);
      *(int *)(param_1 + 0x210) = iStack_134;
      *(int *)(param_1 + 0x214) = iStack_130;
      *(int *)(param_1 + 0x218) = iStack_12c;
      bVar14 = true;
    }
    else if ((iVar5 == 0) || (iStack_140 != 2)) {
      bVar14 = false;
    }
    else {
      iVar13 = func_0x0093eff8(iVar5);
      *(int *)(param_1 + 0x220) = iVar13;
      if (iVar13 != *(int *)(param_1 + 0x21c)) {
        *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_2 + 0x6a0);
        func_0x00642448(&iStack_128,iRam00ccf7f0 + 0xccf55a,iRam00ccf7f4 + 0xccf55c,
                        *(undefined4 *)(iVar5 + 0x1c4));
        if ((((*(int *)(param_1 + 0x220) != -1) && (*(int *)(iVar5 + 0x70) != 0)) &&
            (*(int *)(param_2 + iRam00ccf7f8) != 0)) && (iVar13 = func_0x00980d00(), iVar13 != 0x1b)
           ) {
          func_0x00cd807c(*(undefined4 *)(iVar5 + 0x70),iRam00ccf7fc + 0xccf588,0,1);
          func_0x00cd80b8(*(undefined4 *)(iVar5 + 0x70),&iStack_128);
        }
      }
      *(undefined1 *)(param_2 + 0x7b8) = 1;
      func_0x0096e654(param_2,1,uStack_13c,iStack_138);
      bVar14 = true;
    }
  }
  else {
    iStack_140 = func_0x0096f424(param_2,0,0);
    uVar11 = uVar3;
    if (iStack_140 == 1) goto code_r0x00ccf830;
code_r0x00ccf4f2:
    if (((iStack_140 != 2) || (*(int *)(param_2 + iRam00ccfbcc) == 0)) ||
       (piVar8 = (int *)func_0x018414c4(*(int *)(param_2 + iRam00ccfbcc),
                                        *(undefined4 *)(iVar13 + iRam00ccfbd0),
                                        *(undefined4 *)(iVar13 + iRam00ccfbd4),0),
       piVar8 == (int *)0x0)) goto code_r0x00ccf4f8;
    if (*(code **)(*piVar8 + 0x440) == *(code **)(iVar13 + iRam00ccfbd8)) {
      iVar4 = piVar8[0xbe];
    }
    else {
      iVar4 = (**(code **)(*piVar8 + 0x440))();
    }
    if ((iVar4 != 3) || (piVar8[0x71] != *(int *)(param_2 + 0x1c4))) goto code_r0x00ccf4f8;
    iVar13 = func_0x0093eff8(piVar8);
    *(int *)(param_1 + 0x220) = iVar13;
    if (iVar13 != *(int *)(param_1 + 0x21c)) {
      *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_2 + 0x6a0);
      func_0x00642448(&iStack_128,iRam00ccfbdc + 0xccfa8a,iRam00ccfbe0 + 0xccfa8c,piVar8[0x71]);
      if (((*(int *)(param_1 + 0x220) != -1) && (piVar8[0x1c] != 0)) &&
         ((*(int *)(param_2 + iRam00ccfbe4) != 0 && (iVar13 = func_0x00980d00(), iVar13 != 0x1b))))
      {
        func_0x00cd807c(piVar8[0x1c],iRam00ccfbe8 + 0xccfab8,0,1);
        func_0x00cd80b8(piVar8[0x1c],&iStack_128);
      }
    }
    iStack_128 = 0;
    iStack_124 = 0;
    iStack_120 = 0;
    uStack_11c = 0;
    iStack_118 = 0;
    uStack_114 = 0;
    (**(code **)(*(int *)piVar8[0x2a] + 0x18))((int *)piVar8[0x2a],&iStack_128);
    puVar10 = (undefined4 *)func_0x00d4fd6c(piVar8);
    func_0x009707e4(param_2,&uStack_13c,&iStack_138,*puVar10,iStack_118 / 2 + puVar10[1],puVar10[2])
    ;
    func_0x01885140(uVar11,uStack_13c);
    uVar3 = func_0x00642520();
    uStack_13c = uVar3;
    func_0x01885140(uVar11,iStack_138);
    iStack_138 = func_0x00642520();
    func_0x0096e654(param_2,1,uVar3,iStack_138);
    *(undefined1 *)(param_2 + 0x7b8) = 1;
code_r0x00ccfb48:
    bVar14 = true;
  }
  if ((*(int *)(param_1 + 0x204) == 0) && (*(int *)(param_1 + 0x208) == 0)) {
    iVar4 = *(int *)(param_1 + 0x20c);
    if (iVar4 == 0) goto code_r0x00ccf734;
    if (*(int *)(param_1 + 0x210) == 0) {
      iVar13 = 0;
      goto code_r0x00ccfb66;
    }
  }
  else {
    iVar13 = *(int *)(param_1 + 0x208);
    iVar4 = *(int *)(param_1 + 0x20c);
    if (*(int *)(param_1 + 0x204) == *(int *)(param_1 + 0x210)) {
code_r0x00ccfb66:
      if ((*(int *)(param_1 + 0x214) == iVar13) && (iVar4 == *(int *)(param_1 + 0x218)))
      goto code_r0x00ccf734;
    }
  }
  func_0x009e4ef8(*(undefined4 *)(param_2 + 0x90));
  func_0x009e4ef8(*(undefined4 *)(param_2 + 0x90),*(undefined4 *)(param_1 + 0x204),
                  *(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x20c),
                  iRam00ccf80c + 0xccf71c);
  *(undefined1 *)(param_2 + 0x7b8) = 0;
  func_0x0096e654(param_2,0,0,0);
code_r0x00ccf734:
  if ((*(int *)(param_1 + 0x21c) != -1) && (*(int *)(param_1 + 0x21c) != *(int *)(param_1 + 0x220)))
  {
    uVar3 = (**(code **)(**(int **)(param_2 + 0x90) + 0xa8))();
    iVar13 = func_0x00d668b0(uVar3,*(undefined4 *)(param_1 + 0x21c));
    if (iVar13 != 0) {
      func_0x00642448(&iStack_128,iRam00ccf810 + 0xccf772,iRam00ccf814 + 0xccf774,
                      *(undefined4 *)(iVar13 + 0x1c4));
      func_0x00cd80b8(*(undefined4 *)(iVar13 + 0x70),iRam00ccf818 + 0xccf77e);
      func_0x00cd807c(*(undefined4 *)(iVar13 + 0x70),&iStack_128,0,1);
      *(undefined1 *)(param_2 + 0x7b8) = 0;
      func_0x0096e654(param_2,0,0,0);
    }
  }
  if (!bVar14) {
    func_0x0096e654(param_2,0,0,0);
  }
  *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_1 + 0x210);
  *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x214);
  *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x218);
  *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(param_1 + 0x220);
  return;
}





static void auto_00cd08b4(int *param_1, int *param_2){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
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
  undefined4 uVar20;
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
  iVar2 = func_0x00cd0774(param_1,param_2);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = func_0x00ccdbe8(param_1,param_2);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = param_1[0x2a];
  lVar23 = func_0x00944d24(param_2);
  if (lVar23 != 0) {
    uVar8 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
    uVar24 = func_0x00944d24(param_2);
    uVar10 = (uintptr_t)((ulonglong)uVar24 >> 0x20);
    iVar9 = func_0x00d679ec(uVar8,uVar10,(intptr_t)uVar24,uVar10);
    if (iVar9 != 0) {
      iVar9 = func_0x018414c4(iVar9,*(undefined4 *)(iRam00cd0ce4 + 0xcd0c8a),
                              *(undefined4 *)(iRam00cd0ce8 + 0xcd0c8c),0);
      bVar22 = iVar9 != 0;
      goto code_r0x00cd0918;
    }
  }
  bVar22 = false;
code_r0x00cd0918:
  uVar10 = *(undefined4 *)(iVar2 + 0x80);
  uVar21 = *(undefined4 *)(iVar2 + 0x84);
  uVar8 = func_0x01885140(*(undefined4 *)(iVar2 + 0x7c),*(undefined4 *)(iVar2 + 0x7c));
  uVar10 = func_0x01885140(uVar10,uVar10);
  uVar8 = func_0x01884efc(uVar8,uVar10);
  uVar10 = func_0x01885140(uVar21,uVar21);
  iVar9 = iRam00cd0cc8;
  func_0x01884efc(uVar8,uVar10);
  uVar8 = func_0x00642544();
  piVar1 = *(int **)(iVar9 + 0xcd0958);
  iVar11 = *(int *)(*piVar1 + 0x48);
  uVar10 = func_0x01885094(*(undefined4 *)(iVar11 + 0xa0));
  iVar9 = func_0x018854e4(uVar10,uVar8);
  if (((iVar9 == 0) || (bVar22)) || (param_2 == (int *)param_1[0x75])) {
    if (*(int *)(iVar2 + 0xf4) != 0) {
      iVar11 = *(int *)(iVar2 + 0x28);
      iVar12 = *(int *)(param_2[0x2a] + 0x24);
      piVar4 = (int *)func_0x00d4fd6c(param_1);
      piVar5 = (int *)func_0x00d4fd6c(param_2);
      iVar13 = *piVar4;
      iVar9 = piVar5[1];
      iVar14 = *piVar5;
      iVar15 = piVar4[1];
      iVar16 = piVar4[2];
      iVar17 = piVar5[2];
      if (((-1 < iVar15 - iVar9) &&
          (iVar6 = (**(code **)(*param_2 + 0x15c))(param_2), iVar15 - iVar9 <= iVar6)) &&
         (iVar16 = iVar16 - iVar17, iVar9 = iVar12 / 2 + iVar11 / 2 + 0x14,
         (iVar13 - iVar14) * (iVar13 - iVar14) + iVar16 * iVar16 < iVar9 * iVar9)) {
        uVar8 = func_0x01885094();
        uVar10 = func_0x01885094(iVar16);
        uVar21 = func_0x01885140(uVar8,uVar8);
        uVar7 = func_0x01885140(uVar10,uVar10);
        uVar21 = func_0x01884efc(uVar21,0);
        func_0x01884efc(uVar21,uVar7);
        uVar21 = func_0x00642544();
        iVar9 = func_0x01885520(uVar21,uRam00cd0cdc);
        if (iVar9 == 0) {
          uVar7 = 0;
          uVar10 = 0;
          uVar8 = 0;
        }
        else {
          uVar21 = func_0x018852d8(0x3f800000,uVar21);
          uVar8 = func_0x01885140(uVar8,uVar21);
          uVar7 = func_0x01885140(uVar21,0);
          uVar10 = func_0x01885140(uVar10,uVar21);
        }
        iVar9 = *(int *)(*piVar1 + 0x48);
        uVar21 = func_0x01885140(*(undefined4 *)(iVar9 + 0x24),uRam00cd0ce0);
        uVar21 = func_0x01885140(uVar21,*(undefined4 *)(iVar9 + 0x218));
        uVar20 = *(undefined4 *)(iVar2 + 0xf4);
        uStack_34 = func_0x01885140(uVar21,uVar8);
        uStack_30 = func_0x01885140(uVar7,uVar21);
        uStack_2c = func_0x01885140(uVar21,uVar10);
        func_0x00b1b5c0(uVar20,&uStack_34);
      }
    }
  }
  else {
    uVar10 = *(undefined4 *)(iVar2 + 0x7c);
    uVar21 = *(undefined4 *)(iVar2 + 0x84);
    uVar8 = func_0x01885140(uVar10,*(undefined4 *)(iVar11 + 0xa4));
    uVar7 = *(undefined4 *)(iVar11 + 0xa8);
    uVar10 = func_0x01885140(uVar10,uVar10);
    uVar10 = func_0x01884efc(uVar10,0);
    uVar21 = func_0x01885140(uVar21);
    func_0x01884efc(uVar10,uVar21);
    uVar10 = func_0x00642544();
    uVar21 = func_0x01885140(*(undefined4 *)(iVar2 + 0x84),
                             *(undefined4 *)(*(int *)(*piVar1 + 0x48) + 0xac));
    uStack_40 = uVar8;
    uStack_3c = func_0x01885140(uVar7,uVar10);
    uStack_38 = uVar21;
    (**(code **)(*param_2 + 0x224))(param_2,&uStack_40,1,0);
    func_0x00d51220(param_2,iRam00cd0ccc + 0xcd0a1a,100,0,1);
    func_0x00d505e4(param_2,iRam00cd0cd0 + 0xcd0a30,0x3f800000,0x3f800000,6);
    iVar9 = (**(code **)(*param_1 + 0x1c4))(param_1);
    iVar11 = (**(code **)(*param_2 + 0x1c4))(param_2);
    uVar8 = func_0x01885094(iVar9 + iVar11 * -10);
    iVar12 = param_1[0x2a];
    uVar10 = func_0x01885094(iVar11 * 0x14);
    iVar13 = param_2[0x2a];
    uVar21 = func_0x01885094(iVar11 * 10 + iVar9);
    uVar7 = func_0x01885140(uVar8,*(undefined4 *)(iVar12 + 0x80));
    uVar20 = func_0x01885140(uVar10,*(undefined4 *)(iVar13 + 0x80));
    uVar7 = func_0x01884efc(uVar7,uVar20);
    uVar7 = func_0x018852d8(uVar7,uVar21);
    uVar7 = func_0x01885140(uVar7,uRam00cd0cd4);
    uVar20 = func_0x01885140(uVar8,*(undefined4 *)(iVar12 + 0x84));
    uVar3 = func_0x01885140(uVar10,*(undefined4 *)(iVar13 + 0x84));
    uVar20 = func_0x01884efc(uVar20,uVar3);
    uVar20 = func_0x018852d8(uVar20,uVar21);
    uVar20 = func_0x01885140(uVar20,uRam00cd0cd4);
    uVar8 = func_0x01885140(uVar8,*(undefined4 *)(iVar12 + 0x7c));
    uVar10 = func_0x01885140(uVar10,*(undefined4 *)(iVar13 + 0x7c));
    uVar8 = func_0x01884efc(uVar8,uVar10);
    uVar8 = func_0x018852d8(uVar8,uVar21);
    uVar8 = func_0x01885140(uVar8,uRam00cd0cd4);
    *(undefined4 *)(iVar12 + 0x7c) = uVar8;
    *(undefined4 *)(iVar12 + 0x80) = uVar7;
    *(undefined4 *)(iVar12 + 0x84) = uVar20;
    puVar18 = *(undefined4 **)(iVar2 + 0xf4);
    if (puVar18 != (undefined4 *)0x0) {
      pcVar19 = *(code **)*puVar18;
      uVar8 = func_0x01885140(*(undefined4 *)(iVar2 + 0x80),uRam00cd0cd8);
      uVar10 = func_0x01885140(*(undefined4 *)(iVar2 + 0x84),uRam00cd0cd8);
      uStack_34 = func_0x01885140(*(undefined4 *)(iVar2 + 0x7c),uRam00cd0cd8);
      uStack_30 = uVar8;
      uStack_2c = uVar10;
      (*pcVar19)(puVar18);
    }
  }
  return;
}





static void auto_00cd23f0(int param_1, undefined4 param_2){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  int aiStack_68 [2];
  uint uStack_60;
  undefined4 uStack_44;
  int iStack_34;
  
  iVar4 = iRam00cd2578 + 0xcd2408;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x1b8);
    if (iVar1 != 0) {
      aiStack_68[0] = FUN_00ea7038(param_2,0xffffffff);
      func_0x00ec22c8(iVar1,aiStack_68,1,0);
      FUN_00ea7180(aiStack_68[0]);
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
    if (iVar1 == 0) {
      func_0x008f5234(aiStack_68);
      uStack_44 = 7;
      uStack_60 = uStack_60 | 0x101;
      if (iStack_34 == 0) {
        iVar1 = func_0x01843798(0x20);
        func_0x008b8c5c();
        iStack_34 = iVar1;
      }
      iVar1 = iStack_34;
      uVar2 = *(undefined4 *)(param_1 + 0xe4);
      *(undefined4 *)(iStack_34 + 0x10) = *(undefined4 *)(param_1 + 0xe0);
      *(undefined4 *)(iStack_34 + 0x14) = uVar2;
      *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 3;
      piVar3 = *(int **)(iStack_34 + 0x18);
      if (piVar3 == (int *)**(int **)(iVar4 + iRam00cd257c)) {
        piVar3 = (int *)func_0x01843798(4);
        *piVar3 = *(int *)(iVar4 + iRam00cd2584) + 0xc;
        *(int **)(iVar1 + 0x18) = piVar3;
      }
      uVar2 = func_0x00642430(param_2);
      func_0x0187157c(piVar3,param_2,uVar2);
      uVar2 = uRam00cd2580;
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 4;
      *(undefined4 *)(iVar1 + 0x1c) = 1000;
      func_0x00a8c77c(*(undefined4 *)(*(int *)(param_1 + 0x90) + 0x5b8),uVar2,aiStack_68,param_1,1,3
                     );
      func_0x008f5324(aiStack_68);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x22c) = 5;
    func_0x018722e4(aiStack_68,param_2,auStack_70);
    func_0x01870a48(param_1 + 0x230,aiStack_68);
    if ((aiStack_68[0] + -0xc != *(int *)(iVar4 + iRam00cd2584)) &&
       (iVar1 = func_0x018858cc(aiStack_68[0] + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(aiStack_68[0] + -0xc,auStack_6c);
    }
  }
  return;
}





static void auto_00cd201c(int param_1, undefined4 param_2, uint param_3, uint param_4, undefined4 param_5, byte param_6){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_130 [4];
  int iStack_12c;
  int aiStack_128 [10];
  undefined1 auStack_100 [8];
  int iStack_f8;
  int aiStack_f4 [52];
  
  iVar7 = iRam00cd2384 + 0xcd2048;
  uVar9 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
  uVar1 = (uintptr_t)((ulonglong)uVar9 >> 0x20);
  if ((uintptr_t)uVar9 <= (uintptr_t)param_6) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
    uVar8 = (intptr_t)param_4 >> 0x1f;
    uVar9 = func_0x00d679ec(uVar1,param_4 ^ uVar8,(param_3 ^ uVar8) - uVar8,
                            ((param_4 ^ uVar8) - uVar8) - (uintptr_t)((param_3 ^ uVar8) < uVar8));
    uVar1 = (uintptr_t)((ulonglong)uVar9 >> 0x20);
    if ((intptr_t)uVar9 != 0) {
      uVar9 = func_0x018414c4((intptr_t)uVar9,*(undefined4 *)(iVar7 + iRam00cd2388),
                              *(undefined4 *)(iVar7 + iRam00cd238c),0);
      uVar1 = (uintptr_t)((ulonglong)uVar9 >> 0x20);
      iVar2 = (intptr_t)uVar9;
      if (iVar2 != 0) {
        iVar5 = (uVar8 - param_4) - (uintptr_t)(uVar8 < param_3);
        *(byte *)(param_1 + 0x1d8) = (byte)((uintptr_t)iVar5 >> 0x1f);
        iVar3 = *(int *)(param_1 + 0x1b8);
        if (iVar3 != 0) {
          if (iVar5 < 0) {
            func_0x00ec2200(iVar3,0,0xffffffff);
            iVar3 = func_0x00d50470(iVar2);
            if ((iVar3 == 0) && (*(char *)(iVar2 + 0xa5) == '\0')) {
              func_0x00cdc0fc(*(undefined4 *)(iVar2 + 0x70),0x4f);
            }
            else {
              func_0x00cd88b0(*(undefined4 *)(iVar2 + 0x70),0x4f);
            }
            piVar6 = *(int **)(iVar7 + iRam00cd239c);
            if ((*piVar6 != 0) && (iVar3 = func_0x00973994(*piVar6,4), iVar3 == 0)) {
              func_0x0185d3c8(aiStack_128,0x18);
              func_0x0185b3c0(aiStack_128 + 2,extraout_r1,
                              *(undefined4 *)(*(int *)(param_1 + 0x90) + 8),
                              *(undefined4 *)(*(int *)(param_1 + 0x90) + 0xc));
              uVar1 = func_0x0093eff8(iVar2);
              iVar5 = *piVar6;
              uVar4 = func_0x00972a98(iVar5);
              func_0x0185c90c(&iStack_12c,aiStack_128 + 3);
              iVar3 = iRam00cd23a8 + 0xcd2242;
              func_0x0097b518(iVar5,uVar1,uRam00cd23b0,iVar3,uVar4,iRam00cd23ac + 0xcd2246,
                              iStack_12c,iVar3,iVar3,iVar3,iVar3,iVar3);
              iVar3 = *(int *)(iVar7 + iRam00cd23b4);
              if ((iStack_12c + -0xc != iVar3) &&
                 (iVar5 = func_0x018858cc(iStack_12c + -4,0xffffffff), iVar5 < 1)) {
                func_0x01871148(iStack_12c + -0xc,auStack_130);
              }
              func_0x00977c34(*piVar6,4,0);
              aiStack_f4[0] = *(int *)(iVar7 + iRam00cd23b8);
              aiStack_128[0] = aiStack_f4[0] + 0xc;
              aiStack_128[2] = aiStack_f4[0] + 0x20;
              aiStack_f4[0] = aiStack_f4[0] + 0x34;
              aiStack_128[3] = *(int *)(iVar7 + iRam00cd23bc) + 8;
              if ((iStack_f8 + -0xc != iVar3) &&
                 (iVar3 = func_0x018858cc(iStack_f8 + -4,0xffffffff), iVar3 < 1)) {
                func_0x01871148(iStack_f8 + -0xc,&iStack_12c);
              }
              aiStack_128[3] = *(int *)(iVar7 + iRam00cd23c0) + 8;
              func_0x01857af0(auStack_100);
              iVar3 = *(int *)(iVar7 + iRam00cd23c4);
              *(undefined4 *)((intptr_t)aiStack_128 + *(int *)(*(int *)(iVar3 + 4) + -0xc)) =
                   *(undefined4 *)(iVar3 + 0x18);
              aiStack_128[2] = *(int *)(iVar3 + 0x10);
              *(undefined4 *)((intptr_t)(aiStack_128 + 2) + *(int *)(aiStack_128[2] + -0xc)) =
                   *(undefined4 *)(iVar3 + 0x14);
              aiStack_128[0] = *(int *)(iVar3 + 8);
              *(undefined4 *)((intptr_t)aiStack_128 + *(int *)(aiStack_128[0] + -0xc)) =
                   *(undefined4 *)(iVar3 + 0xc);
              aiStack_f4[0] = *(int *)(iVar7 + iRam00cd23c8) + 8;
              func_0x01845910(aiStack_f4);
            }
          }
          else {
            func_0x00ec2be0(iVar3,0);
            func_0x00cd88b0(*(undefined4 *)(iVar2 + 0x70),0x4f);
            uVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
            iVar3 = func_0x00d668b0(uVar1,*(undefined4 *)(param_1 + 0x21c));
            if (iVar3 != 0) {
              func_0x00642448(aiStack_128,iRam00cd2390 + 0xcd20f6,iRam00cd2394 + 0xcd20f4,
                              *(undefined4 *)(iVar3 + 0x1c4));
              func_0x00cd80b8(*(undefined4 *)(iVar3 + 0x70),iRam00cd2398 + 0xcd2102);
              func_0x00cd807c(*(undefined4 *)(iVar3 + 0x70),aiStack_128,0,1);
            }
            if (**(int **)(iVar7 + iRam00cd239c) != 0) {
              func_0x0096e654(**(int **)(iVar7 + iRam00cd239c),0,0,0);
            }
            func_0x00ccfc2c(param_1,iVar2);
          }
        }
        *(undefined1 *)(*(int *)(iVar2 + 0x70) + 0x146) = 1;
        uVar9 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
        uVar1 = (uintptr_t)((ulonglong)uVar9 >> 0x20);
        if ((intptr_t)uVar9 == 0) {
          func_0x00cc811c(*(undefined4 *)(iVar2 + 0xb0),0x48,1,0);
          func_0x00cc7a7c(*(undefined4 *)(iVar2 + 0xb0),0x48,
                          2 - (uintptr_t)(*(char *)(param_1 + 0x1d8) == '\0'),0xffffffff,0);
          uVar1 = extraout_r1_00;
        }
      }
    }
  }
  func_0x00d5876c(param_1,uVar1,param_3,param_4,param_5,(uintptr_t)param_6);
  if ((*(int *)(param_1 + 0xa8) != 0) &&
     (iVar7 = func_0x018414c4(*(int *)(param_1 + 0xa8),*(undefined4 *)(iVar7 + iRam00cd23a0),
                              *(undefined4 *)(iVar7 + iRam00cd23a4),0), iVar7 != 0)) {
    if (((intptr_t)param_4 < 1) && ((param_4 != 0 || (param_3 == 0)))) {
      func_0x00ccd2e4(iVar7);
    }
    else {
      piVar6 = *(int **)(param_1 + 0x1b8);
      if (piVar6 != (int *)0x0) {
        func_0x00e5c360(piVar6 + 5,0,0,0);
        (**(code **)(*piVar6 + 0x44))(piVar6);
      }
      func_0x00ccd43c(iVar7);
    }
  }
  return;
}



