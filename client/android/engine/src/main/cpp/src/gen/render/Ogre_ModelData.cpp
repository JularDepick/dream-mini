/* class: Ogre::ModelData */
#include "gen/render/Ogre_ModelData.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_SkeletonData.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/render/Ogre_AnimationData.h"
#include "gen/render/Ogre_BoneTrack.h"
#include "gen/th_abi.h"

Ogre::ModelData::ModelData()
{
}

Ogre::ModelData::~ModelData()
{
}

// ---- getRTTI @ 0x00edc488
Ogre::RuntimeClass const* Ogre::ModelData::getRTTI() const
{

  return &Ogre::ModelData::m_RTTI;
}




void Ogre::ModelData::_serialize(Ogre::Archive&, int)
{
}


void Ogre::ModelData::CheckRemoveAnims(long long)
{
}

// ---- ReleaseSkeleton @ 00edcca8
// 骨架数据是引用计数对象: vt[1]=release 后清槽.
// ---- ReleaseSkeleton_2 @ 0x00edcca8
void Ogre::ModelData::ReleaseSkeleton()
{
  Ogre::SkeletonData* skeleton = Ogre::RenderSlot::Ptr<Ogre::SkeletonData>(this, 0x20, this->mSkeletonSlot);
  if (skeleton != 0) {
    skeleton->release();
    this->mSkeletonSlot = 0;
  }
}

void Ogre::ModelData::addAnimation(Ogre::AnimationData*, bool)
{
}

void Ogre::ModelData::addAnimationByDiff(Ogre::AnimationData*, Ogre::ModelData*)
{
}

void Ogre::ModelData::addCustomBone(Ogre::FixedString, Ogre::FixedString, Ogre::Vector3 const&, Ogre::Quaternion const&, Ogre::Vector3 const&, bool)
{
}

void Ogre::ModelData::addCustomSequenceID(int, Ogre::AnimPlayMode)
{
}

void Ogre::ModelData::addCustomSequenceIDWithCopiedBones(int, Ogre::AnimPlayMode, int, int)
{
}

void Ogre::ModelData::buildAllCunsomData()
{
}

void Ogre::ModelData::changeCustomBoneName(Ogre::FixedString, Ogre::FixedString)
{
}

// ---- clearKeyframes @ 00edd534
// 反编译: 序列号 < 0 直接返回; 找到动画数据且骨轨数 > 0 时, 逐条 BoneTrack::clearKeyframes().
void Ogre::ModelData::clearKeyframes(int const& sequenceId)
{
  if (sequenceId < 0) {
    return;
  }
  int const anim = this->findAnimationDataBySequenceId(sequenceId);
  if (anim == 0) {
    return;
  }
  Ogre::AnimationData* data = reinterpret_cast<Ogre::AnimationData*>(static_cast<uintptr_t>(static_cast<unsigned int>(anim)));
  int const numTracks = data->getNumBoneTrack();
  if (numTracks <= 0) {
    return;
  }
  for (int i = 0; i < numTracks; ++i) {
    Ogre::BoneTrack* track = reinterpret_cast<Ogre::BoneTrack*>(static_cast<uintptr_t>(static_cast<unsigned int>(data->getBoneTrack(static_cast<unsigned int>(i)))));
    track->clearKeyframes();
  }
}

// ---- delCustomBone @ 0x00edea30
void Ogre::ModelData::delCustomBone(Ogre::FixedString boneName)
{
  Ogre::SkeletonData* skeleton = Ogre::RenderSlot::Ptr<Ogre::SkeletonData>(this, 0x20, this->mSkeletonSlot);
  if (skeleton != 0) {
    skeleton->delBone(boneName);
    this->buildAllCunsomData();
  }
}

void Ogre::ModelData::delCustomKeyFrame(int a1, Ogre::FixedString a2, unsigned int)
{
}

int Ogre::ModelData::findAnimationDataBySequenceId(int)
{
  return (int)0;
}

