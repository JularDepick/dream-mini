/* class: Ogre::VehicleSceneQueryData */
#include "gen/render/Ogre_VehicleSceneQueryData.h"

Ogre::VehicleSceneQueryData::VehicleSceneQueryData()
{
}

Ogre::VehicleSceneQueryData::~VehicleSceneQueryData()
{
}

// ---- init @ 0x00b22d68 ----
void Ogre::VehicleSceneQueryData::init()
{
  this->f0018_u32 = (0xffffff2bu + 0xb22d6eu);
  return;
}

void Ogre::VehicleSceneQueryData::resize(unsigned int)
{
}

void Ogre::VehicleSceneQueryData::setUpBatchedSceneQuery(physx::PxScene*)
{
}

static_assert(sizeof(Ogre::Ogre_VehicleSceneQueryData_layout32) == 28, "sizeof mismatch for Ogre::VehicleSceneQueryData");
static_assert(offsetof(Ogre::Ogre_VehicleSceneQueryData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleSceneQueryData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleSceneQueryData_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleSceneQueryData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleSceneQueryData_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleSceneQueryData_layout32, f0018_u32) == 24, "offset mismatch");
