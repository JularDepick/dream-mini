/* class: AIBreakDoor */
#include "gen/game/AIBreakDoor.h"

AIBreakDoor::AIBreakDoor()
{
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
}

// ---- AIBreakDoor @ 0x006a55b0 ----
AIBreakDoor::AIBreakDoor(ClientMob*)
{
  f0028_u32 = 0;
  f002c_u32 = 0xffffffffU;
  return;
}

// ---- ~AIBreakDoor @ 0x006a52c8
AIBreakDoor::~AIBreakDoor()
{
  AIBase::~AIBase();
}

undefined4 AIBreakDoor::willRun()
{
  return (undefined4)0;
}

int AIBreakDoor::continueRun()
{
  return (int)0;
}

// ---- start @ 0x006a52b8
void AIBreakDoor::start()
{
  AIDoorInteract::start();
  f0028_u32 = 0;
}

void AIBreakDoor::reset()
{
  AIDoorInteract::start();
  f0028_u32 = 0;
  return;
}

void AIBreakDoor::update()
{
  AIDoorInteract::start();
  f0028_u32 = 0;
  return;
}

static_assert(sizeof(AIBreakDoor_layout32) == 48, "sizeof mismatch for AIBreakDoor");
static_assert(offsetof(AIBreakDoor_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIBreakDoor_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIBreakDoor_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(AIBreakDoor_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIBreakDoor_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIBreakDoor_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIBreakDoor_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIBreakDoor_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIBreakDoor_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIBreakDoor_layout32, _pad_001c) == 28, "offset mismatch");
