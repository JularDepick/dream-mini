/* class: ActorFlySnakeGod */
#include "gen/game/ActorFlySnakeGod.h"
#include "game/ClientPlayer.h"
#include "game/World.h"
#include "stubs.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/ChunkViewer.h"
#include "gen/game/GameEventQue.h"
#include "gen/game/ActorLiving.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/WCoord.h"
#include "gen/game/EffectManager.h"
#include <math.h>

#include "stubs.h"
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static inline uintptr_t VectorGetElement(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void VectorMultiplyAccumulate(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){}
static inline uintptr_t VectorAdd(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void SatQ(uintptr_t a,uintptr_t b,uintptr_t c){}
static inline void HintPreloadData(uintptr_t x){}
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cf4e4c(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x00997d2c(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x00cf1890(...);
extern "C" int func_0x00d67180(...);
extern "C" int func_0x00d6718c(...);
extern "C" int func_0x00d680d8(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00cf51ac = 0;
static uintptr_t uRam00cf51b0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cf3924(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00680bd4(...);
extern "C" int func_0x0069f4a0(...);
extern "C" int func_0x009945d4(...);
extern "C" int func_0x00ad6298(...);
extern "C" int func_0x00cc11e8(...);
extern "C" int func_0x00cc6284(...);
extern "C" int func_0x00cd3fd0(...);
extern "C" int func_0x00cdafe4(...);
extern "C" int func_0x00d4d4d4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00cf3ad8 = 0;
static uintptr_t iRam00cf3ae4 = 0;
static uintptr_t uRam00cf3adc = 0;
static uintptr_t uRam00cf3ae0 = 0;
static uintptr_t uRam00cf3ae8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cf3c90(int param_1 = 0);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x00d04248(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
static uintptr_t uRam00cf3e00 = 0;
static uintptr_t uRam00cf3e04 = 0;
static uintptr_t uRam00cf3e08 = 0;
static uintptr_t uRam00cf3e0c = 0;

ActorFlySnakeGod::ActorFlySnakeGod()
{
}

// ---- ~ActorFlySnakeGod @ 0x00cf3504 ----
ActorFlySnakeGod::~ActorFlySnakeGod()
{
  GameEventQue *pq = rbPtrCast<GameEventQue>(f025c_ptr);
  if (pq != 0) {
    pq->postBossState((int)f0258_u32, -1);
  }
  ((ChunkViewer *)((char *)thAt<0x84>(this)))->~ChunkViewer();
  return;
}

void ActorFlySnakeGod::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ActorFlySnakeGod::load(uintptr_t p1, int n2)
{
  ClientActor::load(p1, n2);
}

void ActorFlySnakeGod::tick()
{
  ClientLiving::tick();
}

undefined4 ActorFlySnakeGod::attackedFrom(OneAttackData&, ClientActor*)
{
  return (undefined4)0;
}

void ActorFlySnakeGod::onDie()
{
  ClientActor::onDie();
}

// ---- getObjType @ 00cf34c8
int ActorFlySnakeGod::getObjType()
{
  return 0x44;
}

void ActorFlySnakeGod::saveBossData(WorldBossData* a2)
{
  uint32_t *const out = reinterpret_cast<uint32_t *>(a2);
  out[0] = **(uint32_t **)rbGetPtrSlot(f025c_ptr);
  out[2] = f022c_u32;
  out[1] = *(uint32_t const *)((uintptr_t)rbGetPtrSlot(f00b0_ptr) + 8);
  out[3] = f0278_u32;
  out[4] = f027c_u32;
  out[5] = f0280_u32;
}

void ActorFlySnakeGod::loadBossData(WorldBossData* data)
{
  /* 0x00cf35d4: 依次恢复 +0xb0 对象 +8、+0x22c 与 +0x278/+0x27c/+0x280 三个坐标槽,
     最后生成 0..360 度随机角并经 +0xa8 对象虚槽 5 下发. */
  uint32_t const *const in = reinterpret_cast<uint32_t const *>(data);
  uintptr_t const pb = rbGetPtrSlot(f00b0_ptr);
  *reinterpret_cast<uint32_t *>(pb + 8) = in[1];
  *thAt<0x22c, uint32_t>(this) = in[2];
  *thAt<0x278, uint32_t>(this) = in[3];
  *thAt<0x27c, uint32_t>(this) = in[4];
  *thAt<0x280, uint32_t>(this) = in[5];
  uintptr_t const obj = rbGetPtrSlot(f00a8_ptr);
  uintptr_t const fn = *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(obj) + 0x14);
  float const angle = rb_asf(static_cast<uint32_t>(GenRandomFloat())) * 360.0f;
  reinterpret_cast<void (*)(uintptr_t, uintptr_t, float, uint32_t)>(fn)(
      obj, static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(thAt<0x278>(this))), angle, 0);
}

// ---- getBlockPathWeight @ 00cf3500
undefined4 ActorFlySnakeGod::getBlockPathWeight(WCoord const& arg1)
{
  return 0;
}

// ---- addAtkNum @ 00cf3c1c
void ActorFlySnakeGod::addAtkNum(int arg1)
{
  f0258_u32 = (arg1 + ((int32_t)f0258_u32));
  return;
}

void ActorFlySnakeGod::atkActor(ClientActor* target)
{
  uintptr_t path = *thAt<0xbc, uintptr_t>(this);
  if (path != 0) {
    reinterpret_cast<NavigationPath *>(path)->clearPathEntity();
  }
  ClientActor::setToAttackTarget((uintptr_t)target);
  setStatus((FlySnakeGodStatus)6);
  return;
}

undefined4 ActorFlySnakeGod::atkDis(ClientActor*)
{
  return (undefined4)0;
}

undefined4 ActorFlySnakeGod::attackAndCollideActors(_cg_tmpl_std_vector_ClientActor_std_allocator_ClientActor&)
{
  return (undefined4)0;
}

undefined4 ActorFlySnakeGod::clearAtkTarget()
{
  /* 原库清掉攻击目标与寻路, 再按目标坐标向寻路要路径: 拿不到路径时状态置 3,
     拿到则用速度的 1.5 倍调寻路并置状态 4. */
  setToAttackTarget(0);
  setAtkingTarget(0);
  NavigationPath *const nav =
      reinterpret_cast<NavigationPath *>(static_cast<uintptr_t>(f00bc_u32));
  nav->clearPathEntity();
  const uintptr_t path = reinterpret_cast<uintptr_t>(
      nav->getPathTo(static_cast<int>(f0278_u32), static_cast<int>(f027c_u32),
                     static_cast<int>(f0280_u32), -1, -1));
  if (path == 0) {
    setStatus(static_cast<FlySnakeGodStatus>(3));
  } else {
    nav->tryMoveTo(static_cast<int>(f0278_u32), static_cast<int>(f027c_u32),
                   static_cast<int>(f0280_u32), f0260_f32 * 1.5f, -1, -1, false);
    setStatus(static_cast<FlySnakeGodStatus>(4));
  }
  return (undefined4)0;
}

undefined4 ActorFlySnakeGod::destroyBlocksInBox(CollideAABB const&)
{
  return (undefined4)0;
}

undefined4 ActorFlySnakeGod::findRandTargetBlock(WCoord&, WCoord const*, int)
{
  return (undefined4)0;
}
int * ActorFlySnakeGod::getAtkActor()
{
  // 原库虚槽 ClientActor vt[45] +0xb4 -> bool isDead().
  ClientActor* target = reinterpret_cast<ClientActor*>((uintptr_t)reinterpret_cast<ClientActor*>((uintptr_t)this)->getToAttackTarget());
  if (target == 0) {
    target = reinterpret_cast<ClientActor*>((uintptr_t)this->getAtkingTarget());
  }
  if ((target == 0) ||
      (((uint8_t (*)(void *))(*(uintptr_t *)(*(uintptr_t *)target + thVSlot<0xb4>())))((void *)target) != 0) ||
      (*thAt<0x18, int32_t>(target) >= 0)) {
    return 0;
  }
  return (int*)target;
}

// ---- getSkillCollideBox @ 0x00cf40a0
void ActorFlySnakeGod::getSkillCollideBox(CollideAABB& a1)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0xA8, uint32_t>(this))) + thVSlot<0x18>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0xA8, uint32_t>(this))));
  *(uint32_t *)(uintptr_t)((uintptr_t)&(a1)) = (*(uint32_t *)(uintptr_t)((uintptr_t)&(a1)) - 0x64);
  *(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0xC) = (*(uint32_t *)((uintptr_t)((uintptr_t)&(a1)) + 0xC) + 0xC8);
  return;
}

