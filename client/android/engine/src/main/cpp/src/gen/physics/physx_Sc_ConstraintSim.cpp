/* class: physx::Sc::ConstraintSim */
#include "gen/physics/physx_Sc_ConstraintSim.h"

physx::Sc::ConstraintSim::ConstraintSim()
{
}

physx::Sc::ConstraintSim::ConstraintSim(physx::Sc::ConstraintCore&, physx::Sc::RigidCore*, physx::Sc::RigidCore*, physx::Sc::Scene&)
{
}

physx::Sc::ConstraintSim::~ConstraintSim()
{
}

void physx::Sc::ConstraintSim::checkMaxForceExceeded()
{
}

undefined4 physx::Sc::ConstraintSim::createLLConstraint()
{
  return (undefined4)0;
}

void physx::Sc::ConstraintSim::destroyLLConstraint()
{
}

void physx::Sc::ConstraintSim::getForce(physx::PxVec3&, physx::PxVec3&)
{
}

// ---- getRigid @ 0x01291038
// +0x38 指向 2 字的刚体槽数组; 下标 0 取第 0 字, 非 0 取第 1 字.
undefined4 physx::Sc::ConstraintSim::getRigid(unsigned int index)
{
  undefined4 const* const rigids = *reinterpret_cast<undefined4 const* const*>((char*)this + 0x38);
  return rigids[index == 0 ? 0 : 1];
}

// ---- hasDynamicBody @ 0x0129104c
// 两侧刚体各看 +0x2c -> +0x2c 的字节第 0 位: 该位为 0 表示动态体.
byte physx::Sc::ConstraintSim::hasDynamicBody()
{
  if (*reinterpret_cast<int*>((char*)this + 0x3c) != 0)
  {
    void* const side = *reinterpret_cast<void* const*>(
        reinterpret_cast<char*>(*reinterpret_cast<void* const*>((char*)this + 0x3c)) + 0x2c);
    if ((*reinterpret_cast<unsigned char const*>(reinterpret_cast<char*>(side) + 0x2c) & 1) == 0)
    {
      return 1;
    }
  }
  if (*reinterpret_cast<int*>((char*)this + 0x40) == 0)
  {
    return 0;
  }
  void* const other = *reinterpret_cast<void* const*>(
      reinterpret_cast<char*>(*reinterpret_cast<void* const*>((char*)this + 0x40)) + 0x2c);
  return static_cast<byte>(*reinterpret_cast<unsigned char const*>(reinterpret_cast<char*>(other) + 0x2c) & 1) ^ 1;
}

// ---- needsProjection @ 0x01291094
// 标志字 (+0x34) 的第 1/2 位直接给出结果; 否则看约束组 (+0x30 -> +0x3ec -> +0xa8) 的
// 第 +0x28 号 0x20 字节条目里 +0xc 的字是否为 0.
ushort physx::Sc::ConstraintSim::needsProjection()
{
  unsigned short const flags = *reinterpret_cast<unsigned short const*>(
      *reinterpret_cast<void* const* const*>((char*)this + 0x34));
  if ((flags & 6) == 0)
  {
    return static_cast<ushort>(flags & 6);
  }
  char const* const scene = *reinterpret_cast<char const* const*>((char*)this + 0x30);
  char const* const table = *reinterpret_cast<char const* const*>(scene + 0x3ec);
  char const* const array = *reinterpret_cast<char const* const*>(table + 0xa8);
  const int index = *reinterpret_cast<int const*>((char*)this + 0x28);
  const int word = *reinterpret_cast<int const*>(array + index * 0x20 + 0xc);
  return static_cast<ushort>(word == 0);
}

void physx::Sc::ConstraintSim::postBodiesChange(physx::Sc::RigidCore*, physx::Sc::RigidCore*)
{
}

void physx::Sc::ConstraintSim::postFlagChange(_cg_tmpl_physx_PxFlags_physx_PxConstraintFlag_Enum_unsigned_short, _cg_tmpl_physx_PxFlags_physx_PxConstraintFlag_Enum_unsigned_short)
{
}

void physx::Sc::ConstraintSim::preBodiesChange()
{
}

void physx::Sc::ConstraintSim::projectPose(physx::Sc::BodySim*, _cg_tmpl_physx_shdfnd_Array_physx_Sc_BodySim_physx_shdfnd_ReflectionAllocator_physx_Sc_BodySim)
{
}

void physx::Sc::ConstraintSim::setBreakForceLL(float, float)
{
}

void physx::Sc::ConstraintSim::setConstantsLL(void*)
{
}

void physx::Sc::ConstraintSim::visualize(physx::PxRenderBuffer&)
{
}
