/* class: AIEatFood */
#include "gen/game/AIEatFood.h"

AIEatFood::AIEatFood()
{
}

AIEatFood::AIEatFood(ClientMob*, int, int, int, int, int)
{
}

// ---- ~AIEatFood @ 0x006ab394
AIEatFood::~AIEatFood()
{
  AIBase::~AIBase();
}

undefined4 AIEatFood::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006ab530 ----
int AIEatFood::continueRun()
{
  if (f0008_ptr == 0) {
    return 0;
  }
  if ((int32_t)f0020_u32 < 0 && f0028_u8 != 0) {
    *(uint32_t *)((uintptr_t)f0008_ptr + 0x98) &= 0xffffdfffU;
    return 0;
  }
  return 1;
}

void AIEatFood::start()
{
  AIBase::start();
}

void AIEatFood::reset()
{
  uintptr_t const mob = static_cast<uintptr_t>(f0008_ptr);
  if (f0028_u8 == 0) {
    *reinterpret_cast<uint32_t *>(mob + 0x98) &= 0xff7fffffU;
    if (f0014_u32 == 0) {
      (*(void (**)(uintptr_t, char const *, uint32_t))(
          *reinterpret_cast<uintptr_t *>(mob) + thVSlot<0x128>()))(mob, "NPCAI_hungry", 1);
    } else if (f0014_u32 == 1) {
      uintptr_t const body = static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(mob + 0x70));
      if (body != 0) {
        uintptr_t const p = static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(body + 0x120));
        *reinterpret_cast<uint32_t *>(p + 0x150) = 0;
        *reinterpret_cast<uint32_t *>(p + 0x15c) = 0xffffffffU;
        *reinterpret_cast<uint32_t *>(p + 0x160) = 62;
        *reinterpret_cast<uint32_t *>(p + 0x164) = 62;
      }
    }
  } else {
    *reinterpret_cast<uint32_t *>(mob + 0x98) &= 0xffffdfffU;
  }
  f0024_u32 = 0;
  f0020_u32 = 0;
  f0028_u8 = 0;
}

void AIEatFood::update()
{
  AIBase::update();
}

static_assert(sizeof(AIEatFood_layout32) == 44, "sizeof mismatch for AIEatFood");
static_assert(offsetof(AIEatFood_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIEatFood_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIEatFood_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIEatFood_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIEatFood_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIEatFood_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIEatFood_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIEatFood_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIEatFood_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIEatFood_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(AIEatFood_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIEatFood_layout32, _pad_0029) == 41, "offset mismatch");
