/* class: Ogre::CullFrustum */
#include "gen/render/Ogre_CullFrustum.h"
#include "gen/render/Ogre_Plane.h"

// ---- CullFrustum @ 0x00e547dc (10 字节)
Ogre::CullFrustum::CullFrustum()
{
  f0200_u32 = 0;
}

// ---- ~CullFrustum @ 0x00e547e8 (2 字节)
Ogre::CullFrustum::~CullFrustum()
{
  this->f0200_u32 = 0u;
  return;
}

// ---- addCullPlane @ 0x00e55148 (34 字节)
void Ogre::CullFrustum::addCullPlane(Ogre::Plane const& plane)
{
  const unsigned int index = f0200_u32;
  f0200_u32 = index + 1;
  float* dst = &f0000_f32 + index * 4;
  dst[0] = plane.normal.x;
  dst[1] = plane.normal.y;
  dst[2] = plane.normal.z;
  dst[3] = plane.d;
}

void Ogre::CullFrustum::createFromMatrix(Ogre::Matrix4 const&)
{
}

undefined4 Ogre::CullFrustum::cull(Ogre::BoxSphereBound const&)
{
  return (undefined4)0;
}

undefined4 Ogre::CullFrustum::cull(Ogre::Vector3 const&)
{
  return (undefined4)0;
}

static_assert(sizeof(Ogre::Ogre_CullFrustum_layout32) == 544, "sizeof mismatch for Ogre::CullFrustum");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0004_f32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0010_f32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0014_f32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0018_f32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f001c_f32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f021c_u32) == 540, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_CullFrustum_layout32, f0000_f32) == 0, "offset mismatch");
