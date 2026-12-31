/* class: Ogre::VehicleArticulation */
#include "gen/render/Ogre_VehicleArticulation.h"
#include "gen/render/Ogre_WheelArticulation.h"
#include "gen/render/render_ptr_slot.h"

Ogre::VehicleArticulation::VehicleArticulation()
{
}

Ogre::VehicleArticulation::VehicleArticulation(physx::PxPhysics*)
{
}

Ogre::VehicleArticulation::~VehicleArticulation()
{
}

// ---- addChassis @ 0x00e31f84
int * Ogre::VehicleArticulation::addChassis()
{
  return 0;
}

// ---- addWheel @ 0x00e32118
int * Ogre::VehicleArticulation::addWheel(Ogre::ChassisArticulation*, bool, physx::PxTransform const&)
{
  return 0;
}

void Ogre::VehicleArticulation::computeForwardSpeed()
{
}

void Ogre::VehicleArticulation::computeSidewaysSpeed()
{
}

void Ogre::VehicleArticulation::getDofStartsVec(_cg_tmpl_std_vector_unsigned_int_std_allocator_unsigned_int)
{
}

// ---- getVelocity @ 0x00e31ddc
void Ogre::VehicleArticulation::getVelocity()
{
  (Ogre::RenderSlot::Ptr<Ogre::WheelArticulation>(this, 0x18, this->f0018_ptr))->getVelocity();
}

// ---- getWheel @ 00e32524
int Ogre::VehicleArticulation::getWheel(int index)
{
  unsigned int count = (((int)this->f001c_ptr - (int)this->f0018_ptr) >> 2) * -0x33333333;
  if (index < 0 || (unsigned int)index >= count) {
    return 0;
  }
  return (int)this->f0018_ptr + index * 0x14;
}

void Ogre::VehicleArticulation::init(physx::PxPhysics*)
{
}

void Ogre::VehicleArticulation::setPose(physx::PxTransform const&)
{
}

void Ogre::VehicleArticulation::setSteer(_cg_ns_Ogre_WheelArticulation_TurnType)
{
}

void Ogre::VehicleArticulation::setVelocity(float)
{
}

static_assert(sizeof(Ogre::Ogre_VehicleArticulation_layout32) == 40, "sizeof mismatch for Ogre::VehicleArticulation");
static_assert(offsetof(Ogre::Ogre_VehicleArticulation_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleArticulation_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleArticulation_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleArticulation_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleArticulation_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleArticulation_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleArticulation_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleArticulation_layout32, f0020_ptr) == 32, "offset mismatch");
