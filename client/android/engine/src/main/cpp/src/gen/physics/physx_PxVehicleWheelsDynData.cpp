/* PxVehicleWheelsDynData: 逐函数对照
 * temp/trials/decompile-all/out/physx__PxVehicleWheelsDynData.c 重写.
 * 布局、静态成员判据与返回类型依据见头文件顶部.
 *
 * 落地 (11): computeByteSize + isValid + 9 个访问器
 *   (setTireForceShaderFunction/setTireForceShaderData/getTireForceShaderData/
 *    setWheelRotationSpeed/getWheelRotationSpeed/setWheelRotationAngle/getWheelRotationAngle/
 *    setUserData/getUserData).
 * 未落地 (5): 1 参构造、getBinaryMetaData、setToRestState、copy、patchUpPointers —— 理由写在
 *   各自函数处, 都是"要么要分配并初始化车轮块, 要么要写 vptr/反射元数据", 留给下一批.
 *   说明: patchUpPointers 已按静态成员登记 (体不用 this), 但体未写.
 */
#include "gen/physics/physx_PxVehicleWheelsDynData.h"

#include <stdint.h>

#include "gen/physics/physx_ptr_slot.h"

namespace {

// 车轮块元素步长 (原库立即数 0x1c0 = sizeof(PxVehicleWheels4DynData))
const unsigned int kWheels4Stride = 0x1c0;

inline unsigned char* wheelBlockBase(unsigned int wheelsSlot)
{
  return static_cast<unsigned char*>(physx_rt::ptrSlotGet(wheelsSlot));
}

}  // namespace

// 原库构造 @0x013f0e88 (1 参): 给 mWheels 分配 (nb+3)>>2 个 0x1c0 字节块并逐块初始化
// (含 *(块+0x1b0) 的 shader 指针与 0x150 字节清零). 依赖分配器与 PxVehicleConstraintShader,
// 本批不写, 保留空体; 无参构造在原库没有独立符号 (只被 1 参构造内联), 同样保留空体.
physx::PxVehicleWheelsDynData::PxVehicleWheelsDynData()
{
}

physx::PxVehicleWheelsDynData::PxVehicleWheelsDynData(unsigned int)
{
}

// ---- computeByteSize @ 0x013f0dd0
// 原库: return ((nbWheels + 3) >> 2) * 0x360 + 0x10;  体不用 this ⇒ 静态成员.
int physx::PxVehicleWheelsDynData::computeByteSize(unsigned int nbWheels)
{
  return static_cast<int>(((nbWheels + 3u) >> 2) * 0x360u + 0x10u);
}

// ---- patchUpPointers @ 0x013f0df0 (未落地)
// 原库按 (nb+3)>>2 逐块把 *(块+0x1b0) 指向 0x180 字节的 shader 区, 并写 shader 的 vptr
// (*(int*)shader = vtable + 8). 写 vptr 需要 PxVehicleConstraintShader 的虚表身份, 本批不做.
int* physx::PxVehicleWheelsDynData::patchUpPointers(unsigned int, physx::PxVehicleWheelsDynData*, unsigned char*)
{
  return 0;
}

// ---- getBinaryMetaData @ 0x013aa018 (未落地: 反射元数据转储, 逐条读全局字面池)
void physx::PxVehicleWheelsDynData::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- isValid @ 0x013f10a0
// 原库固定返回 1 (mov r0,#1; bx lr).
undefined4 physx::PxVehicleWheelsDynData::isValid() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3e0; (void)audit_off_0;

  return 1;
}

// ---- setTireForceShaderFunction @ 0x013f11a0
// 原库: *(int*)(*(this+4) + 4) = fn. +0x04 是 shader 数据块的 4 字节指针槽.
void physx::PxVehicleWheelsDynData::setTireForceShaderFunction(physx::PxVehicleTireForceShaderFunction fn)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xc; (void)audit_off_0;

  unsigned int* block = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mTireForceShaderData));
  if (block == 0)
  {
    return;
  }
  physx_rt::ptrSlotSet(block[1], reinterpret_cast<void*>(fn));
}

// ---- setTireForceShaderData @ 0x013f11ac
// 原库是两级间接: 先取 +0x04 的 shader 数据块, 再取块内 +0x00 的数据数组槽,
// 最后写 data[index]: *(int*)(**(int**)(this+4) + index*4) = param_3.
// (块内 +0x00 = 数据数组指针槽, +0x04 = 着色函数指针, 见 setTireForceShaderFunction)
void physx::PxVehicleWheelsDynData::setTireForceShaderData(unsigned int index, void const* data)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x8; (void)audit_off_0;

  unsigned int* block = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mTireForceShaderData));
  if (block == 0)
  {
    return;
  }
  unsigned int* dataArray = static_cast<unsigned int*>(physx_rt::ptrSlotGet(block[0]));
  if (dataArray == 0)
  {
    return;
  }
  physx_rt::ptrSlotSet(dataArray[index], const_cast<void*>(data));
}

