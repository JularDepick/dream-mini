/* class: Ogre::WorldPlane */
#include "gen/render/Ogre_WorldPlane.h"
#include "gen/render/Ogre_Vector3.h"

Ogre::WorldPlane::WorldPlane()
{
}

float Ogre::WorldPlane::distanceToPoint(Ogre::WorldPos const&)
{
  return 0.0f;
}

void Ogre::WorldPlane::mirrorPoint(Ogre::WorldPos&, Ogre::WorldPos const&)
{
}

// ---- mirrorVector @ 0x00e985c4 ----
// 原库: dot = n.x*v.x + n.y*v.y + n.z*v.z, 结果 = v + (-dot)*n.
// ---- mirrorVector_2 @ 0x00e985c4
void Ogre::WorldPlane::mirrorVector(Ogre::Vector3& out, Ogre::Vector3 const& vec)
{
  const float dot = f0000_f32 * vec.x + f0004_f32 * vec.y + f0008_f32 * vec.z;
  const float factor = -dot;
  out.x = vec.x + factor * f0000_f32;
  out.y = vec.y + factor * f0004_f32;
  out.z = vec.z + factor * f0008_f32;
}

void Ogre::WorldPlane::relativePlane(Ogre::Plane&, Ogre::WorldPos const&)
{
}

static_assert(sizeof(Ogre::Ogre_WorldPlane_layout32) == 24, "sizeof mismatch for Ogre::WorldPlane");
static_assert(offsetof(Ogre::Ogre_WorldPlane_layout32, f0004_f32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WorldPlane_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WorldPlane_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WorldPlane_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WorldPlane_layout32, f0014_u32) == 20, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_WorldPlane_layout32, f0000_f32) == 0, "offset mismatch");
