// class: ScKinematicAddDynamicTask
#include "gen/physics/ScKinematicAddDynamicTask.h"
#include "gen/physics/physx_Sc_BodyCore.h"
#include "gen/physics/physx_Sc_SimulationController.h"

ScKinematicAddDynamicTask::ScKinematicAddDynamicTask()
{
  *(uint32_t *)((char *)this + 0x20) = 0;
}

// ---- ~ScKinematicAddDynamicTask @ 0x0129c838
ScKinematicAddDynamicTask::~ScKinematicAddDynamicTask()
{
  return;
}

const char* ScKinematicAddDynamicTask::getName() const
{
  return "ScScene.KinematicAddDynamicTask";
}

// ---- runInternal @ 0x0129cbd4 ----
void ScKinematicAddDynamicTask::runInternal()
{
  /* 原库按 +0x20 的计数逐格取 +0x1c 上的本体槽, 每个槽位当 BodyCore 取 getSim(),
     再把 sim 的 +0x90 (island node index 原始位) 按引用连同 false 交给 +0x24 的
     SimulationController 的 vt[11] updateDynamic. */
  uint32_t count = f0020_u32;
  uint32_t const* slot = reinterpret_cast<uint32_t const*>(static_cast<uintptr_t>(f001c_ptr));
  if (count == 0) {
    return;
  }
  physx::Sc::SimulationController* const ctrl =
      reinterpret_cast<physx::Sc::SimulationController*>(static_cast<uintptr_t>(f0024_ptr));
  do {
    physx::Sc::BodyCore* const body =
        reinterpret_cast<physx::Sc::BodyCore*>(static_cast<uintptr_t>(*slot));
    ++slot;
    uintptr_t const sim = static_cast<uintptr_t>(body->getSim());
    uint32_t const nodeIndexBits = *reinterpret_cast<uint32_t const*>(sim + 0x90);
    ctrl->updateDynamic(
        false, *reinterpret_cast<physx::IG::NodeIndex const*>(&nodeIndexBits));
    --count;
  } while (count != 0);
}

static_assert(sizeof(ScKinematicAddDynamicTask_layout32) == 40, "sizeof mismatch for ScKinematicAddDynamicTask");
static_assert(offsetof(ScKinematicAddDynamicTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScKinematicAddDynamicTask_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(ScKinematicAddDynamicTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ScKinematicAddDynamicTask_layout32, f0024_ptr) == 36, "offset mismatch");
