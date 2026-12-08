/* PxVehicleWheels4SimData: 依据 temp/trials/decompile-all/out/physx__PxVehicleWheels4SimData.c
 * (12 个函数块) 与逐函数访问点重写. 非多态类, 无指针字段, 全部是 4 字节标量/浮点.
 *
 * 布局 (全部来自 setter 的立即数, 逐条注明):
 *   +0x000 mSuspensionData[4][12]            0x30/轮; setSuspensionData 拷 12 字, 之后
 *                                            +0x20 = 1/[2], +0x24 = 1/[3]
 *   +0x0c0 mWheelData[4][12]                 0x30/轮; setWheelData 拷 12 字, 之后
 *                                            +0xe4 = 1/[0], +0xe8 = 1/[3]
 *   +0x180 mTireData[4][16]                  0x40/轮; setTireData 拷 16 字, 之后
 *                                            +0x1ac = 1/[2]; +0x1b0 = 1/([6]-[4]);
 *                                            +0x1b4 = 1/([8]-[6])  ([4][6][8] 是摩擦-滑移图的 x)
 *   +0x280 mSuspTravelDirection[4][3]        0xc/轮  (setSuspTravelDirection)
 *   +0x2b0 mSuspForceAppPointOffset[4][3]    0xc/轮  (setSuspForceAppPointOffset)
 *   +0x2e0 mTireForceAppPointOffset[4][3]    0xc/轮  (setTireForceAppPointOffset)
 *   +0x310 mWheelCentreOffset[4][3]          0xc/轮  (setWheelCentreOffset)
 *   +0x340 mWheelRaise[4]                    4/轮  = mWheelData[i][2] + mSuspensionData[i][4]
 *   +0x350 mInvWheelRaise[4]                 4/轮  = 1/mWheelRaise[i]
 *   +0x360 mSceneQueryFilterData[4][4]       0x10/轮 (setSceneQueryFilterData 拷 4 字)
 *   +0x3a0 mWheelShapeMapping[4]             1/轮  (setWheelShapeMapping: -1 存成 0xff)
 * 尺寸 0x3a4 (最后一个写点 +0x3a3; 4 字节对齐到 0x3a4). 原生成头写的 0x380 覆盖不到 +0x3a0 的
 * 映射表, 本批按写点改正.
 *
 * 浮点常量: 1.0f 的位模式 0x3f800000 (除法用 1.0f/x 直接写, 与立即数一致).
 */
#ifndef CODEGEN_PHYSX_PXVEHICLEWHEELS4SIMDATA_H
#define CODEGEN_PHYSX_PXVEHICLEWHEELS4SIMDATA_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {

class PxVehicleWheels4SimData
{
public:
  PxVehicleWheels4SimData();
  // ---- non-virtual member functions ----
  void getBinaryMetaData(physx::PxOutputStream&);  // 0x013a8e04
  undefined4 isValid(unsigned int) const;  // 0x013f99e8
  void setSceneQueryFilterData(unsigned int, physx::PxFilterData const&);  // 0x013f9c60
  void setSuspForceAppPointOffset(unsigned int, physx::PxVec3 const&);  // 0x013f9bdc
  void setSuspTravelDirection(unsigned int, physx::PxVec3 const&);  // 0x013f9bb8
  void setSuspensionData(unsigned int, physx::PxVehicleSuspensionData const&);  // 0x013f99f0
  void setTireData(unsigned int, physx::PxVehicleTireData const&);  // 0x013f9b30
  void setTireForceAppPointOffset(unsigned int, physx::PxVec3 const&);  // 0x013f9c00
  void setWheelCentreOffset(unsigned int, physx::PxVec3 const&);  // 0x013f9c24
  void setWheelData(unsigned int, physx::PxVehicleWheelData const&);  // 0x013f9ab4
  void setWheelShapeMapping(unsigned int, int);  // 0x013f9c48
  // ---- fields ----
  float mSuspensionData[4][12];  // +0x000
  float mWheelData[4][12];  // +0x0c0
  float mTireData[4][16];  // +0x180
  float mSuspTravelDirection[4][3];  // +0x280
  float mSuspForceAppPointOffset[4][3];  // +0x2b0
  float mTireForceAppPointOffset[4][3];  // +0x2e0
  float mWheelCentreOffset[4][3];  // +0x310
  float mWheelRaise[4];  // +0x340
  float mInvWheelRaise[4];  // +0x350
  float mSceneQueryFilterData[4][4];  // +0x360
  unsigned char mWheelShapeMapping[4];  // +0x3a0
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct physx_PxVehicleWheels4SimData_layout32
{
  float mSuspensionData[4][12];
  float mWheelData[4][12];
  float mTireData[4][16];
  float mSuspTravelDirection[4][3];
  float mSuspForceAppPointOffset[4][3];
  float mTireForceAppPointOffset[4][3];
  float mWheelCentreOffset[4][3];
  float mWheelRaise[4];
  float mInvWheelRaise[4];
  float mSceneQueryFilterData[4][4];
  unsigned char mWheelShapeMapping[4];
};
#pragma pack(pop)
}

#endif
