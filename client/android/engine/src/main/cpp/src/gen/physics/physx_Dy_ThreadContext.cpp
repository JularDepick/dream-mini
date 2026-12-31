/* class: physx::Dy::ThreadContext */
#include "gen/physics/physx_Dy_ThreadContext.h"

physx::Dy::ThreadContext::ThreadContext()
{
}

physx::Dy::ThreadContext::ThreadContext(physx::PxcNpMemBlockPool*)
{
}

physx::Dy::ThreadContext::~ThreadContext()
{
}

// ---- reset @ 0x01272a6c ----
// 原库只按固定偏移复位 14 个计数/游标: 其中 +0x2f64/+0x2f6c 回写到 +0x2eb0/+0x2ec8 的基址,
// 其余全部清零.
void physx::Dy::ThreadContext::reset()
{
  uint8_t *const base = reinterpret_cast<uint8_t *>(this);
  *reinterpret_cast<unsigned int *>(base + 0x2e34) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x2f64) = *reinterpret_cast<unsigned int *>(base + 0x2eb0);
  *reinterpret_cast<unsigned int *>(base + 0x2f6c) = *reinterpret_cast<unsigned int *>(base + 0x2ec8);
  *reinterpret_cast<unsigned int *>(base + 0x2e38) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x2e50) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x2e54) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x2f3c) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x2f50) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x2f54) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x2e5c) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x2e64) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x2e68) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x2f40) = 0u;
  *reinterpret_cast<unsigned int *>(base + 0x2f38) = 0u;
}

void physx::Dy::ThreadContext::resizeArrays(unsigned int, unsigned int)
{
}
