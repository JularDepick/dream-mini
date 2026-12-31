/* class: ActorVehicleAttrib */
#include "gen/game/ActorVehicleAttrib.h"

// ---- ActorVehicleAttrib @ 00d210ac
ActorVehicleAttrib::ActorVehicleAttrib() : MobAttrib()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在构造入口自行布置 vptr, 此处按语义保留槽值.
  return;
}

// ---- ~ActorVehicleAttrib @ 0x00d2086c ----
ActorVehicleAttrib::~ActorVehicleAttrib()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  MobAttrib::~MobAttrib();
  return;
}

undefined4 ActorVehicleAttrib::attackedFrom(OneAttackData&)
{
  return (undefined4)0;
}

static_assert(sizeof(ActorVehicleAttrib_layout32) == 172, "sizeof mismatch for ActorVehicleAttrib");
static_assert(offsetof(ActorVehicleAttrib_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorVehicleAttrib_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ActorVehicleAttrib_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(ActorVehicleAttrib_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorVehicleAttrib_layout32, f001c_f32) == 28, "offset mismatch");
static_assert(offsetof(ActorVehicleAttrib_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorVehicleAttrib_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(ActorVehicleAttrib_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(ActorVehicleAttrib_layout32, _pad_0038) == 56, "offset mismatch");
static_assert(offsetof(ActorVehicleAttrib_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(ActorVehicleAttrib_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(ActorVehicleAttrib_layout32, _pad_005c) == 92, "offset mismatch");
