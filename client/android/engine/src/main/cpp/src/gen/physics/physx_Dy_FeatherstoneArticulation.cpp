/* class: physx::Dy::FeatherstoneArticulation */
#include "gen/physics/physx_Dy_FeatherstoneArticulation.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd_MutexImpl.h"
#include "gen/physics/physx_shdfnd_Foundation.h"
#include "gen/physics/physx_PxcScratchAllocator.h"
#include "gen/physics/physx_Dy_SpatialMatrix.h"

#include "gen/physics/physx_Dy_ArticulationData.h"
#include "gen/physics/physx_shdfnd_Array.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_fpu.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

static intptr_t uRam01229358 = 0;

namespace {

/* SolverConstraint1DExt 原库 0xa0 字节, types.h 只有前置声明; 按本函数与同族 createHardLimit
 * 的写点取视图 (两函数写点完全同址, 互为旁证).
 * +0x00/+0x10/+0x20/+0x30 是四个 PxVec3 段, 每段后面紧跟一个标量; +0x50 起是两组「上/下界形」
 * 四字槽 (其中 +0x54 恒写最大正浮点 0x7f7fffff); +0x60/+0x80 是两个 16 字节空间向量.
 * 全部按 32 位整字建模: 原库写的是 float 位型, 用整字才能逐位复现符号翻转与常量. */
struct SolverConstraint1DExtView
{
  unsigned int mLin0[3];          // +0x00
  unsigned int mConstant;         // +0x0c
  unsigned int mLin1[3];          // +0x10
  unsigned int mUnbiasedConstant; // +0x1c
  unsigned int mAng0[3];          // +0x20
  unsigned int mVelMultiplier;    // +0x2c
  unsigned int mAng1[3];          // +0x30
  unsigned int mImpulseScale;     // +0x3c
  unsigned char _pad_0040[0x10];  // +0x40..+0x4f 本批无访问点
  unsigned int f0050_u32;         // +0x50 与 +0x54 成对 (0 / 最大正浮点)
  unsigned int f0054_u32;         // +0x54
  unsigned int f0058_u32;         // +0x58 与 +0x5c 成对 (都清 0)
  unsigned int f005c_u32;         // +0x5c
  unsigned int mDeltaVA[8];       // +0x60 线性 xyz+w, 角 xyz+w
  unsigned int mDeltaVB[8];       // +0x80
};

/* Cm::SpatialVectorV 原库 0x20 字节: 线性 xyz + 垫字, 角 xyz + 垫字. */
struct SpatialVectorVView
{
  unsigned int mLinear[3];   // +0x00
  unsigned int mPad0;        // +0x0c
  unsigned int mAngular[3];  // +0x10
  unsigned int mPad1;        // +0x1c
};

static_assert(sizeof(SolverConstraint1DExtView) == 0xa0, "SolverConstraint1DExt 0xa0 字节");
static_assert(offsetof(SolverConstraint1DExtView, mConstant) == 0x0c, "SolverConstraint1DExt +0x0c");
static_assert(offsetof(SolverConstraint1DExtView, mUnbiasedConstant) == 0x1c, "SolverConstraint1DExt +0x1c");
static_assert(offsetof(SolverConstraint1DExtView, mVelMultiplier) == 0x2c, "SolverConstraint1DExt +0x2c");
static_assert(offsetof(SolverConstraint1DExtView, mImpulseScale) == 0x3c, "SolverConstraint1DExt +0x3c");
static_assert(offsetof(SolverConstraint1DExtView, f0050_u32) == 0x50, "SolverConstraint1DExt +0x50");
static_assert(offsetof(SolverConstraint1DExtView, mDeltaVA) == 0x60, "SolverConstraint1DExt +0x60");
static_assert(offsetof(SolverConstraint1DExtView, mDeltaVB) == 0x80, "SolverConstraint1DExt +0x80");
static_assert(sizeof(SpatialVectorVView) == 0x20, "SpatialVectorV 0x20 字节");

const unsigned int kConstMaxPosFloat = 0x7f7fffff;  // 最大正浮点
const unsigned int kConstOne = 0x3f800000;          // 1.0f

/* 原库的取负一律是 32 位整字加 -0x80000000, 即位型符号位翻转 (含 0 与 NaN 也逐位一致). */
inline unsigned int signFlip(unsigned int bits)
{
  return bits ^ 0x80000000u;
}

}  // namespace

physx::Dy::FeatherstoneArticulation::FeatherstoneArticulation()
{
}

physx::Dy::FeatherstoneArticulation::FeatherstoneArticulation(void*)
{
}

physx::Dy::FeatherstoneArticulation::~FeatherstoneArticulation()
{
}

void physx::Dy::FeatherstoneArticulation::onUpdateSolverDesc()
{
}

int physx::Dy::FeatherstoneArticulation::resize(unsigned int)
{
  return (int)0;
}

void physx::Dy::FeatherstoneArticulation::addBody()
{
}

void physx::Dy::FeatherstoneArticulation::removeBody()
{
}

// 原库对三个出参一律写 0 (本实现不区分 dof 布局, 交由调用方按 0 分配).
void physx::Dy::FeatherstoneArticulation::getDataSizes(unsigned int, unsigned int& nbLinks, unsigned int& nbDofs, unsigned int& nbRows)
{
  nbLinks = 0;
  nbDofs = 0;
  nbRows = 0;
}

int physx::Dy::FeatherstoneArticulation::getDofs()
{
  if (*thAt<0x1d4, int>(this) == -1)
  {
    computeDofs();
    return *thAt<0x1d4, int>(this);
  }
  return *thAt<0x1d4, int>(this);
}

// ---- getDof @ 0x012097a4
// 原库: 关节表基址在 +0x1c8 的 4 字节指针槽, 每关节 0x50 字节, +0x4c 处单字节记录自由度个数.
undefined1 physx::Dy::FeatherstoneArticulation::getDof(unsigned int index)
{
  const unsigned char* const jointTable = static_cast<const unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x1c8, unsigned int>(this)));
  return *reinterpret_cast<unsigned char const*>(jointTable + index * 0x50u + 0x4c);
}

void physx::Dy::FeatherstoneArticulation::applyCache(physx::PxArticulationCache&, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char)
{
}

void physx::Dy::FeatherstoneArticulation::copyInternalStateToCache(physx::PxArticulationCache&, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char)
{
}

void physx::Dy::FeatherstoneArticulation::packJointData(float const* p1, float* p2)
{
  if (*thAt<0x1c0, uint32_t>(this) < 2u)
  {
    return;
  }
  int links = static_cast<int>(reinterpret_cast<uintptr_t>(physx_rt::ptrSlotGet(f01bc_links)));
  int joints = static_cast<int>(reinterpret_cast<uintptr_t>(physx_rt::ptrSlotGet(*thAt<0x1c8, unsigned int>(this))));
  const uint32_t* src = reinterpret_cast<const uint32_t*>(reinterpret_cast<const unsigned char*>(p1) + 0x14);
  unsigned char* const dst = reinterpret_cast<unsigned char*>(p2);
  const int linksEnd = links + (static_cast<int>(*thAt<0x1c0, uint32_t>(this)) + 0x7ffffff) * 0x20;
  do
  {
    const int core = *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(links) + 0x34);
    const int jointOff = *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(joints) + 0x98) * 4;
    int r11, r9, r12, r3, r5, r2, r8;
    if (*reinterpret_cast<int8_t*>(reinterpret_cast<unsigned char*>(core) + 0x102) == 0)
    {
      r11 = 0x10; r9 = 0xc; r12 = 8; r3 = 4; r5 = 0;
    }
    else
    {
      r11 = 0x14;
      *reinterpret_cast<uint32_t*>(dst + jointOff) = src[-5];
      r9 = 0x10; r12 = 0xc; r3 = 8; r5 = 4;
    }
    r2 = r3;
    r8 = r9;
    if (*reinterpret_cast<int8_t*>(reinterpret_cast<unsigned char*>(core) + 0x103) != 0)
    {
      *reinterpret_cast<uint32_t*>(dst + jointOff + r5) = src[-4];
      r2 = r12;
      r5 = r3;
      r8 = r11;
      r12 = r9;
    }
    r3 = r2;
    if (*reinterpret_cast<int8_t*>(reinterpret_cast<unsigned char*>(core) + 0x104) != 0)
    {
      *reinterpret_cast<uint32_t*>(dst + jointOff + r5) = src[-3];
      r3 = r12;
      r5 = r2;
      r12 = r8;
    }
    r9 = r3;
    if (*reinterpret_cast<int8_t*>(reinterpret_cast<unsigned char*>(core) + 0x105) != 0)
    {
      *reinterpret_cast<uint32_t*>(dst + jointOff + r5) = src[-2];
      r9 = r12;
      r5 = r3;
    }
    if (*reinterpret_cast<int8_t*>(reinterpret_cast<unsigned char*>(core) + 0x106) != 0)
    {
      *reinterpret_cast<uint32_t*>(dst + jointOff + r5) = src[-1];
      r5 = r9;
    }
    links += 0x20;
    joints += 0x50;
    if (*reinterpret_cast<int8_t*>(reinterpret_cast<unsigned char*>(core) + 0x107) != 0)
    {
      *reinterpret_cast<uint32_t*>(dst + jointOff + r5) = *src;
    }
    src += 6;
  } while (links != linksEnd);
}

