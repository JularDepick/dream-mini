/* class: Ogre::AnimationData */
#include "gen/render/Ogre_AnimationData.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_BoneTrack.h"
#include "gen/th_abi.h"

// ---- AnimationData @ 0x00eb94bc ----
// 原库: 引用计数 1, +0xc 标志字节 1, 资源名/收集槽清零, 然后 +0x14..+0x40 十二字清零,
// +0x48/+0x4c 清零. +0x44 原库不写.
Ogre::AnimationData::AnimationData()

{
  this->mRefCount = 1;
  this->mFlag0c = 1;
  this->mCollectionArg = 0;
  *thAt<0x14, unsigned int>(this) = 0;
  *thAt<0x18, unsigned int>(this) = 0;
  *thAt<0x1c, unsigned int>(this) = 0;
  *thAt<0x20, unsigned int>(this) = 0;
  *thAt<0x24, unsigned int>(this) = 0;
  this->f0028_u32 = 0;
  this->f002c_ptr = 0;
  this->f0030_ptr = 0;
  this->f0034_ptr = 0;
  this->f0038_ptr = 0;
  this->f003c_ptr = 0;
  this->f0040_ptr = 0;
  this->f0048_u32 = 0;
  this->f004c_u32 = 0;
}

Ogre::AnimationData::~AnimationData()

{
}

// ---- getRTTI @ 0x00eb8f0c
Ogre::RuntimeClass const* Ogre::AnimationData::getRTTI() const

{

  return &Ogre::AnimationData::m_RTTI;
}




void Ogre::AnimationData::_serialize(Ogre::Archive&, int)

{
}


// ---- getType @ 00eb8f24
undefined4 Ogre::AnimationData::getType()

{
  return 3;
}

void Ogre::AnimationData::addBoneTrack(Ogre::BoneTrack*)

{
}

void Ogre::AnimationData::addMtlParamTrack(Ogre::MaterialParamTrack*)

{
}

// ---- clearKeyframes @ 0x00eb9710 ----
// 原库: 遍历 +0x2c..+0x30 的骨骼轨道指针表, 逐个清空关键帧.
// ---- clearKeyframes_2 @ 0x00eb9710
void Ogre::AnimationData::clearKeyframes()
{
  const unsigned int* slots = thAt<0x2c, unsigned int>(this);
  const unsigned int count =
      (*thAt<0x30, unsigned int>(this) - *thAt<0x2c, unsigned int>(this)) >> 2;
  for (unsigned int i = 0; i < count; i++) {
    Ogre::BoneTrack* track =
        Ogre::RenderSlot::Ptr<Ogre::BoneTrack>(this, 0x2c + i * 4, slots[i]);
    track->clearKeyframes();
  }
}

// ---- delCustomKeyFrame @ 0x00eb9638
void Ogre::AnimationData::delCustomKeyFrame(Ogre::FixedString& param_2, unsigned int param_3)

{
  int veb963c = this->findBoneTrackByName(param_2);
  if (((int32_t)(veb963c)) != (0)) {
    (reinterpret_cast<Ogre::BoneTrack*>(veb963c))->delKeyFrame(param_3);
  }
}

int Ogre::AnimationData::findBoneTrackByName(Ogre::FixedString const&)

{
  return (int)0;
}

// ---- getBoneTrack @ 00eb95dc
undefined4 Ogre::AnimationData::getBoneTrack(unsigned int index)

{
  unsigned int count = ((int)this->f0030_ptr - (int)this->f002c_ptr) >> 2;
  if (index < count) {
    unsigned int* tracks = Ogre::RenderSlot::Ptr<unsigned int>(this, 0x2c, this->f002c_ptr);
    return tracks[index];
  }
  return 0;
}

// ---- getMtlParamTrack @ 00eb9630
undefined4 Ogre::AnimationData::getMtlParamTrack(unsigned int index)

{
  return *reinterpret_cast<unsigned int*>(static_cast<uintptr_t>(f0038_ptr) + static_cast<unsigned int>(index) * 4u);
}

// ---- getNumBoneTrack @ 00eb95d0
int Ogre::AnimationData::getNumBoneTrack()

{
  return (static_cast<int>(f0030_ptr) - static_cast<int>(f002c_ptr)) >> 2;
}

// ---- getNumMtlParamTrack @ 00eb9624
int Ogre::AnimationData::getNumMtlParamTrack()

{
  return (static_cast<int>(f003c_ptr) - static_cast<int>(f0038_ptr)) >> 2;
}

void Ogre::AnimationData::insertCustomKeyFrameArray(_cg_tmpl_std_vector_Ogre_FixedString_std_allocator_Ogre_FixedString, _cg_tmpl_std_vector_Ogre_Vector3_std_allocator_Ogre_Vector3, _cg_tmpl_std_vector_Ogre_Quaternion_std_allocator_Ogre_Quaternion, _cg_tmpl_std_vector_Ogre_Vector3_std_allocator_Ogre_Vector3, unsigned int)

{
}

// ---- newObject @ 00eb94f8
Ogre::BaseObject* Ogre::AnimationData::newObject()

{
  return new Ogre::AnimationData();
}

void Ogre::AnimationData::optimizeKeyframes()

{
}

void Ogre::AnimationData::reCreateByBoneChange(_cg_tmpl_std_map_Ogre_FixedString_int_std_less_Ogre_FixedString_std_allocator_std_pair_Ogre_FixedString_const_int)

{
}

// ---- setEndTime @ 0x00eb9738 ----
// 原库: 在 +0x20..+0x24 的 16 字节步长动画表里按序号定位, 命中则把结束时间写进 +0x08.
// ---- setEndTime_2 @ 0x00eb9738
void Ogre::AnimationData::setEndTime(int sequenceId, unsigned int endTime)
{
  const unsigned int firstSlot = *thAt<0x20, unsigned int>(this);
  unsigned char* first = Ogre::RenderSlot::Ptr<unsigned char>(this, 0x20, firstSlot);
  const int count =
      static_cast<int>(*thAt<0x24, unsigned int>(this) - firstSlot) >> 4;
  for (int i = 0; i < count; i++) {
    int* entry = reinterpret_cast<int*>(first + i * 16);
    if (entry[0] == sequenceId) {
      entry[2] = static_cast<int>(endTime);
      return;
    }
  }
}

Ogre::RuntimeClass Ogre::AnimationData::m_RTTI("AnimationData", &Ogre::BaseAnimationData::m_RTTI, 100, &Ogre::AnimationData::newObject);

static_assert(sizeof(Ogre::Ogre_AnimationData_layout32) == 80, "sizeof mismatch for Ogre::AnimationData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::AnimationData) == 96 : sizeof(Ogre::AnimationData) == 80,
              "AnimationData 原库 new 尺寸 80 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationData_layout32, f004c_u32) == 76, "offset mismatch");
