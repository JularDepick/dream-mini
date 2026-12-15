// class: SpeculativeCCDContactDistanceUpdateTask
#include "gen/physics/SpeculativeCCDContactDistanceUpdateTask.h"

SpeculativeCCDContactDistanceUpdateTask::SpeculativeCCDContactDistanceUpdateTask()
{
}

// ---- ~SpeculativeCCDContactDistanceUpdateTask @ 0x0129c86c
SpeculativeCCDContactDistanceUpdateTask::~SpeculativeCCDContactDistanceUpdateTask()
{
  return;
}

// ---- getName @ 0x0129c740
const char* SpeculativeCCDContactDistanceUpdateTask::getName() const
{
  return "SpeculativeCCDContactDistanceUpdateTask";
}

// ---- runInternal @ 0x0129cd4c
// 逐个刚体重算 speculative CCD 的接触距离, 结果写回 mContactDistance 数组.
void SpeculativeCCDContactDistanceUpdateTask::runInternal()
{
  const unsigned int nbBodies = mNbBodies;
  if (nbBodies == 0)
  {
    return;
  }

  physx::Sc::BodySim* const* bodies = mBodies;
  for (unsigned int i = 0; i < nbBodies; i++)
  {
    bodies[i]->updateContactDistance(mContactDistance, mContactDistanceBase, *mBoundsArray);
  }
}

// 原库对象 556 字节 = 末字段 mBoundsArray 0x228 + 4; struct-extract 的 size 也是 556
// (lower_bound, field_extent). 此前写入的 560 无任何来源, 恢复为 556.
static_assert(sizeof(SpeculativeCCDContactDistanceUpdateTask_layout32) == 556, "sizeof mismatch");
static_assert(offsetof(SpeculativeCCDContactDistanceUpdateTask_layout32, mContactDistance) == 28, "offset mismatch");
static_assert(offsetof(SpeculativeCCDContactDistanceUpdateTask_layout32, mContactDistanceBase) == 32, "offset mismatch");
static_assert(offsetof(SpeculativeCCDContactDistanceUpdateTask_layout32, mBodies) == 36, "offset mismatch");
static_assert(offsetof(SpeculativeCCDContactDistanceUpdateTask_layout32, mNbBodies) == 548, "offset mismatch");
static_assert(offsetof(SpeculativeCCDContactDistanceUpdateTask_layout32, mBoundsArray) == 552, "offset mismatch");
static_assert(offsetof(SpeculativeCCDContactDistanceUpdateTask_layout32, f0000_vfptr) == 0, "offset mismatch");
