/* namespace: physx::Sc */
#include "gen/physics/physx_Sc.h"

undefined4 physx::Sc::activateInteraction(physx::Sc::Interaction*, void*)
{
  return (undefined4)0;
}

undefined4 physx::Sc::deactivateInteraction(physx::Sc::Interaction*)
{
  return (undefined4)0;
}

ushort * physx::Sc::filterRbCollisionPairSecondStage(physx::Sc::FilteringContext const&, physx::Sc::ShapeSim const&, physx::Sc::ShapeSim const&, physx::Sc::BodySim const*, physx::Sc::BodySim const*, unsigned int, bool)
{
  return 0;
}

int physx::Sc::getPxActorFromBodyCore(physx::Sc::BodyCore*, physx::PxActorType::Enum&)
{
  return (int)0;
}
