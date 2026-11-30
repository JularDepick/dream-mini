/* Sc::StaticCore: getSim @ 0x012c0478 (ldr r0,[r0]; bx lr) 与
 * setActor2World @ 0x012c0480 (84 字节) 逐条对照重写.
 * 汇编: 逐字拷 7 个字到 +0x10..+0x28; 调 getSim(); 为空直接返回;
 *       否则弹出寄存器并 b 到 RigidSim::notifyShapesOfTransformChange @ 0x0129c4a0 (尾调用). */
#include "gen/physics/physx_Sc_StaticCore.h"

#include "gen/physics/physx_Sc_RigidSim.h"
#include "gen/physics/physx_ptr_slot.h"

// ---- getSim @ 0x012c0478
void* physx::Sc::StaticCore::getSim() const
{
  return physx_rt::ptrSlotGet(mSim);
}

// ---- setActor2World @ 0x012c0480
void physx::Sc::StaticCore::setActor2World(physx::PxTransform const& pose)
{
  mBody2World = reinterpret_cast<Transform32 const&>(pose);

  physx::Sc::RigidSim* sim = static_cast<physx::Sc::RigidSim*>(getSim());
  if (sim == 0)
  {
    return;
  }
  sim->notifyShapesOfTransformChange();
}
