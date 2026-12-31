/* class: BTNTaskFollowDirection */
#include "gen/game/BTNTaskFollowDirection.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"

BTNTaskFollowDirection::BTNTaskFollowDirection()
{
  *(uint8_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
}

// ---- ~BTNTaskFollowDirection @ 00fc39b0
BTNTaskFollowDirection::~BTNTaskFollowDirection()
{
  BTNodeTask::~BTNodeTask();
}

// ---- GetType @ 0x00fc39a4
int BTNTaskFollowDirection::GetType() const
{
  return (int)(uintptr_t)"BTNTaskFollowDirection";
}

undefined4 BTNTaskFollowDirection::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

void BTNTaskFollowDirection::OnStart(BTNodeRunData const& arg0)
{
  BTNodeTask::OnStart(arg0);
}

// ---- OnEnd @ 00fc4070
void BTNTaskFollowDirection::OnEnd()
{
  (*thAt<0x74, uint32_t>(this)) = 0;
  uintptr_t iVar2 = *thAt<0x34, uintptr_t>(this);
  reinterpret_cast<NavigationPath *>(*thAtU<0xbc, uintptr_t>(iVar2))->clearPathEntity();
  (*thAt<0x34, uint32_t>(this)) = 0;
  BTNodeTask::OnEnd();
}

bool BTNTaskFollowDirection::ActivateCondition(BTNodeRunData const&)
{
  return (bool)0;
}

bool BTNTaskFollowDirection::RunBefore(BTNodeRunData const&)
{
  return (bool)0;
}

undefined4 BTNTaskFollowDirection::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

undefined4 * BTNTaskFollowDirection::getDirectionByBlockData(int dir)
{
  undefined4 *out = (undefined4 *)this;
  if (dir < 8) {
    out[0] = 0xffffffffu;
  }
  else {
    out[0] = 0;
  }
  out[1] = 0;
  out[2] = 0;
  return out;
}

unsigned int BTNTaskFollowDirection::ms_paramkey_speed = 0;

static_assert(sizeof(BTNTaskFollowDirection_layout32) == 120, "sizeof mismatch for BTNTaskFollowDirection");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, _pad_001d) == 29, "offset mismatch");
static_assert(offsetof(BTNTaskFollowDirection_layout32, _pad_0070) == 112, "offset mismatch");
