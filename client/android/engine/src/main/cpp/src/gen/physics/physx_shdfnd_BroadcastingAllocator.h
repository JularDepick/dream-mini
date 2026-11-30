/* BroadcastingAllocator: 依据 temp/trials/decompile-all/out/physx__shdfnd__BroadcastingAllocator.c
 * 逐函数对照重写. 原库对象布局 (相对对象基址):
 *   +0x00 vptr (PxAllocatorCallback)
 *   +0x04 内联监听器区 (16*4), 标志字节 +0x44
 *   +0x48 监听器数据指针 / +0x4c 个数 / +0x50 容量
 *   +0x54 mAllocator (PxAllocatorCallback&, 4 字节指针槽)
 *   +0x58 mError     (PxErrorCallback&, 4 字节指针槽)
 * allocate 直接转发 mAllocator; 空指针时报 eABORT; 成功后逐个通知监听器槽 0.
 * deallocate 先通知监听器槽 1, 再转发 mAllocator.deallocate. */
#ifndef CODEGEN_PHYSX_SHDFND_BROADCASTINGALLOCATOR_H
#define CODEGEN_PHYSX_SHDFND_BROADCASTINGALLOCATOR_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/physics/physx_PxAllocatorCallback.h"
#include "gen/physics/physx_PxErrorCallback.h"
#include "gen/physics/physx_shdfnd_AllocationListener.h"
#include "gen/physics/physx_shdfnd_ListenerArray.h"

namespace physx {
namespace shdfnd {

class BroadcastingAllocator : public physx::PxAllocatorCallback
{
public:
  BroadcastingAllocator(physx::PxAllocatorCallback& allocator, physx::PxErrorCallback& error);
  // ---- virtual functions, in vtable slot order ----
  virtual ~BroadcastingAllocator();  // vt[0..1]
  virtual void* allocate(unsigned int size, char const* typeName, char const* file, int line);  // vt[2] 0x0162ea58
  virtual void deallocate(void* ptr);  // vt[3] 0x01192bc4
  // ---- non-virtual member functions ----
  void registerListener(physx::shdfnd::AllocationListener& listener);
  void deregisterListener(physx::shdfnd::AllocationListener& listener);
  // ---- fields (32 位镜像偏移见文件头) ----
  ListenerArray mListeners;  // +0x04
  uint32_t mAllocator;       // +0x54 4 字节指针槽
  uint32_t mError;           // +0x58 4 字节指针槽
};
}

}

#endif
