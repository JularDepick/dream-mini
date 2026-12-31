/* class: ActorChassis */
#include "gen/game/ActorChassis.h"
#include "gen/game/ActorComponent.h"

ActorChassis::ActorChassis()
{
}

// ---- ~ActorChassis @ 0x00ce5fe8 ----
ActorChassis::~ActorChassis()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorComponent::~ActorComponent();
  return;
}

void ActorChassis::save(flatbuffers::FlatBufferBuilder& arg0)
{
  ActorComponent::save(arg0);
}

// ---- load @ 0x00ce5f6c ----
void ActorChassis::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  uint *puVar1;
  undefined4 uVar3;
  undefined2 uVar4;
  intptr_t iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined4 *puVar10;

  puVar9 = (uint *)((intptr_t)param_2 - *param_2);
  uVar7 = (uint)(uint16_t)*puVar9;
  iVar5 = 0;
  if (4 < uVar7) {
    puVar1 = puVar9 + 1;
    puVar9 = (uint *)((intptr_t)param_2 + (uint)(uint16_t)*puVar1);
    uVar7 = 0;
    if ((uint16_t)*puVar1 != 0) {
      uVar7 = *puVar9;
      iVar5 = (intptr_t)puVar9 + uVar7;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar5);
  uVar4 = 0;
  if ((6 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar7 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], uVar7 != 0)) {
    uVar4 = *(undefined2 *)((intptr_t)param_2 + uVar7);
  }
  init((int)uVar4);
  iVar5 = ((int *)param_1)[0x2a];
  if (iVar5 != 0) {
    if ((*(uint16_t *)((intptr_t)param_2 - *param_2) < 9) ||
       (uVar7 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4], puVar10 = (undefined4 *)((intptr_t)param_2 + uVar7), uVar7 == 0)) {
      __builtin_trap();
    }
    uVar3 = puVar10[1];
    uVar6 = puVar10[2];
    uVar8 = puVar10[3];
    *(undefined4 *)(iVar5 + 0xd4) = *puVar10;
    *(undefined4 *)(iVar5 + 0xd8) = uVar3;
    *(undefined4 *)(iVar5 + 0xdc) = uVar6;
    *(undefined4 *)(iVar5 + 0xe0) = uVar8;
  }
  return;
}

// ---- tick @ 0x00ce64d4
void ActorChassis::tick()
{
  ActorComponent::tick();
  return;
}

void ActorChassis::init(int)
{
  ActorComponent::tick();
  return;
}

int * ActorChassis::create(World*, int, int, int, int, float, float)
{
  return 0;
}

static_assert(sizeof(ActorChassis_layout32) == 448, "sizeof mismatch for ActorChassis");
static_assert(offsetof(ActorChassis_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorChassis_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorChassis_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ActorChassis_layout32, f01bc_u16) == 444, "offset mismatch");
static_assert(offsetof(ActorChassis_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorChassis_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorChassis_layout32, _pad_01be) == 446, "offset mismatch");
