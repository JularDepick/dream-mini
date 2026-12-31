/* class: ClientActorEgg */
#include "gen/game/ClientActorEgg.h"
#include "gen/fullrt.h"

// ---- ClientActorEgg @ 00d5f390 ----
ClientActorEgg::ClientActorEgg()
{
  // 原库 ClientActorProjectile::ClientActorProjectile() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~ClientActorEgg @ 00d5f2b4 ----
ClientActorEgg::~ClientActorEgg()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ClientActorProjectile::~ClientActorProjectile();
  return;
}

void ClientActorEgg::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActorProjectile::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00d5f2e4 ----
void ClientActorEgg::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  intptr_t iVar1;
  undefined4 uVar2;
  intptr_t iVar3;
  uint uVar4;
  int *piVar5;

  iVar1 = 0;
  if (4 < *(uint16_t *)((intptr_t)param_2 - *param_2)) {
    uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[2];
    piVar5 = (int *)((intptr_t)param_2 + uVar4);
    if (uVar4 != 0) {
      iVar1 = (intptr_t)piVar5 + *piVar5;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar1);
  uVar2 = 0;
  if ((8 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4], uVar4 != 0)) {
    uVar2 = *(undefined4 *)((intptr_t)param_2 + uVar4);
  }
  {
    FnPtr_t __fnp = (FnPtr_t)(*(uintptr_t *)((char *)__vptr((void *)(intptr_t)param_1) + thVSlot<0x27c>()));
    __fnp((void *)(intptr_t)param_1, uVar2, 0);
  }
  iVar1 = 0;
  iVar3 = 0;
  if ((6 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], uVar4 != 0)) {
    param_2 = (int *)((intptr_t)param_2 + uVar4);
    iVar1 = *param_2;
    iVar3 = param_2[1];
  }
  ((int *)param_1)[0x7e] = (int)iVar1;
  ((int *)param_1)[0x7f] = (int)iVar3;
  iVar1 = ((int *)param_1)[0x2a];
  if ((iVar1 != 0) && ((iVar3 = __dynamic_cast((uintptr_t)iVar1), iVar3 != 0))) {
    *(undefined4 *)(iVar3 + 0x1d8) = *(undefined4 *)(iVar1 + 0x3c);
    *(undefined4 *)(iVar3 + 0x1dc) = *(undefined4 *)(iVar1 + 0x40);
    *(undefined4 *)(iVar3 + 0x1e0) = *(undefined4 *)(iVar1 + 0x44);
  }
  return;
}
// ---- onImpactWithActor @ 00d5f79c
void ClientActorEgg::onImpactWithActor(ClientActor *arg1)
{
  // 原库仅把实参转交基类同名函数 (基类形参是 uintptr_t 句柄), 反编译体省略了透传参数.
  ClientActorProjectile::onImpactWithActor((uintptr_t)arg1);
  return;
}

void ClientActorEgg::doTrigger()
{
  ClientActorProjectile::doTrigger();
}

static_assert(sizeof(ClientActorEgg_layout32) == 524, "sizeof mismatch for ClientActorEgg");
static_assert(offsetof(ClientActorEgg_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientActorEgg_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ClientActorEgg_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ClientActorEgg_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ClientActorEgg_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ClientActorEgg_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(ClientActorEgg_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ClientActorEgg_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ClientActorEgg_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ClientActorEgg_layout32, _pad_0200) == 512, "offset mismatch");
