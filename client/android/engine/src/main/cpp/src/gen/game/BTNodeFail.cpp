/* class: BTNodeFail */
#include "gen/game/BTNodeFail.h"

// ---- BTNodeFail @ 0x00fbf504 ----
BTNodeFail::BTNodeFail()
{
  /* BTNodeSingle::BTNodeSingle() 由 C++ 构造链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
  return;
}

// ---- ~BTNodeFail @ 00fbf4d4
BTNodeFail::~BTNodeFail()
{
  BTNodeSingle::~BTNodeSingle();
}

// ---- GetType @ 0x00fbf4c8
int BTNodeFail::GetType() const
{
  return (int)(uintptr_t)"BTNodeFail";
}

undefined4 BTNodeFail::RunActive(BTNodeRunData const& a1)
{
  uint32_t rc = BTNodeSingle::RunActive(a1);
  if (rc == 0) rc = 1;
  return (undefined4)rc;
}

static_assert(sizeof(BTNodeFail_layout32) == 56, "sizeof mismatch for BTNodeFail");
static_assert(offsetof(BTNodeFail_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeFail_layout32, _pad_0004) == 4, "offset mismatch");
