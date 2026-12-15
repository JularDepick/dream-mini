// class: InsertCustomMotionBGTask
#include "gen/physics/InsertCustomMotionBGTask.h"

#include "gen/th_abi.h"
#include "gen/game/CustomMotion.h"
#include "ogre/core/OgreLog.h"

InsertCustomMotionBGTask::InsertCustomMotionBGTask()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint8_t *)((char *)this + 0x10) = 0;
}

// ---- InsertCustomMotionBGTask @ 0x00fab33c
// 原库: vptr 写(编译器生成) + keyframes 指针存 +0x8, new CustomMotion(0x34) 存 +0x4, +0x10 单字节清零.
InsertCustomMotionBGTask::InsertCustomMotionBGTask(_cg_tmpl_std_vector_LoadedBoneKeyframes_std_allocator_LoadedBoneKeyframes keyframes)
{
  *thAt<0x8, uintptr_t>(this) = reinterpret_cast<uintptr_t>(&keyframes);
  CustomMotion* motion = new CustomMotion();
  *thAt<0x4, uintptr_t>(this) = reinterpret_cast<uintptr_t>(motion);
  *thAt<0x10, unsigned char>(this) = 0u;
}

// ---- ~InsertCustomMotionBGTask @ 0x00fab0ec
InsertCustomMotionBGTask::~InsertCustomMotionBGTask()
{
  return;
}

// ---- run @ 00fab0ed ----
void InsertCustomMotionBGTask::run()
{
  return;
}

// ---- onComplete @ 0x00fab0fc
// 原库: +0x10 单字节为 0 时记一条日志, 级别 4, 行号 0x37.
void InsertCustomMotionBGTask::onComplete()
{
  if (f0010_u8 == 0u)
  {
    Ogre::LogSetCurParam("InsertCustomMotionBGTask.cpp", 0x37, 4u);
    Ogre::LogMessage("InsertCustomMotionBGTask onComplete");
  }
}

static_assert(sizeof(InsertCustomMotionBGTask_layout32) == 20, "sizeof mismatch for InsertCustomMotionBGTask");
static_assert(offsetof(InsertCustomMotionBGTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(InsertCustomMotionBGTask_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(InsertCustomMotionBGTask_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(InsertCustomMotionBGTask_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(InsertCustomMotionBGTask_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(InsertCustomMotionBGTask_layout32, _pad_0011) == 17, "offset mismatch");
