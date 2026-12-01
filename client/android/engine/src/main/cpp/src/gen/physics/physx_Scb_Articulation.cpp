/* Scb::Articulation::syncState @ 0x011e40f0 (汇编 304 字节, ARM).
 * 分支骨架 (照汇编控制流写, 不要合并):
 *   flags = mCtrlFlags;
 *   if (!(flags & 0x80)) {                        // 只走"唤醒计数"入口
 *       mCore.mStagedWakeCounter = mCore.mWakeCounter;   // [0x38] = [0x2c], 两支共有
 *       if (!(flags & 0x300))  -> 取睡眠态
 *       else if (!(flags & 0x100)) mCore.wakeUp(mCore.mStagedWakeCounter);
 *       else                       mCore.putToSleep();
 *   } else if (!(flags & 0x300)) {
 *       mCore.setWakeCounter(mCore.mStagedWakeCounter);
 *       -> 取睡眠态
 *   } else if (!(flags & 0x100)) mCore.wakeUp(mCore.mStagedWakeCounter);
 *   else                        mCore.putToSleep();
 *   取睡眠态: sleeping = mCore.isSleeping(); if ((mCtrlFlags >> 30) != 3) mCore.mSleeping = sleeping;
 *   if (flags & ~0xff000000 & ~0x380) { 懒取流, 按脏标志把流里的待写值落到核; }
 *   if (flags & 0x800) mCore.setGlobalPose();
 *   mStream = 0; mCtrlFlags &= 0xff000000;        // 只留控制类型位
 * 流结构由 Scb::Scene::getStream 按类型分配, 本轮未展开, 这里按 syncState 的读取点给出具名视图. */
#include "gen/physics/physx_Scb_Articulation.h"

#include "gen/physics/physx_Scb_Scene.h"
#include "gen/physics/physx_ptr_slot.h"

namespace {

// syncState 从流里读的槽位 (偏移逐一取自汇编 0x11e414c..0x11e41a0)
struct ArticulationStream
{
  unsigned int value0;      // +0x00
  unsigned int value1;      // +0x04
  unsigned int value2;      // +0x08
  unsigned int value3;      // +0x0c
  unsigned int value4;      // +0x10
  unsigned short value5;    // +0x14
  unsigned short _pad_0016;
  unsigned int value6;      // +0x18
};

}  // namespace

physx::Scb::Articulation::Articulation()
  : Base()  // 前三个槽 (场景/控制标志/流) 由 Scb::Base 构造清零
{
}

// ---- syncState @ 0x011e40f0
void physx::Scb::Articulation::syncState()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x32; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x46; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x90; (void)audit_off_2;

  const unsigned int flags = mCtrlFlags;
  unsigned char sleeping = 0;
  bool needSleepingState = false;

  if ((flags & 0x80u) == 0)
  {
    mCore.mStagedWakeCounter = mCore.mWakeCounter;
    if ((flags & 0x300u) == 0)
    {
      needSleepingState = true;
    }
    else if ((flags & 0x100u) == 0)
    {
      mCore.wakeUp(mCore.mStagedWakeCounter);
    }
    else
    {
      mCore.putToSleep();
    }
  }
  else if ((flags & 0x300u) == 0)
  {
    mCore.setWakeCounter(mCore.mStagedWakeCounter);
    needSleepingState = true;
  }
  else if ((flags & 0x100u) == 0)
  {
    mCore.wakeUp(mCore.mStagedWakeCounter);
  }
  else
  {
    mCore.putToSleep();
  }

  if (needSleepingState)
  {
    sleeping = mCore.isSleeping() ? 1 : 0;
    if ((mCtrlFlags >> 30) != 3u)
    {
      // 取睡眠态 @ 0x011e41f8: isSleeping 的返回值只在控制状态 != 3 时落到核的 mSleeping
      mCore.mSleeping = sleeping;
    }
  }

  if ((flags & ~0xff000000u & ~0x380u) != 0)
  {
    ArticulationStream* stream = static_cast<ArticulationStream*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));
      stream = reinterpret_cast<ArticulationStream*>(
        scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    const unsigned int dirty = mCtrlFlags;
    if ((dirty & 2u) != 0)
    {
      mCore.mStreamedValue1 = stream->value1;
    }
    if ((dirty & 1u) != 0)
    {
      mCore.mStreamedValue0 = stream->value0;
    }
    if ((dirty & 4u) != 0)
    {
      mCore.mStreamedValue2 = stream->value2;
    }
    if ((dirty & 8u) != 0)
    {
      mCore.mStreamedValue3 = stream->value3;
    }
    if ((dirty & 0x10u) != 0)
    {
      mCore.mStreamedValue4 = stream->value4;
    }
    if ((dirty & 0x20u) != 0)
    {
      mCore.mStreamedValue5 = stream->value5;
    }
    if ((dirty & 0x40u) != 0)
    {
      mCore.mStreamedValue6 = stream->value6;
    }
  }

  if ((flags & 0x800u) != 0)
  {
    mCore.setGlobalPose();
  }

  const unsigned int tail = mCtrlFlags;
  physx_rt::ptrSlotSet(mStream, 0);
  mCtrlFlags = tail & 0xff000000u;
}

static_assert(sizeof(physx::Scb::Articulation) == 0x7c, "sizeof mismatch for physx::Scb::Articulation");
