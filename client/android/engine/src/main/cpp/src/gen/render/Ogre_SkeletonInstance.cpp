/* class: Ogre::SkeletonInstance */
#include "gen/render/Ogre_SkeletonInstance.h"

#include <cstring>

Ogre::SkeletonInstance::SkeletonInstance()
{
}

Ogre::SkeletonInstance::SkeletonInstance(Ogre::SkeletonData*)
{
}

Ogre::SkeletonInstance::~SkeletonInstance()
{
}

void Ogre::SkeletonInstance::applyAnimation(Ogre::AnimPlayTrack**, unsigned int)
{
}

int Ogre::SkeletonInstance::findBoneID(Ogre::FixedString const&)
{
  return (int)0;
}

// ---- getBoneName @ 00ee6e1c
// 反编译: 骨数组基址 (+0x04) 加 index*0x7c 取出骨对象指针, 再取骨对象 +0x14 的名字槽并返回.
int Ogre::SkeletonInstance::getBoneName(int index)
{
  uintptr_t const bones = static_cast<uintptr_t>(this->f0004_ptr);
  int const bone = *reinterpret_cast<int const*>(bones + static_cast<uintptr_t>(static_cast<intptr_t>(index) * 0x7c));
  return bone + 0x14;
}

// ---- getBoneRotation @ 0x00ee6e78
undefined4 * Ogre::SkeletonInstance::getBoneRotation(int)
{
  return 0;
}

// ---- setBoneRotate @ 00ee7028
void Ogre::SkeletonInstance::setBoneRotate(int boneIndex, Ogre::Quaternion const* rotate, float angle)
{
  this->f0010_u32 = (unsigned int)boneIndex;
  if (rotate != 0) {
    std::memcpy(&this->f0014_u32, rotate, 16);
  }
  std::memcpy(&this->f0024_u32, &angle, 4);
}

static_assert(sizeof(Ogre::Ogre_SkeletonInstance_layout32) == 40, "sizeof mismatch for Ogre::SkeletonInstance");
static_assert(offsetof(Ogre::Ogre_SkeletonInstance_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonInstance_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonInstance_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonInstance_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonInstance_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonInstance_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonInstance_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonInstance_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkeletonInstance_layout32, f0024_u32) == 36, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_SkeletonInstance_layout32, f0000_ptr) == 0, "offset mismatch");
