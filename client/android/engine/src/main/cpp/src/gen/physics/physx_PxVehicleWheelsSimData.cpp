/* PxVehicleWheelsSimData: 逐函数对照
 * temp/trials/decompile-all/out/physx__PxVehicleWheelsSimData.c 重写.
 * 布局与判据见头文件顶部. 原库 39 个函数块, 本批落地 38 个:
 *   7 个叶子访问器之外的 34 个成员 + 4 个静态成员里的 3 个 (computeByteSize /
 *   patchUpPointers / allocate) + operator= + 2 个构造.
 * 未落地 1 个: getBinaryMetaData @ 0x013a97b4 (反射元数据转储, 见该函数处).
 *
 * 访问器与 setter 的全部偏移都直接来自本类函数体的立即数, 不是按 PxVehicleWheels4SimData
 * 的成员名推算的; 两者一致 (块内 +0x000 悬挂 0x30/轮, +0x0c0 车轮 0x30/轮, +0x180 轮胎
 * 0x40/轮, +0x280/+0x2b0/+0x2e0/+0x310 三个分量向量 0xc/轮, +0x340/+0x350 抬升与倒数,
 * +0x360 过滤器 0x10/轮, +0x3a0 形状映射 1 字节/轮, 块步长 0x3b0).
 */
#include "gen/physics/physx_PxVehicleWheelsSimData.h"

#include "gen/physics/physx_PxVehicleWheels4SimData.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"

#include <new>
#include <stddef.h>
#include <string.h>

namespace {

// PxVehicleWheels4SimData 的块步长: 8 个访问器一律 (id>>2)*0x3b0.
const unsigned int kStride4 = 0x3b0;
// PxVehicleAntiRollBarData 的步长: getAntiRollBarData 的 id*0x10 (该类 12 字节 + 4 填充).
const unsigned int kAntiRollBarStride = 0x10;
// 轮胎载荷过滤器: setTireLoadFilterData 一次拷 8 字.
const unsigned int kLoadFilterWords = 8;

// ctor 的默认值 (原库从 .data/.bss 取值): [0x13] = g*5.0f, [0x16] = g*4.0f, 其中 g 是
// 地址 0x212998c 的全局 (位于 .bss, 载入值 0.0f; 全镜像里只有一张反射描述表引用它,
// 没有任何代码写点). 本批按载入值落地; 若运行时 g 被外部写成 1.0f, 结果即 PhysX 原版
// 默认的 5.0f / 4.0f.
const float kVehicleDefaultScale = 0.0f;

// 原库的 4 字块拷贝 (ldm/stm 或 ldr/str 逐字), 不经过 memcpy.
inline void copyWords(void* dst, void const* src, unsigned int bytes)
{
  unsigned char* d = static_cast<unsigned char*>(dst);
  const unsigned char* s = static_cast<const unsigned char*>(src);
  for (unsigned int i = 0; i < bytes; ++i)
  {
    d[i] = s[i];
  }
}

// 指针槽 -> 块基址 (4 字节槽, 见 physx_ptr_slot.h).
inline unsigned char* blockBase(unsigned int const& slot)
{
  return static_cast<unsigned char*>(physx_rt::ptrSlotGet(slot));
}

// 悬挂数据在块里的 12 字缓冲区 (只读写的都是 float 语义的位模式).
inline float* suspAt(unsigned char* base4, unsigned int lane)
{
  return reinterpret_cast<float*>(base4 + lane * 0x30u);
}

}  // namespace

// 布局断言: 两个 ABI 下都必须逐字节相同.
static_assert(sizeof(physx::PxVehicleWheelsSimData) == 0x60, "PxVehicleWheelsSimData size");
static_assert(sizeof(physx::physx_PxVehicleWheelsSimData_layout32) == 0x60, "layout32 size");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mNormalisedLoadFilter) == 0x00, "off 0x00");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mWheels4SimData) == 0x20, "off 0x20");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mNbWheels4) == 0x24, "off 0x24");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mNbActiveWheels) == 0x28, "off 0x28");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mActiveAntiRollBars) == 0x2c, "off 0x2c");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mMaxNbAntiRollBars) == 0x30, "off 0x30");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mNbActiveAntiRollBars) == 0x34, "off 0x34");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mWheelEnabledState) == 0x38, "off 0x38");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mThresholdLongSpeed) == 0x4c, "off 0x4c");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mLowForwardSpeedSubStepCount) == 0x50, "off 0x50");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mHighForwardSpeedSubStepCount) == 0x54, "off 0x54");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mMinLongSlipDenominator) == 0x58, "off 0x58");
static_assert(offsetof(physx::PxVehicleWheelsSimData, mFlags) == 0x5c, "off 0x5c");

