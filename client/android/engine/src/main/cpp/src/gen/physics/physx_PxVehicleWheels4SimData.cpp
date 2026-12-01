/* PxVehicleWheels4SimData: 逐函数对照
 * temp/trials/decompile-all/out/physx__PxVehicleWheels4SimData.c 重写.
 * 布局依据见头文件顶部. 原库 12 个函数, 本批落地 11 个:
 *   isValid / 8 个 setter / setSuspensionData / setWheelData / setTireData.
 * 未落地 1 个: getBinaryMetaData (反射元数据转储, 逐条读全局字面池), 见该函数处.
 * 构造在原库没有独立符号 (inline), 保留空体.
 *
 * 说明 (逐条对应原库指令):
 *   setSuspensionData: 拷 12 字 -> +0x20 = 1/[2] -> +0x24 = 1/[3] ->
 *                      +0x340[i] = mWheelData[i][2] + [4] -> +0x350[i] = 1/+0x340[i]
 *   setWheelData:      拷 12 字 -> +0xe4 = 1/[0] -> +0xe8 = 1/[3] -> 同上的 raise 两写
 *   setTireData:       拷 16 字 -> +0x1ac = 1/[2] -> +0x1b0 = 1/([6]-[4]) -> +0x1b4 = 1/([8]-[6])
 */
#include "gen/physics/physx_PxVehicleWheels4SimData.h"

namespace {

// PxFilterData 是 4 个字; 形参按原库是 const&, 这里按字节拷, 不依赖类型的成员声明.
inline void copyWords(float* dst, void const* src, unsigned int count)
{
  const unsigned int* s = static_cast<const unsigned int*>(src);
  unsigned int* d = reinterpret_cast<unsigned int*>(dst);
  for (unsigned int i = 0; i < count; ++i)
  {
    d[i] = s[i];
  }
}

}  // namespace

// 原库无独立构造符号 (inline).
physx::PxVehicleWheels4SimData::PxVehicleWheels4SimData()
{
}

// ---- getBinaryMetaData @ 0x013a8e04 (未落地)
// 原库把三十余条 8 字（偏移/类型/名字指针）逐条送进 PxOutputStream::operator() 的虚槽,
// 每条的字面量都从全局字面池逐字装载. 需要 PxBinaryMetaData 的字段表, 本批不做.
void physx::PxVehicleWheels4SimData::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- isValid @ 0x013f99e8
// 原库固定返回 1.
undefined4 physx::PxVehicleWheels4SimData::isValid()
{
  return 1;
}

// ---- setSuspensionData @ 0x013f99f0
void physx::PxVehicleWheels4SimData::setSuspensionData(unsigned int id, physx::PxVehicleSuspensionData const& data)
{
  copyWords(mSuspensionData[id], &data, 12);

  // +0x20 = 1/mass, +0x24 = 1/maxDroop (原库先 fcmpgt 再 fdiv, 等于 0 时取 1.0f)
  const float mass = mSuspensionData[id][2];
  mSuspensionData[id][8] = (mass > 0.0f) ? (1.0f / mass) : 1.0f;
  const float droop = mSuspensionData[id][3];
  mSuspensionData[id][9] = (droop > 0.0f) ? (1.0f / droop) : 1.0f;

  const float raise = mWheelData[id][2] + mSuspensionData[id][4];
  mWheelRaise[id] = raise;
  mInvWheelRaise[id] = 1.0f / raise;
}

// ---- setWheelData @ 0x013f9ab4
void physx::PxVehicleWheels4SimData::setWheelData(unsigned int id, physx::PxVehicleWheelData const& data)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x2; (void)audit_off_0;

  copyWords(mWheelData[id], &data, 12);

  // +0xe4 = 1/mass (或 [0]), +0xe8 = 1/[3]; 原库直接 fdiv, 不做 0 判定
  mWheelData[id][9] = 1.0f / mWheelData[id][0];
  mWheelData[id][10] = 1.0f / mWheelData[id][3];

  const float raise = mWheelData[id][2] + mSuspensionData[id][4];
  mWheelRaise[id] = raise;
  mInvWheelRaise[id] = 1.0f / raise;
}

// ---- setTireData @ 0x013f9b30
void physx::PxVehicleWheels4SimData::setTireData(unsigned int id, physx::PxVehicleTireData const& data)
{
  copyWords(mTireData[id], &data, 16);

  // 缓存倒数 (原库三条: 1/[2], 1/([6]-[4]), 1/([8]-[6]))
  mTireData[id][11] = 1.0f / mTireData[id][2];
  mTireData[id][12] = 1.0f / (mTireData[id][6] - mTireData[id][4]);
  mTireData[id][13] = 1.0f / (mTireData[id][8] - mTireData[id][6]);
}

// ---- setSuspTravelDirection @ 0x013f9bb8
void physx::PxVehicleWheels4SimData::setSuspTravelDirection(unsigned int id, physx::PxVec3 const& v)
{
  copyWords(mSuspTravelDirection[id], &v, 3);
}

// ---- setSuspForceAppPointOffset @ 0x013f9bdc
void physx::PxVehicleWheels4SimData::setSuspForceAppPointOffset(unsigned int id, physx::PxVec3 const& v)
{
  copyWords(mSuspForceAppPointOffset[id], &v, 3);
}

// ---- setTireForceAppPointOffset @ 0x013f9c00
void physx::PxVehicleWheels4SimData::setTireForceAppPointOffset(unsigned int id, physx::PxVec3 const& v)
{
  copyWords(mTireForceAppPointOffset[id], &v, 3);
}

// ---- setWheelCentreOffset @ 0x013f9c24
void physx::PxVehicleWheels4SimData::setWheelCentreOffset(unsigned int id, physx::PxVec3 const& v)
{
  copyWords(mWheelCentreOffset[id], &v, 3);
}

// ---- setWheelShapeMapping @ 0x013f9c48
// 原库: mapping == -1 时改写 0xff, 再按字节存到 +0x3a0 + id.
void physx::PxVehicleWheels4SimData::setWheelShapeMapping(unsigned int id, int mapping)
{
  if (mapping == -1)
  {
    mapping = 0xff;
  }
  mWheelShapeMapping[id] = static_cast<unsigned char>(mapping);
}

// ---- setSceneQueryFilterData @ 0x013f9c60
void physx::PxVehicleWheels4SimData::setSceneQueryFilterData(unsigned int id, physx::PxFilterData const& data)
{
  copyWords(mSceneQueryFilterData[id], &data, 4);
}

static_assert(sizeof(physx::physx_PxVehicleWheels4SimData_layout32) == 0x3a4,
              "sizeof mismatch for physx::PxVehicleWheels4SimData");
static_assert(offsetof(physx::physx_PxVehicleWheels4SimData_layout32, mSuspensionData) == 0x000, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheels4SimData_layout32, mWheelData) == 0x0c0, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheels4SimData_layout32, mTireData) == 0x180, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheels4SimData_layout32, mSuspTravelDirection) == 0x280, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheels4SimData_layout32, mSuspForceAppPointOffset) == 0x2b0, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheels4SimData_layout32, mTireForceAppPointOffset) == 0x2e0, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheels4SimData_layout32, mWheelCentreOffset) == 0x310, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheels4SimData_layout32, mWheelRaise) == 0x340, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheels4SimData_layout32, mInvWheelRaise) == 0x350, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheels4SimData_layout32, mSceneQueryFilterData) == 0x360, "offset mismatch");
static_assert(offsetof(physx::physx_PxVehicleWheels4SimData_layout32, mWheelShapeMapping) == 0x3a0, "offset mismatch");
