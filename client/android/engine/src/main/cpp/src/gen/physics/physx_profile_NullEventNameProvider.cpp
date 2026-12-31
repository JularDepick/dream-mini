/* class: physx::profile::NullEventNameProvider */
#include "gen/physics/physx_profile_NullEventNameProvider.h"

physx::profile::NullEventNameProvider::NullEventNameProvider()
{
}

// ---- ~NullEventNameProvider @ 0x01622f14 ----
physx::profile::NullEventNameProvider::~NullEventNameProvider()
{
}

void physx::profile::NullEventNameProvider::getProfileNames()
{
  unsigned int* const self = reinterpret_cast<unsigned int*>(this);
  self[0] = 0u;
  self[1] = 0u;
}
