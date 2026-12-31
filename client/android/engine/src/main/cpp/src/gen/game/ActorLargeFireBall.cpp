/* class: ActorLargeFireBall */
#include "gen/game/ActorLargeFireBall.h"
#include "gen/th_abi.h"

ActorLargeFireBall::ActorLargeFireBall()
{
  *(uint32_t *)((char *)this + 0x1dc) = 0;
}

ActorLargeFireBall::ActorLargeFireBall(ActorLiving*, Ogre::Vector3 const&, int)
{
}

// ---- ~ActorLargeFireBall @ 00cf144c
ActorLargeFireBall::~ActorLargeFireBall()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ActorFireBall::~ActorFireBall();
  return;
}

void ActorLargeFireBall::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00cf0880 ----
void ActorLargeFireBall::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  uint *puVar1;
  undefined4 uVar3;
  intptr_t iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;

  puVar7 = (uint *)((intptr_t)param_2 - *param_2);
  uVar6 = (uint)(uint16_t)*puVar7;
  iVar4 = 0;
  if (4 < uVar6) {
    puVar1 = puVar7 + 1;
    puVar7 = (uint *)((intptr_t)param_2 + (uint)(uint16_t)*puVar1);
    uVar6 = 0;
    if ((uint16_t)*puVar1 != 0) {
      uVar6 = *puVar7;
      iVar4 = (intptr_t)puVar7 + uVar6;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar4);
  uVar3 = 0;
  uVar5 = 0;
  if ((10 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[5], uVar6 != 0)) {
    puVar8 = (undefined4 *)((intptr_t)param_2 + uVar6);
    uVar3 = *puVar8;
    uVar5 = puVar8[1];
  }
  *(undefined4 *)(param_1 + 0x1c8) = uVar3;
  *(undefined4 *)(param_1 + 0x1cc) = uVar5;
  uVar3 = 0;
  if ((8 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4], uVar6 != 0)) {
    uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar6);
  }
  *(undefined4 *)(param_1 + 0x1d0) = uVar3;
  if ((*(uint16_t *)((intptr_t)param_2 - *param_2) < 7) ||
     (uVar6 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], puVar8 = (undefined4 *)((intptr_t)param_2 + uVar6), uVar6 == 0)) {
    __builtin_trap();
  }
  uVar3 = puVar8[1];
  uVar5 = puVar8[2];
  *(undefined4 *)(param_1 + 0x1b8) = *puVar8;
  *(undefined4 *)(param_1 + 0x1bc) = uVar3;
  *(undefined4 *)(param_1 + 0x1c0) = uVar5;
  return;
}

// ---- onImpact @ 00cf0810
void ActorLargeFireBall::onImpact(IntersectResult *param_2)
{
  // 原库 param_2 是第二个参数 (IntersectResult*), 此处保持签名顺序; this 对应原 param_1.
  if ((*reinterpret_cast<const int8_t *>(reinterpret_cast<const char *>(param_2) + 1)) != '\0') {
    // 原库经成员 vptr+0x160 调用, 目标未定名, 跳过该间接调用.
  }
  // 原库经 this->f0090 成员 vptr+0x64 调用, 实参取值为下列字段; 目标未定名, 跳过该调用.
  uintptr_t effect = *thAt<0x90, uintptr_t>(this);
  uintptr_t argA = *thAt<0xa8, uintptr_t>(this) + 0x3c;
  uint32_t argB = *thAt<0x1dc, uint32_t>(this);
  this->setNeedClear(0);
  return;
}

static_assert(sizeof(ActorLargeFireBall_layout32) == 480, "sizeof mismatch for ActorLargeFireBall");
static_assert(offsetof(ActorLargeFireBall_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, _pad_01c4) == 452, "offset mismatch");
static_assert(offsetof(ActorLargeFireBall_layout32, _pad_01d8) == 472, "offset mismatch");
