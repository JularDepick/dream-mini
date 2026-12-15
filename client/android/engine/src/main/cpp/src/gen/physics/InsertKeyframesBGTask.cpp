// class: InsertKeyframesBGTask
#include "gen/physics/InsertKeyframesBGTask.h"

InsertKeyframesBGTask::InsertKeyframesBGTask()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint8_t *)((char *)this + 0x10) = 0;
}

InsertKeyframesBGTask::InsertKeyframesBGTask(_cg_tmpl_std_vector_LoadedBoneKeyframes_std_allocator_LoadedBoneKeyframes, ActorBody*, int)
{
}

// ---- ~InsertKeyframesBGTask @ 0x00fab370
InsertKeyframesBGTask::~InsertKeyframesBGTask()
{
  return;
}

// ---- run @ 00fab371 ----
void InsertKeyframesBGTask::run()
{
  return;
}

void InsertKeyframesBGTask::onComplete()
{
}

static_assert(sizeof(InsertKeyframesBGTask_layout32) == 20, "sizeof mismatch for InsertKeyframesBGTask");
static_assert(offsetof(InsertKeyframesBGTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(InsertKeyframesBGTask_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(InsertKeyframesBGTask_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(InsertKeyframesBGTask_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(InsertKeyframesBGTask_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(InsertKeyframesBGTask_layout32, _pad_0011) == 17, "offset mismatch");
