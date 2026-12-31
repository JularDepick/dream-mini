/* class: physx::Ext::CpuWorkerThread */
#include "gen/physics/physx_Ext_CpuWorkerThread.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"

#include <stdint.h>

physx::Ext::CpuWorkerThread::CpuWorkerThread()
{
}

physx::Ext::CpuWorkerThread::~CpuWorkerThread()
{
}

void physx::Ext::CpuWorkerThread::execute()
{
}

int physx::Ext::CpuWorkerThread::giveUpJob()
{
  return 0;
}

// ---- initialize @ 0x0143e4d0 ----
// 原库: str r1,[r0,#0x10] —— +0x10 是 4 字节指针槽.
void physx::Ext::CpuWorkerThread::initialize(physx::Ext::DefaultCpuDispatcher* dispatcher)
{
  physx_rt::ptrSlotSet(*thAt<0x10, uint32_t>(this), dispatcher);
}

int physx::Ext::CpuWorkerThread::tryAcceptJobToLocalQueue(physx::PxBaseTask&, unsigned int)
{
  return 0;
}
