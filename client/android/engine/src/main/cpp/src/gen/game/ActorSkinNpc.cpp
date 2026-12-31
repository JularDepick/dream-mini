/* class: ActorSkinNpc */
#include "gen/game/ActorSkinNpc.h"
#include "gen/fullrt.h"
#include "gen/th_abi.h"

// ---- ActorSkinNpc @ 00d18a94
ActorSkinNpc::ActorSkinNpc() : ClientActor()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在构造入口自行布置 vptr, 此处按语义保留槽值.
  (*thAt<0x1b8, uint32_t>(this)) = 0;
  (*thAt<0x1bc, uint32_t>(this)) = 0;
  (*thAt<0x1c0, uint32_t>(this)) = 0;
  return;
}

// ---- ~ActorSkinNpc @ 00d18a58
ActorSkinNpc::~ActorSkinNpc()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ClientActor::~ClientActor();
  return;
}

void ActorSkinNpc::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00d189ac ----
void ActorSkinNpc::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  uint uVar1;
  int *piVar2;
  intptr_t iVar3;
  intptr_t iVar4;

  iVar3 = 0;
  iVar4 = 0;
  if ((4 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar1 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[2], uVar1 != 0)) {
    piVar2 = (int *)((intptr_t)param_2 + uVar1);
    iVar3 = *piVar2;
    iVar4 = piVar2[1];
  }
  ((int *)param_1)[0x6e] = (int)iVar3;
  ((int *)param_1)[0x6f] = (int)iVar4;
  iVar3 = 0;
  if ((6 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar1 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], uVar1 != 0)) {
    iVar3 = *(int *)((intptr_t)param_2 + uVar1);
  }
  ((int *)param_1)[0x70] = (int)iVar3;
  {
    FnPtr_t __fnp = (FnPtr_t)(*(uintptr_t *)((char *)__vptr((void *)(intptr_t)param_1) + thVSlot<0x27c>()));
    __fnp((void *)(intptr_t)param_1);
  }
  return;
}
// ---- needSaveInChunk @ 00d18990
undefined4 ActorSkinNpc::needSaveInChunk()
{
  return 0;
}

// ---- preventActorSpawning @ 00d189a8
undefined4 ActorSkinNpc::preventActorSpawning()
{
  return 1;
}

// ---- canBeCollidedWith @ 00d18998
undefined4 ActorSkinNpc::canBeCollidedWith()
{
  return ((uint32_t)((*(unsigned int *)((char *)thAt<0x18>(this)))) >> (uint32_t)(0x1f));
}

// ---- canBePushed @ 00d189a0
undefined4 ActorSkinNpc::canBePushed()
{
  return ((uint32_t)((*(unsigned int *)((char *)thAt<0x18>(this)))) >> (uint32_t)(0x1f));
}

undefined4 ActorSkinNpc::interact(ClientPlayer*, bool, bool)
{
  return (undefined4)0;
}

// ---- getObjType @ 00d18994
int ActorSkinNpc::getObjType()
{
  return 0x45;
}

undefined4 ActorSkinNpc::init(int)
{
  return (undefined4)0;
}

static_assert(sizeof(ActorSkinNpc_layout32) == 452, "sizeof mismatch for ActorSkinNpc");
static_assert(offsetof(ActorSkinNpc_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorSkinNpc_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorSkinNpc_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ActorSkinNpc_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorSkinNpc_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ActorSkinNpc_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorSkinNpc_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorSkinNpc_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorSkinNpc_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ActorSkinNpc_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(ActorSkinNpc_layout32, _pad_00ac) == 172, "offset mismatch");
