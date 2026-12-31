/* class: physx::Sc::Scene */
/* Sc::Scene 访问器与开关批 (34 个函数): 全部是 "本类字段直读" 或 "本类 4 字节指针槽 + 子对象固定偏移".
 * 判据: 原库为 ARM 码 (符号表 Thumb 位 = 0), 偏移一律取反汇编立即数, 不按指令数猜.
 *   getOutOfBoundsAggregates 0x0129e0ec / getNbOutOfBoundsAggregates 0x0129e0f8
 *   clearOutOfBoundsAggregates 0x0129e104 / getRenderBuffer 0x0129e2a4
 *   setBounceThresholdVelocity 0x0129e2b0 / getBounceThresholdVelocity 0x0129e2c0
 *   setFrictionType 0x0129e2d0 / getFrictionType 0x0129e2dc
 *   setPCM 0x0129e2e8 / setContactCache 0x0129e2f4
 *   getContactModifyCallback 0x0129e38c / setCCDContactModifyCallback 0x0129e398
 *   getCCDContactModifyCallback 0x0129e3a4 / setCCDMaxPasses 0x0129e3b0 / getCCDMaxPasses 0x0129e3bc
 *   getFlushPool 0x0129f248 / getNbContactDataBlocksUsed 0x012a0c78
 *   getMaxNbContactDataBlocksUsed 0x012a0c84 / getMaxNbConstraintDataBlocksUsed 0x012a0c90
 *   getDominanceGroupPair 0x012a100c / setSolverBatchSize 0x012a104c / getSolverBatchSize 0x012a1058
 *   setSolverArticBatchSize 0x012a1064 / getSolverArticBatchSize 0x012a1070
 *   getVisualizationParameter 0x012a10a8 / setVisualizationCullingBox 0x012a1314
 *   getVisualizationCullingBox 0x012a134c / getFrictionOffsetThreshold 0x012a135c
 *   endStep 0x012a02b8 / getNbArticulations 0x012a151c / getArticulations 0x012a1524
 *   getNbConstraints 0x012a152c / getConstraints 0x012a1534 / getSimulationEventCallback 0x0129e36c
 *
 * 声明口径: 17 个取值访问器按 mangled 名带 K (_ZNK...) 补 const; 返回类型保持头文件原样.
 *
 * 三个 "块计数" 在原库是尾调用, 不是本类字段: set 侧 ldr/str 之后 b 到
 * PxcNpMemBlockPool::getUsedBlockCount / getMaxUsedBlockCount / getPeakConstraintBlockCount
 * (0x012ef83c / 0x012ef844 / 0x012ef84c), 形参为 PxsContext+0x18 的内嵌池; 故直接调已还原的类.
 * getVisualizationParameter 同理尾跳 0x012fd5d0 = PxsContext::getVisualizationParameter.
 *
 * 位级还原 (不做语义改写) 的两处:
 *   1. 反弹阈值: 原库 set 侧 add r1,r1,#0x80000000 后 str, get 侧 ldr 后再加一次.
 *      32 位整型加 0x80000000 与异或符号位恒等, 故按位模式异或写回.
 *   2. 4 字节指针槽的读一律返回槽内 32 位原值 (与原库 ldr 逐字节一致); 需要真指针时
 *      由调用方走 physx_rt::ptrSlotGet. 指针写用 physx_rt::ptrSlotSet 保留 64 位真值.
 *
 * 已知边界: 子对象偏移按原库 32 位布局镜像; +0x3d4 宽相位管理器与 +0x3ec 求解器上下文
 * 的类名符号表未给出, 只按访问点展开, 不臆造类名.
 */
#include "gen/physics/physx_Sc_Scene.h"

#include "gen/physics/physx_PxBounds3.h"
#include "gen/physics/physx_PxcNpMemBlockPool.h"
#include "gen/physics/physx_PxsContext.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_Sc_BodyCore.h"
#include "gen/physics/physx_Sc_BodySim.h"

#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