// ---- findBoneData @ 00edcea4
// 反编译: 骨架槽 (+0x20) 为空返回 0; 否则取 SkeletonData 骨数组基址 (+0x14) 的第 index 项 (4 字节步长).
undefined4 Ogre::ModelData::findBoneData(int const& index)
{
  if (this->mSkeletonSlot == 0) {
    return static_cast<undefined4>(0);
  }
  Ogre::SkeletonData* skeleton = Ogre::RenderSlot::Ptr<Ogre::SkeletonData>(this, 0x20, this->mSkeletonSlot);
  int const* bones = reinterpret_cast<int const*>(static_cast<uintptr_t>(skeleton->f0014_ptr));
  return static_cast<undefined4>(static_cast<unsigned int>(bones[index]));
}

void Ogre::ModelData::findSequenceDesc(int)
{
}

undefined4 Ogre::ModelData::get2DRealAngle(Ogre::Vector2 const&, Ogre::Vector2 const&)
{
  return (undefined4)0;
}

void Ogre::ModelData::getAllSequence(_cg_tmpl_std_vector_Ogre_SequenceDesc_std_allocator_Ogre_SequenceDesc)
{
}

void Ogre::ModelData::getAngularBisector(Ogre::Vector3 const&, Ogre::Vector3 const&)
{
}

void Ogre::ModelData::getBoneTrack(int const&, Ogre::FixedString const&)
{
}

// ---- getBoneTrack @ 0x00edd43c ----
// 反编译: seq<0 或 findAnimationDataBySequenceId 返回 0 时 return 0, 否则 AnimationData::getBoneTrack(anim, boneIndex).
undefined4 Ogre::ModelData::getBoneTrack(int const& sequenceId, int boneIndex)
{
  if (sequenceId < 0) {
    return (undefined4)0;
  }
  int anim = this->findAnimationDataBySequenceId(sequenceId);
  if (anim == 0) {
    return (undefined4)0;
  }
  return reinterpret_cast<Ogre::AnimationData*>(static_cast<uintptr_t>(anim))->getBoneTrack((unsigned int)boneIndex);
}

void Ogre::ModelData::getBoneTranslate(Ogre::FixedString const&)
{
}

void Ogre::ModelData::getCustomKeyFrame(int, Ogre::FixedString, unsigned int, Ogre::Vector3&, Ogre::Quaternion&, Ogre::Vector3&, bool)
{
}

void Ogre::ModelData::getCustomKeyFrameEx(int, int const&, unsigned int, Ogre::Vector3&, Ogre::Quaternion&, Ogre::Vector3&, bool)
{
}

// ---- getMeshByName @ 00edce60
// 反编译: 线性扫 +0x14/+0x18 的 mesh 指针数组 (4 字节步长), 命中条件是 mesh 的 +0x14 名字槽
// 与传入名字同值; 数组为空返回 0.
int Ogre::ModelData::getMeshByName(Ogre::FixedString const& name)
{
  int const* begin = reinterpret_cast<int const*>(static_cast<uintptr_t>(this->f0014_u32));
  int count = static_cast<int>((static_cast<intptr_t>(this->f0018_u32) - static_cast<intptr_t>(this->f0014_u32)) >> 2);
  if (count == 0) {
    return 0;
  }
  unsigned int const key = Ogre::RenderSlot::Value(name.c_str());
  for (int i = 0; i < count; ++i) {
    int const mesh = begin[i];
    if (*thAtU<0x14, unsigned int>(static_cast<uintptr_t>(static_cast<unsigned int>(mesh))) == key) {
      return mesh;
    }
  }
  return 0;
}

undefined4 Ogre::ModelData::getParentBoneData(Ogre::FixedString const&)
{
  return (undefined4)0;
}

undefined4 Ogre::ModelData::getRootMatrix(Ogre::BoneData*, Ogre::Matrix4&)
{
  return (undefined4)0;
}

