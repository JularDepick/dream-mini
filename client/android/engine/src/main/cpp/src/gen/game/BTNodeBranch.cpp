/* class: BTNodeBranch */
#include "gen/game/BTNodeBranch.h"
#include "gen/th_abi.h"

// ---- BTNodeBranch @ 00fbe8d8
BTNodeBranch::BTNodeBranch()
{
  (*thAt<0x40, uint32_t>(this)) = 0;
}

// ---- ~BTNodeBranch @ 00fbe854
BTNodeBranch::~BTNodeBranch()
{
  BTNodeLogic::~BTNodeLogic();
}

// ---- GetType @ 0x00fbe844
int BTNodeBranch::GetType() const
{
  return (int)(uintptr_t)"BTNodeBranch";
}

// ---- OnStart @ 00fbe8f4
void BTNodeBranch::OnStart(BTNodeRunData const& arg1)
{
  BTNodeLogic::OnStart(arg1);
  uintptr_t first = *thAt<0x34, uintptr_t>(this);
  uintptr_t last = *thAt<0x38, uintptr_t>(this);
  uint32_t uVar1 = (first == last) ? 0 : *(uint32_t *)first;
  (*thAt<0x40, uint32_t>(this)) = uVar1;
}

// ---- OnEnd @ 00fbe908
void BTNodeBranch::OnEnd()
{
  (*thAt<0x40, uint32_t>(this)) = 0;
  BTNodeLogic::OnEnd();
}

// ---- MaxChildren @ 00fbe850
undefined4 BTNodeBranch::MaxChildren()
{
  return 3;
}

uint BTNodeBranch::RunActiveChild(BTNodeRunData const&)
{
  return (uint)0;
}

static_assert(sizeof(BTNodeBranch_layout32) == 92, "sizeof mismatch for BTNodeBranch");
static_assert(offsetof(BTNodeBranch_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeBranch_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNodeBranch_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNodeBranch_layout32, _pad_0044) == 68, "offset mismatch");
