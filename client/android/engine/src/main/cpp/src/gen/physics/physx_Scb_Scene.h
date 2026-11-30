/* Scb::Scene: 依据 temp/trials/decompile-all/out/physx__Scb__Scene.c (38 个函数块, 原库
 * 42 个符号) 与逐函数汇编访问点重写. 目标仍是原库 ARM32 的 32 位镜像 (指针字段一律
 * 4 字节指针槽, 见 physx_ptr_slot.h), 布局证据逐条注明.
 *
 *   +0x0000 四个未展开槽: 构造不写, 本类没有任何函数读, 由 NpScene 侧前置
 *   +0x0010 Sc::Scene mScScene (0x1290 字节; 0x10+0x1290 = 0x12a0 正好接上材料事件表,
 *           原先写 0x12a0 会让 0x12a0 之后的整段尾偏移 0x10, 见下方字段注释)
 *       依据: ctor 第一条语句是 Sc::Scene::Scene(this+0x10); release() 把 this+0x10 交给
 *       Sc::Scene::release; addConstraint / removeBody / setSolverBatchSize 等一律传 this+0x10.
 *       且 Sc::Scene 首成员是 PxsMaterialManager (mMaterials@+0x00, mNbMaterials@+0x04),
 *       与 updateLowLevelMaterial 里的 *(u32*)(this+0x10) / *(u32*)(this+0x14) 一致.
 *       这里不用 Sc::Scene 具名成员: physx_Sc_Scene.h 现在只声明到 0x1288, 而按 ctor 的
 *       写点它必须占满 0x10..0x12b0. 为不改动别的批次的类, 本类按字节跨度持有并给出
 *       scScene()/scWord() 两个取址器, 具体槽位在 .cpp 里逐处注明.
 *   +0x12a0 Ps::Array<MaterialEvent> mMaterialEvents  { data, size@0x12a4, capacity@0x12a8 }
 *   +0x12ac shdfnd::Mutex mMatEventsLock 的 mImpl 指针槽
 *   +0x12b0 U8  构造置 0, 无访问点
 *   +0x12b1 U8  mSyncActive  同步进行中 (Base::destroy / addBroadPhaseRegion / 各 add/remove)
 *   +0x12b4 Cm::FlushPool mStreamPool  (getStream 九支全部从这里分配; 0x1c 字节)
 *   +0x12d0 ObjectTracker mShapeTracker            (类型 1/2)
 *   +0x12f8 Ps::Array<PxU16> mSharedMaterialIndices (Shape::getMaterials/syncState 共用索引区)
 *   +0x1304 Ps::Array<Shape*> mResetFilteringShapes (RigidObject::resetFiltering 溢出区)
 *   +0x1310 Ps::Array<Base*> mAggregateActorSlots   (Aggregate::addActor/removeActor 槽区)
 *   +0x131c ObjectTracker mRigidStaticTracker       (类型 5)
 *   +0x1344 ObjectTracker mBodyTracker              (类型 3/4)
 *   +0x136c ObjectTracker mConstraintTracker        (类型 6)
 *   +0x1394 ObjectTracker mArticulationTracker      (类型 7)
 *   +0x13bc ObjectTracker mArticulationJointTracker (类型 8)
 *   +0x13e4 ObjectTracker mAggregateTracker         (类型 9)
 *   +0x140c U32 从 PxSceneDesc+0xb0 拷来 (maxNbContactDataBlocks)
 *   +0x1410 PxReal mVisualizationParams[24]
 *   +0x1470 U8 mVisualizationParamsChanged[24]
 *   +0x1488 PxBounds3 mVisualizationCullingBox
 *   +0x149c U32 未展开 (支配组表前的单槽)
 *   +0x14a0 U32 mDominancePairs[31]        syncState bit3 清零点 (memset 0x7c)
 *   +0x151c U32 未展开 (两张支配组表之间的单槽)
 *   +0x1520 U32 mDominancePairsRotated[31]
 *   +0x159c 三字向量, syncState bit0 拷进 Sc::Scene+0x41c
 *   +0x15a8 PxReal mBounceThresholdVelocity (bit1)
 *   +0x15ac U32 (bit2, 拷进 Sc::Scene+0x938)
 *   +0x15b0 U32 mSolverBatchSize (bit4)
 *   +0x15b4 U32 mSolverArticulationBatchSize (bit7)
 *   +0x15b8 U32 mNbClientsToCreate
 *   +0x15bc U32 mClientDirtyFlags
 *   +0x15c0 类尾 (ctor 最后写点 +0x15bc, 由此定下下界)
 *
 * 流结构 (getStream 的 9 支): 类型标签是 mCtrlFlags 的 bit24..27, 取值由三处独立证据钉死:
 *   getStream 的 9 支分配尺寸 / scheduleForUpdate 的 9 支选跟踪器 / NpDestroy 的 9 支选池.
 *   1,2 形状 (0x80)  3,4 刚体 (0x110)  5 静态 (0x80)  6 约束 (0x18)
 *   7 关节化 (0x1c)  8 关节化关节 (0x178)  9 聚合 (0x10)
 */
