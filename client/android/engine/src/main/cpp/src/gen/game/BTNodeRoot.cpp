/* class: BTNodeRoot */
#include "gen/game/BTNodeRoot.h"
#include "gen/game/_rebuild32.h"

// ---- BTNodeRoot @ 00fbb48c
BTNodeRoot::BTNodeRoot()
{
  /* BTNodeSingle::BTNodeSingle() 由 C++ 构造链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
}

// ---- BTNodeRoot @ 00fbb48c
BTNodeRoot::BTNodeRoot(BTreeIns* pTree)
{
  /* BTNodeSingle::BTNodeSingle() 由 C++ 构造链隐式调用. */
  rbSetPtrSlot(f0038_u32, (uintptr_t)pTree);
}

// ---- ~BTNodeRoot @ 00fbb45c
BTNodeRoot::~BTNodeRoot()
{
  /* BTNodeSingle::~BTNodeSingle() 由 C++ 析构链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
}

// ---- GetType @ 0x00fbaf4c
int BTNodeRoot::GetType() const
{
  return (int)(uintptr_t)"BTNodeRoot";
}

undefined4 BTNodeRoot::RunActive(BTNodeRunData const& p1)
{
  /* 原库仅一处尾调用 BTNodeSingle::RunActive(BTNodeRunData const&), 32 位返回值原样回传. */
  return (undefined4)BTNodeSingle::RunActive(p1);
}

static_assert(sizeof(BTNodeRoot_layout32) == 60, "sizeof mismatch for BTNodeRoot");
static_assert(offsetof(BTNodeRoot_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeRoot_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTNodeRoot_layout32, _pad_0004) == 4, "offset mismatch");
