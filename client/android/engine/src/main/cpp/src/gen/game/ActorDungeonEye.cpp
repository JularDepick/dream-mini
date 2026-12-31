/* class: ActorDungeonEye */
#include "gen/game/ActorDungeonEye.h"
#include "gen/render/Ogre_Entity.h"
#include "game/mps_stubs.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_CullResult.h"

ActorDungeonEye::ActorDungeonEye()
{
}

ActorDungeonEye::~ActorDungeonEye()
{
}

void ActorDungeonEye::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00ceda9c ----
void ActorDungeonEye::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  uint *puVar1;
  intptr_t iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  bool bVar9;

  puVar7 = (uint *)((intptr_t)param_2 - *param_2);
  uVar5 = (uint)(uint16_t)*puVar7;
  iVar3 = 0;
  if (4 < uVar5) {
    puVar1 = puVar7 + 1;
    puVar7 = (uint *)((intptr_t)param_2 + (uint)(uint16_t)*puVar1);
    uVar5 = 0;
    if ((uint16_t)*puVar1 != 0) {
      uVar5 = *puVar7;
      iVar3 = (intptr_t)puVar7 + uVar5;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar3);
  bVar9 = false;
  if ((10 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[5], uVar5 != 0)) {
    bVar9 = *(char *)((intptr_t)param_2 + uVar5) != '\0';
  }
  *(bool *)(param_1 + 0x1cc) = bVar9;
  if ((8 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4],
      puVar8 = (undefined4 *)((intptr_t)param_2 + uVar5), uVar5 != 0)) {
    uVar4 = puVar8[1];
    uVar6 = puVar8[2];
    *(undefined4 *)(param_1 + 0x1c0) = *puVar8;
    *(undefined4 *)(param_1 + 0x1c4) = uVar4;
    *(undefined4 *)(param_1 + 0x1c8) = uVar6;
    if ((6 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar5 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3],
        puVar8 = (undefined4 *)((intptr_t)param_2 + uVar5), uVar5 != 0)) {
      uVar4 = puVar8[1];
      uVar6 = puVar8[2];
      *(undefined4 *)(param_1 + 0x1d0) = *puVar8;
      *(undefined4 *)(param_1 + 0x1d4) = uVar4;
      *(undefined4 *)(param_1 + 0x1d8) = uVar6;
      return;
    }
  }
  __builtin_trap();
}

void ActorDungeonEye::tick()
{
  ClientActor::tick();
}

void ActorDungeonEye::update(float)
{
  ClientActor::update(0.0f);
}

// ---- onCull @ 00cedb34 ----
void ActorDungeonEye::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum*)
{
  uintptr_t const entity = *thAt<0x1b8, uintptr_t>(this);
  arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                      (Ogre::RenderableObject *)entity, 2, nullptr);
  return;
}

// ---- getObjType @ 00ced964
int ActorDungeonEye::getObjType()
{
  return 0x11;
}

int ActorDungeonEye::create(World*, ClientActor*)
{
  return (int)0;
}

uint ActorDungeonEye::findNearDungeon(WCoord&, WCoord const&)
{
  return (uint)0;
}

// ---- onDestroy @ 0x00cedf0c ----
void ActorDungeonEye::onDestroy(bool b1)
{
  uintptr_t entity = *thAt<0x1b8, uintptr_t>(this);
  if (entity != 0) {
    reinterpret_cast<Ogre::Entity *>(entity)->playAnim(static_cast<int>(100107), 0xffffffff);
  }
  if ((!b1) || (GenRandomInt(100) < 0x3c)) {
    dropItem(11315, 1);
  }
  setNeedClear(0x14);
  return;
}

static_assert(sizeof(ActorDungeonEye_layout32) == 476, "sizeof mismatch for ActorDungeonEye");
static_assert(offsetof(ActorDungeonEye_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, f01b8_ptr) == 440, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, f01cc_u8) == 460, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorDungeonEye_layout32, _pad_01cd) == 461, "offset mismatch");
