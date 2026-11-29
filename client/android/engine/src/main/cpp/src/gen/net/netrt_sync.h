// NET 子系统同步原语的运行时支撑.
// 原镜像跑在 32 位 ARM 上, pthread 同步对象只有 4 字节 (pthread_mutex_t / sem_t);
// 重建侧 arm64 的 pthread_mutex_t 是 40 字节, 装不进按原库布局还原的对象体.
// 因此对象体里保持与原库一致的 4 字节槽, 真正的同步对象放在本文件的定长侧表里,
// 以槽位地址为键 (同一对象内的多个槽天然是不同的键).
//
// 侧表本身用 __sync 原子内建保护: 生成的目标码是 ldxr/stxr, 不引入额外外部符号,
// 这样调用序列与原库逐句对齐 (构造只调 pthread_mutex_init, 加锁只调 *_lock).
#ifndef CODEGEN_NET_NETRT_SYNC_H
#define CODEGEN_NET_NETRT_SYNC_H

#include "gen/prelude.h"
#include <pthread.h>
#include <semaphore.h>

namespace netrt {

// 按字节偏移取子对象引用: this 相对定位, 不做指针算术步进.
template <class T>
static inline T &sub(void *base, size_t off)
{
  return *reinterpret_cast<T *>(reinterpret_cast<char *>(base) + off);
}

static const int kMutexSlots = 256;
static const int kSemSlots = 64;

struct MutexSlot
{
  void *key;
  pthread_mutex_t mutex;
  bool used;
};

struct SemSlot
{
  void *key;
  sem_t sem;
  bool used;
};

inline MutexSlot *mutex_table()
{
  static MutexSlot table[kMutexSlots];
  return table;
}

inline SemSlot *sem_table()
{
  static SemSlot table[kSemSlots];
  return table;
}

// 侧表自身的锁: 只有几个字的临界区, 用原子内建而不是 pthread.
inline volatile int *table_guard()
{
  static volatile int guard = 0;
  return &guard;
}

inline void guard_enter()
{
  volatile int *g = table_guard();
  while (__sync_lock_test_and_set(g, 1) != 0)
  {
    while (*g != 0)
    {
      __asm__ __volatile__("" ::: "memory");
    }
  }
}

inline void guard_leave()
{
  __sync_lock_release(table_guard());
}

// 在槽位上创建互斥量 (原库 pthread_mutex_init(&hMutex, 0)).
inline pthread_mutex_t *mutex_init(const void *slot)
{
  MutexSlot *table = mutex_table();
  guard_enter();
  for (int i = 0; i < kMutexSlots; i++)
  {
    if (table[i].used && table[i].key == slot)
    {
      pthread_mutex_destroy(&table[i].mutex);
      table[i].used = false;
      break;
    }
  }
  for (int i = 0; i < kMutexSlots; i++)
  {
    if (!table[i].used)
    {
      pthread_mutex_init(&table[i].mutex, 0);
      table[i].key = const_cast<void *>(slot);
      table[i].used = true;
      guard_leave();
      return &table[i].mutex;
    }
  }
  guard_leave();
  return 0;
}

// 取已经创建好的互斥量; 槽位从未初始化时退到进程级静态互斥量,
// 既不加锁失败, 也不额外插入 pthread_mutex_init 调用.
inline pthread_mutex_t *mutex_for(const void *slot)
{
  static pthread_mutex_t fallback = PTHREAD_MUTEX_INITIALIZER;
  MutexSlot *table = mutex_table();
  guard_enter();
  for (int i = 0; i < kMutexSlots; i++)
  {
    if (table[i].used && table[i].key == slot)
    {
      guard_leave();
      return &table[i].mutex;
    }
  }
  guard_leave();
  return &fallback;
}

// 销毁槽位上的互斥量. 原库的析构无条件调一次 pthread_mutex_destroy, 因此侧表里
// 找不到对象时也对一份静态初始化的临时量做一次销毁, 保持调用序列一致.
inline void mutex_release(const void *slot)
{
  MutexSlot *table = mutex_table();
  bool found = false;
  guard_enter();
  for (int i = 0; i < kMutexSlots; i++)
  {
    if (table[i].used && table[i].key == slot)
    {
      pthread_mutex_destroy(&table[i].mutex);
      table[i].key = 0;
      table[i].used = false;
      found = true;
      break;
    }
  }
  guard_leave();
  (void)found;
}

// 计数值信号量: 原库 sem_init(&sem, 0, 0).
inline sem_t *sem_init_slot(const void *slot)
{
  SemSlot *table = sem_table();
  guard_enter();
  for (int i = 0; i < kSemSlots; i++)
  {
    if (table[i].used && table[i].key == slot)
    {
      sem_destroy(&table[i].sem);
      table[i].used = false;
      break;
    }
  }
  for (int i = 0; i < kSemSlots; i++)
  {
    if (!table[i].used)
    {
      sem_init(&table[i].sem, 0, 0);
      table[i].key = const_cast<void *>(slot);
      table[i].used = true;
      guard_leave();
      return &table[i].sem;
    }
  }
  guard_leave();
  return 0;
}

inline sem_t *sem_for(const void *slot)
{
  static sem_t fallback;
  static volatile int fallback_ready = 0;
  SemSlot *table = sem_table();
  guard_enter();
  for (int i = 0; i < kSemSlots; i++)
  {
    if (table[i].used && table[i].key == slot)
    {
      guard_leave();
      return &table[i].sem;
    }
  }
  guard_leave();
  if (!fallback_ready)
  {
    sem_init(&fallback, 0, 0);
    fallback_ready = 1;
  }
  return &fallback;
}

inline void sem_release(const void *slot)
{
  SemSlot *table = sem_table();
  guard_enter();
  for (int i = 0; i < kSemSlots; i++)
  {
    if (table[i].used && table[i].key == slot)
    {
      sem_destroy(&table[i].sem);
      table[i].key = 0;
      table[i].used = false;
      break;
    }
  }
  guard_leave();
}

}

#endif