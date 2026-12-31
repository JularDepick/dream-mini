/* class: AIEvade */
#include "gen/game/AIEvade.h"
#include "gen/game/ActorBody.h"
#include "gen/game/NavigationPath.h"

AIEvade::AIEvade()
{
}

AIEvade::AIEvade(ClientMob*, float, int, int)
{
}

// ---- ~AIEvade @ 0x006ac9d8
AIEvade::~AIEvade()
{
  AIBase::~AIBase();
}

undefined4 AIEvade::willRun()
{
  return (undefined4)0;
}

int AIEvade::continueRun()
{
  return (int)0;
}

void AIEvade::start()
{
}

// ---- reset @ 006acbd4
void AIEvade::reset()
{
  int32_t iVar1;
  uintptr_t uVar2;

  iVar1 = (int32_t)f000c_u32;
  if (iVar1 != 0) {
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x128)) = 0xffffffffU;
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 300)) = 0xffffffffU;
  }
  uVar2 = (uintptr_t)f0008_ptr;
  reinterpret_cast<ActorBody *>(*(uint32_t *)(uVar2 + 0x70))->stopAnim(0xb);
  reinterpret_cast<NavigationPath *>(*(uint32_t *)(uVar2 + 0xbc))->clearPathEntity();
  return;
}

// ---- update @ 006ac9d4
void AIEvade::update()
{
  return;
  return;
}

bool AIEvade::atkDist(ClientActor*)
{
  return (bool)0;
}

undefined4 AIEvade::findEvadePos(WCoord&, int, int)
{
  return (undefined4)0;
}

static_assert(sizeof(AIEvade_layout32) == 52, "sizeof mismatch for AIEvade");
static_assert(offsetof(AIEvade_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIEvade_layout32, f0030_u32) == 48, "offset mismatch");
