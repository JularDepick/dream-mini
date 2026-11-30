/* PxVehicleWheelsDynData: 依据 temp/trials/decompile-all/out/physx__PxVehicleWheelsDynData.c
 * (16 个函数块) 与逐函数访问点重写. 原库 ARM32, 所有指针字段是 4 字节指针槽
 * (见 physx_ptr_slot.h).
 *
 *   偏移  字段                证据 (全部来自本类函数体)
 *   +0x00 mWheels             setWheelRotationSpeed/...: 元素基址 = *(this+0x00);
 *                             元素步长 0x1c0 (= sizeof(PxVehicleWheels4DynData))
 *   +0x04 mTireForceShaderData setTireForceShaderFunction: *(*this+4)+4 存函数指针;
 *                             setTireForceShaderData: *(*this+4)+index*4 存数据槽
 *   +0x08 mUserData           setUserData/getUserData: *(this+8)+index*4
 *   +0x0c mNbWheels4          构造: this[3] = (nbWheels+3)>>2; setToRestState 按它循环
 *   +0x10 mNbWheels           构造: this[4] = nbWheels
 *   +0x14 剩余 0xec 字节       本类没有访问点 (无字段证据), 按绝对偏移保留
 * 尺寸按生成头 0x100 保留 (结构提取只给到 0x100 下界; 0x14 之后无访问点, 语义留空).
 *
 * 静态成员判据 (体不用 this 且调用点不传 this):
 *   computeByteSize @0x013f0dd0  —— 体里 param_1 直接参与 (nbWheels+3)>>2 的算术, 无 this;
 *                                  PxVehicleWheels.c / PxVehicleDrive.c 的调用点也只传 nbWheels.
 *   patchUpPointers @0x013f0df0  —— 三个形参 (nbWheels, dynData*, ptr*) 全部参与运算, 无 this.
 * 两者都改成 static (mangled 不变, 仍与 _ZN...15computeByteSizeEj 一致).
 *
 * 返回类型: getWheelRotationSpeed / getWheelRotationAngle 在原库返回 float (体是 float 数组的
 *   32 位装载), 按 float 声明; 其余指针型 getter 保持 4 字节槽值 (undefined4) 以便逐字节比较.
 * const: 5 个 getter 原库是 const (_ZNK...), 这里补 const.
 *
 * 本批未落地: 构造 (需要给 mWheels 分配 (nb+3)>>2 个 0x1c0 字节块并初始化)、setToRestState
 *   (写车轮元素内部 0x1b0 偏移的 PxVehicleConstraintShader)、copy (跨元素深拷贝)、
 *   patchUpPointers (要写 PxVehicleConstraintShader 的 vptr)、getBinaryMetaData (反射元数据
 *   转储, 逐条读全局字面池). 见 .cpp 各函数处.
 */
#ifndef CODEGEN_PHYSX_PXVEHICLEWHEELSDYNDATA_H
#define CODEGEN_PHYSX_PXVEHICLEWHEELSDYNDATA_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {

// 轮胎力着色函数的精确类型 (决定 setTireForceShaderFunction 的 mangled 名)
typedef void (*PxVehicleTireForceShaderFunction)(void const*, float, float, float, float, float,
                                                float, float, float, float, float, float, float,
                                                float&, float&, float&, float&);

class PxVehicleWheelsDynData
{
public:
  PxVehicleWheelsDynData();
  PxVehicleWheelsDynData(unsigned int);
  // ---- non-virtual member functions ----
  static int computeByteSize(unsigned int);  // 0x013f0dd0
  void copy(physx::PxVehicleWheelsDynData const&, unsigned int, unsigned int);  // 0x013f22bc
  void getBinaryMetaData(physx::PxOutputStream&);  // 0x013aa018
  undefined4 getTireForceShaderData(unsigned int) const;  // 0x013f11bc
  undefined4 getUserData(unsigned int) const;  // 0x013f22b0
  float getWheelRotationAngle(unsigned int) const;  // 0x013f1234
  float getWheelRotationSpeed(unsigned int) const;  // 0x013f11f4
  undefined4 isValid() const;  // 0x013f10a0
  static int* patchUpPointers(unsigned int, physx::PxVehicleWheelsDynData*, unsigned char*);  // 0x013f0df0
  void setTireForceShaderData(unsigned int, void const*);  // 0x013f11ac
  void setTireForceShaderFunction(physx::PxVehicleTireForceShaderFunction);  // 0x013f11a0
  void setToRestState();  // 0x013f10a8
  void setUserData(unsigned int, void*);  // 0x013f22a4
  void setWheelRotationAngle(unsigned int, float);  // 0x013f1214
  void setWheelRotationSpeed(unsigned int, float);  // 0x013f11cc
  // ---- fields ----
  unsigned int mWheels;  // +0x00 指针槽: PxVehicleWheels4DynData[]
  unsigned int mTireForceShaderData;  // +0x04 指针槽
  unsigned int mUserData;  // +0x08 指针槽: void*[]
  unsigned int mNbWheels4;  // +0x0c
  unsigned int mNbWheels;  // +0x10
  unsigned char _pad_0014[0x100 - 0x14];
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct physx_PxVehicleWheelsDynData_layout32
{
  unsigned int mWheels;
  unsigned int mTireForceShaderData;
  unsigned int mUserData;
  unsigned int mNbWheels4;
  unsigned int mNbWheels;
  unsigned char _pad_0014[0x100 - 0x14];
};
#pragma pack(pop)
}

#endif
