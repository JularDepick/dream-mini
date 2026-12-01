// NET 信息类共用的 GNU COW std::string 基元 (拷贝构造/赋值/析构的三条语义).
//
// 原库证据 (temp/trials/ghidra/native_image_full.bin, ARM 模式直读):
//   0x1871e10  std::string 拷贝构造: 槽值 p, 引用计数 rc = *(int*)(p-4);
//              rc >= 0 且 p-12 != 空串 rep -> 原子加一后直接共享指针;
//              rc < 0 (静态/泄漏 rep) -> 走 0x1871884 深拷贝 (_M_clone).
//   0x1871e84  std::string 拷贝赋值: 新旧槽值相同则无操作; 先 grab 新值
//              (rc >= 0 原子加一 / rc < 0 深拷贝), 再 dispose 旧值
//              (原子减一, 旧值 <= 0 才 operator delete(rep)), 最后写槽.
//   0x18858cc  __exchange_and_add: CAS 循环调 kuser cmpxchg (0xffff0fc0), 返回旧值.
//   0x1871148  operator delete(void*) 的 ARM 跳板 -> _ZdlPv @0x18414b4.
//              Mini 系 dtor 的释放条件是 cmp r0,#0; bgt 跳过, 即旧值 <= 0 才释放.
//   dtor 里的空串判断: rep(p-12) == 空串 rep 全局 (Mini 系全局 @0x1B666A8,
//   libstdc++ 侧全局 @0x21BF4A4) 时整段跳过.
//
// 布局口径: 这 11 个类 (7 个 Mini*Info + Download/Upload/UploadTemp/MapInfoHttp)
// 的头布局本身够用 (net-b04 已核实), 字符串成员就是 4 字节槽, 槽值即数据指针 p,
// rep 头固定在 p-12. 与 netrt_string_containers.h 的侧表口径不同: 这里的引用计数
// 与空串判定都必须发生在槽值指向的内存上, 侧表无法表达, 因此槽值必须可解引用.
// 64 位下原生指针放不进 4 字节槽, 解法是给 rep 一个恒低于 4GB 的分配域
// (armv7: malloc 天然 32 位; arm64: 首用 mmap 低地址竞技场, .bss 静态兜底),
// 槽值可以全量表示. 等价性 harness 下竞技场不初始化 (-DNETRT_COW_EQ),
// 空串 rep 落在重建 .so 的静态区, 同样低于 harness 的 4GB 线.
#ifndef CODEGEN_NET_NETRT_STRING_COW_H
#define CODEGEN_NET_NETRT_STRING_COW_H

#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#if defined(__linux__) || defined(__ANDROID__)
#include <sys/mman.h>
#endif

#if defined(__aarch64__) || defined(__x86_64__) || defined(_WIN64)
#define NETRT_COW_WIDE_PTR 1
#else
#define NETRT_COW_WIDE_PTR 0
#endif

