/* class: GravityGunUseState */
#include "gen/game/GravityGunUseState.h"
#include "game/ClientPlayer.h"
#include "gen/th_abi.h"

GravityGunUseState::GravityGunUseState()
{
}

GravityGunUseState::~GravityGunUseState()
{
}

// ---- doBeforeEntering @ 0x00dfcf9c ----
void GravityGunUseState::doBeforeEntering()
{
  uint32_t uVar1 = 0;
  uVar1 = reinterpret_cast<ClientPlayer *>((uintptr_t)*thAt<0x8, uint32_t>(this))->getCurToolID();
  *thAt<0xC, uint32_t>(this) = uVar1;
  uVar1 = reinterpret_cast<ClientPlayer *>((uintptr_t)*thAt<0x8, uint32_t>(this))->getCurShortcut();
  *thAt<0x10, uint32_t>(this) = uVar1;
  return;
}

undefined4 GravityGunUseState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 00dfcf98
void GravityGunUseState::doBeforeLeaving()
{
  return;
  return;
}

static_assert(sizeof(GravityGunUseState_layout32) == 44, "sizeof mismatch for GravityGunUseState");
static_assert(offsetof(GravityGunUseState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GravityGunUseState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(GravityGunUseState_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GravityGunUseState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GravityGunUseState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GravityGunUseState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GravityGunUseState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GravityGunUseState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(GravityGunUseState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(GravityGunUseState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(GravityGunUseState_layout32, _pad_0014) == 20, "offset mismatch");
