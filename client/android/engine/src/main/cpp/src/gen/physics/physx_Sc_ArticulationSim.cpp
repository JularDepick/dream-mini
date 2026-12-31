/* class: physx::Sc::ArticulationSim */
#include "gen/physics/physx_Sc_ArticulationSim.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_Sc_BodySim.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

namespace {
// 原库 HintPreloadData 只做预取, 不改变读写结果; 本地空实现保留调用点形态且不引入外部符号.
inline void HintPreloadData(const void*) {}
}

physx::Sc::ArticulationSim::ArticulationSim()
{
}

physx::Sc::ArticulationSim::ArticulationSim(physx::Sc::ArticulationCore&, physx::Sc::Scene&, physx::Sc::BodyCore&)
{
}

physx::Sc::ArticulationSim::~ArticulationSim()
{
}

void physx::Sc::ArticulationSim::addBody(physx::Sc::BodySim&, physx::Sc::BodySim*, physx::Sc::ArticulationJointSim*)
{
}

void physx::Sc::ArticulationSim::addLoopConstraint(physx::Sc::ConstraintSim*)
{
}

void physx::Sc::ArticulationSim::applyCache(physx::PxArticulationCache&, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char) const
{
}

void physx::Sc::ArticulationSim::applyImpulse(physx::Sc::BodyCore&, physx::Dy::FsData const&, physx::PxVec3 const&, physx::PxVec3 const&)
{
}

void physx::Sc::ArticulationSim::checkResize() const
{
}

void physx::Sc::ArticulationSim::commonInit()
{
}

void physx::Sc::ArticulationSim::computeCoefficientMatrix(physx::PxArticulationCache&)
{
}

void physx::Sc::ArticulationSim::computeCoriolisAndCentrifugalForce(physx::PxArticulationCache&)
{
}

void physx::Sc::ArticulationSim::computeDenseJacobian(physx::PxArticulationCache&, unsigned int&, unsigned int&)
{
}

void physx::Sc::ArticulationSim::computeGeneralizedExternalForce(physx::PxArticulationCache&)
{
}

void physx::Sc::ArticulationSim::computeGeneralizedGravityForce(physx::PxArticulationCache&)
{
}

void physx::Sc::ArticulationSim::computeGeneralizedMassMatrix(physx::PxArticulationCache&)
{
}

void physx::Sc::ArticulationSim::computeImpulseResponse(physx::Sc::BodyCore&, physx::PxVec3&, physx::PxVec3&, physx::Dy::FsData const&, physx::PxVec3 const&, physx::PxVec3 const&) const
{
}

void physx::Sc::ArticulationSim::computeJointAcceleration(physx::PxArticulationCache&)
{
}

void physx::Sc::ArticulationSim::computeJointForce(physx::PxArticulationCache&)
{
}

void physx::Sc::ArticulationSim::computeLambda(physx::PxArticulationCache&, physx::PxArticulationCache&, float const*, physx::PxVec3, unsigned int)
{
}

void physx::Sc::ArticulationSim::copyInternalStateToCache(physx::PxArticulationCache&, _cg_tmpl_physx_PxFlags_physx_PxArticulationCache_Enum_unsigned_char) const
{
}

void physx::Sc::ArticulationSim::createCache() const
{
}

void physx::Sc::ArticulationSim::createDriveCache(float, unsigned int) const
{
}

// ---- debugCheckSleepStateOfLinks @ 0x01287760
// 原库该函数体就是一条 bx lr (符号尺寸 4 字节): 无参数检查、无读写、无调用,
// 因此空实现即为等价实现.
void physx::Sc::ArticulationSim::debugCheckSleepStateOfLinks(bool) const
{
}

// ---- debugCheckWakeCounterOfLinks @ 0x0128775c
// 原库该函数体就是一条 bx lr (符号尺寸 4 字节): 无参数检查、无读写、无调用,
// 因此空实现即为等价实现.
void physx::Sc::ArticulationSim::debugCheckWakeCounterOfLinks(float) const
{
}

// ---- findBodyIndex @ 0x012863cc
// 线性扫描 +0x18 的 link 数组 (长度 +0x1c), 找不到返回 PX_INVALID_U32 的一半 (0x80000000).
int physx::Sc::ArticulationSim::findBodyIndex(physx::Sc::BodySim& body) const
{
  const int count = *reinterpret_cast<int*>((char*)this + 0x1c);
  if (count != 0)
  {
    physx::Sc::BodySim* const* const list =
        *reinterpret_cast<physx::Sc::BodySim* const* const*>((char*)this + 0x18);
    if (list[0] == &body)
    {
      return 0;
    }
    for (int i = 1; i != count; ++i)
    {
      if (list[i] == &body)
      {
        return i;
      }
    }
  }
  return -0x80000000;
}