namespace {

// 原库 Sc::Scene 的这批访问器都是两级解引用: 先取本类一个 4 字节指针槽, 再按固定偏移读子对象.
// 子对象类型由符号表证实的两处 (PxsContext / PxcNpMemBlockPool) 直接复用已还原的类;
// 另外两处符号表未给类名, 只按偏移镜象展开本批实际访问点.

// 内嵌在 +0x3d0 所指 PxsContext 里的 PxcNpMemBlockPool 起始偏移.
const unsigned int kPxsContextMemBlockPoolOffset = 0x18;

// PxBounds3 的 32 位镜象: 两个 PxVec3, 共 24 字节.
struct Bounds3View32
{
  float mMinimum[3];  // +0x00
  float mMaximum[3];  // +0x0c
};

// +0x3d0 指向 physx::PxsContext. 证据: 0x012fd5d0 PxsContext::getVisualizationParameter 本体
// 同样按 +0x408 取下标参数表, +0x468 取可视化裁剪盒, +0x714 取 PCM 开关.
struct PxsContextView32
{
  unsigned char _pad_0000[0x18];            // +0x00..+0x17
  unsigned char mNpMemBlockPool;            // +0x18 内嵌 PxcNpMemBlockPool 首字节 (只取地址)
  unsigned char _pad_0019[0x97];            // +0x19..+0xaf
  unsigned int mNbContactDataBlocks;        // +0xb0
  unsigned int mMaxNbContactDataBlocks;     // +0xb4
  unsigned char _pad_00b8[0x0c];            // +0xb8..+0xc3
  unsigned int mMaxNbConstraintDataBlocks;  // +0xc4
  unsigned char _pad_00c8[0x0c];            // +0xc8..+0xd3
  unsigned char mRenderBuffer;              // +0xd4 渲染缓冲首字节 (getRenderBuffer 只返回地址)
  unsigned char _pad_00d5[0x3fc - 0x0d5];   // +0xd5..+0x3fb
  unsigned int mContactModifyCallback;      // +0x3fc PxContactModifyCallback* 的 4 字节指针槽
  unsigned char _pad_0400[8];               // +0x400..+0x407
  unsigned int mVisualizationParams[24];    // +0x408..+0x467 按 PxVisualizationParameter 下标
  Bounds3View32 mVisualizationCullingBox;   // +0x468..+0x47f
  unsigned char _pad_0480[4];               // +0x480..+0x483
  unsigned int mFlushPool;                  // +0x484 Cm::FlushPool* 的 4 字节指针槽
  unsigned char _pad_0488[0x714 - 0x488];   // +0x488..+0x713
  unsigned char mPCM;                       // +0x714
  unsigned char mContactCache;              // +0x715
};

// +0x3d4 指向宽相位管理器. 证据: addBroadPhaseRegion (0x0129e064) 经它的 +0x110 取
// Bp::BroadPhase 的多态指针再走虚槽 +0x14; 本批只用到 +0x124 / +0x128 两个访问点,
// 语义为 PxArray<Bp::Aggregate> 的 data 与 size.
struct BroadPhaseView32
{
  unsigned char _pad_0000[0x124];
  unsigned int mOutOfBoundsAggregates;    // +0x124 数组首指针 (原库按 32 位原样返回)
  unsigned int mNbOutOfBoundsAggregates;  // +0x128 数组长度
  unsigned char _pad_012c[4];
};

// +0x3dc 指向 PxsCCDContext. PxsCCDContext 头当前只声明了 +0x80 / +0x84 两个字段,
// 本批需要的 +0x78 (CCD 接触修改回调) 与 +0x134 (CCD 最大趟数) 自建偏移镜象.
struct PxsCCDContextView32
{
  unsigned char _pad_0000[0x78];
  unsigned int mContactModifyCallback;  // +0x78 PxCCDContactModifyCallback* 的 4 字节指针槽
  unsigned char _pad_007c[0x134 - 0x7c];
  unsigned int mMaxPasses;              // +0x134
};

// +0x3ec 指向求解器上下文 (符号表未给类名). 访问点: +0x54 反弹阈值, +0x58 摩擦偏移阈值,
// +0x68 / +0x6c 求解批大小, +0x70 摩擦类型.
struct SolverContextView32
{
  unsigned char _pad_0000[0x54];
  unsigned int mBounceThresholdVelocity;   // +0x54
  unsigned int mFrictionOffsetThreshold;   // +0x58
  unsigned char _pad_005c[0x0c];           // +0x5c..+0x67
  unsigned int mSolverBatchSize;           // +0x68
  unsigned int mSolverArticBatchSize;      // +0x6c
  unsigned int mFrictionType;              // +0x70
};

static_assert(offsetof(Bounds3View32, mMaximum) == 0x0c, "Bounds3View32 +0x0c");
static_assert(sizeof(Bounds3View32) == 24, "Bounds3View32 sizeof");
static_assert(offsetof(PxsContextView32, mNpMemBlockPool) == 0x18, "PxsContextView32 +0x18");
static_assert(offsetof(PxsContextView32, mNbContactDataBlocks) == 0xb0, "PxsContextView32 +0xb0");
static_assert(offsetof(PxsContextView32, mMaxNbContactDataBlocks) == 0xb4, "PxsContextView32 +0xb4");
static_assert(offsetof(PxsContextView32, mMaxNbConstraintDataBlocks) == 0xc4, "PxsContextView32 +0xc4");
static_assert(offsetof(PxsContextView32, mRenderBuffer) == 0xd4, "PxsContextView32 +0xd4");
static_assert(offsetof(PxsContextView32, mContactModifyCallback) == 0x3fc, "PxsContextView32 +0x3fc");
static_assert(offsetof(PxsContextView32, mVisualizationParams) == 0x408, "PxsContextView32 +0x408");
static_assert(offsetof(PxsContextView32, mVisualizationCullingBox) == 0x468, "PxsContextView32 +0x468");
static_assert(offsetof(PxsContextView32, mFlushPool) == 0x484, "PxsContextView32 +0x484");
static_assert(offsetof(PxsContextView32, mPCM) == 0x714, "PxsContextView32 +0x714");
static_assert(offsetof(PxsContextView32, mContactCache) == 0x715, "PxsContextView32 +0x715");
static_assert(offsetof(BroadPhaseView32, mOutOfBoundsAggregates) == 0x124, "BroadPhaseView32 +0x124");
static_assert(offsetof(BroadPhaseView32, mNbOutOfBoundsAggregates) == 0x128, "BroadPhaseView32 +0x128");
static_assert(offsetof(PxsCCDContextView32, mContactModifyCallback) == 0x78, "PxsCCDContextView32 +0x78");
static_assert(offsetof(PxsCCDContextView32, mMaxPasses) == 0x134, "PxsCCDContextView32 +0x134");
static_assert(offsetof(SolverContextView32, mBounceThresholdVelocity) == 0x54, "SolverContextView32 +0x54");
static_assert(offsetof(SolverContextView32, mFrictionOffsetThreshold) == 0x58, "SolverContextView32 +0x58");
static_assert(offsetof(SolverContextView32, mSolverBatchSize) == 0x68, "SolverContextView32 +0x68");
static_assert(offsetof(SolverContextView32, mSolverArticBatchSize) == 0x6c, "SolverContextView32 +0x6c");
static_assert(offsetof(SolverContextView32, mFrictionType) == 0x70, "SolverContextView32 +0x70");
static_assert(kPxsContextMemBlockPoolOffset == 0x18, "PxsContext 内嵌池偏移");

inline PxsContextView32* contextOf(const unsigned int& slot)
{
  return static_cast<PxsContextView32*>(physx_rt::ptrSlotGet(slot));
}

inline BroadPhaseView32* broadPhaseOf(const unsigned int& slot)
{
  return static_cast<BroadPhaseView32*>(physx_rt::ptrSlotGet(slot));
}

inline PxsCCDContextView32* ccdContextOf(const unsigned int& slot)
{
  return static_cast<PxsCCDContextView32*>(physx_rt::ptrSlotGet(slot));
}

inline SolverContextView32* solverContextOf(const unsigned int& slot)
{
  return static_cast<SolverContextView32*>(physx_rt::ptrSlotGet(slot));
}

// 取 PxsContext 内嵌的 PxcNpMemBlockPool (+0x18) 的首地址.
inline physx::PxcNpMemBlockPool* memBlockPoolOf(PxsContextView32* ctx)
{
  return reinterpret_cast<physx::PxcNpMemBlockPool*>(&ctx->mNpMemBlockPool);
}

// +0x878 是 NPhaseCore 的 4 字节指针槽. 证据: 0x0129368c 本体是
// ldr r0,[r0,#0x878]; b 0x0129368c, 后者读该子对象 +0x38 的
// mContactReportStreamBufferSize, 与 NPhaseCore 同偏移.
struct ContactReportStreamView32
{
  unsigned char _pad_0000[0x38];
  unsigned int mBufferSize;  // +0x38
};

static_assert(offsetof(ContactReportStreamView32, mBufferSize) == 0x38, "ContactReportStreamView32 +0x38");

inline ContactReportStreamView32* contactReportStreamOf(const unsigned int& slot)
{
  return static_cast<ContactReportStreamView32*>(physx_rt::ptrSlotGet(slot));
}

// ConstraintSim 生成侧是 0x50 不透明占位; 可破约束集合的两个同族函数只触及 +0x44 的一个位字节.
// 证据: 0x012b37a4 addActiveBreakableConstraint 对同一字节做 |4, 0x0129ebb8 本函数做 &~4.
struct ConstraintSimFlagsView32
{
  unsigned char _pad_0000[0x44];
  unsigned char mFlags;  // +0x44 活动可破约束标记 (0x04)
};

static_assert(offsetof(ConstraintSimFlagsView32, mFlags) == 0x44, "ConstraintSimFlagsView32 +0x44");

/* collectPostSolverVelocitiesBeforeCCD 的子对象镜象 (全部按原库 32 位布局逐字节对齐).
 * 取证: 0x012a0374 本体的取址序列, 见各字段注释. */

/* +0x878 指向同一个 NPhaseCore; 下面几个偏移是其中"待收集速度列表"的局部视图.
 * 原库: ldr r8,[r0,#0x878]; ldr r5,[r8,#8] 条数; ldr r4,[r8,#4] 元素数组; ldr r10,[r8,#0x2c] 目标块基址. */
struct CcdVelocityListView32
{
  unsigned char _pad_0000[0x04];
  unsigned int mElements;    // +0x04 元素数组的 4 字节指针槽
  unsigned int mNbElements;  // +0x08 元素条数
  unsigned char _pad_000c[0x20];
  unsigned int mTargetBase;  // +0x2c 目标块基址的 4 字节指针槽
};

/* 元素所指刚体 (BodySim 类) 的三个指针槽:
 * ldr r2,[r9,#0x10] 形状; ldr r12,[r9,#0x8] 刚体核心所在对象; ldr lr,[r9,#0xc] 关节链接核心所在对象. */
struct CcdBodySimView32
{
  unsigned char _pad_0000[0x08];
  unsigned int mRigidCore;         // +0x08
  unsigned int mArticulationCore;  // +0x0c
  unsigned int mShape;             // +0x10
};

/* 形状侧访问点: ldr r0,[r2] 目标记录在目标块内的字节偏移; ldrh lr,[r2,#8]; ldrh r1,[r2,#0xa]. */
struct CcdShapeView32
{
  unsigned int mTargetOffset;   // +0x00
  unsigned int _pad_0004;       // +0x04
  unsigned short mCollected;    // +0x08 非零才收集
  unsigned short mFlags;        // +0x0a 位 1 = 跳过, 位 3 = 待收集
};

/* 刚体核心访问点: ldrb [r12,#0x9] 速度有效标志; +0x50 线速度 3 个 float; +0x60 角速度 3 个 float. */
struct CcdBodyCoreView32
{
  unsigned char _pad_0000[0x09];
  unsigned char mHasVelocity;  // +0x09
  unsigned char _pad_000a[0x46];
  float mLinearVelocity[3];    // +0x50
  unsigned char _pad_005c[0x04];
  float mAngularVelocity[3];   // +0x60
};

/* 目标块里的一条记录: 四组 3 个 float, 分别落在 +0x0c / +0x18 / +0x24 / +0x30 (由写点指令直接取证). */
struct CcdSolverVelocityView32
{
  unsigned char _pad_0000[0x0c];
  float mLinearVelocity[3];        // +0x0c
  float mArticulationLinear[3];    // +0x18
  float mAngularVelocity[3];       // +0x24
  float mArticulationAngular[3];   // +0x30
};

const unsigned short kShapeFlagSkip = 0x0002;
const unsigned short kShapeFlagPending = 0x0008;

static_assert(offsetof(CcdVelocityListView32, mElements) == 0x04, "CcdVelocityListView32 +0x04");
static_assert(offsetof(CcdVelocityListView32, mNbElements) == 0x08, "CcdVelocityListView32 +0x08");
static_assert(offsetof(CcdVelocityListView32, mTargetBase) == 0x2c, "CcdVelocityListView32 +0x2c");
static_assert(offsetof(CcdBodySimView32, mRigidCore) == 0x08, "CcdBodySimView32 +0x08");
static_assert(offsetof(CcdBodySimView32, mArticulationCore) == 0x0c, "CcdBodySimView32 +0x0c");
static_assert(offsetof(CcdBodySimView32, mShape) == 0x10, "CcdBodySimView32 +0x10");
static_assert(offsetof(CcdShapeView32, mCollected) == 0x08, "CcdShapeView32 +0x08");
static_assert(offsetof(CcdShapeView32, mFlags) == 0x0a, "CcdShapeView32 +0x0a");
static_assert(sizeof(CcdShapeView32) == 0x0c, "CcdShapeView32 sizeof");
static_assert(offsetof(CcdBodyCoreView32, mHasVelocity) == 0x09, "CcdBodyCoreView32 +0x09");
static_assert(offsetof(CcdBodyCoreView32, mLinearVelocity) == 0x50, "CcdBodyCoreView32 +0x50");
static_assert(offsetof(CcdBodyCoreView32, mAngularVelocity) == 0x60, "CcdBodyCoreView32 +0x60");
static_assert(offsetof(CcdSolverVelocityView32, mLinearVelocity) == 0x0c, "CcdSolverVelocityView32 +0x0c");
static_assert(offsetof(CcdSolverVelocityView32, mArticulationLinear) == 0x18, "CcdSolverVelocityView32 +0x18");
static_assert(offsetof(CcdSolverVelocityView32, mAngularVelocity) == 0x24, "CcdSolverVelocityView32 +0x24");
static_assert(offsetof(CcdSolverVelocityView32, mArticulationAngular) == 0x30, "CcdSolverVelocityView32 +0x30");
static_assert(sizeof(CcdSolverVelocityView32) == 0x3c, "CcdSolverVelocityView32 sizeof");

inline CcdVelocityListView32* ccdVelocityListOf(const unsigned int& slot)
{
  return static_cast<CcdVelocityListView32*>(physx_rt::ptrSlotGet(slot));
}

inline CcdBodySimView32* ccdBodySimOf(const unsigned int& slot)
{
  return static_cast<CcdBodySimView32*>(physx_rt::ptrSlotGet(slot));
}

inline CcdShapeView32* ccdShapeOf(const unsigned int& slot)
{
  return static_cast<CcdShapeView32*>(physx_rt::ptrSlotGet(slot));
}

/* 刚体/关节链接对象: +0x2c 才是刚体核心的 4 字节指针槽 (原库 ldr r12,[r12,#0x2c]).
 * 因此 body 的 +0x08 / +0x0c 要经这一层才能取到核心. */
struct CcdBodyHolderView32
{
  unsigned char _pad_0000[0x2c];
  unsigned int mCore;  // +0x2c
};

static_assert(offsetof(CcdBodyHolderView32, mCore) == 0x2c, "CcdBodyHolderView32 +0x2c");

inline CcdBodyCoreView32* ccdCoreOf(const unsigned int& holderSlot)
{
  const CcdBodyHolderView32* const holder = static_cast<const CcdBodyHolderView32*>(physx_rt::ptrSlotGet(holderSlot));
  return static_cast<CcdBodyCoreView32*>(physx_rt::ptrSlotGet(holder->mCore));
}

/* 原库按核心的 +0x09 标志分流: 置位复制 +0x50/+0x60 两组三元组, 清零则两组都写 0.0f. */
inline void storeVelocityTriplet(CcdBodyCoreView32* core, float* linear, float* angular)
{
  if (core->mHasVelocity != 0)
  {
    for (int k = 0; k < 3; ++k)
    {
      linear[k] = core->mLinearVelocity[k];
      angular[k] = core->mAngularVelocity[k];
    }
    return;
  }
  for (int k = 0; k < 3; ++k)
  {
    linear[k] = 0.0f;
    angular[k] = 0.0f;
  }
}

/* finalizeContactStreamAndCreateHeader 触及的未建模记录 (按原库 32 位布局, 取证见 0x012a051c). */
struct PxContactPairHeaderView32
{
  unsigned int mActor0;                // +0x00 PxActor 4 字节指针槽
  unsigned int mActor1;                // +0x04 PxActor 4 字节指针槽
  unsigned int mExtraDataStream;       // +0x08 额外数据流 4 字节指针槽
  unsigned short mExtraDataStreamSize; // +0x0c
  unsigned short mFlags;               // +0x0e 两个形状的接触标志
  unsigned int mPairs;                 // +0x10 配对数组 4 字节指针槽
  unsigned int mNbPairs;               // +0x14
};

struct ContactStreamManagerView32
{
  unsigned int mStreamOffset;  // +0x00 流在目标块内的字节偏移
  unsigned short _pad_0004;
  unsigned short mNbPairs;     // +0x06
  short mStreamSize;           // +0x08
  unsigned short mFlags;       // +0x0a 位 3 = 带额外数据, 高位段作配对区偏移
};

struct ActorPairReportView32
{
  unsigned char _pad_0000[0x08];
  unsigned int mBody0;  // +0x08 刚体 4 字节指针槽
  unsigned int mBody1;  // +0x0c 关节链接刚体 4 字节指针槽
  unsigned int mPair;   // +0x10 配对记录 4 字节指针槽
};

struct ActorPairRecordView32
{
  unsigned char _pad_0000[0x10];
  unsigned int mShape0;  // +0x10 形状号
  unsigned int mShape1;  // +0x14 形状号
  unsigned int mActor0;  // +0x18 PxActor 4 字节指针槽
  unsigned int mActor1;  // +0x1c PxActor 4 字节指针槽
};

/* 形状/代理位图集: +0x14 位图数组槽, +0x18 字数 (最高位另有含义, 取低 31 位). */
struct ShapeBitmapView32
{
  unsigned char _pad_0000[0x14];
  unsigned int mBits;     // +0x14
  unsigned int mNbWords;  // +0x18
};

/* 流内配对记录 0x28 字节: +0x1c 标志 (位 0/1 = 两个形状各命中), +0x20/+0x24 形状引用. */
struct ContactStreamPairView32
{
  unsigned char _pad_0000[0x1c];
  unsigned short mFlags;    // +0x1c
  unsigned short _pad_001e;
  unsigned int mShapeRef0;  // +0x20
  unsigned int mShapeRef1;  // +0x24
};

const unsigned int kContactStreamPairStride = 0x28;     // 流内配对记录步长
const unsigned int kContactStreamPendingStride = 0x10;  // 标志高位段折算的区偏移步长
const unsigned int kContactStreamFlagShift = 5;         // 标志高 27 位 -> 区偏移
const unsigned int kContactStreamExtraDataBytes = 4;    // 额外数据流从流首 +4 起
const unsigned short kContactStreamHasExtraData = 0x0008;
const unsigned int kBitmapLiveMask = 0x7fffffffu;

static_assert(sizeof(PxContactPairHeaderView32) == 0x18, "PxContactPairHeader 0x18 字节");
static_assert(offsetof(PxContactPairHeaderView32, mExtraDataStream) == 0x08, "PxContactPairHeader +0x08");
static_assert(offsetof(PxContactPairHeaderView32, mExtraDataStreamSize) == 0x0c, "PxContactPairHeader +0x0c");
static_assert(offsetof(PxContactPairHeaderView32, mFlags) == 0x0e, "PxContactPairHeader +0x0e");
static_assert(offsetof(PxContactPairHeaderView32, mPairs) == 0x10, "PxContactPairHeader +0x10");
static_assert(offsetof(PxContactPairHeaderView32, mNbPairs) == 0x14, "PxContactPairHeader +0x14");
static_assert(offsetof(ContactStreamManagerView32, mNbPairs) == 0x06, "ContactStreamManager +0x06");
static_assert(offsetof(ContactStreamManagerView32, mStreamSize) == 0x08, "ContactStreamManager +0x08");
static_assert(offsetof(ContactStreamManagerView32, mFlags) == 0x0a, "ContactStreamManager +0x0a");
static_assert(offsetof(ActorPairReportView32, mBody0) == 0x08, "ActorPairReport +0x08");
static_assert(offsetof(ActorPairReportView32, mBody1) == 0x0c, "ActorPairReport +0x0c");
static_assert(offsetof(ActorPairReportView32, mPair) == 0x10, "ActorPairReport +0x10");
static_assert(offsetof(ActorPairRecordView32, mShape0) == 0x10, "ActorPair +0x10");
static_assert(offsetof(ActorPairRecordView32, mShape1) == 0x14, "ActorPair +0x14");
static_assert(offsetof(ActorPairRecordView32, mActor0) == 0x18, "ActorPair +0x18");
static_assert(offsetof(ActorPairRecordView32, mActor1) == 0x1c, "ActorPair +0x1c");
static_assert(offsetof(ShapeBitmapView32, mBits) == 0x14, "形状位图集 +0x14");
static_assert(offsetof(ShapeBitmapView32, mNbWords) == 0x18, "形状位图集 +0x18");
static_assert(sizeof(ContactStreamPairView32) == 0x28, "流内配对记录 0x28 字节");
static_assert(offsetof(ContactStreamPairView32, mFlags) == 0x1c, "流内配对记录 +0x1c");
static_assert(offsetof(ContactStreamPairView32, mShapeRef0) == 0x20, "流内配对记录 +0x20");
static_assert(offsetof(ContactStreamPairView32, mShapeRef1) == 0x24, "流内配对记录 +0x24");

}  // namespace

