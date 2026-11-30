/* Gu::GeometryUnion: 依据 temp/trials/decompile-all/out/physx__Gu__GeometryUnion.c 逐分支重写.
 * 原库只有一个函数 set @ 0x0144884c, 按首字 (PxGeometryType::Enum) 分派:
 *   0 SPHERE       拷贝 2 个字, 第 3 字清零
 *   1 PLANE        只拷贝类型字
 *   2 CAPSULE      拷贝 3 个字
 *   3 BOX          拷贝 4 个字
 *   4 CONVEXMESH   拷贝 1..8 字 + 0x24 起 4 字节, +0x28 = mesh+0x10, +0x2c = mesh 虚槽 0x3c
 *   5 TRIANGLEMESH 拷贝 1..7 字 + 0x20 起 4 字节, mesh 取自源 +0x24 (字 9),
 *                  +0x2c = *(u32*)(mesh+0x44), 材质索引描述符 (+0x30/+0x34) 清零
 *   6 HEIGHTFIELD  拷贝 1..4 字 + 0x14 起 4 字节, +0x18 = hf+0x10,
 *                  材质索引描述符 (+0x1c/+0x20) 清零
 * 源几何体在 gen/types.h 里只有前置声明, 因此统一按 "源对象逐字/逐字节" 访问 (原库也是这么拷的).
 * 偏差: 分支 4 的 mesh 虚槽 0x3c 需要 PxConvexMesh 的虚表, 重建侧 PxConvexMesh 的槽位表
 *       尚未还原, 该字节留 0 并在此标注. */
#include "gen/physics/physx_Gu_GeometryUnion.h"

#include "gen/physics/physx_ptr_slot.h"

namespace {

// 原库在三角网格/高度场视图里写入的容量哨兵 (汇编里是 mvn #0x3200; sub #0x32).
const unsigned short kMaterialCapacitySentinel = 0xcdcd;

inline unsigned int const* words(physx::PxGeometry const& g)
{
  return reinterpret_cast<unsigned int const*>(&g);
}

inline unsigned char const* bytes(physx::PxGeometry const& g)
{
  return reinterpret_cast<unsigned char const*>(&g);
}

}  // namespace

// ---- set @ 0x0144884c
void physx::Gu::GeometryUnion::set(physx::PxGeometry const& geometry)
{
  const unsigned int* src = words(geometry);
  const unsigned char* srcB = bytes(geometry);
  switch (src[0])
  {
    case 0:  // eSPHERE
      mStorage.mScalar.type = static_cast<int>(src[0]);
      mStorage.mScalar.p1 = src[1];
      mStorage.mScalar.p2 = 0;
      return;
    case 1:  // ePLANE
      mStorage.mScalar.type = static_cast<int>(src[0]);
      return;
    case 2:  // eCAPSULE
      mStorage.mScalar.type = static_cast<int>(src[0]);
      mStorage.mScalar.p1 = src[1];
      mStorage.mScalar.p2 = src[2];
      return;
    case 3:  // eBOX
      mStorage.mBox.type = static_cast<int>(src[0]);
      mStorage.mBox.halfExtents[0] = src[1];
      mStorage.mBox.halfExtents[1] = src[2];
      mStorage.mBox.halfExtents[2] = src[3];
      return;
    case 4:  // eCONVEXMESH
      mStorage.mConvexMesh.type = static_cast<int>(src[0]);
      for (int i = 0; i < 7; ++i)
      {
        mStorage.mConvexMesh.scale[i] = src[1 + i];
      }
      mStorage.mConvexMesh.convexMesh = src[8];
      for (int i = 0; i < 4; ++i)
      {
        mStorage.mConvexMesh.flags[i] = srcB[0x24 + i];
      }
      // 原库: mConvexMesh.meshData = (PxU32)mesh + 0x10
      mStorage.mConvexMesh.meshData = src[8] + 0x10;
      // 原库: *(u8*)(this+0x2c) = (*(code**)(*mesh + 0x3c))(mesh); 虚表未还原, 见文件头偏差.
      mStorage.mConvexMesh.meshFlags = 0;
      mStorage.mConvexMesh.pad2d[0] = 0;
      mStorage.mConvexMesh.pad2d[1] = 0;
      mStorage.mConvexMesh.pad2d[2] = 0;
      return;
    case 5:  // eTRIANGLEMESH
      mStorage.mTriangleMesh.type = static_cast<int>(src[0]);
      for (int i = 0; i < 7; ++i)
      {
        mStorage.mTriangleMesh.scale[i] = src[1 + i];
      }
      for (int i = 0; i < 4; ++i)
      {
        mStorage.mTriangleMesh.flags[i] = srcB[0x20 + i];
      }
      {
        const unsigned int meshSlot = src[9];
        mStorage.mTriangleMesh.triangleMesh = meshSlot;
        mStorage.mTriangleMesh.meshData = meshSlot;
        // 原库: meshRuntimeFlags = *(u32*)(mesh + 0x44)
        const unsigned char* mesh = static_cast<unsigned char const*>(physx_rt::ptrSlotGet(meshSlot));
        mStorage.mTriangleMesh.meshRuntimeFlags =
            mesh != 0 ? *reinterpret_cast<unsigned int const*>(mesh + 0x44) : 0;
      }
      mStorage.mTriangleMesh.materialIndices = 0;
      mStorage.mTriangleMesh.nbMaterialIndices = 0;
      // 原库该分支把 +0x36 的 u16 写成常量 0xcdcd (同高度场分支的哨兵).
      mStorage.mTriangleMesh.capacity = kMaterialCapacitySentinel;
      return;
    case 6:  // eHEIGHTFIELD
      mStorage.mHeightField.type = static_cast<int>(src[0]);
      mStorage.mHeightField.heightField = src[1];
      mStorage.mHeightField.heightScale = src[2];
      mStorage.mHeightField.rowScale = src[3];
      mStorage.mHeightField.columnScale = src[4];
      for (int i = 0; i < 4; ++i)
      {
        mStorage.mHeightField.flags[i] = srcB[0x14 + i];
      }
      mStorage.mHeightField.heightFieldData = src[1] + 0x10;
      mStorage.mHeightField.materialIndices = 0;
      mStorage.mHeightField.nbMaterialIndices = 0;
      // 原库该分支把 +0x22 的 u16 写成常量 0xcdcd (汇编: mvn r2,#0x3200; sub r2,#0x32).
      mStorage.mHeightField.capacity = kMaterialCapacitySentinel;
      return;
    default:
      return;
  }
}
