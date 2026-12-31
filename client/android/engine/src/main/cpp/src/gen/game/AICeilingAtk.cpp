/* class: AICeilingAtk */
#include "gen/game/AICeilingAtk.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "common/stubs.h"
#include "gen/game/WCoord.h"
#include "gen/game/ClientActorMgr.h"

AICeilingAtk::AICeilingAtk()
{
}

AICeilingAtk::AICeilingAtk(ClientMob*, int)
{
}

AICeilingAtk::~AICeilingAtk()
{
}

undefined4 AICeilingAtk::willRun()
{
  return (undefined4)0;
}

int AICeilingAtk::continueRun()
{
  return (int)0;
}

// ---- start @ 0x006a5e34 ----
void AICeilingAtk::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->setPath(reinterpret_cast<PathEntity *>((uintptr_t)f000c_u32), *reinterpret_cast<float *>(&f0014_u32));
  f000c_u32 = 0;
  f0028_u32 = f0024_u32;
}

void AICeilingAtk::reset()
{
  uintptr_t const mob = *thAt<8, uintptr_t>(this);
  uintptr_t const path = *reinterpret_cast<uintptr_t *>(mob + 0xbc);
  if (path != 0) {
    reinterpret_cast<NavigationPath *>(path)->clearPathEntity();
  }
  int32_t const lo = *thAt<0x18, uint32_t>(this);
  int32_t const hi = *thAt<0x1c, uint32_t>(this);
  if ((lo | hi) != 0) {
    uintptr_t const mgr = reinterpret_cast<ClientActor *>(mob)->getActorMgr();
    if (mgr != 0) {
      ClientPlayer *const player = reinterpret_cast<ClientActorMgr *>(mgr)->findPlayerByUin(lo);
      if (player != 0) {
        *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(player) + 0x458) = 0;
      }
    }
  }
  *reinterpret_cast<uint8_t *>(mob + 0xcc) = 1;
  WCoord w = {};
  w.x = 0;
  w.y = 0x78;
  w.z = 0;
  int64_t const bindId = -((int64_t)lo | ((int64_t)hi << 32));
  (*(void (*)(void *, int64_t, WCoord const *, bool))(
      *reinterpret_cast<uintptr_t *>(mob) + thVSlot<0x228>()))(
          reinterpret_cast<void *>(mob), bindId, &w, false);
  *thAt<0x28, uint32_t>(this) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *thAt<0x18, uint32_t>(this) = 0;
  *thAt<0x1c, uint32_t>(this) = 0;
}

void AICeilingAtk::update()
{
  AIBase::update();
}

// ---- canInterruptedByInteract @ 006a5e30
undefined4 AICeilingAtk::canInterruptedByInteract()
{
  return 0;
}

bool AICeilingAtk::atkDist(ClientActor*)
{
  return (bool)0;
}

bool AICeilingAtk::atkDistNear(ClientActor*)
{
  return (bool)0;
}

static_assert(sizeof(AICeilingAtk_layout32) == 44, "sizeof mismatch for AICeilingAtk");
static_assert(offsetof(AICeilingAtk_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AICeilingAtk_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AICeilingAtk_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AICeilingAtk_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AICeilingAtk_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AICeilingAtk_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AICeilingAtk_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AICeilingAtk_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(offsetof(AICeilingAtk_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AICeilingAtk_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AICeilingAtk_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(AICeilingAtk_layout32, _pad_0021) == 33, "offset mismatch");
