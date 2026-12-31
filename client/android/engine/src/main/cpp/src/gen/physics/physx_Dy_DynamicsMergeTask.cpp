/* class: physx::Dy::DynamicsMergeTask */
#include "gen/physics/physx_Dy_DynamicsMergeTask.h"

#include "gen/physics/physx_Cm_Task.h"
#include "gen/physics/physx_ptr_slot.h"

physx::Dy::DynamicsMergeTask::DynamicsMergeTask()
{
}

// ---- ~DynamicsMergeTask @ 0x01341770 ----
physx::Dy::DynamicsMergeTask::~DynamicsMergeTask()
{
}

// ---- run @ 01341770 ----
void physx::Dy::DynamicsMergeTask::run()
{
  return;
}

const char* physx::Dy::DynamicsMergeTask::getName() const
{
  return "MergeTask";
}

void physx::Dy::DynamicsMergeTask::addReference()
{
}

void physx::Dy::DynamicsMergeTask::removeReference()
{
}

undefined4 physx::Dy::DynamicsMergeTask::getReference()
{
  return (undefined4)0;
}

// ---- release @ 0x01341524 ----
// 原库: 对 +0x1c 的目标无条件走虚槽 +0x14; 再取 +0x14 的目标, 非空时走同一虚槽 (尾随跳转).
// 虚槽 +0x14 落在 Cm::Task 的 removeReference, 成员的实际类名未定, 按该槽位语义落地.
void physx::Dy::DynamicsMergeTask::release()
{
  physx::Cm::Task* const merged = static_cast<physx::Cm::Task*>(physx_rt::ptrSlotGet(f001c_task));
  merged->removeReference();
  physx::Cm::Task* const pending = static_cast<physx::Cm::Task*>(physx_rt::ptrSlotGet(f0014_task));
  if (pending != nullptr)
  {
    pending->removeReference();
  }
}

// ---- runInternal @ 0x01341520 ----
void physx::Dy::DynamicsMergeTask::runInternal()
{
}
