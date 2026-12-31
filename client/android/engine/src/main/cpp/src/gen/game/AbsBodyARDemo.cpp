/* class: AbsBodyARDemo */
#include "gen/game/AbsBodyARDemo.h"
#include "gen/th_abi.h"

AbsBodyARDemo::AbsBodyARDemo()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
}

// ---- ~AbsBodyARDemo @ 0x00fab0b4 ----
AbsBodyARDemo::~AbsBodyARDemo()
{
  return;
}

// ---- getIndex @ 00fab0cc
// ---- getIndex @ 0x00fab0cc ----
undefined4 AbsBodyARDemo::getIndex()
{
  return (*(unsigned int *)((char *)thAt<0x8>(this)));
}

void AbsBodyARDemo::setIndex(int a1)
{
  /* 原库取关键帧数, 非 0 时用无符号除法求余, 把余数记到 +0x8 的当前索引. */
  const int count = getKeyframeCount();
  if (count != 0) {
    f0008_u32 = static_cast<uint32_t>(a1) % static_cast<uint32_t>(count);
  }
  return;
}

static_assert(sizeof(AbsBodyARDemo_layout32) == 20, "sizeof mismatch for AbsBodyARDemo");
static_assert(offsetof(AbsBodyARDemo_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AbsBodyARDemo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AbsBodyARDemo_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AbsBodyARDemo_layout32, _pad_000c) == 12, "offset mismatch");
