/* physx::BigConvexDataBuilder: 依据 temp/trials/decompile-all/out/physx__BigConvexDataBuilder.c
 * 逐函数对照重写. 非多态, 无 vptr.
 * 布局(反编译写点为准, 12 字节): 三个 4 字节指针槽
 *   +0x00  mHullData     Gu::ConvexHullData const*   (反编译 initialize 里 *(this+4) 的使用者)
 *   +0x04  mBigConvex    BigConvexData*              initialize/computeValencies/save* 均按 *(this+4) 访问
 *   +0x08  mVertices     PxVec3 const*               precompute 按 *(this+8) 访问顶点数组
 * 构造只写这三个槽 (原库 0x011b7ce0 三条 str), 析构空体. */
#ifndef CODEGEN_PHYSX_BIGCONVEXDATABUILDER_H
#define CODEGEN_PHYSX_BIGCONVEXDATABUILDER_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <stdint.h>

namespace physx {

class BigConvexDataBuilder
{
public:
  BigConvexDataBuilder();
  BigConvexDataBuilder(physx::Gu::ConvexHullData const* hullData, physx::BigConvexData* bigConvex,
                       physx::PxVec3 const* vertices);
  ~BigConvexDataBuilder();
  // ---- non-virtual member functions ----
  undefined4 computeValencies(physx::ConvexHullBuilder const&);  // 0x011b7d7c
  undefined4 initialize();  // 0x011b7cec
  int precompute(unsigned int);  // 0x011b81cc
  int save(physx::PxOutputStream&, bool);  // 0x011b8c08
  int saveValencies(physx::PxOutputStream&, bool);  // 0x011b8a20

  // ---- fields (offset / type), from decompiled write points ----
  uint32_t f0000_hullData;   // +0x00 4 字节指针槽 (Gu::ConvexHullData const*)
  uint32_t f0004_bigConvex;  // +0x04 4 字节指针槽 (BigConvexData*)
  uint32_t f0008_vertices;   // +0x08 4 字节指针槽 (PxVec3 const*)
};

#pragma pack(push, 1)
struct physx_BigConvexDataBuilder_layout32
{
  unsigned int f0000_ptr;
  unsigned int f0004_ptr;
  unsigned int f0008_ptr;
};
#pragma pack(pop)
}

#endif
