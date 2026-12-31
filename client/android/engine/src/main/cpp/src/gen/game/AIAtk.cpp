/* class: AIAtk */
#include "gen/game/AIAtk.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"

AIAtk::AIAtk()
{
}

AIAtk::~AIAtk()
{
}

undefined4 AIAtk::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006a2ff4 ----
int AIAtk::continueRun()
{
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const mob = *(uint32_t *)(self + 0xc);

  /* 0xc 是自身 mob; 取当前攻击目标, 目标已死 (vt[45]) 或 0x18 计数非负则退出. */
  uintptr_t const piVar1 = (uintptr_t)reinterpret_cast<ClientActor *>(mob)->getToAttackTarget();
  if (piVar1 == 0)
    return 0;
  if ((int32_t)((code *)(uintptr_t)(*(uint32_t *)piVar1 + 0xb4))() != 0)
    return 0;
  if (*(int32_t *)(piVar1 + 0x18) >= 0)
    return 0;
  if (*(int8_t *)(self + 0x8) == 0) {
    uint32_t const uVar3 = (uint32_t)atkDist(reinterpret_cast<ClientActor *>(piVar1));
    if (uVar3 == 0)
      return (int32_t)((((uint32_t)reinterpret_cast<NavigationPath *>((uintptr_t)*(uint32_t *)(mob + 0xbc))->noPath()) ^ 1u) & 0xffu);
    return (int32_t)uVar3;
  }
  /* 目标 0x2a 槽是它的 home 坐标三元组. */
  uintptr_t const home = *(uint32_t *)(piVar1 + 0xa8);
  return (int32_t)reinterpret_cast<ClientMob *>(mob)->isInHomeDist(
      *(int32_t *)(home + 0x3c), *(int32_t *)(home + 0x40), *(int32_t *)(home + 0x44));
}

// ---- start @ 0x006a2ca4 ----
void AIAtk::start()
{
  NavigationPath *path = reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f000c_ptr + 0xbc));
  path->setPath(reinterpret_cast<PathEntity *>((uintptr_t)f0014_ptr), *reinterpret_cast<float *>(&f001c_u32));
  f0014_ptr = 0;
  f0018_u32 = 0;
}

// ---- reset @ 0x006a2cc0 ----
void AIAtk::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f000c_ptr + 0xbc))->clearPathEntity();
}

void AIAtk::update()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f000c_ptr + 0xbc))->clearPathEntity();
}

// ---- canInterruptInteract @ 006a2c98
undefined4 AIAtk::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006a2c9c
undefined4 AIAtk::canInterruptedByInteract()
{
  return 0;
}

// ---- getMotionType @ 006a2ca0
undefined4 AIAtk::getMotionType()
{
  return 3;
}

bool AIAtk::atkDist(ClientActor*)
{
  return (bool)0;
}

AIAtk::AIAtk(ClientMob* a1, int a2, bool a3, float a4)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  std::memcpy(reinterpret_cast<char *>(this) + 0x2, &a4, sizeof(a4));
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x4) = a3;
  return;
}

static_assert(sizeof(AIAtk_layout32) == 36, "sizeof mismatch for AIAtk");
static_assert(offsetof(AIAtk_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIAtk_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(AIAtk_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(AIAtk_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(AIAtk_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(AIAtk_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(AIAtk_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIAtk_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIAtk_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIAtk_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(AIAtk_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(AIAtk_layout32, _pad_0011) == 17, "offset mismatch");