// ---- getCCDLinks @ 0x012869ac
// 遍历 +0x18 的 link 数组, 把 solver body (+0x64) 的 +0x1c 字节第 2 位置位的 link 收集到出参.
int physx::Sc::ArticulationSim::getCCDLinks(physx::Sc::BodySim** links)
{
  const int count = *reinterpret_cast<int*>((char*)this + 0x1c);
  if (count == 0)
  {
    return 0;
  }
  void* const* const list = *reinterpret_cast<void* const* const*>((char*)this + 0x18);
  int n = 0;
  for (int i = 0; i != count; ++i)
  {
    void* const bodySim = list[i];
    void* const solver = *reinterpret_cast<void* const*>(reinterpret_cast<char*>(bodySim) + 100);
    if ((*reinterpret_cast<unsigned char const*>(reinterpret_cast<char*>(solver) + 0x1c) & 4) != 0)
    {
      links[n] = static_cast<physx::Sc::BodySim*>(bodySim);
      ++n;
    }
  }
  return n;
}

int physx::Sc::ArticulationSim::getCacheDataSize() const
{
  return (int)0;
}

int physx::Sc::ArticulationSim::getCoefficientMatrixSize() const
{
  return (int)0;
}

void physx::Sc::ArticulationSim::getDof(unsigned int) const
{
}

void physx::Sc::ArticulationSim::getDofs() const
{
}

void physx::Sc::ArticulationSim::getLinkAcceleration(unsigned int) const
{
}

uint physx::Sc::ArticulationSim::getLinkHandle(physx::Sc::BodySim&) const
{
  return (uint)0;
}

undefined4 * physx::Sc::ArticulationSim::getLinkVelocity(unsigned int) const
{
  return 0;
}

int physx::Sc::ArticulationSim::getScratchMemorySize() const
{
  return (int)0;
}

// ---- internalWakeUp @ 0x01286bc8 ----
// 本类无虚函数 (头标 not polymorphic, sizeof 0xc0 无 vptr 空间), 成员一律裸字节偏移, 不加 thAt 的槽宽偏置.
// 原库: +0x08 是 core, 其 +0x20 的唤醒计数小于新值时先写回新值,
//   再按 +0x10 的 link 数遍历 +0x18 的数组, 逐个 BodySim::internalWakeUpArticulationLink.
void physx::Sc::ArticulationSim::internalWakeUp(float wakeCounterValue)
{
  unsigned char* const core = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x08)));
  if (*reinterpret_cast<float*>(core + 0x20) < wakeCounterValue)
  {
    *reinterpret_cast<float*>(core + 0x20) = wakeCounterValue;
    unsigned int const nbBodies = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x10);
    if (nbBodies != 0u)
    {
      unsigned char* const bodies = static_cast<unsigned char*>(
          physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x18)));
      for (unsigned int i = 0; i < nbBodies; ++i)
      {
        physx::Sc::BodySim* const body = static_cast<physx::Sc::BodySim*>(
            physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(bodies + i * 4u)));
        body->internalWakeUpArticulationLink(wakeCounterValue);
      }
    }
  }
}

// ---- isSleeping @ 0x01286b98
// 没有 link 视为睡眠; 否则看首个 link 的 sim +0x98 是否落在无效区 (> 0xfffffffd).
bool physx::Sc::ArticulationSim::isSleeping() const
{
  if (*reinterpret_cast<int*>((char*)this + 0x1c) == 0)
  {
    return true;
  }
  void* const* const list = *reinterpret_cast<void* const* const*>((char*)this + 0x18);
  return 0xfffffffdU < *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(list[0]) + 0x98);
}

void physx::Sc::ArticulationSim::markShapesUpdated(_cg_tmpl_physx_Cm_BitMapBase_physx_shdfnd_VirtualAllocator)
{
}

// ---- packJointData @ 0x012874a8
// 原库 16 字节: 经 vptr+0x2c 的虚槽转发两个显式形参.
void physx::Sc::ArticulationSim::packJointData(float const* p1, float* p2) const
{
  using Fn = void (*)(float const*, float*);
  const unsigned char* const vptr = *reinterpret_cast<const unsigned char* const*>(this);
  const Fn fn = *reinterpret_cast<Fn const*>(vptr + thVSlot<0x2c>());
  fn(p1, p2);
}

void physx::Sc::ArticulationSim::releaseCache(physx::PxArticulationCache&) const
{
}

void physx::Sc::ArticulationSim::releaseDriveCache(physx::Dy::FsData&) const
{
}

void physx::Sc::ArticulationSim::removeBody(physx::Sc::BodySim&)
{
}

// ---- removeLoopConstraint @ 0x0128641c
// 在 +0x34 的 3 字槽数组 (长度 +0x38) 里按第 2 个字匹配, 用末元素覆盖后长度减一.
void physx::Sc::ArticulationSim::removeLoopConstraint(physx::Sc::ConstraintSim* c)
{
  int count = *reinterpret_cast<int*>((char*)this + 0x38);
  if (count == 0)
  {
    return;
  }
  unsigned int* const base = *reinterpret_cast<unsigned int* const*>((char*)this + 0x34);
  unsigned int* slot = 0;
  if (base[2] == reinterpret_cast<std::uintptr_t>(c))
  {
    slot = base;
  }
  else
  {
    int i = 0;
    unsigned int* p = base;
    for (;;)
    {
      ++i;
      if (i == count)
      {
        return;
      }
      unsigned int* const next = p + 3;
      slot = next;
      p = next;
      if (p[2] == reinterpret_cast<std::uintptr_t>(c))
      {
        break;
      }
    }
  }
  count = count - 1;
  *reinterpret_cast<int*>((char*)this + 0x38) = count;
  slot[0] = base[count * 3];
  slot[1] = base[count * 3 + 1];
  slot[2] = base[count * 3 + 2];
}

