/* class: FlyState */
#include "gen/game/FlyState.h"
#include "game/ClientPlayer.h"
#include "gen/game/GameCamera.h"
#include "gen/game/GunLogical.h"
#include "gen/game/PlayerAnimation.h"
#include "gen/th_abi.h"

FlyState::FlyState()
{
}

FlyState::~FlyState()
{
}

// ---- doBeforeEntering @ 00dfcb88 ----
void FlyState::doBeforeEntering()
{
  /* 原库取 +0x08 的玩家对象, 经其 +0x60c 的相机对象调 setBobbing(false); 玩家 +0x664
     为 -1 时取 +0x6f8 的动画对象调 performIdle; 再取玩家的枪械逻辑对象, 其 getZoom()
     为 0 时把相机 +0x50 的浮点值加 10.0f 后调 setZoomInOut(值, 4, 6). */
  uintptr_t const player = static_cast<uintptr_t>(*thAt<0x8, uint32_t>(this));
  GameCamera* const camera =
      reinterpret_cast<GameCamera*>(static_cast<uintptr_t>(*(uint32_t*)(player + 0x60c)));
  camera->setBobbing(false);
  if (*(uint32_t*)(player + 0x664) == 0xffffffffu) {
    PlayerAnimation* const anim = reinterpret_cast<PlayerAnimation*>(
        static_cast<uintptr_t>(*(uint32_t*)(player + 0x6f8)));
    anim->performIdle();
  }
  uintptr_t const gun = static_cast<uintptr_t>(
      reinterpret_cast<ClientPlayer*>(player)->getGunLogical());
  if (reinterpret_cast<GunLogical*>(gun)->getZoom() == 0) {
    GameCamera* const cam =
        reinterpret_cast<GameCamera*>(static_cast<uintptr_t>(*(uint32_t*)(player + 0x60c)));
    cam->setZoomInOut(*reinterpret_cast<float*>(&cam->f0050_u32) + 10.0f, 4, 6);
  }
}

// ---- update @ 00dfcb60
undefined4 FlyState::update(float arg1)
{
  return 0;
}

void FlyState::doBeforeLeaving()
{
}

static_assert(sizeof(FlyState_layout32) == 44, "sizeof mismatch for FlyState");
static_assert(offsetof(FlyState_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FlyState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(FlyState_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FlyState_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(FlyState_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(FlyState_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(FlyState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(FlyState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(FlyState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(FlyState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(FlyState_layout32, _pad_0014) == 20, "offset mismatch");
