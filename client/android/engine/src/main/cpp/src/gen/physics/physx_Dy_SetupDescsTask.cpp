/* class: physx::Dy::SetupDescsTask */
#include "gen/physics/physx_Dy_SetupDescsTask.h"
#include "gen/physics/physx_Dy_DynamicsTGSContext.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"

physx::Dy::SetupDescsTask::SetupDescsTask()
{
}

// ---- ~SetupDescsTask @ 0x01341760 ----
physx::Dy::SetupDescsTask::~SetupDescsTask()
{
}

// ---- run @ 01341760 ----
void physx::Dy::SetupDescsTask::run()
{
  return;
}

const char* physx::Dy::SetupDescsTask::getName() const
{
  return "SetupDescsTask";
}

void physx::Dy::SetupDescsTask::addReference()
{
}

void physx::Dy::SetupDescsTask::removeReference()
{
}

undefined4 physx::Dy::SetupDescsTask::getReference()
{
  return (undefined4)0;
}

void physx::Dy::SetupDescsTask::release()
{
}

// ---- runInternal @ 0x0134be68 ----
// 原库实参次序由反解体确证: r0 = [+0x34] (DynamicsTGSContext), r1..r3 = ldm 自 +0x1c/+0x20/+0x24,
//   栈实参 = +0x28/+0x2c/+0x30, 与 setupDescs 的 6 个形参一一对应;
//   随后把 [+0x1c] 所指对象 +0x00 那个指针再指向的 +0x2eb4 字搬到 [+0x1c]+0x58.
void physx::Dy::SetupDescsTask::runInternal()
{
  physx::Dy::DynamicsTGSContext* const context = static_cast<physx::Dy::DynamicsTGSContext*>(
      physx_rt::ptrSlotGet(*thAt<0x34, unsigned int>(this)));
  context->setupDescs(
      *static_cast<physx::Dy::IslandContextStep*>(physx_rt::ptrSlotGet(*thAt<0x1c, unsigned int>(this))),
      *static_cast<physx::Dy::SolverIslandObjectsStep*>(physx_rt::ptrSlotGet(*thAt<0x20, unsigned int>(this))),
      *static_cast<physx::IG::SimpleIslandManager*>(physx_rt::ptrSlotGet(*thAt<0x24, unsigned int>(this))),
      static_cast<unsigned int*>(physx_rt::ptrSlotGet(*thAt<0x28, unsigned int>(this))),
      *thAt<0x2c, unsigned int>(this),
      *static_cast<physx::PxsContactManagerOutputIterator*>(physx_rt::ptrSlotGet(*thAt<0x30, unsigned int>(this))));
  unsigned char* const islandContext = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0x1c, unsigned int>(this)));
  unsigned char const* const owner = static_cast<unsigned char const*>(
      physx_rt::ptrSlotGet(*reinterpret_cast<unsigned int*>(islandContext + 0x00)));
  *reinterpret_cast<unsigned int*>(islandContext + 0x58) =
      *reinterpret_cast<unsigned int const*>(owner + 0x2eb4);
}
