// 4 字节指针槽侧表的实现, 详见 render_ptr_slot.h.
// 表项按 (对象地址, 字段偏移) 定位; 满表时淘汰最久未登记的一项, 不抛异常.
#include "gen/render/render_ptr_slot.h"

namespace Ogre {

namespace RenderSlot {

namespace {

struct Entry
{
  void const* obj;
  unsigned int off;
  void const* ptr;
  unsigned int serial;
  bool used;
};

const int kEntryCount = 256;
Entry g_entries[kEntryCount];
unsigned int g_serial = 0;

Entry* Find(void const* obj, unsigned int off)
{
  if (obj == 0) {
    return 0;
  }
  for (int i = 0; i < kEntryCount; i++) {
    if (g_entries[i].used && g_entries[i].obj == obj && g_entries[i].off == off) {
      return &g_entries[i];
    }
  }
  return 0;
}

Entry* Acquire(void const* obj, unsigned int off)
{
  Entry* e = Find(obj, off);
  if (e != 0) {
    return e;
  }
  Entry* free_ = 0;
  for (int i = 0; i < kEntryCount; i++) {
    if (!g_entries[i].used) {
      free_ = &g_entries[i];
      break;
    }
  }
  if (free_ == 0) {
    free_ = &g_entries[0];
    for (int i = 1; i < kEntryCount; i++) {
      if (g_entries[i].serial < free_->serial) {
        free_ = &g_entries[i];
      }
    }
  }
  free_->used = true;
  free_->obj = obj;
  free_->off = off;
  free_->ptr = 0;
  free_->serial = ++g_serial;
  return free_;
}

}  // namespace

unsigned int Value(void const* ptr)
{
  return static_cast<unsigned int>(reinterpret_cast<uintptr_t>(ptr));
}

void* Get(void const* obj, unsigned int off, unsigned int slot)
{
  if (slot == 0) {
    return 0;
  }
  Entry* e = Find(obj, off);
  if (e != 0 && e->ptr != 0) {
    return const_cast<void*>(e->ptr);
  }
  return reinterpret_cast<void*>(static_cast<uintptr_t>(slot));
}

unsigned int Put(void const* obj, unsigned int off, void const* ptr)
{
  if (ptr == 0) {
    Clear(obj, off);
    return 0;
  }
  Entry* e = Acquire(obj, off);
  e->ptr = ptr;
  e->serial = ++g_serial;
  return Value(ptr);
}

void Clear(void const* obj, unsigned int off)
{
  Entry* e = Find(obj, off);
  if (e != 0) {
    e->ptr = 0;
    e->used = false;
  }
}

}  // namespace RenderSlot
}  // namespace Ogre
