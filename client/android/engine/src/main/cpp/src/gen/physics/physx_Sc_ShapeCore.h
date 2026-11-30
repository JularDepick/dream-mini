/* Sc::ShapeCore: 依据 temp/trials/decompile-all/out/physx__Sc__ShapeCore.c (13 个函数) 重写,
 * 布局由这些函数 + NpShape 侧访问点 (temp/trials/decompile-all/out/physx__NpShape.c) 反推.
 * 原库 ARM32, 下面是 32 位镜像 (指针字段一律 4 字节指针槽):
 *   +0x00 PxFilterData    查询过滤数据      (NpShape::get/setQueryFilterData 访问 NpShape+0x30)
 *   +0x10 PxFilterData    仿真过滤数据      (NpShape+0x40)
 *   +0x20 PxTransform     本地位姿          (NpShape+0x50; 构造里 quat.w 置 1.0f)
 *   +0x3c PxReal          接触偏移          (NpShape+0x6c; 构造里 0.02f × 全局容差尺度)
 *   +0x40 PxShapeFlags    标志 (u8)         (构造: *param_3)
 *   +0x41 bool            材质索引自持      (构造置 1, 释放时据此回收)
 *   +0x42 PxU16           材质索引 0        (setMaterialIndices 恒写)
 *   +0x44 Gu::GeometryUnion 几何体 (0x3c)   (getNbMaterialIndices 读 +0x44 的类型字)
 *   +0x80 PxReal          静止偏移          (NpShape+0xb0)
 *   +0x84 PxReal          扭转补丁半径      (NpShape+0xb4)
 *   +0x88 PxReal          最小扭转补丁半径  (NpShape+0xb8)
 * 尺寸 0x8c; NpShape 里 mName 在 +0xc0, 与此不冲突.
 * 几何体类型 5 = eTRIANGLEMESH 走 +0x74/+0x78 视图, 6 = eHEIGHTFIELD 走 +0x60/+0x64 视图,
 * 其余类型只有一个材质索引 (+0x42). */
#ifndef CODEGEN_PHYSX_SC_SHAPECORE_H
#define CODEGEN_PHYSX_SC_SHAPECORE_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Gu_GeometryUnion.h"

namespace physx {
namespace Sc {

class ShapeCore
{
public:
  ShapeCore(physx::PxEMPTY);
  ShapeCore(physx::PxGeometry const&, _cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char, unsigned short const*, unsigned short);
  ~ShapeCore();
  // ---- non-virtual member functions ----
  void exportExtraData(physx::PxSerializationContext&);  // 0x012b85dc
  unsigned short* getMaterialIndices() const;  // 0x012b8100 (原库 _ZNK, 返回非 const 指针)
  unsigned short getNbMaterialIndices() const;  // 0x012b80d8 (原库 _ZNK)
  physx::PxShape* getPxShape();  // 0x012b85ac (非 const 版)
  physx::PxShape* getPxShape() const;  // 0x012b85c4 (const 版, 与原库同体)
  void importExtraData(physx::PxDeserializationContext&);  // 0x012b8668
  void resolveMaterialReference(unsigned int, unsigned short);  // 0x012b86bc
  void resolveReferences(physx::PxDeserializationContext&);  // 0x012b86f4
  void setGeometry(physx::PxGeometry const&);  // 0x012b840c
  void setMaterialIndices(unsigned short const*, unsigned short);  // 0x012b8128

  // ---- 过滤数据 / 位姿的 32 位镜像 ----
  struct FilterData32
  {
    unsigned int word0;  // +0x00
    unsigned int word1;  // +0x04
    unsigned int word2;  // +0x08
    unsigned int word3;  // +0x0c
  };
  struct Transform32
  {
    float qx;  // +0x00
    float qy;  // +0x04
    float qz;  // +0x08
    float qw;  // +0x0c
    float px;  // +0x10
    float py;  // +0x14
    float pz;  // +0x18
  };

  // ---- fields (offset / evidence) ----
  FilterData32 mQueryFilterData;        // +0x00
  FilterData32 mSimulationFilterData;   // +0x10
  Transform32 mLocalPose;               // +0x20
  float mContactOffset;                 // +0x3c
  unsigned char mFlags;                 // +0x40
  unsigned char mOwnsMaterialIdxMemory; // +0x41
  unsigned short mMaterialIndex0;       // +0x42
  physx::Gu::GeometryUnion mGeometry;   // +0x44
  float mRestOffset;                    // +0x80
  float mTorsionalPatchRadius;          // +0x84
  float mMinTorsionalPatchRadius;       // +0x88
};

}
}

#endif
