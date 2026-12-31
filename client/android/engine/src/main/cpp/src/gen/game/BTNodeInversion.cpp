/* class: BTNodeInversion */
#include "gen/game/BTNodeInversion.h"

// ---- BTNodeInversion @ 0x00fbf56c ----
BTNodeInversion::BTNodeInversion()
{
  /* BTNodeSingle::BTNodeSingle() 由 C++ 构造链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
  return;
}

// ---- ~BTNodeInversion @ 00fbf53c
BTNodeInversion::~BTNodeInversion()
{
  BTNodeSingle::~BTNodeSingle();
}

// ---- GetType @ 0x00fbf530
int BTNodeInversion::GetType() const
{
  return (int)(uintptr_t)"BTNodeInversion";
}

undefined4 BTNodeInversion::RunActive(BTNodeRunData const& p1)
{
  int const v = (int)BTNodeSingle::RunActive(p1);
  if (v == 0)
    return 1;
  if (v == 1)
    return 0;
  return (undefined4)v;
}

static_assert(sizeof(BTNodeInversion_layout32) == 56, "sizeof mismatch for BTNodeInversion");
static_assert(offsetof(BTNodeInversion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeInversion_layout32, _pad_0004) == 4, "offset mismatch");
