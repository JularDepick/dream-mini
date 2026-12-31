/* class: BTNodeCondition */
#include "gen/game/BTNodeCondition.h"
#include "gen/th_abi.h"

// ---- BTNodeCondition @ 00fbe99c
BTNodeCondition::BTNodeCondition()
{
  (*thAt<0x40, uint32_t>(this)) = 0;
}

// ---- ~BTNodeCondition @ 00fbe924
BTNodeCondition::~BTNodeCondition()
{
  BTNodeLogic::~BTNodeLogic();
}

// ---- GetType @ 0x00fbe914
int BTNodeCondition::GetType() const
{
  return (int)(uintptr_t)"BTNodeCondition";
}

// ---- OnStart @ 00fbe9b8
void BTNodeCondition::OnStart(BTNodeRunData const& arg1)
{
  BTNodeLogic::OnStart(arg1);
  uintptr_t first = *thAt<0x34, uintptr_t>(this);
  uintptr_t last = *thAt<0x38, uintptr_t>(this);
  uint32_t uVar1 = (first == last) ? 0 : *(uint32_t *)first;
  (*thAt<0x40, uint32_t>(this)) = uVar1;
}

// ---- OnEnd @ 00fbe9cc
void BTNodeCondition::OnEnd()
{
  (*thAt<0x40, uint32_t>(this)) = 0;
  BTNodeLogic::OnEnd();
}

// ---- MaxChildren @ 00fbe920
undefined4 BTNodeCondition::MaxChildren()
{
  return 2;
}

uint BTNodeCondition::RunActiveChild(BTNodeRunData const&)
{
  return (uint)0;
}

static_assert(sizeof(BTNodeCondition_layout32) == 92, "sizeof mismatch for BTNodeCondition");
static_assert(offsetof(BTNodeCondition_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeCondition_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNodeCondition_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNodeCondition_layout32, _pad_0044) == 68, "offset mismatch");
