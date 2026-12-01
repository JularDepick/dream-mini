/* PxVehicleWheelsSimData: 逐函数对照
 * temp/trials/decompile-all/out/physx__PxVehicleWheelsSimData.c (39 个函数块) 重写.
 *
 * 布局 (每条都来自本类函数体的立即数, 逐条注明; sizeof 由 allocate 的 "computeByteSize()+0x60"
 * 反证为 0x60):
 *   偏移   字段                          证据
 *   +0x00 mNormalisedLoadFilter[8]       setTireLoadFilterData 一次拷 8 字 (0x20), 之后
 *                                        [4] = 1/([2]-[0]); ctor 给 [0]=0 / [1]=0x3e6c56d6 /
 *                                        [2]=3.0f / [3]=3.0f / [4]=0x3eaaaaab (=1/3)
 *   +0x20 mWheels4SimData                指针槽; 8 个访问器的 *(this+0x20), 块步长 0x3b0
 *   +0x24 mNbWheels4                     ctor: (numWheels+3)>>2; isValid 的两段块循环
 *   +0x28 mNbActiveWheels                ctor: = numWheels; setChassisMass 的轮循环
 *   +0x2c mActiveAntiRollBars            指针槽; getAntiRollBarData: *(this+0x2c) + id*0x10
 *   +0x30 mMaxNbAntiRollBars             ctor: nb4*2 (patchUpPointers 尾部留 nb4*0x20 字节)
 *   +0x34 mNbActiveAntiRollBars          addAntiRollBarData 的计数与写回
 *   +0x38 mWheelEnabledState[5]          disableWheel/enableWheel/getIsWheelDisabled:
 *                                        位图 (id>>5) 取字, (id&31) 取位; 0x14 字节 (ctor memset)
 *   +0x4c mThresholdLongSpeed            setSubStepCount 第一个写点
 *   +0x50 mLowForwardSpeedSubStepCount   setSubStepCount 第二个写点
 *   +0x54 mHighForwardSpeedSubStepCount  setSubStepCount 第三个写点
 *   +0x58 mMinLongSlipDenominator        setMinLongSlipDenominator 唯一写点
 *   +0x5c mFlags                         setFlags 唯一写点 / getFlags 唯一读点
 *   共 0x60 字节, 全部 4 字节对齐, 无内部填充.
 *
 * 两个指针字段按 physx_ptr_slot.h 的既定口径存 4 字节槽 (原库是 32 位 EABI, 槽宽 4):
 * 64 位真指针进侧表, 32 位可承载时直接入槽 —— 于是两个 ABI 下本类布局逐字节相同,
 * 不需要 rebuilt_offsets 搬运.
 *
 * 静态成员判据 (规则 4): computeByteSize / patchUpPointers / allocate / getBinaryMetaData
 * 的体里都不出现 this, 原库调用点也不传 this (反编译签名的形参个数即为证), 故声明为 static;
 * 是否 static 不改变 mangled 名.
 *
 * 返回类型与 const 按 symbols.tsv 的 mangled 名: 15 个 getter 与 isValid / getFlags 都是
 * _ZNK... (const); getFlags 的实参在 r1/返回走 r0 缓冲区 (sret), 说明原库返回的是
 * "有用户提供拷贝构造的 physx::PxFlags" 而非裸 uint, 见 physx_PxFlags.h.
 */
#ifndef CODEGEN_PHYSX_PXVEHICLEWHEELSSIMDATA_H
#define CODEGEN_PHYSX_PXVEHICLEWHEELSSIMDATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/physics/physx_PxFlags.h"

