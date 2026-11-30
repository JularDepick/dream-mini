// class: physx::Scb::Actor::Offsets
#include "gen/physics/physx_Scb_Actor_Offsets.h"

// ---- Offsets @ 0x011e2628
// 六个槽统一置 0x10 (初始 "偏移到末尾" 的哨兵), 0x0c/0x10/0x14 三槽不在构造里初始化.
physx::Scb::Actor::Offsets::Offsets()
{
  mOffset0 = 0x10;
  mOffset1 = 0x10;
  mOffset2 = 0x10;
  mOffset3 = 0x10;
  mOffset4 = 0x10;
  mOffset5 = 0x10;
}

static_assert(sizeof(physx::Scb::Actor::Offsets) == 36, "sizeof mismatch for physx::Scb::Actor::Offsets");
static_assert(offsetof(physx::Scb::Actor::physx_Scb_Actor_Offsets_layout32, mOffset0) == 0, "offset mismatch");
static_assert(offsetof(physx::Scb::Actor::physx_Scb_Actor_Offsets_layout32, mOffset3) == 24, "offset mismatch");
static_assert(offsetof(physx::Scb::Actor::physx_Scb_Actor_Offsets_layout32, mOffset5) == 32, "offset mismatch");
