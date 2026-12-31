/* class: ActorFallingGravel */
#include "gen/th_abi.h"
#include "gen/game/ActorFallingGravel.h"
#include "gen/render/Ogre_CullResult.h"
#include "gen/game/_rebuild32.h"

typedef uintptr_t (*ui01_Fn)(...);

ActorFallingGravel::ActorFallingGravel()
{
}

ActorFallingGravel::ActorFallingGravel(World*, WCoord const&, int, int)
{
}

// ---- ~ActorFallingGravel @ 0x00db7564 ----
ActorFallingGravel::~ActorFallingGravel()
{
  if (rbGetPtrSlot(f01b8_ptr) != 0) {
    uintptr_t uVar1 = rbGetPtrSlot(f01b8_ptr);
    ((ui01_Fn)(*(uintptr_t *)(uVar1 + 4)))();
  }
  ClientActor::~ClientActor();
  return;
}

void ActorFallingGravel::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00db75c8 ----
void ActorFallingGravel::load(uintptr_t p1, int n2)
{
  int *param_2 = (int*)p1;
  uint *puVar1;
  intptr_t iVar2 = 0;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  puVar4 = (uint*)((intptr_t)param_2 - *param_2);
  uVar3 = (uint)(uint16_t)*puVar4;
  if (4 < uVar3) {
    puVar1 = puVar4 + 1;
    puVar4 = (uint*)((intptr_t)param_2 + (uint)(uint16_t)*puVar1);
    if ((uint16_t)*puVar1 != 0) {
      uVar3 = *puVar4;
      iVar2 = (intptr_t)puVar4 + uVar3;
    }
  }
  ClientActor::loadActorCommon((unsigned long)iVar2);
  uVar3 = 0;
  if ((6 < *(uint16_t*)((intptr_t)param_2 - *param_2)) &&
      (uVar5 = (uint)((uint16_t*)((intptr_t)param_2 - *param_2))[3], uVar5 != 0))
    uVar3 = (uint)*(uint16_t*)((intptr_t)param_2 + uVar5);
  *thAt<0x1bc, uint>(this) = uVar3;
  uVar3 = 0;
  if ((8 < *(uint16_t*)((intptr_t)param_2 - *param_2)) &&
      (uVar5 = (uint)((uint16_t*)((intptr_t)param_2 - *param_2))[4], uVar5 != 0))
    uVar3 = (uint)*(uint16_t*)((intptr_t)param_2 + uVar5);
  *thAt<0x1c0, uint>(this) = uVar3;
  bVar6 = false;
  if ((10 < *(uint16_t*)((intptr_t)param_2 - *param_2)) &&
      (uVar3 = (uint)((uint16_t*)((intptr_t)param_2 - *param_2))[5], uVar3 != 0))
    bVar6 = *(char*)((intptr_t)param_2 + uVar3) != '\0';
  *thAt<0x1c4, bool>(this) = bVar6;
  return;
}

// ---- enterWorld @ 0x00db8528 ----
void ActorFallingGravel::enterWorld(World* arg1)
{
  ClientActor::enterWorld((unsigned long)arg1);
  return;
}

// ---- leaveWorld @ 0x00db8530 ----
void ActorFallingGravel::leaveWorld(bool arg1)
{
  ClientActor::leaveWorld(arg1);
  return;
}

// ---- tick @ 0x00db7544 ----
void ActorFallingGravel::tick()
{
  if (*thAt<0x1bc, int>(this) == 0)
    ClientActor::setNeedClear(0);
  unsigned long uVar1 = rbGetPtrSlot(f00a8_ptr);
  if (uVar1 != 0)
    ((ui01_Fn)(*(unsigned long*)(*(unsigned long*)uVar1 + thVSlot<0xc>())))();
  return;
}

void ActorFallingGravel::update(float)
{
  ClientActor::update(0.0f);
}

// ---- needWalkEffects @ 00db7418
undefined4 ActorFallingGravel::needWalkEffects()
{
  return 0;
}

// ---- canBeCollidedWith @ 00db741c
undefined4 ActorFallingGravel::canBeCollidedWith()
{
  return ((uint32_t)((*(unsigned int *)((char *)thAt<0x18>(this)))) >> (uint32_t)(0x1f));
}



// ---- onCull @ 00db75a4 ----
void ActorFallingGravel::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum*)
{
  uintptr_t const e1b8 = *thAt<0x1b8, uintptr_t>(this);
  if (e1b8 != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                        (Ogre::RenderableObject *)e1b8, 2, nullptr);
  }
  return;
}

// ---- getObjType @ 00db7414
int ActorFallingGravel::getObjType()
{
  return 0xb;
}

// ---- dropItems @ 0x00db7a20 ----
void ActorFallingGravel::dropItems()
{
  if (*thAt<0x1C4, uint8_t>(this)) {
    ClientActor::dropItem(*thAt<0x1BC, uint32_t>(this), 1);
  }
}

static_assert(sizeof(ActorFallingGravel_layout32) == 456, "sizeof mismatch for ActorFallingGravel");
static_assert(offsetof(ActorFallingGravel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorFallingGravel_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorFallingGravel_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorFallingGravel_layout32, f01b8_ptr) == 440, "offset mismatch");
static_assert(offsetof(ActorFallingGravel_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorFallingGravel_layout32, f01c0_u16) == 448, "offset mismatch");
static_assert(offsetof(ActorFallingGravel_layout32, f01c4_u8) == 452, "offset mismatch");
static_assert(offsetof(ActorFallingGravel_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorFallingGravel_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ActorFallingGravel_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorFallingGravel_layout32, _pad_01c2) == 450, "offset mismatch");
static_assert(offsetof(ActorFallingGravel_layout32, _pad_01c5) == 453, "offset mismatch");
