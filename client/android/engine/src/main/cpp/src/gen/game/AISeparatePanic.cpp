/* class: AISeparatePanic */
#include "gen/game/AISeparatePanic.h"
#include "gen/game/ActorLocoMotion.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"



static int32_t iRam006b9e94 = 0;

AISeparatePanic::AISeparatePanic()
{
}

// ---- ~AISeparatePanic @ 0x006b9e7c
AISeparatePanic::~AISeparatePanic()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b9e94) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AISeparatePanic::willRun()
{
  return (undefined4)0;
}


// ---- continueRun @ 006b9e70
int AISeparatePanic::continueRun()
{
  /* 原库把 0x1c 槽的符号位归一成 0/1: ((v >> 31) - v) >> 31. */
  int32_t v = (int32_t)f001c_u32;
  return (int)((uint32_t)((v >> 0x1f) - v) >> 0x1f);
}

// ---- start @ 0x006b9ee0
void AISeparatePanic::start()
{
  uintptr_t const mob = f0008_ptr;
  NavigationPath *const path =
      reinterpret_cast<NavigationPath *>(*(uint32_t *)(mob + 0xbc));
  path->tryMoveTo((int)f000c_u32, (int)f0010_u32, (int)f0014_u32,
      *reinterpret_cast<float const *>(&f0018_u32), -1, -1, false);
  /* vt[73] playBodyEffect("mob_3110_escape", true) (全局 g_strEscapeMotionName) */
  (*(void (**)(uintptr_t, char const *, uint32_t))(
      *(uintptr_t *)mob + thVSlot<0x124>()))(mob, "mob_3110_escape", 1);
  /* vt[164] getSoundVolume, vt[165] getSoundPitch, 再播放脱身音效 ent.3110.escape */
  uint32_t const volume = (*(uint32_t (**)(uintptr_t))(
      *(uintptr_t *)mob + thVSlot<0x290>()))(mob);
  uint32_t const pitch = (*(uint32_t (**)(uintptr_t))(
      *(uintptr_t *)mob + thVSlot<0x294>()))(mob);
  reinterpret_cast<ClientActor *>(mob)->playSound((uintptr_t)"ent.3110.escape",
      *reinterpret_cast<float const *>(&volume), *reinterpret_cast<float const *>(&pitch), 3);
}

// ---- reset @ 0x006b9fb8
void AISeparatePanic::reset()
{
  uintptr_t const mob = f0008_ptr;
  NavigationPath *const path =
      reinterpret_cast<NavigationPath *>(*(uint32_t *)(mob + 0xbc));
  if (path->noPath() == 0) {
    path->clearPathEntity();
  }
  *thAtU<0x247, uint8_t>(mob) = 0;
  /* vt[74] stopBodyEffect("mob_3110_escape", true) (全局 g_strEscapeMotionName) */
  (*(void (**)(uintptr_t, char const *, uint32_t))(
      *(uintptr_t *)mob + thVSlot<0x128>()))(mob, "mob_3110_escape", 1);
}

void AISeparatePanic::update()
{
  ClientActor *const mob = reinterpret_cast<ClientActor *>((uintptr_t)f0008_ptr);
  NavigationPath *const path =
      reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc));

  mob->setToAttackTarget(0);
  if (path->noPath() != 0) {
    reinterpret_cast<ActorLocoMotion *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xa8))
        ->findRandTargetBlock(*reinterpret_cast<WCoord *>(&f000c_u32), 5, 4, 0, 10);
    path->tryMoveTo((int)f000c_u32, (int)f0010_u32, (int)f0014_u32,
                    *reinterpret_cast<float const *>(&f0018_u32), -1, -1, false);
  }
  f001c_u32 = f001c_u32 - 1;
}

undefined4 AISeparatePanic::canInterruptInteract()
{
  return 1;
}

// ---- canInterruptedByInteract @ 006b9e64
undefined4 AISeparatePanic::canInterruptedByInteract()
{
  return 0;
}

// ---- getMotionType @ 006b9e6c
undefined4 AISeparatePanic::getMotionType()
{
  return 0xc;
}

AISeparatePanic::AISeparatePanic(ClientMob* a1, float a2, int a3)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  return;
}

static_assert(sizeof(AISeparatePanic_layout32) == 32, "sizeof mismatch for AISeparatePanic");
static_assert(offsetof(AISeparatePanic_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AISeparatePanic_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AISeparatePanic_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AISeparatePanic_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AISeparatePanic_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AISeparatePanic_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AISeparatePanic_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AISeparatePanic_layout32, f001c_u32) == 28, "offset mismatch");
