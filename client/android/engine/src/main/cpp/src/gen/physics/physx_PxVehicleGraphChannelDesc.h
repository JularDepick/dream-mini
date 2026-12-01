/* physx::PxVehicleGraphChannelDesc: 依据 temp/trials/decompile-all/out/physx__PxVehicleGraphChannelDesc.c
 * 逐函数对照重写. 非多态, 无 vptr.
 * 反编译证据: 构造把 +0x00..+0x20 九个 4 字节槽写成 0x7f7fffff (FLT_MAX), 另把 +0x24 写 0;
 *   isValid 直接返回 1, 不访问字段.
 * 尾部: 原库只证明到 +0x24, 生成的 _opaque[0x100] 保留为占位以维持既有 sizeof. */
#ifndef CODEGEN_PHYSX_PXVEHICLEGRAPHCHANNELDESC_H
#define CODEGEN_PHYSX_PXVEHICLEGRAPHCHANNELDESC_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {

class PxVehicleGraphChannelDesc
{
public:
  PxVehicleGraphChannelDesc();
  // ---- non-virtual member functions ----
  undefined4 isValid();  // 0x013f4580

  // ---- fields (offset / type), from decompiled write points ----
  float f0000_f32;  // +0x00 初值 FLT_MAX
  float f0004_f32;  // +0x04
  float f0008_f32;  // +0x08
  float f000c_f32;  // +0x0c
  float f0010_f32;  // +0x10
  float f0014_f32;  // +0x14
  float f0018_f32;  // +0x18
  float f001c_f32;  // +0x1c
  float f0020_f32;  // +0x20
  unsigned int f0024_u32;  // +0x24 初值 0
  unsigned char _pad_0028[0x100 - 0x28];  // 未证明尾段, 保持既有 sizeof
};

#pragma pack(push, 1)
struct physx_PxVehicleGraphChannelDesc_layout32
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
  unsigned char _pad_0028[0x100 - 0x28];
};
#pragma pack(pop)
}

#endif
