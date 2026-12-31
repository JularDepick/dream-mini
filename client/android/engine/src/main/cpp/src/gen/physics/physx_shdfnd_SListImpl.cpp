/* class: physx::shdfnd::SListImpl */
#include "gen/physics/physx_shdfnd_SListImpl.h"

// ---- SListImpl @ 0x016328bc ----
// 原库: str r2,[r0] / str r2,[r0,#4], r2 = 0.
physx::shdfnd::SListImpl::SListImpl()
{
  f0000_u32 = 0;
  f0004_u32 = 0;
}

// ---- ~SListImpl @ 0x016328cc ----
// ---- ~SListImpl @ 016328cc ----
physx::shdfnd::SListImpl::~SListImpl()
{
  return;
}

undefined4 physx::shdfnd::SListImpl::flush()
{
  return (undefined4)0;
}

// ---- getSize @ 0x016329c4 ----
undefined4 physx::shdfnd::SListImpl::getSize()
{
  return (undefined4)8;
}

int physx::shdfnd::SListImpl::pop()
{
  return 0;
}

void physx::shdfnd::SListImpl::push(physx::shdfnd::SListEntry*)
{
}
