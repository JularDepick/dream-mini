/* class: BTNTaskMoveTo */
#include "gen/game/BTNTaskMoveTo.h"
#include "gen/game/_rebuild32.h"
#include "game/gt13_rt.h"
#include "gen/game/NavigationPath.h"
#include "game/ClientActor.h"
#include "gen/th_abi.h"

BTNTaskMoveTo::BTNTaskMoveTo()
{
  *(uint8_t *)((char *)this + 0x12) = 0;
  *(uint8_t *)((char *)this + 0x16) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint8_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint8_t *)((char *)this + 0x58) = 0;
  *(uint8_t *)((char *)this + 0x59) = 0;
}

BTNTaskMoveTo::~BTNTaskMoveTo()
{
}

// ---- GetType @ 0x00fc1458
int BTNTaskMoveTo::GetType() const
{
  return (int)(uintptr_t)"BTNTaskMoveTo";
}

undefined4 BTNTaskMoveTo::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

// ---- OnStart @ 00fc1940
void BTNTaskMoveTo::OnStart(BTNodeRunData const& arg1)
{
  BTNodeTask::OnStart(arg1);
}

// ---- OnEnd @ 00fc1948
void BTNTaskMoveTo::OnEnd()
{
  uintptr_t iVar2 = *thAt<0x1c, uintptr_t>(this);
  reinterpret_cast<NavigationPath *>(*thAtU<0xbc, uintptr_t>(iVar2))->clearPathEntity();
  reinterpret_cast<ClientActor *>(iVar2)->setAIJumping(false);
  BTNodeTask::OnEnd();
}

bool BTNTaskMoveTo::ActivateCondition(BTNodeRunData const&)
{
  return (bool)0;
}

bool BTNTaskMoveTo::RunBefore(BTNodeRunData const&)
{
  return (bool)0;
}

undefined4 BTNTaskMoveTo::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

bool BTNTaskMoveTo::CheckMinDistance()
{
  uintptr_t const actor = rbGetPtrSlot(*thAt<0x1c, uint32_t>(this));
  if (actor == 0) return false;
  uintptr_t const pos = (uintptr_t)reinterpret_cast<ClientActor *>(actor)->getPosition();
  if (pos == 0) return false;
  int32_t const *const p = reinterpret_cast<int32_t const *>(pos);
  int32_t const r1 = gt13_f2iz(rb_fb(*thAt<0x38, float>(this))) * 100 + 0x32;
  int32_t const r2 = gt13_f2iz(rb_fb(*thAt<0x40, float>(this))) * 100 + 0x32;
  int32_t const d1 = p[0] - r1;
  int32_t const d2 = p[2] - r2;
  return d1 * d1 + d2 * d2 < (int32_t)*thAt<0x54, uint32_t>(this);
}

unsigned int BTNTaskMoveTo::ms_paramkey_CollideHorizontallyStop = 0;

unsigned int BTNTaskMoveTo::ms_paramkey_avoidWater = 0;

unsigned int BTNTaskMoveTo::ms_paramkey_bbkey_limitrange = 0;

unsigned int BTNTaskMoveTo::ms_paramkey_bbkey_targetpos = 0;

unsigned int BTNTaskMoveTo::ms_paramkey_exact = 0;

unsigned int BTNTaskMoveTo::ms_paramkey_minDistance = 0;

unsigned int BTNTaskMoveTo::ms_paramkey_speed = 0;

static_assert(sizeof(BTNTaskMoveTo_layout32) == 92, "sizeof mismatch for BTNTaskMoveTo");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0012_u8) == 18, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0016_u8) == 22, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0048_u8) == 72, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0058_u8) == 88, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, f0059_u8) == 89, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, _pad_0013) == 19, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, _pad_0017) == 23, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, _pad_0049) == 73, "offset mismatch");
static_assert(offsetof(BTNTaskMoveTo_layout32, _pad_005a) == 90, "offset mismatch");