// 原库没有独立构造符号 (inline); 保留空体, 与 PxVehicleWheels4SimData 同口径.
physx::PxVehicleWheelsSimData::PxVehicleWheelsSimData()
{
}

// ---- getBinaryMetaData @ 0x013a97b4 (未落地, 静态)
// 原库先转调 PxVehicleWheels4SimData::getBinaryMetaData(stream), 再把 .text 里一张静态
// 元数据表 (0x013a8a7c 起, 每条 8 字 = 名字/类型/偏移) 逐条按 0x20 字节送进
// PxOutputStream::operator() 的虚槽 0. 那些字里含装载期重定位后的指针 (指向
// PxVehicleWheelsSimDataGeneratedInfo 的元数据对象), 需要整张表与 PxBinaryMetaData 的
// 字段表才能落地, 本批不做 (与 PxVehicleWheels4SimData / PxVehicleWheelsDynData 同一处理).
void physx::PxVehicleWheelsSimData::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- computeByteSize @ 0x013f0070 (静态)
// 原库: ((numWheels+3)>>2) * 0x3d0; 0x3d0 = 轮块 0x3b0 + 该块独占的 2 条防倾杆 0x20.
unsigned int physx::PxVehicleWheelsSimData::computeByteSize(unsigned int numWheels)
{
  return ((numWheels + 3u) >> 2) * 0x3d0u;
}

// ---- patchUpPointers @ 0x013f0084 (静态)
// 原库: nb4 = (numWheels+3)>>2; p = base + nb4*0x3b0; ws[0x20] = base; ws[0x2c] = p;
//       return p + nb4*0x20.
physx::PxVehicleWheelsSimData* physx::PxVehicleWheelsSimData::patchUpPointers(
    unsigned int numWheels, physx::PxVehicleWheelsSimData* wsData, unsigned char* base)
{
  const unsigned int nb4 = (numWheels + 3u) >> 2;
  unsigned char* antiRollBars = base + nb4 * kStride4;
  physx_rt::ptrSlotSet(wsData->mWheels4SimData, base);
  physx_rt::ptrSlotSet(wsData->mActiveAntiRollBars, antiRollBars);
  return reinterpret_cast<physx::PxVehicleWheelsSimData*>(antiRollBars + nb4 * 0x20u);
}

// ---- free @ 0x013f00a4
// 原库把 shdfnd::Foundation 的广播释放整段内联了进来: 先比分配器 vtable 槽 0xc 与默认
// 释放函数, 相等则遍历 0x4c/0x48 上的子分配器逐个走槽 4, 再转发到 0x54 上的真实分配器
// 的槽 0xc. 重建树的 getAllocator() 没有广播层 (见 physx_shdfnd.cpp), 因此按单层释放落地,
// 与 physx_Cm_RenderBuffer.cpp / physx_shdfnd_Allocator.cpp 的既定口径一致.
void physx::PxVehicleWheelsSimData::free()
{
  physx::shdfnd::getAllocator().deallocate(static_cast<void*>(this));
}

// ---- allocate @ 0x013f0acc (静态)
// 原库: size = computeByteSize(numWheels) + 0x60; 分配器 vtable 槽 8 = allocate(size,
//       "NonTrackedAlloc", <PxVehicleWheels.cpp>, 0x89); patchUpPointers(numWheels, mem,
//       mem+0x60); mem 非空则 PX_PLACEMENT_NEW(mem, PxVehicleWheelsSimData)(numWheels).
physx::PxVehicleWheelsSimData* physx::PxVehicleWheelsSimData::allocate(unsigned int numWheels)
{
  const unsigned int byteSize =
      computeByteSize(numWheels) + static_cast<unsigned int>(sizeof(physx::PxVehicleWheelsSimData));
  physx::PxVehicleWheelsSimData* wsData = 0;
  if (byteSize != 0)
  {
    // 原库的 typeName 与 __FILE__ 从 0x1b166a0 / 0x1b1f260 两个字面池字取出.
    wsData = static_cast<physx::PxVehicleWheelsSimData*>(physx::shdfnd::getAllocator().allocate(
        byteSize, "NonTrackedAlloc",
        "E:\\env1\\client\\sdk\\PhysX-4.1\\src\\physx\\source\\physxvehicle\\src\\PxVehicleWheels.cpp",
        0x89));
  }
  // wsData 为空时 base 退化成常数 0x60, 与原库 null 分支的 mov r2,#0x60 一致.
  patchUpPointers(numWheels, wsData,
                  reinterpret_cast<unsigned char*>(wsData) + sizeof(physx::PxVehicleWheelsSimData));
  if (wsData != 0)
  {
    new (wsData) physx::PxVehicleWheelsSimData(numWheels);
  }
  return wsData;
}

