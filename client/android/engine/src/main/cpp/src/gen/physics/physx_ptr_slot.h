/* 4 字节指针槽侧表 (physics 反编译重建共用).
 * 原库是 32 位 EABI, 对象里的指针字段在 32 位布局上固定 4 字节. 直接用 8 字节真指针
 * 会压掉相邻字段, 因此沿用 netrt_string_containers.h / CollisionDetect.cpp 的既定口径:
 * 槽内放 32 位令牌, 真指针进侧表; 令牌能按 32 位承载时 (含 0 与原库 32 位地址) 直接入槽,
 * 与原库逐字节一致; 只有 64 位真指针才登记侧表.
 * 侧表按槽的地址做键, 容量固定; 超容量时槽内保留 32 位截断值 (与原库行为一致). */
#ifndef CODEGEN_PHYSX_PTR_SLOT_H
#define CODEGEN_PHYSX_PTR_SLOT_H

#include <stdint.h>

namespace physx_rt {

constexpr uint32_t kPtrSlotCap = 8192;

struct PtrSlotEntry
{
  uint32_t key;
  uintptr_t val;
};

inline PtrSlotEntry* ptrSlotTable()
{
  static PtrSlotEntry table[kPtrSlotCap];
  return table;
}

inline uint32_t* ptrSlotCount()
{
  static uint32_t count = 0;
  return &count;
}

inline void ptrSlotSet(uint32_t& slot, void* p)
{
  const uintptr_t v = reinterpret_cast<uintptr_t>(p);
  if (v <= 0xffffffffu) {
    slot = static_cast<uint32_t>(v);
    return;
  }
  PtrSlotEntry* table = ptrSlotTable();
  uint32_t* count = ptrSlotCount();
  const uint32_t key = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&slot));
  for (uint32_t i = 0; i < *count; ++i) {
    if (table[i].key == key) {
      table[i].val = v;
      slot = key;
      return;
    }
  }
  if (*count < kPtrSlotCap) {
    table[*count].key = key;
    table[*count].val = v;
    ++(*count);
    slot = key;
  }
}

inline void* ptrSlotGet(const uint32_t& slot)
{
  const PtrSlotEntry* table = ptrSlotTable();
  const uint32_t count = *ptrSlotCount();
  const uint32_t key = slot;
  for (uint32_t i = 0; i < count; ++i) {
    if (table[i].key == key) {
      return reinterpret_cast<void*>(table[i].val);
    }
  }
  return reinterpret_cast<void*>(static_cast<uintptr_t>(key));
}

}  // namespace physx_rt

#endif
