/* class: BTNTaskDoorInteract */
#include "gen/game/BTNTaskDoorInteract.h"
#include "gen/th_abi.h"

// ---- BTNTaskDoorInteract @ 0x00fc36c8 ----
BTNTaskDoorInteract::BTNTaskDoorInteract()
{
  /* BTNodeTask::BTNodeTask() 由 C++ 构造链隐式调用. */
  (*thAt<0x34, uint32_t>(this)) = 0;
  (*thAt<0x38, uint32_t>(this)) = 0;
  (*thAt<0x3c, uint32_t>(this)) = 0;
  (*thAt<0x40, uint32_t>(this)) = 0;
  (*thAt<0x44, uint8_t>(this)) = 0;
  (*thAt<0x48, uint32_t>(this)) = 0;
  (*thAt<0x4c, uint32_t>(this)) = 0;
  return;
}

// ---- ~BTNTaskDoorInteract @ 00fc3698
BTNTaskDoorInteract::~BTNTaskDoorInteract()
{
  BTNodeTask::~BTNodeTask();
}

// ---- GetType @ 0x00fc3688
int BTNTaskDoorInteract::GetType() const
{
  return (int)(uintptr_t)"BTNTaskDoorInteract";
}

// ---- OnStart @ 00fc3944
void BTNTaskDoorInteract::OnStart(BTNodeRunData const& arg1)
{
  BTNodeTask::OnStart(arg1);
  (*thAt<0x44, uint8_t>(this)) = 0;
  uintptr_t iVar2 = *thAt<0x1c, uintptr_t>(this);
  uintptr_t pActor = *thAtU<0xa8, uintptr_t>(iVar2);
  (*thAt<0x48, uint32_t>(this)) = (uint32_t)(*thAt<0x38, uint32_t>(this)) + 0x32 - (*thAtU<0x3c, uint32_t>(pActor));
  (*thAt<0x4c, uint32_t>(this)) = (uint32_t)(*thAt<0x40, uint32_t>(this)) + 0x32 - (*thAtU<0x44, uint32_t>(pActor));
}

// ---- OnEnd @ 00fc3970
void BTNTaskDoorInteract::OnEnd()
{
  uintptr_t iVar2 = *thAt<0x1c, uintptr_t>(this);
  uintptr_t pActor = *thAtU<0xa8, uintptr_t>(iVar2);
  int32_t dx = (int32_t)(*thAt<0x38, uint32_t>(this)) + 0x32 - (int32_t)(*thAtU<0x3c, uint32_t>(pActor));
  int32_t dy = (int32_t)(*thAt<0x40, uint32_t>(this)) + 0x32 - (int32_t)(*thAtU<0x44, uint32_t>(pActor));
  if ((dx * (int32_t)(*thAt<0x48, uint32_t>(this)) + dy * (int32_t)(*thAt<0x4c, uint32_t>(this))) < 0) {
    (*thAt<0x44, uint8_t>(this)) = 1;
  }
  BTNodeTask::OnEnd();
}

bool BTNTaskDoorInteract::ActivateCondition(BTNodeRunData const&)
{
  return (bool)0;
}

// ---- RunBefore @ 00fc3694
bool BTNTaskDoorInteract::RunBefore(BTNodeRunData const& arg1)
{
  return 1;
}

undefined4 BTNTaskDoorInteract::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

ushort * BTNTaskDoorInteract::findUsableDoor(WCoord&)
{
  return 0;
}

static_assert(sizeof(BTNTaskDoorInteract_layout32) == 80, "sizeof mismatch for BTNTaskDoorInteract");
static_assert(offsetof(BTNTaskDoorInteract_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, f0011_u8) == 17, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, _pad_0012) == 18, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(BTNTaskDoorInteract_layout32, _pad_0045) == 69, "offset mismatch");
