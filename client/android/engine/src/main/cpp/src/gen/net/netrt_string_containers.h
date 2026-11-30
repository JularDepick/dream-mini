// NET 字符串三兄弟共用的最小容器操作子集 (就地侧表实现).
// 原库 Map 头是 32 位布局 (items@0 size@4 allocated@8 sorted@0xc, 节点 8 字节),
// arm64 上真指针 8 字节会与 size 槽重叠. 按 netrt_sync.h 的既定口径, 对象体保持
// 原库 4 字节槽布局不动, 真正的 Map 数据放侧表, 以对象地址为键.
// 比较器 NodeComparisonFunc: keyA<keyB -> -1, 等 -> 0, 大于 -> 1.
#ifndef CODEGEN_NET_NETRT_STRING_CONTAINERS_H
#define CODEGEN_NET_NETRT_STRING_CONTAINERS_H

#include "gen/net/netrt.h"
#include <stdlib.h>
#include <string.h>

namespace netrt {

struct StrMapNode {
  uint32_t key;
  uintptr_t value;
};

struct StrMap {
  StrMapNode *items;
  uint32_t size;
  uint32_t allocated;
  uint8_t sorted;
};

// 侧表: 字符串压缩器单例 + 临时对象, 固定容量足够.
static const int kStrMapSlots = 64;
struct StrMapSlot {
  const void *key;
  StrMap map;
  bool used;
};

inline StrMapSlot *strmap_table() {
  static StrMapSlot table[kStrMapSlots];
  return table;
}
inline volatile int *strmap_guard() {
  static volatile int guard = 0;
  return &guard;
}
inline void strmap_enter() {
  volatile int *g = strmap_guard();
  while (__sync_lock_test_and_set(g, 1) != 0) { while (*g != 0) { __asm__ __volatile__("" ::: "memory"); } }
}
inline void strmap_leave() { __sync_lock_release(strmap_guard()); }

inline StrMap *strmap_for(const void *obj) {
  StrMapSlot *t = strmap_table();
  strmap_enter();
  for (int i = 0; i < kStrMapSlots; i++) {
    if (t[i].used && t[i].key == obj) { strmap_leave(); return &t[i].map; }
  }
  for (int i = 0; i < kStrMapSlots; i++) {
    if (!t[i].used) {
      t[i].used = true;
      t[i].key = obj;
      t[i].map.items = 0;
      t[i].map.size = 0;
      t[i].map.allocated = 0;
      t[i].map.sorted = 0;
      strmap_leave();
      return &t[i].map;
    }
  }
  strmap_leave();
  return 0;
}

inline void strmap_release(const void *obj) {
  StrMapSlot *t = strmap_table();
  strmap_enter();
  for (int i = 0; i < kStrMapSlots; i++) {
    if (t[i].used && t[i].key == obj) {
      if (t[i].map.items != 0) free(t[i].map.items);
      t[i].map.items = 0;
      t[i].map.size = 0;
      t[i].map.allocated = 0;
      t[i].key = 0;
      t[i].used = false;
      break;
    }
  }
  strmap_leave();
}

static inline int key_compare(uint32_t a, uint32_t b) {
  if (a < b) return -1;
  if (a > b) return 1;
  return 0;
}

static inline int map_get_index(StrMap *m, uint32_t key, uint8_t *found) {
  int lo = 0;
  int hi = (int)m->size - 1;
  int mid = (int)m->size / 2;
  if (m->size == 0) { *found = 0; return 0; }
  do {
    int c = key_compare(key, m->items[mid].key);
    if (c == 0) { *found = 1; return mid; }
    if (c < 0) {
      hi = mid - 1;
      mid = (hi - lo) / 2 + lo;
      if (hi < lo) { *found = 0; return lo; }
    } else {
      lo = mid + 1;
      mid = (hi - lo) / 2 + lo;
      if (hi < lo) { *found = 0; return lo; }
    }
  } while (mid >= 0 && mid < (int)m->size);
  *found = 0;
  return lo;
}

static inline void map_set(StrMap *m, uint32_t key, uint32_t value) {
  uint8_t found = 0;
  int idx = map_get_index(m, key, &found);
  if (found) { m->items[idx].value = value; return; }
  uint8_t probe = 0;
  int insert = map_get_index(m, key, &probe);
  if (probe) return;
  uint32_t n = m->size;
  if ((uint32_t)insert < n || n == m->allocated) {
    uint32_t alloc;
    size_t bytes;
    if (n == 0) { alloc = 16; bytes = 0x80; }
    else {
      alloc = n * 2;
      m->allocated = alloc;
      if (alloc == 0) return;
      bytes = (size_t)(n << 4);
      if (alloc > 0xfe00000u) bytes = (size_t)-1;
    }
    StrMapNode *p = (StrMapNode *)malloc(bytes);
    if (p == 0) return;
    for (uint32_t i = 0; i < n; i++) p[i] = m->items[i];
    if (m->items != 0) free(m->items);
    m->items = p;
    if (n == 0) m->allocated = alloc;
  }
  if ((uint32_t)insert < m->size) {
    for (uint32_t i = m->size; i > (uint32_t)insert; i--) m->items[i] = m->items[i - 1];
  }
  m->items[insert].key = key;
  m->items[insert].value = value;
  m->size = m->size + 1;
}

static inline uint32_t map_get(StrMap *m, uint32_t key) {
  uint8_t found = 0;
  int idx = map_get_index(m, key, &found);
  return found ? m->items[idx].value : 0;
}

} // namespace netrt

#endif
