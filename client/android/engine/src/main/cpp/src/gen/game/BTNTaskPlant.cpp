/* class: BTNTaskPlant */
#include "gen/game/BTNTaskPlant.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"

BTNTaskPlant::BTNTaskPlant()
{
  *(uint8_t *)((char *)this + 0x16) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
}

BTNTaskPlant::~BTNTaskPlant()
{
}

// ---- GetType @ 0x00fc1968
int BTNTaskPlant::GetType() const
{
  return (int)(uintptr_t)"BTNTaskPlant";
}

undefined4 BTNTaskPlant::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

// ---- OnStart @ 00fc2a84
void BTNTaskPlant::OnStart(BTNodeRunData const& arg1)
{
  BTNodeTask::OnStart(arg1);
}

// ---- OnEnd @ 0x00fc2a8c ----
void BTNTaskPlant::OnEnd()
{
  int32_t iVar1 = 0;
  iVar1 = *thAt<0x70, int32_t>(this);
  if ((((iVar1 != 0x0) && (*thAtU<0xBC, int32_t>(((uintptr_t)iVar1)) != 0x0)) && (*thAtU<0x90, int32_t>(((uintptr_t)iVar1)) != 0x0)))
  {
    reinterpret_cast<NavigationPath *>((uintptr_t)*thAtU<0xBC, int32_t>(((uintptr_t)iVar1)))->clearPathEntity();
    *thAt<0x64, uint32_t>(this) = 0x0;
    *thAt<0x68, uint32_t>(this) = 0xffffffff;
    *thAt<0x6C, uint32_t>(this) = 0x0;
    BTNodeTask::OnEnd();
  }
  return;
}

bool BTNTaskPlant::ActivateCondition(BTNodeRunData const&)
{
  return (bool)0;
}

bool BTNTaskPlant::RunBefore(BTNodeRunData const&)
{
  return (bool)0;
}

undefined4 BTNTaskPlant::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

undefined4 BTNTaskPlant::changeWeaponWithId(int)
{
  return (undefined4)0;
}

undefined4 BTNTaskPlant::checkBagItemWithId(int)
{
  return (undefined4)0;
}

undefined8 BTNTaskPlant::getItemIDInBagWithType(int)
{
  return (undefined8)0;
}

undefined4 BTNTaskPlant::planting()
{
  return (undefined4)0;
}

unsigned int BTNTaskPlant::ms_paramkey_block_pos_key = 0;

unsigned int BTNTaskPlant::ms_paramkey_dist = 0;

unsigned int BTNTaskPlant::ms_paramkey_isauto_change_land = 0;

unsigned int BTNTaskPlant::ms_paramkey_plant_type = 0;

unsigned int BTNTaskPlant::ms_paramkey_speed = 0;

static_assert(sizeof(BTNTaskPlant_layout32) == 120, "sizeof mismatch for BTNTaskPlant");
static_assert(offsetof(BTNTaskPlant_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0016_u8) == 22, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, _pad_000d) == 13, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, _pad_0017) == 23, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(BTNTaskPlant_layout32, _pad_0074) == 116, "offset mismatch");
