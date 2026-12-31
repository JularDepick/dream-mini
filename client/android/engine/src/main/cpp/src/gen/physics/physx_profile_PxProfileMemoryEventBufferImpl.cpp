/* class: physx::profile::PxProfileMemoryEventBufferImpl */
#include "gen/physics/physx_profile_PxProfileMemoryEventBufferImpl.h"

#include "gen/th_abi.h"

physx::profile::PxProfileMemoryEventBufferImpl::PxProfileMemoryEventBufferImpl()
{
}

physx::profile::PxProfileMemoryEventBufferImpl::~PxProfileMemoryEventBufferImpl()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::onAllocation(unsigned int, char const*, char const*, int, void*)
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::onDeallocation(void*)
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::release()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::addClient(physx::profile::PxProfileEventBufferClient&)
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::removeClient(physx::profile::PxProfileEventBufferClient&)
{
}

// ---- hasClients @ 0x01622ed0
// 客户端挂接标志 +0x54
undefined1 physx::profile::PxProfileMemoryEventBufferImpl::hasClients()
{
  return *thAt<0x54, undefined1>(this);
}

void physx::profile::PxProfileMemoryEventBufferImpl::flushProfileEvents()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::_vt9()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::_vt10()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::addClient_vt13(physx::profile::PxProfileEventBufferClient&)
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::removeClient_vt14(physx::profile::PxProfileEventBufferClient&)
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::hasClients_vt15()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::_vt16()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::_vt17()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::flushProfileEvents_vt20()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::_vt11()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::_vt12()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::_vt18()
{
}

void physx::profile::PxProfileMemoryEventBufferImpl::_vt19()
{
}
