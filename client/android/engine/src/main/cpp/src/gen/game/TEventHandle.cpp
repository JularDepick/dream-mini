/* class: TEventHandle */
#include "gen/game/TEventHandle.h"

TEventHandle::TEventHandle()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
}

TEventHandle::~TEventHandle()
{
}

// ---- DoEvent @ 00e2634c ----
void TEventHandle::DoEvent(unsigned short, unsigned char, unsigned long, char*, int)
{
  // 原库依次做两次派发: 先带参数指针派发, 参数指针为空或带参派发报告未处理时再以空指针派发.
  // 判定依据是 DoEvent_ 的返回值 (原库返 int, 具名声明丢失成 void), 无法还原该分支, 跳过整个函数.
  return;
}

undefined1 TEventHandle::DoEvent_(unsigned short eventId, unsigned char subId, unsigned long groupId, char* data, int depth)
{
  uintptr_t base = (uintptr_t)this;
  uint32_t depthCount = *(uint32_t *)(base + 0x20) + 1;
  *(uint32_t *)(base + 0x20) = depthCount;
  if (depthCount >= 0x14) {
    return 0;
  }
  uint32_t key = (uint32_t)((uintptr_t)data + (uint32_t)depth * 0x4000 + (eventId & 0xff) * 0x40);
  uintptr_t bucket = *(uintptr_t *)(base + 4 + (key % *(uint32_t *)(base + 8)) * 4);
  if (bucket == 0) {
    *(uint32_t *)(base + 0x20) = depthCount - 1;
    return 1;
  }
  uintptr_t node = bucket;
  while (node != 0) {
    uintptr_t handler = *(uintptr_t *)(node + 8);
    if (handler != 0) {
      ((void (*)(unsigned short, unsigned char, unsigned long, char*, int))handler)
        (eventId, subId, groupId, data, depth);
    }
    node = *(uintptr_t *)node;
  }
  *(uint32_t *)(base + 0x20) = *(uint32_t *)(base + 0x20) - 1;
  return 1;
}

undefined4 TEventHandle::Subscibe(IEventExcute* handler, unsigned short eventId, unsigned char subId, unsigned long groupId, char* name)
{
  uintptr_t base = (uintptr_t)this;
  if (handler == 0) {
    return 0;
  }
  uint32_t key = (uint32_t)((uint32_t)groupId * 0x10000 + (uint32_t)subId + (eventId & 0xff) * 0x100);
  uint32_t bucketCount = *(uint32_t *)(base + 8);
  if (bucketCount == 0) {
    return 0;
  }
  uint32_t index = key % bucketCount;
  uintptr_t node = *(uintptr_t *)(base + 4 + index * 4);
  if (node == 0) {
    return 0;
  }
  *(uintptr_t *)(node + 8) = (uintptr_t)handler;
  return 1;
}

undefined4 TEventHandle::UnSubscibe(IEventExcute*, unsigned short, unsigned char, unsigned long)
{
  return (undefined4)0;
}

static_assert(sizeof(TEventHandle_layout32) == 36, "sizeof mismatch for TEventHandle");
static_assert(offsetof(TEventHandle_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TEventHandle_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(TEventHandle_layout32, f0020_i32) == 32, "offset mismatch");
