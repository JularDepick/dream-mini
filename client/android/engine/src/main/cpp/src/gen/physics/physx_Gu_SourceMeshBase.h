/* physx::Gu::SourceMeshBase: 依据 temp/trials/decompile-all/out/physx__Gu__SourceMeshBase.c
 * 逐函数对照重写. 非多态, 无 vptr.
 * 布局(struct-extract 为准, 12 字节):
 *   +0x00 顶点数        构造清零
 *   +0x04 顶点指针槽     构造清零, 析构不释放
 *   +0x08 三角索引槽     构造清零, 析构经 getAllocator().deallocate 释放 (原库虚槽 +0x0c)
 * 字段名以 f<偏移>_<语义> 具名, 偏移即名字的一部分, 便于逐槽比对. */
#ifndef CODEGEN_PHYSX_GU_SOURCEMESHBASE_H
#define CODEGEN_PHYSX_GU_SOURCEMESHBASE_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <stdint.h>

namespace physx {
namespace Gu {

class SourceMeshBase
{
public:
  SourceMeshBase();
  ~SourceMeshBase();

  // ---- fields (offset / type), from struct-extract ----
  unsigned int f0000_nbVertices;  // +0x00
  uint32_t f0004_vertices;        // +0x04 4 字节指针槽
  uint32_t f0008_triangles;       // +0x08 4 字节指针槽, 析构释放
};

#pragma pack(push, 1)
struct physx_Gu_SourceMeshBase_layout32
{
  unsigned int f0000_u32;
  unsigned int f0004_u32;
  unsigned int f0008_u32;
};
#pragma pack(pop)
}

}

#endif
