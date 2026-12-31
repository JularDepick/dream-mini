/* class: AIMilking */
#include "gen/game/AIMilking.h"
#include "gen/game/ClientActor.h"
#include "game/mps_stubs.h"
#include "gen/game/NavigationPath.h"

AIMilking::AIMilking()
{
}

// ---- ~AIMilking @ 0x006b4694
AIMilking::~AIMilking()
{
  AIBase::~AIBase();
}

undefined4 AIMilking::willRun()
{
  if (0 < *(int32_t *)((uintptr_t)*thAt<8, uint32_t>(this) + 0x23c)) {
    int32_t iVar2 = *(int32_t *)((uintptr_t)*thAt<8, uint32_t>(this) + 0xa8);
    int32_t iVar1 = (int32_t)reinterpret_cast<ClientActor *>((uintptr_t)*thAt<8, uint32_t>(this))->isInWater();
    if (iVar1 == 0) {
      return (undefined4)*(undefined1 *)((uintptr_t)iVar2 + 0xa8);
    }
  }
  return (undefined4)0;
}

// ---- continueRun @ 0x006b46d4
int AIMilking::continueRun()
{
  if (0 < *(int32_t *)((uintptr_t)f0008_ptr + 0x23c)) {
    int32_t iVar2 = *(int32_t *)((uintptr_t)f0008_ptr + 0xa8);
    int32_t iVar1 = (int32_t)reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr)->isInWater();
    if (iVar1 == 0) {
      return (int)*(undefined1 *)((uintptr_t)iVar2 + 0xa8);
    }
  }
  return 0;
}

void AIMilking::start()
{
  /* 原库清理宿主寻路, 置避让标志, 触发一个行为槽, 并写入计时与随机目标. */
  typedef uintptr_t (*BehaviorFn)(...);
  uintptr_t const owner = static_cast<uintptr_t>(f0008_ptr);
  if (owner == 0) {
    return;
  }
  NavigationPath *const path =
      reinterpret_cast<NavigationPath *>(*reinterpret_cast<uintptr_t *>(owner + 0xbc));
  if (path != 0) {
    path->clearPathEntity();
  }
  uint32_t *const flags = reinterpret_cast<uint32_t *>(owner + 0x98);
  *flags |= 0x8000;
  uintptr_t const vptr = *reinterpret_cast<uintptr_t *>(owner);
  reinterpret_cast<BehaviorFn>(*reinterpret_cast<void **>(vptr + 0x148))(owner, 0x1b);
  *reinterpret_cast<uint32_t *>(owner + 0x23c) = 200;
  *reinterpret_cast<int *>(owner + 0x268) = GenRandomInt(3, 5);
  return;
}

// ---- reset @ 0x006b4760
void AIMilking::reset()
{
  /* 原库 0x006b4760: 清宿主 +0x98 的 0x8000 位, 走宿主虚槽 +0x14c 传行为号 0x1b,
     最后把宿主 +0x268 的清零. 该槽在已恢复的 ClientActor 虚表映射之外, 按原库偏移直调. */
  uintptr_t const owner = static_cast<uintptr_t>(f0008_ptr);
  *reinterpret_cast<uint32_t *>(owner + 0x98) &= 0xFFFF7FFFu;
  uintptr_t const fn = *reinterpret_cast<uintptr_t *>(
      *reinterpret_cast<uintptr_t *>(owner) + thVSlot<0x14c>());
  (reinterpret_cast<void (*)(uintptr_t, int)>(fn))(owner, 0x1b);
  *reinterpret_cast<uint32_t *>(owner + 0x268) = 0;
  return;
}

// ---- update @ 006b4690
void AIMilking::update()
{
  return;
  return;
}

AIMilking::AIMilking(ClientMob* a1)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AIMilking_layout32) == 16, "sizeof mismatch for AIMilking");
static_assert(offsetof(AIMilking_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIMilking_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIMilking_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIMilking_layout32, f000c_u32) == 12, "offset mismatch");
