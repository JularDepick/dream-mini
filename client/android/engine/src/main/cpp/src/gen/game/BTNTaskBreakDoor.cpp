/* class: BTNTaskBreakDoor */
#include "gen/game/BTNTaskBreakDoor.h"
#include "gen/th_abi.h"

// ---- BTNTaskBreakDoor @ 0x00fc3344 ----
BTNTaskBreakDoor::BTNTaskBreakDoor() : BTNTaskDoorInteract()
{
  (*thAt<0x50, uint32_t>(this)) = 0;
  (*thAt<0x54, uint32_t>(this)) = 0xffffffffU;
  return;
}

// ---- ~BTNTaskBreakDoor @ 0x00fc3314 ----
BTNTaskBreakDoor::~BTNTaskBreakDoor()
{
  BTNTaskDoorInteract::~BTNTaskDoorInteract();
  return;
}

// ---- GetType @ 0x00fc3308
int BTNTaskBreakDoor::GetType() const
{
  return (int)(uintptr_t)"BTNTaskBreakDoor";
}

// ---- OnStart @ 0x00fc35b8 ----
void BTNTaskBreakDoor::OnStart(BTNodeRunData const& arg1)
{
  BTNTaskDoorInteract::OnStart(arg1);
  (*thAt<0x50, uint32_t>(this)) = 0;
  return;
}

void BTNTaskBreakDoor::OnEnd()
{
  BTNTaskDoorInteract::OnEnd();
}

bool BTNTaskBreakDoor::ActivateCondition(BTNodeRunData const&)
{
  return (bool)0;
}

bool BTNTaskBreakDoor::RunBefore(BTNodeRunData const&)
{
  return (bool)0;
}

undefined4 BTNTaskBreakDoor::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

static_assert(sizeof(BTNTaskBreakDoor_layout32) == 88, "sizeof mismatch for BTNTaskBreakDoor");
static_assert(offsetof(BTNTaskBreakDoor_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNTaskBreakDoor_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BTNTaskBreakDoor_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTNTaskBreakDoor_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BTNTaskBreakDoor_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNTaskBreakDoor_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(BTNTaskBreakDoor_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(BTNTaskBreakDoor_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNTaskBreakDoor_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(BTNTaskBreakDoor_layout32, _pad_0044) == 68, "offset mismatch");
