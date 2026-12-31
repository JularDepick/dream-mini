/* class: BTNodeReset */
#include "gen/game/BTNodeReset.h"
#include "gen/game/BTreeIns.h"

// ---- BTNodeReset @ 00fbf770
BTNodeReset::BTNodeReset()
{
  /* BTNodeTask::BTNodeTask() 由 C++ 构造链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
}

// ---- ~BTNodeReset @ 00fbf728
BTNodeReset::~BTNodeReset()
{
  /* BTNodeTask::~BTNodeTask() 由 C++ 析构链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
}

// ---- GetType @ 0x00fbf71c
int BTNodeReset::GetType() const
{
  return (int)(uintptr_t)"BTNodeReset";
}

undefined4 BTNodeReset::RunActive(BTNodeRunData const&)
{
  uintptr_t const inst = BTNodeBase::GetBehaviorTreeInstance();
  if (inst != 0)
    reinterpret_cast<BTreeIns*>(inst)->Reset();
  return (undefined4)(inst == 0 ? 1 : 0);
}

static_assert(sizeof(BTNodeReset_layout32) == 52, "sizeof mismatch for BTNodeReset");
static_assert(offsetof(BTNodeReset_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeReset_layout32, _pad_0004) == 4, "offset mismatch");
