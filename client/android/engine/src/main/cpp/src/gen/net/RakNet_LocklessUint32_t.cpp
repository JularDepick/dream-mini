// class: LocklessUint32_t
// 还原: RakNet::LocklessUint32_t (0x01031d04..0x01031d3c).
// 0x0..0x7 是 SimpleMutex 基类子对象, 0x8 是计数值; 两个方法都在基类互斥量
// 保护下做 +1 / -1, 返回加锁后的新值.
#include <new>
#include "gen/net/RakNet_LocklessUint32_t.h"
#include "gen/net/RakNet_SimpleMutex.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_sync.h"

// ---- LocklessUint32_t @ 01031d04
RakNet::LocklessUint32_t::LocklessUint32_t()
{
  ::new (static_cast<void *>(this)) RakNet::SimpleMutex();
  f0008_u32 = 0;
}

// ---- LocklessUint32_t_2 @ 01031d14
RakNet::LocklessUint32_t::LocklessUint32_t(unsigned int n1)
{
  ::new (static_cast<void *>(this)) RakNet::SimpleMutex();
  f0008_u32 = n1;
}

// ---- Increment @ 01031d24
int RakNet::LocklessUint32_t::Increment()
{
  RakNet::SimpleMutex &guard = netrt::sub<RakNet::SimpleMutex>(this, 0x0);
  guard.Lock();
  int32_t iVar1 = (int32_t)f0008_u32 + 1;
  f0008_u32 = (uint32_t)iVar1;
  guard.Unlock();
  return iVar1;
}

// ---- Decrement @ 01031d3c
int RakNet::LocklessUint32_t::Decrement()
{
  RakNet::SimpleMutex &guard = netrt::sub<RakNet::SimpleMutex>(this, 0x0);
  guard.Lock();
  int32_t iVar1 = (int32_t)f0008_u32 - 1;
  f0008_u32 = (uint32_t)iVar1;
  guard.Unlock();
  return iVar1;
}

static_assert(sizeof(RakNet::RakNet_LocklessUint32_t_layout32) == 12, "sizeof mismatch for RakNet::LocklessUint32_t");
static_assert(offsetof(RakNet::RakNet_LocklessUint32_t_layout32, f0008_u32) == 8, "offset mismatch");