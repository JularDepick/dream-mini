/* class: BTNodeSequence */
#include "gen/game/BTNodeSequence.h"

// ---- BTNodeSequence @ 00fbf320
BTNodeSequence::BTNodeSequence()
{
  /* BTNodeLogic::BTNodeLogic() 由 C++ 构造链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
}

// ---- ~BTNodeSequence @ 00fbf284
BTNodeSequence::~BTNodeSequence()
{
  /* BTNodeLogic::~BTNodeLogic() 由 C++ 析构链隐式调用; 原生体仅写虚表槽 (+0x00), 按规则跳过. */
}

// ---- GetType @ 0x00fbf278
int BTNodeSequence::GetType() const
{
  return (int)(uintptr_t)"BTNodeSequence";
}

// ---- OnStart @ 00fbf33c
void BTNodeSequence::OnStart(BTNodeRunData const& pData)
{
  BTNodeLogic::OnStart(pData);
  BTNodeLogic::FirstChild();
}

// ---- OnEnd @ 00fbf34c
void BTNodeSequence::OnEnd()
{
  BTNodeLogic::OnEnd();
}

undefined4 BTNodeSequence::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

uint BTNodeSequence::RunActiveChild(BTNodeRunData const&)
{
  return (uint)0;
}

static_assert(sizeof(BTNodeSequence_layout32) == 92, "sizeof mismatch for BTNodeSequence");
static_assert(offsetof(BTNodeSequence_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeSequence_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNodeSequence_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BTNodeSequence_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNodeSequence_layout32, _pad_0048) == 72, "offset mismatch");
