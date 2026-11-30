/* Scb::Shape: 依据 physx__Scb__Shape.c (3 个函数) 与 Shape::syncState 的逐位分派重写.
 * 32 位镜像:
 *   +0x00 继承 Scb::Base (场景 / 控制标志 / 流)
 *   +0x10 Sc::ShapeCore 核 (0x8c). 0x0c..0x0f 是 16 字节对齐空档: syncState 一律用
 *        param_1+4 (即 +0x10) 当核, 且核内 +0x00/+0x10/+0x20/+0x3c/+0x40/+0x44/... 与
 *        param_1[4]/[8]/[0xc]/[0x13]/[0x14]/[0x24]/[0x25]/[0x26] 逐个吻合.
 *        核按字节跨度持有 (Sc::ShapeCore 没有默认构造), 用 core() 取址.
 * 尺寸 0x9c. 形状流 (类型 1/2, 0x80 字节) 见 physx_Scb_Scene.h 的 ShapeStream:
 *   0x00 PxTransform 0x1c PxFilterData 0x2c 接触偏移 0x30 静止偏移 0x34 标志字节
 *   0x38 扭转补丁 0x3c 最小扭转补丁 0x40 几何体 0x78 单材质索引 0x7c 材质数. */
#ifndef CODEGEN_PHYSX_SCB_SHAPE_H
#define CODEGEN_PHYSX_SCB_SHAPE_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Sc_ShapeCore.h"
#include "gen/physics/physx_Scb_Base.h"

namespace physx {
namespace Scb {

class Shape : public Base
{
public:
  Shape();
  // ---- non-virtual member functions ----
  void getMaterials(physx::PxMaterial**, unsigned int, unsigned int) const;  // 0x011dad94
  undefined4 setMaterialsHelper(physx::PxMaterial* const*, unsigned short);  // 0x011e959c
  void syncState();  // 0x011e9704
  physx::Sc::ShapeCore& core() { return *reinterpret_cast<physx::Sc::ShapeCore*>(mCoreStorage); }
  physx::Sc::ShapeCore const& core() const { return *reinterpret_cast<physx::Sc::ShapeCore const*>(mCoreStorage); }
  // ---- fields ----
  alignas(16) unsigned char mCoreStorage[0x8c];  // +0x10 Sc::ShapeCore
};
}

}

#endif
