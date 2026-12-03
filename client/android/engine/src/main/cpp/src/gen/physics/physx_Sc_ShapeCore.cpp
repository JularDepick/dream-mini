/* Sc::ShapeCore: 依据 temp/trials/decompile-all/out/physx__Sc__ShapeCore.c 逐函数对照重写.
 * 本轮重写 8 个:
 *   ShapeCore(PxEMPTY)        0x012b7fd8
 *   ~ShapeCore                0x012b7fe4
 *   getNbMaterialIndices      0x012b80d8
 *   getMaterialIndices        0x012b8100
 *   setMaterialIndices        0x012b8128
 *   ShapeCore(geometry,...)   0x012b8348
 *   setGeometry               0x012b840c
 *   getPxShape                0x012b85ac (+ const 版 0x012b85c4 同体)
 *   resolveMaterialReference  0x012b86bc
 * 未重写 (依赖尚未还原的序列化上下文类, 反编译里是对 PxSerializationContext /
 * PxDeserializationContext 的虚调用, 禁止槽位算术, 故保留空体并在函数处标注):
 *   exportExtraData 0x012b85dc, importExtraData 0x012b8668, resolveReferences 0x012b86f4.
 * 已知偏差 (两处, 均为静态镜像里取不回的运行时常量):
 *   1. mContactOffset 原库 = 0.02f × 全局容差尺度对象 +0x00 (反编译: 全局指针 → 对象 → 首字).
 *      该全局在镜像里是未重定位值 (0xf770ba, 指向的不是容差对象), 无法还原, 这里按
 *      PxTolerancesScale 默认 length = 1.0f 折叠为 0.02f.
 *   2. getPxShape 原库 = this + *(int*)(全局对象 + 0xc), 同一全局同样不可取回; NpShape 的
 *      ShapeCore 固定内嵌在 +0x30 (createShape 里 ShapeCore::getMaterialIndices(puVar11 + 0xc)
 *      的实参即 NpShape+0x30), 且 NpShape 的 PxShape 子对象在 +0x00, 故按 -0x30 回推. */
#include "gen/physics/physx_Sc_ShapeCore.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd_Allocator.h"

#include <string.h>

namespace {
// 原库调用点的常量 (见文件头偏差说明).
const float kContactOffsetFactor = 0.02f;
const float kDefaultToleranceScaleLength = 1.0f;

// NpShape 内 ShapeCore 的起始偏移 (createShape 里 puVar11 + 0xc 字 = +0x30 字节).
const unsigned int kShapeCoreOffsetInNpShape = 0x30;

// 几何体类型 (与 physx::PxGeometryType::Enum 的取值一致, 原库按整数比较).
const int kGeometryTriangleMesh = 5;
const int kGeometryHeightField = 6;

inline void freeMaterialIndices(unsigned int& slot)
{
  void* p = physx_rt::ptrSlotGet(slot);
  if (p != 0)
  {
    physx::shdfnd::Allocator().deallocate(p);
  }
  slot = 0;
}

inline unsigned short* materialIndicesPtr(unsigned int slot)
{
  return static_cast<unsigned short*>(physx_rt::ptrSlotGet(slot));
}

}  // namespace

// ---- ShapeCore(PxEMPTY) @ 0x012b7fd8 ----
// 原库: *(u8*)(this+0x41) = 0; 其余字段不动.
physx::Sc::ShapeCore::ShapeCore(physx::PxEMPTY)
{
  mOwnsMaterialIdxMemory = 0;
}

// ---- ~ShapeCore @ 0x012b7fe4 ----
// 原库: 类型 5 且自持 + 指针非空 → 归还; 类型 6 同; 其余类型无动作.
physx::Sc::ShapeCore::~ShapeCore()
{
  const int type = mGeometry.getType();
  if (type == kGeometryTriangleMesh)
  {
    if (mOwnsMaterialIdxMemory != 0 && mGeometry.triangleMesh().materialIndices != 0)
    {
      freeMaterialIndices(mGeometry.triangleMesh().materialIndices);
    }
  }
  else if (type == kGeometryHeightField)
  {
    if (mOwnsMaterialIdxMemory != 0 && mGeometry.heightField().materialIndices != 0)
    {
      freeMaterialIndices(mGeometry.heightField().materialIndices);
    }
  }
}

