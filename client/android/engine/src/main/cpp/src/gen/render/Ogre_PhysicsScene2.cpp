/* class: Ogre::PhysicsScene2 */
#include "gen/render/Ogre_PhysicsScene2.h"

// ---- PhysicsScene2 @ 0x00ee1a04 ----
Ogre::PhysicsScene2::PhysicsScene2()
{
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  this->f000c_u32 = 0u;
  this->f0010_u32 = 0u;
  this->f0014_u32 = 0u;
  this->f0018_u32 = 0u;
  this->f0000_ptr = 0u;
  return;
}

// ---- ~PhysicsScene2 @ 0x00ee1a18 ----
Ogre::PhysicsScene2::~PhysicsScene2()
{
  this->f0004_u32 = 0u;
  this->f0008_u32 = 0u;
  this->f000c_u32 = 0u;
  this->f0010_u32 = 0u;
  this->f0014_u32 = 0u;
  this->f0018_u32 = 0u;
  this->f0000_ptr = 0u;
  return;
}

void Ogre::PhysicsScene2::addStaticBSPData(Ogre::BSPData*, Ogre::Matrix4 const&)
{
}

void Ogre::PhysicsScene2::buildDecalMesh(Ogre::BoxSphereBound const&, Ogre::Vector3*, unsigned short*, int, int, int&, int&)
{
}

void Ogre::PhysicsScene2::calAABBTree()
{
}

undefined4 Ogre::PhysicsScene2::loadData(Ogre::FixedString const&)
{
  return (undefined4)0;
}

void Ogre::PhysicsScene2::pick(Ogre::Ray const&, float*, Ogre::Vector3*)
{
}

void Ogre::PhysicsScene2::reset()
{
}

void Ogre::PhysicsScene2::saveData(Ogre::FixedString const&)
{
}

static_assert(sizeof(Ogre::Ogre_PhysicsScene2_layout32) == 28, "sizeof mismatch for Ogre::PhysicsScene2");
static_assert(offsetof(Ogre::Ogre_PhysicsScene2_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysicsScene2_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysicsScene2_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysicsScene2_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysicsScene2_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PhysicsScene2_layout32, f0018_u32) == 24, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_PhysicsScene2_layout32, f0000_ptr) == 0, "offset mismatch");
