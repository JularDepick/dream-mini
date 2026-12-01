/* physx::Cct::CCTParams: 依据 temp/trials/decompile-all/out/physx__Cct__CCTParams.c
 * 逐函数对照重写. 非多态, 无 vptr (RTTI chain 只有自身, 无 typeinfo).
 * 布局(反编译构造写点为准, 共 0x50 字节): 原库构造按 4 字节槽清零 +0x00..+0x34,
 * 再写 +0x10 = 1.0f, 三个单字节标志 +0x38/+0x39/+0x3a = 0, +0x3b = 1, +0x3c = 0;
 * 尾部 +0x3d..+0x4f 原库不触碰, 保持调用方原值 (因此不做整块 memset).
 * 字段语义在原库里没有可判名的证据, 统一按 偏移_宽度 具名, 便于逐槽比对. */
#ifndef CODEGEN_PHYSX_CCT_CCTPARAMS_H
#define CODEGEN_PHYSX_CCT_CCTPARAMS_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Cct {

class CCTParams
{
public:
  CCTParams();

  // ---- fields (offset / type), from decompiled write points ----
  unsigned int f0000_u32;   // +0x00
  unsigned int f0004_u32;   // +0x04
  unsigned int f0008_u32;   // +0x08
  unsigned int f000c_u32;   // +0x0c
  float f0010_f32;          // +0x10 初值 1.0f
  unsigned int f0014_u32;   // +0x14
  unsigned int f0018_u32;   // +0x18
  unsigned int f001c_u32;   // +0x1c
  unsigned int f0020_u32;   // +0x20
  unsigned int f0024_u32;   // +0x24
  unsigned int f0028_u32;   // +0x28
  unsigned int f002c_u32;   // +0x2c
  unsigned int f0030_u32;   // +0x30
  unsigned int f0034_u32;   // +0x34
  unsigned char f0038_u8;   // +0x38
  unsigned char f0039_u8;   // +0x39
  unsigned char f003a_u8;   // +0x3a
  unsigned char f003b_u8;   // +0x3b 初值 1
  unsigned char f003c_u8;   // +0x3c
  unsigned char _pad_003d[0x13];  // +0x3d..+0x4f 原库不写
};

#pragma pack(push, 1)
struct physx_Cct_CCTParams_layout32
{
  unsigned int f0000_u32;
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned int f000c_u32;
  unsigned int f0010_u32;
  unsigned int f0014_u32;
  unsigned int f0018_u32;
  unsigned int f001c_u32;
  unsigned int f0020_u32;
  unsigned int f0024_u32;
  unsigned int f0028_u32;
  unsigned int f002c_u32;
  unsigned int f0030_u32;
  unsigned int f0034_u32;
  unsigned char f0038_u8;
  unsigned char f0039_u8;
  unsigned char f003a_u8;
  unsigned char f003b_u8;
  unsigned char f003c_u8;
  unsigned char _pad_003d[0x13];
};
#pragma pack(pop)
}

}

#endif
