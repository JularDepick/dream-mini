/* class: ActorVision */
#include "gen/game/ActorVision.h"
#include "gen/th_abi.h"

ActorVision::ActorVision()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
}

// ---- ~ActorVision @ 0x00d4d4ec ----
ActorVision::~ActorVision()
{
  if (*reinterpret_cast<uintptr_t*>(reinterpret_cast<char*>(this) + 0x1c) != 0) {
    ::operator delete(reinterpret_cast<void *>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<char*>(this) + 0x1c)));
  }
  if (*reinterpret_cast<uintptr_t*>(reinterpret_cast<char*>(this) + 0x10) != 0) {
    ::operator delete(reinterpret_cast<void *>(*reinterpret_cast<uintptr_t*>(reinterpret_cast<char*>(this) + 0x10)));
  }
  return;
}

uint ActorVision::canSee(ClientActor*)
{
  return (uint)0;
}

int ActorVision::canSeeInAICache(ClientActor*)
{
  return (int)0;
}

static_assert(sizeof(ActorVision_layout32) == 212, "sizeof mismatch for ActorVision");
static_assert(offsetof(ActorVision_layout32, f0000_ptr) == 0, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, _pad_0090) == 144, "offset mismatch");
static_assert(offsetof(ActorVision_layout32, _pad_00a8) == 168, "offset mismatch");
