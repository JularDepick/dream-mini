/* class: ActorFallingSand */
#include "gen/th_abi.h"
#include "gen/render/Ogre_CullResult.h"
#include "gen/game/ActorFallingSand.h"
#include "gen/game/FallingLocoMotion.h"
#include "gen/game/_rebuild32.h"
#include "game/phys_globals.h"

typedef uintptr_t (*ui01_Fn)(...);

ActorFallingSand::ActorFallingSand()
{
}

ActorFallingSand::ActorFallingSand(World*, WCoord const&, int, int)
{
}

// ---- ~ActorFallingSand @ 0x00cefe0c ----
ActorFallingSand::~ActorFallingSand()
{
  if (rbGetPtrSlot(f01b8_ptr) != 0) {
    uintptr_t uVar1 = rbGetPtrSlot(f01b8_ptr);
    ((ui01_Fn)(*(uintptr_t *)(uVar1 + 4)))();
  }
  ClientActor::~ClientActor();
  return;
}

void ActorFallingSand::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00cefe70 ----
void ActorFallingSand::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  uint *puVar1;
  intptr_t iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;

  puVar4 = (uint *)((intptr_t)param_2 - *param_2);
  uVar3 = (uint)(uint16_t)*puVar4;
  iVar2 = 0;
  if (4 < uVar3) {
    puVar1 = puVar4 + 1;
    puVar4 = (uint *)((intptr_t)param_2 + (uint)(uint16_t)*puVar1);
    uVar3 = 0;
    if ((uint16_t)*puVar1 != 0) {
      uVar3 = *puVar4;
      iVar2 = (intptr_t)puVar4 + uVar3;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar2);
  uVar3 = 0;
  if ((6 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], uVar5 != 0)) {
    uVar3 = (uint)*(uint16_t *)((intptr_t)param_2 + uVar5);
  }
  *(uint *)(param_1 + 0x1bc) = uVar3;
  uVar3 = 0;
  if ((8 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4], uVar5 != 0)) {
    uVar3 = (uint)*(uint16_t *)((intptr_t)param_2 + uVar5);
  }
  *(uint *)(param_1 + 0x1c0) = uVar3;
  bVar6 = false;
  if ((10 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar3 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[5], uVar3 != 0)) {
    bVar6 = *(char *)((intptr_t)param_2 + uVar3) != '\0';
  }
  *(bool *)(param_1 + 0x1c4) = bVar6;
  return;
}

// ---- enterWorld @ 0x00cf079c ----
void ActorFallingSand::enterWorld(World* arg1)
{
  ClientActor::enterWorld((uintptr_t)arg1);
  /* g_WorldMgr +0x48 所指结构在 0x208 处的字节标志为真时, 才挂接物理实体 */
  uintptr_t const params = g_WorldMgr != 0
      ? *reinterpret_cast<uint32_t *>(static_cast<char *>(g_WorldMgr) + 0x48) : 0;
  PhysicsLocoMotion *loco = reinterpret_cast<PhysicsLocoMotion *>(static_cast<uintptr_t>(f00a8_ptr));
  if (params != 0 && loco != 0 && *(uint8_t *)(params + 0x208) != 0) {
    loco->checkPhysWorld();               /* vt[27] */
    loco->attachPhysActor((int)f01bc_u32); /* vt[25] */
  }
  return;
}

// ---- leaveWorld @ 0x00cf07d8 ----
void ActorFallingSand::leaveWorld(bool arg1)
{
  /* g_WorldMgr +0x48 所指结构在 0x208 处的字节标志为真时, 先脱离物理实体 */
  uintptr_t const params = g_WorldMgr != 0
      ? *reinterpret_cast<uint32_t *>(static_cast<char *>(g_WorldMgr) + 0x48) : 0;
  PhysicsLocoMotion *loco = reinterpret_cast<PhysicsLocoMotion *>(static_cast<uintptr_t>(f00a8_ptr));
  if (params != 0 && loco != 0 && *(uint8_t *)(params + 0x208) != 0) {
    loco->detachPhysActor();              /* vt[26] */
  }
  ClientActor::leaveWorld(arg1);
  return;
}

// ---- tick @ 0x00cefdec ----
void ActorFallingSand::tick()
{
  if (f01bc_u32 == 0) {
    ClientActor::setNeedClear(0);
  }
  uintptr_t uVar1 = rbGetPtrSlot(f00a8_ptr);
  if (uVar1 != 0) {
    ((ui01_Fn)(*(uintptr_t *)(*(uintptr_t *)uVar1 + thVSlot<0xc>())))();
  }
  return;
}

void ActorFallingSand::update(float)
{
  ClientActor::update(0.0f);
}

// ---- needWalkEffects @ 00cefcd0
undefined4 ActorFallingSand::needWalkEffects()
{
  return 0;
}

// ---- canBeCollidedWith @ 00cefcd4
undefined4 ActorFallingSand::canBeCollidedWith()
{
  return ((uint32_t)((*(unsigned int *)((char *)thAt<0x18>(this)))) >> (uint32_t)(0x1f));
}

// ---- onCull @ 00cefe4c ----
void ActorFallingSand::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum*)
{
  uintptr_t const entity = *thAt<0x1b8, uintptr_t>(this);
  arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                      (Ogre::RenderableObject *)entity, 2, nullptr);
  return;
}

// ---- getObjType @ 00cefccc
int ActorFallingSand::getObjType()
{
  return 0xb;
}

// ---- dropItems @ 0x00cf01c4 ----
void ActorFallingSand::dropItems()
{
  if (*thAt<0x1C4, uint8_t>(this)) {
    ClientActor::dropItem(*thAt<0x1BC, uint32_t>(this), 1);
  }
}

static_assert(sizeof(ActorFallingSand_layout32) == 456, "sizeof mismatch for ActorFallingSand");
static_assert(offsetof(ActorFallingSand_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorFallingSand_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorFallingSand_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorFallingSand_layout32, f01b8_ptr) == 440, "offset mismatch");
static_assert(offsetof(ActorFallingSand_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorFallingSand_layout32, f01c0_u16) == 448, "offset mismatch");
static_assert(offsetof(ActorFallingSand_layout32, f01c4_u8) == 452, "offset mismatch");
static_assert(offsetof(ActorFallingSand_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorFallingSand_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ActorFallingSand_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorFallingSand_layout32, _pad_01c2) == 450, "offset mismatch");
static_assert(offsetof(ActorFallingSand_layout32, _pad_01c5) == 453, "offset mismatch");
