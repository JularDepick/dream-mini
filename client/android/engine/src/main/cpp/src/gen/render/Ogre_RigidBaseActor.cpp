/* class: Ogre::RigidBaseActor */
#include "gen/render/Ogre_RigidBaseActor.h"

#include "ogre/core/OgreVector3.h"

#include "gen/physics/physx_PxMaterial.h"
#include "gen/physics/physx_PxRigidActor.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"

#include <string.h>
#include "gen/physics/physx_PxRigidDynamic.h"
#include "gen/physics/physx_PxShape.h"
#include "gen/physics/physx_PxMaterial.h"

namespace {

// 槽值由调用方传入: 原库每个成员函数各自 ldr [r0,#4] 再解引用, 没有共享的取指针函数.
physx::PxRigidActor* actorOf(unsigned int slot)
{
  return static_cast<physx::PxRigidActor*>(physx_rt::ptrSlotGet(slot));
}

// PxTransform 在重建侧只有前向声明; 原库布局是 PxQuat(16) 紧跟 PxVec3(12) 的 28 字节.
struct PxTransformStage
{
  unsigned int q[4];
  float p[3];
};

// vt[13] getActorFlags() const 在重建侧返回 0x40 字节占位类, 原库按内存返回一个标志字节,
// 这里只取首字节并做位测试, 与反编译的 ldrb + 移位取位一致.
unsigned char actorFlagsByte(physx::PxRigidActor& actor)
{
  _cg_tmpl_physx_PxFlags_physx_PxActorFlag_Enum_unsigned_char const flags = actor.getActorFlags();
  return flags._opaque[0];
}

}  // namespace

Ogre::RigidBaseActor::RigidBaseActor()

{
}

// ---- RigidBaseActor @ 0x00b1a9fc ----
// 反编译: +0x00 写本类 vptr (跳过区); f0004 = PxRigidActor*, f0008 = PxMaterial*;
// 材质非空时对材质 vt[7]/4 做一次无参虚调用 (重建侧该槽无具名方法, 跳过该调用).
Ogre::RigidBaseActor::RigidBaseActor(physx::PxRigidActor* actor, physx::PxMaterial* material)

{

  physx_rt::ptrSlotSet(f0004_ptr, actor);
  f0008_u32 = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(material));
}

// ---- ~RigidBaseActor @ 0x00b1a0d4 ----
// 反编译: 回写本类 vptr; f0004 非空则 actor->release() 并把 f0004 清零;
// f0008 非空则 material->release() (原库不清 f0008).
Ogre::RigidBaseActor::~RigidBaseActor()

{

  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor != 0) {
    actor->release();
    f0004_ptr = 0;
  }
  physx::PxMaterial* const material =
      reinterpret_cast<physx::PxMaterial*>(static_cast<uintptr_t>(f0008_u32));
  if (material != 0) {
    material->release();
  }
}

// ---- SetLinearVelocity @ 00b1a108 ----
void Ogre::RigidBaseActor::SetLinearVelocity(Ogre::Vector3 const&)

{
  return;
}

// ---- SetAngularVelocity @ 00b1a10c ----
void Ogre::RigidBaseActor::SetAngularVelocity(Ogre::Vector3 const&)

{
  return;
}

// ---- GetLinearVelocity @ 00b1a118 ----
// 反编译: 结构体按值返回走 sret (r0 是调用方 12 字节缓冲), 体里 str #0 依次写 [r0]/[r0,#4]/[r0,#8],
// 即返回 Vector3(0,0,0).
Ogre::Vector3 Ogre::RigidBaseActor::GetLinearVelocity()

{
  return Ogre::Vector3();
}

// ---- SetLinearDamping @ 00b1a110 ----
void Ogre::RigidBaseActor::SetLinearDamping(float)

{
  return;
}

// ---- SetAngularDamping @ 00b1a114 ----
void Ogre::RigidBaseActor::SetAngularDamping(float)

{
  return;
}

// ---- GetAngularVelocity @ 00b1a124 ----
// 反编译: 与 GetLinearVelocity 同形, sret 缓冲 3 个字全写 0.
Ogre::Vector3 Ogre::RigidBaseActor::GetAngularVelocity()

{
  return Ogre::Vector3();
}

