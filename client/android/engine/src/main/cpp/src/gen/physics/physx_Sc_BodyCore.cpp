/* class: physx::Sc::BodyCore */
#include "gen/physics/physx_Sc_BodyCore.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_fpu.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

namespace {
// 原库 +0xb0 指向的低层共享体: 本批只按访问点取字段名。
struct BodyCoreLLBody32
{
  unsigned char _pad_0000[0x1c];
  unsigned char kinematicTargetValid;  // +0x1c
  unsigned char _pad_001d[2];
  unsigned char isKinematic;           // +0x1f
  float inverseInertia[3];             // +0x20
  unsigned char _pad_002c_unused_do_not_use[0];
};
// 原库 +0x00 指向的 BodySim: 只展开本批读写点。
struct BodySim32
{
  unsigned char _pad_0000[0x1c];
  unsigned char kinematicTargetValid;  // +0x1c
  unsigned char _pad_001d[2];
  unsigned char isKinematic;           // +0x1f
  float inverseInertia[3];             // +0x20
  float inverseMass;                   // +0x2c
  float linearDamping;                 // +0x30
  float angularDamping;                // +0x34
  float maxAngVelSq;                   // +0x38
  float maxLinVelSq;                   // +0x3c
  unsigned char _pad_0040[0x1c];
  unsigned short flags;                // +0x5c
  unsigned short solverIterationCounts; // +0x5e
  unsigned char _pad_0060[4];
  unsigned int solverBodySlot;         // +0x64
  unsigned char _pad_0068[0x28];
  unsigned int islandNodeIndexBits;    // +0x90 原始位, getInternalIslandNodeIndex 右移 7 取
  unsigned char _pad_0094[4];
  unsigned int islandNodeIndex;        // +0x98
};
struct SolverBody32
{
  unsigned char _pad_0000[0x9f];
  unsigned char kinematicLinkFlag;     // +0x9f
};
}

static BodySim32* simOf(unsigned int slot)
{
  return static_cast<BodySim32*>(physx_rt::ptrSlotGet(slot));
}

static BodyCoreLLBody32* llBodyOf(unsigned int slot)
{
  return static_cast<BodyCoreLLBody32*>(physx_rt::ptrSlotGet(slot));
}

physx::Sc::BodyCore::BodyCore()
{
}

physx::Sc::BodyCore::BodyCore(physx::PxActorType::Enum, physx::PxTransform const&)
{
}

physx::Sc::BodyCore::~BodyCore()
{
}

void physx::Sc::BodyCore::addSpatialAcceleration(_cg_tmpl_physx_shdfnd_Pool_physx_Sc_SimStateData_physx_shdfnd_ReflectionAllocator_physx_Sc_SimStateData*, physx::PxVec3 const*, physx::PxVec3 const*)
{
}

void physx::Sc::BodyCore::addSpatialVelocity(_cg_tmpl_physx_shdfnd_Pool_physx_Sc_SimStateData_physx_shdfnd_ReflectionAllocator_physx_Sc_SimStateData*, physx::PxVec3 const*, physx::PxVec3 const*)
{
}

// 把 +0x70..+0x8c 的 8 个字槽搬进 SimStateData (+0x20..+0x3c), 再把内部缓存重置为
// 空速度与 FLT_MAX 包围盒; 逐槽对应原库的 8 次 ldr/str.
void physx::Sc::BodyCore::backup(physx::Sc::SimStateData& state)
{
  unsigned int* const out = reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(&state) + 0x20);
  out[0] = *reinterpret_cast<unsigned int*>((char*)this + 0x80);
  out[1] = *reinterpret_cast<unsigned int*>((char*)this + 0x84);
  out[2] = *reinterpret_cast<unsigned int*>((char*)this + 0x88);
  out[3] = *reinterpret_cast<unsigned int*>((char*)this + 0x8c);
  out[4] = *reinterpret_cast<unsigned int*>((char*)this + 0x78);
  out[5] = *reinterpret_cast<unsigned int*>((char*)this + 0x7c);
  out[6] = *reinterpret_cast<unsigned int*>((char*)this + 0x70);
  out[7] = *reinterpret_cast<unsigned int*>((char*)this + 0x74);
  *reinterpret_cast<unsigned int*>((char*)this + 0x8c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x80) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x84) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x88) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x78) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x7c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x70) = 0x7f7fffff;
  *reinterpret_cast<unsigned int*>((char*)this + 0x74) = 0x7f7fffff;
}

