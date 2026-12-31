/* namespace: physx::Sn */
#include "gen/physics/physx_Sn.h"

byte physx::Sn::readAllProperties(physx::PxRepXInstantiationArgs, physx::XmlReader&, physx::PxVehicleDrive4W*, physx::XmlMemoryAllocator&, physx::PxCollection&)
{
  return (byte)0;
}

byte physx::Sn::readAllProperties(physx::PxRepXInstantiationArgs, physx::XmlReader&, physx::PxVehicleDriveNW*, physx::XmlMemoryAllocator&, physx::PxCollection&)
{
  return (byte)0;
}

byte physx::Sn::readAllProperties(physx::PxRepXInstantiationArgs, physx::XmlReader&, physx::PxVehicleDriveSimData4W*, physx::XmlMemoryAllocator&, physx::PxCollection&)
{
  return (byte)0;
}

byte physx::Sn::readAllProperties(physx::PxRepXInstantiationArgs, physx::XmlReader&, physx::PxVehicleDriveTank*, physx::XmlMemoryAllocator&, physx::PxCollection&)
{
  return (byte)0;
}

byte physx::Sn::readAllProperties(physx::PxRepXInstantiationArgs, physx::XmlReader&, physx::PxVehicleWheelsSimData*, physx::XmlMemoryAllocator&, physx::PxCollection&)
{
  return (byte)0;
}

void physx::Sn::readAllProperties(physx::PxRepXInstantiationArgs, _cg_tmpl_physx_profile_PxProfileArray_physx_Sn_ReaderNameStackEntry, _cg_tmpl_physx_profile_PxProfileArray_unsigned_int, physx::XmlReader&, physx::PxVehicleClutchData*, physx::XmlMemoryAllocator&, physx::PxCollection&, physx::PxVehicleClutchDataGeneratedInfo const&)
{
}

void physx::Sn::readAllProperties(physx::PxRepXInstantiationArgs, _cg_tmpl_physx_profile_PxProfileArray_physx_Sn_ReaderNameStackEntry, _cg_tmpl_physx_profile_PxProfileArray_unsigned_int, physx::XmlReader&, physx::PxVehicleDriveSimData4W*, physx::XmlMemoryAllocator&, physx::PxCollection&, physx::PxVehicleDriveSimData4WGeneratedInfo const&)
{
}

void physx::Sn::readAllProperties(physx::PxRepXInstantiationArgs, _cg_tmpl_physx_profile_PxProfileArray_physx_Sn_ReaderNameStackEntry, _cg_tmpl_physx_profile_PxProfileArray_unsigned_int, physx::XmlReader&, physx::PxVehicleEngineData*, physx::XmlMemoryAllocator&, physx::PxCollection&, physx::PxVehicleEngineDataGeneratedInfo const&)
{
}

void physx::Sn::readAllProperties(physx::PxRepXInstantiationArgs, _cg_tmpl_physx_profile_PxProfileArray_physx_Sn_ReaderNameStackEntry, _cg_tmpl_physx_profile_PxProfileArray_unsigned_int, physx::XmlReader&, physx::PxVehicleNoDrive*, physx::XmlMemoryAllocator&, physx::PxCollection&, physx::PxVehicleNoDriveGeneratedInfo&)
{
}

void physx::Sn::readAllProperties(physx::PxRepXInstantiationArgs, _cg_tmpl_physx_profile_PxProfileArray_physx_Sn_ReaderNameStackEntry, _cg_tmpl_physx_profile_PxProfileArray_unsigned_int, physx::XmlReader&, physx::PxVehicleWheelsDynData*, physx::XmlMemoryAllocator&, physx::PxCollection&, physx::PxVehicleWheelsDynDataGeneratedInfo const&)
{
}

void physx::Sn::readProperty(physx::XmlReader&, char const*, unsigned int&)
{
}

uint physx::Sn::readReference(physx::XmlReader&, physx::PxCollection&, char const*, physx::PxRigidActor*&)
{
  return (uint)0;
}

float physx::Sn::strToFloat(char const*, char const**)
{
  return 0.0f;
}

void physx::Sn::stringToFlagsType(char const*, physx::XmlMemoryAllocator&, unsigned int&, physx::PxU32ToName const*)
{
}

void physx::Sn::writeAllProperties(physx::PxVehicleDrive4W const*, physx::XmlWriter&, physx::MemoryBuffer&, physx::PxCollection&)
{
}

void physx::Sn::writeAllProperties(physx::PxVehicleDriveNW const*, physx::XmlWriter&, physx::MemoryBuffer&, physx::PxCollection&)
{
}

void physx::Sn::writeAllProperties(physx::PxVehicleDriveTank const*, physx::XmlWriter&, physx::MemoryBuffer&, physx::PxCollection&)
{
}

void physx::Sn::writeAllProperties(_cg_tmpl_physx_profile_PxProfileArray_physx_Sn_NameStackEntry, physx::PxVehicleClutchData const*, physx::XmlWriter&, physx::MemoryBuffer&, physx::PxCollection&)
{
}

void physx::Sn::writeAllProperties(_cg_tmpl_physx_profile_PxProfileArray_physx_Sn_NameStackEntry, physx::PxVehicleDriveSimData4W const*, physx::XmlWriter&, physx::MemoryBuffer&, physx::PxCollection&)
{
}

void physx::Sn::writeAllProperties(_cg_tmpl_physx_profile_PxProfileArray_physx_Sn_NameStackEntry, physx::PxVehicleDriveSimDataNW const*, physx::XmlWriter&, physx::MemoryBuffer&, physx::PxCollection&)
{
}

void physx::Sn::writeAllProperties(_cg_tmpl_physx_profile_PxProfileArray_physx_Sn_NameStackEntry, physx::PxVehicleNoDrive const*, physx::XmlWriter&, physx::MemoryBuffer&, physx::PxCollection&)
{
}

void physx::Sn::writeProperty(physx::XmlWriter&, physx::MemoryBuffer&, char const*)
{
}

void physx::Sn::writeReference(physx::XmlWriter&, physx::PxCollection&, char const*, physx::PxRigidDynamic const*)
{
}
