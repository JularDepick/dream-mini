/* class: Ogre::DynLib */
#include "gen/render/Ogre_DynLib.h"

// ---- DynLib @ 0x00ea11b4 ----
Ogre::DynLib::DynLib()
{
  f0000_u32 = 0u;
  f0004_u32 = 0u;
}

// ---- ~DynLib @ 0x00ea11ec ----
Ogre::DynLib::~DynLib()
{
  f0000_u32 = 0u;
}

undefined4 Ogre::DynLib::dynlibError()
{
  return (undefined4)0;
}

void Ogre::DynLib::getSymbol(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

void Ogre::DynLib::load()
{
}

void Ogre::DynLib::unload()
{
}

static_assert(sizeof(Ogre::Ogre_DynLib_layout32) == 8, "sizeof mismatch for Ogre::DynLib");
static_assert(offsetof(Ogre::Ogre_DynLib_layout32, f0004_u32) == 4, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_DynLib_layout32, f0000_u32) == 0, "offset mismatch");
