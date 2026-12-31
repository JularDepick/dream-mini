/* class: ActorBoat */
#include "gen/game/ActorBoat.h"
#include "gen/render/Ogre_CullResult.h"
#include "gen/th_abi.h"

ActorBoat::ActorBoat()
{
}

// ---- ~ActorBoat @ 0x00cd26e8 ----
ActorBoat::~ActorBoat()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  if (f01d8_ptr != 0) {
    typedef void (*ReleaseFn)(uintptr_t);
    uintptr_t uVar1 = (uintptr_t)f01d8_ptr;
    ReleaseFn pfn = (ReleaseFn)(*(uintptr_t *)(*(uintptr_t *)uVar1 + thVSlot<0x4>()));
    pfn(uVar1);
    f01d8_ptr = 0;
  }
  return;
}

void ActorBoat::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00cd2ba8 ----
void ActorBoat::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  uint16_t uVar1;
  intptr_t iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint16_t *puVar9;

  iVar2 = 0;
  if (4 < *(uint16_t *)((intptr_t)param_2 - *param_2)) {
    uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[2];
    piVar7 = (int *)((intptr_t)param_2 + uVar6);
    if (uVar6 != 0) {
      iVar2 = (intptr_t)piVar7 + *piVar7;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar2);
  uVar3 = 0;
  if ((6 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], uVar6 != 0)) {
    uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar6);
  }
  init((int)uVar3);
  uVar3 = 0;
  uVar4 = 0;
  if ((8 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4], uVar6 != 0)) {
    puVar8 = (undefined4 *)((intptr_t)param_2 + uVar6);
    uVar3 = *puVar8;
    uVar4 = puVar8[1];
  }
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  *(undefined4 *)(param_1 + 0x44) = uVar4;
  puVar9 = (uint16_t *)((intptr_t)param_2 - *param_2);
  uVar1 = *puVar9;
  if (uVar1 < 0xb) {
    iVar2 = (intptr_t)*(uint32_t *)(param_1 + 0xb0);
    uVar3 = 0;
  } else {
    piVar7 = (int *)((intptr_t)param_2 + (uint)puVar9[5]);
    if (((puVar9[5] != 0) &&
         (puVar5 = (uint *)((intptr_t)piVar7 + *piVar7), puVar5 != (uint *)0x0)) &&
        (*puVar5 != 0)) {
      uVar6 = puVar5[2];
      *(uint *)(param_1 + 0x1c8) = puVar5[1];
      *(uint *)(param_1 + 0x1cc) = uVar6;
      if (1 < *puVar5) {
        uVar6 = puVar5[4];
        *(uint *)(param_1 + 0x1d0) = puVar5[3];
        *(uint *)(param_1 + 0x1d4) = uVar6;
      }
      puVar9 = (uint16_t *)((intptr_t)param_2 - *param_2);
      uVar1 = *puVar9;
    }
    iVar2 = (intptr_t)*(uint32_t *)(param_1 + 0xb0);
    if ((uVar1 < 0xd) || (puVar9[6] == 0)) {
      uVar3 = 0;
    } else {
      uVar3 = *(undefined4 *)((intptr_t)param_2 + (uint)puVar9[6]);
    }
  }
  *(undefined4 *)(iVar2 + 8) = uVar3;
  if (n2 == 0) {
    iVar2 = (intptr_t)*(uint32_t *)(param_1 + 0xb0);
    uVar3 = __fb(__asf(*(uint32_t *)(iVar2 + 8)) * 5.0f);
    *(undefined4 *)(iVar2 + 8) = uVar3;
  }
  iVar2 = (intptr_t)*(uint32_t *)(param_1 + 0xb0);
  uVar3 = *(undefined4 *)(iVar2 + 8);
  uVar4 = *(undefined4 *)(iVar2 + 0xc);
  if ((__asf(*(uint32_t *)&uVar3) == 0.0f) ||
      (__asf(*(uint32_t *)&uVar3) > __asf(*(uint32_t *)&uVar4))) {
    *(undefined4 *)(iVar2 + 8) = uVar4;
  }
  return;
}

