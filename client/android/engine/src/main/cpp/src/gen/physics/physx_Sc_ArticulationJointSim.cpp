/* physx::Sc::ArticulationJointSim: 依据 temp/trials/decompile-all/out/physx__Sc__ArticulationJointSim.c
 * 逐函数对照重写 (原库 0x01286128..0x01286260, 共 7 个函数).
 * 本批落地 4 个: getParent / getChild / onActivate_ / onDeactivate_.
 * 布局来自本类构造函数与析构的访问点: +0x00 父 ActorSim / +0x04 子 ActorSim /
 *   +0x15 状态字 (0x20 = 活动) / +0x18 ArticulationJointCore; +0x08..+0x14 属
 *   Sc::Interaction 基类区, 本批无线索故留空洞. */
#include "gen/physics/physx_Sc_ArticulationJointSim.h"
#include "gen/physics/physx_ptr_slot.h"

#include <cstddef>

namespace {
// 原库按 32 位 ABI 在 ActorSim +0x98 上读一个 dword 判 "是否仍在 island 管理器里"
// (值 < 0xfffffffe 即已登记; 0xffffffff / 0xfffffffe 是未登记哨兵).
inline unsigned int actorNodeIndex(const void* actor)
{
  return *reinterpret_cast<const unsigned int*>(
      static_cast<const unsigned char*>(actor) + 0x98);
}
}

physx::Sc::ArticulationJointSim::ArticulationJointSim()
{
}

physx::Sc::ArticulationJointSim::ArticulationJointSim(physx::Sc::ArticulationJointCore&, physx::Sc::ActorSim&, physx::Sc::ActorSim&)
{
}

physx::Sc::ArticulationJointSim::~ArticulationJointSim()
{
}

// ---- getChild @ 0x012861b0
// 原库: 返回 +0x04 槽值 (子 ActorSim 地址), 无判空.
undefined4 physx::Sc::ArticulationJointSim::getChild() const
{
  return mChildSimSlot;
}

// ---- getParent @ 0x012861a8
// 原库: 返回 +0x00 槽值 (父 ActorSim 地址), 无判空.
undefined4 physx::Sc::ArticulationJointSim::getParent() const
{
  return mParentSimSlot;
}

// ---- onActivate_ @ 0x01286200
// 原库: 父与子的 ActorSim::mNodeIndex (+0x98) 都小于 0xfffffffe 时置 +0x15 的 0x20
//   并返回 1, 否则返回 0 (不写内存).
undefined4 physx::Sc::ArticulationJointSim::onActivate_(void*)
{
  const void* parent = physx_rt::ptrSlotGet(mParentSimSlot);
  if (!(actorNodeIndex(parent) < 0xfffffffeu))
  {
    return 0;
  }
  const void* child = physx_rt::ptrSlotGet(mChildSimSlot);
  if (!(actorNodeIndex(child) < 0xfffffffeu))
  {
    return 0;
  }
  mStateFlags = static_cast<unsigned char>(mStateFlags | 0x20);
  return 1;
}

// ---- onDeactivate_ @ 0x01286248
// 原库: 清 +0x15 的 0x20, 恒返回 1.
undefined4 physx::Sc::ArticulationJointSim::onDeactivate_()
{
  mStateFlags = static_cast<unsigned char>(mStateFlags & 0xdf);
  return 1;
}

void physx::Sc::ArticulationJointSim::setDirty()
{
}

static_assert(sizeof(physx::Sc::physx_Sc_ArticulationJointSim_layout32) == 0x20, "sizeof mismatch for physx::Sc::ArticulationJointSim");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, mParentSimSlot) == 0x00, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, mChildSimSlot) == 0x04, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, mStateFlags) == 0x15, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, mCoreSlot) == 0x18, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, mParentSimSlot) == 0, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, mChildSimSlot) == 4, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, mStateFlags) == 21, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, _pad_0016) == 22, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, mCoreSlot) == 24, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_ArticulationJointSim_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(sizeof(physx::Sc::physx_Sc_ArticulationJointSim_layout32) == 32, "sizeof mismatch");
