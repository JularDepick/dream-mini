/* Allocator: 依据 temp/trials/decompile-all/out/physx__shdfnd__Allocator.c 逐函数对照重写.
 * 原库是两个转发函数:
 *   allocate   @ 0x01634c60: size==0 直接 0; 否则 getAllocator().allocate(size, file, line)
 *   deallocate @ 0x01634cb4: ptr==0 直接返回; 否则 getAllocator().deallocate(ptr)
 * 本类自身无字段 (原库 RTTI 判为非多态), 仅作转发与具名入口. */
#ifndef CODEGEN_PHYSX_SHDFND_ALLOCATOR_H
#define CODEGEN_PHYSX_SHDFND_ALLOCATOR_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace shdfnd {

class Allocator
{
public:
  explicit Allocator(char const* name = 0);
  // ---- non-virtual member functions ----
  void* allocate(unsigned int size, char const* file, int line);  // 0x01634c60
  void deallocate(void* ptr);  // 0x01634cb4
  // ---- fields ----
  char const* mName;  // 原库无字段, 仅保留构造名便于排错
};
}

}

#endif