void physx::Dy::FeatherstoneArticulation::unpackJointData(float const* p1, float* p2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint32_t uVar10;
  int iVar11;
  int iVar12;
  uint32_t *puVar13;
  bool bVar14;
  if (*thAt<0x1c0, uint32_t>(this) < 2) {
    return;
  }
  iVar6 = (int32_t)(uintptr_t)physx_rt::ptrSlotGet(f01bc_links);
  iVar7 = (int32_t)(uintptr_t)physx_rt::ptrSlotGet(*thAt<0x1c8, unsigned int>(this));
  iVar9 = iVar6 + (*thAt<0x1c0, uint32_t>(this) + 0x7ffffff) * 0x20;
  puVar13 = (uint32_t *)((unsigned char *)(p2) + 0x14);
  do {
    iVar4 = *(int32_t *)((unsigned char *)(iVar6) + 0x34);
    iVar1 = *(int32_t *)((unsigned char *)(iVar7) + 0x98) * 4;
    if (*(int8_t *)((unsigned char *)(iVar4) + 0x102) == '\0') {
      iVar11 = 0x10;
      iVar8 = 0xc;
      iVar12 = 8;
      iVar3 = 4;
      uVar10 = 0;
      iVar5 = 0;
    }
    else {
      uVar10 = *(uint32_t *)((unsigned char const *)(p1) + (*(int *)(iVar7 + 0x98) * 4));
      iVar11 = 0x14;
      iVar8 = 0x10;
      iVar12 = 0xc;
      iVar3 = 8;
      iVar5 = 4;
    }
    puVar13[-5] = uVar10;
    if (*(int8_t *)((unsigned char *)(iVar4) + 0x103) == '\0') {
      uVar10 = 0;
      iVar2 = iVar3;
      iVar3 = iVar5;
      iVar11 = iVar8;
      iVar8 = iVar12;
    }
    else {
      uVar10 = *(uint32_t *)((unsigned char const *)(p1) + (iVar1 + iVar5));
      iVar2 = iVar12;
    }
    puVar13[-4] = uVar10;
    iVar6 = iVar6 + 0x20;
    iVar7 = iVar7 + 0x50;
    bVar14 = *(int8_t *)((unsigned char *)(iVar4) + 0x104) == '\0';
    if (bVar14) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint32_t *)((unsigned char const *)(p1) + (iVar1 + iVar3));
      iVar3 = iVar2;
    }
    puVar13[-3] = uVar10;
    iVar5 = iVar8;
    if (!bVar14) {
      iVar5 = iVar11;
      iVar2 = iVar8;
    }
    bVar14 = *(int8_t *)((unsigned char *)(iVar4) + 0x105) == '\0';
    if (bVar14) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint32_t *)((unsigned char const *)(p1) + (iVar1 + iVar3));
      iVar3 = iVar2;
    }
    puVar13[-2] = uVar10;
    if (!bVar14) {
      iVar2 = iVar5;
    }
    if (*(int8_t *)((unsigned char *)(iVar4) + 0x106) == '\0') {
      uVar10 = 0;
      iVar2 = iVar3;
    }
    else {
      uVar10 = *(uint32_t *)((unsigned char const *)(p1) + (iVar1 + iVar3));
    }
    puVar13[-1] = uVar10;
    if (*(int8_t *)((unsigned char *)(iVar4) + 0x107) == '\0') {
      uVar10 = 0;
    }
    else {
      uVar10 = *(uint32_t *)((unsigned char const *)(p1) + (iVar1 + iVar2));
    }
    *puVar13 = uVar10;
    puVar13 = puVar13 + 6;
  } while (iVar6 != iVar9);
  return;
}

// 原库: 以 +0x70 的内嵌 ArticulationData 逐项初始化后, 把 +0x1e8 的 1 字节标志清零.
// 四处调用的第二参都是 this+0x70 的同一个地址; jcalc 的末两参在原库同为 param_4 (无信息),
// 按重建侧的具名签名取 bool false.
void physx::Dy::FeatherstoneArticulation::initializeCommonData()
{
  physx::Dy::ArticulationData& data = *thAt<0x70, physx::Dy::ArticulationData>(this);
  jcalc(data, false);
  computeRelativeTransformC2P(data);
  computeRelativeTransformC2B(data);
  computeSpatialInertia(data);
  f01e8_flag = 0u;
}

// ---- getGeneralizedGravityForce @ 01241428 ----
// 原库 0x01241428 (672 字节). 真正实现走 scratch 空间: 把重力向量转成标量,
// 经 inverseDynamicFloatingBase 或 computeGeneralizedForceInv 落到缓存.
// 反解体 param_2 是 PxVec3 const*, param_3 是 PxArticulationCache*, +0x1dc 是 4 字节指针槽.
// func_0x011cd2b8 是 scratch arena 的环形出队, 取回一条 0x20 字节记录.
namespace {
static void dyFsScratchDequePop(void* arena, void** out)
{
  unsigned char* const a = static_cast<unsigned char*>(arena);
  const uint32_t head = *reinterpret_cast<uint32_t*>(a + 4);
  unsigned char* const base = *reinterpret_cast<unsigned char**>(a + 8);
  // 原库 iVar9 + (head + 0x3fffffff) * 4, 32 位回绕后即 base + head * 4 - 4.
  const int32_t delta = static_cast<int32_t>((head + 0x3fffffffu) * 4u);
  unsigned char* const readAt = base + delta;
  const uint32_t value = *reinterpret_cast<uint32_t*>(readAt);
  *reinterpret_cast<uint32_t*>(readAt + 4u) = value;
  *reinterpret_cast<uint32_t*>(a + 4) = head + 1u;
  *out = reinterpret_cast<void*>(static_cast<uintptr_t>(value));
}
}

void physx::Dy::FeatherstoneArticulation::getGeneralizedGravityForce(physx::PxVec3 const& p1, physx::PxArticulationCache& p2)
{
  if (f01e8_flag != 0u)
  {
    physx::shdfnd::Foundation::getInstance().error(8u, __FILE__, 0x1a4, "getGeneralizedGravityForce: articulation data not initialized");
    return;
  }
  // 原库对三分量减 0x80000000 (按 32 位回绕) 转有符号槽, 再按 inv-mass 参与乘法.
  const uint32_t* const gv = reinterpret_cast<const uint32_t*>(&p1);
  const uint32_t gx = gv[0] + 0x80000000u;
  const uint32_t gy = gv[1] + 0x80000000u;
  const uint32_t gz = gv[2] + 0x80000000u;
  const uint32_t numJoints = *thAt<0x1c0, uint32_t>(this);
  const uint32_t simd = (reinterpret_cast<uintptr_t>(physx_rt::ptrSlotGet(*thAt<0x1dc, unsigned int>(this))) & 1u) != 0u ? 1u : 0u;
  void* const arena = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(&p2) + 0x34);
  void* scratch = nullptr;
  physx::PxcScratchAllocator* const allocator = static_cast<physx::PxcScratchAllocator*>(arena);
  const int alloc = allocateScratchSpatialData(allocator, numJoints,
                                               *reinterpret_cast<physx::Dy::ScratchData*>(&scratch), simd != 0u);
  (void)alloc;
  if (simd == 0u)
  {
    inverseDynamicFloatingBase(*thAt<0x70, physx::Dy::ArticulationData>(this), p1,
                               *reinterpret_cast<physx::Dy::ScratchData*>(&scratch), false);
    allocator->free(scratch);
    return;
  }
  physx::shdfnd::MutexImpl* const mutex = *reinterpret_cast<physx::shdfnd::MutexImpl**>(arena);
  if (mutex != nullptr) { mutex->lock(); }
  void* popped = nullptr;
  dyFsScratchDequePop(arena, &popped);
  if (mutex != nullptr) { mutex->unlock(); }
  if (numJoints != 0u)
  {
    unsigned char* const links = static_cast<unsigned char*>(physx_rt::ptrSlotGet(f01bc_links));
    uint32_t* out = static_cast<uint32_t*>(popped);
    for (uint32_t i = 0; i < numJoints; ++i)
    {
      // 原库 *(undefined4 *)(*(int *)(link + 0x10) + 0x7c): link+0x10 先取对象指针, 再读 +0x7c 的 inv-mass.
      const uint32_t* const bodyPtr = *reinterpret_cast<uint32_t const**>(links + i * 0x20u + 0x10u);
      const uint32_t inv = physx_fpu::fdiv(0x3f800000u, bodyPtr[0x7cu]);
      out[0] = physx_fpu::fmul(inv, gx);
      out[1] = physx_fpu::fmul(inv, gy);
      out[2] = physx_fpu::fmul(inv, gz);
      out[4] = 0; out[5] = 0; out[6] = 0;
      out += 8;
    }
  }
  computeGeneralizedForceInv(*thAt<0x70, physx::Dy::ArticulationData>(this),
                             *reinterpret_cast<physx::Dy::ScratchData*>(&scratch));
  allocator->free(popped);
}
void physx::Dy::FeatherstoneArticulation::getCoriolisAndCentrifugalForce(physx::PxArticulationCache&)
{
}

