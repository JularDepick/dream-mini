// class: SignaledEvent
// 还原: RakNet::SignaledEvent (0x0102b420..0x0102b498).
// 字段: 0x0..0x7 SimpleMutex 子对象, 0x8 isSignaled, 0xc 信号量槽,
// 0x10 互斥量槽, 0x14 属性块. 三个槽在原库都是 4 字节, 本体放到 netrt_sync.h 侧表.
#include <new>
#include <time.h>
#include "gen/net/RakNet_SignaledEvent.h"
#include "gen/net/RakNet_SimpleMutex.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_sync.h"

// ---- SignaledEvent @ 0102b420
RakNet::SignaledEvent::SignaledEvent()
{
  ::new (static_cast<void *>(this)) RakNet::SimpleMutex();
  f0008_u8 = 0;
}

// ---- ~SignaledEvent @ 0102b430
RakNet::SignaledEvent::~SignaledEvent()
{
  // 原库只调基类析构; 侧表对象在这里一并释放, 避免跨对象串号泄漏.
  sem_destroy(netrt::sem_for(&__nf<uint32_t>(this, 0x0c)));
  netrt::mutex_release(&__nf<uint32_t>(this, 0x10));
  netrt::sub<RakNet::SimpleMutex>(this, 0x0).~SimpleMutex();
}

// ---- InitEvent @ 0102b43c
void RakNet::SignaledEvent::InitEvent()
{
  netrt::sem_init_slot(&__nf<uint32_t>(this, 0x0c));
  (__nf<uint32_t>(this, 0x0c) = 0u);
  netrt::mutex_init(&__nf<uint32_t>(this, 0x10));
  (__nf<uint32_t>(this, 0x10) = 0u);
  (__nf<uint32_t>(this, 0x14) = 0u);
}

// ---- CloseEvent @ 0102b460
void RakNet::SignaledEvent::CloseEvent()
{
  sem_destroy(netrt::sem_for(&__nf<uint32_t>(this, 0x0c)));
  (__nf<uint32_t>(this, 0x0c) = 0u);
  netrt::mutex_release(&__nf<uint32_t>(this, 0x10));
  (__nf<uint32_t>(this, 0x10) = 0u);
  (__nf<uint32_t>(this, 0x14) = 0u);
}

// ---- SetEvent @ 0102b47c
void RakNet::SignaledEvent::SetEvent()
{
  RakNet::SimpleMutex &guard = netrt::sub<RakNet::SimpleMutex>(this, 0x0);
  guard.Lock();
  f0008_u8 = 1;
  guard.Unlock();
  sem_post(netrt::sem_for(&__nf<uint32_t>(this, 0x0c)));
}

// ---- WaitOnEvent @ 0102b498
void RakNet::SignaledEvent::WaitOnEvent(int n1)
{
  RakNet::SimpleMutex &guard = netrt::sub<RakNet::SimpleMutex>(this, 0x0);
  guard.Lock();
  if (f0008_u8 == 0)
  {
    guard.Unlock();
    struct timespec now;
    clock_gettime(CLOCK_REALTIME, &now);
    long long deadline_ns = (long long)now.tv_sec * 1000000000LL + (long long)now.tv_nsec;
    bool signaled = false;
    // 原库按 30ms 一档切分等待, 每档结束都复查 isSignaled.
    while (0x1e < n1)
    {
      struct timespec ts;
      ts.tv_sec = (time_t)(deadline_ns / 1000000000LL);
      ts.tv_nsec = (long)(deadline_ns % 1000000000LL);
      sem_timedwait(netrt::sem_for(&__nf<uint32_t>(this, 0x0c)), &ts);
      guard.Lock();
      n1 = n1 + -0x1e;
      if (f0008_u8 != 0)
      {
        signaled = true;
        break;
      }
      guard.Unlock();
      deadline_ns += 30000000LL;
    }
    if (!signaled)
    {
      struct timespec ts;
      long long tail_ns = deadline_ns + (long long)n1 * 1000000LL;
      ts.tv_sec = (time_t)(tail_ns / 1000000000LL);
      ts.tv_nsec = (long)(tail_ns % 1000000000LL);
      sem_timedwait(netrt::sem_for(&__nf<uint32_t>(this, 0x0c)), &ts);
      guard.Lock();
    }
  }
  f0008_u8 = 0;
  guard.Unlock();
}

static_assert(sizeof(RakNet::RakNet_SignaledEvent_layout32) == 24, "sizeof mismatch for RakNet::SignaledEvent");
static_assert(offsetof(RakNet::RakNet_SignaledEvent_layout32, f0008_u8) == 8, "offset mismatch");