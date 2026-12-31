/* class: Ogre::RigidDynamicActor */
#include "gen/render/Ogre_RigidDynamicActor.h"

#include "ogre/core/OgreVector3.h"

#include "gen/physics/physx_PxRigidDynamic.h"
#include "gen/physics/physx_ptr_slot.h"

#include <string.h>

namespace {

// f0004 是 32 位镜像里的指针槽: 真指针走上 physx_ptr_slot 侧表, 32 位地址直接入槽.
// 槽值由调用方传入: 原库每个成员函数各自 ldr [r0,#4] 再解引用, 没有共享的取指针函数.
physx::PxRigidActor* actorOf(unsigned int slot)
{
  return static_cast<physx::PxRigidActor*>(physx_rt::ptrSlotGet(slot));
}

// Ogre::Vector3 (12 字节 x/y/z) -> PxVec3. 原库把这 3 个 float 逐字搬进栈上 12 字节缓冲,
// 再按 const& 传下去; PxVec3 在重建侧是 0x40 字节占位, 这里用同构缓冲复刻同样的搬家方式.
physx::PxVec3 vec3Stage(Ogre::Vector3 const& v)
{
  physx::PxVec3 out;
  memcpy(&out, reinterpret_cast<float const*>(&v), 12);
  return out;
}

// PxTransform 在重建侧只有前向声明. 原库的布局是 PxQuat(16) 紧跟 PxVec3(12) 的 28 字节,
// SetPos / SetKinematicPos 都是把 Quaternion 的 4 个字与 Vector3 的 3 个 float 原样搬进去.
struct PxTransformStage
{
  unsigned int q[4];
  float p[3];
};

// float 与整型返回位型互转, 不改动位型 (原库这两处都是 r0 原样返回).
unsigned int bitsOf(float v)
{
  unsigned int out;
  memcpy(&out, &v, sizeof(out));
  return out;
}

}  // namespace

Ogre::RigidDynamicActor::RigidDynamicActor()
{
}

// ---- RigidDynamicActor @ 0x00b1b590 ----
// 反编译: 先转调 RigidBaseActor(PxRigidActor*, PxMaterial*) @ 0xb1a9fc, 再回写本类 vptr (跳过区).
Ogre::RigidDynamicActor::RigidDynamicActor(physx::PxRigidActor* actor, physx::PxMaterial* material)
  : Ogre::RigidBaseActor(actor, material)
{
}

// ---- ~RigidDynamicActor @ 0x00b1a138 ----
// 反编译: 回写本类 vptr 后转调 RigidBaseActor::~RigidBaseActor() @ 0xb1a0d4; D0 由编译器生成.
Ogre::RigidDynamicActor::~RigidDynamicActor()
{
}

// ---- SetLinearVelocity @ 0x00b1a168 ----
// 反编译: vt[40] setLinearVelocity(PxVec3 const&, bool), 第二实参固定 true (wakeUp).
void Ogre::RigidDynamicActor::SetLinearVelocity(Ogre::Vector3 const& v)
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  static_cast<physx::PxRigidDynamic*>(actor)->setLinearVelocity(vec3Stage(v), true);
}

// ---- SetAngularVelocity @ 0x00b1a1c4 ----
// 反编译: vt[42] setAngularVelocity(PxVec3 const&, bool), 第二实参固定 true.
void Ogre::RigidDynamicActor::SetAngularVelocity(Ogre::Vector3 const& v)
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  static_cast<physx::PxRigidDynamic*>(actor)->setAngularVelocity(vec3Stage(v), true);
}

// ---- GetLinearVelocity @ 0x00b1a190 ----
// 反编译: sret 收 12 字节; +0x4 槽为空时把 r0 缓冲的 3 个字清零后返回,
// 否则 vt[39] getLinearVelocity() const 取进栈缓冲, 再把 3 个字逐个搬进 r0.
Ogre::Vector3 Ogre::RigidDynamicActor::GetLinearVelocity()
{
  Ogre::Vector3 out;
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return out;
  }
  physx::PxVec3 const value = static_cast<physx::PxRigidDynamic*>(actor)->getLinearVelocity();
  memcpy(&out, &value, sizeof(out));
  return out;
}

// ---- GetAngularVelocity @ 0x00b1a1ec ----
// 反编译: 与 GetLinearVelocity 同形, 走 vt[41] getAngularVelocity() const; 空对象时 3 个字清零后返回.
Ogre::Vector3 Ogre::RigidDynamicActor::GetAngularVelocity()
{
  Ogre::Vector3 out;
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return out;
  }
  physx::PxVec3 const value = static_cast<physx::PxRigidDynamic*>(actor)->getAngularVelocity();
  memcpy(&out, &value, sizeof(out));
  return out;
}

// ---- SetLinearDamping @ 0x00b1a220 ----
// 反编译: vt[35] setLinearDamping(float), 空对象直接返回.
void Ogre::RigidDynamicActor::SetLinearDamping(float damping)
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  static_cast<physx::PxRigidDynamic*>(actor)->setLinearDamping(damping);
}

// ---- SetAngularDamping @ 0x00b1a234 ----
// 反编译: vt[37] setAngularDamping(float).
void Ogre::RigidDynamicActor::SetAngularDamping(float damping)
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  static_cast<physx::PxRigidDynamic*>(actor)->setAngularDamping(damping);
}

