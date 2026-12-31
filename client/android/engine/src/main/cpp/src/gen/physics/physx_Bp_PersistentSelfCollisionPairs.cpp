/* class: physx::Bp::PersistentSelfCollisionPairs */
#include "gen/physics/physx_Bp_PersistentSelfCollisionPairs.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_Bp_PairManagerData.h"
#include "gen/physics/physx_ptr_slot.h"

#include <new>

physx::Bp::PersistentSelfCollisionPairs::PersistentSelfCollisionPairs()
{
}

// ---- PersistentSelfCollisionPairs @ 0x01307b94 ----
// 原库: +0x04 置 -1, +0x08 处就地构造 Bp::PairManagerData,
//   +0x24 只写 1 个字节 (strb, 不是 4 字节), +0x28 存聚合体 4 字节槽.
physx::Bp::PersistentSelfCollisionPairs::PersistentSelfCollisionPairs(physx::Bp::Aggregate* aggregate)
{
  *thAt<0x04, unsigned int>(this) = 0xffffffffu;
  ::new (thAt<0x08, physx::Bp::PairManagerData>(this)) physx::Bp::PairManagerData();
  *thAt<0x24, unsigned char>(this) = 0;
  physx_rt::ptrSlotSet(*thAt<0x28, unsigned int>(this), aggregate);
}

// ---- ~PersistentSelfCollisionPairs @ 0x01306f58
// 原库: 写本类 vptr(编译器生成) 后对 +0x8 处内嵌 PairManagerData 委派析构.
physx::Bp::PersistentSelfCollisionPairs::~PersistentSelfCollisionPairs()
{
  reinterpret_cast<physx::Bp::PairManagerData*>(thAt<0x8, unsigned char>(this))->~PairManagerData();
}

undefined4 physx::Bp::PersistentSelfCollisionPairs::update(physx::Bp::AABBManager&, physx::Bp::BpCacheData*)
{
  return (undefined4)0;
}

void physx::Bp::PersistentSelfCollisionPairs::_vt3()
{
}