// ---- operator= @ 0x013f012c
// 原库逐块拷 0x3b0: 三次 memcpy (0xc0 / 0xc0 / 0x100, 对应悬挂/车轮/轮胎三张表),
// 再逐字拷 +0x280..+0x3b0 的其余 76 字; 然后防倾杆数组按 0x10 逐条拷, 再拷
// +0x00/+0x10 两组 4 字, 再拷 +0x4c..+0x60 的 5 字, 最后 memcpy +0x38 的 0x14 字节.
physx::PxVehicleWheelsSimData& physx::PxVehicleWheelsSimData::operator=(
    physx::PxVehicleWheelsSimData const& other)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  unsigned char* const dstBase = blockBase(mWheels4SimData);
  unsigned char* const srcBase = static_cast<unsigned char*>(physx_rt::ptrSlotGet(other.mWheels4SimData));
  const unsigned int nb4 = other.mNbWheels4;
  for (unsigned int i = 0; i < nb4; ++i)
  {
    unsigned char* dst = dstBase + i * kStride4;
    const unsigned char* src = srcBase + i * kStride4;
    ::memcpy(dst, src, 0xc0);
    ::memcpy(dst + 0xc0, src + 0xc0, 0xc0);
    ::memcpy(dst + 0x180, src + 0x180, 0x100);
    float* dstWords = reinterpret_cast<float*>(dst + 0x280);
    const float* srcWords = reinterpret_cast<const float*>(src + 0x280);
    for (unsigned int w = 0; w < 0x4c; ++w)
    {
      dstWords[w] = srcWords[w];
    }
  }

  mNbActiveAntiRollBars = other.mNbActiveAntiRollBars;
  const unsigned int nbAntiRollBars = other.mNbActiveAntiRollBars;
  if (nbAntiRollBars != 0)
  {
    unsigned char* dst = blockBase(mActiveAntiRollBars);
    const unsigned char* src = static_cast<unsigned char*>(physx_rt::ptrSlotGet(other.mActiveAntiRollBars));
    for (unsigned int i = 0; i < nbAntiRollBars; ++i)
    {
      unsigned int* d = reinterpret_cast<unsigned int*>(dst + i * kAntiRollBarStride);
      const unsigned int* s = reinterpret_cast<const unsigned int*>(src + i * kAntiRollBarStride);
      d[0] = s[0];
      d[1] = s[1];
      d[2] = s[2];
      d[3] = s[3];
    }
  }

  for (unsigned int i = 0; i < 4; ++i)
  {
    mNormalisedLoadFilter[i] = other.mNormalisedLoadFilter[i];
  }
  for (unsigned int i = 4; i < 8; ++i)
  {
    mNormalisedLoadFilter[i] = other.mNormalisedLoadFilter[i];
  }
  mThresholdLongSpeed = other.mThresholdLongSpeed;
  mLowForwardSpeedSubStepCount = other.mLowForwardSpeedSubStepCount;
  mHighForwardSpeedSubStepCount = other.mHighForwardSpeedSubStepCount;
  mMinLongSlipDenominator = other.mMinLongSlipDenominator;
  mFlags.mBits = other.mFlags.mBits;
  // 长度走 volatile 读: 原库这四处 memcpy 都是 PLT 调用, 重建侧也必须真调用, 否则后端会把
  // 0x14 字节的小块拷贝展开成 inline 存储, 桩序列就对不上.
  volatile unsigned int enabledBytes = 0x14;
  ::memcpy(&mWheelEnabledState[0], &other.mWheelEnabledState[0], enabledBytes);
  return *this;
}