void physx::Dy::FeatherstoneArticulation::getGeneralizedExternalForce(physx::PxArticulationCache&)
{
}

void physx::Dy::FeatherstoneArticulation::getJointAcceleration(physx::PxVec3 const&, physx::PxArticulationCache&)
{
}

void physx::Dy::FeatherstoneArticulation::getJointForce(physx::PxArticulationCache&)
{
}

void physx::Dy::FeatherstoneArticulation::getCoefficientMatrix(float, unsigned int, physx::PxContactJoint const*, unsigned int, physx::PxArticulationCache&)
{
}

void physx::Dy::FeatherstoneArticulation::getDenseJacobian(physx::PxArticulationCache&, unsigned int&, unsigned int&)
{
}

void physx::Dy::FeatherstoneArticulation::getCoefficientMatrixWithLoopJoints(physx::Dy::ArticulationLoopConstraint*, unsigned int, physx::PxArticulationCache&)
{
}

int physx::Dy::FeatherstoneArticulation::getLambda(physx::Dy::ArticulationLoopConstraint*, unsigned int, physx::PxArticulationCache&, physx::PxArticulationCache&, float const*, physx::PxVec3 const&, unsigned int)
{
  return (int)0;
}

void physx::Dy::FeatherstoneArticulation::getGeneralizedMassMatrix(physx::PxArticulationCache&)
{
}

void physx::Dy::FeatherstoneArticulation::getGeneralizedMassMatrixCRB(physx::PxArticulationCache&)
{
}

void physx::Dy::FeatherstoneArticulation::teleportRootLink()
{
}

void physx::Dy::FeatherstoneArticulation::getImpulseResponse(unsigned int, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&)
{
}

void physx::Dy::FeatherstoneArticulation::getImpulseResponse(unsigned int, physx::Cm::SpatialVectorV*, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&)
{
}

void physx::Dy::FeatherstoneArticulation::getImpulseSelfResponse(unsigned int, unsigned int, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&, physx::Cm::SpatialVector&)
{
}

// ---- getLinkVelocity @ 0x1209a80 ----
// 原库 r0 为 32 字节返回缓冲 (Cm::SpatialVectorV sret), r1=this, r2=index.
// 数据基址取 this 的 +0xe4 槽 (per-link 数组指针), 每元素 0x20 字节; 线性段取元素 +0x10..0x18, 角向段取元素 +0x00..0x08,
// 两段末位 w 写 0.
physx::Cm::SpatialVectorV physx::Dy::FeatherstoneArticulation::getLinkVelocity(unsigned int index) const
{
  const unsigned char* const base = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0xe4, unsigned int>(this)));
  const unsigned int* const entry = reinterpret_cast<const unsigned int*>(base + index * 0x20u);
  physx::Cm::SpatialVectorV velocity;
  unsigned int* const out = reinterpret_cast<unsigned int*>(&velocity);
  out[0] = entry[4];
  out[1] = entry[5];
  out[2] = entry[6];
  out[3] = 0u;
  out[4] = entry[0];
  out[5] = entry[1];
  out[6] = entry[2];
  out[7] = 0u;
  return velocity;
}

// ---- getLinkMotionVector @ 0x1209acc ----
// 原库 r0 为 32 字节返回缓冲 (Cm::SpatialVectorV sret), r1=this, r2=index.
// 数据基址取 this 的 +0x138 槽 (motion 向量数组指针), 每元素 0x20 字节; 线性段取元素 +0x10..0x18, 角向段取元素 +0x00..0x08,
// 两段末位 w 写 0.
physx::Cm::SpatialVectorV physx::Dy::FeatherstoneArticulation::getLinkMotionVector(unsigned int index) const
{
  const unsigned char* const base = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x138, unsigned int>(this)));
  const unsigned int* const entry = reinterpret_cast<const unsigned int*>(base + index * 0x20u);
  physx::Cm::SpatialVectorV velocity;
  unsigned int* const out = reinterpret_cast<unsigned int*>(&velocity);
  out[0] = entry[4];
  out[1] = entry[5];
  out[2] = entry[6];
  out[3] = 0u;
  out[4] = entry[0];
  out[5] = entry[1];
  out[6] = entry[2];
  out[7] = 0u;
  return velocity;
}

undefined4 physx::Dy::FeatherstoneArticulation::getLinkMaxPenBias(unsigned int)
{
  return (undefined4)0;
}

void physx::Dy::FeatherstoneArticulation::pxcFsApplyImpulse(unsigned int, physx::shdfnd::aos::Vec3V, physx::shdfnd::aos::Vec3V, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::pxcFsApplyImpulses(unsigned int, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, unsigned int, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::solveInternalConstraints(float, float, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*, bool, bool, float)
{
}

void physx::Dy::FeatherstoneArticulation::writebackInternalConstraints(bool)
{
}

void physx::Dy::FeatherstoneArticulation::prepareStaticConstraints(float, float, physx::PxsContactManagerOutputIterator&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, float, float, physx::PxSolverBodyData*, physx::PxsConstraintBlockManager&, physx::Dy::ConstraintWriteback*)
{
}

void physx::Dy::FeatherstoneArticulation::prepareStaticConstraintsTGS(float, float, float, float, physx::PxsContactManagerOutputIterator&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, physx::PxTGSSolverBodyData*, physx::PxTGSSolverBodyTxInertia*, physx::PxsConstraintBlockManager&, physx::Dy::ConstraintWriteback*, unsigned int, float)
{
}

void physx::Dy::FeatherstoneArticulation::pxcFsGetVelocities(unsigned int, unsigned int, physx::Cm::SpatialVectorV&, physx::Cm::SpatialVectorV&)
{
}

physx::Cm::SpatialVectorF physx::Dy::FeatherstoneArticulation::pxcFsGetVelocity(unsigned int)
{
  return physx::Cm::SpatialVectorF();
}

void physx::Dy::FeatherstoneArticulation::pxcFsGetVelocityTGS(unsigned int)
{
}

int physx::Dy::FeatherstoneArticulation::getCurrentTransform(unsigned int index)
{
  return static_cast<int>(index * 0x1cu) + *thAt<0x1f0, int>(this);
}

int physx::Dy::FeatherstoneArticulation::getDeltaQ(unsigned int index)
{
  return *thAt<0x1fc, int>(this) + static_cast<int>(index * 0x10u);
}

void physx::Dy::FeatherstoneArticulation::storeStaticConstraint(physx::PxSolverConstraintDesc const&)
{
}

undefined4 physx::Dy::FeatherstoneArticulation::willStoreStaticConstraint()
{
  return (undefined4)1;
}

// ---- getMotionVelocity @ 0x12097b8 ----
// 原库 r0 为 32 字节返回缓冲 (Cm::SpatialVectorV sret), r1=this, r2=index.
// 数据基址取 this 的 +0xe4 槽 (per-link 数组指针), 每元素 0x20 字节; 线性段取元素 +0x10..0x18, 角向段取元素 +0x00..0x08,
// 两段末位 w 写 0.
physx::Cm::SpatialVectorV physx::Dy::FeatherstoneArticulation::getMotionVelocity(unsigned int index) const
{
  const unsigned char* const base = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0xe4, unsigned int>(this)));
  const unsigned int* const entry = reinterpret_cast<const unsigned int*>(base + index * 0x20u);
  physx::Cm::SpatialVectorV velocity;
  unsigned int* const out = reinterpret_cast<unsigned int*>(&velocity);
  out[0] = entry[4];
  out[1] = entry[5];
  out[2] = entry[6];
  out[3] = 0u;
  out[4] = entry[0];
  out[5] = entry[1];
  out[6] = entry[2];
  out[7] = 0u;
  return velocity;
}

