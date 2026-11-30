// 原库 audio / lua 类里的 std::string 成员按 libstdc++ COW ABI 布局: 成员自身是 4 字节
// rep 指针, rep 头位于 p-12 (length), p-8 (capacity), p-4 (引用计数); 空串由库内静态
// 哨兵 rep 表示. NDK 的 libc++ 没有 COW string, 这里按原语义重写引用计数与释放.
// 另含原库 std::deque 的 32 位 libstdc++ 布局实现 (map + 512 字节数据块) 与 LockSection.
#ifndef CODEGEN_AUDIO_RT_H
#define CODEGEN_AUDIO_RT_H
#include "gen/prelude.h"
#include <cstring>
#include <pthread.h>

namespace audio_rt {

// ---------------------------------------------------------------- COW std::string

// 空串哨兵的引用计数槽. 原库比较的是 _ZNSs4_Rep20_S_empty_rep_storageE+0xc.
inline int32_t *cow_empty_refcount()
{
  static int32_t rc = 0;
  return &rc;
}

// 空串 rep 的字符区起点 (rep = p-12, 故 p = 哨兵+4).
inline uintptr_t cow_empty()
{
  return (uintptr_t)cow_empty_refcount() + 4;
}

inline uint32_t cow_length(uint32_t p)
{
  if (p == 0) {
    return 0;
  }
  return *(uint32_t *)((uintptr_t)p - 12);
}

// __gnu_cxx::__exchange_and_add_dispatch(p, -1) 的等价: 返回修改前的旧值.
inline int32_t cow_release_ref(uintptr_t p)
{
  return __atomic_fetch_add((int32_t *)(p - 4), -1, __ATOMIC_ACQ_REL);
}

// 释放一次引用; 计数归零时按原库做法把 rep 起点交还 operator delete.
inline void cow_dispose(uintptr_t p)
{
  if (p == 0 || p == cow_empty()) {
    return;
  }
  if (cow_release_ref(p) < 1) {
    ::operator delete((void *)(p - 12));
  }
}

// 复制构造语义: 共享同一 rep 并加一次引用.
inline void cow_share(uint32_t &dst, uint32_t src)
{
  dst = src;
  if (src != 0 && src != (uint32_t)cow_empty()) {
    __atomic_fetch_add((int32_t *)((uintptr_t)src - 4), 1, __ATOMIC_ACQ_REL);
  }
}

// 赋值为 C 串: 新建 rep (头 12 字节 + 内容 + 结尾 0), 引用计数 1.
inline void cow_assign(uint32_t &dst, char const *s)
{
  if (s == 0) {
    s = "";
  }
  uint32_t n = (uint32_t)::strlen(s);
  unsigned char *rep = (unsigned char *)::operator new(n + 13);
  *(uint32_t *)(rep) = n;
  *(uint32_t *)(rep + 4) = n;
  *(int32_t *)(rep + 8) = 1;
  ::memcpy(rep + 12, s, n);
  rep[12 + n] = 0;
  cow_dispose((uintptr_t)dst);
  dst = (uint32_t)(uintptr_t)(rep + 12);
}

// std::string::compare(char const*) 的等价: 相等返回 0.
inline int cow_compare(uint32_t p, char const *s)
{
  if (s == 0) {
    s = "";
  }
  uint32_t n = (uint32_t)::strlen(s);
  uint32_t m = cow_length(p);
  char const *d = (char const *)(uintptr_t)p;
  uint32_t k = m < n ? m : n;
  int r = k ? ::memcmp(d, s, k) : 0;
  if (r != 0) {
    return r;
  }
  if (m == n) {
    return 0;
  }
  return m < n ? -1 : 1;
}

// ---------------------------------------------------------------- LockSection

// 原库 Ogre::LockSection 在类布局里占 4 字节 (pimpl 指针), 这里给等宽实现.
struct Lock
{
  uint32_t mutex;
};

inline void lock_init(Lock &l)
{
  pthread_mutex_t *m = (pthread_mutex_t *)::operator new(sizeof(pthread_mutex_t));
  pthread_mutex_init(m, 0);
  l.mutex = (uint32_t)(uintptr_t)m;
}

inline void lock_destroy(Lock &l)
{
  if (l.mutex == 0) {
    return;
  }
  pthread_mutex_t *m = (pthread_mutex_t *)(uintptr_t)l.mutex;
  pthread_mutex_destroy(m);
  ::operator delete(m);
  l.mutex = 0;
}

inline void lock_acquire(Lock &l)
{
  if (l.mutex != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(uintptr_t)l.mutex);
  }
}

inline void lock_release(Lock &l)
{
  if (l.mutex != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(uintptr_t)l.mutex);
  }
}

// ---------------------------------------------------------------- std::deque (32 位 libstdc++ 布局)

// 一个迭代器 4 个字: 当前 / 块首 / 块尾 / 块指针槽.
struct DequeIter
{
  uint32_t cur;
  uint32_t first;
  uint32_t last;
  uint32_t node;
};

// map 指针 / map 长度 / 起始迭代器 / 终止迭代器, 共 0x28 字节.
struct Deque
{
  uint32_t map;
  uint32_t map_size;
  DequeIter start;
  DequeIter finish;
};

// libstdc++ 的块大小: 512 字节按元素整数分.
inline uint32_t deque_block_bytes(uint32_t elem)
{
  return elem * (512u / elem);
}

inline uint32_t deque_node_ptr(Deque const &d, uint32_t idx)
{
  return d.map + idx * 4;
}

