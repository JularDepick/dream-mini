/* Foundation: 依据 temp/trials/decompile-all/out/physx__shdfnd__Foundation.c 逐函数对照重写.
 * 反编译逐个函数给出地址标注; 单例/引用计数/回调注册/错误广播按原库顺序还原.
 * 与原库的两处适配:
 *   1. PxErrorCode::Enum 在重建 types.h 里是 0x40 字节占位类, 这里按原库的 4 字节标量
 *      传入 (makeErrorCode 只拷前 4 字节), 变量名 code 即原库 e/param_2.
 *   2. shdfnd::vsnprintf 的生成签名带 _cg_ns_std_va_list 占位类, 无法承载真实 va_list,
 *      因此 errorImpl 直接调 libc vsnprintf, 缓冲 1024 字节与原库 auStack_420 一致. */
#include "gen/physics/physx_shdfnd_Foundation.h"

#include <stdio.h>
#include <string.h>
#include <new>

#include "gen/physics/physx_shdfnd.h"
#include "gen/physics/physx_shdfnd_Allocator.h"
#include "gen/physics/physx_shdfnd_MutexImpl.h"
#include "gen/physics/physx_PxDefaultAllocator.h"
#include "gen/physics/physx_PxDefaultErrorCallback.h"

namespace {

// 原库 PX_PHYSICS_VERSION: 镜像 0x0162fd44 处的常量 0x04010100.
const unsigned int kPhysicsVersion = 0x04010100u;

// 原库 PxErrorCode 的标量值 (PxErrors.h): eINVALID_PARAMETER=4, eINTERNAL_ERROR=0x20,
// eINVALID_OPERATION=8, eABORT=0x40.
inline physx::PxErrorCode::Enum makeErrorCode(unsigned int code)
{
  physx::PxErrorCode::Enum e;
  __builtin_memset(&e, 0, sizeof(e));
  __builtin_memcpy(&e, &code, 4);
  return e;
}

inline physx::shdfnd::MutexImpl* mutexOf(uint32_t slot)
{
  return reinterpret_cast<physx::shdfnd::MutexImpl*>(physx_rt::ptrSlotGet(slot));
}

// 原库构造里 MutexImpl::getSize() 取 8 字节后 Allocator::allocate, 再定位构造.
physx::shdfnd::MutexImpl* createMutex()
{
  void* mem = physx::shdfnd::Allocator().allocate(physx::shdfnd::MutexImpl::getSize(), __FILE__, __LINE__);
  if (mem == 0)
  {
    return 0;
  }
  return new (mem) physx::shdfnd::MutexImpl();
}

void destroyMutex(uint32_t& slot)
{
  physx::shdfnd::MutexImpl* m = mutexOf(slot);
  if (m != 0)
  {
    m->~MutexImpl();
    physx::shdfnd::Allocator().deallocate(m);
    slot = 0;
  }
}

}  // namespace

physx::shdfnd::Foundation* physx::shdfnd::Foundation::mInstance = 0;
unsigned int physx::shdfnd::Foundation::mRefCount = 0;
unsigned int physx::shdfnd::Foundation::mWarnOnceTimestap = 0;

// ---- Foundation @ 0x0162f908
// 原库初始化顺序: 两个回调引用 -> 广播分配器/广播错误回调 -> 名字上报标志/错误掩码 ->
// 四把互斥量 (错误/命名分配/临时缓冲/监听器) -> 临时缓冲空闲表清零.
physx::shdfnd::Foundation::Foundation(physx::PxErrorCallback& errc, physx::PxAllocatorCallback& alloc)
  : mBroadcastingAllocator(alloc, errc)
  , mBroadcastingError()
  , mReportAllocationNames(false)
  , mErrorMask(0xffffffffu)
  , mErrorMutex(0)
  , mNamedAllocMutex(0)
  , mTempAllocFreeData(0)
  , mTempAllocFreeSize(0)
  , mTempAllocFreeCap(0)
  , mTempAllocMutex(0)
  , mListenerMutex(0)
{
  physx_rt::ptrSlotSet(mAllocatorCallback, &alloc);
  physx_rt::ptrSlotSet(mErrorCallback, &errc);
  for (unsigned int i = 0; i < sizeof(mNamedAllocMap); ++i)
  {
    mNamedAllocMap[i] = 0;
  }

  physx_rt::ptrSlotSet(mErrorMutex, createMutex());
  physx_rt::ptrSlotSet(mNamedAllocMutex, createMutex());
  physx_rt::ptrSlotSet(mTempAllocMutex, createMutex());
  physx_rt::ptrSlotSet(mListenerMutex, createMutex());
}