bool physx::Sc::BodyCore::checkSimStateKinematicStatus(bool kinematic) const
{
  const BodySim32* ll = simOf(mLLBodySlot);
  return (ll->isKinematic == 1) == kinematic;
}

void physx::Sc::BodyCore::clearSpatialAcceleration(bool p1, bool p2)
{
}

void physx::Sc::BodyCore::clearSpatialVelocity(bool p1, bool p2)
{
}

// 原库是两条尾调用: 状态块非空时, 关缓存转发 backup, 开缓存转发 restore.
void physx::Sc::BodyCore::disableInternalCaching(bool disable)
{
  physx::Sc::SimStateData* const state = *reinterpret_cast<physx::Sc::SimStateData**>((char*)this + 0xb0);
  if (state == 0)
  {
    return;
  }
  if (disable)
  {
    restore();
    return;
  }
  backup(*state);
}

float physx::Sc::BodyCore::getAngularDamping() const
{
  const BodySim32* ll = simOf(mLLBodySlot);
  if ((ll == 0) || (ll->isKinematic != 1))
  {
    return mAngularDamping;
  }
  return ll->angularDamping;
}

bool physx::Sc::BodyCore::getHasValidKinematicTarget() const
{
  const BodySim32* ll = simOf(mLLBodySlot);
  if (ll == 0)
  {
    return false;
  }
  if (ll->isKinematic == 1)
  {
    return ll->kinematicTargetValid != 0;
  }
  return false;
}

// ---- getInternalIslandNodeIndex @ 0x01289854
// 原库: iVar1 = getSim(); 空槽返回 0x1ffffff, 否则取 sim+0x90 再逻辑右移 7 位.
uint physx::Sc::BodyCore::getInternalIslandNodeIndex()
{
  const BodySim32* const sim = simOf(getSim());
  if (sim == 0)
  {
    return 0x1ffffffu;
  }
  return sim->islandNodeIndexBits >> 7;
}

// 低层体存在且 +0x1f == 1 时返回它 +0x20 的地址, 否则返回本体 +0x80.
physx::PxVec3 const& physx::Sc::BodyCore::getInverseInertia() const
{
  const BodySim32* ll = simOf(mLLBodySlot);
  if ((ll == 0) || (ll->isKinematic != 1))
  {
    return *reinterpret_cast<physx::PxVec3 const*>(mInverseInertia);
  }
  return *reinterpret_cast<physx::PxVec3 const*>(ll->inverseInertia);
}

// 低层体存在且 +0x1f == 1 (动力学) 时读它的 +0x2c, 否则读本体 +0x8c.
float physx::Sc::BodyCore::getInverseMass() const
{
  const BodySim32* ll = simOf(mLLBodySlot);
  if ((ll == 0) || (ll->isKinematic != 1))
  {
    return mInverseMass;
  }
  return ll->inverseMass;
}

// 状态块 (+0xb0) 必须存在, +0x1f 字节为 1 (运动学), +0x1c 字节非 0 (目标有效), 才把 7 个字
// (PxTransform: 四元数 4 字 + 位移 3 字) 拷进出参.
undefined4 physx::Sc::BodyCore::getKinematicTarget(physx::PxTransform& target) const
{
  unsigned char const* const state = *reinterpret_cast<unsigned char const* const*>((char*)this + 0xb0);
  if (state == 0 || state[0x1f] != 1 || state[0x1c] == 0)
  {
    return 0;
  }
  unsigned int const* const src = reinterpret_cast<unsigned int const*>(state);
  unsigned int* const dst = reinterpret_cast<unsigned int*>(&target);
  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
  dst[3] = src[3];
  dst[4] = src[4];
  dst[5] = src[5];
  dst[6] = src[6];
  return 1;
}

