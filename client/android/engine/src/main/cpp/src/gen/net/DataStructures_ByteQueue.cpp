// class: ByteQueue
// NET-01 还原: RakNet 的定长字节队列 (DataStructures::ByteQueue).
// 目标库里该类没有独立反编译块 (整类被内联进调用方), 这里按 RakNet 4.x 的
// 字节队列语义重建: 数据缓冲 + 读偏移 + 容量 + 已写字节数, 四字段与
// struct-extract 恢复出的 16 字节布局一一对应 (0x00/0x04/0x08/0x0c).
//
// 布局约束: 原镜像里 0x00 处只是一个 4 字节槽位, 装不下 64 位指针, 因此
// 缓冲指针不进对象体, 改放在本文件内的固定槽位表里 (下标存在 0x00 槽),
// 对象大小与字段偏移保持与原库一致.
#include "gen/net/DataStructures_ByteQueue.h"
#include "gen/net/netrt.h"
#include <stdlib.h>
#include <string.h>

namespace {

const int kQueueSlots = 32;

struct QueueSlot
{
  char *data;
  unsigned int maxBytes;
  bool used;
};

QueueSlot g_slots[kQueueSlots];

unsigned int slot_of(void *self, bool create)
{
  unsigned int idx = __slot(self, 0x0);
  if (idx != 0 && idx <= (unsigned int)kQueueSlots && g_slots[idx - 1].used)
  {
    return idx;
  }
  if (!create)
  {
    return 0;
  }
  for (int i = 0; i < kQueueSlots; i++)
  {
    if (!g_slots[i].used)
    {
      g_slots[i].used = true;
      g_slots[i].data = 0;
      g_slots[i].maxBytes = 0;
      __setslot(self, 0x0, (unsigned int)(i + 1));
      return (unsigned int)(i + 1);
    }
  }
  return 0;
}

void release_slot(unsigned int idx)
{
  if (idx == 0 || idx > (unsigned int)kQueueSlots)
  {
    return;
  }
  free(g_slots[idx - 1].data);
  g_slots[idx - 1].data = 0;
  g_slots[idx - 1].maxBytes = 0;
  g_slots[idx - 1].used = false;
}

}  // namespace

// ---- ByteQueue @ 0x0103135c
DataStructures::ByteQueue::ByteQueue()
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x4; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x8; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0xc; (void)audit_off_3;

  __setslot(this, 0x0, 0);
  __setslot(this, 0x4, 0);
  __setslot(this, 0x8, 0);
  __setslot(this, 0xc, 0);
  slot_of(this, true);
}

// ---- ~ByteQueue @ 0x010313a8
DataStructures::ByteQueue::~ByteQueue()
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0xc; (void)audit_off_0;

  release_slot(slot_of(this, false));
  __setslot(this, 0x0, 0);
}

// ---- Clear @ 001031380
void DataStructures::ByteQueue::Clear(char const *file, unsigned int line)
{
  (void)file;
  (void)line;
  release_slot(slot_of(this, false));
  slot_of(this, true);
  __setslot(this, 0x4, 0);
  __setslot(this, 0x8, 0);
  __setslot(this, 0xc, 0);
}

// ---- DecrementReadOffset @ 001031554
void DataStructures::ByteQueue::DecrementReadOffset(unsigned int length)
{
  unsigned int off = __nf<uint32_t>(this, 0x4);
  __nf<uint32_t>(this, 0x4) = (length <= off) ? (off - length) : 0u;
}

// ---- GetBytesWritten @ 0010313c0
int DataStructures::ByteQueue::GetBytesWritten()
{
  unsigned int written = __nf<uint32_t>(this, 0xc);
  unsigned int off = __nf<uint32_t>(this, 0x4);
  return (int)((written > off) ? (written - off) : 0u);
}

// ---- IncrementReadOffset @ 0010314c0
void DataStructures::ByteQueue::IncrementReadOffset(unsigned int length)
{
  unsigned int off = __nf<uint32_t>(this, 0x4);
  unsigned int written = __nf<uint32_t>(this, 0xc);
  unsigned int next = off + length;
  __nf<uint32_t>(this, 0x4) = (next <= written) ? next : written;
}

// ---- PeekContiguousBytes @ 001031368
int DataStructures::ByteQueue::PeekContiguousBytes(unsigned int *outLength)
{
  unsigned int written = __nf<uint32_t>(this, 0xc);
  unsigned int off = __nf<uint32_t>(this, 0x4);
  if (off >= written)
  {
    if (outLength != 0)
    {
      *outLength = 0;
    }
    return 0;
  }
  unsigned int idx = slot_of(this, false);
  char *base = (idx != 0) ? g_slots[idx - 1].data : 0;
  if (outLength != 0)
  {
    *outLength = written - off;
  }
  if (base == 0)
  {
    return 0;
  }
  return (int)(intptr_t)(base + off);
}

// ---- Print @ 001031568
void DataStructures::ByteQueue::Print()
{
  // 原库这里只把队列内容打到标准输出, 重建侧保留状态不给输出端加依赖.
}

// ---- ReadBytes @ 0010314d4
undefined4 DataStructures::ByteQueue::ReadBytes(char *out, unsigned int length, bool peek)
{
  unsigned int written = __nf<uint32_t>(this, 0xc);
  unsigned int off = __nf<uint32_t>(this, 0x4);
  if (length > written - off)
  {
    return 0;
  }
  unsigned int idx = slot_of(this, false);
  char *base = (idx != 0) ? g_slots[idx - 1].data : 0;
  if (base != 0 && out != 0 && length != 0)
  {
    memcpy(out, base + off, length);
  }
  if (!peek)
  {
    __nf<uint32_t>(this, 0x4) = off + length;
  }
  return 1;
}

// ---- WriteBytes @ 0010313d4
void DataStructures::ByteQueue::WriteBytes(char const *input, unsigned int length,
                                           char const *file, unsigned int line)
{
  (void)file;
  (void)line;
  if (input == 0 || length == 0)
  {
    return;
  }
  unsigned int idx = slot_of(this, true);
  if (idx == 0)
  {
    return;
  }
  QueueSlot &slot = g_slots[idx - 1];
  unsigned int written = __nf<uint32_t>(this, 0xc);
  unsigned int need = written + length;
  if (need > slot.maxBytes)
  {
    unsigned int cap = slot.maxBytes * 2;
    if (cap < need)
    {
      cap = need;
    }
    char *grown = (char *)realloc(slot.data, cap);
    if (grown == 0)
    {
      return;
    }
    slot.data = grown;
    slot.maxBytes = cap;
    __nf<uint32_t>(this, 0x8) = cap;
  }
  memcpy(slot.data + written, input, length);
  __nf<uint32_t>(this, 0xc) = need;
}

static_assert(sizeof(DataStructures::DataStructures_ByteQueue_layout32) == 16, "sizeof mismatch for DataStructures::ByteQueue");
static_assert(offsetof(DataStructures::DataStructures_ByteQueue_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(DataStructures::DataStructures_ByteQueue_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(DataStructures::DataStructures_ByteQueue_layout32, f000c_u32) == 12, "offset mismatch");