void physx::Sc::ArticulationSim::saveLastCCDTransform()
{
  // ---- saveLastCCDTransform @ 0x01286d34
  // +0x1c 是 link 元素数, +0x18 是 link 指针数组; 两者与 findBodyIndex/getCCDLinks 同一布局证据.
  const unsigned int count = *reinterpret_cast<unsigned int*>((char*)this + 0x1c);
  if (count == 0u)
  {
    return;
  }
  void* const* const links = *reinterpret_cast<void* const* const*>((char*)this + 0x18);
  for (unsigned int i = 0u; i != count; ++i)
  {
    if (i + 1u < count)
    {
      HintPreloadData((const char*)links[i + 1u] + 0x80);
      HintPreloadData((const char*)links[i + 1u] + 0x100);
    }
    void* const body = links[i];
    const unsigned int* const source =
        *reinterpret_cast<const unsigned int* const*>((char*)body + 100);
    unsigned int* const target = reinterpret_cast<unsigned int*>((char*)body + 0x40);
    target[0] = source[0];
    target[1] = source[1];
    target[2] = source[2];
    target[3] = source[3];
    target[4] = source[4];
    target[5] = source[5];
    target[6] = source[6];
  }
}

void physx::Sc::ArticulationSim::setActive(bool, unsigned int)
{
}

void physx::Sc::ArticulationSim::setDirty(bool)
{
}

void physx::Sc::ArticulationSim::setGlobalPose()
{
}

void physx::Sc::ArticulationSim::setJointDirty(physx::Dy::ArticulationJointCore&)
{
}

// ---- setKinematicLink @ 0x01287204
// 写 solver body (+0x0c -> +0x10) 的 +0x9f 字节.
void physx::Sc::ArticulationSim::setKinematicLink(bool value)
{
  if (*reinterpret_cast<int*>((char*)this + 0x10) != 0)
  {
    void* const owner = *reinterpret_cast<void* const*>((char*)this + 0x0c);
    void* const body = *reinterpret_cast<void* const*>(reinterpret_cast<char*>(owner) + 0x10);
    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(body) + 0x9f) = value ? 1u : 0u;
  }
}

void physx::Sc::ArticulationSim::sleepCheck(float)
{
}

// ---- unpackJointData @ 0x012874b8
// 原库 16 字节: 经 vptr+0x30 的虚槽转发两个显式形参.
void physx::Sc::ArticulationSim::unpackJointData(float const* p1, float* p2) const
{
  using Fn = void (*)(float const*, float*);
  const unsigned char* const vptr = *reinterpret_cast<const unsigned char* const*>(this);
  const Fn fn = *reinterpret_cast<Fn const*>(vptr + thVSlot<0x30>());
  fn(p1, p2);
}

// ---- updateCached @ 0x012864a4
// 原库: +0x18 是 BodySim 指针数组的 4 字节槽, +0x1c 是元素个数; 逐个把缓冲位图转给 BodySim.
void physx::Sc::ArticulationSim::updateCached(_cg_tmpl_physx_Cm_BitMapBase_physx_shdfnd_VirtualAllocator cache)
{
  const unsigned int nb = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x1c);
  if (nb == 0u) return;
  unsigned char* const bodies = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x18)));
  for (unsigned int i = 0; i < nb; ++i)
  {
    physx::Sc::BodySim* const body = static_cast<physx::Sc::BodySim*>(
        physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(bodies + i * 4u)));
    body->updateCached(cache);
  }
}

// ---- updateContactDistance @ 0x01286634 ----
// 原库: +0x1c 是 link 数, +0x18 是 BodySim 指针数组的 4 字节槽; 逐个转调 BodySim::updateContactDistance.
void physx::Sc::ArticulationSim::updateContactDistance(float* contactDistance, float contactOffset,
                                                       physx::Bp::BoundsArray& boundsArray)
{
  unsigned int const nbBodies = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x1c);
  if (nbBodies == 0u) return;
  unsigned char* const bodies = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x18)));
  for (unsigned int i = 0; i < nbBodies; ++i)
  {
    physx::Sc::BodySim* const body = static_cast<physx::Sc::BodySim*>(
        physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(bodies + i * 4u)));
    body->updateContactDistance(contactDistance, contactOffset, boundsArray);
  }
}

void physx::Sc::ArticulationSim::updateDriveCache(physx::Dy::FsData&, float, unsigned int) const
{
}

void physx::Sc::ArticulationSim::updateForces(float, bool)
{
}

void physx::Sc::ArticulationSim::zeroCache(physx::PxArticulationCache&) const
{
}
