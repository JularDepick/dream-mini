/* class: physx::Bp::PersistentAggregateAggregatePair */
#include "gen/physics/physx_Bp_PersistentAggregateAggregatePair.h"

#include "gen/th_abi.h"
#include "gen/physics/physx_Bp_PairManagerData.h"

physx::Bp::PersistentAggregateAggregatePair::PersistentAggregateAggregatePair()
{
}

physx::Bp::PersistentAggregateAggregatePair::PersistentAggregateAggregatePair(physx::Bp::Aggregate*, physx::Bp::Aggregate*)
{
}

// ---- ~PersistentAggregateAggregatePair @ 0x01306f80
// 原库: 写本类 vptr(编译器生成) 后对 +0x8 处内嵌 PairManagerData 委派析构.
physx::Bp::PersistentAggregateAggregatePair::~PersistentAggregateAggregatePair()
{
  reinterpret_cast<physx::Bp::PairManagerData*>(thAt<0x8, unsigned char>(this))->~PairManagerData();
}

char physx::Bp::PersistentAggregateAggregatePair::update(physx::Bp::AABBManager&, physx::Bp::BpCacheData*)
{
  return (char)0;
}

void physx::Bp::PersistentAggregateAggregatePair::_vt3()
{
}
