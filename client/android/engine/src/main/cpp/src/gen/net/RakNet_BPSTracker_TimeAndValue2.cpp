/* class: RakNet::BPSTracker::TimeAndValue2 */
#include "gen/net/RakNet_BPSTracker_TimeAndValue2.h"
#include "gen/net/netrt.h"

// ---- TimeAndValue2 @ 01024b60
RakNet::BPSTracker::TimeAndValue2::TimeAndValue2()
{
  return;
}

// ---- TimeAndValue2 @ 01024b94
RakNet::BPSTracker::TimeAndValue2::TimeAndValue2(unsigned long long n1, unsigned long long n2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  __nf<uint32_t>(this, 0x0) = (uint32_t)(x4);
  __nf<uint32_t>(this, 0x4) = x5;
  __nf<uint32_t>(this, 0x8) = (uint32_t)(uintptr_t)n2;
  __nf<uint32_t>(this, 0xc) = x3;
  return;
}

// ---- ~TimeAndValue2 @ 01024b64
RakNet::BPSTracker::TimeAndValue2::~TimeAndValue2()
{
  return;
}
