/* class: BPSTracker */
// namespace: RakNet::BPSTracker
#include "gen/net/RakNet_BPSTracker.h"
#include "gen/net/netrt.h"
#include <new>

// 原库环形窗口元素布局: +0 为 64 位累计值, +8 为 64 位时间戳(微秒).
// 字段口径: +0/+4 全局累计, +8/+c 当前 1 秒窗口累计, +0x10 缓冲首址,
// +0x14 头游标, +0x18 尾游标, +0x1c 容量(上限 0x20).
static const unsigned long long kExpireWindowUS = 1000000ULL;

// ---- ClearExpired1 @ 01024c20
void RakNet::BPSTracker::ClearExpired1(unsigned long long n1)
{
  uint32_t buf = __nf<uint32_t>(this, 0x10);
  uint32_t head = __nf<uint32_t>(this, 0x14);
  uint32_t tail = __nf<uint32_t>(this, 0x18);
  uint32_t cap = __nf<uint32_t>(this, 0x1c);
  if (buf == 0 || cap == 0) {
    return;
  }
  while (head != tail) {
    uintptr_t rec = (uintptr_t)buf + (uintptr_t)head * 0x10u;
    uint64_t value = *(uint64_t *)rec;
    uint64_t stamp = *(uint64_t *)(rec + 8u);
    if (n1 <= stamp + kExpireWindowUS) {
      break;
    }
    uint64_t window = __nf<uint64_t>(this, 0x8);
    window -= value;
    __nf<uint64_t>(this, 0x8) = window;
    head = head + 1u;
    if (head == cap) {
      head = 0;
    }
    __nf<uint32_t>(this, 0x14) = head;
  }
  return;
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
  __nf<uint64_t>(this, 0x0) = 0;
  __nf<uint64_t>(this, 0x8) = 0;
  uint32_t count = __nf<uint32_t>(this, 0x1c);
  if (count != 0) {
    if (count > 0x20) {
      uint32_t ptr = __nf<uint32_t>(this, 0x10);
      if (ptr != 0) {
        ::operator delete((void *)(uintptr_t)(ptr - 8u));
      }
      __nf<uint32_t>(this, 0x1c) = 0;
    }
    __nf<uint32_t>(this, 0x14) = 0;
    __nf<uint32_t>(this, 0x18) = 0;
  }
  return;
}
