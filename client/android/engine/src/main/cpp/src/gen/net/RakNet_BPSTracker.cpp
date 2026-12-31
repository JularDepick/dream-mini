/* class: BPSTracker */
// namespace: RakNet::BPSTracker
#include "gen/net/RakNet_BPSTracker.h"
#include "gen/net/netrt.h"

// ---- ClearExpired1 @ 01024c20
void RakNet::BPSTracker::ClearExpired1(unsigned long long n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uStack_30 = 0;
  int32_t iStack_2c = 0;
  uint32_t uStack_28 = 0;
  int32_t iStack_24 = 0;
  do {
if (0) {
  return;
  }
// 编译降级: __unres(&uStack_30,__nf<int32_t>(this, 0x14) * 0x10 + __nf<int32_t>(this, 0x10),0x10);
  uVar3 = uStack_28 + __unres();
  uVar4 = iStack_24 + __unres() + (uint)__unres(uStack_28,__unres());
  __unres(&uStack_30);
  if (x3 <= uVar4) {
  if (x3 != uVar4) {
  return;
  }
  if (x2 <= uVar3) {
  return;
  }
  }
// 编译降级: __unres(&uStack_30,__nf<int32_t>(this, 0x14) * 0x10 + __nf<int32_t>(this, 0x10),0x10);
// 编译降级: uVar3 = __nf<uint32_t>(this, 0x8);
// 编译降级: __nf<uint32_t>(this, 0x8) = uVar3 - uStack_30;
// 编译降级: __nf<uint32_t>(this, 0xc) = (__nf<int32_t>(this, 0xc) - iStack_2c) - (uint)(uVar3 < uStack_30);
  __unres(&uStack_30);
// 编译降级: iVar1 = __nf<int32_t>(this, 0x14);
  iVar2 = iVar1 + 1;
// 编译降级: __nf<int32_t>(this, 0x14) = iVar2;
if (0) {
// 编译降级: __nf<uint32_t>(this, 0x14) = 0;
  LAB_01024cc6:
// 编译降级: __unres(&uStack_30, __nf<int32_t>(this, 0x10) + (__nf<int32_t>(this, 0x1c) + __unres()) * 0x10, 0x10);
  }
  else {
  if (iVar2 == 0) goto LAB_01024cc6;
// 编译降级: __unres(&uStack_30,iVar1 * 0x10 + __nf<int32_t>(this, 0x10),0x10);
  }
  __unres(&uStack_30);
  } while ( true );
}

// ---- GetTotal1 @ 01024c18
undefined8 RakNet::BPSTracker::GetTotal1() const
{
  // 原库: ldr r0,[r0] —— 直接读 BPSTracker 的 64 位总计字段.
  // Reset 在同一偏移 +0x0 写 0, 与本处读形成自洽的字段对.
  return __nf<uint64_t>(this, 0x0);
}

// ---- Reset @ 01024bb8
void RakNet::BPSTracker::Reset(char const*, unsigned int)
{
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0xc) = 0;
  __nf<uint64_t>(this, 0x0) = 0;
  uint32_t count = __nf<uint32_t>(this, 0x1c);
  if (count != 0) {
    if (count > 0x20) {
      ClearExpired1(__nf<uint32_t>(this, 0x10));
      __nf<uint32_t>(this, 0x1c) = 0;
    }
    __nf<uint32_t>(this, 0x14) = 0;
    __nf<uint32_t>(this, 0x18) = 0;
  }
  return;
}
