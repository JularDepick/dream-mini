/* class: ActorFirework */
#include "gen/game/ActorFirework.h"
#include "gen/render/Ogre_CullResult.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/Ogre.h"
#include "gen/game/ActorLocoMotion.h"
#include "gen/game/EffectManager.h"
#include "gen/game/MiniCodeManager.h"
#include "gen/game/WCoord.h"
#include "gen/game/World.h"
#include "gen/fs/FBSave.h"
#include "stubs.h"

typedef uintptr_t (*ui01_Fn)(...);

ActorFirework::ActorFirework()
{
}

// ---- ~ActorFirework @ 0x00cf259c ----
ActorFirework::~ActorFirework()
{
  if (rbGetPtrSlot(f01c4_ptr) != 0) {
    uintptr_t uVar1 = rbGetPtrSlot(f01c4_ptr);
    ((ui01_Fn)(*(uintptr_t *)(uVar1 + 4)))();
  }
  if (rbGetPtrSlot(f01c8_ptr) != 0) {
    uintptr_t uVar2 = rbGetPtrSlot(f01c8_ptr);
    ((ui01_Fn)(*(uintptr_t *)(uVar2 + 4)))();
  }
  ClientActor::~ClientActor();
  return;
}

// ---- save @ 0x00cf32bc ----
void ActorFirework::save(flatbuffers::FlatBufferBuilder& builder)
{
  ClientActor::saveActorCommon((uintptr_t)&builder);
  FBSave::CreateActorFirework(builder, flatbuffers::Offset<FBSave::ActorCommon>(0u),
      (int)f01b8_u32, (int)f01bc_u32, (int)f01c0_u32);
}

// ---- load @ 0x00cf2ad4 ----
void ActorFirework::load(uintptr_t p1, int n2)
{
  /* 原库先取 MiniCodeManager 单例 vt[0] (isEduVersion), 非 0 直接结束; 否则按 flatbuffer 表
     访问: 字段 0 交给 loadActorCommon, 字段 1/2 交给 init, 字段 3 写回 +0x1c0. 原库结束时把 1
     写进 r0, gen 头把 load 登记为 void, 该返回槽不回传. */
  (void)n2;
  MiniCodeManager *const mgr =
      reinterpret_cast<MiniCodeManager *>((uintptr_t)MiniCodeManager::getInstance());
  if (mgr->isEduVersion() != 0) {
    return;
  }
  char *const base = reinterpret_cast<char *>(p1);
  char const *const vt = base - *reinterpret_cast<int32_t const *>(base);
  uint16_t const vtSize = *reinterpret_cast<uint16_t const *>(vt);
  uintptr_t common = 0;
  if (vtSize > 4) {
    uint16_t const off = *reinterpret_cast<uint16_t const *>(vt + 4);
    char const *const field = base + off;
    if (off != 0) {
      common = (uintptr_t)(field + *reinterpret_cast<int32_t const *>(field));
    }
  }
  ClientActor::loadActorCommon(common);
  uint32_t a1 = 0;
  if (vtSize > 6) {
    uint16_t const off = *reinterpret_cast<uint16_t const *>(vt + 6);
    if (off != 0) {
      a1 = *reinterpret_cast<uint32_t const *>(base + off);
    }
  }
  uint32_t a2 = 0;
  if (vtSize > 8) {
    uint16_t const off = *reinterpret_cast<uint16_t const *>(vt + 8);
    if (off != 0) {
      a2 = *reinterpret_cast<uint32_t const *>(base + off);
    }
  }
  init((int)a1, (int)a2);
  uint32_t delay = 0;
  if (vtSize > 0xa) {
    uint16_t const off = *reinterpret_cast<uint16_t const *>(vt + 0xa);
    if (off != 0) {
      delay = *reinterpret_cast<uint32_t const *>(base + off);
    }
  }
  f01c0_u32 = delay;
}

// ---- tick @ 0x00cf30c4 ----
void ActorFirework::tick()
{
  /* 原库先转 +0xa8 运动器的虚槽 vt[3] (tick), 再在 +0x1c0 计数为正且 +0x18 为负时递减,
     减到 0 时直接调 onExplode(). */
  reinterpret_cast<ActorLocoMotion *>((uintptr_t)f00a8_ptr)->tick();
  if (((int32_t)f01c0_u32 > 0) && ((int32_t)f0018_u32 < 0)) {
    if (--f01c0_u32 == 0) {
      onExplode();
    }
  }
}

void ActorFirework::update(float)
{
  ClientActor::update(0.0f);
}

// ---- needWalkEffects @ 00cf242c
undefined4 ActorFirework::needWalkEffects()
{
  return 0;
}

// ---- canBeCollidedWith @ 00cf2430
undefined4 ActorFirework::canBeCollidedWith()
{
  return ((uint32_t)((*(unsigned int *)((char *)thAt<0x18>(this)))) >> (uint32_t)(0x1f));
}



// ---- onCull @ 00cf25ec ----
void ActorFirework::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum*)
{
  uintptr_t const e1c4 = *thAt<0x1c4, uintptr_t>(this);
  if (e1c4 != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                        (Ogre::RenderableObject *)e1c4, 2, nullptr);
  }
  uintptr_t const e1c8 = *thAt<0x1c8, uintptr_t>(this);
  if (e1c8 != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                        (Ogre::RenderableObject *)e1c8, 2, nullptr);
  }
  return;
}

// ---- onDie @ 0x00cf3460 ----
void ActorFirework::onDie()
{
  /* 原库 +0x1b8 不等于 5 时只转基类 onDie; 等于 5 时取 +0x90 世界对象的 vt[8] 拿到音效管理器,
     以自身位置为声源播 "misc.balloon": 音量 1.0f, 音调 rand*0.4f+0.8f, 参数 3 与 -1. */
  if ((int32_t)f01b8_u32 != 5) {
    ClientActor::onDie();
    return;
  }
  World *const world = reinterpret_cast<World *>((uintptr_t)f0090_ptr);
  EffectManager *const mgr = reinterpret_cast<EffectManager *>((uintptr_t)world->getEffectMgr());
  WCoord const &pos =
      *reinterpret_cast<WCoord const *>(static_cast<uintptr_t>(getPosition()));
  uint32_t const volumeBits = 0x3f800000u;
  uint32_t const rateBits = (uint32_t)__aeabi_fadd(
      (int32_t)__aeabi_fmul((int32_t)GenRandomFloat(), (int32_t)0x3ecccccd), (int32_t)0x3f4ccccd);
  mgr->playSound(pos, "misc.balloon", *reinterpret_cast<float const *>(&volumeBits),
                 *reinterpret_cast<float const *>(&rateBits), 3, -1);
}

// ---- getObjType @ 00cf2428
int ActorFirework::getObjType()
{
  return 0x14;
}

int ActorFirework::create(World*, WCoord const&, int, int)
{
  return (int)0;
}

undefined4 ActorFirework::init(int, int)
{
  return (undefined4)0;
}

undefined4 ActorFirework::onExplode()
{
  return (undefined4)0x14;
}

static_assert(sizeof(ActorFirework_layout32) == 460, "sizeof mismatch for ActorFirework");
static_assert(offsetof(ActorFirework_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, f01c4_ptr) == 452, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, f01c8_ptr) == 456, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorFirework_layout32, _pad_00b4) == 180, "offset mismatch");
