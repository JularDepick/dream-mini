/* physx::shdfnd::FPUGuard: 依据 temp/trials/decompile-all/out/physx__shdfnd__FPUGuard.c
 * 逐函数对照重写. 非多态, 无 vptr.
 * 原库构造/析构都是空体 (ARM 上各一条 bx lr), 类不承载状态; 生成头的 _opaque[0x100] 是占位,
 * 这里收成 1 字节, 保证空类仍有合法 sizeof. */
#ifndef CODEGEN_PHYSX_SHDFND_FPUGUARD_H
#define CODEGEN_PHYSX_SHDFND_FPUGUARD_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace shdfnd {

class FPUGuard
{
public:
  FPUGuard();
  ~FPUGuard();

  // ---- fields ----
  unsigned char f0000_placeholder;  // +0x00
};

#pragma pack(push, 1)
struct physx_shdfnd_FPUGuard_layout32
{
  unsigned char f0000_u8;
};
#pragma pack(pop)
}

}

#endif