undefined4 physx::Dy::FeatherstoneArticulation::getMotionAcceleration(unsigned int)
{
  return (undefined4)0;
}

// 原库: 按 32 字节步长取 +0x1bc 记录表的第 index 项, 读该项 +0x10 的指针所指对象的 +0x9f 字节;
// 该字节为 0 时回填 2 与 (this | index) 的 32 位句柄, 否则回填 3 且不动句柄.
void physx::Dy::FeatherstoneArticulation::fillIndexedManager(unsigned int index, unsigned int& linkIndex, unsigned char& managerStatus)
{
  unsigned char const* const records = static_cast<unsigned char const*>(physx_rt::ptrSlotGet(f01bc_links));
  unsigned char const* const manager = static_cast<unsigned char const*>(physx_rt::ptrSlotGet(
      *reinterpret_cast<unsigned int const*>(records + index * 0x20u + 0x10u)));
  if (manager[0x9f] == 0u)
  {
    managerStatus = 2u;
    linkIndex = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this)) | index;
  }
  else
  {
    managerStatus = 3u;
  }
}

void physx::Dy::FeatherstoneArticulation::pxcFsApplyImpulses(physx::Cm::SpatialVectorF*)
{
}

int physx::Dy::FeatherstoneArticulation::allocateScratchSpatialData(physx::PxcScratchAllocator*, unsigned int, physx::Dy::ScratchData&, bool)
{
  return (int)0;
}

bool physx::Dy::FeatherstoneArticulation::applyCacheToDest(physx::Dy::ArticulationData&, physx::PxArticulationCache&, float*, float*, float*, float*, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char)
{
  return (bool)0;
}

void physx::Dy::FeatherstoneArticulation::applyExternalImpulse(physx::Dy::ArticulationLink*, unsigned int, bool, physx::Dy::ArticulationData&, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*, float, physx::PxVec3 const&, physx::Cm::SpatialVector*)
{
}

