/* class: Ogre::ShaderCache */
#include "gen/render/Ogre_ShaderCache.h"

Ogre::ShaderCache::ShaderCache()
{
}

void Ogre::ShaderCache::unPackFromBinary(CBuffer&)
{
}

static_assert(sizeof(Ogre::Ogre_ShaderCache_layout32) == 64, "sizeof mismatch for Ogre::ShaderCache");
static_assert(offsetof(Ogre::Ogre_ShaderCache_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderCache_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderCache_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderCache_layout32, f002c_u32) == 44, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_ShaderCache_layout32, f0038_u64) == 56, "offset mismatch");
