/* class: Ogre::AnimationPlayer */
#include "gen/render/Ogre_AnimationPlayer.h"
#include "gen/render/Ogre_AnimPlayTrack.h"
#include "gen/render/render_ptr_slot.h"

namespace {
const float kDefaultAnimDelay = 0.2f;
}

Ogre::AnimationPlayer::AnimationPlayer()
{
  f0000_u32 = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_f32 = kDefaultAnimDelay;
  f0010_f32 = kDefaultAnimDelay;
  f0014_u32 = 0;
  f0018_u32 = 0;
  f001c_u32 = 0;
  f0020_ptr = 0;
  f0024_ptr = 0;
  f0028_ptr = 0;
  f002c_u32 = 0;
  f0030_u32 = 0;
  f0034_ptr = 0;
  f0038_ptr = 0;
}

// ---- AnimationPlayer @ 0x00eba09c (40 字节)
Ogre::AnimationPlayer::AnimationPlayer(_cg_ns_Ogre_Model* model)
{
  f0000_u32 = 0;
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_f32 = kDefaultAnimDelay;
  f0010_f32 = kDefaultAnimDelay;
  f0014_u32 = 0;
  f0018_u32 = Ogre::RenderSlot::Put(this, 0x18, model);
  f001c_u32 = 0;
  f0020_ptr = 0;
  f0024_ptr = 0;
  f0028_ptr = 0;
  f002c_u32 = 0;
  f0030_u32 = 0;
  f0034_ptr = 0;
  f0038_ptr = 0;
}

Ogre::AnimationPlayer::~AnimationPlayer()
{
}

void Ogre::AnimationPlayer::addSeqId(int)
{
}

int Ogre::AnimationPlayer::findPlayTrack(int)
{
  return (int)0;
}

int Ogre::AnimationPlayer::getActiveTraceSeqId(int)
{
  return (int)0;
}

// ---- getActiveTracesSeqCount @ 0x00eba454
undefined4 Ogre::AnimationPlayer::getActiveTracesSeqCount()
{
  return this->f001c_u32;
}

// ---- pause @ 00eba170
void Ogre::AnimationPlayer::pause(Ogre::AnimPlayTrack* track)
{
  track->f0030_f32 = 0.0f;
}

void Ogre::AnimationPlayer::play(Ogre::AnimGroupPlayInfo const&)
{
}

void Ogre::AnimationPlayer::play(int, Ogre::BaseAnimationData*, short const*, float, float, float, int)
{
}

// ---- popPlayMsg @ 0x00eba424 ----
bool Ogre::AnimationPlayer::popPlayMsg(Ogre::AnimPlayMsg& a1)
{
  if (*(uint32_t *)((uintptr_t)this + 0x2C)) {
    *(uint32_t *)(uintptr_t)(&a1) = *(uint32_t *)((uintptr_t)(((((*(uint32_t *)((uintptr_t)this + 0x2C) - 1) << 1) + (*(uint32_t *)((uintptr_t)this + 0x2C) - 1)) << 2)) + 0x0 + (uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x30)));
    *(uint32_t *)((uintptr_t)(&a1) + 0x4) = *(uint32_t *)((uintptr_t)((*(uint32_t *)((uintptr_t)this + 0x30) + ((((*(uint32_t *)((uintptr_t)this + 0x2C) - 1) << 1) + (*(uint32_t *)((uintptr_t)this + 0x2C) - 1)) << 2))) + 0x4);
    *(uint32_t *)((uintptr_t)(&a1) + 0x8) = *(uint32_t *)((uintptr_t)((*(uint32_t *)((uintptr_t)this + 0x30) + ((((*(uint32_t *)((uintptr_t)this + 0x2C) - 1) << 1) + (*(uint32_t *)((uintptr_t)this + 0x2C) - 1)) << 2))) + 0x8);
    *(uint32_t *)((uintptr_t)this + 0x2C) = (*(uint32_t *)((uintptr_t)this + 0x2C) - 1);
  }
  return 1;
}

void Ogre::AnimationPlayer::pushPlayMsg(Ogre::AnimPlayMsg const&)
{
}

void Ogre::AnimationPlayer::resetUpdate(unsigned int)
{
}

// ---- resume @ 00eba178
void Ogre::AnimationPlayer::resume(Ogre::AnimPlayTrack* track)
{
  track->f0030_f32 = 1.0f;
}

// ---- setAnimDelayInOut @ 0x00eba110
void Ogre::AnimationPlayer::setAnimDelayInOut(float a1, float a2)
{
  this->f000c_f32 = a1;
  this->f0010_f32 = a2;
}

// ---- stop @ 00eba140
void Ogre::AnimationPlayer::stop(Ogre::AnimPlayTrack* track)
{
  track->f0014_u32 = 0;
}

// ---- stopAll @ 0x00eba148 (40 字节)
void Ogre::AnimationPlayer::stopAll()
{
  unsigned int* tracks = Ogre::RenderSlot::Ptr<unsigned int>(this, 0x00, f0000_u32);
  const unsigned int count = (f0004_u32 - f0000_u32) >> 2;
  for (unsigned int i = 0; i < count; ++i) {
    Ogre::AnimPlayTrack* track =
        Ogre::RenderSlot::Ptr<Ogre::AnimPlayTrack>(this, 0x00 + i * 4, tracks[i]);
    track->f0014_u32 = 0;
  }
}

void Ogre::AnimationPlayer::update(unsigned int)
{
}

static_assert(sizeof(Ogre::Ogre_AnimationPlayer_layout32) == 60, "sizeof mismatch for Ogre::AnimationPlayer");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0010_f32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0038_ptr) == 56, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_AnimationPlayer_layout32, f0000_u32) == 0, "offset mismatch");