float physx::Sc::BodyCore::getLinearDamping() const
{
  const BodySim32* ll = simOf(mLLBodySlot);
  if ((ll == 0) || (ll->isKinematic != 1))
  {
    return mLinearDamping;
  }
  return ll->linearDamping;
}

float physx::Sc::BodyCore::getMaxAngVelSq() const
{
  const BodySim32* ll = simOf(mLLBodySlot);
  if ((ll == 0) || (ll->isKinematic != 1))
  {
    return mMaxAngVelSq;
  }
  return ll->maxAngVelSq;
}

float physx::Sc::BodyCore::getMaxLinVelSq() const
{
  const BodySim32* ll = simOf(mLLBodySlot);
  if ((ll == 0) || (ll->isKinematic != 1))
  {
    return mMaxLinVelSq;
  }
  return ll->maxLinVelSq;
}

unsigned int physx::Sc::BodyCore::getSim() const
{
  return mSimSlot;
}

void physx::Sc::BodyCore::invalidateKinematicTarget()
{
  BodySim32* ll = simOf(mLLBodySlot);
  ll->kinematicTargetValid = 0;
}

ushort physx::Sc::BodyCore::isFrozen() const
{
  const BodySim32* sim = simOf(getSim());
  return static_cast<ushort>(sim->flags & 1u);
}

// 无 sim 时当作睡眠; 否则看 sim+0x98 是否 > 0xfffffffd (PxNodeIndex 的无效区).
bool physx::Sc::BodyCore::isSleeping() const
{
  const BodySim32* sim = simOf(getSim());
  if (sim == 0)
  {
    return true;
  }
  return sim->islandNodeIndex > 0xfffffffdu;
}

void physx::Sc::BodyCore::onOriginShift(physx::PxVec3 const& p1)
{
}

void physx::Sc::BodyCore::putToSleep()
{
}

// 把 SimStateData (+0xb0) 的 +0x20..+0x3c 搬回 +0x70..+0x8c, 次序与 backup 的逆映射一致.
void physx::Sc::BodyCore::restore()
{
  unsigned int const* const in =
      reinterpret_cast<unsigned int const*>(reinterpret_cast<char*>(*reinterpret_cast<void**>((char*)this + 0xb0)) + 0x20);
  *reinterpret_cast<unsigned int*>((char*)this + 0x80) = in[0];
  *reinterpret_cast<unsigned int*>((char*)this + 0x84) = in[1];
  *reinterpret_cast<unsigned int*>((char*)this + 0x88) = in[2];
  *reinterpret_cast<unsigned int*>((char*)this + 0x8c) = in[3];
  *reinterpret_cast<unsigned int*>((char*)this + 0x78) = in[4];
  *reinterpret_cast<unsigned int*>((char*)this + 0x7c) = in[5];
  *reinterpret_cast<unsigned int*>((char*)this + 0x70) = in[6];
  *reinterpret_cast<unsigned int*>((char*)this + 0x74) = in[7];
}

// 该符号是 restore 的 4 字节跳板 (b 0x01289b54), 语义等同 restore.
void physx::Sc::BodyCore::restoreDynamicData()
{
  restore();
}

// 写 sim+0x64 指向的求解器体 +0x9f 字节.
void physx::Sc::BodyCore::setKinematicLink(bool value)
{
  BodySim32* sim = simOf(getSim());
  if (sim != 0)
  {
    SolverBody32* solverBody = static_cast<SolverBody32*>(physx_rt::ptrSlotGet(sim->solverBodySlot));
    solverBody->kinematicLinkFlag = value ? 1 : 0;
  }
}

void physx::Sc::BodyCore::setKinematicTarget(_cg_tmpl_physx_shdfnd_Pool_physx_Sc_SimStateData_physx_shdfnd_ReflectionAllocator_physx_Sc_SimStateData*, physx::PxTransform const&, float)
{
}