#ifndef CODEGEN_PHYSX_SCB_SCENE_H
#define CODEGEN_PHYSX_SCB_SCENE_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_Cm_FlushPool.h"
#include "gen/physics/physx_Scb_ObjectTracker.h"

namespace physx {
namespace Sc {
class Scene;
}

namespace Scb {

class Aggregate;
class Articulation;
class ArticulationJoint;
class Base;
class Body;
class Constraint;
class ObjectTracker;
class RigidObject;
class RigidStatic;
class Shape;

// ---- ScbType 取值 (physx::ScbType::Enum 在 gen/types.h 里只有一个占位枚举元, 无法补枚举量,
//      这里按同名常量给出; 数值来自上面三处证据, 不是猜的) ----
namespace StreamType {
const physx::ScbType::Enum eSHAPE = static_cast<physx::ScbType::Enum>(1);
const physx::ScbType::Enum eSHAPE_ALT = static_cast<physx::ScbType::Enum>(2);
const physx::ScbType::Enum eBODY = static_cast<physx::ScbType::Enum>(3);
const physx::ScbType::Enum eBODY_ALT = static_cast<physx::ScbType::Enum>(4);
const physx::ScbType::Enum eRIGID_STATIC = static_cast<physx::ScbType::Enum>(5);
const physx::ScbType::Enum eCONSTRAINT = static_cast<physx::ScbType::Enum>(6);
const physx::ScbType::Enum eARTICULATION = static_cast<physx::ScbType::Enum>(7);
const physx::ScbType::Enum eARTICULATION_JOINT = static_cast<physx::ScbType::Enum>(8);
const physx::ScbType::Enum eAGGREGATE = static_cast<physx::ScbType::Enum>(9);
}

// ---- 32 位镜像里的 Ps::Array<T, InlineAllocator<NBytes>> ----
// PhysX 的 Array 以 Allocator 为基类, 所以内联缓冲在最前, 之后才是 data/size/capacity.
// 元素 4 字节时 NB=16 (4 项), 元素 8 字节时 NB=32 (4 项).
struct ShapePtrArray4
{
  unsigned int mInline[4];    // +0x00 内联缓冲 (4 个指针槽)
  unsigned char mInlineUsed;  // +0x10
  unsigned char mUnk0011[3];  // +0x11
  unsigned int mData;         // +0x14 指针槽
  unsigned int mSize;         // +0x18
  unsigned int mCapacity;     // +0x1c bit31 = 不持有
};

// 待摘除的形状: { 形状, 标志 } , 8 字节 (InlineAllocator<32u> 正好 4 项)
struct RemovedShape
{
  unsigned int mShape;  // +0x00 Scb::Shape* 的 4 字节指针槽
  unsigned int mFlags;  // +0x04 bit0 = NpShapeDecRefCount 之后才回收
};

struct RemovedShapeArray4
{
  RemovedShape mInline[4];    // +0x00 内联缓冲
  unsigned char mInlineUsed;  // +0x20
  unsigned char mUnk0021[3];  // +0x21
  unsigned int mData;         // +0x24 指针槽
  unsigned int mSize;         // +0x28
  unsigned int mCapacity;     // +0x2c bit31 = 不持有
};

// ---- 类型 5: 静态刚体流 (0x80), 也是刚体流的前缀 ----
// 证据: getStream case 5 的置零/置值点 + RigidObject::syncState/resetFiltering/onShapeDetach
// 对 +0x18/+0x1c/+0x48/+0x4c/+0x54/+0x58 的读写.
struct RigidObjectStream
{
  unsigned char mFlags;                      // +0x000 ActorFlags 待下发
  unsigned char mDominanceGroup;             // +0x001
  unsigned char mUnk0002[2];                 // +0x002
  ShapePtrArray4 mShapesToAdd;               // +0x004 (0x20 字节)
  RemovedShapeArray4 mShapesToRemove;        // +0x024 (0x30 字节)
  unsigned int mResetFilteringIndex;         // +0x054 共享索引区里的起始下标
  unsigned int mNbResetFiltering;            // +0x058 待重置形状数
  unsigned char mUnk005c[0x24];              // +0x05c..0x07f 刚体流未用, 留给 BodyStream
};

// ---- 类型 3/4: 刚体流 (0x110) ----
// getStream case 3/4 = case 5 的全部初值 + 额外三处 (0xb8 字节 / 0x10c 字节 / 0xdc..0x108 清 0).
// 0x80..0x10f 的语义等 Scb::Body::syncState 批次展开, 这里只把 getStream 写到的槽具名.
struct BodyStream : RigidObjectStream
{
  unsigned char mUnk0080[0x38];   // +0x080..0x0b7
  unsigned char mFlag00b8;        // +0x0b8 构造清 0
  unsigned char mUnk00b9[0x23];   // +0x0b9..0x0db
  unsigned int mUnk00dc[12];      // +0x0dc..0x10b 构造清 0
  unsigned char mFlag10c;         // +0x10c 构造清 0
  unsigned char mUnk010d[3];      // +0x10d..0x10f
};

// ---- 类型 1/2: 形状流 (0x80) ----
// 证据: getStream case 1/2 的清零/置值点 + Shape::syncState 的逐位分派 + Shape::getMaterials.
struct ShapeStream
{
  unsigned int mLocalPose[7];            // +0x000 PxTransform (quat 4 字 + pos 3 字)
  unsigned int mSimulationFilterData[4];  // +0x01c PxFilterData
  float mContactOffset;                  // +0x02c
  float mRestOffset;                     // +0x030
  unsigned char mShapeFlags;             // +0x034
  unsigned char mUnk0035[3];             // +0x035
  float mTorsionalPatchRadius;           // +0x038
  float mMinTorsionalPatchRadius;        // +0x03c
  unsigned int mGeometry[0x0f];          // +0x040 Gu::GeometryUnion (0x3c 字节)
  unsigned short mMaterialIndex0;        // +0x078 单材质时的索引 (与几何体尾部重叠)
  unsigned short mNbMaterialIndices;     // +0x07c
};

// ---- 类型 6: 约束流 (0x18) ----
// 证据: getStream case 6 的清零点 + Constraint::syncState / Constraint::setBodies.
struct ConstraintStream
{
  unsigned int mBody0;              // +0x000 Sc::RigidCore* 的 4 字节指针槽
  unsigned int mBody1;              // +0x004
  float mBreakForceLinear;          // +0x008
  float mBreakForceAngular;         // +0x00c
  unsigned int mFlags;              // +0x010
  float mMinResponseThreshold;      // +0x014
};

// ---- 类型 7: 关节化流 (0x1c) ----
// getStream case 7 不做任何初始化 (直接 bump 分配), 结构视图已由 physx_Scb_Articulation.cpp
// 内的局部视图给出, 这里不重复声明, 避免与非限定名查找冲突.

// ---- 类型 9: 聚合流 (0x10) ----
// 证据: getStream case 9 的四个初值 (-1/0/-1/0) 与 Aggregate::addActor/removeActor/syncState.
struct AggregateStream
{
  unsigned int mAddSlot;     // +0x000 共享槽区里已占用的起始下标 (-1 = 未占用)
  unsigned int mNbAdded;     // +0x004
  unsigned int mRemoveSlot;  // +0x008
  unsigned int mNbRemoved;   // +0x00c
};

class Scene
{
public:
  Scene();
  Scene(physx::PxSceneDesc const&, unsigned long long);
  ~Scene();
  // ---- non-virtual member functions ----
  void addActor(physx::Scb::Body&, bool, physx::PxBounds3*, physx::Gu::BVHStructure const*);  // 0x011e833c
  void addActor(physx::Scb::RigidStatic&, bool, physx::PxBounds3*, physx::Gu::BVHStructure const*);  // 0x011e809c
  void addAggregate(physx::Scb::Aggregate&);  // 0x011e8048
  void addArticulation(physx::Scb::Articulation&);  // 0x011e7f54
  void addArticulationJoint(physx::Scb::ArticulationJoint&);  // 0x011e7fcc
  void addBroadPhaseRegion(physx::PxBroadPhaseRegion const&, bool);  // 0x011e3594
  void addConstraint(physx::Scb::Constraint&);  // 0x011e7e8c
  void addMaterial(physx::Sc::MaterialCore const&);  // 0x011e5014
  void addRigidNoSim(physx::Scb::Body&, physx::Scb::ObjectTracker&, physx::Gu::BVHStructure const*);  // 0x011e7d24
  void addRigidNoSim(physx::Scb::RigidStatic&, physx::Scb::ObjectTracker&, physx::Gu::BVHStructure const*);  // 0x011e7bc4
  undefined4 getBroadPhaseCaps(physx::PxBroadPhaseCaps&) const;  // 0x011e357c
  undefined4 getBroadPhaseRegions(physx::PxBroadPhaseRegionInfo*, unsigned int, unsigned int) const;  // 0x011e358c
  undefined4 getBroadPhaseType() const;  // 0x011e3574
  undefined4 getNbBroadPhaseRegions() const;  // 0x011e3584
  int getPxScene();  // 0x011e2fe8
  undefined4 * getStream(physx::ScbType::Enum);  // 0x011e39cc
  void processPendingRemove();  // 0x011e7228
  // 原库这两个是成员模板: processRemoves<RigidStatic,false,true> @0x011e3648 /
  // processRemoves<Body,true,true> @0x011e6f6c; processUserUpdates<Constraint> @0x011e45e8 /
  // <RigidStatic> @0x011e5aac / <Body> @0x011e68f8. 这里按模板声明, 在 .cpp 里显式实例化,
  // 五个 mangled 名与原库逐一对应.
  template <class T, bool SIM, bool WHOLE>
  void processRemoves(physx::Scb::ObjectTracker&);
  template <class T>
  void processUserUpdates(physx::Scb::ObjectTracker&);
  void release();  // 0x011e2eec
  void removeActor(physx::Scb::Body&, bool, bool);  // 0x011e9148
  void removeActor(physx::Scb::RigidStatic&, bool, bool);  // 0x011e8908
  void removeAggregate(physx::Scb::Aggregate&);  // 0x011e8ee8
  void removeArticulation(physx::Scb::Articulation&);  // 0x011e8e28
  void removeArticulationJoint(physx::Scb::ArticulationJoint&);  // 0x011e8ea0
  undefined4 removeBroadPhaseRegion(unsigned int);  // 0x011e35ec
  void removeConstraint(physx::Scb::Constraint&);  // 0x011e8de0
  void removeMaterial(physx::Sc::MaterialCore const&);  // 0x011e513c
  void removeRigidNoSim(physx::Scb::Body&, physx::Scb::ObjectTracker&);  // 0x011e8c30
  void removeRigidNoSim(physx::Scb::RigidStatic&, physx::Scb::ObjectTracker&);  // 0x011e8760
  void scheduleForUpdate(physx::Scb::Base&);  // 0x011e8f54
  void shiftOrigin(physx::PxVec3 const&);  // 0x011e356c
  void switchRigidFromNoSim(physx::Scb::RigidObject&, bool);  // 0x011e31b0
  void switchRigidToNoSim(physx::Scb::RigidObject&, bool);  // 0x011e30a4
  void syncEntireScene();  // 0x011e6b18
  void syncState();  // 0x011e32b4
  void syncWriteThroughProperties();  // 0x011e47e4
  void updateLowLevelMaterial(physx::NpMaterial**);  // 0x011e76f0
  void updateMaterial(physx::Sc::MaterialCore const&);  // 0x011e50a8

