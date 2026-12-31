/* class: Ogre::SkinTextColorLoader */
#include "gen/render/Ogre_SkinTextColorLoader.h"

Ogre::SkinTextColorLoader::SkinTextColorLoader()
{
}

Ogre::SkinTextColorLoader::~SkinTextColorLoader()
{
}

undefined4 Ogre::SkinTextColorLoader::getQRcolor()
{
  return (undefined4)0;
}

int Ogre::SkinTextColorLoader::getReplaceColor(unsigned int)
{
  return (int)0;
}

void Ogre::SkinTextColorLoader::parseSkininfoCfg(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, jsonxx::Object&)
{
}

void Ogre::SkinTextColorLoader::processFontString(FontString*)
{
}

static_assert(sizeof(Ogre::Ogre_SkinTextColorLoader_layout32) == 32, "sizeof mismatch for Ogre::SkinTextColorLoader");
static_assert(offsetof(Ogre::Ogre_SkinTextColorLoader_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkinTextColorLoader_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkinTextColorLoader_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkinTextColorLoader_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkinTextColorLoader_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkinTextColorLoader_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SkinTextColorLoader_layout32, f001c_u32) == 28, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_SkinTextColorLoader_layout32, f0000_u32) == 0, "offset mismatch");