void physx::Sc::BodyCore::setLinearDamping(float)
{
}

void physx::Sc::BodyCore::setLinearVelocity(physx::PxVec3 const&)
{
}

void physx::Sc::BodyCore::setMaxAngVelSq(float)
{
}

void physx::Sc::BodyCore::setMaxContactImpulse(float)
{
}

void physx::Sc::BodyCore::setMaxLinVelSq(float)
{
}

void physx::Sc::BodyCore::setSleepThreshold(float)
{
}

// 先写本体 +0x2e, sim 存在时同步写 sim+0x5e.
void physx::Sc::BodyCore::setSolverIterationCounts(unsigned short counts)
{
  mSolverIterationCounts = counts;
  BodySim32* sim = simOf(getSim());
  if (sim != 0)
  {
    sim->solverIterationCounts = counts;
  }
}

void physx::Sc::BodyCore::setSpatialAcceleration(_cg_tmpl_physx_shdfnd_Pool_physx_Sc_SimStateData_physx_shdfnd_ReflectionAllocator_physx_Sc_SimStateData*, physx::PxVec3 const*, physx::PxVec3 const*)
{
}

void physx::Sc::BodyCore::setWakeCounter(float, bool)
{
}

void physx::Sc::BodyCore::setupSimStateData(_cg_tmpl_physx_shdfnd_Pool_physx_Sc_SimStateData_physx_shdfnd_ReflectionAllocator_physx_Sc_SimStateData*, bool, bool)
{
}

void physx::Sc::BodyCore::tearDownSimStateData(_cg_tmpl_physx_shdfnd_Pool_physx_Sc_SimStateData_physx_shdfnd_ReflectionAllocator_physx_Sc_SimStateData*, bool)
{
}


static_assert(sizeof(physx::Sc::physx_Sc_BodyCore_layout32) == 0xc0, "sizeof mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mSimSlot) == 0x00, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mSolverIterationCounts) == 0x2e, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mMaxAngVelSq) == 0x70, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mMaxLinVelSq) == 0x74, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mLinearDamping) == 0x78, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mAngularDamping) == 0x7c, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mInverseInertia) == 0x80, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mInverseMass) == 0x8c, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mLLBodySlot) == 0xb0, "offset mismatch");

// ---- 以下 8 个定义在 r21-phy 重写时被误删, 从 HEAD 恢复 ----

void physx::Sc::BodyCore::setAngularDamping(float)
{
}


void physx::Sc::BodyCore::setAngularVelocity(physx::PxVec3 const&)
{
}


void physx::Sc::BodyCore::setBody2Actor(physx::PxTransform const&)
{
}


void physx::Sc::BodyCore::setBody2World(physx::PxTransform const&)
{
}


void physx::Sc::BodyCore::setFlags(_cg_tmpl_physx_shdfnd_Pool_physx_Sc_SimStateData_physx_shdfnd_ReflectionAllocator_physx_Sc_SimStateData*, _cg_tmpl_physx_PxFlags_physx_PxRigidBodyFlag_Enum_unsigned_char)
{
}


void physx::Sc::BodyCore::setFreezeThreshold(float)
{
}


void physx::Sc::BodyCore::setInverseInertia(physx::PxVec3 const&)
{
}


void physx::Sc::BodyCore::setInverseMass(float)
{
}

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mSimSlot) == 0, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mSolverIterationCounts) == 46, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mMaxAngVelSq) == 112, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mMaxLinVelSq) == 116, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mLinearDamping) == 120, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mAngularDamping) == 124, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mInverseInertia) == 128, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mInverseMass) == 140, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, _pad_0090) == 144, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, mLLBodySlot) == 176, "offset mismatch");
static_assert(offsetof(physx::Sc::physx_Sc_BodyCore_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(sizeof(physx::Sc::physx_Sc_BodyCore_layout32) == 192, "sizeof mismatch");
