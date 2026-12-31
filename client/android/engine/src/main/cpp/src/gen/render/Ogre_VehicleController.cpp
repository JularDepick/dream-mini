/* class: Ogre::VehicleController */
#include "gen/render/Ogre_VehicleController.h"

Ogre::VehicleController::VehicleController()
{
}

Ogre::VehicleController::~VehicleController()
{
}

void Ogre::VehicleController::update(float, physx::PxVehicleWheelQueryResult const&, physx::PxVehicleWheels&)
{
}

void Ogre::VehicleController::clear()
{
}

void Ogre::VehicleController::init(Ogre::VehicleControllerParam const&)
{
}

void Ogre::VehicleController::processAutoReverse(physx::PxVehicleWheels const&, physx::PxVehicleDriveDynData const&, physx::PxVehicleWheelQueryResult const&, physx::PxVehicleDrive4WRawInputData const&, bool&, bool&)
{
}

void Ogre::VehicleController::processAutoReverse(physx::PxVehicleWheels const&, physx::PxVehicleDriveDynData const&, physx::PxVehicleWheelQueryResult const&, physx::PxVehicleDriveTankRawInputData const&, bool&, bool&)
{
}

void Ogre::VehicleController::processRawInputs(float, bool, physx::PxVehicleDrive4WRawInputData&)
{
}

void Ogre::VehicleController::restart()
{
}

static_assert(sizeof(Ogre::Ogre_VehicleController_layout32) == 32, "sizeof mismatch for Ogre::VehicleController");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f0006_u8) == 6, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f0007_u8) == 7, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f0011_u8) == 17, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f001d_u8) == 29, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_VehicleController_layout32, f001e_u8) == 30, "offset mismatch");
