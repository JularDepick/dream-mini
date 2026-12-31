/* class: physx::Sc::TriggerInteraction */
#include "gen/physics/physx_Sc_TriggerInteraction.h"
#include "gen/physics/physx_Sc_ShapeSim.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"
#include <cstddef>
#include <cstdint>

physx::Sc::TriggerInteraction::TriggerInteraction()
{
}

physx::Sc::TriggerInteraction::TriggerInteraction(physx::Sc::ShapeSim&, physx::Sc::ShapeSim&)
{
}

physx::Sc::TriggerInteraction::~TriggerInteraction()
{
}

undefined4 physx::Sc::TriggerInteraction::onActivate_(void*)
{
  return (undefined4)0;
}

// ---- onDeactivate_ @ 0x012c0718
// 原库: +0x38 的 ushort 位 0x20 置位直接返回 0; 两个 ShapeSim(+0x1c/+0x20 槽)
// 的 getBodySim 都为空或 BodySim+0x98 落入无效区时清 +0x19 的 0x20 位并返回 1.
undefined4 physx::Sc::TriggerInteraction::onDeactivate_()
{
  unsigned char* const self = reinterpret_cast<unsigned char*>(this);
  const unsigned short flags = *reinterpret_cast<unsigned short*>(self + 0x38);
  if ((flags & 0x20u) != 0u)
  {
    return 0;
  }
  auto bodySleep = [](unsigned int shapeSlot) -> bool
  {
    physx::Sc::ShapeSim* const shape = static_cast<physx::Sc::ShapeSim*>(
        physx_rt::ptrSlotGet(shapeSlot));
    const int bodySlot = shape->getBodySim();
    if (bodySlot == 0)
    {
      return true;
    }
    const unsigned char* const body = static_cast<unsigned char const*>(
        physx_rt::ptrSlotGet(static_cast<unsigned int>(bodySlot)));
    return *reinterpret_cast<unsigned int const*>(body + 0x98) > 0xfffffffdu;
  };
  if (bodySleep(*reinterpret_cast<unsigned int*>(self + 0x1c)) &&
      bodySleep(*reinterpret_cast<unsigned int*>(self + 0x20)))
  {
    self[0x19] = static_cast<unsigned char>(self[0x19] & 0xdfu);
    return 1;
  }
  return 0;
}
