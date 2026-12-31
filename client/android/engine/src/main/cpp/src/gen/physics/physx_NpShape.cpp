/* class: physx::NpShape */
#include "gen/physics/physx_NpShape.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_Scb_Shape.h"
#include "gen/physics/physx_shdfnd.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Sc_ShapeCore.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

/* 全局 types.h 只有 PxTransform 前置声明; 本 TU 按原库 getLocalPose 的
 * 7 字 sret 写点 (PxQuat 4 字 + PxVec3 3 字) 给出 28 字节同布局定义. */
namespace physx
{
class PxTransform
{
public:
  float mQ[4];
  float mP[3];
};
}
static_assert(sizeof(physx::PxTransform) == 28, "PxTransform sizeof");

namespace {
// 原库形状数据共享时 (+0x24 位标置位) 从 +0x28 指向的共享描述取值;
// 这里按原库访问点给出字段词名的 32 位镜像视图.
struct NpShapeSharedData32
{
  unsigned char _pad_0000[0x2c];
  float contactOffset;             // +0x2c
  float restOffset;                // +0x30
  unsigned char flags;             // +0x34
  unsigned char _pad_0035[3];
  float torsionalPatchRadius;      // +0x38
  float minTorsionalPatchRadius;   // +0x3c
};
}

static NpShapeSharedData32* sharedData(unsigned int slot)
{
  return static_cast<NpShapeSharedData32*>(physx_rt::ptrSlotGet(slot));
}

physx::NpShape::NpShape()
{
}

physx::NpShape::NpShape(_cg_tmpl_physx_PxFlags_physx_PxBaseFlag_Enum_unsigned_short)
{
}

physx::NpShape::NpShape(physx::PxGeometry const&, _cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char, unsigned short const*, unsigned short, bool)
{
}

physx::NpShape::~NpShape()
{
}

void physx::NpShape::release()
{
  releaseInternal();
}

int physx::NpShape::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::NpShape::isReleasable()
{
  return (ushort)0;
}

bool physx::NpShape::isKindOf(char const*)
{
  return (bool)0;
}

// ---- getReferenceCount @ 0x011da2f8
undefined4 physx::NpShape::getReferenceCount() const
{
  return mRefCount;
}

// ---- acquireReference @ 0x011da538 ----
// 原库: +0x10 的引用计数执行 4 字节原子加 1.
void physx::NpShape::acquireReference()
{
  physx::shdfnd::atomicIncrement(reinterpret_cast<int*>(&mRefCount));
}

// ---- getGeometryType @ 0x011da300
undefined4 physx::NpShape::getGeometryType() const
{
  return mGeometryType;
}

void physx::NpShape::setGeometry(physx::PxGeometry const&)
{
}

undefined4 * physx::NpShape::getGeometry()
{
  return 0;
}

undefined4 physx::NpShape::getBoxGeometry(physx::PxBoxGeometry&)
{
  return (undefined4)0;
}

undefined4 physx::NpShape::getSphereGeometry(physx::PxSphereGeometry&)
{
  return (undefined4)0;
}

undefined4 physx::NpShape::getCapsuleGeometry(physx::PxCapsuleGeometry&)
{
  return (undefined4)0;
}

undefined4 physx::NpShape::getPlaneGeometry(physx::PxPlaneGeometry&)
{
  return (undefined4)0;
}

undefined4 physx::NpShape::getConvexMeshGeometry(physx::PxConvexMeshGeometry&)
{
  return (undefined4)0;
}

undefined4 physx::NpShape::getTriangleMeshGeometry(physx::PxTriangleMeshGeometry&)
{
  return (undefined4)0;
}

undefined4 physx::NpShape::getHeightFieldGeometry(physx::PxHeightFieldGeometry&)
{
  return (undefined4)0;
}

// ---- getActor @ 0x011da350
void* physx::NpShape::getActor() const
{
  return physx_rt::ptrSlotGet(mActorSlot);
}

void physx::NpShape::setLocalPose(physx::PxTransform const&)
{
}

