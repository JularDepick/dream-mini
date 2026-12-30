// class: UpdatProjectedPoseTask
#include "gen/physics/UpdatProjectedPoseTask.h"
#include "gen/physics/physx_Sc_BodySim.h"
#include "gen/th_abi.h"

UpdatProjectedPoseTask::UpdatProjectedPoseTask()
{
}

// ---- ~UpdatProjectedPoseTask @ 0x0129c82c
UpdatProjectedPoseTask::~UpdatProjectedPoseTask()
{
  return;
}

const char* UpdatProjectedPoseTask::getName() const
{
  return "ScScene.UpdatProjectedPoseTask";
}

// ---- runInternal @ 0x0129ca48 (ARM)
// +0x1c 是刚体指针数组, +0x20 是元素个数; 循环体每轮重读这两个槽, 逐个按位图清零路径更新.
// 原库第 2 实参传空位图指针; 头文件把该形参建模成按值的 0x40 字节不透明块, 这里用全零值对应.
void UpdatProjectedPoseTask::runInternal()
{
  uint32_t index = 0;
  while (*thAt<0x20, uint32_t>(this) > index) {
    uintptr_t const bodies = *thAt<0x1c, uintptr_t>(this);
    physx::Sc::BodySim *sim = reinterpret_cast<physx::Sc::BodySim *>(
        reinterpret_cast<uintptr_t const *>(bodies)[index]);
    sim->updateCached(_cg_tmpl_physx_Cm_BitMapBase_physx_shdfnd_VirtualAllocator());
    ++index;
  }
}

static_assert(sizeof(UpdatProjectedPoseTask_layout32) == 4, "sizeof mismatch for UpdatProjectedPoseTask");
static_assert(offsetof(UpdatProjectedPoseTask_layout32, f0000_vfptr) == 0, "offset mismatch");
