/* AllocationListener: 依据 temp/trials/decompile-all/out/physx__shdfnd__BroadcastingAllocator.c
 * 的虚调用点还原接口槽位 (原库槽 0 收 (size, typeName, file, line, mem), 槽 1 收 (mem)).
 * 生成头把槽位误判成 Clear/profile, 这里按反编译调用形状改正. */
#ifndef CODEGEN_PHYSX_SHDFND_ALLOCATIONLISTENER_H
#define CODEGEN_PHYSX_SHDFND_ALLOCATIONLISTENER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace shdfnd {

class AllocationListener
{
public:
  AllocationListener();
  // ---- virtual functions, in vtable slot order ----
  virtual void onAllocation(unsigned int size, char const* typeName, char const* file, int line, void* allocatedMemory);  // vt[0]
  virtual void onDeallocation(void* allocatedMemory);  // vt[1]
  virtual ~AllocationListener();  // vt[2..3]
};
}

}

#endif
