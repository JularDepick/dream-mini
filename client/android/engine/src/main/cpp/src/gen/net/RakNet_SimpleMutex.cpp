// class: SimpleMutex
// 还原: RakNet::SimpleMutex (0x0102b598..0x0102b5c8).
// 原库字段: 0x0 是 pthread_mutex_t 的 4 字节槽, 0x4 是 isInitialized 标志.
// 互斥量本体按槽位地址放在 netrt_sync.h 的侧表里, 对象体仍只占 4 字节,
// 调用序列与原库一致: 构造/Init 调 pthread_mutex_init, 加锁/解锁各自一句.
#include "gen/net/RakNet_SimpleMutex.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_sync.h"

// ---- SimpleMutex @ 0x0102b5c8
RakNet::SimpleMutex::SimpleMutex()
{
  f0004_u8 = 0;
  Init();
}

// ---- ~SimpleMutex @ 0x0102b598
RakNet::SimpleMutex::~SimpleMutex()
{
  netrt::mutex_release(&__nf<uint32_t>(this, 0x0));
}

// ---- Init @ 0102b5bc
void RakNet::SimpleMutex::Init()
{
  netrt::mutex_init(&__nf<uint32_t>(this, 0x0));
}

// ---- Lock @ 0102b5a4
void RakNet::SimpleMutex::Lock()
{
  if (f0004_u8 == 0)
  {
    pthread_mutex_lock(netrt::mutex_for(&__nf<uint32_t>(this, 0x0)));
  }
}

// ---- Unlock @ 0102b5b4
void RakNet::SimpleMutex::Unlock()
{
  pthread_mutex_unlock(netrt::mutex_for(&__nf<uint32_t>(this, 0x0)));
}

static_assert(sizeof(RakNet::RakNet_SimpleMutex_layout32) == 8, "sizeof mismatch for RakNet::SimpleMutex");
static_assert(offsetof(RakNet::RakNet_SimpleMutex_layout32, f0004_u8) == 4, "offset mismatch");