// ---- getNbMaterialIndices @ 0x012b80d8 ----
// 原库: if (1 < (unsigned)(type - 5)) return 1; 否则返回对应视图的计数.
unsigned short physx::Sc::ShapeCore::getNbMaterialIndices() const
{
  const int type = mGeometry.getType();
  if (1u < static_cast<unsigned int>(type) - 5u)
  {
    return 1;
  }
  if (type == kGeometryTriangleMesh)
  {
    return mGeometry.triangleMesh().nbMaterialIndices;
  }
  return mGeometry.heightField().nbMaterialIndices;
}

// ---- getMaterialIndices @ 0x012b8100 ----
// 原库: if (1 < (unsigned)(type - 5)) return this+0x42; 否则返回对应视图的指针.
unsigned short* physx::Sc::ShapeCore::getMaterialIndices() const
{
  const int type = mGeometry.getType();
  if (1u < static_cast<unsigned int>(type) - 5u)
  {
    // 原库返回 this+0x42 (非 const 指针), 与 NpShape 侧的可写路径一致.
    return const_cast<unsigned short*>(&mMaterialIndex0);
  }
  if (type == kGeometryTriangleMesh)
  {
    return materialIndicesPtr(mGeometry.triangleMesh().materialIndices);
  }
  return materialIndicesPtr(mGeometry.heightField().materialIndices);
}

// ---- setMaterialIndices @ 0x012b8128 ----
// 原库: 索引 0 恒写; 三角网格/高度场视图在 "当前计数 < 新计数" 时回收旧缓冲并重新分配,
//       否则复用原缓冲, 最后 memcpy 并回写计数.
void physx::Sc::ShapeCore::setMaterialIndices(unsigned short const* indices, unsigned short nb)
{
  mMaterialIndex0 = indices[0];
  const int type = mGeometry.getType();

  if (type == kGeometryTriangleMesh)
  {
    physx::Gu::GeometryUnion::TriangleMeshView& view = mGeometry.triangleMesh();
    unsigned short* dst;
    if (view.nbMaterialIndices < nb)
    {
      if (view.materialIndices != 0 && mOwnsMaterialIdxMemory != 0)
      {
        freeMaterialIndices(view.materialIndices);
        view.nbMaterialIndices = 0;
      }
      const unsigned int bytes = static_cast<unsigned int>(nb) << 1;
      if (bytes == 0)
      {
        view.materialIndices = 0;
      }
      else
      {
        physx_rt::ptrSlotSet(view.materialIndices,
                             physx::shdfnd::Allocator().allocate(bytes, __FILE__, __LINE__));
      }
      view.nbMaterialIndices = nb;
      mOwnsMaterialIdxMemory = 1;
      dst = materialIndicesPtr(view.materialIndices);
    }
    else
    {
      dst = materialIndicesPtr(view.materialIndices);
    }
    // 原库无条件调用 memcpy(目的, 源, nb<<1), nb==0 时也照样发一次调用.
    memcpy(dst, indices, static_cast<unsigned int>(nb) << 1);
    view.nbMaterialIndices = nb;
    return;
  }

  if (type != kGeometryHeightField)
  {
    return;
  }

  physx::Gu::GeometryUnion::HeightFieldView& view = mGeometry.heightField();
  unsigned short* dst;
  if (view.nbMaterialIndices < nb)
  {
    if (view.materialIndices != 0 && mOwnsMaterialIdxMemory != 0)
    {
      freeMaterialIndices(view.materialIndices);
      view.nbMaterialIndices = 0;
    }
    const unsigned int bytes = static_cast<unsigned int>(nb) << 1;
    if (bytes == 0)
    {
      view.materialIndices = 0;
    }
    else
    {
      physx_rt::ptrSlotSet(view.materialIndices,
                           physx::shdfnd::Allocator().allocate(bytes, __FILE__, __LINE__));
    }
    view.nbMaterialIndices = nb;
    mOwnsMaterialIdxMemory = 1;
    dst = materialIndicesPtr(view.materialIndices);
  }
  else
  {
    dst = materialIndicesPtr(view.materialIndices);
  }
  memcpy(dst, indices, static_cast<unsigned int>(nb) << 1);
  view.nbMaterialIndices = nb;
}

