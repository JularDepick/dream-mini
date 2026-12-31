/* class: ClientActorImpulse */
#include "gen/game/ClientActorImpulse.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_CullResult.h"
#include "gen/th_abi.h"
#include "gen/fullrt.h"

static int32_t iTiClientActor = 0; /* 原库 GOT 槽 0x01bb68b8, typeinfo for ClientActor */
static int32_t iTiClientPlayer = 0; /* 原库 GOT 槽 0x01bb6900, typeinfo for ClientPlayer */

// ---- ClientActorImpulse @ 00d613a8 ----
ClientActorImpulse::ClientActorImpulse()
{
  // 原库 ClientActorProjectile::ClientActorProjectile() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f0240_u32 = 0x78U;
  f0244_u32 = 0;
}

// ---- ~ClientActorImpulse @ 00d60b4c ----
ClientActorImpulse::~ClientActorImpulse()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ClientActorProjectile::~ClientActorProjectile();
  return;
}

void ClientActorImpulse::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActorProjectile::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ClientActorImpulse::load(uintptr_t p1, int n2)
{
  ClientActorProjectile::load(p1, n2);
}

void ClientActorImpulse::tick()
{
  /* 原库 0x00d61e18: 先跑 ClientActorProjectile::tick, 再对 +0x90 对象取虚槽 vt[2] (+0x08);
     结果非零直接返回, 否则调 getShootingPlayer() 并把 +0x240 计数减一, 减前为 0 时 setNeedClear(0). */
  ClientActorProjectile::tick();
  uintptr_t const owner = rbGetPtrSlot(*thAt<0x90, uint32_t>(this));
  if ((*(uintptr_t (*)(uintptr_t))(*(uintptr_t *)owner + thVSlot<0x8>()))(owner) != 0) {
    return;
  }
  getShootingPlayer();
  uint32_t const old = *thAt<0x240, uint32_t>(this);
  *thAt<0x240, uint32_t>(this) = old - 1;
  if (old != 0) {
    return;
  }
  setNeedClear(0);
}

void ClientActorImpulse::update(float)
{
  ClientActorProjectile::update(0.0f);
}

// ---- onCollideWithPlayer @ 00d61cd0 ----
void ClientActorImpulse::onCollideWithPlayer(ClientPlayer *arg1)
{
  // ClientPlayer 在 types.h 里只有前置声明, 其 +0xe0/+0xe4 两个整数按原库偏移读取.
  if ((arg1 != 0) &&
     ((*(int *)((char *)arg1 + 0xe0) != *thAt<0x1f8, int>(this) ||
       (*(int *)((char *)arg1 + 0xe4) != *thAt<0x1fc, int>(this))) ||
      (1 < *thAt<0x244, int>(this)))) {
    onAttackActor((ClientActor *)arg1);
  }
  return;
}

// ---- onCull @ 00d61384
void ClientActorImpulse::onCull(Ogre::CullResult *arg1, Ogre::CullFrustum *arg2)
{
  // 原库读自身 +0x1f4 的渲染对象槽, 非空时以场景参数 +0x224 的 GameScene 登记到剔除结果
  // (旗标 2, 末实参空).
  if (rbGetPtrSlot(*thAt<0x1f4, uint32_t>(this)) != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uintptr_t *)((char *)arg1 + 0x224),
                        (Ogre::RenderableObject *)rbGetPtrSlot(*thAt<0x1f4, uint32_t>(this)), 2, nullptr);
  }
  return;
}

void ClientActorImpulse::init(int _a0, ClientActor* _a1)
{
  ClientActorProjectile::init(_a0, reinterpret_cast<uintptr_t>(_a1));
}

// ---- onImpactWithActor @ 00d61cc8
void ClientActorImpulse::onImpactWithActor(ClientActor *arg1)
{
  // 原库只转调 onAttackActor, 反编译体省略了透传实参.
  onAttackActor(arg1);
  return;
}

void ClientActorImpulse::onImpactWithBlock(WCoord const* _a0, int _a1)
{
  ClientActorProjectile::onImpactWithBlock(reinterpret_cast<uintptr_t>(_a0), _a1);
}

// ---- passActor @ 00d60b48
undefined4 ClientActorImpulse::passActor()
{
  return 1;
}

// ---- getShootingPlayer @ 0x00d613d4 ----
undefined4 ClientActorImpulse::getShootingPlayer()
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

undefined4 ClientActorImpulse::onAttackActor(ClientActor* arg1)
{
  if (arg1 != 0) {
    int32_t const target0 =
        *reinterpret_cast<int32_t const *>(reinterpret_cast<char const *>(arg1) + 0xe0);
    int32_t const target1 =
        *reinterpret_cast<int32_t const *>(reinterpret_cast<char const *>(arg1) + 0xe4);
    if (static_cast<int32_t>(f01f8_u32) == target0 &&
        static_cast<int32_t>(f01fc_u32) == target1) {
      if (static_cast<int32_t>(f0244_u32) < 1) return (undefined4)0;
    }
    if (static_cast<int32_t>(f0118_u32) != target0 ||
        static_cast<int32_t>(f011c_u32) != target1) {
      useItemSkill(reinterpret_cast<uintptr_t>(arg1), 0, 0);
      doTrigger();
      onImpactWithActor(arg1);
      setNeedClear(0);
    }
  }
  return (undefined4)0;
}

int * ClientActorImpulse::shootImpulseAuto(int, World*, WCoord const&, Ogre::Vector3 const&, float, float, long long)
{
  return 0;
}

static_assert(sizeof(ClientActorImpulse_layout32) == 648, "sizeof mismatch for ClientActorImpulse");
static_assert(offsetof(ClientActorImpulse_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f01bc_u8) == 444, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f01dc_u8) == 476, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f01f4_ptr) == 500, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, _pad_01bd) == 445, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, _pad_01d8) == 472, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, _pad_01dd) == 477, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, _pad_0200) == 512, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, _pad_0210) == 528, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, _pad_0248) == 584, "offset mismatch");
static_assert(offsetof(ClientActorImpulse_layout32, _pad_0250) == 592, "offset mismatch");
