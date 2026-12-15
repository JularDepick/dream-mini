// class: DirtyShapeUpdatesTask
#include "gen/physics/DirtyShapeUpdatesTask.h"

DirtyShapeUpdatesTask::DirtyShapeUpdatesTask()
{
}

// ---- ~DirtyShapeUpdatesTask @ 0x0129c870
DirtyShapeUpdatesTask::~DirtyShapeUpdatesTask()
{
  return;
}

// ---- getName @ 0x0129c730
const char* DirtyShapeUpdatesTask::getName() const
{
  return "DirtyShapeUpdatesTask";
}

// ---- runInternal @ 0x0129cd90
// 逐个把脏 shape 的缓存位姿与包围盒刷到 transform cache / bounds array.
void DirtyShapeUpdatesTask::runInternal()
{
  const unsigned int nbShapes = mNbShapes;
  if (nbShapes == 0)
  {
    return;
  }

  physx::Sc::ShapeSim* const* shapes = mShapes;
  for (unsigned int i = 0; i < nbShapes; i++)
  {
    shapes[i]->updateCached(*mTransformCache, *mBoundsArray);
  }
}

static_assert(sizeof(DirtyShapeUpdatesTask_layout32) == 1064, "sizeof mismatch for DirtyShapeUpdatesTask");
static_assert(offsetof(DirtyShapeUpdatesTask_layout32, mTransformCache) == 28, "offset mismatch");
static_assert(offsetof(DirtyShapeUpdatesTask_layout32, mBoundsArray) == 32, "offset mismatch");
static_assert(offsetof(DirtyShapeUpdatesTask_layout32, mShapes) == 36, "offset mismatch");
static_assert(offsetof(DirtyShapeUpdatesTask_layout32, mNbShapes) == 1060, "offset mismatch");
static_assert(offsetof(DirtyShapeUpdatesTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DirtyShapeUpdatesTask_layout32, _pad_0004) == 4, "offset mismatch");
