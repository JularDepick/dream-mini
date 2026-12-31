/* class: Ogre::SequenceMap */
#include "gen/render/Ogre_SequenceMap.h"

Ogre::SequenceMap::SequenceMap()
{
}

Ogre::SequenceMap::SequenceMap(char const*)
{
}

Ogre::SequenceMap::~SequenceMap()
{
}

void Ogre::SequenceMap::copySequenceDesc(int, int)
{
}

int Ogre::SequenceMap::findSequenceDesc(int)
{
  return (int)0;
}

int Ogre::SequenceMap::getOrCreateSequenceDesc(int)
{
  return (int)0;
}

static_assert(sizeof(Ogre::Ogre_SequenceMap_layout32) == 24, "sizeof mismatch for Ogre::SequenceMap");
static_assert(offsetof(Ogre::Ogre_SequenceMap_layout32, f0008_u32) == 8, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_SequenceMap_layout32, f0014_u32) == 20, "offset mismatch");
