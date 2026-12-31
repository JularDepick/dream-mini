/* class: physx::Sc::RigidCore */
#include "gen/physics/physx_Sc_RigidCore.h"
#include "gen/physics/physx_Sc_ActorCore.h"

#include <new>

physx::Sc::RigidCore::RigidCore()
{
}

// ---- RigidCore @ 0x0129c1cc ----
// 原库: 只把基类 ActorCore 就地构造为 (type, 1, 0, 0), 自身不加任何字段写入.
physx::Sc::RigidCore::RigidCore(physx::PxActorType::Enum p1)
{
  ::new (static_cast<void*>(this)) physx::Sc::ActorCore(p1, 1, 0, 0);
}

physx::Sc::RigidCore::~RigidCore()
{
}

void physx::Sc::RigidCore::addShapeToScene(physx::Sc::ShapeCore&)
{
}

int physx::Sc::RigidCore::getPxActor()
{
  return (int)0;
}

// sim (+0x00) -> +0x30 的刚体号.
undefined4 physx::Sc::RigidCore::getRigidID()
{
  void* const sim = *reinterpret_cast<void* const*>((char*)this + 0x00);
  return *reinterpret_cast<undefined4 const*>(reinterpret_cast<char const*>(sim) + 0x30);
}

// 原库直接返回 +0x00 的 sim 槽.
undefined4 physx::Sc::RigidCore::getSim()
{
  return *reinterpret_cast<undefined4*>((char*)this + 0x00);
}

void physx::Sc::RigidCore::onShapeChange(physx::Sc::ShapeCore&, _cg_tmpl_physx_PxFlags_physx_Sc_ShapeChangeNotifyFlag_Enum_unsigned_int, _cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char, bool)
{
}

void physx::Sc::RigidCore::removeShapeFromScene(physx::Sc::ShapeCore&, bool)
{
}