void ActorFlySnakeGod::init(int arg0)
{
  auto_00cf3924((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

bool ActorFlySnakeGod::isActorInRange(WCoord const&, WCoord const&, int, int, int)
{
  return (bool)0;
}

char ActorFlySnakeGod::isBig()
{
  return (char)0;
}

void // ---- readyAttack @ 0x00cf51b4 ----
ActorFlySnakeGod::readyAttack()
{
  if ((int32_t)(*thAt<0x258, uint32_t>(this)) == 5) {
    *thAt<0x258, uint32_t>(this) = 0;
    int32_t const r = (int32_t)GenRandomInt(2);
    if (r < 1) {
      *thAt<0x250, uint32_t>(this) = 1;
      tryWildWindSkill();
    }
    else {
      *thAt<0x250, uint32_t>(this) = 2;
      trySprintSkill();
    }
  }
  else {
    addAtkNum(1);
    uintptr_t const target = (uintptr_t)getAtkActor();
    shootPoisonBall(reinterpret_cast<ClientActor *>((uintptr_t)target));
  }
}

// ---- readyFly @ 0x00cf42c0 ----
void ActorFlySnakeGod::readyFly(float arg1, float arg2)
{
  uintptr_t uVar1 = rbGetPtrSlot(f00a8_ptr);
  if (uVar1 != 0) {
    (*(uint32_t *)((char *)uVar1 + 0x80)) = rb_fb(arg1 * arg2);
  }
  setStatus((FlySnakeGodStatus)7);
  return;
}

int * ActorFlySnakeGod::selectCanAtkPlayer()
{
  return 0;
}

int * ActorFlySnakeGod::selectNearPlayer(WCoord const&, int, int, ClientPlayer*)
{
  return 0;
}

void // ---- setSpawnPoint @ 0x00cf3bc0 ----
ActorFlySnakeGod::setSpawnPoint(WCoord const& a1)
{
  int32_t const *p = reinterpret_cast<int32_t const *>((const void *)&a1);
  *thAt<0x278, uint32_t>(this) = (uint32_t)(p[0] * 100 + 0x32);
  *thAt<0x27c, uint32_t>(this) = (uint32_t)(p[1] * 100);
  *thAt<0x280, uint32_t>(this) = (uint32_t)(p[2] * 100 + 0x32);
}

void ActorFlySnakeGod::setStatus(FlySnakeGodStatus arg1)
{
  if ((((int32_t)f0254_u32) != arg1))
  {
    f0254_u32 = arg1;
    f0240_u32 = 0;
    f0274_u32 = 0;
  }
  return;
}

void ActorFlySnakeGod::shootPoisonBall(ClientActor* arg0)
{
  auto_00cf4e4c((int *)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void ActorFlySnakeGod::sprintSkill()
{
  auto_00cf3c90((int)((uintptr_t)this));
}

// ---- trySprintSkill @ 0x00cf45c8 ----
void ActorFlySnakeGod::trySprintSkill()
{
  /* 原库: 取攻击目标, 把目标坐标记录到 +0x284/288/28c; 向寻路要路径, 无路置状态 6;
     有路则按目标与自身距离是否超过 1200.0f 分流: 近则 readyFly(6.0f,20.0f),
     远则 clearPathEntity 后 tryMoveTo 并置状态 5. 无目标时回查 getAtkingTarget. */
  uint32_t target = getToAttackTarget();
  if (target == 0) {
    if (getAtkingTarget() == 0) {
      clearAtkTarget();
    }
    return;
  }
  ClientActor *const tp = reinterpret_cast<ClientActor *>(static_cast<uintptr_t>(target));
  int32_t const *const tpos = reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(tp->getPosition()));
  *thAt<0x284, uint32_t>(this) = static_cast<uint32_t>(tpos[0]);
  *thAt<0x288, uint32_t>(this) = static_cast<uint32_t>(tpos[1]);
  *thAt<0x28c, uint32_t>(this) = static_cast<uint32_t>(tpos[2]);
  NavigationPath *const nav = reinterpret_cast<NavigationPath *>(static_cast<uintptr_t>(f00bc_u32));
  uintptr_t path = reinterpret_cast<uintptr_t>(nav->getPathTo(
      static_cast<int>(f0284_u32), static_cast<int>(f0288_u32),
      static_cast<int>(f028c_u32), -1, -1));
  if (path == 0) {
    setStatus(static_cast<FlySnakeGodStatus>(6));
    return;
  }
  int32_t const *const mpos = reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(getPosition()));
  int32_t const dx = tpos[0] - mpos[0];
  int32_t const dy = tpos[1] - mpos[1];
  int32_t const dz = tpos[2] - mpos[2];
  float const dist = sqrtf(static_cast<float>(dx * dx + dy * dy + dz * dz));
  if (dist <= 1200.0f) {
    readyFly(6.0f, 20.0f);
    return;
  }
  nav->clearPathEntity();
  nav->tryMoveTo(static_cast<int>(f0284_u32), static_cast<int>(f0288_u32),
                 static_cast<int>(f028c_u32), f0260_f32, -1, -1, false);
  setStatus(static_cast<FlySnakeGodStatus>(5));
}

// ---- tryWildWindSkill @ 0x00cf42dc ----
void ActorFlySnakeGod::tryWildWindSkill()
{
  readyFly(6.0f, 20.0f);
  return;
}

// ---- wildWindSkill @ 0x00cf3c2c ----
void ActorFlySnakeGod::wildWindSkill()
{
  WCoord const *const cur = reinterpret_cast<WCoord const *>(static_cast<uintptr_t>(getPosition()));
  *thAt<0x290, uint32_t>(this) = static_cast<uint32_t>(cur->x);
  *thAt<0x294, uint32_t>(this) = static_cast<uint32_t>(cur->y);
  *thAt<0x298, uint32_t>(this) = static_cast<uint32_t>(cur->z);
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0090_ptr));
  EffectManager *const em = (world == 0)
      ? 0
      : reinterpret_cast<EffectManager *>(static_cast<uintptr_t>(world->getEffectMgr()));
  WCoord const *const pos = reinterpret_cast<WCoord const *>(static_cast<uintptr_t>(getPosition()));
  if (em != 0) {
    em->playSound(*pos, "ent.3878.flap", 1.0f, 1.0f, 3, -1);
  }
  playAnim(0x33, false, 0x7f);
}

static_assert(sizeof(ActorFlySnakeGod_layout32) == 732, "sizeof mismatch for ActorFlySnakeGod");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f00b0_ptr) == 176, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f025c_ptr) == 604, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0260_f32) == 608, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f026c_u32) == 620, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0278_u32) == 632, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f027c_u32) == 636, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f028c_u32) == 652, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, f0298_u32) == 664, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, _pad_0084) == 132, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, _pad_00b8) == 184, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, _pad_00c0) == 192, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, _pad_01a4) == 420, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, _pad_0264) == 612, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, _pad_029c) == 668, "offset mismatch");
static_assert(offsetof(ActorFlySnakeGod_layout32, _pad_02ac) == 684, "offset mismatch");


