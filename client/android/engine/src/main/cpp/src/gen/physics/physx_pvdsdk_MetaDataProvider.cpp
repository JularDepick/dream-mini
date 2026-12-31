/* class: physx::pvdsdk::MetaDataProvider */
#include "gen/physics/physx_pvdsdk_MetaDataProvider.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd_MutexImpl.h"

physx::pvdsdk::MetaDataProvider::MetaDataProvider()
{
}

physx::pvdsdk::MetaDataProvider::~MetaDataProvider()
{
}

void physx::pvdsdk::MetaDataProvider::addRef()
{
}

void physx::pvdsdk::MetaDataProvider::release()
{
}

// ---- lock @ 0x0160fba8
// 原库: 先对 +0x08 槽持有的互斥量加锁, 再返回 +0x04 槽的值.
undefined4 physx::pvdsdk::MetaDataProvider::lock()
{
  physx::shdfnd::MutexImpl* const mutex = static_cast<physx::shdfnd::MutexImpl*>(
      physx_rt::ptrSlotGet(*thAt<0x8, unsigned int>(this)));
  mutex->lock();
  return *thAt<0x4, unsigned int>(this);
}

void physx::pvdsdk::MetaDataProvider::unlock()
{
  static_cast<physx::shdfnd::MutexImpl*>(physx_rt::ptrSlotGet(*thAt<0x8, unsigned int>(this)))->unlock();
}

void physx::pvdsdk::MetaDataProvider::createInstance(physx::pvdsdk::NamespacedName const&, void const*)
{
}

undefined4 physx::pvdsdk::MetaDataProvider::isInstanceValid(void const*)
{
  return (undefined4)0;
}

void physx::pvdsdk::MetaDataProvider::destroyInstance(void const*)
{
}

undefined4 physx::pvdsdk::MetaDataProvider::getInstanceClassType(void const*)
{
  return (undefined4)0;
}