void physx::Dy::FeatherstoneArticulation::applyImpulses(physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::calculateHFixBase(physx::PxArticulationCache&)
{
}

void physx::Dy::FeatherstoneArticulation::calculateHFloatingBase(physx::PxArticulationCache&)
{
}

void physx::Dy::FeatherstoneArticulation::calculateMassMatrixColInv(physx::Dy::ScratchData&)
{
}

void physx::Dy::FeatherstoneArticulation::computeAndEnforceJointPositions(physx::Dy::ArticulationData&, float*)
{
}

void physx::Dy::FeatherstoneArticulation::computeArticulatedResponseMatrix(physx::Dy::ArticulationData&)
{
}

void physx::Dy::FeatherstoneArticulation::computeArticulatedSpatialInertia(physx::Dy::ArticulationData&)
{
}

void physx::Dy::FeatherstoneArticulation::computeArticulatedSpatialZ(physx::Dy::ArticulationData&, physx::Dy::ScratchData&)
{
}

void physx::Dy::FeatherstoneArticulation::computeC(physx::Dy::ArticulationData&, physx::Dy::ScratchData&)
{
}

void physx::Dy::FeatherstoneArticulation::computeCompositeSpatialInertiaAndZAForceInv(physx::Dy::ArticulationData&, physx::Dy::ScratchData&)
{
}

void physx::Dy::FeatherstoneArticulation::computeD(physx::Dy::ArticulationData&, physx::Dy::ScratchData&, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::computeDofs()
{
}

void physx::Dy::FeatherstoneArticulation::computeGeneralizedForceInv(physx::Dy::ArticulationData&, physx::Dy::ScratchData&)
{
}

// ---- ArticulationJointCoreData& jd, unsigned int ix) @ 0x0122bb04 ----
// 反解体原文逐句迁移; param_1=this 的 +0x15c/+0x180 为数组基址槽; param_3+0x4c 为 byte 门控; 浮点乘加走 physx_fpu.
void physx::Dy::FeatherstoneArticulation::computeIs(physx::Dy::ArticulationLinkData& ld, physx::Dy::ArticulationJointCoreData& jd, unsigned int ix)
{
  uintptr_t const param_1 = reinterpret_cast<uintptr_t>(this);
  uintptr_t const param_2 = reinterpret_cast<uintptr_t>(&ld);
  uintptr_t const param_3 = reinterpret_cast<uintptr_t>(&jd);
  uintptr_t const param_4 = static_cast<uintptr_t>(ix);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 *puStack_6c;
  
  if (*(char *)(param_3 + 0x50) == '\0') {
    return;
  }
  puVar18 = (undefined4 *)(param_4 * 0x70 + *(int *)(param_1 + 0x15c));
  puStack_6c = (undefined4 *)(param_4 * 0x4c + *(int *)(param_1 + 0x180));
  uVar19 = 0;
  iVar5 = param_2;
  do {
    uVar6 = puVar18[1];
    uVar16 = *puStack_6c;
    uVar7 = puVar18[4];
    uVar1 = physx_fpu::fmul(uVar16,uVar6);
    uVar15 = puStack_6c[1];
    uVar2 = physx_fpu::fmul(uVar15,uVar7);
    uVar8 = puVar18[7];
    uVar1 = physx_fpu::fadd(uVar1,uVar2);
    uVar14 = puStack_6c[2];
    uVar2 = physx_fpu::fmul(uVar14,uVar8);
    uVar1 = physx_fpu::fadd(uVar1,uVar2);
    uVar13 = puStack_6c[3];
    uVar2 = physx_fpu::fmul(uVar13,puVar18[10]);
    uVar12 = puStack_6c[4];
    uVar3 = physx_fpu::fmul(uVar12,puVar18[0xd]);
    uVar11 = puStack_6c[5];
    uVar2 = physx_fpu::fadd(uVar2,uVar3);
    uVar3 = physx_fpu::fmul(uVar11,puVar18[0x10]);
    uVar2 = physx_fpu::fadd(uVar2,uVar3);
    uVar1 = physx_fpu::fadd(uVar1,uVar2);
    uVar17 = puVar18[2];
    uVar9 = puVar18[5];
    uVar2 = physx_fpu::fmul(uVar16,uVar17);
    uVar3 = physx_fpu::fmul(uVar15,uVar9);
    uVar20 = puVar18[8];
    uVar2 = physx_fpu::fadd(uVar2,uVar3);
    uVar3 = physx_fpu::fmul(uVar14,uVar20);
    uVar22 = *puVar18;
    uVar21 = puVar18[6];
    uVar10 = puVar18[3];
    uVar2 = physx_fpu::fadd(uVar2,uVar3);
    uVar3 = physx_fpu::fmul(uVar13,puVar18[0xb]);
    uVar4 = physx_fpu::fmul(uVar12,puVar18[0xe]);
    uVar3 = physx_fpu::fadd(uVar3,uVar4);
    uVar4 = physx_fpu::fmul(uVar11,puVar18[0x11]);
    uVar3 = physx_fpu::fadd(uVar3,uVar4);
    uVar2 = physx_fpu::fadd(uVar2,uVar3);
    uVar3 = physx_fpu::fmul(uVar16,puVar18[0x12]);
    uVar4 = physx_fpu::fmul(uVar15,puVar18[0x15]);
    uVar3 = physx_fpu::fadd(uVar3,uVar4);
    uVar4 = physx_fpu::fmul(uVar14,puVar18[0x18]);
    uVar3 = physx_fpu::fadd(uVar3,uVar4);
    uVar4 = physx_fpu::fmul(uVar13,uVar22);
    uVar6 = physx_fpu::fmul(uVar6,uVar12);
    uVar4 = physx_fpu::fadd(uVar4,uVar6);
    uVar6 = physx_fpu::fmul(uVar17,uVar11);
    uVar4 = physx_fpu::fadd(uVar4,uVar6);
    uVar3 = physx_fpu::fadd(uVar3,uVar4);
    puStack_6c = puStack_6c + 6;
    uVar4 = physx_fpu::fmul(uVar16,puVar18[0x13]);
    uVar6 = physx_fpu::fmul(uVar15,puVar18[0x16]);
    uVar4 = physx_fpu::fadd(uVar4,uVar6);
    uVar6 = physx_fpu::fmul(uVar14,puVar18[0x19]);
    uVar4 = physx_fpu::fadd(uVar4,uVar6);
    uVar6 = physx_fpu::fmul(uVar13,uVar10);
    uVar7 = physx_fpu::fmul(uVar7,uVar12);
    uVar6 = physx_fpu::fadd(uVar6,uVar7);
    uVar7 = physx_fpu::fmul(uVar9,uVar11);
    uVar6 = physx_fpu::fadd(uVar6,uVar7);
    uVar4 = physx_fpu::fadd(uVar4,uVar6);
    uVar6 = physx_fpu::fmul(uVar16,puVar18[0x14]);
    uVar7 = physx_fpu::fmul(uVar15,puVar18[0x17]);
    uVar6 = physx_fpu::fadd(uVar6,uVar7);
    uVar7 = physx_fpu::fmul(uVar14,puVar18[0x1a]);
    uVar6 = physx_fpu::fadd(uVar6,uVar7);
    uVar7 = physx_fpu::fmul(uVar13,uVar21);
    uVar8 = physx_fpu::fmul(uVar8,uVar12);
    uVar7 = physx_fpu::fadd(uVar7,uVar8);
    uVar8 = physx_fpu::fmul(uVar20,uVar11);
    uVar7 = physx_fpu::fadd(uVar7,uVar8);
    uVar6 = physx_fpu::fadd(uVar6,uVar7);
    uVar7 = physx_fpu::fmul(uVar16,uVar22);
    uVar8 = physx_fpu::fmul(uVar15,uVar10);
    uVar7 = physx_fpu::fadd(uVar7,uVar8);
    uVar8 = physx_fpu::fmul(uVar14,uVar21);
    uVar7 = physx_fpu::fadd(uVar7,uVar8);
    uVar8 = physx_fpu::fmul(uVar13,puVar18[9]);
    uVar9 = physx_fpu::fmul(uVar12,puVar18[0xc]);
    uVar8 = physx_fpu::fadd(uVar8,uVar9);
    uVar9 = physx_fpu::fmul(uVar11,puVar18[0xf]);
    uVar8 = physx_fpu::fadd(uVar8,uVar9);
    uVar7 = physx_fpu::fadd(uVar7,uVar8);
    *(undefined4 *)(param_2 + uVar19 * 0x20) = uVar7;
    *(undefined4 *)(iVar5 + 0x14) = uVar4;
    uVar19 = uVar19 + 1;
    *(undefined4 *)(iVar5 + 4) = uVar1;
    *(undefined4 *)(iVar5 + 8) = uVar2;
    *(undefined4 *)(iVar5 + 0x10) = uVar3;
    *(undefined4 *)(iVar5 + 0x18) = uVar6;
    iVar5 = iVar5 + 0x20;
  } while (uVar19 < *(byte *)(param_3 + 0x4c));
  return;
}


void physx::Dy::FeatherstoneArticulation::computeJointAccelerationW(physx::Dy::ArticulationLinkData&, physx::Dy::ArticulationJointCoreData&, physx::Cm::SpatialVectorF const&, float*, unsigned int)
{
}

void physx::Dy::FeatherstoneArticulation::computeJointTransmittedFrictionForce(physx::Dy::ArticulationData&, physx::Dy::ScratchData&, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::computeLinkAcceleration(physx::Dy::ArticulationData&, physx::Dy::ScratchData&)
{
}

void physx::Dy::FeatherstoneArticulation::computeLinkAccelerationInv(physx::Dy::ArticulationData&, physx::Dy::ScratchData&)
{
}

void physx::Dy::FeatherstoneArticulation::computeLinkVelocities(physx::Dy::ArticulationData&)
{
}

void physx::Dy::FeatherstoneArticulation::computeLinkVelocities(physx::Dy::ArticulationData&, physx::Dy::ScratchData&)
{
}

void physx::Dy::FeatherstoneArticulation::computePropagateSpatialInertia(unsigned char, physx::Dy::ArticulationJointCoreData&, physx::Dy::SpatialMatrix const&, physx::Cm::SpatialVectorF const*, physx::Dy::InvStIs&, physx::Dy::IsInvD&, physx::Dy::SpatialSubspaceMatrix const&)
{
}

void physx::Dy::FeatherstoneArticulation::computeRelativeGeneralizedForceInv(physx::Dy::ArticulationData&, physx::Dy::ScratchData&)
{
}

// ---- computeRelativeTransformC2B @ 0121ea20 ----
void physx::Dy::FeatherstoneArticulation::computeRelativeTransformC2B(physx::Dy::ArticulationData& p1)
{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  iVar5 = *(int32_t *)((unsigned char *)((&p1)) + 0x14c);
  iVar4 = *(int32_t *)((unsigned char *)((&p1)) + 0x154);
  iVar7 = *(int32_t *)((unsigned char *)(iVar5) + 0x10);
  if (1 < *(uint32_t *)((unsigned char *)((&p1)) + 0x150)) {
    iVar8 = iVar5 + (*(uint32_t *)((unsigned char *)((&p1)) + 0x150) + 0x7ffffff) * 0x20;
    do {
      iVar6 = *(int32_t *)((unsigned char *)(iVar5) + 0x30);
      iVar5 = iVar5 + 0x20;
      uVar1 = physx_fpu::fsub(((uint32_t)(*(uint32_t *)(iVar6 + 0x14))), ((uint32_t)(*(uint32_t *)(iVar7 + 0x14))));
      uVar2 = physx_fpu::fsub(((uint32_t)(*(uint32_t *)(iVar6 + 0x18))), ((uint32_t)(*(uint32_t *)(iVar7 + 0x18))));
      uVar3 = physx_fpu::fsub(((uint32_t)(*(uint32_t *)(iVar6 + 0x10))), ((uint32_t)(*(uint32_t *)(iVar7 + 0x10))));
      *(uint32_t *)((unsigned char *)(iVar4) + 0x104) = uVar1;
      *(uint32_t *)((unsigned char *)(iVar4) + 0x100) = uVar3;
      *(uint32_t *)((unsigned char *)(iVar4) + 0x108) = uVar2;
      iVar4 = iVar4 + 0xa0;
    } while (iVar5 != iVar8);
  }
  return;
}

void physx::Dy::FeatherstoneArticulation::computeRelativeTransformC2P(physx::Dy::ArticulationData&)
{
}

void physx::Dy::FeatherstoneArticulation::computeSpatialInertia(physx::Dy::ArticulationData& p1)
{
}

void physx::Dy::FeatherstoneArticulation::computeUnconstrainedVelocities(physx::Dy::ArticulationSolverDesc const&, float, physx::PxConstraintAllocator&, physx::PxSolverConstraintDesc*, unsigned int&, physx::PxVec3 const&, unsigned long long, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::computeUnconstrainedVelocitiesInternal(physx::PxVec3 const&, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::computeUnconstrainedVelocitiesTGS(physx::Dy::ArticulationSolverDesc const&, float, physx::PxVec3 const&, unsigned long long, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::computeZ(physx::Dy::ArticulationData&, physx::PxVec3 const&, physx::Dy::ScratchData&)
{
}

void physx::Dy::FeatherstoneArticulation::computeZAForceInv(physx::Dy::ArticulationData&, physx::Dy::ScratchData&)
{
}

void physx::Dy::FeatherstoneArticulation::concludeInternalConstraints(bool)
{
}

void physx::Dy::FeatherstoneArticulation::constraintPrep(physx::Dy::ArticulationLoopConstraint*, unsigned int, physx::Cm::SpatialVectorF*, physx::PxSolverConstraintPrepDesc&, physx::PxSolverBody&, physx::PxSolverBodyData&, physx::PxSolverConstraintDesc*, physx::PxConstraintAllocator&)
{
}

void physx::Dy::FeatherstoneArticulation::copyJointData(physx::Dy::ArticulationData&, float*, float const*)
{
}

void physx::Dy::FeatherstoneArticulation::createHardLimit(physx::Dy::ArticulationLink*, bool, physx::Cm::SpatialVectorF*, physx::Dy::ArticulationData&, unsigned int, physx::Dy::SolverConstraint1DExt&, physx::PxVec3 const&, float, float)
{
}

void physx::Dy::FeatherstoneArticulation::createHardLimitTGS(physx::Dy::SolverConstraint1DExtStep&, physx::PxVec3 const&, float, float, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV const&, float)
{
}

// ---- createHardLimits @ 0x012185bc
// 原库把一对硬限位约束一次铺满: 下界侧用轴与空间向量原样, 上界侧把轴、线性量与角量全部取负且垫字清 0.
// 两侧的标量段同构: 常量 = (-限位) * 松弛 * 关节偏置, 无偏常量只在限位 > 0 时保留该常量,
// 速度乘子取 -松弛, 冲量缩放固定 1.0f. 参数名按同族 createHardLimit 的算术形态推断, 偏移由写点确定.
void physx::Dy::FeatherstoneArticulation::createHardLimits(physx::Dy::SolverConstraint1DExt& con0, physx::Dy::SolverConstraint1DExt& con1, physx::PxVec3 const& axis, float loLimit, float hiLimit, float jointOffset, physx::Cm::SpatialVectorV const& lin, physx::Cm::SpatialVectorV const& ang, float slack)
{
  SolverConstraint1DExtView& lower = *reinterpret_cast<SolverConstraint1DExtView*>(&con0);
  SolverConstraint1DExtView& upper = *reinterpret_cast<SolverConstraint1DExtView*>(&con1);
  const unsigned int* const axisBits = reinterpret_cast<const unsigned int*>(&axis);
  const SpatialVectorVView& linView = *reinterpret_cast<const SpatialVectorVView*>(&lin);
  const SpatialVectorVView& angView = *reinterpret_cast<const SpatialVectorVView*>(&ang);

  lower.mLin0[0] = 0u;
  lower.mLin1[0] = 0u;
  lower.mLin0[1] = 0u;
  lower.mLin0[2] = 0u;
  lower.mLin1[1] = 0u;
  lower.mLin1[2] = 0u;
  lower.mAng0[0] = axisBits[0];
  lower.mAng0[1] = axisBits[1];
  lower.mAng0[2] = axisBits[2];
  lower.mAng1[0] = axisBits[0];
  lower.mAng1[1] = axisBits[1];
  lower.mAng1[2] = axisBits[2];
  lower.f0050_u32 = 0u;
  lower.f0058_u32 = 0u;
  lower.f0054_u32 = kConstMaxPosFloat;
  lower.f005c_u32 = 0u;

  upper.mLin0[0] = 0u;
  upper.mLin0[1] = 0u;
  upper.mLin0[2] = 0u;
  upper.mAng0[0] = signFlip(axisBits[0]);
  upper.mAng0[1] = signFlip(axisBits[1]);
  upper.mAng0[2] = signFlip(axisBits[2]);
  upper.mAng1[0] = signFlip(axisBits[0]);
  upper.mAng1[1] = signFlip(axisBits[1]);
  upper.mAng1[2] = signFlip(axisBits[2]);
  upper.mLin1[0] = 0u;
  upper.mLin1[1] = 0u;
  upper.mLin1[2] = 0u;
  upper.f0050_u32 = 0u;
  upper.f0054_u32 = kConstMaxPosFloat;
  upper.f005c_u32 = 0u;
  upper.f0058_u32 = 0u;

  /* 下界侧整段照搬线性/角空间向量 (含两个垫字). */
  lower.mDeltaVA[0] = linView.mLinear[0];
  lower.mDeltaVA[1] = linView.mLinear[1];
  lower.mDeltaVA[2] = linView.mLinear[2];
  lower.mDeltaVA[3] = linView.mPad0;
  lower.mDeltaVA[4] = linView.mAngular[0];
  lower.mDeltaVA[5] = linView.mAngular[1];
  lower.mDeltaVA[6] = linView.mAngular[2];
  lower.mDeltaVA[7] = linView.mPad1;
  lower.mDeltaVB[0] = angView.mLinear[0];
  lower.mDeltaVB[1] = angView.mLinear[1];
  lower.mDeltaVB[2] = angView.mLinear[2];
  lower.mDeltaVB[3] = angView.mPad0;
  lower.mDeltaVB[4] = angView.mAngular[0];
  lower.mDeltaVB[5] = angView.mAngular[1];
  lower.mDeltaVB[6] = angView.mAngular[2];
  lower.mDeltaVB[7] = angView.mPad1;

  /* 上界侧线性三量与角三量取负, 两个垫字清 0. */
  upper.mDeltaVA[0] = signFlip(linView.mLinear[0]);
  upper.mDeltaVA[1] = signFlip(linView.mLinear[1]);
  upper.mDeltaVA[2] = signFlip(linView.mLinear[2]);
  upper.mDeltaVA[3] = 0u;
  upper.mDeltaVA[4] = signFlip(linView.mAngular[0]);
  upper.mDeltaVA[5] = signFlip(linView.mAngular[1]);
  upper.mDeltaVA[6] = signFlip(linView.mAngular[2]);
  upper.mDeltaVA[7] = 0u;
  upper.mDeltaVB[0] = signFlip(angView.mLinear[0]);
  upper.mDeltaVB[1] = signFlip(angView.mLinear[1]);
  upper.mDeltaVB[2] = signFlip(angView.mLinear[2]);
  upper.mDeltaVB[3] = 0u;
  upper.mDeltaVB[4] = signFlip(angView.mAngular[0]);
  upper.mDeltaVB[5] = signFlip(angView.mAngular[1]);
  upper.mDeltaVB[6] = signFlip(angView.mAngular[2]);
  upper.mDeltaVB[7] = 0u;

  const unsigned int slackBits = physx_fpu::fromFloat(slack);
  unsigned int value = physx_fpu::fmul(signFlip(physx_fpu::fromFloat(loLimit)), slackBits);
  value = physx_fpu::fmul(value, physx_fpu::fromFloat(jointOffset));
  lower.mConstant = value;
  if (!physx_fpu::fgt(physx_fpu::fromFloat(loLimit), 0u))
  {
    value = 0u;
  }
  lower.mImpulseScale = kConstOne;
  lower.mUnbiasedConstant = value;
  lower.mVelMultiplier = signFlip(slackBits);

  value = physx_fpu::fmul(signFlip(physx_fpu::fromFloat(hiLimit)), slackBits);
  value = physx_fpu::fmul(value, physx_fpu::fromFloat(jointOffset));
  upper.mConstant = value;
  if (!physx_fpu::fgt(physx_fpu::fromFloat(hiLimit), 0u))
  {
    value = 0u;
  }
  upper.mUnbiasedConstant = value;
  upper.mVelMultiplier = signFlip(slackBits);
  upper.mImpulseScale = kConstOne;
}

void physx::Dy::FeatherstoneArticulation::createTangentialSpring(physx::Dy::ArticulationLink*, bool, physx::Cm::SpatialVectorF*, physx::Dy::ArticulationData&, unsigned int, physx::Dy::SolverConstraint1DExt&, physx::PxVec3 const&, float, float, float)
{
}

void physx::Dy::FeatherstoneArticulation::createTangentialSpringTGS(physx::Dy::ArticulationLink*, bool, physx::Cm::SpatialVectorF*, physx::Dy::ArticulationData&, unsigned int, physx::Dy::SolverConstraint1DExtStep&, physx::PxVec3 const&, float, float, float)
{
}

void physx::Dy::FeatherstoneArticulation::deltaMotionToMotionVelocity(physx::Dy::ArticulationSolverDesc const&, float)
{
}

void physx::Dy::FeatherstoneArticulation::enforcePrismaticLimits(float*, physx::Dy::ArticulationJointCore*)
{
}

void physx::Dy::FeatherstoneArticulation::getDeltaV(bool, unsigned int, physx::Dy::ArticulationData const&, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::getDeltaV(physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

physx::Cm::SpatialVectorF physx::Dy::FeatherstoneArticulation::getDeltaVWithDeltaJV(bool, unsigned int, physx::Dy::ArticulationData const&, physx::Cm::SpatialVectorF*, float*)
{
  return physx::Cm::SpatialVectorF();
}

int * physx::Dy::FeatherstoneArticulation::getImpulseResponseInv(bool, unsigned int, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVector const&, float*)
{
  return 0;
}

void physx::Dy::FeatherstoneArticulation::getImpulseResponseSlow(physx::Dy::ArticulationLink*, physx::Dy::ArticulationData const&, unsigned int, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&, unsigned int, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::getImpulseResponseSlowInv(physx::Dy::ArticulationLink*, physx::Dy::ArticulationData const&, unsigned int, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&, unsigned int, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&, float*)
{
}

void physx::Dy::FeatherstoneArticulation::getImpulseResponseW(unsigned int, physx::Dy::ArticulationData const&, physx::Cm::SpatialVectorF const&)
{
}

// 落地: 原库依次调 getZ(linkIndex, data, out, in) 与 getDeltaVWithDeltaJV(b, linkIndex, data, out, floats), 返回 this.
void physx::Dy::FeatherstoneArticulation::getImpulseResponseWithJ(unsigned int linkIndex, bool b, physx::Dy::ArticulationData const& data, physx::Cm::SpatialVectorF* out, physx::Cm::SpatialVectorF const& in, float* floats)
{
  getZ(linkIndex, data, out, in);
  getDeltaVWithDeltaJV(b, linkIndex, data, out, floats);
}

void physx::Dy::FeatherstoneArticulation::getImpulseSelfResponse(physx::Dy::ArticulationLink*, bool, physx::Cm::SpatialVectorF*, physx::Dy::ArticulationData const&, unsigned int, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&, unsigned int, physx::Cm::SpatialVectorV const&, physx::Cm::SpatialVectorV&)
{
}

void physx::Dy::FeatherstoneArticulation::getImpulseSelfResponseInv(bool, unsigned int, unsigned int, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector const&, physx::Cm::SpatialVector&, physx::Cm::SpatialVector&, float*)
{
}

void physx::Dy::FeatherstoneArticulation::getKMatrix(physx::Dy::ArticulationJointCore*, unsigned int, unsigned int, physx::PxArticulationCache&)
{
}

void physx::Dy::FeatherstoneArticulation::getZ(unsigned int, physx::Dy::ArticulationData const&, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF const&)
{
}

// ---- initCompositeSpatialInertia @ 01238894 ----
void physx::Dy::FeatherstoneArticulation::initCompositeSpatialInertia(physx::Dy::ArticulationData& p1, physx::Dy::SpatialMatrix* p2)
{
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  uint32_t uVar12;
  uint32_t uVar13;
  int iVar14;
  uint32_t *puVar15;
  uint32_t uVar16;
  uint32_t uVar17;
  uint32_t uVar18;
  uint32_t uVar19;
  uint32_t uStack_64;
  uint32_t uStack_60;
  int iStack_48;
  int iStack_44;
  iVar14 = *(int32_t *)((unsigned char *)((&p1)) + 0x150);
  if (iVar14 != 0) {
    iStack_44 = 0;
    iStack_48 = *(int32_t *)((unsigned char *)((&p1)) + 0x14c);
    do {
      puVar15 = *(uint32_t **)(iStack_48 + 0x10);
      uVar16 = puVar15[0x1f];
      iVar1 = physx_fpu::feq(((uint32_t)(uVar16)), ((uint32_t)(0)));
      if (iVar1 == 0) {
        uVar16 = physx_fpu::fdiv(((uint32_t)(0x3f800000)), ((uint32_t)(uVar16)));
      }
      else {
        uVar16 = 0;
      }
      *((uint32_t *)((unsigned char *)(p2) + 4 * (9))) = uVar16;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0xd))) = uVar16;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0x11))) = uVar16;
      *(uint32_t *)((unsigned char *)(p2) + 0x0) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (1))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (2))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (3))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (4))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (5))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (6))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (7))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (8))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (10))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0xb))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0xc))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0xe))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0xf))) = 0;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0x10))) = 0;
      uVar13 = *puVar15;
      uVar18 = puVar15[1];
      uVar17 = puVar15[2];
      uVar16 = physx_fpu::fadd(((uint32_t)(uVar13)), ((uint32_t)(uVar13)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar18)), ((uint32_t)(uVar18)));
      uVar3 = physx_fpu::fadd(((uint32_t)(uVar17)), ((uint32_t)(uVar17)));
      uVar4 = physx_fpu::fmul(((uint32_t)(uVar18)), ((uint32_t)(uVar2)));
      uVar5 = physx_fpu::fmul(((uint32_t)(uVar17)), ((uint32_t)(uVar3)));
      uVar18 = physx_fpu::fmul(((uint32_t)(uVar18)), ((uint32_t)(uVar16)));
      uVar6 = physx_fpu::fmul(((uint32_t)(uVar17)), ((uint32_t)(uVar16)));
      uVar19 = puVar15[3];
      uVar7 = physx_fpu::fmul(((uint32_t)(uVar19)), ((uint32_t)(uVar16)));
      uVar17 = physx_fpu::fmul(((uint32_t)(uVar17)), ((uint32_t)(uVar2)));
      uVar2 = physx_fpu::fmul(((uint32_t)(uVar19)), ((uint32_t)(uVar2)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar19)), ((uint32_t)(uVar3)));
      uVar19 = physx_fpu::fsub(((uint32_t)(0x3f800000)), ((uint32_t)(uVar4)));
      uVar19 = physx_fpu::fsub(((uint32_t)(uVar19)), ((uint32_t)(uVar5)));
      uVar8 = physx_fpu::fadd(((uint32_t)(uVar18)), ((uint32_t)(uVar3)));
      uVar9 = physx_fpu::fsub(((uint32_t)(uVar6)), ((uint32_t)(uVar2)));
      uVar3 = physx_fpu::fsub(((uint32_t)(uVar18)), ((uint32_t)(uVar3)));
      uVar16 = physx_fpu::fmul(((uint32_t)(uVar13)), ((uint32_t)(uVar16)));
      uVar16 = physx_fpu::fsub(((uint32_t)(0x3f800000)), ((uint32_t)(uVar16)));
      uVar5 = physx_fpu::fsub(((uint32_t)(uVar16)), ((uint32_t)(uVar5)));
      uVar18 = physx_fpu::fadd(((uint32_t)(uVar7)), ((uint32_t)(uVar17)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar6)), ((uint32_t)(uVar2)));
      uVar6 = physx_fpu::fsub(((uint32_t)(uVar17)), ((uint32_t)(uVar7)));
      uVar16 = physx_fpu::fsub(((uint32_t)(uVar16)), ((uint32_t)(uVar4)));
      uVar4 = puVar15[0x1c];
      iVar1 = physx_fpu::feq(((uint32_t)(uVar4)), ((uint32_t)(0)));
      if (iVar1 == 0) {
        uStack_64 = physx_fpu::fdiv(((uint32_t)(0x3f800000)), ((uint32_t)(uVar4)));
      }
      else {
        uStack_64 = 0;
      }
      uVar4 = puVar15[0x1d];
      iVar1 = physx_fpu::feq(((uint32_t)(uVar4)), ((uint32_t)(0)));
      if (iVar1 == 0) {
        uVar4 = physx_fpu::fdiv(((uint32_t)(0x3f800000)), ((uint32_t)(uVar4)));
      }
      else {
        uVar4 = 0;
      }
      uVar7 = puVar15[0x1e];
      iVar1 = physx_fpu::feq(((uint32_t)(uVar7)), ((uint32_t)(0)));
      if (iVar1 == 0) {
        uStack_60 = physx_fpu::fdiv(((uint32_t)(0x3f800000)), ((uint32_t)(uVar7)));
      }
      else {
        uStack_60 = 0;
      }
      uVar7 = physx_fpu::fmul(((uint32_t)(uStack_64)), ((uint32_t)(uVar19)));
      uVar17 = physx_fpu::fmul(((uint32_t)(uStack_64)), ((uint32_t)(uVar8)));
      uVar13 = physx_fpu::fmul(((uint32_t)(uVar4)), ((uint32_t)(uVar3)));
      uVar10 = physx_fpu::fmul(((uint32_t)(uVar4)), ((uint32_t)(uVar5)));
      uVar11 = physx_fpu::fmul(((uint32_t)(uStack_60)), ((uint32_t)(uVar2)));
      uVar12 = physx_fpu::fmul(((uint32_t)(uStack_60)), ((uint32_t)(uVar6)));
      uVar19 = physx_fpu::fmul(((uint32_t)(uVar19)), ((uint32_t)(uVar7)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar3)), ((uint32_t)(uVar13)));
      uVar3 = physx_fpu::fadd(((uint32_t)(uVar19)), ((uint32_t)(uVar3)));
      uVar2 = physx_fpu::fmul(((uint32_t)(uVar2)), ((uint32_t)(uVar11)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar3)), ((uint32_t)(uVar2)));
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0x12))) = uVar2;
      uVar2 = physx_fpu::fmul(((uint32_t)(uVar8)), ((uint32_t)(uVar17)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar5)), ((uint32_t)(uVar10)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar2)), ((uint32_t)(uVar3)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar6)), ((uint32_t)(uVar12)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar2)), ((uint32_t)(uVar3)));
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0x16))) = uVar2;
      uVar2 = physx_fpu::fmul(((uint32_t)(uStack_64)), ((uint32_t)(uVar9)));
      uVar2 = physx_fpu::fmul(((uint32_t)(uVar9)), ((uint32_t)(uVar2)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar4)), ((uint32_t)(uVar18)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar18)), ((uint32_t)(uVar3)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar2)), ((uint32_t)(uVar3)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uStack_60)), ((uint32_t)(uVar16)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar16)), ((uint32_t)(uVar3)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar2)), ((uint32_t)(uVar3)));
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0x1a))) = uVar2;
      uVar2 = physx_fpu::fmul(((uint32_t)(uVar8)), ((uint32_t)(uVar7)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar5)), ((uint32_t)(uVar13)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar2)), ((uint32_t)(uVar3)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar6)), ((uint32_t)(uVar11)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar2)), ((uint32_t)(uVar3)));
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0x13))) = uVar2;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0x15))) = uVar2;
      iStack_44 = iStack_44 + 1;
      iStack_48 = iStack_48 + 0x20;
      uVar2 = physx_fpu::fmul(((uint32_t)(uVar9)), ((uint32_t)(uVar7)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar18)), ((uint32_t)(uVar13)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar2)), ((uint32_t)(uVar3)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar16)), ((uint32_t)(uVar11)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar2)), ((uint32_t)(uVar3)));
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0x14))) = uVar2;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0x18))) = uVar2;
      uVar2 = physx_fpu::fmul(((uint32_t)(uVar9)), ((uint32_t)(uVar17)));
      uVar3 = physx_fpu::fmul(((uint32_t)(uVar18)), ((uint32_t)(uVar10)));
      uVar2 = physx_fpu::fadd(((uint32_t)(uVar2)), ((uint32_t)(uVar3)));
      uVar16 = physx_fpu::fmul(((uint32_t)(uVar16)), ((uint32_t)(uVar12)));
      uVar16 = physx_fpu::fadd(((uint32_t)(uVar2)), ((uint32_t)(uVar16)));
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0x17))) = uVar16;
      *((uint32_t *)((unsigned char *)(p2) + 4 * (0x19))) = uVar16;
      p2 = p2 + 0x1c;
    } while (iStack_44 != iVar14);
  }
  return;
}