// ---- ShapeCore(geometry, flags, materialIndices, nb) @ 0x012b8348 ----
// 原库次序: 自持标记=1; 类型字=0xffffffff; 过滤数据/位姿/静止与扭转半径清零; quat.w=1.0f;
//           几何体 set; 接触偏移 = 0.02f × 全局容差尺度; 标志 = 参数字节; setMaterialIndices.
physx::Sc::ShapeCore::ShapeCore(physx::PxGeometry const& geometry,
                                _cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char flags,
                                unsigned short const* materialIndices, unsigned short nb)
{
  mOwnsMaterialIdxMemory = 1;
  mGeometry.invalidate();

  mQueryFilterData.word0 = 0;
  mQueryFilterData.word1 = 0;
  mQueryFilterData.word2 = 0;
  mQueryFilterData.word3 = 0;
  mSimulationFilterData.word0 = 0;
  mSimulationFilterData.word1 = 0;
  mSimulationFilterData.word2 = 0;
  mSimulationFilterData.word3 = 0;

  mRestOffset = 0.0f;
  mTorsionalPatchRadius = 0.0f;
  mMinTorsionalPatchRadius = 0.0f;

  mGeometry.set(geometry);

  mLocalPose.qw = 1.0f;
  mLocalPose.qx = 0.0f;
  mLocalPose.qy = 0.0f;
  mLocalPose.qz = 0.0f;
  mLocalPose.px = 0.0f;
  mLocalPose.py = 0.0f;
  mLocalPose.pz = 0.0f;

  mContactOffset = kContactOffsetFactor * kDefaultToleranceScaleLength;

  // PxFlags<PxShapeFlag::Enum, PxU8> 在 gen/types.h 里是占位类, 实参只有 1 字节有效.
  mFlags = *reinterpret_cast<unsigned char const*>(&flags);

  setMaterialIndices(materialIndices, nb);
}

// ---- setGeometry @ 0x012b840c ----
// 原库: 先按旧类型取走材质索引描述符 (指针/计数/容量), 再 set 新几何体;
//       旧类型不是 5/6 却持有数组时归还; 新类型是 5/6 且旧计数为 0 时补一条索引 0;
//       否则把旧描述符写回新视图 (指针与计数原样搬, 容量跟随).
void physx::Sc::ShapeCore::setGeometry(physx::PxGeometry const& geometry)
{
  const int newType = *reinterpret_cast<int const*>(&geometry);
  const int oldType = mGeometry.getType();

  unsigned int oldIndices = 0;
  unsigned short oldNb = 0;
  unsigned short oldCapacity = 0;
  bool oldTypeWasMeshView = true;
  if (oldType == kGeometryTriangleMesh)
  {
    oldIndices = mGeometry.triangleMesh().materialIndices;
    oldNb = mGeometry.triangleMesh().nbMaterialIndices;
    oldCapacity = mGeometry.triangleMesh().capacity;
  }
  else if (oldType == kGeometryHeightField)
  {
    oldIndices = mGeometry.heightField().materialIndices;
    oldNb = mGeometry.heightField().nbMaterialIndices;
    oldCapacity = mGeometry.heightField().capacity;
  }
  else
  {
    // 原库此分支先 set 新几何体, 再跳到 "写回描述符" 段 (不再第二次 set).
    mGeometry.set(geometry);
    if (1u < static_cast<unsigned int>(newType) - 5u)
    {
      return;
    }
    oldNb = 0;
    oldIndices = 0;
    oldCapacity = 0;
    oldTypeWasMeshView = false;
  }

  if (oldTypeWasMeshView)
  {
    mGeometry.set(geometry);
  }

  if (1u < static_cast<unsigned int>(newType) - 5u)
  {
    if (oldNb == 0)
    {
      return;
    }
    if (oldIndices == 0 || mOwnsMaterialIdxMemory == 0)
    {
      return;
    }
    freeMaterialIndices(oldIndices);
    return;
  }

  unsigned int* indicesSlot;
  unsigned short* nbField;
  unsigned short* capacityField;
  if (newType == kGeometryTriangleMesh)
  {
    indicesSlot = &mGeometry.triangleMesh().materialIndices;
    nbField = &mGeometry.triangleMesh().nbMaterialIndices;
    capacityField = &mGeometry.triangleMesh().capacity;
  }
  else
  {
    indicesSlot = &mGeometry.heightField().materialIndices;
    nbField = &mGeometry.heightField().nbMaterialIndices;
    capacityField = &mGeometry.heightField().capacity;
  }

  if (oldNb == 0)
  {
    unsigned short* allocated = static_cast<unsigned short*>(
        physx::shdfnd::Allocator().allocate(2, __FILE__, __LINE__));
    physx_rt::ptrSlotSet(*indicesSlot, allocated);
    *nbField = 1;
    *allocated = mMaterialIndex0;
    mOwnsMaterialIdxMemory = 1;
    return;
  }

  *indicesSlot = oldIndices;
  *nbField = oldNb;
  *capacityField = oldCapacity;
}

