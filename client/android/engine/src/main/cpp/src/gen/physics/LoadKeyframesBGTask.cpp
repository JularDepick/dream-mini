/* class: LoadKeyframesBGTask */
#include "gen/physics/LoadKeyframesBGTask.h"

#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"
#include "gen/game/AbsBodyAR.h"

LoadKeyframesBGTask::LoadKeyframesBGTask()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
}

LoadKeyframesBGTask::LoadKeyframesBGTask(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool, bool)
{
}

LoadKeyframesBGTask::~LoadKeyframesBGTask()
{
}

void LoadKeyframesBGTask::run()
{
  Task::run();
}

// ---- onComplete @ 0x00fab69c
// 原库: +0xc 单字节为 0 时报告加载失败, 否则委派 AbsBodyAR 完成回调.
// 两个回调都是非静态成员; 原库从全局单例槽取实例, 这里以同形桩表示取到的实例.
static AbsBodyAR* stub_LoadKeyframesBGTask_absBodyAR();
AbsBodyAR* stub_LoadKeyframesBGTask_absBodyAR()
{
  return 0;
}
void LoadKeyframesBGTask::onComplete()
{
  AbsBodyAR* ar = stub_LoadKeyframesBGTask_absBodyAR();
  if (ar == nullptr)
  {
    return;
  }
  if (*thAt<0xc, unsigned char>(this) == 0u)
  {
    ar->onLoadRecordedKeyFramesFail();
    return;
  }
  // 原库把 +0x4 的关键帧向量地址直接放进 r1 交给完成回调; 生成侧该形参被压成 0x40 字节的
  // 占位类按值传递, 因此按同一地址解引用出向量本体.
  _cg_tmpl_std_vector_LoadedBoneKeyframes_std_allocator_LoadedBoneKeyframes const* const keyframes =
      static_cast<_cg_tmpl_std_vector_LoadedBoneKeyframes_std_allocator_LoadedBoneKeyframes const*>(
          physx_rt::ptrSlotGet(f0004_keyframes));
  if (keyframes == nullptr)
  {
    return;
  }
  ar->onCompleteLoadingRecordedKeyFrames(const_cast<_cg_tmpl_std_vector_LoadedBoneKeyframes_std_allocator_LoadedBoneKeyframes*>(keyframes));
}

static_assert(sizeof(LoadKeyframesBGTask_layout32) == 16, "sizeof mismatch for LoadKeyframesBGTask");
static_assert(offsetof(LoadKeyframesBGTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LoadKeyframesBGTask_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(LoadKeyframesBGTask_layout32, f0004_keyframes) == 4, "offset mismatch");
static_assert(offsetof(LoadKeyframesBGTask_layout32, _pad_000c) == 12, "offset mismatch");