// ---- IsSleeping @ 00b1a130 ----
undefined4 Ogre::RigidBaseActor::IsSleeping()

{
  return 1;
}

// ---- GetMass @ 00b1a134 ----
undefined4 Ogre::RigidBaseActor::GetMass()

{
  return 0;
}

// ---- GetDisableGravity @ 0x00b1abb0
uint Ogre::RigidBaseActor::GetDisableGravity()

{

  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return 0;
  }
  // 反编译: vt[13] getActorFlags() 的 bit1 (eDISABLE_GRAVITY).
  return static_cast<uint>((actorFlagsByte(*actor) >> 1) & 1u);
}

// ---- GetDisableSimulation @ 0x00b1abe8
uint Ogre::RigidBaseActor::GetDisableSimulation()

{

  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return 0;
  }
  // 反编译: vt[13] getActorFlags() 的 bit3 (eDISABLE_SIMULATION).
  return static_cast<uint>((actorFlagsByte(*actor) >> 3) & 1u);
}

undefined4 Ogre::RigidBaseActor::GetGroup()

{
  return (undefined4)0;
}

// ---- GetMaterial @ 00b1ab44 ----
// 原库: actor->getShapes 取首形状 -> shape->getMaterials 取首材质 -> 材质的三槽:
// +0x2c 静摩擦, +0x24 动摩擦, +0x34 弹性.
void Ogre::RigidBaseActor::GetMaterial(float& staticFriction, float& dynamicFriction, float& restitution)

{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  physx::PxShape* shape = 0;
  actor->getShapes(&shape, 1, 0);
  if (shape == 0) {
    return;
  }
  physx::PxMaterial* material = 0;
  shape->getMaterials(&material, 1, 0);
  if (material == 0) {
    return;
  }
  staticFriction = material->getStaticFriction();
  dynamicFriction = material->getDynamicFriction();
  restitution = material->getRestitution();
}

// ---- GetPos @ 00b1aa68 ----
// 反编译: vt[19] getGlobalPose() const 走 sret 收 28 字节, 前 16 字节是 PxQuat,
// 后 12 字节是 PxVec3; 重建侧 PxTransform 只有前向声明, 不能按值接收, 见 REPORT 偏离一节.
void Ogre::RigidBaseActor::GetPos(Ogre::Vector3&, Ogre::Quaternion&)

{
}

// ---- GetPxRigidActor @ 00b1adc0 ----
// 反编译: ldr r0,[r0,#4], 即原样返回 f0004 槽值.
// ---- GetPxRigidActor_2 @ 0x00b1adc0
undefined4 Ogre::RigidBaseActor::GetPxRigidActor()

{
  return f0004_ptr;
}

uint Ogre::RigidBaseActor::GetSceneQueryState()

{
  return (uint)0;
}

uint Ogre::RigidBaseActor::GetTriggerState()

{
  return (uint)0;
}

undefined4 Ogre::RigidBaseActor::GetType()

{
  return (undefined4)0;
}

undefined4 Ogre::RigidBaseActor::GetUserData()

{
  return (undefined4)0;
}

// ---- SetDisableGravity @ 00b1ab9c ----
// 反编译: vt[11] setActorFlag(PxActorFlag::Enum, bool), flag 固定 2 (eDISABLE_GRAVITY).
// ---- SetDisableGravity_2 @ 0x00b1ab9c
void Ogre::RigidBaseActor::SetDisableGravity(bool disabled)

{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  actor->setActorFlag(static_cast<physx::PxActorFlag::Enum>(2), disabled);
}

// ---- SetDisableSimulation @ 00b1abd4 ----
// 反编译: vt[11] setActorFlag(PxActorFlag::Enum, bool), flag 固定 8 (eDISABLE_SIMULATION).
// ---- SetDisableSimulation_2 @ 0x00b1abd4
void Ogre::RigidBaseActor::SetDisableSimulation(bool disabled)

{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  actor->setActorFlag(static_cast<physx::PxActorFlag::Enum>(8), disabled);
}

// ---- SetGroup @ 00b1acfc ----
// 原库: actor 取首形状, 形状读取查询过滤数据(+0x60), 写入首个字后回写(+0x5c).
void Ogre::RigidBaseActor::SetGroup(unsigned int group)