void physx::Dy::FeatherstoneArticulation::initLinks(physx::Dy::ArticulationData&, physx::PxVec3 const&, physx::Dy::ScratchData&, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::inverseDynamic(physx::Dy::ArticulationData&, physx::PxVec3 const&, physx::Dy::ScratchData&, bool)
{
}

void physx::Dy::FeatherstoneArticulation::inverseDynamicFloatingBase(physx::Dy::ArticulationData&, physx::PxVec3 const&, physx::Dy::ScratchData&, bool)
{
}

void physx::Dy::FeatherstoneArticulation::jcalc(physx::Dy::ArticulationData&, bool)
{
}

void physx::Dy::FeatherstoneArticulation::jcalcLoopJointSubspace(physx::Dy::ArticulationJointCore*, physx::Dy::ArticulationJointCoreData&, physx::Dy::SpatialSubspaceMatrix&)
{
}

void physx::Dy::FeatherstoneArticulation::propagateImpulseW(physx::Dy::IsInvD const&, physx::PxVec3 const&, physx::Dy::SpatialSubspaceMatrix const&, physx::Cm::SpatialVectorF const&)
{
}

void physx::Dy::FeatherstoneArticulation::propagateLinksDown(physx::Dy::ArticulationData&, float*, float*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::propagateTransform(unsigned int, physx::Dy::ArticulationLink*, physx::Dy::ArticulationJointCoreData&, physx::Cm::SpatialVectorF*, float, physx::PxTransform const&, physx::PxTransform const&, float*, float*, float*, physx::Dy::SpatialSubspaceMatrix const&, physx::Dy::SpatialSubspaceMatrix const&)
{
}

void physx::Dy::FeatherstoneArticulation::propagateVelocityTestImpulseW(physx::PxVec3 const&, physx::Dy::SpatialMatrix const&, physx::Dy::InvStIs const&, physx::Dy::SpatialSubspaceMatrix const&, physx::Cm::SpatialVectorF const&, physx::Cm::SpatialVectorF const&)
{
}

void physx::Dy::FeatherstoneArticulation::propagateVelocityW(physx::PxVec3 const&, physx::Dy::SpatialMatrix const&, physx::Dy::InvStIs const&, physx::Dy::SpatialSubspaceMatrix const&, physx::Cm::SpatialVectorF const&, float*, physx::Cm::SpatialVectorF const&)
{
}

void physx::Dy::FeatherstoneArticulation::recomputeAcceleration(unsigned int, float)
{
}

void physx::Dy::FeatherstoneArticulation::recomputeAccelerations(float)
{
}

void physx::Dy::FeatherstoneArticulation::recordDeltaMotion(physx::Dy::ArticulationSolverDesc const&, float, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::saveVelocity(physx::Dy::ArticulationSolverDesc const&, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::saveVelocityTGS(physx::Dy::ArticulationSolverDesc const&, float)
{
}

void physx::Dy::FeatherstoneArticulation::setupInternalConstraints(physx::Dy::ArticulationLink*, unsigned int, bool, physx::Dy::ArticulationData&, physx::Cm::SpatialVectorF*, float, float, float, float, bool)
{
}

void physx::Dy::FeatherstoneArticulation::setupInternalConstraintsRecursive(physx::Dy::ArticulationLink*, unsigned int, bool, physx::Dy::ArticulationData&, physx::Cm::SpatialVectorF*, float, float, float, float, float, bool, unsigned int, float)
{
}

// 跳过: 原库含 __aeabi_fdiv 浮点除法内联调用, 实参含重复 param_4/param_5/param_6 等无法与具名签名一一对应, 按规则不落地.
void physx::Dy::FeatherstoneArticulation::setupSolverConstraints(physx::Dy::ArticulationLink*, unsigned int, bool, physx::Dy::ArticulationData&, physx::Cm::SpatialVectorF*, unsigned int&)
{
}

// 跳过: 原库 setupInternalConstraints 传 10 个实参 (含全局 uRam01229358 与字节掩码), 与重建侧签名无法对应, 按规则不落地.
void physx::Dy::FeatherstoneArticulation::setupSolverConstraintsTGS(physx::Dy::ArticulationSolverDesc const&, physx::PxcConstraintBlockStream&, physx::PxSolverConstraintDesc*, float, float, float, unsigned int&, physx::PxsConstraintBlockManager&, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::solveInternalConstraintRecursive(float, float, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*, bool, bool, float, unsigned int, physx::Cm::SpatialVectorF const&, unsigned int&, unsigned int&)
{
}

void physx::Dy::FeatherstoneArticulation::teleportLinks(physx::Dy::ArticulationData&)
{
}

void physx::Dy::FeatherstoneArticulation::transformInertia(physx::Dy::SpatialTransform const&, physx::Dy::SpatialMatrix&)
{
}

void physx::Dy::FeatherstoneArticulation::translateInertia(physx::PxMat33 const&, physx::Dy::SpatialMatrix&)
{
}

void physx::Dy::FeatherstoneArticulation::updateArticulation(physx::Dy::ScratchData&, physx::PxVec3 const&, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::FeatherstoneArticulation::updateBodies()
{
}

void physx::Dy::FeatherstoneArticulation::updateBodies(physx::Dy::ArticulationSolverDesc const&, float)
{
}

void physx::Dy::FeatherstoneArticulation::updateBodies(physx::Dy::FeatherstoneArticulation*, float, bool)
{
}

void physx::Dy::FeatherstoneArticulation::updateBodiesTGS(physx::Dy::ArticulationSolverDesc const&, float)
{
}

void physx::Dy::FeatherstoneArticulation::updateJointProperties(float const*, physx::Cm::SpatialVectorF const*, float*, float*)
{
}

void physx::Dy::FeatherstoneArticulation::updateRootBody(physx::Cm::SpatialVectorF const&, physx::PxTransform const&, physx::Dy::ArticulationData&, float)
{
}
