/* class: physx::Cm::BaseTask */
#include "gen/physics/physx_Cm_BaseTask.h"

physx::Cm::BaseTask::BaseTask()
{
}

physx::Cm::BaseTask::~BaseTask()
{
}

// ---- run @ 0x011c5bb8 ----
// 原库无参尾调自身虚表 vt[8] (runInternal), 实参经 r0..r3 原样透传, 反编译看不到形参.
void physx::Cm::BaseTask::run()
{
  typedef void (*RunInternalFn)(void *);
  uintptr_t const *const vt = *reinterpret_cast<uintptr_t const *const *>(this);
  reinterpret_cast<RunInternalFn>(vt[8])(this);
}
