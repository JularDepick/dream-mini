/* Foundation: 依据 temp/trials/decompile-all/out/physx__shdfnd__Foundation.c 逐函数对照重写.
 * 原库对象布局 (32 位镜像, 全部来自反编译对本对象的访问):
 *   +0x00 vptr (PxFoundation)
 *   +0x04 mAllocatorCallback  (PxAllocatorCallback&, 4 字节指针槽)
 *   +0x08 mErrorCallback      (PxErrorCallback&, 4 字节指针槽)
 *   +0x0c mBroadcastingAllocator (自己的 vptr + 监听器数组 + 两个回调引用)
 *   +0x68 mBroadcastingError  (自己的 vptr + 监听器数组)
 *   +0xbc mReportAllocationNames (bool, 反编译 0x0119259c / 0x0162eb70 读写 +0xbc)
 *   +0xc0 mErrorMask          (反编译 0x0162eb60 / 0x0162eb68 读写 +0xc0)
 *   +0xc4 mErrorMutex         (MutexImpl*, 4 字节指针槽, 0x0162efcc 加锁)
 *   +0xc8 mNamedAllocMap      (HashMap, 未展开, 0xec 起为 mNamedAllocMutex)
 *   +0xf0 mNamedAllocMutex    (4 字节指针槽)
 *   +0xf4 mTempAllocFreeData  (TempAllocatorChunk* 数组数据指针, 析构 0x0162fefc 读)
 *   +0xf8 mTempAllocFreeSize
 *   +0xfc mTempAllocFreeCap
 *   +0x100 mTempAllocMutex    (4 字节指针槽)
 *   +0x104 mListenerMutex     (4 字节指针槽, 注册/注销都走它)
 * 单例与引用计数按原库: mInstance/mRefCount/mWarnOnceTimestap 静态; createInstance 先写
 * mInstance 再定位构造 (构造期间 Mutex 要走 getAllocator, 见 0x0162fbcc).
 * 偏差: setErrorLevel/error 的参数在原库是 PxErrorCode::Enum (4 字节标量), 而重建 types.h
 * 把它建模成 0x40 字节的多态占位类; 这里沿用标量 unsigned int, 语义与原库一致. */
#ifndef CODEGEN_PHYSX_SHDFND_FOUNDATION_H
#define CODEGEN_PHYSX_SHDFND_FOUNDATION_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <stdarg.h>
#include <stdint.h>

#include "gen/physics/physx_PxAllocatorCallback.h"
#include "gen/physics/physx_PxErrorCallback.h"
#include "gen/physics/physx_shdfnd_AllocationListener.h"
#include "gen/physics/physx_shdfnd_BroadcastingAllocator.h"
#include "gen/physics/physx_shdfnd_BroadcastingErrorCallback.h"

namespace physx {
namespace shdfnd {

class Foundation
{
public:
  Foundation(physx::PxErrorCallback& errc, physx::PxAllocatorCallback& alloc);
  // ---- virtual functions, in vtable slot order ----
  virtual void release();  // vt[0] 0x0162f1d4
  virtual physx::PxErrorCallback& getErrorCallback();  // vt[1] 0x011c3240
  virtual void setErrorLevel(unsigned int mask);  // vt[2] 0x0162eb60
  virtual unsigned int getErrorLevel() const;  // vt[3] 0x0162eb68
  virtual physx::PxAllocatorCallback& getAllocatorCallback();  // vt[4] 0x013aabb0
  virtual bool getReportAllocationNames() const;  // vt[5] 0x0119259c
  virtual void setReportAllocationNames(bool value);  // vt[6] 0x0162eb70
  virtual ~Foundation();  // vt[7..8] 0x0162fefc
  // ---- non-virtual member functions ----
  static physx::shdfnd::Foundation* createInstance(unsigned int version, physx::PxErrorCallback& errc, physx::PxAllocatorCallback& alloc);  // 0x0162fbcc
  static physx::shdfnd::Foundation& getInstance();  // 0x0162ef90
  static void setInstance(physx::shdfnd::Foundation& foundation);  // 0x0162efa4
  static void destroyInstance();  // 0x0162f094
  static void incRefCount();  // 0x0162f1d8
  static void decRefCount();  // 0x0162f240
  static unsigned int getWarnOnceTimestamp();  // 0x0162efb8
  void error(unsigned int code, char const* file, int line, char const* messageFmt, ...);  // 0x0162f06c
  void errorImpl(unsigned int code, char const* file, int line, char const* messageFmt, va_list va);  // 0x0162efcc
  void registerErrorCallback(physx::PxErrorCallback& callback);  // 0x0162fd80
  void deregisterErrorCallback(physx::PxErrorCallback& callback);  // 0x0162f6a0
  void registerAllocationListener(physx::shdfnd::AllocationListener& listener);  // 0x0163044c
  void deregisterAllocationListener(physx::shdfnd::AllocationListener& listener);  // 0x0162f618
  physx::shdfnd::BroadcastingAllocator& getAllocator();  // 原库内联返回 mBroadcastingAllocator (+0x0c)
  physx::shdfnd::BroadcastingErrorCallback& getInternalErrorCallback();  // 原库内联返回 mBroadcastingError (+0x68)
  // ---- static data members ----
  static physx::shdfnd::Foundation* mInstance;
  static unsigned int mRefCount;
  static unsigned int mWarnOnceTimestap;
  // ---- fields (32 位镜像偏移见文件头注释) ----
  uint32_t mAllocatorCallback;  // +0x04 4 字节指针槽
  uint32_t mErrorCallback;  // +0x08 4 字节指针槽
  physx::shdfnd::BroadcastingAllocator mBroadcastingAllocator;  // +0x0c
  physx::shdfnd::BroadcastingErrorCallback mBroadcastingError;  // +0x68
  bool mReportAllocationNames;  // +0xbc
  unsigned char _pad_00bd[3];  // 对齐到 +0xc0
  unsigned int mErrorMask;  // +0xc0
  uint32_t mErrorMutex;  // +0xc4 4 字节指针槽
  unsigned char mNamedAllocMap[0x28];  // +0xc8 HashMap 未展开
  uint32_t mNamedAllocMutex;  // +0xf0 4 字节指针槽
  uint32_t mTempAllocFreeData;  // +0xf4 TempAllocatorChunk* 数组数据
  uint32_t mTempAllocFreeSize;  // +0xf8
  uint32_t mTempAllocFreeCap;  // +0xfc
  uint32_t mTempAllocMutex;  // +0x100 4 字节指针槽
  uint32_t mListenerMutex;  // +0x104 4 字节指针槽
};

physx::shdfnd::Foundation& getFoundation();

/* 引导补建单例 (本工程暂无 PxCreateFoundation 调用点). 首次取分配器时用
 * PxDefaultAllocator/PxDefaultErrorCallback 建一个进程级 Foundation, 失败则由
 * shdfnd::getAllocator 回落到 malloc/free 直通分配器. 仅此一处偏差, 见 .cpp 说明. */
void bootstrapFoundation();

}
}

#endif
