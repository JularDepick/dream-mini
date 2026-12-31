/* class: GravityGunChargeState */
#include "gen/game/GravityGunChargeState.h"
#include "game/ClientPlayer.h"
#include "gen/th_abi.h"

GravityGunChargeState::GravityGunChargeState()
{
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

// ---- GravityGunChargeState @ 0x00dfcf1c ----
GravityGunChargeState::GravityGunChargeState(PlayerControl* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  *thAt<0x20, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0x24, uint32_t>(this) = ((int32_t)((uintptr_t)thAt<0x6>(this)));
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x10, uint32_t>(this) = 0x0;
  *thAt<0x2C, uint32_t>(this) = 0x0;
  *thAt<0x34, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x1C, uint32_t>(this) = 0x0;
  *thAt<0x28, uint32_t>(this) = 0x0;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0x16;
  return;
}

GravityGunChargeState::~GravityGunChargeState()
{
}

// ---- doBeforeEntering @ 0x00dfcdb8 ----
void GravityGunChargeState::doBeforeEntering()
{
  /* f002c/f0034 清零, f0030 置 1, 再调持有者 vt[219] beginChargeThrowGravityActor */
  *thAt<0x2c, uint32_t>(this) = 0;
  *thAt<0x34, uint32_t>(this) = 0;
  *thAt<0x30, uint32_t>(this) = 1;
  reinterpret_cast<ClientPlayer *>((uintptr_t)*thAt<0x8, uint32_t>(this))->beginChargeThrowGravityActor();
  return;
}

undefined4 GravityGunChargeState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 0x00dfcdd4 ----
void GravityGunChargeState::doBeforeLeaving()
{
  /* 先调持有者 vt[218] getCatchGravityActor; f002c 计时 >= 0 时再调 vt[216]
     doThrowGravityActor(0xb, f002c, 上一返回值), 最后 f002c 清零、f0030 置 1 */
  ClientPlayer *const pc = reinterpret_cast<ClientPlayer *>((uintptr_t)*thAt<0x8, uint32_t>(this));
  int32_t caught = pc->getCatchGravityActor();
  float timer = *thAt<0x2c, float>(this);
  if (timer >= 0.0f) {
    pc->doThrowGravityActor(static_cast<undefined4>(0xb), static_cast<undefined4>(timer), caught);
  }
  *thAt<0x2c, uint32_t>(this) = 0;
  *thAt<0x30, uint32_t>(this) = 1;
  return;
}

static_assert(sizeof(GravityGunChargeState_layout32) == 56, "sizeof mismatch for GravityGunChargeState");
static_assert(offsetof(GravityGunChargeState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f002c_f32) == 44, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(GravityGunChargeState_layout32, _pad_0014) == 20, "offset mismatch");
