// class: physx::RTreeCookerRemap
#include "gen/physics/physx_RTreeCookerRemap.h"

physx::RTreeCookerRemap::RTreeCookerRemap()
{
}

// ---- ~RTreeCookerRemap @ 0x011948a0
physx::RTreeCookerRemap::~RTreeCookerRemap()
{
}

// ---- remap @ 0x01194884
// 原库写入编码: page << 5 | 1 | ((encoder - 1) & 0xf) << 1.
void physx::RTreeCookerRemap::remap(unsigned int* out, unsigned int page, unsigned int encoder)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;

  *out = (page << 5) | 1U | ((encoder - 1U) & 0xfU) << 1;
}
