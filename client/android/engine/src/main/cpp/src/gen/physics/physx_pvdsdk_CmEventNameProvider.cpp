/* class: physx::pvdsdk::CmEventNameProvider */
#include "gen/physics/physx_pvdsdk_CmEventNameProvider.h"

#include <stdint.h>

physx::pvdsdk::CmEventNameProvider::CmEventNameProvider()
{
}

// ---- ~CmEventNameProvider @ 0x0160fa34 ----
physx::pvdsdk::CmEventNameProvider::~CmEventNameProvider()
{
}

void physx::pvdsdk::CmEventNameProvider::getProfileNames()
{
  *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(this) + 0x00) = 0u;
  *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(this) + 0x04) = 0u;
}