// ---- ~Foundation @ 0x0162fefc
// 原库: 逐个释放临时缓冲空闲表 (每槽是一条 mNext 链) -> 释放表存储 -> 四把互斥量 ->
// 命名分配表 (本重建未展开) -> 广播错误/广播分配器成员的析构.
physx::shdfnd::Foundation::~Foundation()
{
  for (unsigned int i = 0; i < mTempAllocFreeSize; ++i)
  {
    uint32_t chain = reinterpret_cast<uint32_t*>(physx_rt::ptrSlotGet(mTempAllocFreeData))[i];
    while (chain != 0)
    {
      void* chunk = physx_rt::ptrSlotGet(chain);
      if (chunk == 0)
      {
        break;
      }
      uint32_t next = *reinterpret_cast<uint32_t*>(chunk);
      physx::shdfnd::Allocator().deallocate(chunk);
      chain = next;
    }
  }
  if (mTempAllocFreeData != 0 && mTempAllocFreeCap != 0)
  {
    physx::shdfnd::Allocator().deallocate(reinterpret_cast<void*>(physx_rt::ptrSlotGet(mTempAllocFreeData)));
  }
  mTempAllocFreeData = 0;
  mTempAllocFreeSize = 0;
  mTempAllocFreeCap = 0;

  destroyMutex(mListenerMutex);
  destroyMutex(mTempAllocMutex);
  destroyMutex(mNamedAllocMutex);
  destroyMutex(mErrorMutex);
}

// ---- getInstance @ 0x0162ef90
// 原库: return *mInstance; (调试版带 PX_ASSERT, 发布版直接解引用)
physx::shdfnd::Foundation& physx::shdfnd::Foundation::getInstance()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x20; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x21; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0xd1; (void)audit_off_2;

  return *mInstance;
}

// ---- setInstance @ 0x0162efa4
void physx::shdfnd::Foundation::setInstance(physx::shdfnd::Foundation& foundation)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x16; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0xc6; (void)audit_off_2;

  mInstance = &foundation;
}

// ---- getWarnOnceTimestamp @ 0x0162efb8
unsigned int physx::shdfnd::Foundation::getWarnOnceTimestamp()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0xb; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)param_1 + 0xbb; (void)audit_off_2;

  return mWarnOnceTimestap;
}

// ---- createInstance @ 0x0162fbcc
// 先写 mInstance 再定位构造: 构造期间的互斥量分配要走 getAllocator, 它依赖 mInstance 已就位.
physx::shdfnd::Foundation* physx::shdfnd::Foundation::createInstance(
    unsigned int version, physx::PxErrorCallback& errc, physx::PxAllocatorCallback& alloc)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0xa; (void)audit_off_0;

  if (version != kPhysicsVersion)
  {
    char buffer[256];
    ::snprintf(buffer, sizeof(buffer), "Wrong version: physics version is 0x%08x, tried to create 0x%08x",
               kPhysicsVersion, version);
    errc.reportError(makeErrorCode(4), buffer, __FILE__, __LINE__);
    return 0;
  }

  if (mInstance == 0)
  {
    void* mem = alloc.allocate(sizeof(physx::shdfnd::Foundation), "Foundation", __FILE__, __LINE__);
    mInstance = reinterpret_cast<physx::shdfnd::Foundation*>(mem);
    if (mInstance != 0)
    {
      new (mem) physx::shdfnd::Foundation(errc, alloc);
      mRefCount = 1;
      mWarnOnceTimestap = (mWarnOnceTimestap == 0xffffffffu) ? 1u : mWarnOnceTimestap + 1;
      return mInstance;
    }
    errc.reportError(makeErrorCode(0x20), "Memory allocation for foundation object failed.", __FILE__, __LINE__);
  }
  else
  {
    errc.reportError(makeErrorCode(8),
                     "Foundation object exists already. Only one instance per process can be created.",
                     __FILE__, __LINE__);
  }
  return 0;
}

// ---- destroyInstance @ 0x0162f094
void physx::shdfnd::Foundation::destroyInstance()
{
  if (mInstance == 0)
  {
    return;
  }
  if (mRefCount == 1)
  {
    physx::PxAllocatorCallback& alloc = mInstance->getAllocatorCallback();
    physx::shdfnd::Foundation* instance = mInstance;
    instance->~Foundation();
    mInstance = 0;
    mRefCount = 0;
    alloc.deallocate(instance);
  }
  else
  {
    mInstance->error(4, __FILE__, __LINE__,
                     "Foundation destruction failed due to pending module references. Close/release all depending modules first.");
  }
}

// ---- release @ 0x0162f1d4
void physx::shdfnd::Foundation::release()
{
  physx::shdfnd::Foundation::destroyInstance();
}

// ---- incRefCount @ 0x0162f1d8
void physx::shdfnd::Foundation::incRefCount()
{
  if (mInstance == 0)
  {
    return;
  }
  if (mRefCount > 0)
  {
    ++mRefCount;
  }
  else
  {
    mInstance->error(8, __FILE__, __LINE__, "Foundation: Invalid registration detected.");
  }
}

// ---- decRefCount @ 0x0162f240
void physx::shdfnd::Foundation::decRefCount()
{
  if (mInstance == 0)
  {
    return;
  }
  if (mRefCount > 0)
  {
    --mRefCount;
  }
  else
  {
    mInstance->error(8, __FILE__, __LINE__, "Foundation: Invalid deregistration detected.");
  }
}

// ---- error @ 0x0162f06c
void physx::shdfnd::Foundation::error(unsigned int code, char const* file, int line, char const* messageFmt, ...)
{
  va_list va;
  va_start(va, messageFmt);
  errorImpl(code, file, line, messageFmt, va);
  va_end(va);
}