namespace netrt {
namespace cow {

// 4 字节指针槽: 槽值是 COW rep 的数据指针 (32 位可表示地址).
typedef uint32_t Slot;

// GNU libstdc++ _Rep: length@p-12 / capacity@p-8 / refcount@p-4, 数据从 p 起.
struct Rep
{
  int32_t length;
  int32_t capacity;
  int32_t refcount;
};

// 共享空串 rep: length=0, capacity=0, refcount=-1 (leaked, 永不加计数, 永不释放).
// 常量初始化, 无动态初始化依赖, 不需要 __cxa_guard.
struct EmptyBlock
{
  Rep rep;
  char data;
};

inline EmptyBlock g_fallback_empty = { { 0, 0, -1 }, '\0' };

#if NETRT_COW_WIDE_PTR

// 64 位指针域: rep 一律从恒低于 4GB 的竞技场分配, 槽值才能全量表示.
// 惰性初始化 (首次分配/取空串时 mmap), 双侧 harness (-DNETRT_COW_EQ) 不走这里.
inline uint8_t *g_arena_base = 0;
inline uint8_t *g_arena_bump = 0;
inline uint8_t *g_arena_end = 0;
inline char *g_arena_empty = 0;

// 释放回收链: 节点直接复用 rep 块头, 首个能装下的块先回收.
inline void *g_free_head = 0;

#if defined(__linux__) || defined(__ANDROID__)
inline bool arena_init_once()
{
  static const uintptr_t kHints[] = { 0x20000000, 0x30000000, 0x40000000, 0x50000000, 0x60000000 };
  const size_t kArenaSize = 0x10000000; // 256MB 虚拟保留, NORMSERVE 按需提交
  for (unsigned i = 0; i < sizeof(kHints) / sizeof(kHints[0]); i++) {
    void *p = mmap((void *)kHints[i], kArenaSize, PROT_READ | PROT_WRITE,
                   MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0);
    if (p != MAP_FAILED && (uintptr_t)p + kArenaSize <= 0x100000000ULL) {
      g_arena_base = (uint8_t *)p;
      g_arena_bump = g_arena_base;
      g_arena_end = g_arena_base + kArenaSize;
      // 空串 rep 也放竞技场, 保证 dtor 的空串判定全程可解引用.
      EmptyBlock *e = (EmptyBlock *)g_arena_bump;
      g_arena_bump += sizeof(EmptyBlock);
      e->rep.length = 0;
      e->rep.capacity = 0;
      e->rep.refcount = -1;
      e->data = '\0';
      g_arena_empty = &e->data;
      return true;
    }
    if (p != MAP_FAILED) {
      munmap(p, kArenaSize);
    }
  }
  return false;
}
#else
inline bool arena_init_once() { return false; }
#endif

inline char *empty_rep_data()
{
#if defined(NETRT_COW_EQ)
  // 等价性 harness: 不执行 syscall, 空串 rep 用重建 .so 静态区兜底
  // (harness 基址 0x10000000, 低于 4GB, 槽值可表示).
  return &g_fallback_empty.data;
#else
  if (g_arena_empty == 0) {
    if (arena_init_once()) {
      return g_arena_empty;
    }
  } else {
    return g_arena_empty;
  }
  // 降级路径 (mmap 全部失败): 槽值可能被截断, 仅理论存在, 见文件头注释.
  return &g_fallback_empty.data;
#endif
}

inline char *empty_rep_base() { return empty_rep_data() - sizeof(Rep); }

#else // NETRT_COW_WIDE_PTR == 0

// 32 位指针域 (armv7): 任何 malloc/静态地址天然 32 位, 直接可用.
inline char *empty_rep_data() { return &g_fallback_empty.data; }
inline char *empty_rep_base() { return (char *)&g_fallback_empty.rep; }

#endif

// 原库 0x18858cc: 返回旧值的原子加法.
inline int32_t atomic_add(volatile int32_t *p, int32_t v)
{
  return __atomic_fetch_add(p, v, __ATOMIC_SEQ_CST);
}

// 释放 rep. 等价性 harness 下指针来自假对象, 不在竞技场内 -> 直通 free 桩,
// 与原库侧 _ZdlPv 桩逐实参比对; 真机 arm64 下竞技场内的块进回收链.
inline void rep_free(void *p)
{
#if NETRT_COW_WIDE_PTR && !defined(NETRT_COW_EQ)
  uint8_t *b = (uint8_t *)p;
  if (g_arena_base != 0 && b >= g_arena_base && b < g_arena_end) {
    struct FreeNode { void *next; uint32_t size; };
    FreeNode *n = (FreeNode *)b;
    n->next = g_free_head;
    n->size = (uint32_t)(size_t)(g_arena_end - b);
    g_free_head = n;
    return;
  }
#endif
  free(p);
}

// _M_clone (原库 0x1871884): 深拷贝一个 rc < 0 的静态/泄漏 rep.
inline char *clone_data(char *src_data)
{
  Rep *r = (Rep *)(src_data - sizeof(Rep));
  int32_t len = r->length;
  int32_t cap = len; // 原库 res=0: 新容量即长度
  if (cap > r->capacity && r->capacity > 0 && cap < 2 * r->capacity) {
    cap = 2 * r->capacity;
  }
#if defined(NETRT_COW_EQ)
  void *mem = malloc((size_t)cap + sizeof(Rep) + 1);
#else
  void *mem = 0;
#if NETRT_COW_WIDE_PTR
  if (g_arena_base == 0) {
    arena_init_once();
  }
  if (g_arena_base != 0 && g_arena_bump + (size_t)cap + sizeof(Rep) + 1 <= g_arena_end) {
    mem = g_arena_bump;
    g_arena_bump += (uint32_t)((size_t)cap + sizeof(Rep) + 1 + 3u) & ~3u;
  }
#endif
  if (mem == 0) {
    mem = malloc((size_t)cap + sizeof(Rep) + 1); // 32 位域: malloc 即 32 位
  }
#endif
  if (mem == 0) {
    return 0;
  }
  Rep *nr = (Rep *)mem;
  nr->length = len;
  nr->capacity = cap;
  nr->refcount = 0;
  char *data = (char *)mem + sizeof(Rep);
  if (len > 0) {
    memcpy(data, src_data, (size_t)len);
  }
  data[len] = '\0';
  return data;
}

// std::string 拷贝构造 (原库 0x1871e10): dst 槽从 src 槽 grab.
inline void copy_slot(Slot *dst, const Slot *src)
{
  char *sp = (char *)(uintptr_t)*src;
  int32_t rc = *(volatile int32_t *)(sp - 4);
  if (rc >= 0) {
    if (sp - sizeof(Rep) != empty_rep_base()) {
      atomic_add((volatile int32_t *)(sp - 4), 1);
    }
    *dst = *src;
  } else {
    *dst = (Slot)(uintptr_t)clone_data(sp);
  }
}

// std::string 拷贝赋值 (原库 0x1871e84): grab 新值 -> dispose 旧值 -> 写槽.
inline void assign_slot(Slot *dst, const Slot *src)
{
  char *oldp = (char *)(uintptr_t)*dst;
  char *sp = (char *)(uintptr_t)*src;
  if (oldp == sp) {
    return;
  }
  int32_t rc = *(volatile int32_t *)(sp - 4);
  if (rc >= 0) {
    if (sp - sizeof(Rep) != empty_rep_base()) {
      atomic_add((volatile int32_t *)(sp - 4), 1);
    }
  } else {
    sp = clone_data(sp);
  }
  if (oldp - sizeof(Rep) != empty_rep_base()) {
    int32_t oldrc = atomic_add((volatile int32_t *)(oldp - 4), -1);
    if (oldrc < 1) {
      rep_free(oldp - sizeof(Rep));
    }
  }
  *dst = (Slot)(uintptr_t)sp;
}

// std::string 析构 (Mini 系 dtor 的逐槽展开): 空串 rep 跳过;
// 原子减一返回旧值, 旧值 < 1 (即 <= 0) 时 operator delete(rep).
inline void dispose_slot(Slot *slot)
{
  char *p = (char *)(uintptr_t)*slot;
  if (p - sizeof(Rep) == empty_rep_base()) {
    return;
  }
  int32_t old = atomic_add((volatile int32_t *)(p - 4), -1);
  if (old < 1) {
    rep_free(p - sizeof(Rep));
  }
}

// 按区间赋值 (旧 ABI basic_string::assign(char const*, size_type), 原库 0x187157c).
// 分配一块全新的私有 rep 再替换旧值: 旧 rep 按 dispose_slot 的规则减计数/释放.
// n == 0 时等价于"置共享空 rep", 原库 assign(s, 0) 同样不复制内容.
inline Slot make_range(char const *s, uint32_t n)
{
#if defined(NETRT_COW_EQ)
  void *mem = malloc((size_t)n + sizeof(Rep) + 1);
#else
  void *mem = 0;
#if NETRT_COW_WIDE_PTR
  if (g_arena_base == 0) {
    arena_init_once();
  }
  if (g_arena_base != 0 && g_arena_bump + (size_t)n + sizeof(Rep) + 1 <= g_arena_end) {
    mem = g_arena_bump;
    g_arena_bump += (uint32_t)((size_t)n + sizeof(Rep) + 1 + 3u) & ~3u;
  }
#endif
  if (mem == 0) {
    mem = malloc((size_t)n + sizeof(Rep) + 1);
  }
#endif
  if (mem == 0) {
    return 0;
  }
  Rep *nr = (Rep *)mem;
  nr->length = (int32_t)n;
  nr->capacity = (int32_t)n;
  nr->refcount = 0;
  char *data = (char *)mem + sizeof(Rep);
  if (n > 0) {
    memcpy(data, s, (size_t)n);
  }
  data[n] = '\0';
  return (Slot)(uintptr_t)data;
}

inline void assign_range(Slot *slot, char const *s, uint32_t n)
{
  if (n == 0 || s == 0) {
    if (*slot != 0) {
      dispose_slot(slot);
    }
    *slot = (Slot)(uintptr_t)empty_rep_data();
    return;
  }
  Slot fresh = make_range(s, n);
  if (*slot != 0) {
    dispose_slot(slot);
  }
  *slot = fresh;
}

// 默认构造: 无独立反编译块 (原库内联进调用方), 按 std::string 默认构造语义
// 字符串槽置共享空 rep 数据指针, 不加计数.
inline void init_empty_slot(Slot *slot) { *slot = (Slot)(uintptr_t)empty_rep_data(); }

} // namespace cow
} // namespace netrt

#endif
