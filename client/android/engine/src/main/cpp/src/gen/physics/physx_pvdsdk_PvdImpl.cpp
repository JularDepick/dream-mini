/* class: physx::pvdsdk::PvdImpl */
#include "gen/physics/physx_pvdsdk_PvdImpl.h"
#include "gen/th_abi.h"

physx::pvdsdk::PvdImpl::PvdImpl()
{
}

physx::pvdsdk::PvdImpl::~PvdImpl()
{
}

void physx::pvdsdk::PvdImpl::zoneStart(char const*, bool, unsigned long long)
{
}

void physx::pvdsdk::PvdImpl::zoneEnd(void*, char const*, bool, unsigned long long)
{
}

undefined1 physx::pvdsdk::PvdImpl::connect(physx::PxPvdTransport&, _cg_tmpl_physx_PxFlags_physx_PxPvdInstrumentationFlag_Enum_unsigned_char)
{
  return (undefined1)0;
}

void physx::pvdsdk::PvdImpl::disconnect()
{
}

uint physx::pvdsdk::PvdImpl::isConnected(bool)
{
  return (uint)0;
}

// ---- getTransport @ 0x0160f830
// 原库返回 +0x08 指针槽; PvdImpl 多态, 逻辑偏移经 thAt<> 补偿宿主虚表槽宽.
undefined4 physx::pvdsdk::PvdImpl::getTransport()
{
  return *thAt<0x08, undefined4>(this);
}

void physx::pvdsdk::PvdImpl::getInstrumentationFlags()
{
}

void physx::pvdsdk::PvdImpl::release()
{
}

// ---- addClient @ 01611680 ----
void physx::pvdsdk::PvdImpl::addClient(physx::pvdsdk::PvdClient* p1)
{
  *(uint32_t *)((unsigned char *)this + 0x0) = *(uint8_t *)((unsigned char *)(p1) + 0x50);
  return;
}

void physx::pvdsdk::PvdImpl::removeClient(physx::pvdsdk::PvdClient*)
{
}

undefined4 physx::pvdsdk::PvdImpl::registerObject(void const*)
{
  return (undefined4)0;
}

undefined4 physx::pvdsdk::PvdImpl::unRegisterObject(void const*)
{
  return (undefined4)0;
}

void physx::pvdsdk::PvdImpl::onAllocation(unsigned int, char const*, char const*, int, void*)
{
}

void physx::pvdsdk::PvdImpl::onDeallocation(void*)
{
}

undefined4 physx::pvdsdk::PvdImpl::getMetaDataProvider()
{
  return *thAt<0x18, undefined4>(this);
}

undefined8 physx::pvdsdk::PvdImpl::getNextStreamId()
{
  return (undefined8)0;
}

void physx::pvdsdk::PvdImpl::flush()
{
}

void physx::pvdsdk::PvdImpl::_vt19()
{
}

void physx::pvdsdk::PvdImpl::_vt20()
{
}

void physx::pvdsdk::PvdImpl::onAllocation_vt21(unsigned int, char const*, char const*, int, void*)
{
}

void physx::pvdsdk::PvdImpl::onDeallocation_vt22(void*)
{
}

undefined4 physx::pvdsdk::PvdImpl::getInstance()
{
  return (undefined4)0;
}

bool physx::pvdsdk::PvdImpl::initialize()
{
  return (bool)0;
}

void physx::pvdsdk::PvdImpl::sendTransportInitialization()
{
}

unsigned int physx::pvdsdk::PvdImpl::sInstance = 0;

unsigned int physx::pvdsdk::PvdImpl::sRefCount = 0;

void physx::pvdsdk::PvdImpl::_vt23()
{
}

void physx::pvdsdk::PvdImpl::_vt24()
{
}