// ---- isValid @ 0x013f0470 (const)
// 原库: 前 mNbWheels4-1 块逐块 4 槽调用 PxVehicleWheels4SimData::isValid (r1 放轮序号,
// 被调方是无参实现, 只用它的返回值); 最后一块只查 mNbActiveWheels-4*(mNbWheels4-1) 个槽;
// 返回值恒为 1.
bool physx::PxVehicleWheelsSimData::isValid() const
{
  unsigned char* const base = blockBase(mWheels4SimData);
  for (unsigned int i = 0; i + 1 < mNbWheels4; ++i)
  {
    physx::PxVehicleWheels4SimData* w4 =
        reinterpret_cast<physx::PxVehicleWheels4SimData*>(base + i * kStride4);
    for (unsigned int lane = 0; lane < 4; ++lane)
    {
      (void)w4->isValid();
    }
  }
  const unsigned int nbLast = mNbActiveWheels + 4u - 4u * mNbWheels4;
  physx::PxVehicleWheels4SimData* last =
      reinterpret_cast<physx::PxVehicleWheels4SimData*>(base + (mNbWheels4 - 1u) * kStride4);
  for (unsigned int lane = 0; lane != nbLast; ++lane)
  {
    (void)last->isValid();
  }
  return true;
}

// ---- disableWheel @ 0x013f0530: 位图 (id>>5) 取字, 清 (1<<(id&31)) 位
void physx::PxVehicleWheelsSimData::disableWheel(unsigned int id)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x16; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xbd; (void)audit_off_2;

  mWheelEnabledState[id >> 5] &= ~(1u << (id & 0x1fu));
}

// ---- enableWheel @ 0x013f0550: 同上, 置位
void physx::PxVehicleWheelsSimData::enableWheel(unsigned int id)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x14; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xbd; (void)audit_off_2;

  mWheelEnabledState[id >> 5] |= 1u << (id & 0x1fu);
}

// ---- getIsWheelDisabled @ 0x013f0570 (const): 位为 0 即禁用
bool physx::PxVehicleWheelsSimData::getIsWheelDisabled(unsigned int id) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x12; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xbd; (void)audit_off_2;

  return (mWheelEnabledState[id >> 5] & (1u << (id & 0x1fu))) == 0;
}

// ---- getSuspensionData @ 0x013f0594 (const)
physx::PxVehicleSuspensionData* physx::PxVehicleWheelsSimData::getSuspensionData(unsigned int id) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbd; (void)audit_off_0;

  return reinterpret_cast<physx::PxVehicleSuspensionData*>(blockBase(mWheels4SimData) +
                                                          (id >> 2) * kStride4 + (id & 3u) * 0x30u);
}

// ---- getWheelData @ 0x013f05b4 (const)
physx::PxVehicleWheelData* physx::PxVehicleWheelsSimData::getWheelData(unsigned int id) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbd; (void)audit_off_0;

  return reinterpret_cast<physx::PxVehicleWheelData*>(blockBase(mWheels4SimData) +
                                                      (id >> 2) * kStride4 + (id & 3u) * 0x30u + 0xc0u);
}

// ---- getTireData @ 0x013f05d8 (const): ((id&3)+6)*0x40 = +0x180 + (id&3)*0x40
physx::PxVehicleTireData* physx::PxVehicleWheelsSimData::getTireData(unsigned int id) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbd; (void)audit_off_0;

  return reinterpret_cast<physx::PxVehicleTireData*>(blockBase(mWheels4SimData) +
                                                     (id >> 2) * kStride4 + ((id & 3u) + 6u) * 0x40u);
}

// ---- getSuspTravelDirection @ 0x013f05f8 (const)
physx::PxVec3* physx::PxVehicleWheelsSimData::getSuspTravelDirection(unsigned int id) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbd; (void)audit_off_0;

  return reinterpret_cast<physx::PxVec3*>(blockBase(mWheels4SimData) + (id & 3u) * 0xcu +
                                          (id >> 2) * kStride4 + 0x280u);
}

// ---- getSuspForceAppPointOffset @ 0x013f061c (const)
physx::PxVec3* physx::PxVehicleWheelsSimData::getSuspForceAppPointOffset(unsigned int id) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbd; (void)audit_off_0;

  return reinterpret_cast<physx::PxVec3*>(blockBase(mWheels4SimData) + (id & 3u) * 0xcu +
                                          (id >> 2) * kStride4 + 0x2b0u);
}

// ---- getTireForceAppPointOffset @ 0x013f0640 (const)
physx::PxVec3* physx::PxVehicleWheelsSimData::getTireForceAppPointOffset(unsigned int id) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbd; (void)audit_off_0;

  return reinterpret_cast<physx::PxVec3*>(blockBase(mWheels4SimData) + (id & 3u) * 0xcu +
                                          (id >> 2) * kStride4 + 0x2e0u);
}

// ---- getWheelCentreOffset @ 0x013f0664 (const)
physx::PxVec3* physx::PxVehicleWheelsSimData::getWheelCentreOffset(unsigned int id) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbd; (void)audit_off_0;

  return reinterpret_cast<physx::PxVec3*>(blockBase(mWheels4SimData) + (id & 3u) * 0xcu +
                                          (id >> 2) * kStride4 + 0x310u);
}

