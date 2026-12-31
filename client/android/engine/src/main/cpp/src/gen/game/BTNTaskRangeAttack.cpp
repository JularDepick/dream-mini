/* class: BTNTaskRangeAttack */
#include "gen/game/BTNTaskRangeAttack.h"
#include "gen/th_abi.h"

BTNTaskRangeAttack::BTNTaskRangeAttack()
{
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
}

BTNTaskRangeAttack::~BTNTaskRangeAttack()
{
}

// ---- GetType @ 0x00fc2ac0
int BTNTaskRangeAttack::GetType() const
{
  return (int)(uintptr_t)"BTNTaskRangeAttack";
}

undefined4 BTNTaskRangeAttack::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

void BTNTaskRangeAttack::OnStart(BTNodeRunData const& arg0)
{
  BTNodeTask::OnStart(arg0);
}

// ---- OnEnd @ 00fc32f0
void BTNTaskRangeAttack::OnEnd()
{
  (*thAt<0x70, uint32_t>(this)) = 0xffffffff;
  (*thAt<0x3c, uint32_t>(this)) = 0;
  (*thAt<0x80, uint32_t>(this)) = 0;
  BTNodeTask::OnEnd();
}

bool BTNTaskRangeAttack::ActivateCondition(BTNodeRunData const&)
{
  return (bool)0;
}

bool BTNTaskRangeAttack::RunBefore(BTNodeRunData const&)
{
  return (bool)0;
}

undefined4 BTNTaskRangeAttack::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

unsigned int BTNTaskRangeAttack::ms_paramkey_bbkey_attackobj = 0;

unsigned int BTNTaskRangeAttack::ms_paramkey_bufferId = 0;

unsigned int BTNTaskRangeAttack::ms_paramkey_count = 0;

unsigned int BTNTaskRangeAttack::ms_paramkey_max_attack_time = 0;

unsigned int BTNTaskRangeAttack::ms_paramkey_min_attack_time = 0;

unsigned int BTNTaskRangeAttack::ms_paramkey_power = 0;

static_assert(sizeof(BTNTaskRangeAttack_layout32) == 136, "sizeof mismatch for BTNTaskRangeAttack");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0058_f32) == 88, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0068_f32) == 104, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f006c_f32) == 108, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, _pad_0064) == 100, "offset mismatch");
static_assert(offsetof(BTNTaskRangeAttack_layout32, _pad_0084) == 132, "offset mismatch");