namespace physx {

class PxVehicleWheelsSimData
{
public:
  PxVehicleWheelsSimData();
  PxVehicleWheelsSimData(unsigned int numWheels);
  PxVehicleWheelsSimData& operator=(physx::PxVehicleWheelsSimData const& other);
  // ---- static 成员 (体内不用 this, 调用点也不传 this) ----
  static unsigned int computeByteSize(unsigned int numWheels);  // 0x013f0070
  static physx::PxVehicleWheelsSimData* patchUpPointers(unsigned int numWheels, physx::PxVehicleWheelsSimData* wsData, unsigned char* base);  // 0x013f0084
  static physx::PxVehicleWheelsSimData* allocate(unsigned int numWheels);  // 0x013f0acc
  static void getBinaryMetaData(physx::PxOutputStream& stream);  // 0x013a97b4
  // ---- 非静态成员 ----
  void free();  // 0x013f00a4
  bool isValid() const;  // 0x013f0470
  void disableWheel(unsigned int id);  // 0x013f0530
  void enableWheel(unsigned int id);  // 0x013f0550
  bool getIsWheelDisabled(unsigned int id) const;  // 0x013f0570
  physx::PxVehicleSuspensionData* getSuspensionData(unsigned int id) const;  // 0x013f0594
  physx::PxVehicleWheelData* getWheelData(unsigned int id) const;  // 0x013f05b4
  physx::PxVehicleTireData* getTireData(unsigned int id) const;  // 0x013f05d8
  physx::PxVec3* getSuspTravelDirection(unsigned int id) const;  // 0x013f05f8
  physx::PxVec3* getSuspForceAppPointOffset(unsigned int id) const;  // 0x013f061c
  physx::PxVec3* getTireForceAppPointOffset(unsigned int id) const;  // 0x013f0640
  physx::PxVec3* getWheelCentreOffset(unsigned int id) const;  // 0x013f0664
  int getWheelShapeMapping(unsigned int id) const;  // 0x013f0688
  physx::PxFilterData* getSceneQueryFilterData(unsigned int id) const;  // 0x013f06b0
  physx::PxVehicleAntiRollBarData* getAntiRollBarData(unsigned int id) const;  // 0x013f06d0
  void setSuspensionData(unsigned int id, physx::PxVehicleSuspensionData const& data);  // 0x013f06dc
  void setChassisMass(float chassisMass);  // 0x013f06f4
  void setWheelData(unsigned int id, physx::PxVehicleWheelData const& data);  // 0x013f07c8
  void setTireData(unsigned int id, physx::PxVehicleTireData const& data);  // 0x013f07e0
  void setSuspTravelDirection(unsigned int id, physx::PxVec3 const& dir);  // 0x013f07f8
  void setSuspForceAppPointOffset(unsigned int id, physx::PxVec3 const& offset);  // 0x013f0810
  void setTireForceAppPointOffset(unsigned int id, physx::PxVec3 const& offset);  // 0x013f0828
  void setWheelCentreOffset(unsigned int id, physx::PxVec3 const& offset);  // 0x013f0840
  void setWheelShapeMapping(unsigned int id, int mapping);  // 0x013f0858
  void setSceneQueryFilterData(unsigned int id, physx::PxFilterData const& filterData);  // 0x013f0870
  void copy(physx::PxVehicleWheelsSimData const& src, unsigned int srcWheel, unsigned int dstWheel);  // 0x013f0b68
  void setTireLoadFilterData(physx::PxVehicleTireLoadFilterData const& filter);  // 0x013f0ca4
  int addAntiRollBarData(physx::PxVehicleAntiRollBarData const& antiRollBar);  // 0x013f0ce4
  int setAntiRollBarData(unsigned int id, physx::PxVehicleAntiRollBarData const& antiRollBar);  // 0x013f0d98
  void setSubStepCount(float thresholdLongSpeed, unsigned int lowForwardSpeedSubStepCount, unsigned int highForwardSpeedSubStepCount);  // 0x013f0da0
  void setMinLongSlipDenominator(float minLongSlipDenominator);  // 0x013f0db0
  void setFlags(physx::PxFlags<physx::PxVehicleWheelsSimFlag::Enum, unsigned int> flags);  // 0x013f0db8
  physx::PxFlags<physx::PxVehicleWheelsSimFlag::Enum, unsigned int> getFlags() const;  // 0x013f0dc4
  // ---- fields ----
  float mNormalisedLoadFilter[8];  // +0x00 PxVehicleTireLoadFilterData 的 8 个槽 (该类本身仍是占位)
  unsigned int mWheels4SimData;  // +0x20 指针槽 -> PxVehicleWheels4SimData 数组
  unsigned int mNbWheels4;  // +0x24
  unsigned int mNbActiveWheels;  // +0x28
  unsigned int mActiveAntiRollBars;  // +0x2c 指针槽 -> PxVehicleAntiRollBarData 数组
  unsigned int mMaxNbAntiRollBars;  // +0x30
  unsigned int mNbActiveAntiRollBars;  // +0x34
  unsigned int mWheelEnabledState[5];  // +0x38 轮使能位图 (0x14 字节)
  float mThresholdLongSpeed;  // +0x4c
  unsigned int mLowForwardSpeedSubStepCount;  // +0x50
  unsigned int mHighForwardSpeedSubStepCount;  // +0x54
  float mMinLongSlipDenominator;  // +0x58
  physx::PxFlags<physx::PxVehicleWheelsSimFlag::Enum, unsigned int> mFlags;  // +0x5c
};

// 32 位目标布局: 两个 ABI 下逐字节相同 (指针是 4 字节槽), 偏移与 sizeof 在 .cpp 里断言.
#pragma pack(push, 1)
struct physx_PxVehicleWheelsSimData_layout32
{
  float mNormalisedLoadFilter[8];
  unsigned int mWheels4SimData;
  unsigned int mNbWheels4;
  unsigned int mNbActiveWheels;
  unsigned int mActiveAntiRollBars;
  unsigned int mMaxNbAntiRollBars;
  unsigned int mNbActiveAntiRollBars;
  unsigned int mWheelEnabledState[5];
  float mThresholdLongSpeed;
  unsigned int mLowForwardSpeedSubStepCount;
  unsigned int mHighForwardSpeedSubStepCount;
  float mMinLongSlipDenominator;
  unsigned int mFlagsBits;
};
#pragma pack(pop)
}

#endif
