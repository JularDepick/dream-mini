/* class: Ogre::PhysicsScene */
#include "gen/render/Ogre_PhysicsScene.h"

// ---- PhysicsScene @ 0x00ee0924 ----
Ogre::PhysicsScene::PhysicsScene()
{
  this->f0000_u32 = 0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  return;
}

// ---- ~PhysicsScene @ 0x00ee0930 ----
Ogre::PhysicsScene::~PhysicsScene()
{
  this->f0000_u32 = 0u;
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  return;
}

// ---- addBSPData @ 0x00ee0974
undefined4 * Ogre::PhysicsScene::addBSPData(Ogre::BSPData*, Ogre::Matrix4 const&)
{
  return 0;
}

void Ogre::PhysicsScene::buildDecalMesh(Ogre::BoxSphereBound const&, Ogre::Vector3*, unsigned short*, int, int, int&, int&)
{
}

void Ogre::PhysicsScene::pick(Ogre::Ray const&, float*, Ogre::Vector3*)
{
}

void Ogre::PhysicsScene::removeBSPData(void*)
{
}

static_assert(sizeof(Ogre::Ogre_PhysicsScene_layout32) == 12, "sizeof mismatch for Ogre::PhysicsScene");
static_assert(offsetof(Ogre::Ogre_PhysicsScene_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysicsScene_layout32, f0008_u32) == 8, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_PhysicsScene_layout32, f0000_u32) == 0, "offset mismatch");
