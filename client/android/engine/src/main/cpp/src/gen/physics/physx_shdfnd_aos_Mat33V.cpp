/* class: physx::shdfnd::aos::Mat33V */
#include "gen/physics/physx_shdfnd_aos_Mat33V.h"

physx::shdfnd::aos::Mat33V::Mat33V()
{
}

// ---- Mat33V @ 0x0156aed8 ----
// 原库: 三列各整字拷 4 个 32 位字到 +0x00/+0x10/+0x20.
physx::shdfnd::aos::Mat33V::Mat33V(physx::shdfnd::aos::Vec3V const& c0, physx::shdfnd::aos::Vec3V const& c1, physx::shdfnd::aos::Vec3V const& c2)
{
  uint32_t *const dst = reinterpret_cast<uint32_t *>(this);
  uint32_t const *const a = reinterpret_cast<uint32_t const *>(&c0);
  uint32_t const *const b = reinterpret_cast<uint32_t const *>(&c1);
  uint32_t const *const c = reinterpret_cast<uint32_t const *>(&c2);
  dst[0] = a[0];
  dst[1] = a[1];
  dst[2] = a[2];
  dst[3] = a[3];
  dst[4] = b[0];
  dst[5] = b[1];
  dst[6] = b[2];
  dst[7] = b[3];
  dst[8] = c[0];
  dst[9] = c[1];
  dst[10] = c[2];
  dst[11] = c[3];
}
