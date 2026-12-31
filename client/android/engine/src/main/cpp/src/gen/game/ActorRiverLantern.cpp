/* class: ActorRiverLantern */
#include "gen/game/ActorRiverLantern.h"
#include "gen/render/Ogre_CullResult.h"
#include "gen/th_abi.h"

ActorRiverLantern::ActorRiverLantern()
{
}

// ---- ~ActorRiverLantern @ 00d10d7c
ActorRiverLantern::~ActorRiverLantern()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  uintptr_t member = *thAt<0x1c0, uintptr_t>(this);
  if (member != 0) {
    // 原库经成员 vptr+4 调用第二虚槽; 目标未定名, 跳过该间接调用.
    (*thAt<0x1c0, uintptr_t>(this)) = 0;
  }
  ClientActor::~ClientActor();
  return;
}

void ActorRiverLantern::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00d114b8 ----
void ActorRiverLantern::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  uint *puVar1;
  intptr_t iVar2;
  uint uVar4;
  undefined4 uVar3;
  uint *puVar5;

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
  if ((6 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], uVar4 != 0)) {
    uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar4);
  }
  init((int)uVar3);
  return;
}

void ActorRiverLantern::tick()
{
  ClientActor::tick();
}

void ActorRiverLantern::update(float)
{
  ClientActor::update(0.0f);
}

// ---- needWalkEffects @ 00d10c98
undefined4 ActorRiverLantern::needWalkEffects()
{
  return 0;
}

// ---- preventActorSpawning @ 00d10c9c
undefined4 ActorRiverLantern::preventActorSpawning()
{
  return 1;
}

// ---- canBeCollidedWith @ 00d10ca0
undefined4 ActorRiverLantern::canBeCollidedWith()
{
  return ((uint32_t)((*(unsigned int *)((char *)thAt<0x18>(this)))) >> (uint32_t)(0x1f));
}



// ---- onCull @ 00d10dfc ----
void ActorRiverLantern::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum*)
{
  uintptr_t const e1c0 = *thAt<0x1c0, uintptr_t>(this);
  if (e1c0 != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                        (Ogre::RenderableObject *)e1c0, 2, nullptr);
  }
  return;
}

// ---- canBePushed @ 00d10ca8
undefined4 ActorRiverLantern::canBePushed()
{
  return 1;
}

void ActorRiverLantern::moveToPosition(WCoord const&, float, float, int)
{
  return;
}

// ---- getObjType @ 00d10cac
int ActorRiverLantern::getObjType()
{
  return 0x15;
}

undefined4 ActorRiverLantern::create(int, World*, int, int, int)
{
  return (undefined4)1;
}

// ---- init @ 00d114b0
void ActorRiverLantern::init(int arg1)
{
  f01bc_u32 = arg1;
  return;
}

static_assert(sizeof(ActorRiverLantern_layout32) == 452, "sizeof mismatch for ActorRiverLantern");
static_assert(offsetof(ActorRiverLantern_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, f006e_u8) == 110, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, f00b0_f32) == 176, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, f01c0_ptr) == 448, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, _pad_006f) == 111, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorRiverLantern_layout32, _pad_00b4) == 180, "offset mismatch");