// ---- getPxShape @ 0x012b85ac (const 版 0x012b85c4 同体) ----
// 原库: return this + *(int*)(全局对象 + 0xc); 见文件头偏差 2.
physx::PxShape* physx::Sc::ShapeCore::getPxShape()
{
  return reinterpret_cast<physx::PxShape*>(
      reinterpret_cast<char*>(this) - kShapeCoreOffsetInNpShape);
}

// ---- getPxShape (const) @ 0x012b85c4 ----
physx::PxShape* physx::Sc::ShapeCore::getPxShape() const
{
  return reinterpret_cast<physx::PxShape*>(
      const_cast<char*>(reinterpret_cast<char const*>(this)) - kShapeCoreOffsetInNpShape);
}

// ---- resolveMaterialReference @ 0x012b86bc ----
// 原库: index==0 时写 +0x42; 类型 6 写高度场索引组; 类型 5 写三角网格索引组.
void physx::Sc::ShapeCore::resolveMaterialReference(unsigned int index, unsigned short materialIndex)
{
  if (index == 0)
  {
    mMaterialIndex0 = materialIndex;
  }
  const int type = mGeometry.getType();
  if (type == kGeometryHeightField)
  {
    unsigned short* p = materialIndicesPtr(mGeometry.heightField().materialIndices);
    p[index] = materialIndex;
    return;
  }
  if (type == kGeometryTriangleMesh)
  {
    unsigned short* p = materialIndicesPtr(mGeometry.triangleMesh().materialIndices);
    p[index] = materialIndex;
  }
}

// ---- exportExtraData @ 0x012b85dc (未重写) ----
// 原库: 类型 5/6 时 ctx->alignExtraData(0x10) 再 ctx->writeData(索引数组, nb*2);
//       两个调用都是 PxSerializationContext 的虚槽 (0x0c / 0x08), 该类尚未还原.
void physx::Sc::ShapeCore::exportExtraData(physx::PxSerializationContext&)
{
}

// ---- importExtraData @ 0x012b8668 (未重写) ----
// 原库: 类型 5/6 时把 ctx+0x04 的对齐指针写进索引槽并推进 ctx+0x04.
// ---- importExtraData @ 012b8668 ----
void physx::Sc::ShapeCore::importExtraData(physx::PxDeserializationContext& p1)
{
  uint32_t uVar1;
  if (*(int32_t *)((unsigned char *)this + 0x44) == 5) {
    uVar1 = *(int32_t *)((unsigned char *)((&p1)) + 0x4) + 0xfU & 0xfffffff0;
    *(uint32_t *)((unsigned char *)((&p1)) + 0x4) = uVar1 + (uint32_t)*(uint16_t *)((unsigned char *)this + 0x78) * 2;
    *(uint32_t *)((unsigned char *)this + 0x74) = uVar1;
    return;
  }
  if (*(int32_t *)((unsigned char *)this + 0x44) == 6) {
    uVar1 = *(int32_t *)((unsigned char *)((&p1)) + 0x4) + 0xfU & 0xfffffff0;
    *(uint32_t *)((unsigned char *)((&p1)) + 0x4) = uVar1 + (uint32_t)*(uint16_t *)((unsigned char *)this + 0x64) * 2;
    *(uint32_t *)((unsigned char *)this + 0x60) = uVar1;
    return;
  }
  return;
}

// ---- resolveReferences @ 0x012b86f4 (未重写) ----
// 原库: 按类型 5/6/4 分别经 ctx 取回网格/高度场/凸包指针并回填 (虚调用 + 多字段回写).
void physx::Sc::ShapeCore::resolveReferences(physx::PxDeserializationContext&)
{
}
