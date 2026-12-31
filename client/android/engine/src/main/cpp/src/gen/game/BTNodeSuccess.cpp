/* class: BTNodeSuccess */
#include "gen/game/BTNodeSuccess.h"

// ---- BTNodeSuccess @ 0x00fbf6f0 ----
BTNodeSuccess::BTNodeSuccess()
{
  /* BTNodeSingle::BTNodeSingle() 由 C++ 构造链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
}

// ---- ~BTNodeSuccess @ 0x00fbf6c0 ----
BTNodeSuccess::~BTNodeSuccess()
{
  /* BTNodeSingle::~BTNodeSingle() 由 C++ 析构链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
}

// ---- GetType @ 0x00fbf6b4
int BTNodeSuccess::GetType() const
{
  return (int)(uintptr_t)"BTNodeSuccess";
}

undefined4 BTNodeSuccess::RunActive(BTNodeRunData const& a1)
{
  uint32_t rc = BTNodeSingle::RunActive(a1);
  if (rc < 2) rc = 0;
  return (undefined4)rc;
}

static_assert(sizeof(BTNodeSuccess_layout32) == 56, "sizeof mismatch for BTNodeSuccess");
static_assert(offsetof(BTNodeSuccess_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeSuccess_layout32, _pad_0004) == 4, "offset mismatch");