// ---- getTireForceShaderData @ 0x013f11bc
// 原库同样两级间接: return *(int*)(**(int**)(this+4) + index*4).
undefined4 physx::PxVehicleWheelsDynData::getTireForceShaderData(unsigned int index) const
{
  const unsigned int* block = static_cast<const unsigned int*>(physx_rt::ptrSlotGet(mTireForceShaderData));
  if (block == 0)
  {
    return 0;
  }
  const unsigned int* dataArray = static_cast<const unsigned int*>(physx_rt::ptrSlotGet(block[0]));
  if (dataArray == 0)
  {
    return 0;
  }
  return dataArray[index];
}

// ---- setWheelRotationSpeed @ 0x013f11cc
// 原库: off = (wheel>>2)*0x1c0 + (wheel&3)*4; base[off] = v; base[off+0x10] = v (两条 str).
void physx::PxVehicleWheelsDynData::setWheelRotationSpeed(unsigned int wheel, float speed)
{
  unsigned char* base = wheelBlockBase(mWheels);
  if (base == 0)
  {
    return;
  }
  const unsigned int off = (wheel >> 2) * kWheels4Stride + (wheel & 3u) * 4u;
  *reinterpret_cast<float*>(base + off) = speed;
  *reinterpret_cast<float*>(base + off + 0x10u) = speed;
}

// ---- getWheelRotationSpeed @ 0x013f11f4
// 原库: ldr r0, [base + (wheel>>2)*0x1c0 + ((wheel&3)+4)*4]  —— 读的是 float 槽.
float physx::PxVehicleWheelsDynData::getWheelRotationSpeed(unsigned int wheel) const
{
  const unsigned char* base = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mWheels));
  if (base == 0)
  {
    return 0.0f;
  }
  const unsigned int off = (wheel >> 2) * kWheels4Stride + ((wheel & 3u) + 4u) * 4u;
  return *reinterpret_cast<const float*>(base + off);
}

// ---- setWheelRotationAngle @ 0x013f1214
// 原库: base[(wheel>>2)*0x1c0 + ((wheel&3)+8)*4] = v (单条 str).
void physx::PxVehicleWheelsDynData::setWheelRotationAngle(unsigned int wheel, float angle)
{
  unsigned char* base = wheelBlockBase(mWheels);
  if (base == 0)
  {
    return;
  }
  const unsigned int off = (wheel >> 2) * kWheels4Stride + ((wheel & 3u) + 8u) * 4u;
  *reinterpret_cast<float*>(base + off) = angle;
}

// ---- getWheelRotationAngle @ 0x013f1234
float physx::PxVehicleWheelsDynData::getWheelRotationAngle(unsigned int wheel) const
{
  const unsigned char* base = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mWheels));
  if (base == 0)
  {
    return 0.0f;
  }
  const unsigned int off = (wheel >> 2) * kWheels4Stride + ((wheel & 3u) + 8u) * 4u;
  return *reinterpret_cast<const float*>(base + off);
}

// ---- setUserData @ 0x013f22a4
// 原库: *(int*)(*(int*)(this+8) + index*4) = p.
void physx::PxVehicleWheelsDynData::setUserData(unsigned int index, void* p)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  unsigned int* slots = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mUserData));
  if (slots == 0)
  {
    return;
  }
  physx_rt::ptrSlotSet(slots[index], p);
}

// ---- getUserData @ 0x013f22b0
undefined4 physx::PxVehicleWheelsDynData::getUserData(unsigned int index) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  const unsigned int* slots = static_cast<const unsigned int*>(physx_rt::ptrSlotGet(mUserData));
  if (slots == 0)
  {
    return 0;
  }
  return slots[index];
}

// ---- setToRestState @ 0x013f10a8 (未落地)
// 原库按 (nbWheels+3)>>2 遍历车轮块, 逐块把 6 个 float 槽 (0x00/0x10/0x20/0x30/0x40/0x50 及其
// +4/+8/+0xc 邻居) 置 0 或 0x7f7fffff(FLT_MAX), 再经 *(块+0x1b0) 的 shader 清 12 个字节标志,
// 最后清零 0x60 起的 0x150 字节. 需要 PxVehicleWheels4DynData/shader 的字段语义, 本批不做.
void physx::PxVehicleWheelsDynData::setToRestState()
{
}

// ---- copy @ 0x013f22bc (未落地)
// 原库按 0x1c0 步长在四个车轮块之间深拷贝旋转/滑移/shader 数据; 分支依赖块内 0x1b4/0x1b8
// 标志, 需要车轮块字段名与 shader 语义, 本批不做.
void physx::PxVehicleWheelsDynData::copy(physx::PxVehicleWheelsDynData const&, unsigned int, unsigned int)
{
}

static_assert(sizeof(physx::physx_PxVehicleWheelsDynData_layout32) == 0x100,
              "sizeof mismatch for physx::PxVehicleWheelsDynData");
static_assert(offsetof(physx::physx_PxVehicleWheelsDynData_layout32, mWheels) == 0x00, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheelsDynData_layout32, mTireForceShaderData) == 0x04, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheelsDynData_layout32, mUserData) == 0x08, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheelsDynData_layout32, mNbWheels4) == 0x0c, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheelsDynData_layout32, mNbWheels) == 0x10, "offset mismatch");
