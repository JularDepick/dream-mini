/* class: Ogre::ShaderCacheMgr */
#include "gen/render/Ogre_ShaderCacheMgr.h"

Ogre::ShaderCacheMgr::ShaderCacheMgr()
{
}

undefined4 Ogre::ShaderCacheMgr::getShadeCache(char const*)
{
  return (undefined4)0;
}

int * Ogre::ShaderCacheMgr::getShadeProper(char const*, _cg_tmpl_fixed_bitset_128_unsigned_long_long_const)
{
  return 0;
}

undefined4 Ogre::ShaderCacheMgr::loadFromFile(char const*)
{
  return (undefined4)0;
}

static_assert(sizeof(Ogre::Ogre_ShaderCacheMgr_layout32) == 32, "sizeof mismatch for Ogre::ShaderCacheMgr");
static_assert(offsetof(Ogre::Ogre_ShaderCacheMgr_layout32, f0004_u32) == 4, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_ShaderCacheMgr_layout32, f001c_u32) == 28, "offset mismatch");