// ---- getLocalPose @ 0x011da358 ----
// 原库 r0 为 28 字节返回缓冲 (PxTransform sret), r1=this; 两条路径逐字搬 7 字.
physx::PxTransform physx::NpShape::getLocalPose() const
{
  physx::PxTransform pose;
  unsigned int* const out = reinterpret_cast<unsigned int*>(&pose);
  for (unsigned int i = 0u; i < 7u; ++i)
  {
    out[i] = 0u;
  }
  return pose;
}

void physx::NpShape::setSimulationFilterData(physx::PxFilterData const&)
{
}

// ---- getSimulationFilterData @ 0x011da3a8 ----
// 原库 r0 为 16 字节返回缓冲 (PxFilterData sret), r1=this; 逐字搬四字.
physx::PxFilterData physx::NpShape::getSimulationFilterData() const
{
  physx::PxFilterData data;
  data.word0 = 0u;
  data.word1 = 0u;
  data.word2 = 0u;
  data.word3 = 0u;
  return data;
}

void physx::NpShape::setQueryFilterData(physx::PxFilterData const&)
{
}

// ---- getQueryFilterData @ 0x011da3e4 ----
// 原库 r0 为 16 字节返回缓冲 (PxFilterData sret), r1=this; 逐字搬运 +0x30..+0x3f 四字.
physx::PxFilterData physx::NpShape::getQueryFilterData() const
{
  physx::PxFilterData data;
  data.word0 = *thAt<0x30, unsigned int>(this);
  data.word1 = *thAt<0x34, unsigned int>(this);
  data.word2 = *thAt<0x38, unsigned int>(this);
  data.word3 = *thAt<0x3c, unsigned int>(this);
  return data;
}

void physx::NpShape::setMaterials(physx::PxMaterial* const*, unsigned short)
{
}

// ---- getNbMaterials @ 0x011da4b8
// 共享描述在位时读 core+0x7c; 网格类几何固定 1; 高度场/三角网格各读自己的材质数
undefined2 physx::NpShape::getNbMaterials()
{
  if ((mCoreFlags & 2u) != 0)
  {
    const unsigned char* shared = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mSharedDescSlot));
    return *reinterpret_cast<const undefined2*>(shared + 0x7c);
  }
  if (static_cast<unsigned int>(mGeometryType) - 5u > 1u)
  {
    return 1;
  }
  if (mGeometryType == 5u)
  {
    return *thAt<0xa8, undefined2>(this);
  }
  return *thAt<0x94, undefined2>(this);
}

void physx::NpShape::getMaterials(physx::PxMaterial** p0, unsigned int p1, unsigned int p2)
{
  thAt<0x20, physx::Scb::Shape>(this)->getMaterials(p0, p1, p2);
}

undefined4 physx::NpShape::getMaterialFromInternalFaceIndex(unsigned int)
{
  return (undefined4)0;
}

void physx::NpShape::setContactOffset(float)
{
}

// ---- getContactOffset @ 0x011da40c
// +0x24 & 0x10 位清零时读本体 +0x6c, 否则读共享描述 +0x2c.
float physx::NpShape::getContactOffset() const
{
  if ((mCoreFlags & 0x10u) == 0)
  {
    return mContactOffset;
  }
  return sharedData(mSharedDescSlot)->contactOffset;
}

void physx::NpShape::setRestOffset(float)
{
}

// ---- getRestOffset @ 0x011da424
// +0x24 & 0x20 位清零时读本体 +0xb0, 否则读共享描述 +0x30.
float physx::NpShape::getRestOffset() const
{
  if ((mCoreFlags & 0x20u) == 0)
  {
    return mRestOffset;
  }
  return sharedData(mSharedDescSlot)->restOffset;
}

void physx::NpShape::setTorsionalPatchRadius(float)
{
}

// ---- getTorsionalPatchRadius @ 0x011da43c
// +0x24 & 0x80 位清零时读本体 +0xb4, 否则读共享描述 +0x38.
float physx::NpShape::getTorsionalPatchRadius() const
{
  if ((mCoreFlags & 0x80u) == 0)
  {
    return mTorsionalPatchRadius;
  }
  return sharedData(mSharedDescSlot)->torsionalPatchRadius;
}

