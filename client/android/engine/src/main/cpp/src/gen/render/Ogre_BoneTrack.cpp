/* class: Ogre::BoneTrack */
#include "gen/render/Ogre_BoneTrack.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_Quaternion.h"
#include "gen/render/Ogre_FixedString.h"

Ogre::BoneTrack::BoneTrack()
{
}

Ogre::BoneTrack::~BoneTrack()
{
}

// ---- getRTTI @ 0x00eb6be8
Ogre::RuntimeClass const* Ogre::BoneTrack::getRTTI() const
{

  return &Ogre::BoneTrack::m_RTTI;
}




void Ogre::BoneTrack::_serialize(Ogre::Archive&, int)
{
}


// ---- clearKeyframes @ 0x00eb71b8 (34 字节)
void Ogre::BoneTrack::clearKeyframes()
{
  this->f0038_u32 = this->f0034_u32;
  this->f0028_u32 = this->f0024_ptr;
  this->f0068_u32 = this->f0064_u32;
  this->f0058_u32 = this->f0054_ptr;
  this->f0098_u32 = this->f0094_u32;
  this->f0088_u32 = this->f0084_ptr;
  return;
}

void Ogre::BoneTrack::delKeyFrame(unsigned int)
{
}

void Ogre::BoneTrack::delSameKeyFrame()
{
}

void Ogre::BoneTrack::getValue(int, unsigned int, Ogre::Vector3&, Ogre::Quaternion&, Ogre::Vector3&, bool)
{
}

void Ogre::BoneTrack::insertKeyFrame(Ogre::Vector3, Ogre::Quaternion, Ogre::Vector3, unsigned int)
{
}

// ---- newObject @ 00eb6bf4
Ogre::BaseObject* Ogre::BoneTrack::newObject()
{
  return new Ogre::BoneTrack();
}

// ---- optimize @ 0x00eb71b4
void Ogre::BoneTrack::optimize()
{
}

// ---- setBoneInfo @ 0x00eb6e40 ----
void Ogre::BoneTrack::setBoneInfo(Ogre::FixedString name, int boneId)
{
  *reinterpret_cast<Ogre::FixedString*>(reinterpret_cast<unsigned char*>(this) + 0x14) = name;
  f0018_u32 = static_cast<unsigned int>(boneId);
}

void Ogre::BoneTrack::setKeyFrame(Ogre::Vector3, Ogre::Quaternion, Ogre::Vector3, unsigned int)
{
}

void Ogre::BoneTrack::setKeyFrames(int, unsigned int, unsigned int const*, Ogre::Vector3*, Ogre::Quaternion*, Ogre::Vector3*)
{
}

Ogre::RuntimeClass Ogre::BoneTrack::m_RTTI("BoneTrack", &Ogre::Resource::m_RTTI, 100, &Ogre::BoneTrack::newObject);

static_assert(sizeof(Ogre::Ogre_BoneTrack_layout32) == 164, "sizeof mismatch for Ogre::BoneTrack");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::BoneTrack) == 184 : sizeof(Ogre::BoneTrack) == 172,
              "BoneTrack 原库 new 尺寸 172 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0054_ptr) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0084_ptr) == 132, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BoneTrack_layout32, f00a0_u32) == 160, "offset mismatch");
