/* class: physx::PxLightCpuTask */
#include "gen/physics/physx_PxLightCpuTask.h"
#include "gen/th_abi.h"

physx::PxLightCpuTask::PxLightCpuTask()
{
}

physx::PxLightCpuTask::~PxLightCpuTask()
{
}

// ---- addReference @ 0x011c5b20 ----
// 原库: 取 +0x10 的任务管理器, 走其虚表 +0x4c 槽 (19 号槽), 实参 (管理器, this).
void physx::PxLightCpuTask::addReference()
{
  typedef void (*AddRefFn)(void *, void *);
  void *const tm = *thAt<0x10, void *>(this);
  uintptr_t const *const vt = *reinterpret_cast<uintptr_t const *const *>(tm);
  reinterpret_cast<AddRefFn>(vt[19])(tm, this);
}

// ---- removeReference @ 0x011c5b04 ----
// 原库: 取 +0x10 的任务管理器, 走其虚表 +0x48 槽 (18 号槽), 实参 (管理器, this).
void physx::PxLightCpuTask::removeReference()
{
  typedef void (*RemoveRefFn)(void *, void *);
  void *const tm = *thAt<0x10, void *>(this);
  uintptr_t const *const vt = *reinterpret_cast<uintptr_t const *const *>(tm);
  reinterpret_cast<RemoveRefFn>(vt[18])(tm, this);
}

// ---- getReference @ 0x011c5b18 ----
undefined4 physx::PxLightCpuTask::getReference()
{
  return *thAt<0x18, undefined4>(this);
}

// ---- release @ 0x011c5b34 ----
// 原库: +0x14 的分发器为空则直接返回, 否则走其虚表 +0x14 槽 (5 号槽); 实参经寄存器透传.
void physx::PxLightCpuTask::release()
{
  typedef void (*SubmitFn)(void *, void *);
  void *const dispatcher = *thAt<0x14, void *>(this);
  if (dispatcher == 0)
  {
    return;
  }
  uintptr_t const *const vt = *reinterpret_cast<uintptr_t const *const *>(dispatcher);
  reinterpret_cast<SubmitFn>(vt[5])(dispatcher, this);
}
