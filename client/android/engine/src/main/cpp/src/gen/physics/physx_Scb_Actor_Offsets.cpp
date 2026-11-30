/* Scb::Actor::Offsets 构造 @ 0x011e2628: 六个槽统一置 0x10, 其余保持 0 (.bss 语义).
 * sOffsets 是 const 对象, 定义在 .data, 由 C++ 静态初始化调用本构造 (与原库一致). */
#include "gen/physics/physx_Scb_Actor_Offsets.h"

// ---- Offsets @ 0x011e2628
physx::Scb::Actor::Offsets::Offsets()
{
  mPad0 = 0x10;
  mPad1 = 0x10;
  mPad2 = 0x10;
  mCoreOffset[3] = 0x10;
  mCoreOffset[4] = 0x10;
  mCoreOffset[5] = 0x10;
}

// ---- sOffsets @ 0x02129828
physx::Scb::Actor::Offsets const physx::Scb::Actor::sOffsets;

static_assert(sizeof(physx::Scb::Actor::Offsets) == 52, "sizeof mismatch for physx::Scb::Actor::Offsets");
