/* class: Ogre::MoveByTextMgr */
#include "gen/render/Ogre_MoveByTextMgr.h"

Ogre::MoveByTextMgr::MoveByTextMgr()
{
}

Ogre::MoveByTextMgr::~MoveByTextMgr()
{
}

uint Ogre::MoveByTextMgr::addToRender(Ogre::CullResult*)
{
  return (uint)0;
}

void Ogre::MoveByTextMgr::createMoveByText(char const*, int, Ogre::ColorQuad const&, Ogre::WorldPos const&, Ogre::Vector3 const&, int, float, bool, int, int)
{
}

// ---- getVisible @ 0x00eedd58
undefined1 Ogre::MoveByTextMgr::getVisible()
{
  return this->f0008_u8;
}

undefined4 Ogre::MoveByTextMgr::remove(Ogre::MoveByText*)
{
  return (undefined4)0;
}

// ---- setAlphaChange @ 0x00eedd5c
void Ogre::MoveByTextMgr::setAlphaChange(bool a1)
{
  this->f0010_u8 = a1;
}

uint Ogre::MoveByTextMgr::setVisible(bool)
{
  return (uint)0;
}

void Ogre::MoveByTextMgr::update(float)
{
}

static_assert(sizeof(Ogre::Ogre_MoveByTextMgr_layout32) == 20, "sizeof mismatch for Ogre::MoveByTextMgr");
static_assert(offsetof(Ogre::Ogre_MoveByTextMgr_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByTextMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByTextMgr_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByTextMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MoveByTextMgr_layout32, f0010_u8) == 16, "offset mismatch");
