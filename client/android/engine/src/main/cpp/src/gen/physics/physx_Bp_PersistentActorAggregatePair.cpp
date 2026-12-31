/* class: physx::Bp::PersistentActorAggregatePair */
#include "gen/physics/physx_Bp_PersistentActorAggregatePair.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_Bp_PairManagerData.h"

physx::Bp::PersistentActorAggregatePair::PersistentActorAggregatePair()
{
}

physx::Bp::PersistentActorAggregatePair::PersistentActorAggregatePair(physx::Bp::Aggregate*, unsigned int)
{
}

// ---- ~PersistentActorAggregatePair @ 0x01306fa8
// 原库: 写本类 vptr(编译器生成) 后对 +0x8 处内嵌 PairManagerData 委派析构.
physx::Bp::PersistentActorAggregatePair::~PersistentActorAggregatePair()
{
  reinterpret_cast<physx::Bp::PairManagerData*>(thAt<0x8, unsigned char>(this))->~PairManagerData();
}

char physx::Bp::PersistentActorAggregatePair::update(physx::Bp::AABBManager&, physx::Bp::BpCacheData*)
{
  return (char)0;
}

void physx::Bp::PersistentActorAggregatePair::_vt3()
{
}

static_assert(sizeof(physx::Bp::physx_Bp_PersistentActorAggregatePair_layout32) == 4, "sizeof mismatch for physx::Bp::PersistentActorAggregatePair");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Bp::physx_Bp_PersistentActorAggregatePair_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_PersistentActorAggregatePair_layout32, _pad_0002) == 2, "offset mismatch");
static_assert(sizeof(physx::Bp::physx_Bp_PersistentActorAggregatePair_layout32) == 4, "sizeof mismatch");