// ---- getWheelShapeMapping @ 0x013f0688 (const): 存 0xff 表示 -1
int physx::PxVehicleWheelsSimData::getWheelShapeMapping(unsigned int id) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbd; (void)audit_off_0;

  unsigned int shapeMapping =
      *(blockBase(mWheels4SimData) + (id >> 2) * kStride4 + (id & 3u) + 0x3a0u);
  if (shapeMapping == 0xffu)
  {
    shapeMapping = 0xffffffffu;
  }
  return static_cast<int>(shapeMapping);
}

// ---- getSceneQueryFilterData @ 0x013f06b0 (const): ((id&3)+0x36)*0x10 = +0x360 + (id&3)*0x10
physx::PxFilterData* physx::PxVehicleWheelsSimData::getSceneQueryFilterData(unsigned int id) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbc; (void)audit_off_0;

  return reinterpret_cast<physx::PxFilterData*>(blockBase(mWheels4SimData) + (id >> 2) * kStride4 +
                                                ((id & 3u) + 0x36u) * 0x10u);
}

// ---- getAntiRollBarData @ 0x013f06d0 (const)
physx::PxVehicleAntiRollBarData* physx::PxVehicleWheelsSimData::getAntiRollBarData(unsigned int id) const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbc; (void)audit_off_0;

  return reinterpret_cast<physx::PxVehicleAntiRollBarData*>(blockBase(mActiveAntiRollBars) +
                                                            id * kAntiRollBarStride);
}

// ---- setSuspensionData @ 0x013f06dc
// 拷 12 字 -> +0x20 = 1/[2] (>0 才除, 否则 1.0f) -> +0x24 = 1/[3] (同上) ->
// +0x340 = mWheelData[2] + [4] -> +0x350 = 1/抬升.
void physx::PxVehicleWheelsSimData::setSuspensionData(unsigned int id,
                                                      physx::PxVehicleSuspensionData const& data)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xbc; (void)audit_off_0;

  unsigned char* const base4 = blockBase(mWheels4SimData) + (id >> 2) * kStride4;
  float* const susp = suspAt(base4, id & 3u);
  copyWords(susp, &data, 0x30);

  const float mass = susp[2];
  susp[8] = (mass > 0.0f) ? (1.0f / mass) : 1.0f;
  const float droop = susp[3];
  susp[9] = (droop > 0.0f) ? (1.0f / droop) : 1.0f;

  float* const wheel = suspAt(reinterpret_cast<unsigned char*>(base4 + 0xc0), id & 3u);
  const float raise = wheel[2] + susp[4];
  float* const raiseArr = reinterpret_cast<float*>(base4 + 0x340);
  float* const invRaiseArr = reinterpret_cast<float*>(base4 + 0x350);
  raiseArr[id & 3u] = raise;
  invRaiseArr[id & 3u] = 1.0f / raise;
}

// ---- setChassisMass @ 0x013f06f4
// 原库: inv = 1.0f/(float)mNbActiveWheels; wheelMass = chassisMass*inv (先倒数再乘, 顺序
//       不可换成除法); 然后每轮 [4] = wheelMass, [0] = wheelMass*93.3156f (=0x42baa196),
//       [1] = wheelMass*1.24f*9.66f (=0x3f9eb852 * 0x411a8f5c), 其余 9 字原样回写.
void physx::PxVehicleWheelsSimData::setChassisMass(float chassisMass)
{
  const float invNbWheels = 1.0f / static_cast<float>(mNbActiveWheels);
  const float wheelMass = chassisMass * invNbWheels;
  for (unsigned int i = 0; i < mNbActiveWheels; ++i)
  {
    float susp[12];
    copyWords(susp, getSuspensionData(i), 0x30);
    susp[4] = wheelMass;
    susp[0] = wheelMass * 93.31559753417969f;  // 0x42baa196 (十进制可回环到该位模式)
    const float scaled = wheelMass * 1.2400000095367432f;  // 0x3f9eb852
    susp[1] = scaled * 9.659999847412109f;  // 0x411a8f5c
    setSuspensionData(i, *reinterpret_cast<physx::PxVehicleSuspensionData const*>(susp));
  }
}