physx::Sc::Scene::Scene()
{
}

physx::Sc::Scene::Scene(physx::PxSceneDesc const&, unsigned long long)
{
}

physx::Sc::Scene::~Scene()
{
}

void physx::Sc::Scene::addActiveBreakableConstraint(physx::Sc::ConstraintSim*, physx::Sc::ConstraintInteraction*)
{
}

void physx::Sc::Scene::addArticulation(physx::Sc::ArticulationCore&, physx::Sc::BodyCore&)
{
}

void physx::Sc::Scene::addArticulationJoint(physx::Sc::ArticulationJointCore&, physx::Sc::BodyCore&, physx::Sc::BodyCore&)
{
}

void physx::Sc::Scene::addArticulationSimControl(physx::Sc::ArticulationCore&)
{
}

void physx::Sc::Scene::addBody(physx::PxActor*, physx::Sc::BatchInsertionState&, physx::PxBounds3*, bool)
{
}

void physx::Sc::Scene::addBody(physx::Sc::BodyCore&, void* const*, unsigned int, unsigned int, physx::PxBounds3*, bool)
{
}

void physx::Sc::Scene::addBroadPhaseRegion(physx::PxBroadPhaseRegion const&, bool)
{
}

void physx::Sc::Scene::addBrokenConstraint(physx::Sc::ConstraintCore*)
{
}

void physx::Sc::Scene::addConstraint(physx::Sc::ConstraintCore&, physx::Sc::RigidCore*, physx::Sc::RigidCore*)
{
}

void physx::Sc::Scene::addShape(physx::Sc::RigidSim&, physx::Sc::ShapeCore&, physx::PxBounds3*)
{
}

void physx::Sc::Scene::addShapes(void* const*, unsigned int, unsigned int, physx::Sc::RigidSim&, physx::PxBounds3*)
{
}

void physx::Sc::Scene::addShapes(void* const*, unsigned int, unsigned int, physx::Sc::RigidSim&, physx::Sc::ShapeSim*&, physx::PxBounds3*)
{
}

void physx::Sc::Scene::addStatic(physx::PxActor*, physx::Sc::BatchInsertionState&, physx::PxBounds3*)
{
}

void physx::Sc::Scene::addStatic(physx::Sc::StaticCore&, void* const*, unsigned int, unsigned int, physx::PxBounds3*)
{
}

void physx::Sc::Scene::addToActiveBodyList(physx::Sc::BodySim&)
{
}

void physx::Sc::Scene::addToActiveCompoundBodyList(physx::Sc::BodySim&)
{
}

void physx::Sc::Scene::addToLostTouchList(physx::Sc::BodySim*, physx::Sc::BodySim*)
{
}

void physx::Sc::Scene::advance(float, physx::PxBaseTask*)
{
}

