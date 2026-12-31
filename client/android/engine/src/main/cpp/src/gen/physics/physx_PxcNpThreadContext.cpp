/* class: physx::PxcNpThreadContext */
#include "gen/physics/physx_PxcNpThreadContext.h"

physx::PxcNpThreadContext::PxcNpThreadContext(physx::PxcNpContext*)
{
}

physx::PxcNpThreadContext::~PxcNpThreadContext()
{
}

// ---- clearStats @ 0x012f0b74 ----
// 原库: memset(+0x6c, 0, 0xc4); memset(+0x130, 0, 0xc4); +0x1be4/+0x1be8/+0x1bec = 0.
void physx::PxcNpThreadContext::clearStats()
{
  memset(mStats006c, 0, sizeof(mStats006c));
  memset(mStats0130, 0, sizeof(mStats0130));
  mUnk1be4 = 0;
  mUnk1be8 = 0;
  mUnk1bec = 0;
}

void physx::PxcNpThreadContext::reset(unsigned int)
{
}
