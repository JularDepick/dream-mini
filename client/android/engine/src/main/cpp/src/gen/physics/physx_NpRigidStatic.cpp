/* class: physx::NpRigidStatic */
#include "gen/physics/physx_NpRigidStatic.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_NpActor.h"
#include "gen/physics/physx_NpShapeManager.h"
#include "gen/physics/physx_Sc_RigidCore.h"
#include "gen/physics/physx_ptr_slot.h"

/* 全局 types.h 只有 PxTransform 前置声明; 本 TU 按原库 getGlobalPose/getLocalPose 的
 * 7 字 sret 写点 (PxQuat 4 字 + PxVec3 3 字) 给出 28 字节同布局定义.
 * 反解证据: 0x012eae94 与 0x011da358 均从源指针逐字搬 [0x00..0x18] 共 28 字节. */
namespace physx
{
class PxTransform
{
public:
  float mQ[4];  // +0x00 PxQuat
  float mP[3];  // +0x10 PxVec3
};
}
static_assert(sizeof(physx::PxTransform) == 28, "PxTransform sizeof");

physx::NpRigidStatic::NpRigidStatic()
{
}

physx::NpRigidStatic::NpRigidStatic(physx::PxTransform const&)
{
}

// ---- ~NpRigidStatic @ 0x012eb404 ----
// 原库: 依次写主 vptr 与两处次 vptr (编译器生成, 不落地), 再按成员顺序拆解内嵌子对象:
// +0x40 的 Sc::RigidCore, +0x14 的 NpShapeManager, 然后由 +0x0c 的 NpActor 先把 this 注销
// (onActorRelease 收的是整对象) 再析构自身.
physx::NpRigidStatic::~NpRigidStatic()
{
  thAt<0x40, physx::Sc::RigidCore>(this)->~RigidCore();
  thAt<0x14, physx::NpShapeManager>(this)->~NpShapeManager();
  physx::NpActor* actor = thAt<0xc, physx::NpActor>(this);
  actor->onActorRelease(reinterpret_cast<physx::PxActor*>(this));
  actor->~NpActor();
}

void physx::NpRigidStatic::release()
{
}

int physx::NpRigidStatic::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::NpRigidStatic::isReleasable()
{
  return (ushort)0;
}

bool physx::NpRigidStatic::isKindOf(char const*)
{
  return (bool)0;
}

// ---- getType @ 0x012eae8c ----
undefined4 physx::NpRigidStatic::getType()
{
  return (undefined4)0;
}

int physx::NpRigidStatic::NpActorTemplate()
{
  return (int)0;
}

void physx::NpRigidStatic::NpActorTemplate(char const*)
{
}

undefined4 physx::NpRigidStatic::NpActorTemplate_vt9()
{
  return (undefined4)0;
}

// ---- NpRigidActorTemplate @ 012eaf40 ----
// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::NpRigidStatic::NpRigidActorTemplate(float p1)
{
  *thAt<0xc, uint32_t>(this) = p1;
  return;
}

void physx::NpRigidStatic::NpRigidActorTemplate(physx::PxActorFlag::Enum, bool)
{
}

void physx::NpRigidStatic::NpRigidActorTemplate(_cg_tmpl_physx_PxFlags_physx_PxActorFlag_Enum_unsigned_char)
{
}

void physx::NpRigidStatic::NpActorTemplate_vt13()
{
}

void physx::NpRigidStatic::NpActorTemplate(unsigned char)
{
}

undefined1 physx::NpRigidStatic::NpActorTemplate_vt15()
{
  return (undefined1)0;
}

void physx::NpRigidStatic::NpActorTemplate_vt16(unsigned char)
{
}

undefined1 physx::NpRigidStatic::NpActorTemplate_vt17()
{
  return (undefined1)0;
}

void physx::NpRigidStatic::NpActorTemplate_vt18()
{
}

// ---- getGlobalPose @ 0x012eae94 ----
// 原库 r0 为 28 字节返回缓冲 (PxTransform sret), r1=this.
// 共享描述标志字 +0x34 的 bit6 置位取共享描述槽(+0x38)+0x60 的姿态, 否则取本对象 +0x50 的内联姿态;
// 两条路径均逐字搬 7 字.
physx::PxTransform physx::NpRigidStatic::getGlobalPose() const
{
  const unsigned char* source;
  if ((*thAt<0x34, unsigned int>(this) & 0x40u) != 0u)
  {
    source = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(*thAt<0x38, unsigned int>(this))) + 0x60u;
  }
  else
  {
    source = reinterpret_cast<const unsigned char*>(this) + thOffset<0x50>();
  }
  physx::PxTransform pose;
  unsigned int* const out = reinterpret_cast<unsigned int*>(&pose);
  const unsigned int* const words = reinterpret_cast<const unsigned int*>(source);
  for (unsigned int i = 0u; i < 7u; ++i)
  {
    out[i] = words[i];
  }
  return pose;
}

void physx::NpRigidStatic::setGlobalPose(physx::PxTransform const&, bool)
{
}

void physx::NpRigidStatic::NpRigidActorTemplate(physx::PxShape&)
{
}

void physx::NpRigidStatic::NpRigidActorTemplate(physx::PxShape&, bool)
{
}

undefined2 physx::NpRigidStatic::NpRigidActorTemplate()
{
  return (undefined2)0;
}

uint physx::NpRigidStatic::NpRigidActorTemplate(physx::PxShape**, unsigned int, unsigned int)
{
  return (uint)0;
}

undefined4 physx::NpRigidStatic::NpRigidActorTemplate_vt25()
{
  return (undefined4)0;
}

uint physx::NpRigidStatic::NpRigidActorTemplate(physx::PxConstraint**, unsigned int, unsigned int)
{
  return (uint)0;
}

void physx::NpRigidStatic::NpRigidActorTemplate(physx::PxSerializationContext&)
{
}

void physx::NpRigidStatic::NpRigidActorTemplate(physx::PxDeserializationContext&)
{
}

void physx::NpRigidStatic::NpRigidActorTemplate_vt29(physx::PxDeserializationContext&)
{
}

void physx::NpRigidStatic::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::NpRigidStatic::switchToNoSim()
{
}

void physx::NpRigidStatic::switchFromNoSim()
{
}

int * physx::NpRigidStatic::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::NpRigidStatic::visualize(physx::Cm::RenderOutput&, _cg_ns_physx_NpScene*)
{
}