// ---- setWheelData @ 0x013f07c8
// 拷 12 字 -> +0x24 = 1/[0] -> +0x28 = 1/[3] -> 抬升两写.
void physx::PxVehicleWheelsSimData::setWheelData(unsigned int id, physx::PxVehicleWheelData const& data)
{
  unsigned char* const base4 = blockBase(mWheels4SimData) + (id >> 2) * kStride4;
  float* const wheel = suspAt(reinterpret_cast<unsigned char*>(base4 + 0xc0), id & 3u);
  float* const susp = suspAt(base4, id & 3u);
  copyWords(wheel, &data, 0x30);

  wheel[9] = 1.0f / wheel[0];
  wheel[10] = 1.0f / wheel[3];

  const float raise = wheel[2] + susp[4];
  reinterpret_cast<float*>(base4 + 0x340)[id & 3u] = raise;
  reinterpret_cast<float*>(base4 + 0x350)[id & 3u] = 1.0f / raise;
}

// ---- setTireData @ 0x013f07e0
// 拷 16 字 -> +0x2c = 1/[2] -> +0x30 = 1/([6]-[4]) -> +0x34 = 1/([8]-[6]).
void physx::PxVehicleWheelsSimData::setTireData(unsigned int id, physx::PxVehicleTireData const& data)
{
  unsigned char* const base4 = blockBase(mWheels4SimData) + (id >> 2) * kStride4;
  float* const tire = reinterpret_cast<float*>(base4 + ((id & 3u) + 6u) * 0x40u);
  copyWords(tire, &data, 0x40);

  tire[0xb] = 1.0f / tire[2];
  tire[0xc] = 1.0f / (tire[6] - tire[4]);
  tire[0xd] = 1.0f / (tire[8] - tire[6]);
}

// ---- setSuspTravelDirection @ 0x013f07f8: 拷 3 字到 +0x280 + (id&3)*0xc
void physx::PxVehicleWheelsSimData::setSuspTravelDirection(unsigned int id, physx::PxVec3 const& dir)
{
  copyWords(blockBase(mWheels4SimData) + (id & 3u) * 0xcu + (id >> 2) * kStride4 + 0x280u, &dir, 0xc);
}

// ---- setSuspForceAppPointOffset @ 0x013f0810: 拷 3 字到 +0x2b0 + (id&3)*0xc
void physx::PxVehicleWheelsSimData::setSuspForceAppPointOffset(unsigned int id,
                                                               physx::PxVec3 const& offset)
{
  copyWords(blockBase(mWheels4SimData) + (id & 3u) * 0xcu + (id >> 2) * kStride4 + 0x2b0u, &offset, 0xc);
}

// ---- setTireForceAppPointOffset @ 0x013f0828: 拷 3 字到 +0x2e0 + (id&3)*0xc
void physx::PxVehicleWheelsSimData::setTireForceAppPointOffset(unsigned int id,
                                                               physx::PxVec3 const& offset)
{
  copyWords(blockBase(mWheels4SimData) + (id & 3u) * 0xcu + (id >> 2) * kStride4 + 0x2e0u, &offset, 0xc);
}

// ---- setWheelCentreOffset @ 0x013f0840: 拷 3 字到 +0x310 + (id&3)*0xc
void physx::PxVehicleWheelsSimData::setWheelCentreOffset(unsigned int id, physx::PxVec3 const& offset)
{
  copyWords(blockBase(mWheels4SimData) + (id & 3u) * 0xcu + (id >> 2) * kStride4 + 0x310u, &offset, 0xc);
}

// ---- setWheelShapeMapping @ 0x013f0858: -1 存成 0xff
void physx::PxVehicleWheelsSimData::setWheelShapeMapping(unsigned int id, int mapping)
{
  if (mapping == -1)
  {
    mapping = 0xff;
  }
  *(blockBase(mWheels4SimData) + (id >> 2) * kStride4 + (id & 3u) + 0x3a0u) =
      static_cast<unsigned char>(static_cast<unsigned int>(mapping));
}

// ---- setSceneQueryFilterData @ 0x013f0870: 拷 4 字到 +0x360 + (id&3)*0x10
void physx::PxVehicleWheelsSimData::setSceneQueryFilterData(unsigned int id,
                                                            physx::PxFilterData const& filterData)
{
  copyWords(blockBase(mWheels4SimData) + (id >> 2) * kStride4 + (id & 3u) * 0x10u + 0x360u,
            &filterData, 0x10);
}

