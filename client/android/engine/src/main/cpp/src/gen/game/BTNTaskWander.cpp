/* class: BTNTaskWander */
#include "gen/game/BTNTaskWander.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"

// ---- BTNTaskWander @ 00fc40ec
BTNTaskWander::BTNTaskWander()
{
  (*thAt<0x34, uint32_t>(this)) = 0;
  (*thAt<0x38, uint32_t>(this)) = 0;
  (*thAt<0x3c, uint32_t>(this)) = 0;
  (*thAt<0x40, uint32_t>(this)) = 0x3f800000;
  (*thAt<0x44, uint32_t>(this)) = 0x78;
}

// ---- ~BTNTaskWander @ 00fc409c
BTNTaskWander::~BTNTaskWander()
{
  BTNodeTask::~BTNodeTask();
}

// ---- GetType @ 0x00fc408c
int BTNTaskWander::GetType() const
{
  return (int)(uintptr_t)"BTNTaskWander";
}

undefined4 BTNTaskWander::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

// ---- OnStart @ 00fc4208
void BTNTaskWander::OnStart(BTNodeRunData const& arg1)
{
  BTNodeTask::OnStart(arg1);
  uintptr_t iVar2 = *thAt<0x1c, uintptr_t>(this);
  reinterpret_cast<NavigationPath *>(*thAtU<0xbc, uintptr_t>(iVar2))->tryMoveTo(
    (int32_t)(*thAt<0x34, uint32_t>(this)), (int32_t)(*thAt<0x38, uint32_t>(this)),
    (int32_t)(*thAt<0x3c, uint32_t>(this)), *(float *)thAt<0x40, uint32_t>(this),
    -1, -1, false);
}

// ---- OnEnd @ 00fc4238
void BTNTaskWander::OnEnd()
{
  uintptr_t iVar2 = *thAt<0x1c, uintptr_t>(this);
  reinterpret_cast<NavigationPath *>(*thAtU<0xbc, uintptr_t>(iVar2))->clearPathEntity();
  BTNodeTask::OnEnd();
}

bool BTNTaskWander::ActivateCondition(BTNodeRunData const&)
{
  return (bool)0;
}

bool BTNTaskWander::RunBefore(BTNodeRunData const&)
{
  return (bool)0;
}

// ---- RunActive @ 00fc4098
undefined4 BTNTaskWander::RunActive(BTNodeRunData const& arg1)
{
  return 2;
}

unsigned int BTNTaskWander::ms_paramkey_prob = 0;

unsigned int BTNTaskWander::ms_paramkey_speed = 0;

static_assert(sizeof(BTNTaskWander_layout32) == 72, "sizeof mismatch for BTNTaskWander");
static_assert(offsetof(BTNTaskWander_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNTaskWander_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BTNTaskWander_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNTaskWander_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTNTaskWander_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BTNTaskWander_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNTaskWander_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BTNTaskWander_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNTaskWander_layout32, _pad_0020) == 32, "offset mismatch");
