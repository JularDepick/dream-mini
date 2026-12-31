/* class: FireworkLocoMotion */
#include "gen/game/FireworkLocoMotion.h"
#include "gen/game/_rebuild32.h"

// ---- FireworkLocoMotion @ 00cf2630 ----
FireworkLocoMotion::FireworkLocoMotion()
{
  // 原库 ActorLocoMotion::ActorLocoMotion() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f0024_u32 = 0x19U;
  f0028_u32 = 0x19U;
  f002c_u32 = 0xcU;
}

// ---- ~FireworkLocoMotion @ 00cf2560 ----
FireworkLocoMotion::~FireworkLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

// ---- tick @ 00cf3420 ----
void FireworkLocoMotion::tick()
{
  // 原库先转基类 tick, 再把位置三分量各自加上速度三分量 (逐个 __aeabi_fadd),
  // 最后以位置向量转虚槽 19 (doMoveStep).
  ActorLocoMotion::tick();
  f007c_f32 = f007c_f32 + f00f4_f32;
  f0080_f32 = f0080_f32 + f00f8_f32;
  f0084_f32 = f0084_f32 + f00fc_f32;
  doMoveStep(*reinterpret_cast<Ogre::Vector3 const *>(&f007c_f32));
  return;
}

// ---- setMovement @ 00cf2654
void FireworkLocoMotion::setMovement(Ogre::Vector3 const& arg1, Ogre::Vector3 const& arg2)
{
  f007c_f32 = rb_asf((uint32_t)((*(uint32_t *)&arg1)));
  f0080_f32 = rb_asf((uint32_t)((((uint32_t *)&arg1)[1])));
  f0084_f32 = rb_asf((uint32_t)((((uint32_t *)&arg1)[2])));
  f00f4_f32 = rb_asf((uint32_t)((*(uint32_t *)&arg2)));
  f00f8_f32 = rb_asf((uint32_t)((((uint32_t *)&arg2)[1])));
  f00fc_f32 = rb_asf((uint32_t)((((uint32_t *)&arg2)[2])));
  return;
}

static_assert(sizeof(FireworkLocoMotion_layout32) == 256, "sizeof mismatch for FireworkLocoMotion");
static_assert(offsetof(FireworkLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FireworkLocoMotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(FireworkLocoMotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(FireworkLocoMotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(FireworkLocoMotion_layout32, f00f4_f32) == 244, "offset mismatch");
static_assert(offsetof(FireworkLocoMotion_layout32, f00f8_f32) == 248, "offset mismatch");
static_assert(offsetof(FireworkLocoMotion_layout32, f00fc_f32) == 252, "offset mismatch");
static_assert(offsetof(FireworkLocoMotion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FireworkLocoMotion_layout32, _pad_001f) == 31, "offset mismatch");
static_assert(offsetof(FireworkLocoMotion_layout32, _pad_004c) == 76, "offset mismatch");
static_assert(offsetof(FireworkLocoMotion_layout32, _pad_0088) == 136, "offset mismatch");
