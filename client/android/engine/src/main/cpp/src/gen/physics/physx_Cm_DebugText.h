/* physx::Cm::DebugText: 依据 temp/trials/decompile-all/out/physx__Cm__DebugText.c
 * 逐函数对照重写. 非多态, 无 vptr.
 * 布局(反编译写点为准, 共 0x400 = 1024 字节):
 *   +0x000 文本缓冲[0x3ef]   vsnprintf 目标, 上限 0x3ef 字节
 *   +0x3ef 溢出/空串标志     vsnprintf 返回值 < 1 时清 0
 *   +0x3f0 x / +0x3f4 y / +0x3f8 z   PxVec3 世界坐标三分量
 *   +0x3fc 字号 float
 * 生成的 _opaque[0x410] 是 (this_max+8) 上取整估计, 这里按写点收成精确 0x400. */
#ifndef CODEGEN_PHYSX_CM_DEBUGTEXT_H
#define CODEGEN_PHYSX_CM_DEBUGTEXT_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <stdint.h>

namespace physx {
namespace Cm {

class DebugText
{
public:
  DebugText();
  DebugText(physx::PxVec3 const& pos, float size, char const* fmt, ...);

  // ---- fields (offset / type), from decompiled write points ----
  char f0000_text[0x3ef];      // +0x000
  unsigned char f03ef_flags;   // +0x3ef
  float f03f0_posX;            // +0x3f0
  float f03f4_posY;            // +0x3f4
  float f03f8_posZ;            // +0x3f8
  float f03fc_size;            // +0x3fc
};

#pragma pack(push, 1)
struct physx_Cm_DebugText_layout32
{
  char f0000_text[0x3ef];
  unsigned char f03ef_u8;
  unsigned int f03f0_u32;
  unsigned int f03f4_u32;
  unsigned int f03f8_u32;
  unsigned int f03fc_u32;
};
#pragma pack(pop)
}

}

#endif