// ---- getSequenceIdByIndex @ 00edffa8
// 反编译: 序列 id 表 (+0x5c/+0x60) 为空时先 getSequenceIdList() 重建表, 再按下标取; 越界返回 0.
undefined4 Ogre::ModelData::getSequenceIdByIndex(int index)
{
  int* begin = reinterpret_cast<int*>(static_cast<uintptr_t>(this->f005c_ptr));
  int count = static_cast<int>((static_cast<intptr_t>(this->f0060_ptr) - static_cast<intptr_t>(this->f005c_ptr)) >> 2);
  if (count == 0) {
    this->getSequenceIdList();
    begin = reinterpret_cast<int*>(static_cast<uintptr_t>(this->f005c_ptr));
    count = static_cast<int>((static_cast<intptr_t>(this->f0060_ptr) - static_cast<intptr_t>(this->f005c_ptr)) >> 2);
  }
  if (index < count) {
    return static_cast<undefined4>(static_cast<unsigned int>(begin[index]));
  }
  return static_cast<undefined4>(0);
}

void Ogre::ModelData::getSequenceIdList()
{
}

undefined4 Ogre::ModelData::getWorldTranslationOfBone(int const&)
{
  return (undefined4)0;
}

void Ogre::ModelData::insertCustomKeyFrame(int, Ogre::FixedString, unsigned int, Ogre::Vector3&, Ogre::Quaternion&, Ogre::Vector3&)
{
}

undefined4 Ogre::ModelData::isForeFathers(_cg_tmpl_std_vector_Ogre_FixedString_std_allocator_Ogre_FixedString, Ogre::BoneData*, Ogre::BoneData*)
{
  return (undefined4)0;
}

// ---- newObject @ 00edcc8c
Ogre::BaseObject* Ogre::ModelData::newObject()
{
  return new Ogre::ModelData();
}

// ---- optimizeKeyFrames @ 0x00edd604
void Ogre::ModelData::optimizeKeyFrames(int param_2)
{
  if (((int32_t)(*thAt<0x20, int32_t>(this))) != (0)) {
    int vedd60c = this->findAnimationDataBySequenceId(param_2);
    if (((int32_t)(vedd60c)) != (0)) {
      (reinterpret_cast<Ogre::AnimationData*>(vedd60c))->optimizeKeyframes();
    }
  }
}

// ---- setCustomBone @ 0x00edcf84
void Ogre::ModelData::setCustomBone(Ogre::FixedString boneName, Ogre::Vector3 const& pos, Ogre::Quaternion const& rot, Ogre::Vector3 const& scale)
{
  // 原库: 槽 +0x20 为空时先 new 一个 SkeletonData (0x38 字节) 挂上, 再写骨.
  Ogre::SkeletonData* skeleton = Ogre::RenderSlot::Ptr<Ogre::SkeletonData>(this, 0x20, this->mSkeletonSlot);
  if (skeleton == 0) {
    skeleton = new Ogre::SkeletonData();
    this->mSkeletonSlot = Ogre::RenderSlot::Put(this, 0x20, skeleton);
  }
  skeleton->setBone(boneName, pos, rot, scale);
}

void Ogre::ModelData::setCustomKeyFrame(int, Ogre::FixedString, unsigned int, Ogre::Vector3&, Ogre::Quaternion&, Ogre::Vector3&)
{
}

void Ogre::ModelData::setCustomKeyFrames(int, Ogre::FixedString, unsigned int, unsigned int const*, Ogre::Vector3*, Ogre::Quaternion*, Ogre::Vector3*)
{
}

void Ogre::ModelData::setCustomSequenceEndtime(int, int)
{
}

Ogre::RuntimeClass Ogre::ModelData::m_RTTI("ModelData", &Ogre::Resource::m_RTTI, 101, &Ogre::ModelData::newObject);

static_assert(sizeof(Ogre::Ogre_ModelData_layout32) == 112, "sizeof mismatch for Ogre::ModelData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::ModelData) == 128 : sizeof(Ogre::ModelData) == 112,
              "ModelData 原库 new 尺寸 112 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, mSkeletonSlot) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0060_ptr) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0064_ptr) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ModelData_layout32, f0068_u32) == 104, "offset mismatch");