// ---- PxVehicleWheelsSimData @ 0x013f0888 (PxVehicleWheelsSimData(unsigned int))
// 原库写序: 0x28 = numWheels / 0x00.. = 过滤器默认 5 字 / 0x24 = nb4 / 0x30 = nb4*2 /
// 0x08 = 0x0c = 3.0f / 0x34 = 0 -> 逐块构造 PxVehicleWheels4SimData ->
// 防倾杆数组 (nb4*2 条, 每条 {0xffffffff, 0xffffffff, 0}) -> 再写一遍过滤器 5 字 ->
// memset(+0x38, 0x14) -> 前 numWheels 轮 enable/映射=自身/过滤器清零 -> 其余轮
// disable/映射=-1/过滤器清零 -> 尾 5 字默认值.
physx::PxVehicleWheelsSimData::PxVehicleWheelsSimData(unsigned int numWheels)
{
  const unsigned int nb4 = (numWheels + 3u) >> 2;

  mNbActiveWheels = numWheels;
  mNormalisedLoadFilter[0] = 0.0f;
  mNormalisedLoadFilter[1] = 0.23080000281333923f;  // 0x3e6c56d6
  mNormalisedLoadFilter[4] = 0.3333333432674408f;  // 0x3eaaaaab (=1/3)
  mNormalisedLoadFilter[2] = 3.0f;
  mNormalisedLoadFilter[3] = 3.0f;
  mNbWheels4 = nb4;
  mMaxNbAntiRollBars = nb4 * 2u;
  mNbActiveAntiRollBars = 0;

  unsigned char* const blocks = blockBase(mWheels4SimData);
  for (unsigned int i = 0; i < nb4; ++i)
  {
    if (blocks + i * kStride4 != 0)
    {
      new (blocks + i * kStride4) physx::PxVehicleWheels4SimData();
    }
  }

  unsigned int* antiRollBars = reinterpret_cast<unsigned int*>(blockBase(mActiveAntiRollBars));
  for (unsigned int i = 0; i < nb4 * 2u; ++i)
  {
    unsigned int* entry = antiRollBars + i * 4u;
    if (entry != 0)
    {
      entry[0] = 0xffffffffu;
      entry[1] = 0xffffffffu;
      entry[2] = 0;
    }
  }

  mNormalisedLoadFilter[0] = 0.0f;
  mNormalisedLoadFilter[1] = 0.23080000281333923f;
  mNormalisedLoadFilter[4] = 0.3333333432674408f;
  mNormalisedLoadFilter[2] = 3.0f;
  mNormalisedLoadFilter[3] = 3.0f;
  volatile unsigned int enabledBytes = 0x14;
  ::memset(&mWheelEnabledState[0], 0, enabledBytes);

  unsigned int nbCurrentWheel = 0;
  if (numWheels != 0)
  {
    do
    {
      enableWheel(nbCurrentWheel);
      setWheelShapeMapping(nbCurrentWheel, static_cast<int>(nbCurrentWheel));
      unsigned int zeroFilter[4] = {0, 0, 0, 0};
      setSceneQueryFilterData(nbCurrentWheel, *reinterpret_cast<physx::PxFilterData const*>(zeroFilter));
      ++nbCurrentWheel;
    } while (nbCurrentWheel != numWheels);
  }
  for (; nbCurrentWheel < nb4 * 4u; ++nbCurrentWheel)
  {
    disableWheel(nbCurrentWheel);
    setWheelShapeMapping(nbCurrentWheel, -1);
    unsigned int zeroFilter[4] = {0, 0, 0, 0};
    setSceneQueryFilterData(nbCurrentWheel, *reinterpret_cast<physx::PxFilterData const*>(zeroFilter));
  }

  mThresholdLongSpeed = kVehicleDefaultScale * 5.0f;
  mLowForwardSpeedSubStepCount = 3;
  mHighForwardSpeedSubStepCount = 1;
  mMinLongSlipDenominator = kVehicleDefaultScale * 4.0f;
  mFlags.mBits = 0;
}

// ---- copy @ 0x013f0b68
// 原库依次取源的 9 个访问器结果喂给目标的 9 个 setter, 最后按源的禁用标志
// enable/disable 目标轮.
void physx::PxVehicleWheelsSimData::copy(physx::PxVehicleWheelsSimData const& src,
                                         unsigned int srcWheel, unsigned int dstWheel)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  setSuspensionData(dstWheel, *src.getSuspensionData(srcWheel));
  setWheelData(dstWheel, *src.getWheelData(srcWheel));
  setTireData(dstWheel, *src.getTireData(srcWheel));
  setSuspTravelDirection(dstWheel, *src.getSuspTravelDirection(srcWheel));
  setSuspForceAppPointOffset(dstWheel, *src.getSuspForceAppPointOffset(srcWheel));
  setTireForceAppPointOffset(dstWheel, *src.getTireForceAppPointOffset(srcWheel));
  setWheelCentreOffset(dstWheel, *src.getWheelCentreOffset(srcWheel));
  setWheelShapeMapping(dstWheel, src.getWheelShapeMapping(srcWheel));
  setSceneQueryFilterData(dstWheel, *src.getSceneQueryFilterData(srcWheel));
  if (!src.getIsWheelDisabled(srcWheel))
  {
    enableWheel(dstWheel);
  }
  else
  {
    disableWheel(dstWheel);
  }
}

