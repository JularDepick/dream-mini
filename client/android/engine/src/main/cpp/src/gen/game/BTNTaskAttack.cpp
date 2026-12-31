/* class: BTNTaskAttack */
#include "gen/game/BTNTaskAttack.h"
#include "gen/th_abi.h"

BTNTaskAttack::BTNTaskAttack()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
}

BTNTaskAttack::~BTNTaskAttack()
{
}

// ---- GetType @ 0x00fbfb74
int BTNTaskAttack::GetType() const
{
  return (int)(uintptr_t)"BTNTaskAttack";
}

undefined4 BTNTaskAttack::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

// ---- OnStart @ 0x00fc00dc ----
void BTNTaskAttack::OnStart(BTNodeRunData const& arg1)
{
  BTNodeTask::OnStart(arg1);
  (*thAt<0x44, uint32_t>(this)) = 0xffffffffU;
  return;
}

// ---- OnEnd @ 0x00fc00ec ----
void BTNTaskAttack::OnEnd()
{
  (*thAt<0x44, uint32_t>(this)) = 0xffffffffU;
  BTNodeTask::OnEnd();
  return;
}

bool BTNTaskAttack::ActivateCondition(BTNodeRunData const&)
{
  return (bool)0;
}

bool BTNTaskAttack::RunBefore(BTNodeRunData const&)
{
  return (bool)0;
}

undefined4 BTNTaskAttack::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

bool BTNTaskAttack::atkDist(ClientActor*, ClientActor*)
{
  return (bool)0;
}

unsigned int BTNTaskAttack::ms_paramkey_bbkey_attackobj = 0;

unsigned int BTNTaskAttack::ms_paramkey_keeptick = 0;

static_assert(sizeof(BTNTaskAttack_layout32) == 72, "sizeof mismatch for BTNTaskAttack");
static_assert(offsetof(BTNTaskAttack_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNTaskAttack_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BTNTaskAttack_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNTaskAttack_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(BTNTaskAttack_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(BTNTaskAttack_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNTaskAttack_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BTNTaskAttack_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNTaskAttack_layout32, _pad_0020) == 32, "offset mismatch");
