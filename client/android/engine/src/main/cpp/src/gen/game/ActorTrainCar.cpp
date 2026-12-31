/* class: ActorTrainCar */
#include "gen/game/ActorTrainCar.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_CullResult.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/ContainerRailKnot.h"
#include "game/g15_globals.h"

ActorTrainCar::ActorTrainCar()
{
}

ActorTrainCar::~ActorTrainCar()
{
}

void ActorTrainCar::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ActorTrainCar::load(uintptr_t p1, int n2)
{
  ClientActor::load(p1, n2);
}

void ActorTrainCar::tick()
{
  ClientActor::tick();
}

void ActorTrainCar::update(float)
{
  ClientActor::update(0.0f);
}

// ---- onCollideWithPlayer @ 00d1b424
void ActorTrainCar::onCollideWithPlayer(ClientPlayer* arg1)
{
  return;
  return;
}

void ActorTrainCar::applyActorCollision(ClientActor*)
{
  return;
}

undefined4 ActorTrainCar::needCheckVisible()
{
  return (undefined4)0;
}

// ---- needWalkEffects @ 00d1b234
undefined4 ActorTrainCar::needWalkEffects()
{
  return 0;
}

// ---- preventActorSpawning @ 00d1b238
undefined4 ActorTrainCar::preventActorSpawning()
{
  return 1;
}

// ---- canBeCollidedWith @ 00d1b23c
undefined4 ActorTrainCar::canBeCollidedWith()
{
  return ((uint32_t)((*(unsigned int *)((char *)thAt<0x18>(this)))) >> (uint32_t)(0x1f));
}



// ---- onCull @ 00d1b63c ----
void ActorTrainCar::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum*)
{
  uintptr_t const e1c0 = *thAt<0x1c0, uintptr_t>(this);
  if (e1c0 != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                        (Ogre::RenderableObject *)e1c0, 2, nullptr);
  }
  return;
}

// ---- canBePushed @ 00d1b244
undefined4 ActorTrainCar::canBePushed()
{
  return 1;
}

void ActorTrainCar::onDie()
{
  return;
}

void ActorTrainCar::moveToPosition(WCoord const&, float, float, int)
{
}

undefined4 ActorTrainCar::interact(ClientPlayer*, bool, bool)
{
  return (undefined4)0;
}

undefined4 ActorTrainCar::canBeRided(ClientPlayer*)
{
  return (undefined4)0;
}

// ---- getObjType @ 00d1b420
int ActorTrainCar::getObjType()
{
  return 6;
}

void ActorTrainCar::playBodyEffect(ACTORBODY_EFFECT)
{
  return;
}

void ActorTrainCar::stopBodyEffect(ACTORBODY_EFFECT)
{
}

undefined4 ActorTrainCar::getRiddenBindRot(ClientActor* a1, Ogre::Quaternion& a2)
{
  uintptr_t const rig = rbGetPtrSlot(*thAt<0xa8, uint32_t>(this));
  if (rig == 0 || *(int32_t const *)(rig + 0x118) < 0) return (undefined4)0;
  uint32_t *const out = reinterpret_cast<uint32_t *>(&a2);
  out[0] = *(uint32_t const *)(rig + 0x100);
  out[1] = *(uint32_t const *)(rig + 0x104);
  out[2] = *(uint32_t const *)(rig + 0x108);
  out[3] = *(uint32_t const *)(rig + 0x10c);
  return (undefined4)1;
}

undefined4 ActorTrainCar::getOnRailState(WCoord&, int&, float&, int&)
{
  return (undefined4)0;
}

// ---- getRiddenChangeFPSView @ 00d1b24c
undefined4 ActorTrainCar::getRiddenChangeFPSView()
{
  return 1;
}

// ---- getNetSyncPeriod @ 00d1b248
undefined4 ActorTrainCar::getNetSyncPeriod()
{
  return 1;
}

// ---- getMinecartType @ 00d1b230
undefined4 ActorTrainCar::getMinecartType()
{
  return 0;
}

undefined4 ActorTrainCar::create(int, World*, int, int, int, float, float, float)
{
  return (undefined4)0;
}

int ActorTrainCar::createConnectTailCar()
{
  return (int)0;
}

undefined4 ActorTrainCar::disconnectFromHeadCar()
{
  return (undefined4)0;
}

undefined4 ActorTrainCar::init(int)
{
  return (undefined4)0;
}

// ---- isHead @ 0x00d1ec98 ----
bool ActorTrainCar::isHead()
{
  return (int)(*thAt<0x1bc, uint32_t>(this) + 0xffffca16u) == 0;
}