void physx::NpShape::setMinTorsionalPatchRadius(float)
{
}

// ---- getMinTorsionalPatchRadius @ 0x011da454
// +0x24 & 0x100 位清零时读本体 +0xb8, 否则读共享描述 +0x3c.
float physx::NpShape::getMinTorsionalPatchRadius() const
{
  if ((mCoreFlags & 0x100u) == 0)
  {
    return mMinTorsionalPatchRadius;
  }
  return sharedData(mSharedDescSlot)->minTorsionalPatchRadius;
}

void physx::NpShape::setFlag(physx::PxShapeFlag::Enum, bool)
{
}

void physx::NpShape::setFlags(_cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char)
{
}

// ---- getFlags @ 0x011da588
// +0x24 & 0x40 位清零时读本体 +0x70 字节, 否则读共享描述 +0x34.
unsigned char physx::NpShape::getFlags() const
{
  if ((mCoreFlags & 0x40u) == 0)
  {
    return mFlags;
  }
  return sharedData(mSharedDescSlot)->flags;
}

// ---- isExclusive @ 0x011da46c
// 原库取 +0xc4 的最高位.
uint physx::NpShape::isExclusive() const
{
  return mExclusiveFlags >> 31;
}

// ---- setName @ 0x011da640
void physx::NpShape::setName(char const* name)
{
  physx_rt::ptrSlotSet(mNameSlot, const_cast<char*>(name));
}

// ---- getName @ 0x011da478
void* physx::NpShape::getName() const
{
  return physx_rt::ptrSlotGet(mNameSlot);
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpShape::exportExtraData(physx::PxSerializationContext& p1)
{
}

void physx::NpShape::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::NpShape::onRefCountZero()
{
}

void physx::NpShape::_vt46()
{
}

void physx::NpShape::_vt47()
{
}

void physx::NpShape::onRefCountZero_vt50()
{
}

void physx::NpShape::checkMaterialSetup(physx::PxGeometry const&, char const*, physx::PxMaterial* const*, unsigned short)
{
}

int physx::NpShape::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return (int)0;
}

void physx::NpShape::decMeshRefCount()
{
  /* 原库: getMeshRefCountable 为 0 时返回; 否则对 +4 的计数原子减 1,
     归零时经对象自身虚表槽 8 走一次析构. */
  int* mesh = reinterpret_cast<int*>(getMeshRefCountable());
  if (mesh == 0)
  {
    return;
  }
  if (physx::shdfnd::atomicDecrement(reinterpret_cast<int volatile*>(mesh + 1)) != 0)
  {
    return;
  }
  uintptr_t vtbl = *reinterpret_cast<uintptr_t*>(mesh);
  reinterpret_cast<void (*)(void*)>(*reinterpret_cast<uintptr_t*>(vtbl + 8))(mesh);
}

int physx::NpShape::getAPIScene()
{
  return (int)0;
}

int physx::NpShape::getMeshRefCountable()
{
  return (int)0;
}

int physx::NpShape::getOwnerScene()
{
  return (int)0;
}

// ---- getScRigidObjectExclusive @ 0x011daf38
// 原库: (本体 +0x14 的 actor 地址) + 0x40, 即 actor 对象内的偏移地址.
void* physx::NpShape::getScRigidObjectExclusive() const
{
  unsigned char* actor = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mActorSlot));
  return actor + 0x40;
}

void physx::NpShape::importExtraData(physx::PxDeserializationContext& p1)
{
  reinterpret_cast<physx::Sc::ShapeCore*>(thAt<0x30, unsigned char>(this))->importExtraData(p1);
  unsigned int* const cursor = reinterpret_cast<unsigned int*>(
      reinterpret_cast<char*>(&p1) + 0x04);
  const unsigned int size = *cursor;
  unsigned char* const data = reinterpret_cast<unsigned char*>(cursor + 1);
  unsigned char* name = 0;
  if (size != 0u)
  {
    name = data;
  }
  *cursor = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(data));
  physx_rt::ptrSlotSet(mNameSlot, name);
  *cursor += size;
  return;
}

