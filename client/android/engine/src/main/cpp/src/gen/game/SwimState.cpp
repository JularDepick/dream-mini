/* class: SwimState */
#include "gen/game/SwimState.h"
#include "gen/game/GameCamera.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

SwimState::SwimState()
{
}

SwimState::~SwimState()
{
}

// ---- doBeforeEntering @ 0x009854a0
void SwimState::doBeforeEntering()
{
  if (*thAt<0x8, uint32_t>(this)) {
    if (*(uint32_t *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x60C)) {
      ((GameCamera *)(uintptr_t)(*(uint32_t *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x60C)))->setBobbing((bool)(0));
    }
  }
  return;
}

undefined4 SwimState::update(float)
{
  return (undefined4)0;
}

// ---- doBeforeLeaving @ 0098549c
void SwimState::doBeforeLeaving()
{
  return;
  return;
}

static_assert(sizeof(SwimState_layout32) == 44, "sizeof mismatch for SwimState");
static_assert(offsetof(SwimState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SwimState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SwimState_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SwimState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SwimState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SwimState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(SwimState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(SwimState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(SwimState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(SwimState_layout32, f0028_u32) == 40, "offset mismatch");