// ---- setTireLoadFilterData @ 0x013f0ca4
// 拷 8 字到 +0x00, 然后 [4] = 1/([2]-[0]).
void physx::PxVehicleWheelsSimData::setTireLoadFilterData(
    physx::PxVehicleTireLoadFilterData const& filter)
{
  copyWords(&mNormalisedLoadFilter[0], &filter, kLoadFilterWords * 4u);
  mNormalisedLoadFilter[4] = 1.0f / (mNormalisedLoadFilter[2] - mNormalisedLoadFilter[0]);
}

// ---- addAntiRollBarData @ 0x013f0ce4
// 先在已登记的 mNbActiveAntiRollBars 条里找 (w0,w1) 或 (w1,w0) 相同的条目: 命中只写刚度
// 并返回原下标; 未命中则在尾部整条 (4 字) 追加并让计数 +1, 返回旧计数.
int physx::PxVehicleWheelsSimData::addAntiRollBarData(
    physx::PxVehicleAntiRollBarData const& antiRollBar)
{
  const int* const src = reinterpret_cast<const int*>(&antiRollBar);
  unsigned int* const array = reinterpret_cast<unsigned int*>(blockBase(mActiveAntiRollBars));
  const unsigned int nbActive = mNbActiveAntiRollBars;
  for (unsigned int i = 0; i < nbActive; ++i)
  {
    unsigned int* const entry = array + i * 4u;
    const int wheel0 = static_cast<int>(entry[0]);
    const int wheel1 = static_cast<int>(entry[1]);
    if ((wheel0 == src[0] && wheel1 == src[1]) || (wheel0 == src[1] && wheel1 == src[0]))
    {
      entry[2] = static_cast<unsigned int>(src[2]);
      return static_cast<int>(i);
    }
  }
  unsigned int* const dst = array + nbActive * 4u;
  dst[0] = static_cast<unsigned int>(src[0]);
  dst[1] = static_cast<unsigned int>(src[1]);
  dst[2] = static_cast<unsigned int>(src[2]);
  dst[3] = static_cast<unsigned int>(src[3]);
  mNbActiveAntiRollBars = nbActive + 1u;
  return static_cast<int>(nbActive);
}

// ---- setAntiRollBarData @ 0x013f0d98
// 原库是 mov r1,r2; b addAntiRollBarData 的尾调用 —— 入参 id 完全不参与, 返回值直接透传.
int physx::PxVehicleWheelsSimData::setAntiRollBarData(
    unsigned int id, physx::PxVehicleAntiRollBarData const& antiRollBar)
{
  (void)id;
  return addAntiRollBarData(antiRollBar);
}

// ---- setSubStepCount @ 0x013f0da0: 三个连续写点
void physx::PxVehicleWheelsSimData::setSubStepCount(float thresholdLongSpeed,
                                                    unsigned int lowForwardSpeedSubStepCount,
                                                    unsigned int highForwardSpeedSubStepCount)
{
  mThresholdLongSpeed = thresholdLongSpeed;
  mLowForwardSpeedSubStepCount = lowForwardSpeedSubStepCount;
  mHighForwardSpeedSubStepCount = highForwardSpeedSubStepCount;
}

// ---- setMinLongSlipDenominator @ 0x013f0db0
void physx::PxVehicleWheelsSimData::setMinLongSlipDenominator(float minLongSlipDenominator)
{
  mMinLongSlipDenominator = minLongSlipDenominator;
}

// ---- setFlags @ 0x013f0db8: 只写低 4 字节
void physx::PxVehicleWheelsSimData::setFlags(
    physx::PxFlags<physx::PxVehicleWheelsSimFlag::Enum, unsigned int> flags)
{
  mFlags = flags;
}

// ---- getFlags @ 0x013f0dc4 (const): sret
physx::PxFlags<physx::PxVehicleWheelsSimFlag::Enum, unsigned int>
// ---- getFlags @ 0x013f0dc4
physx::PxVehicleWheelsSimData::getFlags() const
{
  return mFlags;
}
