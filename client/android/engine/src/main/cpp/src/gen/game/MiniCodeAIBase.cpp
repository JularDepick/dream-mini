/* class: MiniCodeAIBase */
#include "gen/game/MiniCodeAIBase.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"


MiniCodeAIBase::MiniCodeAIBase()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- MiniCodeAIBase @ 00fd0240 ----
MiniCodeAIBase::MiniCodeAIBase(MiniCodeAIType arg1, MiniCodeRole *arg2)
{
  // 原库写 +0x04 的 AI 类型, +0x08 的 -1 占位与 +0x0c 的角色指针; 虚表由编译器按类填入.
  *thAt<0x4, uint32_t>(this) = static_cast<uint32_t>(arg1);
  *thAt<0x8, int32_t>(this) = -1;
  gpSetPtrSlot(*thAt<0xc, unsigned int>(this), reinterpret_cast<uintptr_t>(arg2));
  return;
}

// ---- ~MiniCodeAIBase @ 0x00fcfec0 ----
MiniCodeAIBase::~MiniCodeAIBase()
{
  return;
}

// ---- preTick @ 00fcfeb8
void MiniCodeAIBase::preTick()
{
  return;
  return;
}

// ---- onArrived @ 00fcfebc
void MiniCodeAIBase::onArrived()
{
  return;
  return;
}

void MiniCodeAIBase_subvt1::_vt0()
{
  return;
}

void MiniCodeAIBase_subvt1::_vt1()
{
  return;
}

void MiniCodeAIBase_subvt1::_vt2()
{
  return;
}

static_assert(sizeof(MiniCodeAIBase_layout32) == 16, "sizeof mismatch for MiniCodeAIBase");
static_assert(offsetof(MiniCodeAIBase_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MiniCodeAIBase_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MiniCodeAIBase_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MiniCodeAIBase_layout32, f000c_u32) == 12, "offset mismatch");
