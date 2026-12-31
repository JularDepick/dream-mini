/* class: BTObj */
#include "gen/game/BTObj.h"
#include "gen/game/_rebuild32.h"

BTObj::BTObj()
{
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
}

// ---- ~BTObj @ 0x00fb6bc0 ----
BTObj::~BTObj()
{
  /* 原生体仅写虚表槽 (+0x00), 按规则跳过; 托管对象在 f0010_u32. */
  uintptr_t managed = rbGetPtrSlot(f0010_u32);
  if (managed != 0) {
    (reinterpret_cast<void (*)(uintptr_t, uintptr_t, int)>(managed))(managed, managed, 3);
  }
}

// ---- ReleaseSelf @ 0x00fb6c14 ----
void BTObj::ReleaseSelf()
{
  uintptr_t managed = rbGetPtrSlot(f0010_u32);
  if (managed == 0) {
    (reinterpret_cast<void (*)(uintptr_t)>(managed))(0);
  }
  else {
    uintptr_t release = rbGetPtrSlot(f0014_u32);
    (reinterpret_cast<void (*)(uintptr_t)>(release))(managed);
  }
}

static_assert(sizeof(BTObj_layout32) == 24, "sizeof mismatch for BTObj");
static_assert(offsetof(BTObj_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTObj_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BTObj_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BTObj_layout32, _pad_0004) == 4, "offset mismatch");
