/* class: Ogre::AnimPlayTrack */
#include "gen/render/Ogre_AnimPlayTrack.h"

Ogre::AnimPlayTrack::AnimPlayTrack()
{
}

// ---- resetUpdate @ 0x00eba410 (20 字节)
void Ogre::AnimPlayTrack::resetUpdate(unsigned int deltaTime)
{
  f001c_u32 = f0020_u32;
  f0040_u32 = 0;
  f0044_u32 = 0;
  update(deltaTime);
}

void Ogre::AnimPlayTrack::update(unsigned int)
{
}

static_assert(sizeof(Ogre::Ogre_AnimPlayTrack_layout32) == 76, "sizeof mismatch for Ogre::AnimPlayTrack");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f0018_f32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f0030_f32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_AnimPlayTrack_layout32, f0048_f32) == 72, "offset mismatch");