// 空 deque: 8 槽块数组, 中间槽挂一块数据块, 起止迭代器同指块首.
inline void deque_init(Deque &d, uint32_t elem)
{
  uint32_t bytes = deque_block_bytes(elem);
  d.map_size = 8;
  d.map = (uint32_t)(uintptr_t)::operator new(8 * 4);
  uint32_t mid = (d.map_size - 1) / 2;
  uint32_t buf = (uint32_t)(uintptr_t)::operator new(bytes);
  *(uint32_t *)(uintptr_t)deque_node_ptr(d, mid) = buf;
  uint32_t slot = deque_node_ptr(d, mid);
  d.start.cur = buf;
  d.start.first = buf;
  d.start.last = buf + bytes;
  d.start.node = slot;
  d.finish.cur = buf;
  d.finish.first = buf;
  d.finish.last = buf + bytes;
  d.finish.node = slot;
}

inline bool deque_empty(Deque const &d)
{
  return d.start.cur == d.finish.cur;
}

// 块数组扩一倍: finish.node 用尽时把指针腾到新数组中间 (libstdc++ 的再分配).
inline void deque_realloc_map(Deque &d)
{
  uint32_t nodes = d.map_size;
  uint32_t new_nodes = nodes > 8 ? nodes * 2 : nodes + 2;
  uint32_t *nm = (uint32_t *)::operator new(new_nodes * 4);
  uint32_t old_start = (uint32_t)(uintptr_t)(d.start.node - d.map);
  uint32_t node_index = old_start / 4;
  uint32_t new_index = (new_nodes - nodes) / 2 + node_index;
  ::memcpy((char *)nm, (void *)d.map, d.map_size * 4);
  ::operator delete((void *)(uintptr_t)d.map);
  d.map = (uint32_t)(uintptr_t)nm;
  d.map_size = new_nodes;
  uint32_t delta = (new_index - node_index) * 4;
  d.start.node += delta;
  d.finish.node += delta;
}

// 取一个可写元素槽 (push_back): 块内推进, 块尾则挂新块.
inline void *deque_slot_back(Deque &d, uint32_t elem)
{
  uint32_t bytes = deque_block_bytes(elem);
  if (d.finish.cur + elem > d.finish.last) {
    uint32_t node = d.finish.node;
    uint32_t next = node + 4;
    if (next >= d.map + d.map_size * 4) {
      deque_realloc_map(d);
      node = d.finish.node;
      next = node + 4;
    }
    uint32_t buf = (uint32_t)(uintptr_t)::operator new(bytes);
    *(uint32_t *)(uintptr_t)next = buf;
    d.finish.cur = buf;
    d.finish.first = buf;
    d.finish.last = buf + bytes;
    d.finish.node = next;
  }
  uint32_t at = d.finish.cur;
  d.finish.cur = at + elem;
  return (void *)(uintptr_t)at;
}

// 弹出一个元素槽 (pop_front): 块空洞则释放该块并前移.
inline void *deque_slot_front(Deque &d, uint32_t elem)
{
  uint32_t bytes = deque_block_bytes(elem);
  uint32_t at = d.start.cur;
  d.start.cur = at + elem;
  if (d.start.cur == d.start.last) {
    ::operator delete((void *)(uintptr_t)d.start.first);
    uint32_t next = d.start.node + 4;
    uint32_t buf = *(uint32_t *)(uintptr_t)next;
    d.start.cur = buf;
    d.start.first = buf;
    d.start.last = buf + bytes;
    d.start.node = next;
  }
  return (void *)(uintptr_t)at;
}

// 析构全部元素并释放块数组; dtor 为空表示元素是平凡类型.
inline void deque_destroy(Deque &d, uint32_t elem, void (*dtor)(void *))
{
  while (!deque_empty(d)) {
    void *p = deque_slot_front(d, elem);
    if (dtor) {
      dtor(p);
    }
  }
  // 剩下当前块与它之前的块: 从 start 块开始逐块释放直到 finish 块.
  uint32_t node = d.start.node;
  uint32_t stop = d.finish.node;
  while (node <= stop) {
    uint32_t buf = *(uint32_t *)(uintptr_t)node;
    if (buf) {
      ::operator delete((void *)(uintptr_t)buf);
    }
    node += 4;
  }
  ::operator delete((void *)(uintptr_t)d.map);
  d.map = 0;
  d.map_size = 0;
  d.start.cur = d.start.first = d.start.last = d.start.node = 0;
  d.finish.cur = d.finish.first = d.finish.last = d.finish.node = 0;
}

// ---------------------------------------------------------------- 回调事件元素

// YouMeVoiceCallBackEvent (0x10): 事件类型 / 错误码 / 频道串 / 参数串.
struct CallbackEvent
{
  int32_t type;
  int32_t code;
  uint32_t s1;
  uint32_t s2;
};

// YouMeGrabMicCallBackEvent (0x14): 事件类型 + 四个串.
struct GrabMicEvent
{
  int32_t type;
  uint32_t s1;
  uint32_t s2;
  uint32_t s3;
  uint32_t s4;
};

inline void callback_event_dtor(void *p)
{
  CallbackEvent *e = (CallbackEvent *)p;
  cow_dispose(e->s1);
  cow_dispose(e->s2);
}

inline void grabmic_event_dtor(void *p)
{
  GrabMicEvent *e = (GrabMicEvent *)p;
  cow_dispose(e->s1);
  cow_dispose(e->s2);
  cow_dispose(e->s3);
  cow_dispose(e->s4);
}

}  // namespace audio_rt

#endif
