/* Gu::GeometryUnion: 依据 temp/trials/decompile-all/out/physx__Gu__GeometryUnion.c 重写.
 * 原库 set @ 0x0144884c 按几何类型逐字拷贝, 同时清零/写入材质索引描述符, 因此该 union
 * 的每个成员都是 "几何体 + 尾部运行时描述符" 的组合结构. 32 位镜像布局 (union 尺寸 0x3c):
 *   +0x00 PxGeometryType::Enum (所有成员共用首字)
 *   +0x04.. PxMeshScale / 各几何体载荷 (见各视图)
 * 证据: ShapeCore 的几何体从 +0x44 起, mRestOffset 在 +0x80, 故 union 恰为 0x3c 字节;
 *       set 各分支写入的最深偏移为三角网格视图的 +0x34, 尾部 +0x38 未被写入. */
#ifndef CODEGEN_PHYSX_GU_GEOMETRYUNION_H
#define CODEGEN_PHYSX_GU_GEOMETRYUNION_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Gu {

class GeometryUnion
{
public:
  // 原库没有 out-of-line 构造 (union 为 POD), 这里不声明构造以免破坏逐字节拷贝语义.
  // ---- non-virtual member functions ----
  void set(physx::PxGeometry const&);  // 0x0144884c
  int getType() const { return mStorage.mScalar.type; }  // 读 +0x00
  void invalidate() { mStorage.mScalar.type = -1; }      // 原库 ShapeCore 构造里写 0xffffffff

  // ---- 各几何体视图 (32 位镜像; 指针字为 4 字节指针槽) ----
  struct ScalarView          // 仅类型字 (ePLANE) 或 类型 + 1/2 个标量
  {
    int type;                // +0x00
    unsigned int p1;         // +0x04
    unsigned int p2;         // +0x08
  };
  struct BoxView
  {
    int type;                // +0x00
    unsigned int halfExtents[3];  // +0x04 PxVec3
  };
  struct ConvexMeshView
  {
    int type;                // +0x00
    unsigned int scale[7];   // +0x04 PxMeshScale 的 32 位镜像 (PxQuat 4 字 + PxVec3 3 字)
    unsigned int convexMesh; // +0x20 4 字节指针槽
    unsigned char flags[4];  // +0x24 网格几何标志
    unsigned int meshData;   // +0x28 网格数据指针 (mesh + 0x10)
    unsigned char meshFlags; // +0x2c 原库由 mesh 虚槽 0x3c 取回
    unsigned char pad2d[3];
  };
  struct TriangleMeshView
  {
    int type;                      // +0x00
    unsigned int scale[7];         // +0x04 PxMeshScale 的 32 位镜像
    unsigned char flags[4];        // +0x20 网格几何标志
    unsigned int triangleMesh;     // +0x24 4 字节指针槽
    unsigned int meshData;         // +0x28 4 字节指针槽 (解析后)
    unsigned int meshRuntimeFlags; // +0x2c 取自 mesh + 0x44
    unsigned int materialIndices;  // +0x30 4 字节指针槽
    unsigned short nbMaterialIndices;  // +0x34
    unsigned short capacity;       // +0x36
    unsigned int reserved0;        // +0x38 (set 未写入)
  };
  struct HeightFieldView
  {
    int type;                      // +0x00
    unsigned int heightField;      // +0x04 4 字节指针槽
    unsigned int heightScale;      // +0x08
    unsigned int rowScale;         // +0x0c
    unsigned int columnScale;      // +0x10
    unsigned char flags[4];        // +0x14 高度场标志
    unsigned int heightFieldData;  // +0x18 高度场数据指针 (hf + 0x10)
    unsigned int materialIndices;  // +0x1c 4 字节指针槽
    unsigned short nbMaterialIndices;  // +0x20
    unsigned short capacity;       // +0x22
  };

  union Storage
  {
    ScalarView mScalar;
    BoxView mBox;
    ConvexMeshView mConvexMesh;
    TriangleMeshView mTriangleMesh;
    HeightFieldView mHeightField;
    unsigned char mSpace[0x3c];   // union 尺寸口径
  };

  Storage mStorage;

  // ---- 便捷访问 (不引入槽位算术, 只按视图名取字段) ----
  physx::Gu::GeometryUnion::TriangleMeshView& triangleMesh() { return mStorage.mTriangleMesh; }
  const physx::Gu::GeometryUnion::TriangleMeshView& triangleMesh() const { return mStorage.mTriangleMesh; }
  physx::Gu::GeometryUnion::HeightFieldView& heightField() { return mStorage.mHeightField; }
  const physx::Gu::GeometryUnion::HeightFieldView& heightField() const { return mStorage.mHeightField; }
};

}
}

#endif