// ---- GetMass @ 0x00b1a154 ----
// 反编译: vt[30] getMass() const 直接返回 r0 (float 位型); 空对象返回 0.
undefined4 Ogre::RigidDynamicActor::GetMass()
{

  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return 0;
  }
  return bitsOf(static_cast<physx::PxRigidDynamic*>(actor)->getMass());
}

// ---- IsSleeping @ 0x00b1a248 ----
// 反编译: vt[64] isSleeping() const; 空对象返回 1 (原库行为).
undefined4 Ogre::RigidDynamicActor::IsSleeping()
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return 1;
  }
  return static_cast<physx::PxRigidDynamic*>(actor)->isSleeping() ? 1u : 0u;
}

// ---- AddForce @ 0x00b1b5c0 ----
// 反编译: vt[47] addForce(PxVec3 const&, PxForceMode::Enum, bool); mode 固定 0 (eFORCE), wakeUp 固定 true.
// ---- AddForce_2 @ 0x00b1b5c0
void Ogre::RigidDynamicActor::AddForce(Ogre::Vector3 const& v)
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  static_cast<physx::PxRigidDynamic*>(actor)->addForce(
      vec3Stage(v), static_cast<physx::PxForceMode::Enum>(0), true);
}

// ---- AddTorque @ 0x00b1b5e8 ----
// 反编译: vt[48] addTorque(PxVec3 const&, PxForceMode::Enum, bool); mode 固定 0, wakeUp 固定 true.
// ---- AddTorque_2 @ 0x00b1b5e8
void Ogre::RigidDynamicActor::AddTorque(Ogre::Vector3 const& v)
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  static_cast<physx::PxRigidDynamic*>(actor)->addTorque(
      vec3Stage(v), static_cast<physx::PxForceMode::Enum>(0), true);
}

// ---- SetSolverIterationCounts @ 0x00b1b6bc ----
// 反编译: vt[76] setSolverIterationCounts(unsigned, unsigned), 两个实参都取同一个入参.
// ---- SetSolverIterationCounts_2 @ 0x00b1b6bc
void Ogre::RigidDynamicActor::SetSolverIterationCounts(unsigned int counts)
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  static_cast<physx::PxRigidDynamic*>(actor)->setSolverIterationCounts(counts, counts);
}

// ---- GetStabilizationThreshold @ 0x00b1b6a4 ----
// 反编译: vt[68] getStabilizationThreshold() const, r0 原样返回; 空对象返回 0.
// ---- GetStabilizationThreshold_2 @ 0x00b1b6a4
undefined4 Ogre::RigidDynamicActor::GetStabilizationThreshold()
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return 0;
  }
  return bitsOf(static_cast<physx::PxRigidDynamic*>(actor)->getStabilizationThreshold());
}

// ---- SetStabilizationThreshold @ 0x00b1b690 ----
// 反编译: vt[67] setStabilizationThreshold(float).
// ---- SetStabilizationThreshold_2 @ 0x00b1b690
void Ogre::RigidDynamicActor::SetStabilizationThreshold(float threshold)
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  static_cast<physx::PxRigidDynamic*>(actor)->setStabilizationThreshold(threshold);
}

// ---- SetKinematicMode @ 0x00b1b610 ----
// 反编译: vt[52] setRigidBodyFlag(PxRigidBodyFlag::Enum, bool), flag 固定 1 (eKINEMATIC).
// ---- SetKinematicMode_2 @ 0x00b1b610
void Ogre::RigidDynamicActor::SetKinematicMode(bool enabled)
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  static_cast<physx::PxRigidDynamic*>(actor)->setRigidBodyFlag(
      static_cast<physx::PxRigidBodyFlag::Enum>(1), enabled);
}

// ---- GetKinematicMode @ 0x00b1b628 ----
// 反编译: vt[54] getRigidBodyFlags() const 走内存返回, 取返回缓冲首字节的 bit0 (eKINEMATIC).
// ---- GetKinematicMode_2 @ 0x00b1b628
byte Ogre::RigidDynamicActor::GetKinematicMode()
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return (byte)0;
  }
  _cg_tmpl_physx_PxFlags_physx_PxRigidBodyFlag_Enum_unsigned_char const flags =
      static_cast<physx::PxRigidDynamic*>(actor)->getRigidBodyFlags();
  return static_cast<byte>(flags._opaque[0] & 1u);
}

// ---- SetKinematicPos @ 0x00b1b64c ----
// 反编译: 把 Quaternion 的 4 个字与 Vector3 的 3 个 float 拼成 28 字节 PxTransform,
// 再走 vt[62] setKinematicTarget(PxTransform const&).
// ---- SetKinematicPos_2 @ 0x00b1b64c
void Ogre::RigidDynamicActor::SetKinematicPos(Ogre::Vector3 const& pos, Ogre::Quaternion const& rot)
{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  PxTransformStage stage;
  memcpy(stage.q, reinterpret_cast<unsigned int const*>(&rot), sizeof(stage.q));
  memcpy(stage.p, reinterpret_cast<float const*>(&pos), sizeof(stage.p));
  static_cast<physx::PxRigidDynamic*>(actor)->setKinematicTarget(
      *reinterpret_cast<physx::PxTransform const*>(&stage));
}

static_assert(sizeof(Ogre::Ogre_RigidDynamicActor_layout32) == 12, "sizeof mismatch for Ogre::RigidDynamicActor");
static_assert(offsetof(Ogre::Ogre_RigidDynamicActor_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RigidDynamicActor_layout32, f0008_u32) == 8, "offset mismatch");