static void auto_00cf3c90(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar1 = (int *)func_0x00d4fd6c();
  iVar11 = *piVar1;
  iVar7 = *(int *)(param_1 + 0x284);
  piVar1 = (int *)func_0x00d4fd6c(param_1);
  iVar2 = *piVar1;
  iVar8 = *(int *)(param_1 + 0x284);
  iVar3 = func_0x00d4fd6c(param_1);
  iVar10 = *(int *)(iVar3 + 8);
  iVar9 = *(int *)(param_1 + 0x28c);
  iVar3 = func_0x00d4fd6c(param_1);
  func_0x01885094((iVar11 - iVar7) * (iVar2 - iVar8) +
                  (*(int *)(iVar3 + 8) - *(int *)(param_1 + 0x28c)) * (iVar10 - iVar9));
  uVar4 = func_0x00642544();
  uVar4 = func_0x018852d8(uVar4,uRam00cf3e00);
  piVar1 = (int *)func_0x00d4fd6c(param_1);
  uVar5 = func_0x01885094(*(int *)(param_1 + 0x288) - piVar1[1]);
  uVar6 = func_0x01885094(*(int *)(param_1 + 0x28c) - piVar1[2]);
  uStack_2c = func_0x01885094(*(int *)(param_1 + 0x284) - *piVar1);
  uStack_28 = uVar5;
  uStack_24 = uVar6;
  func_0x00997c7c(&uStack_34,&uStack_30);
  func_0x00d04248(*(undefined4 *)(param_1 + 0xa8),uStack_30,uStack_34);
  func_0x01885140(uStack_34,uRam00cf3e04);
  uVar12 = func_0x01884718();
  uVar13 = func_0x0064255c();
  uVar12 = func_0x00642568((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
  iVar3 = *(int *)(param_1 + 0x288);
  iVar2 = func_0x00d4fd6c(param_1);
  uVar5 = func_0x01885094(iVar3 - *(int *)(iVar2 + 4));
  uVar5 = func_0x01885140(uVar5,uRam00cf3e08);
  uVar5 = func_0x018852d8(uVar5,uRam00cf3e00);
  uVar5 = func_0x018852d8(uVar5,uRam00cf3e0c);
  *(undefined4 *)(param_1 + 0x26c) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x80) = uVar5;
  iVar3 = *(int *)(param_1 + 0xa8);
  iVar2 = func_0x01884e50((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20));
  uVar5 = func_0x01885140(iVar2 + -0x80000000,uRam00cf3e08);
  uVar5 = func_0x01885140(uVar5,uVar4);
  *(undefined4 *)(iVar3 + 0x7c) = uVar5;
  iVar3 = *(int *)(param_1 + 0xa8);
  iVar2 = func_0x01884e50((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
  uVar5 = func_0x01885140(iVar2 + -0x80000000,uRam00cf3e08);
  uVar4 = func_0x01885140(uVar5,uVar4);
  *(undefined4 *)(iVar3 + 0x84) = uVar4;
  *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0xb6) = 1;
  *(undefined4 *)(param_1 + 0x270) = 5;
  return;
}





static void auto_00cf3924(int param_1, undefined4 param_2){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar1 = func_0x00ad6298(**(undefined4 **)(iRam00cf3ad8 + 0xcf3936),param_2,0);
  *(int *)(param_1 + 0x25c) = iVar1;
  uVar2 = uRam00cf3adc;
  *(int *)(param_1 + 0x230) = *(int *)(iVar1 + 0x140) * 100;
  *(undefined4 *)(param_1 + 0x234) = uRam00cf3ae0;
  func_0x01885140(*(undefined4 *)(iVar1 + 0x144),uVar2);
  uVar2 = func_0x0188556c();
  *(undefined4 *)(param_1 + 0x238) = uVar2;
  *(undefined4 *)(param_1 + 0x23c) = 0x4b0;
  uVar2 = func_0x01843798(0x40);
  func_0x009945d4(uVar2,param_1);
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  iVar3 = func_0x01843798(0x11c);
  func_0x0069f4a0(iVar3,param_1);
  *(int *)(param_1 + 0xa8) = iVar3;
  iVar1 = iRam00cf3ae4;
  iVar7 = *(int *)(param_1 + 0x25c);
  uVar6 = *(undefined4 *)(iVar7 + iRam00cf3ae4);
  uVar2 = func_0x01885094(*(undefined4 *)(iVar7 + 300));
  func_0x01885140(uVar6,uVar2);
  uVar2 = func_0x0188556c();
  uVar4 = func_0x01885094(*(undefined4 *)(iVar7 + 0x128));
  func_0x01885140(uVar4,uVar6);
  uVar4 = func_0x0188556c();
  *(undefined4 *)(iVar3 + 0x24) = uVar2;
  *(undefined4 *)(iVar3 + 0x28) = uVar4;
  iVar7 = *(int *)(param_1 + 0xa8);
  iVar3 = *(int *)(param_1 + 0x25c);
  uVar2 = func_0x01885094(*(undefined4 *)(iVar3 + 0x138));
  uVar8 = *(undefined4 *)(iVar3 + iVar1);
  func_0x01885140(uVar8,uVar2);
  uVar2 = func_0x0188556c();
  uVar4 = func_0x01885094(*(undefined4 *)(iVar3 + 0x13c));
  func_0x01885140(uVar8,uVar4);
  uVar4 = func_0x0188556c();
  uVar6 = func_0x01885094(*(undefined4 *)(iVar3 + 0x134));
  func_0x01885140(uVar6,uVar8);
  uVar6 = func_0x0188556c();
  *(undefined4 *)(iVar7 + 0x30) = uVar2;
  *(undefined4 *)(iVar7 + 0x34) = uVar6;
  *(undefined4 *)(iVar7 + 0x38) = uVar4;
  piVar5 = (int *)func_0x01843798(0xb8);
  func_0x00cc6284(piVar5,param_1);
  (**(code **)(*piVar5 + 0x68))(piVar5,*(undefined4 *)(param_1 + 0x25c));
  func_0x00cc11e8(piVar5,4,1);
  func_0x00cc11e8(piVar5,3,1);
  piVar5[5] = 2;
  *(int **)(param_1 + 0xb0) = piVar5;
  uVar2 = func_0x01843798(0x28);
  func_0x00d4d4d4(uVar2,param_1);
  *(undefined4 *)(param_1 + 0xac) = uVar2;
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 8) = uRam00cf3ae8;
  uVar2 = func_0x01843798(0x31c);
  func_0x00cdafe4(uVar2,param_1);
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  func_0x00680bd4(uVar2,*(undefined4 *)(param_1 + 0x25c),0);
  func_0x00cd3fd0(*(undefined4 *)(param_1 + 0x70),1);
  return;
}





static void auto_00cf4e4c(int *param_1, int param_2){
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iStack_b0;
  undefined4 *puStack_ac;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [12];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  puStack_98 = (undefined4 *)0x0;
  puStack_94 = (undefined4 *)0x0;
  puStack_90 = (undefined4 *)0x0;
  iStack_a4 = param_2;
  if (param_2 == 0) {
    uVar13 = 0;
    while( true ) {
      (**(code **)(*(int *)param_1[0x24] + 0xa8))();
      uVar7 = func_0x00d67180();
      if (uVar7 <= uVar13) break;
      uVar4 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
      piVar2 = (int *)func_0x00d6718c(uVar4,uVar13);
      iVar1 = (**(code **)(*piVar2 + 0xb4))();
      if (iVar1 == 0) {
        piVar3 = (int *)func_0x00d4fd6c(piVar2);
        piVar8 = (int *)func_0x00d4fd6c(param_1);
        func_0x01885094((*piVar3 - *piVar8) * (*piVar3 - *piVar8) +
                        (piVar3[1] - piVar8[1]) * (piVar3[1] - piVar8[1]) +
                        (piVar3[2] - piVar8[2]) * (piVar3[2] - piVar8[2]));
        uVar4 = func_0x00642544();
        uVar5 = func_0x01885094(param_1[0x8e] * 100);
        iVar1 = func_0x01885520(uVar5,uVar4);
        if (iVar1 == 0) goto code_r0x00cf505c;
        if (puStack_94 == puStack_90) {
          iVar1 = (intptr_t)puStack_94 - (intptr_t)puStack_98;
          uVar7 = iVar1 >> 2;
          if (uVar7 == 0) {
            iStack_b0 = 4;
code_r0x00cf50fe:
            puVar9 = (undefined4 *)func_0x01843798(iStack_b0);
            iVar1 = (intptr_t)puStack_94 - (intptr_t)puStack_98;
            puStack_ac = puVar9 + 1;
          }
          else {
            uVar11 = uVar7 * 2;
            if ((uVar11 < uVar7) || (uRam00cf51b0 < uVar11)) {
              iStack_b0 = -4;
              goto code_r0x00cf50fe;
            }
            iStack_b0 = uVar7 << 3;
            if (uVar11 != 0) goto code_r0x00cf50fe;
            puStack_ac = (undefined4 *)&UndefinedInstruction;
            puVar9 = (undefined4 *)0x0;
          }
          if ((undefined4 *)(iVar1 + (intptr_t)puVar9) != (undefined4 *)0x0) {
            *(undefined4 *)(iVar1 + (intptr_t)puVar9) = (undefined4)(uintptr_t)(piVar2);
          }
          puVar10 = puStack_94;
          if (puStack_98 != puStack_94) {
            puVar10 = puVar9;
            puVar12 = puStack_98;
            do {
              if (puVar10 != (undefined4 *)0x0) {
                *puVar10 = *puVar12;
              }
              puVar12 = puVar12 + 1;
              puVar10 = puVar10 + 1;
            } while (puStack_94 != puVar12);
            puStack_ac = (undefined4 *)
                         (((intptr_t)puStack_94 - (intptr_t)(puStack_98 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar9)
            ;
            puVar10 = puStack_98;
          }
          if (puVar10 != (undefined4 *)0x0) {
            func_0x018414b4();
          }
          uVar13 = uVar13 + 1;
          puStack_94 = puStack_ac;
          puStack_90 = (undefined4 *)(iStack_b0 + (intptr_t)puVar9);
          puStack_98 = puVar9;
        }
        else {
          if (puStack_94 != (undefined4 *)0x0) {
            *puStack_94 = (undefined4)(uintptr_t)(piVar2);
          }
          puStack_94 = puStack_94 + 1;
          uVar13 = uVar13 + 1;
        }
      }
      else {
code_r0x00cf505c:
        uVar13 = uVar13 + 1;
      }
    }
  }
  else {
    func_0x006a7628(&puStack_98,&iStack_a4);
  }
  if (puStack_98 != puStack_94) {
    iVar1 = func_0x00997a98((intptr_t)puStack_94 - (intptr_t)puStack_98 >> 2);
    iStack_a4 = puStack_98[iVar1];
    piVar2 = (int *)func_0x00d4fd6c();
    piVar3 = (int *)func_0x00d4fd6c(param_1);
    uVar4 = func_0x01885094(piVar2[1] - piVar3[1]);
    uVar5 = func_0x01885094(piVar2[2] - piVar3[2]);
    uStack_68 = func_0x01885094(*piVar2 - *piVar3);
    uStack_64 = uVar4;
    uStack_60 = uVar5;
    func_0x00997c7c(&uStack_a0,&uStack_9c,&uStack_68);
    func_0x00d04248(param_1[0x2a],uStack_9c,uStack_a0);
    (**(code **)(*param_1 + 0x2ac))(param_1,2,0,0x7f);
    (**(code **)(**(int **)(param_1[0x1c] + 0x48) + 0x40))
              (&uStack_68,*(int **)(param_1[0x1c] + 0x48),0x69);
    iStack_8c = func_0x0188556c(uStack_38);
    iStack_88 = func_0x0188556c(uStack_34);
    iStack_84 = func_0x0188556c(uStack_30);
    iVar1 = iStack_a4;
    piVar2 = (int *)func_0x00d4fd6c(iStack_a4);
    uVar4 = func_0x01885094((*(int *)(*(int *)(iVar1 + 0xa8) + 0x28) / 2 + piVar2[1]) - iStack_88);
    uVar4 = func_0x01885140(uVar4,0x3fc00000);
    uVar5 = func_0x01885094(piVar2[2] - iStack_84);
    uVar5 = func_0x01885140(uVar5,0x3fc00000);
    uVar6 = func_0x01885094(*piVar2 - iStack_8c);
    uStack_80 = func_0x01885140(uVar6,0x3fc00000);
    uStack_7c = uVar4;
    uStack_78 = uVar5;
    iVar1 = func_0x01843798(0x1e0);
    func_0x00cf1890(iVar1,param_1,&uStack_80,(intptr_t)*(short *)(param_1[0x97] + 0x118));
    func_0x00997d2c(auStack_74,*(undefined4 *)(param_1[0x2a] + 0xc),
                    *(undefined4 *)(param_1[0x2a] + 0x10));
    (**(code **)(**(int **)(iVar1 + 0xa8) + 0x14))
              (*(int **)(iVar1 + 0xa8),&iStack_8c,*(undefined4 *)(param_1[0x2a] + 0xc),
               *(undefined4 *)(param_1[0x2a] + 0x10));
    uVar4 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
    func_0x00d680d8(uVar4,iVar1);
    uVar4 = (**(code **)(*(int *)param_1[0x24] + 0x20))();
    uVar5 = func_0x00d4fd6c(param_1);
    func_0x009a3f54(uVar4,uVar5,iRam00cf51ac + 0xcf5004,0x3f800000,0x3f800000,3,0xffffffff);
  }
  if (puStack_98 != (undefined4 *)0x0) {
    func_0x018414b4();
  }
  return;
}