{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  physx::PxShape* shape = 0;
  actor->getShapes(&shape, 1, 0);
  if (shape == 0) {
    return;
  }
  physx::PxFilterData data;
  data = shape->getQueryFilterData();
  reinterpret_cast<unsigned int*>(&data)[0] = group;
  shape->setQueryFilterData(data);
}

// ---- SetMaterial @ 00b1aaec ----
// 原库: actor 取首形状, 形状取首材质, 依次调用材质的 vt[40]/[32]/[48] 三个 setter
// (按原库槽位对应 static/dynamic friction 与 restitution).
void Ogre::RigidBaseActor::SetMaterial(float staticFriction, float dynamicFriction, float restitution)

{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  physx::PxShape* shape = 0;
  actor->getShapes(&shape, 1, 0);
  if (shape == 0) {
    return;
  }
  physx::PxMaterial* material = 0;
  shape->getMaterials(&material, 1, 0);
  if (material == 0) {
    return;
  }
  material->setStaticFriction(staticFriction);
  material->setDynamicFriction(dynamicFriction);
  material->setRestitution(restitution);
}

// ---- SetPos @ 00b1aa24 ----
// 反编译: 把 Quaternion 的 4 个字与 Vector3 的 3 个 float 拼成 28 字节 PxTransform,
// 再走 vt[20] setGlobalPose(PxTransform const&, bool), 第二实参固定 true.
// ---- SetPos_2 @ 0x00b1aa24
void Ogre::RigidBaseActor::SetPos(Ogre::Vector3 const& pos, Ogre::Quaternion const& rot)

{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  PxTransformStage stage;
  memcpy(stage.q, reinterpret_cast<unsigned int const*>(&rot), sizeof(stage.q));
  memcpy(stage.p, reinterpret_cast<float const*>(&pos), sizeof(stage.p));
  actor->setGlobalPose(*reinterpret_cast<physx::PxTransform const*>(&stage), true);
}

// ---- SetSceneQueryState @ 00b1ac0c ----
// 原库: actor 取首形状, 形状 setFlag(PxShapeFlag=2, enabled).
void Ogre::RigidBaseActor::SetSceneQueryState(bool enabled)

{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  physx::PxShape* shape = 0;
  actor->getShapes(&shape, 1, 0);
  if (shape == 0) {
    return;
  }
  shape->setFlag(static_cast<physx::PxShapeFlag::Enum>(2), enabled);
}

// ---- SetTriggerState @ 00b1ac7c ----
// 原库: 同 SetSceneQueryState, flag=4; enabled 为真时再调一次 flag=1 为 false.
void Ogre::RigidBaseActor::SetTriggerState(bool enabled)

{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  physx::PxShape* shape = 0;
  actor->getShapes(&shape, 1, 0);
  if (shape == 0) {
    return;
  }
  shape->setFlag(static_cast<physx::PxShapeFlag::Enum>(4), enabled);
  if (enabled) {
    shape->setFlag(static_cast<physx::PxShapeFlag::Enum>(1), false);
  }
}

// ---- SetUserData @ 00b1ad6c ----
// 原库: actor 取首形状, 形状的 +0x08 槽写入用户指针的低 32 位.
void Ogre::RigidBaseActor::SetUserData(void* data)

{
  physx::PxRigidActor* const actor = actorOf(f0004_ptr);
  if (actor == 0) {
    return;
  }
  physx::PxShape* shape = 0;
  actor->getShapes(&shape, 1, 0);
  if (shape == 0) {
    return;
  }
  *thAt<0x08, unsigned int>(shape) = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(data));
}

void Ogre::RigidBaseActor::computeForwardSpeed()

{
}

void Ogre::RigidBaseActor::computeMagnitudeSpeed()

{
}

void Ogre::RigidBaseActor::computeSidewaysSpeed()

{
}

float Ogre::RigidBaseActor::computeVerticalSpeed()

{
  return 0.0f;
}

static_assert(sizeof(Ogre::Ogre_RigidBaseActor_layout32) == 12, "sizeof mismatch for Ogre::RigidBaseActor");
static_assert(offsetof(Ogre::Ogre_RigidBaseActor_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RigidBaseActor_layout32, f0008_u32) == 8, "offset mismatch");
