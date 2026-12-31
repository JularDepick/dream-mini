/* class: physx::Dy::SetStepperTask */
#include "gen/physics/physx_Dy_SetStepperTask.h"

#include "gen/physics/physx_Cm_Task.h"
#include "gen/physics/physx_ptr_slot.h"

physx::Dy::SetStepperTask::SetStepperTask()
{
}

// ---- ~SetStepperTask @ 0x01341754 ----
physx::Dy::SetStepperTask::~SetStepperTask()
{
}

// ---- run @ 01341754 ----
void physx::Dy::SetStepperTask::run()
{
  return;
}

const char* physx::Dy::SetStepperTask::getName() const
{
  return "SetStepperTask";
}

void physx::Dy::SetStepperTask::addReference()
{
}

void physx::Dy::SetStepperTask::removeReference()
{
}

undefined4 physx::Dy::SetStepperTask::getReference()
{
  return (undefined4)0;
}

// ---- release @ 0x01341628 ----
// 原库: +0x14 的目标非空时走虚槽 +0x14, 随后对 +0x24 的目标无条件走同一虚槽 (尾随跳转).
// 虚槽 +0x14 落在 Cm::Task 的 removeReference, 成员的实际类名未定, 按该槽位语义落地.
void physx::Dy::SetStepperTask::release()
{
  physx::Cm::Task* const materialManager = static_cast<physx::Cm::Task*>(physx_rt::ptrSlotGet(f0014_task));
  if (materialManager != nullptr)
  {
    materialManager->removeReference();
  }
  physx::Cm::Task* const stepper = static_cast<physx::Cm::Task*>(physx_rt::ptrSlotGet(f0024_task));
  stepper->removeReference();
}

void physx::Dy::SetStepperTask::runInternal()
{
}
