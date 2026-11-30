/* BroadcastingErrorCallback: 依据 temp/trials/decompile-all/out/physx__shdfnd__BroadcastingErrorCallback.c
 * 逐函数对照重写. 原库对象布局 (相对对象基址):
 *   +0x00 vptr (PxErrorCallback)
 *   +0x04 内联监听器区, 数据指针 +0x48 / 个数 +0x4c / 容量 +0x50? (反编译 0x0162eb78 读 +0x48/+0x4c)
 * reportError 对每个监听器调用其 reportError 槽; 监听器自身仍是广播器时递归展开. */
#ifndef CODEGEN_PHYSX_SHDFND_BROADCASTINGERRORCALLBACK_H
#define CODEGEN_PHYSX_SHDFND_BROADCASTINGERRORCALLBACK_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/physics/physx_PxErrorCallback.h"
#include "gen/physics/physx_shdfnd_ListenerArray.h"

namespace physx {
namespace shdfnd {

class BroadcastingErrorCallback : public physx::PxErrorCallback
{
public:
  BroadcastingErrorCallback();
  // ---- virtual functions, in vtable slot order ----
  virtual ~BroadcastingErrorCallback();  // vt[0..1]
  virtual void reportError(physx::PxErrorCode::Enum, char const*, char const*, int);  // vt[2] 0x0162eb78
  // ---- non-virtual member functions ----
  void registerListener(physx::PxErrorCallback& listener);
  void deregisterListener(physx::PxErrorCallback& listener);
  // ---- fields ----
  ListenerArray mListeners;  // +0x04
};
}

}

#endif