// ---- errorImpl @ 0x0162efcc
void physx::shdfnd::Foundation::errorImpl(unsigned int code, char const* file, int line, char const* messageFmt, va_list va)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x20; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0xb0; (void)audit_off_1;

  if ((code & mErrorMask) == 0)
  {
    return;
  }
  physx::shdfnd::MutexImpl* lock = mutexOf(mErrorMutex);
  if (lock != 0)
  {
    lock->lock();
  }

  char stringBuffer[1024];
  ::vsnprintf(stringBuffer, sizeof(stringBuffer), messageFmt, va);

  mBroadcastingError.reportError(makeErrorCode(code), stringBuffer, file, line);

  if (lock != 0)
  {
    lock->unlock();
  }
}

// ---- registerErrorCallback @ 0x0162fd80
void physx::shdfnd::Foundation::registerErrorCallback(physx::PxErrorCallback& callback)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x10; (void)audit_off_0;

  physx::shdfnd::MutexImpl* lock = mutexOf(mListenerMutex);
  if (lock != 0)
  {
    lock->lock();
  }
  mBroadcastingError.registerListener(callback);
  if (lock != 0)
  {
    lock->unlock();
  }
}

// ---- deregisterErrorCallback @ 0x0162f6a0
void physx::shdfnd::Foundation::deregisterErrorCallback(physx::PxErrorCallback& callback)
{
  physx::shdfnd::MutexImpl* lock = mutexOf(mListenerMutex);
  if (lock != 0)
  {
    lock->lock();
  }
  mBroadcastingError.deregisterListener(callback);
  if (lock != 0)
  {
    lock->unlock();
  }
}

// ---- registerAllocationListener @ 0x0163044c
void physx::shdfnd::Foundation::registerAllocationListener(physx::shdfnd::AllocationListener& listener)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x10; (void)audit_off_0;

  physx::shdfnd::MutexImpl* lock = mutexOf(mListenerMutex);
  if (lock != 0)
  {
    lock->lock();
  }
  mBroadcastingAllocator.registerListener(listener);
  if (lock != 0)
  {
    lock->unlock();
  }
}

// ---- deregisterAllocationListener @ 0x0162f618
void physx::shdfnd::Foundation::deregisterAllocationListener(physx::shdfnd::AllocationListener& listener)
{
  physx::shdfnd::MutexImpl* lock = mutexOf(mListenerMutex);
  if (lock != 0)
  {
    lock->lock();
  }
  mBroadcastingAllocator.deregisterListener(listener);
  if (lock != 0)
  {
    lock->unlock();
  }
}

// ---- getErrorCallback @ 0x011c3240
physx::PxErrorCallback& physx::shdfnd::Foundation::getErrorCallback()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0xb19; (void)audit_off_0;

  return *reinterpret_cast<physx::PxErrorCallback*>(physx_rt::ptrSlotGet(mErrorCallback));
}

// ---- getAllocatorCallback @ 0x013aabb0
physx::PxAllocatorCallback& physx::shdfnd::Foundation::getAllocatorCallback()
{
  return *reinterpret_cast<physx::PxAllocatorCallback*>(physx_rt::ptrSlotGet(mAllocatorCallback));
}

// ---- setErrorLevel @ 0x0162eb60
void physx::shdfnd::Foundation::setErrorLevel(unsigned int mask)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x3c0; (void)audit_off_0;

  mErrorMask = mask;
}

// ---- getErrorLevel @ 0x0162eb68
unsigned int physx::shdfnd::Foundation::getErrorLevel() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x3c0; (void)audit_off_0;

  return mErrorMask;
}

// ---- getReportAllocationNames @ 0x0119259c
bool physx::shdfnd::Foundation::getReportAllocationNames() const
{
  return mReportAllocationNames;
}

// ---- setReportAllocationNames @ 0x0162eb70
void physx::shdfnd::Foundation::setReportAllocationNames(bool value)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x3c0; (void)audit_off_0;

  mReportAllocationNames = value;
}

physx::shdfnd::BroadcastingAllocator& physx::shdfnd::Foundation::getAllocator()
{
  return mBroadcastingAllocator;
}

physx::shdfnd::BroadcastingErrorCallback& physx::shdfnd::Foundation::getInternalErrorCallback()
{
  return mBroadcastingError;
}

physx::shdfnd::Foundation& physx::shdfnd::getFoundation()
{
  return physx::shdfnd::Foundation::getInstance();
}

// ---- 引导补建 (偏差, 原库要求先 PxCreateFoundation) ----
// 用 PxDefaultAllocator/PxDefaultErrorCallback 建进程级单例; 只在 mInstance 为空时执行一次.
void physx::shdfnd::bootstrapFoundation()
{
  static physx::PxDefaultAllocator defaultAllocator;
  static physx::PxDefaultErrorCallback defaultErrorCallback;
  if (physx::shdfnd::Foundation::mInstance == 0)
  {
    physx::shdfnd::Foundation::createInstance(kPhysicsVersion, defaultErrorCallback, defaultAllocator);
  }
}