  // ---- 取址器 ----
  physx::Sc::Scene& scScene() { return *reinterpret_cast<physx::Sc::Scene*>(mScScene); }
  physx::Sc::Scene const& scScene() const { return *reinterpret_cast<physx::Sc::Scene const*>(mScScene); }
  // Sc::Scene 内的 32 位槽 (偏移相对 Sc::Scene 起点), 用途见 .cpp 各调用点注释.
  unsigned int & scWord(unsigned int byteOff) { return reinterpret_cast<unsigned int*>(mScScene)[byteOff >> 2]; }
  unsigned int scWord(unsigned int byteOff) const { return reinterpret_cast<unsigned int const*>(mScScene)[byteOff >> 2]; }

  // ---- fields ----
  unsigned int mUnk0000;                    // +0x0000
  unsigned int mUnk0004;                    // +0x0004
  unsigned int mUnk0008;                    // +0x0008
  unsigned int mUnk000c;                    // +0x000c
  // +0x0010 Sc::Scene 内嵌子对象. 0x1290 是逐槽证据算出的跨度: addMaterial 的
  // data/size/capacity/lock 分别在 +0x12a0/+0x12a4/+0x12a8/+0x12ac (汇编
  // ldr [r4,#0x2a0] / [r4,#0x2a4] / [r4,#0x2a8] / [r4,#0x2ac], r4 = this+0x1000),
  // 而 mSyncActive 在 +0x12b1 (各 add/remove 的 ldrb [rX,#0x2b1]). 原先写 0x12a0 会让
  // 从材料事件表起的整个尾段整体后移 0x10, 与上面逐个证据冲突.
  alignas(16) unsigned char mScScene[0x1290];
  unsigned int mMaterialEventsData;         // +0x12a0 Ps::Array<MaterialEvent> data (指针槽)
  unsigned int mMaterialEventsSize;         // +0x12a4
  unsigned int mMaterialEventsCapacity;     // +0x12a8 bit31 = 不持有
  unsigned int mMatEventsLock;              // +0x12ac shdfnd::Mutex 的 mImpl 指针槽
  unsigned char mUnk12b0;                   // +0x12b0
  unsigned char mSyncActive;                // +0x12b1
  unsigned char mUnk12b2[2];                // +0x12b2
  physx::Cm::FlushPool mStreamPool;         // +0x12b4
  ObjectTracker mShapeTracker;              // +0x12d0
  unsigned int mSharedMaterialIndicesData;  // +0x12f8 Ps::Array<PxU16> data
  unsigned int mSharedMaterialIndicesSize;  // +0x12fc
  unsigned int mSharedMaterialIndicesCap;   // +0x1300 bit31 = 不持有
  unsigned int mResetFilteringShapesData;   // +0x1304 Ps::Array<Shape*> data
  unsigned int mResetFilteringShapesSize;   // +0x1308
  unsigned int mResetFilteringShapesCap;    // +0x130c
  unsigned int mAggregateActorSlotsData;    // +0x1310 Ps::Array<Base*> data
  unsigned int mAggregateActorSlotsSize;    // +0x1314
  unsigned int mAggregateActorSlotsCap;     // +0x1318
  ObjectTracker mRigidStaticTracker;        // +0x131c
  ObjectTracker mBodyTracker;               // +0x1344
  ObjectTracker mConstraintTracker;         // +0x136c
  ObjectTracker mArticulationTracker;       // +0x1394
  ObjectTracker mArticulationJointTracker;  // +0x13bc
  ObjectTracker mAggregateTracker;          // +0x13e4
  unsigned int mMaxNbContactDataBlocks;     // +0x140c 从 PxSceneDesc+0xb0 拷来
  float mVisualizationParams[24];           // +0x1410
  unsigned char mVisualizationParamsChanged[24];  // +0x1470
  float mVisualizationCullingBox[6];        // +0x1488 PxBounds3 (0x18 字节, 到 0x149f)
  // 原库头注释里的 "+0x149c 未展开单槽" 落在上面这 6 个浮点的第 5 个字上, 两者不可能同时
  // 存在; 以 +0x14a0 起的支配组表 (memset 0x7c) 与 +0x15bc 的 mClientDirtyFlags 为锚点,
  // 取 culling box 占满 0x18, 删掉那个没有读点的重名槽, 类尾才回到 0x15c0.
  unsigned int mDominancePairs[31];         // +0x14a0
  unsigned int mUnk151c;                    // +0x151c
  unsigned int mDominancePairsRotated[31];  // +0x1520
  unsigned int mUnk159cVec3[3];             // +0x159c
  float mBounceThresholdVelocity;           // +0x15a8
  unsigned int mUnk15ac;                    // +0x15ac
  unsigned int mSolverBatchSize;            // +0x15b0
  unsigned int mSolverArticulationBatchSize;  // +0x15b4
  unsigned int mNbClientsToCreate;          // +0x15b8
  unsigned int mClientDirtyFlags;           // +0x15bc
};
}

}

#endif
