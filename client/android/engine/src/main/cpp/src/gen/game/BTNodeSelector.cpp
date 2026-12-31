/* class: BTNodeSelector */
#include "gen/game/BTNodeSelector.h"

// ---- BTNodeSelector @ 00fbf240
BTNodeSelector::BTNodeSelector()
{
  /* BTNodeLogic::BTNodeLogic() 由 C++ 构造链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
  f0044_u32 = 1;
}

// ---- ~BTNodeSelector @ 00fbf1a0
BTNodeSelector::~BTNodeSelector()
{
  /* BTNodeLogic::~BTNodeLogic() 由 C++ 析构链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
}

// ---- GetType @ 0x00fbf194
int BTNodeSelector::GetType() const
{
  return (int)(uintptr_t)"BTNodeSelector";
}

// ---- OnStart @ 00fbf260
void BTNodeSelector::OnStart(BTNodeRunData const& pData)
{
  BTNodeLogic::OnStart(pData);
  BTNodeLogic::FirstChild();
}

// ---- OnEnd @ 00fbf270
void BTNodeSelector::OnEnd()
{
  BTNodeLogic::OnEnd();
}

undefined4 BTNodeSelector::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

uint BTNodeSelector::RunActiveChild(BTNodeRunData const&)
{
  return (uint)0;
}

static_assert(sizeof(BTNodeSelector_layout32) == 92, "sizeof mismatch for BTNodeSelector");
static_assert(offsetof(BTNodeSelector_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeSelector_layout32, f0011_u8) == 17, "offset mismatch");
static_assert(offsetof(BTNodeSelector_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNodeSelector_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BTNodeSelector_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNodeSelector_layout32, _pad_0012) == 18, "offset mismatch");
static_assert(offsetof(BTNodeSelector_layout32, _pad_0048) == 72, "offset mismatch");