void ActorBoat::tick()
{
  ClientActor::tick();
}

void ActorBoat::update(float)
{
  ClientActor::update(0.0f);
}

// ---- needWalkEffects @ 00cd25e0
undefined4 ActorBoat::needWalkEffects()
{
  return 0;
}

// ---- preventActorSpawning @ 00cd25e4
undefined4 ActorBoat::preventActorSpawning()
{
  return 1;
}

// ---- canBeCollidedWith @ 00cd25e8
undefined4 ActorBoat::canBeCollidedWith()
{
  return ((uint32_t)((*(unsigned int *)((char *)thAt<0x18>(this)))) >> (uint32_t)(0x1f));
}



// ---- onCull @ 00cd2790 ----
void ActorBoat::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum*)
{
  uintptr_t const e1d8 = *thAt<0x1d8, uintptr_t>(this);
  if (e1d8 != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                        (Ogre::RenderableObject *)e1d8, 2, nullptr);
  }
  return;
}

// ---- canBePushed @ 00cd25f0
undefined4 ActorBoat::canBePushed()
{
  return 1;
}

void ActorBoat::moveToPosition(WCoord const&, float, float, int)
{
  return;
}

undefined4 ActorBoat::interact(ClientPlayer*, bool, bool)
{
  return (undefined4)0;
}

undefined4 ActorBoat::canBeRided(ClientPlayer*)
{
  return (undefined4)0;
}

void ActorBoat::getRiderPosition(ClientActor* _a0)
{
  ClientActor::getRiderPosition(reinterpret_cast<uintptr_t>(_a0));
}

// ---- getObjType @ 00cd2618
int ActorBoat::getObjType()
{
  return 0x15;
}

uint64_t ActorBoat::getRiddenByActorID(int idx)
{
  if (idx == 0)
  {
    return (uint64_t)(uint32_t)*thAt<0x44, uint32_t>(this) << 32 |
           (uint32_t)*thAt<0x40, uint32_t>(this);
  }
  uint32_t* slot = thAt<0x38, uint32_t>(this) + (uint32_t)idx * 2u;
  return (uint64_t)slot[1] << 32 | (uint64_t)slot[0];
}

void ActorBoat::setRiddenByActor(ClientActor* a1, int a2)
{
  /* 索引 0 交给基类写自身 id; 其它索引落在 +0x1c0 起的 8 字节槽上, 骑乘者为空时写零. */
  if (a2 == 0) {
    ClientActor::setRiddenByActor(reinterpret_cast<uintptr_t>(a1), a2);
    return;
  }
  uint32_t *slot = reinterpret_cast<uint32_t *>(thAt<0x1c0>(this)) + (uint32_t)a2 * 2u;
  if (a1 == 0) {
    slot[0] = 0;
    slot[1] = 0;
    return;
  }
  slot[0] = *thAt<0xe0, uint32_t>(a1);
  slot[1] = *thAt<0xe4, uint32_t>(a1);
  return;
}

// ---- getNumRiddenPos @ 00cd25f4
undefined4 ActorBoat::getNumRiddenPos()
{
  return (*(unsigned int *)((char *)thAt<0x1c0>(this)));
}

undefined4 * ActorBoat::getRiddenBindPos(ClientActor*)
{
  return 0;
}

// ---- getRiddenChangeFPSView @ 00cd25fc
undefined4 ActorBoat::getRiddenChangeFPSView()
{
  return 1;
}

int * ActorBoat::create(int, World*, int, int, int)
{
  return 0;
}

undefined4 ActorBoat::init(int)
{
  return (undefined4)0;
}

static_assert(sizeof(ActorBoat_layout32) == 516, "sizeof mismatch for ActorBoat");
static_assert(offsetof(ActorBoat_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f006e_u8) == 110, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f00b0_f32) == 176, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, f01d8_ptr) == 472, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, _pad_006f) == 111, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, _pad_0072) == 114, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, _pad_01c4) == 452, "offset mismatch");
static_assert(offsetof(ActorBoat_layout32, _pad_01dc) == 476, "offset mismatch");