void physx::Sc::Scene::advanceStep(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::afterIntegration(physx::PxBaseTask*)
{
}

undefined4 * physx::Sc::Scene::allocateConstraintBlock(unsigned int)
{
  return 0;
}

int physx::Sc::Scene::allocatePointerBlock(unsigned int)
{
  return (int)0;
}

void physx::Sc::Scene::beforeSolver(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::broadPhase(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::buildActiveActors()
{
}

void physx::Sc::Scene::buildActiveAndFrozenActors()
{
}

void physx::Sc::Scene::ccdBroadPhase(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::ccdBroadPhaseAABB(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::checkConstraintBreakage()
{
}

void physx::Sc::Scene::checkForceThresholdContactEvents(unsigned int)
{
}

// 原库: mov r2,#0; str r2,[r3,#0x128] — 只清长度, 不动数组首指针.
void physx::Sc::Scene::clearOutOfBoundsAggregates()
{
  broadPhaseOf(f03d4_u32)->mNbOutOfBoundsAggregates = 0;
}

void physx::Sc::Scene::clearSleepWakeBodies()
{
}

/* ---- collectPostSolverVelocitiesBeforeCCD @ 0x012a0374 ----
 * 原库: +0x120c 字节为零直接返回; 否则按 +0x878 列表逐条遍历:
 * 形状标志位 1 置位的跳过, 其余在形状 +0x08 非零且标志位 3 置位时, 把刚体核心与关节链接核心的
 * 线/角速度写进目标块 (+0x2c 基址 + 形状 +0x00 字节偏移) 的 +0x0c/+0x24 与 +0x18/+0x30 两组三元组,
 * 最后清掉形状标志位 3. */
void physx::Sc::Scene::collectPostSolverVelocitiesBeforeCCD()
{
  if (f120c_u8 == 0)
  {
    return;
  }
  const CcdVelocityListView32* const list = ccdVelocityListOf(f0878_ptr);
  const unsigned int count = list->mNbElements;
  if (count == 0)
  {
    return;
  }
  const unsigned int* const elements = static_cast<const unsigned int*>(physx_rt::ptrSlotGet(list->mElements));
  unsigned char* const targetBase = static_cast<unsigned char*>(physx_rt::ptrSlotGet(list->mTargetBase));
  for (unsigned int i = 0; i < count; ++i)
  {
    CcdBodySimView32* const body = ccdBodySimOf(elements[i]);
    CcdShapeView32* const shape = ccdShapeOf(body->mShape);
    const unsigned short flags = shape->mFlags;
    if ((flags & kShapeFlagSkip) != 0)
    {
      continue;
    }
    CcdSolverVelocityView32* const target =
        reinterpret_cast<CcdSolverVelocityView32*>(targetBase + shape->mTargetOffset);
    if (shape->mCollected == 0 || (flags & kShapeFlagPending) == 0)
    {
      continue;
    }
    storeVelocityTriplet(ccdCoreOf(body->mRigidCore), target->mLinearVelocity, target->mAngularVelocity);
    storeVelocityTriplet(ccdCoreOf(body->mArticulationCore), target->mArticulationLinear, target->mArticulationAngular);
    shape->mFlags = static_cast<unsigned short>(flags & ~kShapeFlagPending);
  }
}

void physx::Sc::Scene::collide(float, physx::PxBaseTask*)
{
}

void physx::Sc::Scene::collideStep(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::constraintProjection(physx::PxBaseTask*)
{
}

uint physx::Sc::Scene::createAggregate(void*, bool)
{
  return (uint)0;
}

uint physx::Sc::Scene::createClient()
{
  return (uint)0;
}

undefined4 * physx::Sc::Scene::createLLArticulation(physx::Sc::ArticulationSim*)
{
  return 0;
}

void physx::Sc::Scene::deallocateConstraintBlock(void*, unsigned int)
{
}

void physx::Sc::Scene::deallocatePointerBlock(void**, unsigned int)
{
}

void physx::Sc::Scene::deleteAggregate(unsigned int)
{
}

void physx::Sc::Scene::destroyLLArticulation(physx::Dy::ArticulationV&)
{
}

void physx::Sc::Scene::destroyManagers(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::endSimulation()
{
}

// 原库: +0x440 = (v+1) & 0x7fffffff (bic #0x80000000); +0x444 = v+1.
void physx::Sc::Scene::endStep()
{
  f0440_u32 = (f0440_u32 + 1u) & 0x7fffffffu;
  f0444_u32 = f0444_u32 + 1u;
}

void physx::Sc::Scene::fetchPatchEvents(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::finalizationPhase(physx::PxBaseTask*)
{
}

// ---- finalizeContactStreamAndCreateHeader @ 0x012a051c
// 原库: 目标块基址取场景 +0x878 子对象的 +0x2c 槽, 加上流管理器 +0x00 的字节偏移得到流首;
// 标志高 27 位 << 5 再乘 0x10 得到配对区起点. 按 (标志低位 & 形参) 非零时逐条把「形状是否命中」写进
// 配对记录 +0x1c 的位 0/1. 随后按场景 +0x944 的位图给报文头算同样的两位标志, 把报文头四个字段铺满,
// 流大小为 0 时提前收尾; 否则额外数据流从流首 +4 起, 并按标志位 3 决定是否搬两个刚体的速度三元组
// (搬完把该位清掉).
void physx::Sc::Scene::finalizeContactStreamAndCreateHeader(physx::PxContactPairHeader& header, physx::Sc::ActorPairReport const& pairReport, physx::Sc::ContactStreamManager& streamManager, unsigned int flagMask)
{
  ContactStreamManagerView32& stream = *reinterpret_cast<ContactStreamManagerView32*>(&streamManager);
  PxContactPairHeaderView32& out = *reinterpret_cast<PxContactPairHeaderView32*>(&header);
  const ActorPairReportView32& report = reinterpret_cast<const ActorPairReportView32&>(pairReport);

  const CcdVelocityListView32* const list = ccdVelocityListOf(f0878_ptr);
  unsigned char* const blockBase = static_cast<unsigned char*>(physx_rt::ptrSlotGet(list->mTargetBase));
  unsigned char* const streamBase = blockBase + stream.mStreamOffset;
  const unsigned int streamFlags = stream.mFlags;
  unsigned char* const pairsBase =
      streamBase + ((streamFlags >> kContactStreamFlagShift) * kContactStreamPendingStride);
  const unsigned int nbPairs = stream.mNbPairs;

  if (((streamFlags & 0x1fu) & flagMask) != 0u && nbPairs != 0u)
  {
    const ShapeBitmapView32* const shapeBitmap =
        static_cast<const ShapeBitmapView32*>(physx_rt::ptrSlotGet(f0940_u32));
    const unsigned int nbShapeWords = shapeBitmap->mNbWords & kBitmapLiveMask;
    const unsigned int* const shapeBits =
        static_cast<const unsigned int*>(physx_rt::ptrSlotGet(shapeBitmap->mBits));
    unsigned char* record = pairsBase;
    for (unsigned int i = 0; i < nbPairs; ++i, record += kContactStreamPairStride)
    {
      ContactStreamPairView32* const pair = reinterpret_cast<ContactStreamPairView32*>(record);
      unsigned int flags = pair->mFlags;
      const unsigned int word0 = pair->mShapeRef0 >> kContactStreamFlagShift;
      const unsigned int word1 = pair->mShapeRef1 >> kContactStreamFlagShift;
      if (word0 < nbShapeWords && (shapeBits[word0] & (1u << (pair->mShapeRef0 & 0x1fu))) != 0u)
      {
        flags |= 1u;
      }
      if (word1 < nbShapeWords && (shapeBits[word1] & (1u << (pair->mShapeRef1 & 0x1fu))) != 0u)
      {
        flags |= 2u;
      }
      pair->mFlags = static_cast<unsigned short>(flags);
    }
  }

  const ShapeBitmapView32* const actorBitmap =
      static_cast<const ShapeBitmapView32*>(physx_rt::ptrSlotGet(f0944_u32));
  const unsigned int nbActorWords = actorBitmap->mNbWords & kBitmapLiveMask;
  const unsigned int* const actorBits =
      static_cast<const unsigned int*>(physx_rt::ptrSlotGet(actorBitmap->mBits));
  const ActorPairRecordView32* const pairRecord =
      static_cast<const ActorPairRecordView32*>(physx_rt::ptrSlotGet(report.mPair));

  physx_rt::ptrSlotSet(out.mActor0, physx_rt::ptrSlotGet(pairRecord->mActor0));
  physx_rt::ptrSlotSet(out.mActor1, physx_rt::ptrSlotGet(pairRecord->mActor1));

  unsigned int touchFlags = 0u;
  const unsigned int shapeWord0 = pairRecord->mShape0 >> kContactStreamFlagShift;
  if (shapeWord0 < nbActorWords &&
      (actorBits[shapeWord0] & (1u << (pairRecord->mShape0 & 0x1fu))) != 0u)
  {
    touchFlags = 1u;
  }
  const unsigned int shapeWord1 = pairRecord->mShape1 >> kContactStreamFlagShift;
  if (shapeWord1 < nbActorWords &&
      (actorBits[shapeWord1] & (1u << (pairRecord->mShape1 & 0x1fu))) != 0u)
  {
    touchFlags |= 2u;
  }

  short extraSize = stream.mStreamSize;
  out.mFlags = static_cast<unsigned short>(touchFlags);
  physx_rt::ptrSlotSet(out.mPairs, pairsBase);
  if (extraSize == 0)
  {
    out.mExtraDataStream = 0u;
  }
  out.mNbPairs = nbPairs;
  if (extraSize != 0)
  {
    extraSize = static_cast<short>(extraSize - kContactStreamExtraDataBytes);
    physx_rt::ptrSlotSet(out.mExtraDataStream, streamBase + kContactStreamExtraDataBytes);
    if ((streamFlags & kContactStreamHasExtraData) != 0u)
    {
      CcdSolverVelocityView32* const extra = reinterpret_cast<CcdSolverVelocityView32*>(streamBase);
      storeVelocityTriplet(ccdCoreOf(report.mBody0), extra->mLinearVelocity, extra->mAngularVelocity);
      storeVelocityTriplet(ccdCoreOf(report.mBody1), extra->mArticulationLinear,
                           extra->mArticulationAngular);
      stream.mFlags = static_cast<unsigned short>(streamFlags & 0xfff7u);
    }
  }
  out.mExtraDataStreamSize = static_cast<unsigned short>(extraSize);
}

void physx::Sc::Scene::finishBatchInsertion(physx::Sc::BatchInsertionState&)
{
}

void physx::Sc::Scene::finishBroadPhase(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::finishBroadPhaseStage2(unsigned int)
{
}

void physx::Sc::Scene::fireBrokenConstraintCallbacks()
{
}

void physx::Sc::Scene::fireCallbacksPostSync()
{
}

void physx::Sc::Scene::fireOnAdvanceCallback()
{
}

undefined4 physx::Sc::Scene::fireOutOfBoundsCallbacks()
{
  return (undefined4)0;
}

void physx::Sc::Scene::fireQueuedContactCallbacks(bool)
{
}

void physx::Sc::Scene::fireTriggerCallbacks()
{
}

void physx::Sc::Scene::flush(bool)
{
}

// ---- getActiveActors @ 0x012a1370
// 原库: ldr r3,[r0,#0x8fc]; cmp r3,#0; ldrne r0,[r0,#0x8f8]; str r3,[r1]; moveq r0,r3.
// 计数为 0 时返回 0, 否则返回 +0x8f8 槽内 32 位原值; 计数无条件写回出参.
int physx::Sc::Scene::getActiveActors(unsigned int& nbActiveActors)
{
  const unsigned int count = f08fc_u32;
  nbActiveActors = count;
  if (count == 0)
  {
    return 0;
  }
  return static_cast<int>(f08f8_u32);
}

// 原库: ldr r0,[r0,#0x4b4]; bx lr.
undefined4 physx::Sc::Scene::getArticulations()
{
  return f04b4_u32;
}

// 原库: ldr r3,[r0,#0x3ec]; ldr r0,[r3,#0x54]; add r0,r0,#0x80000000; bx lr.
int physx::Sc::Scene::getBounceThresholdVelocity() const
{
  return static_cast<int>(solverContextOf(f03ec_ptr)->mBounceThresholdVelocity ^ 0x80000000u);
}

undefined4 physx::Sc::Scene::getBroadPhaseCaps(physx::PxBroadPhaseCaps&)
{
  return (undefined4)0;
}

void physx::Sc::Scene::getBroadPhaseRegions(physx::PxBroadPhaseRegionInfo*, unsigned int, unsigned int)
{
}

void physx::Sc::Scene::getBroadPhaseType()
{
}

// 原库: ldr r3,[r0,#0x3dc]; ldr r0,[r3,#0x78]; bx lr — 返回 4 字节槽内原值.
undefined4 physx::Sc::Scene::getCCDContactModifyCallback() const
{
  return ccdContextOf(f03dc_u32)->mContactModifyCallback;
}

// 原库: ldr r3,[r0,#0x3dc]; ldr r0,[r3,#0x134]; bx lr.
undefined4 physx::Sc::Scene::getCCDMaxPasses() const
{
  return ccdContextOf(f03dc_u32)->mMaxPasses;
}

// 原库: ldr r0,[r0,#0x44c]; bx lr.
undefined4 physx::Sc::Scene::getConstraints()
{
  return f044c_u32;
}

// 原库: ldr r3,[r0,#0x3d0]; ldr r0,[r3,#0x3fc]; bx lr — 返回 4 字节槽内原值.
undefined4 physx::Sc::Scene::getContactModifyCallback() const
{
  return contextOf(f03d0_ptr)->mContactModifyCallback;
}

// ---- getDefaultContactReportStreamBufferSize @ 0x012a1368
// 原库: ldr r0,[r0,#0x878]; b 0x0129368c (该子对象 +0x38 的读取).
undefined4 physx::Sc::Scene::getDefaultContactReportStreamBufferSize()
{
  return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(contactReportStreamOf(f0878_ptr)) + 0x3c);
}

// 原库: 支配矩阵在 this+0x9e0 (每级一个 u32); (group0+0x278)*4 与 (group1+0x278)*4 定位,
//       位 0 = m[group0]>>group1 & 1, 位 8 = (m[group1]>>group0 & 1) << 8.
unsigned int physx::Sc::Scene::getDominanceGroupPair(unsigned char group0, unsigned char group1) const
{
  const unsigned int* const matrix =
      reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0x9e0);
  const unsigned int low = (matrix[group0] >> group1) & 1u;
  const unsigned int high = ((matrix[group1] >> group0) & 1u) << 8;
  return low | high;
}

// 原库: ldr r3,[r0,#0x3d0]; ldr r0,[r3,#0x484]; bx lr — 返回 4 字节槽内原值.
undefined4 physx::Sc::Scene::getFlushPool()
{
  return contextOf(f03d0_ptr)->mFlushPool;
}

// 原库: ldr r3,[r0,#0x3ec]; ldr r0,[r3,#0x58]; bx lr.
undefined4 physx::Sc::Scene::getFrictionOffsetThreshold() const
{
  return solverContextOf(f03ec_ptr)->mFrictionOffsetThreshold;
}

// 原库: ldr r3,[r0,#0x3ec]; ldr r0,[r3,#0x70]; bx lr.
undefined4 physx::Sc::Scene::getFrictionType() const
{
  return solverContextOf(f03ec_ptr)->mFrictionType;
}

// ---- getFrozenActors @ 0x012a1388
// 原库: ldr r3,[r0,#0x908]; cmp r3,#0; ldrne r0,[r0,#0x904]; str r3,[r1]; moveq r0,r3.
int physx::Sc::Scene::getFrozenActors(unsigned int& nbFrozenActors)
{
  const unsigned int count = f0908_u32;
  nbFrozenActors = count;
  if (count == 0)
  {
    return 0;
  }
  return static_cast<int>(f0904_u32);
}

// 原库: ldr r0,[r0,#0x3d0]; add r0,r0,#0x18; b 0x012ef84c
//       (PxcNpMemBlockPool::getPeakConstraintBlockCount).
undefined4 physx::Sc::Scene::getMaxNbConstraintDataBlocksUsed() const
{
  return memBlockPoolOf(contextOf(f03d0_ptr))->getPeakConstraintBlockCount();
}

// 原库: ldr r0,[r0,#0x3d0]; add r0,r0,#0x18; b 0x012ef844
//       (PxcNpMemBlockPool::getMaxUsedBlockCount).
undefined4 physx::Sc::Scene::getMaxNbContactDataBlocksUsed() const
{
  return memBlockPoolOf(contextOf(f03d0_ptr))->getMaxUsedBlockCount();
}

// 原库: ldr r0,[r0,#0x4d4]; bx lr.
undefined4 physx::Sc::Scene::getNbArticulations() const
{
  return f04d4_u32;
}

undefined4 physx::Sc::Scene::getNbBroadPhaseRegions()
{
  return (undefined4)0;
}

// 原库: ldr r0,[r0,#0x46c]; bx lr.
undefined4 physx::Sc::Scene::getNbConstraints() const
{
  return f046c_u32;
}

// 原库: ldr r0,[r0,#0x3d0]; add r0,r0,#0x18; b 0x012ef83c
//       (PxcNpMemBlockPool::getUsedBlockCount, _ZNK 口径) — 尾调用而非本类字段.
undefined4 physx::Sc::Scene::getNbContactDataBlocksUsed() const
{
  return memBlockPoolOf(contextOf(f03d0_ptr))->getUsedBlockCount();
}

// 原库: ldr r3,[r0,#0x3d4]; ldr r0,[r3,#0x128]; bx lr.
undefined4 physx::Sc::Scene::getNbOutOfBoundsAggregates()
{
  return broadPhaseOf(f03d4_u32)->mNbOutOfBoundsAggregates;
}

// 原库: ldr r3,[r0,#0x3d4]; ldr r0,[r3,#0x124]; bx lr — 返回数组首指针的 32 位原值.
undefined4 physx::Sc::Scene::getOutOfBoundsAggregates()
{
  return broadPhaseOf(f03d4_u32)->mOutOfBoundsAggregates;
}

int physx::Sc::Scene::getQueuedContactPairHeaders()
{
  return (int)0;
}

// 原库: ldr r0,[r0,#0x3d0]; add r0,r0,#0xd4; bx lr — 返回 PxsContext+0xd4 的地址.
int physx::Sc::Scene::getRenderBuffer()
{
  PxsContextView32* const ctx = contextOf(f03d0_ptr);
  return static_cast<int>(reinterpret_cast<intptr_t>(&ctx->mRenderBuffer));
}

// 原库: ldr r0,[r0,#0x928]; bx lr — 返回 4 字节指针槽内原值.
undefined4 physx::Sc::Scene::getSimulationEventCallback() const
{
  return f0928_ptr;
}

// 原库: ldr r3,[r0,#0x3ec]; ldr r0,[r3,#0x6c]; bx lr.
undefined4 physx::Sc::Scene::getSolverArticBatchSize() const
{
  return solverContextOf(f03ec_ptr)->mSolverArticBatchSize;
}

// 原库: ldr r3,[r0,#0x3ec]; ldr r0,[r3,#0x68]; bx lr.
undefined4 physx::Sc::Scene::getSolverBatchSize() const
{
  return solverContextOf(f03ec_ptr)->mSolverBatchSize;
}

void physx::Sc::Scene::getStats(physx::PxSimulationStatistics&)
{
}

// 原库: ldr r0,[r0,#0x3d0]; add r0,r0,#0x460; add r0,r0,#8; bx lr — 返回 PxsContext+0x468.
int physx::Sc::Scene::getVisualizationCullingBox() const
{
  PxsContextView32* const ctx = contextOf(f03d0_ptr);
  return static_cast<int>(reinterpret_cast<intptr_t>(&ctx->mVisualizationCullingBox));
}

// 原库: ldr r0,[r0,#0x3d0]; b 0x012fd5d0 (PxsContext::getVisualizationParameter, _ZNK 口径).
undefined4 physx::Sc::Scene::getVisualizationParameter(physx::PxVisualizationParameter::Enum param) const
{
  return reinterpret_cast<physx::PxsContext*>(contextOf(f03d0_ptr))->getVisualizationParameter(param);
}

void physx::Sc::Scene::initContactsIterator(physx::Sc::ContactIterator&, physx::PxsContactManagerOutputIterator&)
{
}

// 原库: 从 +0x9dc 起 (先自增到 +0x9e0) 到 +0xa5c 之前, 逐字写 ~(0xfffffffe 逐次左移),
//   即 1, 3, 7 ... (非多态类, 裸偏移).
void physx::Sc::Scene::initDominanceMatrix()
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  unsigned int mask = 0xfffffffeu;
  unsigned int* cur = reinterpret_cast<unsigned int*>(base + 0x9dc);
  unsigned int* const end = reinterpret_cast<unsigned int*>(base + 0xa5c);
  do
  {
    ++cur;
    *cur = ~mask;
    mask <<= 1;
  } while (cur != end);
}

void physx::Sc::Scene::integrateKinematicPose()
{
}

void physx::Sc::Scene::islandGen(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::islandInsertion(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::kinematicsSetup(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::lostTouchReports(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::notifyInteractionActivated(physx::Sc::Interaction*)
{
}

void physx::Sc::Scene::notifyInteractionDeactivated(physx::Sc::Interaction* p1)
{
}

void physx::Sc::Scene::notifyNphaseOnUpdateShapeMaterial(physx::Sc::ShapeCore const&)
{
}

void physx::Sc::Scene::onBodySleep(physx::Sc::BodySim*)
{
}

void physx::Sc::Scene::onBodyWakeUp(physx::Sc::BodySim*)
{
}

void physx::Sc::Scene::postBroadPhase(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::postBroadPhaseContinuation(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::postBroadPhaseStage2(physx::PxBaseTask*)
{
}

// 原库把 +0x3d4 对象的 +0x14c 与 +0x158 两个丢失计数累加进 +0x3d0 对象的 +0x704, 再刷新丢失对队列;
// 累加按 "旧值 + 第一项" 得到中间值再与第二项相加. 本类非多态, 裸偏移即宿主偏移.
void physx::Sc::Scene::postBroadPhaseStage3(physx::PxBaseTask*)
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  unsigned char* bpCore = reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(*reinterpret_cast<unsigned int*>(base + 0x3d0)));
  unsigned char* bpAux = reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(*reinterpret_cast<unsigned int*>(base + 0x3d4)));
  const int lostFromPairs = *reinterpret_cast<int*>(bpAux + 0x14c);
  const int accumulated = lostFromPairs + *reinterpret_cast<int*>(bpCore + 0x704);
  *reinterpret_cast<int*>(bpCore + 0x704) = accumulated;
  *reinterpret_cast<int*>(bpCore + 0x704) = accumulated + *reinterpret_cast<int*>(bpAux + 0x158);
  processLostTouchPairs();
}

void physx::Sc::Scene::postCCDPass(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::postCallbacksPreSync()
{
}

void physx::Sc::Scene::postIslandGen(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::postNarrowPhase(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::postReportsCleanup()
{
}

void physx::Sc::Scene::postSolver(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::postThirdPassIslandGen(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::preAllocate(unsigned int, unsigned int, unsigned int, unsigned int)
{
}

void physx::Sc::Scene::preRigidBodyNarrowPhase(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::preallocateContactManagers(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::prefetchForRemove(physx::Sc::BodyCore const& p1)
{
}

void physx::Sc::Scene::prefetchForRemove(physx::Sc::StaticCore const& p1)
{
}

void physx::Sc::Scene::prepareCollide()
{
}

void physx::Sc::Scene::prepareOutOfBoundsCallbacks()
{
}

void physx::Sc::Scene::processLostContacts(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::processLostContacts2(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::processLostContacts3(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::processLostSolverPatches(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::processLostTouchPairs()
{
}

void physx::Sc::Scene::processNarrowPhaseLostTouchEvents(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::processNarrowPhaseLostTouchEventsIslands(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::processNarrowPhaseTouchEvents()
{
}

void physx::Sc::Scene::processNarrowPhaseTouchEventsStage2(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::registerContactManagers(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::registerInteraction(physx::Sc::Interaction*, bool)
{
}

void physx::Sc::Scene::registerInteractions(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::registerMaterialInNP(physx::PxsMaterialCore const&)
{
}

void physx::Sc::Scene::registerSceneInteractions(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::registerShapeInNphase(physx::Sc::ShapeCore const&)
{
}

void physx::Sc::Scene::release()
{
}

void physx::Sc::Scene::releaseConstraints(bool)
{
}

// ---- removeActiveBreakableConstraint @ 0x0129ebb8
// 与同族 addActiveBreakableConstraint (0x012b37a4) 共用同一个 PxHashSet 布局, 两侧逐字段对齐:
//   +0x4e8 条目数组 (4 字节指针槽, 存 ConstraintSim*) / +0x4ec 链数组 / +0x4f0 桶数组
//   +0x4f4 容量 / +0x4f8 掩码 / +0x500 已用条目 / +0x504 高水位 / +0x508 条目数
// 哈希函数逐项照抄原库: h = id * -0x7fff - 1; (h ^ h>>10) * 9; (h ^ h>>6) * -0x800; h ^= h>>16.
// 删除后按原库做法把末条目搬进空位并重建链尾 (链以"条目号 == 条目数"为终止哨兵).
void physx::Sc::Scene::removeActiveBreakableConstraint(physx::Sc::ConstraintSim* sim)
{
  ConstraintSimFlagsView32* const view = reinterpret_cast<ConstraintSimFlagsView32*>(sim);
  if (f0508_u32 == 0)
  {
    view->mFlags &= 0xfb;
    return;
  }

  uintptr_t const key = reinterpret_cast<uintptr_t>(sim);
  unsigned int h = static_cast<unsigned int>(key) * 0xffff8001u - 1u;
  h ^= h >> 10;
  h *= 9u;
  h ^= h >> 6;
  h *= 0xfffff800u;
  h ^= h >> 16;

  unsigned int* const buckets = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f04f0_u32));
  unsigned int* link = &buckets[h & (f04f8_u32 - 1u)];
  unsigned int i = *link;
  if (i != 0xffffffffu)
  {
    unsigned int* const entries = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f04e8_u32));
    unsigned int* const next = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f04ec_u32));
    while (physx_rt::ptrSlotGet(entries[i]) != reinterpret_cast<void*>(key))
    {
      link = &next[i];
      i = next[i];
      if (i == 0xffffffffu)
      {
        view->mFlags &= 0xfb;
        return;
      }
    }
    *link = next[i];
    unsigned int const last = f0508_u32 - 1u;
    f0508_u32 = last;
    f0504_u32 += 1u;
    if (last != i)
    {
      void* const moved = physx_rt::ptrSlotGet(entries[last]);
      physx_rt::ptrSlotSet(entries[i], moved);
      next[i] = next[last];
      unsigned int h2 = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(moved)) * 0xffff8001u - 1u;
      h2 ^= h2 >> 10;
      h2 *= 9u;
      h2 ^= h2 >> 6;
      h2 *= 0xfffff800u;
      h2 ^= h2 >> 16;
      unsigned int* p = &buckets[h2 & (f04f8_u32 - 1u)];
      unsigned int entry = *p;
      while (entry != f0508_u32)
      {
        p = &next[entry];
        entry = next[entry];
      }
      *p = i;
    }
    f0500_u32 -= 1u;
  }
  view->mFlags &= 0xfb;
}

void physx::Sc::Scene::removeArticulation(physx::Sc::ArticulationCore&)
{
}

void physx::Sc::Scene::removeArticulationJoint(physx::Sc::ArticulationJointCore&)
{
}

void physx::Sc::Scene::removeArticulationSimControl(physx::Sc::ArticulationCore&)
{
}

void physx::Sc::Scene::removeBody(physx::Sc::BodyCore&, physx::shdfnd::ShapeCorePtrInlineArray64&, bool)
{
}

void physx::Sc::Scene::removeBody(physx::Sc::BodySim&)
{
}

undefined4 physx::Sc::Scene::removeBroadPhaseRegion(unsigned int)
{
  return (undefined4)0;
}

void physx::Sc::Scene::removeConstraint(physx::Sc::ConstraintCore&)
{
}

namespace {

/* 体数组与复合体活动数组的元素都是 BodyCore 的 4 字节指针槽; 要落到 BodySim 需再经 getSim 解一次. */
inline physx::Sc::BodySim* bodySimOfCoreSlot(unsigned int coreSlot)
{
  physx::Sc::BodyCore* const core =
      static_cast<physx::Sc::BodyCore*>(physx_rt::ptrSlotGet(coreSlot));
  return static_cast<physx::Sc::BodySim*>(physx_rt::ptrSlotGet(core->getSim()));
}

}  // namespace

/* ---- removeFromActiveBodyList @ 0x0129dc38 ----
 * 原库: BodySim 的 +0x98 是它在体数组 (+0x18) 里的下标, +0x9c 是它在复合体活动数组 (+0x28) 里的下标.
 *   移除时先作废 +0x98; 若原下标落在醒着前缀 (+0x24 计数) 内, 先递减前缀计数并按
 *   (体数组末位 != 前缀末位) ? 原下标 : 前缀末位 求补洞位, 用前缀末位元素补洞并改写其 +0x98;
 *   再按 +0x94 的 0x1000 位对复合体活动表 (+0x2c 计数) 做末尾补洞; 最后把体数组末位元素搬进洞,
 *   改写其 +0x98, 体数组计数 (+0x1c) 减一.
 *   数组元素是 BodyCore 的 4 字节指针槽, 搬移一律 ptrSlotGet/ptrSlotSet 成对 (侧表按槽地址做键).
 * 两处 getSim 的实参被反解体丢弃, 按同族 removeFromActiveCompoundBodyList @0x0129dbf8 的同构写法
 *   (先搬数组元素, 再对被搬元素取 getSim, 最后写下标) 还原; 镜像函数 addToActiveBodyList @0x012a7948
 *   逐偏移印证两个数组与体侧三个字段 (+0x94 / +0x98 / +0x9c). */
void physx::Sc::Scene::removeFromActiveBodyList(physx::Sc::BodySim& body)
{
  unsigned int* const bodySlots =
      static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0018_u32));
  unsigned int* const nodeIndex = thAt<0x98, unsigned int>(&body);
  const unsigned int index = *nodeIndex;
  *nodeIndex = 0xfffffffeu;
  const unsigned int lastBodyIndex = f001c_u32 - 1u;
  unsigned int slot = index;
  if (index < f0024_u32)
  {
    const unsigned int lastAwakeIndex = f0024_u32 - 1u;
    f0024_u32 = lastAwakeIndex;
    const unsigned int movedSlot = (lastBodyIndex != lastAwakeIndex) ? index : lastAwakeIndex;
    if (movedSlot < lastAwakeIndex)
    {
      const unsigned int moved = bodySlots[lastAwakeIndex];
      *thAt<0x98, unsigned int>(bodySimOfCoreSlot(moved)) = index;
      physx_rt::ptrSlotSet(bodySlots[index], physx_rt::ptrSlotGet(moved));
      slot = lastAwakeIndex;
    }
  }
  if ((*thAt<0x94, unsigned short>(&body) & 0x1000u) != 0)
  {
    unsigned int* const compoundSlots =
        static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0028_u32));
    unsigned int* const compoundIndex = thAt<0x9c, unsigned int>(&body);
    const unsigned int compoundSlot = *compoundIndex;
    *compoundIndex = 0xfffffffeu;
    const unsigned int lastCompoundIndex = f002c_u32 - 1u;
    if (compoundSlot != lastCompoundIndex)
    {
      const unsigned int moved = compoundSlots[lastCompoundIndex];
      physx_rt::ptrSlotSet(compoundSlots[compoundSlot], physx_rt::ptrSlotGet(moved));
      *thAt<0x9c, unsigned int>(bodySimOfCoreSlot(moved)) = compoundSlot;
    }
    f002c_u32 = lastCompoundIndex;
  }
  if (slot != lastBodyIndex)
  {
    const unsigned int moved = bodySlots[lastBodyIndex];
    physx_rt::ptrSlotSet(bodySlots[slot], physx_rt::ptrSlotGet(moved));
    *thAt<0x98, unsigned int>(bodySimOfCoreSlot(moved)) = slot;
  }
  f001c_u32 = lastBodyIndex;
}

/* ---- removeFromActiveCompoundBodyList @ 0x0129dbf8 ----
 * 原库: BodySim+0x9c 是它在复合体活动数组 (+0x28 基址 / +0x2c 计数) 里的下标.
 *   先把 +0x9c 作废为 0xfffffffe, 再按"末位元素搬进洞 + 改写被搬元素的 +0x98 + 计数减一"补洞;
 *   下标本来就是末位时只递减计数. 与 removeFromActiveBodyList 的复合体段同构. */
void physx::Sc::Scene::removeFromActiveCompoundBodyList(physx::Sc::BodySim& body)
{
  unsigned int* const compoundSlots =
      static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0028_u32));
  unsigned int* const compoundIndex = thAt<0x9c, unsigned int>(&body);
  const unsigned int compoundSlot = *compoundIndex;
  *compoundIndex = 0xfffffffeu;
  const unsigned int lastCompoundIndex = f002c_u32 - 1u;
  if (compoundSlot != lastCompoundIndex) {
    const unsigned int moved = compoundSlots[lastCompoundIndex];
    physx_rt::ptrSlotSet(compoundSlots[compoundSlot], physx_rt::ptrSlotGet(moved));
    *thAt<0x98, unsigned int>(bodySimOfCoreSlot(moved)) = compoundSlot;
  }
  f002c_u32 = lastCompoundIndex;
}

void physx::Sc::Scene::removeShape(physx::Sc::ShapeSim&, bool)
{
}

void physx::Sc::Scene::removeShapes(physx::Sc::RigidSim&, _cg_tmpl_physx_shdfnd_InlineArray_physx_Sc_ShapeSim_64u_physx_shdfnd_ReflectionAllocator_physx_Sc_ShapeSim, _cg_tmpl_physx_shdfnd_InlineArray_physx_Sc_ShapeCore_const_64u_physx_shdfnd_ReflectionAllocator_physx_Sc_ShapeCore_const, bool)
{
}

void physx::Sc::Scene::removeStatic(physx::Sc::StaticCore&, physx::shdfnd::ShapeCorePtrInlineArray64&, bool)
{
}

void physx::Sc::Scene::reserveTriggerReportBufferSpace(unsigned int, physx::PxTriggerPair*&, physx::Sc::TriggerPairExtraData*&)
{
}

void physx::Sc::Scene::resizeReleasedBodyIDMaps(unsigned int, unsigned int)
{
}

void physx::Sc::Scene::rigidBodyNarrowPhase(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::secondPassNarrowPhase(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::setActiveActors(physx::PxActor**, unsigned int)
{
}

// 原库: ldr r3,[r0,#0x3ec]; add r1,r1,#0x80000000; str r1,[r3,#0x54]; bx lr.
// 存的是浮点位模式异或符号位后的 32 位值 (整型加 0x80000000 与异或符号位恒等).
void physx::Sc::Scene::setBounceThresholdVelocity(float threshold)
{
  unsigned int bits = 0;
  memcpy(&bits, &threshold, sizeof(bits));
  solverContextOf(f03ec_ptr)->mBounceThresholdVelocity = bits ^ 0x80000000u;
}

// 原库: ldr r3,[r0,#0x3dc]; str r1,[r3,#0x78]; bx lr — 写 4 字节指针槽.
// 重建侧走 ptrSlotSet, 64 位真指针登记侧表, 32 位可承载时与原库逐字节一致.
void physx::Sc::Scene::setCCDContactModifyCallback(physx::PxCCDContactModifyCallback* callback)
{
  physx_rt::ptrSlotSet(ccdContextOf(f03dc_u32)->mContactModifyCallback, callback);
}

// 原库: ldr r3,[r0,#0x3dc]; str r1,[r3,#0x134]; bx lr.
void physx::Sc::Scene::setCCDMaxPasses(unsigned int passes)
{
  ccdContextOf(f03dc_u32)->mMaxPasses = passes;
}

// 原库: ldr r3,[r0,#0x3d0]; strb r1,[r3,#0x715]; bx lr.
void physx::Sc::Scene::setContactCache(bool enabled)
{
  contextOf(f03d0_ptr)->mContactCache = static_cast<unsigned char>(enabled ? 1 : 0);
}

void physx::Sc::Scene::setContactModifyCallback(physx::PxContactModifyCallback*)
{
}

void physx::Sc::Scene::setCreateContactReports(bool p0)
{
  reinterpret_cast<physx::PxsContext*>(physx_rt::ptrSlotGet(f03d0_ptr))->setCreateContactStream(p0);
}

void physx::Sc::Scene::setDominanceGroupPair(unsigned char, unsigned char, physx::PxDominanceGroupPair const&)
{
}

void physx::Sc::Scene::setEdgesConnected(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::setFilterShaderData(void const*, unsigned int)
{
}

// 原库: ldr r3,[r0,#0x3ec]; str r1,[r3,#0x70]; bx lr — 枚举按 32 位整型直存.
void physx::Sc::Scene::setFrictionType(physx::PxFrictionType::Enum type)
{
  solverContextOf(f03ec_ptr)->mFrictionType = static_cast<unsigned int>(type);
}

void physx::Sc::Scene::setNbContactDataBlocks(unsigned int)
{
}

// 原库: ldr r3,[r0,#0x3d0]; strb r1,[r3,#0x714]; bx lr — 一个字节.
void physx::Sc::Scene::setPCM(bool pcm)
{
  contextOf(f03d0_ptr)->mPCM = static_cast<unsigned char>(pcm ? 1 : 0);
}

void physx::Sc::Scene::setScratchBlock(void*, unsigned int)
{
}

/* ---- setSimulationEventCallback @ 0x0129e300 ----
 * 原库: 仅当"当前回调为空 + 新回调非空 + 体数组计数非零"时, 遍历体数组 (+0x89c 槽 / +0x8bc 计数),
 *   对每个体经 getSim 落到 BodySim 后把 +0x94 的 0x40 位置 1; 末尾无条件把新回调写进 +0x928 槽. */
void physx::Sc::Scene::setSimulationEventCallback(physx::PxSimulationEventCallback* callback)
{
  if (f0928_ptr == 0 && callback != 0 && f08bc_u32 != 0) {
    unsigned int const* const cores =
        static_cast<unsigned int const*>(physx_rt::ptrSlotGet(f089c_u32));
    for (unsigned int i = 0; i < f08bc_u32; ++i) {
      physx::Sc::BodySim* const sim = bodySimOfCoreSlot(cores[i]);
      *thAt<0x94, unsigned short>(sim) =
          static_cast<unsigned short>(*thAt<0x94, unsigned short>(sim) | 0x40u);
    }
  }
  physx_rt::ptrSlotSet(f0928_ptr, callback);
}

// 原库: ldr r3,[r0,#0x3ec]; str r1,[r3,#0x6c]; bx lr.
void physx::Sc::Scene::setSolverArticBatchSize(unsigned int size)
{
  solverContextOf(f03ec_ptr)->mSolverArticBatchSize = size;
}

// 原库: ldr r3,[r0,#0x3ec]; str r1,[r3,#0x68]; bx lr.
void physx::Sc::Scene::setSolverBatchSize(unsigned int size)
{
  solverContextOf(f03ec_ptr)->mSolverBatchSize = size;
}

// 原库: 6 次 ldr/str, 把形参的 minimum.xyz 与 maximum.xyz 依次搬到 PxsContext+0x468..+0x47c.
void physx::Sc::Scene::setVisualizationCullingBox(physx::PxBounds3 const& bounds)
{
  Bounds3View32& box = contextOf(f03d0_ptr)->mVisualizationCullingBox;
  for (int i = 0; i < 3; ++i)
  {
    box.mMinimum[i] = bounds.mMinimum[i];
    box.mMaximum[i] = bounds.mMaximum[i];
  }
}

void physx::Sc::Scene::setVisualizationParameter(physx::PxVisualizationParameter::Enum p1, float p2)
{
  f0a64_u8 = 1;
  reinterpret_cast<physx::PxsContext*>(contextOf(f03d0_ptr))->setVisualizationParameter(p1, p2);
  if (p1 == physx::PxVisualizationParameter::Enum(0)) {
    f0a60_f32 = p2;
  }
}

void physx::Sc::Scene::shiftOrigin(physx::PxVec3 const&)
{
}

void physx::Sc::Scene::simulate(float, physx::PxBaseTask*)
{
}

void physx::Sc::Scene::solver(physx::PxBaseTask* p0)
{
  reinterpret_cast<physx::PxsContext*>(physx_rt::ptrSlotGet(f03d0_ptr))->swapStreams();
}

void physx::Sc::Scene::startBatchInsertion(physx::Sc::BatchInsertionState&)
{
}

void physx::Sc::Scene::stepSetupCollide(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::stepSetupSolve(physx::PxBaseTask* p0)
{
  kinematicsSetup(p0);
}

void physx::Sc::Scene::swapInActiveBodyList(physx::Sc::BodySim& p1)
{
}

void physx::Sc::Scene::swapInteractionArrayIndices(unsigned int, unsigned int, physx::Sc::InteractionType::Enum)
{
}

void physx::Sc::Scene::syncSceneQueryBounds(physx::Sc::SqBoundsSync&, physx::Sc::SqRefFinder&)
{
}

void physx::Sc::Scene::unblockNarrowPhase(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::unregisterInteraction(physx::Sc::Interaction*)
{
}

void physx::Sc::Scene::unregisterInteractions(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::unregisterMaterialInNP(physx::PxsMaterialCore const&)
{
}

void physx::Sc::Scene::unregisterShapeFromNphase(physx::Sc::ShapeCore const&)
{
}

void physx::Sc::Scene::updateBodiesAndShapes(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::updateCCDMultiPass(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::updateCCDSinglePass(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::updateCCDSinglePassStage2(physx::PxBaseTask* p0)
{
  postBroadPhaseStage2(p0);
}

void physx::Sc::Scene::updateCCDSinglePassStage3(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::updateDynamics(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::updateKinematicCached(physx::PxBaseTask*)
{
}

void physx::Sc::Scene::updateMaterialInNP(physx::PxsMaterialCore const&)
{
}

void physx::Sc::Scene::updateSimulationController(physx::PxBaseTask*)
{
}

// ---- visualizeEndStep @ 0x012a0348
// 原库: ldr r0,[r0,#0xa60]; mov r1,#0; bl __aeabi_fcmpeq; cmp r0,#0; beq -> getRenderBuffer.
// 即 +0xa60 的 float 与 +0.0 相等时返回 1, 否则返回 getRenderBuffer() (PxsContext+0xd4 地址).
int physx::Sc::Scene::visualizeEndStep()
{
  if (f0a60_f32 == 0.0f)
  {
    return 1;
  }
  return getRenderBuffer();
}

void physx::Sc::Scene::visualizeStartStep()
{
}

static_assert(sizeof(physx::Sc::physx_Sc_Scene_layout32) == 4744, "sizeof mismatch for physx::Sc::Scene");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f00a3_u8) == 163, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f00ec_u8) == 236, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f011f_u8) == 287, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0184_ptr) == 388, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f01cd_u8) == 461, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0216_u8) == 534, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f023a_u8) == 570, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0298_u32) == 664, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f02a8_ptr) == 680, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03b4_u32) == 948, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03b8_u32) == 952, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03bc_u32) == 956, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03c0_u32) == 960, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03c4_u32) == 964, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03c8_u32) == 968, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03cc_ptr) == 972, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03d0_ptr) == 976, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03d4_u32) == 980, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03d8_ptr) == 984, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03dc_u32) == 988, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03e0_u32) == 992, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03e4_u32) == 996, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03e8_u32) == 1000, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03ec_ptr) == 1004, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03f0_ptr) == 1008, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03f4_ptr) == 1012, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03f8_ptr) == 1016, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f03fc_u32) == 1020, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0400_u32) == 1024, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0404_u32) == 1028, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0408_u32) == 1032, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f040c_u32) == 1036, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0410_u32) == 1040, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0414_u32) == 1044, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0418_u32) == 1048, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f041c_u32) == 1052, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0424_u32) == 1060, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0428_u32) == 1064, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f042c_u32) == 1068, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0430_u32) == 1072, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0434_u32) == 1076, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0438_f32) == 1080, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f043c_u32) == 1084, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0440_u32) == 1088, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0444_u32) == 1092, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0448_u32) == 1096, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f044c_u32) == 1100, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0450_u32) == 1104, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0454_ptr) == 1108, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0458_u32) == 1112, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f045c_u32) == 1116, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0460_u32) == 1120, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0464_u32) == 1124, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0468_u32) == 1128, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f046c_u32) == 1132, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0470_u32) == 1136, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0474_ptr) == 1140, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0478_ptr) == 1144, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f047c_u8) == 1148, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0480_u32) == 1152, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0484_u32) == 1156, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0488_u32) == 1160, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f048c_u32) == 1164, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0490_u32) == 1168, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0494_u32) == 1172, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0498_u32) == 1176, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f049c_u32) == 1180, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04a0_u32) == 1184, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04a4_u32) == 1188, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04a8_ptr) == 1192, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04ac_u32) == 1196, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04b0_u32) == 1200, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04b4_u32) == 1204, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04b8_u32) == 1208, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04bc_ptr) == 1212, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04c0_u32) == 1216, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04c4_u32) == 1220, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04c8_u32) == 1224, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04cc_u32) == 1228, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04d0_u32) == 1232, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04d4_u32) == 1236, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04d8_u32) == 1240, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04dc_u32) == 1244, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04e0_u32) == 1248, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04e4_u32) == 1252, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04e8_u32) == 1256, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04ec_u32) == 1260, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04f0_u32) == 1264, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04f4_u32) == 1268, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04f8_u32) == 1272, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f04fc_u32) == 1276, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0500_u32) == 1280, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0504_u32) == 1284, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0508_u32) == 1288, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0614_u32) == 1556, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0618_u32) == 1560, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f061c_u32) == 1564, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0620_u32) == 1568, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0624_u32) == 1572, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0628_u32) == 1576, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f062c_ptr) == 1580, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0738_u32) == 1848, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f073c_u32) == 1852, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0740_u32) == 1856, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0744_u32) == 1860, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0748_u32) == 1864, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f074c_u32) == 1868, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0750_ptr) == 1872, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f085c_u32) == 2140, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0860_u32) == 2144, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0864_u32) == 2148, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0868_u32) == 2152, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f086c_u32) == 2156, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0870_u32) == 2160, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0874_ptr) == 2164, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0878_ptr) == 2168, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f087c_u32) == 2172, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0880_u32) == 2176, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0884_u32) == 2180, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0888_u32) == 2184, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f088c_u32) == 2188, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0890_u32) == 2192, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0894_u32) == 2196, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0898_u32) == 2200, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f089c_u32) == 2204, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08a0_u32) == 2208, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08a4_ptr) == 2212, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08a8_u32) == 2216, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08ac_u32) == 2220, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08b0_u32) == 2224, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08b4_u32) == 2228, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08b8_u32) == 2232, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08bc_u32) == 2236, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08c0_u32) == 2240, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08c4_u32) == 2244, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08c8_u32) == 2248, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08cc_ptr) == 2252, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08d0_u32) == 2256, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08d4_u32) == 2260, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08d8_u32) == 2264, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08dc_u32) == 2268, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08e0_u32) == 2272, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08e4_u32) == 2276, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08e8_u8) == 2280, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08e9_u8) == 2281, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08ea_u8) == 2282, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08ec_u32) == 2284, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08f0_u32) == 2288, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08f4_u32) == 2292, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08f8_u32) == 2296, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f08fc_u32) == 2300, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0900_u32) == 2304, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0904_u32) == 2308, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0908_u32) == 2312, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f090c_u32) == 2316, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0910_u32) == 2320, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0914_u32) == 2324, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0918_u32) == 2328, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f091c_u32) == 2332, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0920_u32) == 2336, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0924_u32) == 2340, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0928_ptr) == 2344, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f092c_ptr) == 2348, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0930_u32) == 2352, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0934_u32) == 2356, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0938_u32) == 2360, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f093c_u32) == 2364, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0940_u32) == 2368, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0944_u32) == 2372, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0948_u32) == 2376, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f094c_ptr) == 2380, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0950_ptr) == 2384, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0954_ptr) == 2388, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0958_ptr) == 2392, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f095c_u32) == 2396, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0960_u32) == 2400, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0964_u32) == 2404, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0968_u32) == 2408, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f096c_u32) == 2412, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0970_u32) == 2416, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0974_u32) == 2420, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0978_u32) == 2424, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f097c_u32) == 2428, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0980_u32) == 2432, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0984_u32) == 2436, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f098c_ptr) == 2444, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0990_u32) == 2448, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0998_u32) == 2456, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f099c_u32) == 2460, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09a0_u32) == 2464, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09a4_u32) == 2468, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09a8_u32) == 2472, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09ac_u32) == 2476, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09b0_u32) == 2480, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09b4_u32) == 2484, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09b8_u32) == 2488, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09bc_u32) == 2492, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09c0_u32) == 2496, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09c4_u32) == 2500, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09c8_ptr) == 2504, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09cc_u32) == 2508, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09d0_u32) == 2512, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09d4_ptr) == 2516, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f09d8_u32) == 2520, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0a60_f32) == 2656, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0a64_u8) == 2660, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0a68_u32) == 2664, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0a6c_u32) == 2668, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0a70_u32) == 2672, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0a74_u32) == 2676, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0a90_u32) == 2704, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0a94_u32) == 2708, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0a98_u32) == 2712, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0aa0_u32) == 2720, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0aa4_u32) == 2724, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0aa8_ptr) == 2728, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0aac_u32) == 2732, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ab0_u32) == 2736, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ab4_u32) == 2740, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ab8_u32) == 2744, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ac0_u32) == 2752, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ad0_u32) == 2768, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0af0_u32) == 2800, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0af4_u32) == 2804, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0af8_u32) == 2808, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b1c_u8) == 2844, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b20_u32) == 2848, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b24_u32) == 2852, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b28_u32) == 2856, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b38_u32) == 2872, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b58_u32) == 2904, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b5c_u32) == 2908, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b60_u32) == 2912, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b84_u8) == 2948, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b88_u32) == 2952, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b8c_u32) == 2956, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b90_u32) == 2960, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b98_u32) == 2968, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0b9c_u32) == 2972, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ba0_ptr) == 2976, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ba4_u32) == 2980, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ba8_u32) == 2984, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bac_u32) == 2988, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bb0_u32) == 2992, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bb8_ptr) == 3000, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bbc_u32) == 3004, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bc0_u32) == 3008, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bc4_u32) == 3012, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bc8_u32) == 3016, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bcc_u32) == 3020, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bd0_u32) == 3024, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bd4_u32) == 3028, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bd8_u32) == 3032, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bdc_ptr) == 3036, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0be0_u32) == 3040, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0be4_u32) == 3044, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0be8_ptr) == 3048, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bec_u32) == 3052, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bf0_u32) == 3056, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bf4_ptr) == 3060, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bf8_u32) == 3064, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0bfc_u32) == 3068, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c08_u32) == 3080, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c10_u32) == 3088, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c14_u32) == 3092, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c18_ptr) == 3096, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c1c_u32) == 3100, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c20_u32) == 3104, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c24_u32) == 3108, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c28_u32) == 3112, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c30_u32) == 3120, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c38_u32) == 3128, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c3c_u32) == 3132, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c40_ptr) == 3136, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c44_ptr) == 3140, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c48_u32) == 3144, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c4c_u32) == 3148, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c50_u32) == 3152, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c58_u32) == 3160, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c60_u32) == 3168, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c64_u32) == 3172, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c68_ptr) == 3176, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c6c_u32) == 3180, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c70_u32) == 3184, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c74_u32) == 3188, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c78_u32) == 3192, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c80_u32) == 3200, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c88_u32) == 3208, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c8c_u32) == 3212, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c90_ptr) == 3216, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c94_u32) == 3220, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c98_u32) == 3224, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0c9c_u32) == 3228, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ca0_u32) == 3232, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ca8_u32) == 3240, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cb0_u32) == 3248, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cb4_u32) == 3252, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cb8_ptr) == 3256, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cbc_u32) == 3260, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cc0_u32) == 3264, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cc4_u32) == 3268, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cc8_u32) == 3272, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cd0_u32) == 3280, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cd8_u32) == 3288, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cdc_u32) == 3292, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ce0_ptr) == 3296, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ce4_u32) == 3300, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ce8_u32) == 3304, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cec_u32) == 3308, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cf0_u32) == 3312, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0cf8_u32) == 3320, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d00_u32) == 3328, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d04_u32) == 3332, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d08_ptr) == 3336, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d0c_u32) == 3340, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d10_u32) == 3344, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d14_u32) == 3348, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d18_u32) == 3352, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d20_u32) == 3360, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d28_u32) == 3368, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d2c_u32) == 3372, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d30_ptr) == 3376, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d34_u32) == 3380, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d38_u32) == 3384, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d3c_u32) == 3388, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d40_u32) == 3392, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d48_u32) == 3400, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d50_u32) == 3408, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d54_u32) == 3412, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d58_ptr) == 3416, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d5c_u32) == 3420, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d60_u32) == 3424, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d64_u32) == 3428, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d68_u32) == 3432, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d70_u32) == 3440, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d78_u32) == 3448, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d7c_u32) == 3452, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d80_ptr) == 3456, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d84_ptr) == 3460, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d88_u32) == 3464, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d8c_u32) == 3468, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d90_u32) == 3472, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0d98_u32) == 3480, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0da0_u32) == 3488, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0da4_u32) == 3492, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0da8_ptr) == 3496, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0dac_ptr) == 3500, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0db0_u32) == 3504, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0db4_u32) == 3508, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0db8_u32) == 3512, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0dc0_u32) == 3520, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0dc8_u32) == 3528, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0dcc_u32) == 3532, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0dd0_ptr) == 3536, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0dd4_u32) == 3540, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0dd8_u32) == 3544, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ddc_u32) == 3548, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0de0_u32) == 3552, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0de8_u32) == 3560, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0df0_u32) == 3568, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0df4_u32) == 3572, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0df8_ptr) == 3576, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0dfc_ptr) == 3580, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e00_u32) == 3584, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e04_u32) == 3588, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e08_u32) == 3592, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e10_u32) == 3600, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e18_u32) == 3608, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e1c_u32) == 3612, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e20_ptr) == 3616, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e24_ptr) == 3620, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e28_u32) == 3624, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e2c_u32) == 3628, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e30_u32) == 3632, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e38_u32) == 3640, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e40_u32) == 3648, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e44_u32) == 3652, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e48_ptr) == 3656, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e4c_ptr) == 3660, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e50_u32) == 3664, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e54_u32) == 3668, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e58_u32) == 3672, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e60_u32) == 3680, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e68_u32) == 3688, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e6c_u32) == 3692, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e70_u32) == 3696, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e74_u32) == 3700, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e78_u32) == 3704, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e7c_u32) == 3708, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e80_u32) == 3712, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e88_u32) == 3720, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e90_u32) == 3728, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e94_u32) == 3732, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e98_ptr) == 3736, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0e9c_u32) == 3740, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ea0_u32) == 3744, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ea4_u32) == 3748, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ea8_u32) == 3752, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0eb0_u32) == 3760, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0eb8_u32) == 3768, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ebc_u32) == 3772, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ec0_ptr) == 3776, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ec4_u32) == 3780, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ec8_u32) == 3784, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ecc_u32) == 3788, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ed0_u32) == 3792, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ed8_u32) == 3800, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ee0_u32) == 3808, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ee4_u32) == 3812, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ee8_ptr) == 3816, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0eec_u32) == 3820, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ef0_u32) == 3824, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ef4_u32) == 3828, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ef8_u32) == 3832, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f00_u32) == 3840, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f08_u32) == 3848, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f0c_u32) == 3852, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f10_ptr) == 3856, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f14_ptr) == 3860, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f18_u32) == 3864, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f1c_u32) == 3868, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f20_u32) == 3872, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f28_u32) == 3880, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f30_u32) == 3888, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f34_u32) == 3892, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f38_ptr) == 3896, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f3c_u32) == 3900, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f40_u32) == 3904, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f44_u32) == 3908, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f48_u32) == 3912, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f50_u32) == 3920, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f58_u32) == 3928, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f5c_u32) == 3932, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f60_ptr) == 3936, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f64_u32) == 3940, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f68_u32) == 3944, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f6c_u32) == 3948, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f70_u32) == 3952, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f78_u32) == 3960, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f80_u32) == 3968, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f84_u32) == 3972, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f88_ptr) == 3976, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f8c_ptr) == 3980, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f90_u32) == 3984, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f94_u32) == 3988, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0f98_u32) == 3992, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fa0_u32) == 4000, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fa8_u32) == 4008, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fac_u32) == 4012, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fb0_ptr) == 4016, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fb4_ptr) == 4020, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fb8_u32) == 4024, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fbc_u32) == 4028, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fc0_u32) == 4032, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fc8_u32) == 4040, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fd0_u32) == 4048, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fd4_u32) == 4052, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fd8_ptr) == 4056, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fdc_u32) == 4060, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fe0_u32) == 4064, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fe4_u32) == 4068, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0fe8_u32) == 4072, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ff0_u32) == 4080, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ff8_u32) == 4088, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0ffc_u32) == 4092, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1000_ptr) == 4096, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1004_u32) == 4100, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1008_u32) == 4104, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f100c_u32) == 4108, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1010_u32) == 4112, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1018_u32) == 4120, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1020_u32) == 4128, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1024_u32) == 4132, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1028_ptr) == 4136, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f102c_u32) == 4140, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1030_u32) == 4144, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1034_u32) == 4148, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1038_u32) == 4152, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1040_u32) == 4160, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1050_u32) == 4176, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1070_u32) == 4208, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1074_u32) == 4212, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1078_u32) == 4216, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f109c_u8) == 4252, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10a0_u32) == 4256, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10a4_u32) == 4260, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10a8_u32) == 4264, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10b0_u32) == 4272, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10b4_u32) == 4276, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10b8_ptr) == 4280, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10bc_ptr) == 4284, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10c0_u32) == 4288, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10c4_u32) == 4292, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10c8_u32) == 4296, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10d0_u32) == 4304, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10d8_u32) == 4312, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10dc_u32) == 4316, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10e0_ptr) == 4320, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10e4_ptr) == 4324, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10e8_u32) == 4328, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10ec_u32) == 4332, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10f0_u32) == 4336, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f10f8_u32) == 4344, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1100_u32) == 4352, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1104_u32) == 4356, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1108_ptr) == 4360, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f110c_ptr) == 4364, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1110_u32) == 4368, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1114_u32) == 4372, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1118_u32) == 4376, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1120_u32) == 4384, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1128_u32) == 4392, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f112c_u32) == 4396, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1130_ptr) == 4400, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1134_ptr) == 4404, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1138_u32) == 4408, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f113c_u32) == 4412, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1140_u32) == 4416, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1148_u32) == 4424, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1150_u32) == 4432, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1154_u32) == 4436, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1158_ptr) == 4440, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f115c_ptr) == 4444, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1160_u32) == 4448, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1164_u32) == 4452, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1168_u32) == 4456, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1170_u32) == 4464, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1178_u32) == 4472, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f117c_u32) == 4476, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1180_ptr) == 4480, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1184_u32) == 4484, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1188_u32) == 4488, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f118c_u32) == 4492, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1190_u32) == 4496, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1198_u32) == 4504, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11a0_u32) == 4512, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11a4_u32) == 4516, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11a8_ptr) == 4520, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11ac_ptr) == 4524, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11b0_u32) == 4528, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11b4_u32) == 4532, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11b8_u32) == 4536, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11c0_u32) == 4544, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11c8_u32) == 4552, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11cc_u32) == 4556, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11d0_ptr) == 4560, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11d4_ptr) == 4564, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11d8_u32) == 4568, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11dc_u32) == 4572, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11e0_u32) == 4576, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11e8_u32) == 4584, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11ec_u32) == 4588, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11f0_u32) == 4592, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11f4_u32) == 4596, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11f8_u32) == 4600, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f11fc_u32) == 4604, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1200_u32) == 4608, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1204_ptr) == 4612, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1208_u32) == 4616, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f120c_u8) == 4620, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f120d_u8) == 4621, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1210_u32) == 4624, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1214_u32) == 4628, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1218_u32) == 4632, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f121c_u32) == 4636, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1220_u32) == 4640, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1224_u32) == 4644, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1228_u32) == 4648, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f122c_u32) == 4652, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1230_u32) == 4656, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1234_u32) == 4660, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1238_u32) == 4664, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f123c_u32) == 4668, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1240_u32) == 4672, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1244_u32) == 4676, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1248_u32) == 4680, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f124c_u32) == 4684, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1250_u32) == 4688, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1254_u32) == 4692, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1258_u32) == 4696, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f125c_u32) == 4700, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1260_u32) == 4704, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1264_ptr) == 4708, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1268_u32) == 4712, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f126c_u32) == 4716, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1270_u32) == 4720, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1274_ptr) == 4724, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1278_u32) == 4728, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1280_ptr) == 4736, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f1284_u32) == 4740, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::Sc::physx_Sc_Scene_layout32, f0000_ptr) == 0, "offset mismatch");