undefined4 ActorTrainCar::onSetRailFromPlayerCtrl(WCoord const& a1, int a2, float a3, int a4, float a5, float a6, float a7)
{
  char *const body = reinterpret_cast<char *>(*thAt<0xa8, uintptr_t>(this));
  World *const world = reinterpret_cast<World *>(*thAt<0x90, uintptr_t>(this));
  WorldContainerMgr *const mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(world->getContainerMgr()));
  int const c = mgr->getContainer(a1);
  if (c == 0 ||
      __dynamic_cast(reinterpret_cast<void *>(static_cast<uintptr_t>(c)),
                     *reinterpret_cast<uint32_t *>(&g15TiRailKnotSource),
                     *reinterpret_cast<uint32_t *>(&g15TiRailKnotTarget), 0) == 0) {
    *reinterpret_cast<uint32_t *>(body + 0x114) = 0;
    *reinterpret_cast<uint32_t *>(body + 0x118) = 0xffffffffu;
    *reinterpret_cast<uint32_t *>(body + 0x11c) = 0;
  } else {
    int32_t const *const p = reinterpret_cast<int32_t const *>(&a1);
    *reinterpret_cast<int32_t *>(body + 0x114) = p[0];
    *reinterpret_cast<int32_t *>(body + 0x118) = p[1];
    *reinterpret_cast<int32_t *>(body + 0x11c) = p[2];
    *reinterpret_cast<int32_t *>(body + 0x120) = a2;
  }
  *reinterpret_cast<float *>(body + 0x124) = a3;
  *reinterpret_cast<uint8_t *>(body + 0x128) = static_cast<uint8_t>(a4 & 1);
  *reinterpret_cast<float *>(body + 0x7c) = a5;
  *reinterpret_cast<float *>(body + 0x80) = a6;
  *reinterpret_cast<float *>(body + 0x84) = a7;
  return 0;
}

undefined4 ActorTrainCar::onSetRailFromServer(WCoord const& a1, int a2, float a3, long long a4,
                                            long long a5, int a6)
{
  /* 原库先取 +0xa8 的车体对象并把 +0x12c 的状态置 2; +0x1b8 标志非 0 时若位置或参数变化
     把整组写入车体 +0x114 起. 随后把 a6 的最低位写到车体 +0x128, a3 写到 +0x160,
     并把两个 64 位参数按字写到自身 +0x1d0 起. */
  char *const body = reinterpret_cast<char *>(static_cast<uintptr_t>(f00a8_u32));
  if (f01b8_u8 == 0) {
    *reinterpret_cast<uint32_t *>(body + 0x12c) = 2;
  } else {
    *reinterpret_cast<uint32_t *>(body + 0x12c) = 2;
    const int32_t *const c = reinterpret_cast<const int32_t *>(&a1);
    if (*reinterpret_cast<const int32_t *>(body + 0x114) != c[0] ||
        *reinterpret_cast<const int32_t *>(body + 0x118) != c[1] ||
        *reinterpret_cast<const int32_t *>(body + 0x11c) != c[2] ||
        *reinterpret_cast<const int32_t *>(body + 0x120) != a2) {
      *reinterpret_cast<int32_t *>(body + 0x114) = c[0];
      *reinterpret_cast<int32_t *>(body + 0x118) = c[1];
      *reinterpret_cast<int32_t *>(body + 0x11c) = c[2];
      *reinterpret_cast<int32_t *>(body + 0x120) = a2;
      *reinterpret_cast<float *>(body + 0x124) = a3;
    }
  }
  *reinterpret_cast<uint8_t *>(body + 0x128) = static_cast<uint8_t>(a6 & 1);
  *reinterpret_cast<float *>(body + 0x160) = a3;
  f01d0_u32 = static_cast<uint32_t>(static_cast<uint64_t>(a4) & 0xffffffffu);
  f01d4_u32 = static_cast<uint32_t>(static_cast<uint64_t>(a4) >> 32);
  f01d8_u32 = static_cast<uint32_t>(static_cast<uint64_t>(a5) & 0xffffffffu);
  f01dc_u32 = static_cast<uint32_t>(static_cast<uint64_t>(a5) >> 32);
  return (undefined4)0;
}

static_assert(sizeof(ActorTrainCar_layout32) == 512, "sizeof mismatch for ActorTrainCar");
static_assert(offsetof(ActorTrainCar_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f006e_u8) == 110, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f0072_u8) == 114, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f00b0_f32) == 176, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f01c0_ptr) == 448, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_006f) == 111, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_0073) == 115, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_01c8) == 456, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_01e0) == 480, "offset mismatch");
static_assert(offsetof(ActorTrainCar_layout32, _pad_01fc) == 508, "offset mismatch");