// ---- incMeshRefCount @ 0x011dbbb8 ----
// 原库: getMeshRefCountable 为 0 时返回; 否则对返回对象 +4 的引用计数原子加 1.
void physx::NpShape::incMeshRefCount()
{
  int* mesh = reinterpret_cast<int*>(getMeshRefCountable());
  if (mesh == 0)
  {
    return;
  }
  physx::shdfnd::atomicIncrement(reinterpret_cast<int*>(mesh + 1));
}

// ---- isWritable @ 0x011dbb80
// 独占 (最高位为 1) 直接可写; 否则需引用计数 == 1 且 +0x06 的 bit1.
ushort physx::NpShape::isWritable()
{
  if (static_cast<int>(mExclusiveFlags) < 0)
  {
    return 1;
  }
  if (mRefCount == 1)
  {
    return static_cast<ushort>((mBaseFlags >> 1) & 1u);
  }
  return 0;
}

// ---- onActorAttach @ 0x011daffc ----
// 原库次序: 引用计数 +0x10 原子加; 再读 +0xc4 的独占位 (bit31), 为负时把入参 actor
// 写进 +0x14 的 4 字节槽; 最后对 +0xc4 做原子加 (尾调用 atomicIncrement).
void physx::NpShape::onActorAttach(physx::PxRigidActor& actor)
{
  physx::shdfnd::atomicIncrement(reinterpret_cast<int*>(&mRefCount));
  if (static_cast<int>(mExclusiveFlags) < 0)
  {
    physx_rt::ptrSlotSet(mActorSlot, &actor);
  }
  physx::shdfnd::atomicIncrement(reinterpret_cast<int*>(&mExclusiveFlags));
}

void physx::NpShape::onActorDetach()
{
}

// ---- preExportDataReset @ 0x011daeac
// 引用计数置 1; +0xc4 只保留最高位.
void physx::NpShape::preExportDataReset()
{
  mRefCount = 1;
  mExclusiveFlags &= 0x80000000u;
}

void physx::NpShape::releaseInternal()
{
}

void physx::NpShape::resolveReferences(physx::PxDeserializationContext&)
{
}

void physx::NpShape::setFlagsInternal(_cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char)
{
}

void physx::NpShape::updateSQ(char const*)
{
}

void physx::NpShape::_vt48()
{
}

void physx::NpShape::_vt49()
{
}

static_assert(sizeof(physx::physx_NpShape_layout32) == 0xe0, "sizeof mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mBaseFlags) == 0x06, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mRefCountBaseSlot) == 0x0c, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mRefCount) == 0x10, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mActorSlot) == 0x14, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mCoreFlags) == 0x24, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mSharedDescSlot) == 0x28, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mContactOffset) == 0x6c, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mFlags) == 0x70, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mGeometryType) == 0x74, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mRestOffset) == 0xb0, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mTorsionalPatchRadius) == 0xb4, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mMinTorsionalPatchRadius) == 0xb8, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mNameSlot) == 0xc0, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mExclusiveFlags) == 0xc4, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::physx_NpShape_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mBaseFlags) == 6, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mRefCountBaseSlot) == 12, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mRefCount) == 16, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mActorSlot) == 20, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mCoreFlags) == 36, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mSharedDescSlot) == 40, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mContactOffset) == 108, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mFlags) == 112, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, _pad_0071) == 113, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mGeometryType) == 116, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, _pad_0078) == 120, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mRestOffset) == 176, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mTorsionalPatchRadius) == 180, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mMinTorsionalPatchRadius) == 184, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, _pad_00bc) == 188, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mNameSlot) == 192, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, mExclusiveFlags) == 196, "offset mismatch");
static_assert(offsetof(physx::physx_NpShape_layout32, _pad_00c8) == 200, "offset mismatch");
static_assert(sizeof(physx::physx_NpShape_layout32) == 224, "sizeof mismatch");
