/* class: physx::PxsMaterialManager */
#include "gen/physics/physx_PxsMaterialManager.h"

#include "gen/physics/physx_PxAllocatorCallback.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"

physx::PxsMaterialManager::PxsMaterialManager()
{
}

// ---- resize @ 0x011e2b40 ----
// 条目 0x20 字节一条, 容量是"已用条数"上取到 32 的倍数. 分配 cap*0x20 + 0x13 字节, 载荷按
// 16 字节对齐, 载荷前 4 字节留对齐偏移; 老条目逐条搬 24 字节 (0x00..0x17), 新条目的
// +0x14 处标志置 0xffff; 最后按旧块头部偏移释放旧块.
void physx::PxsMaterialManager::resize(unsigned int count)
{
  const unsigned int oldCapacity = f0004_u32;
  if (count <= oldCapacity)
  {
    return;
  }
  const unsigned int newCapacity = (count + 0x1fu) & 0xffffffe0u;
  f0004_u32 = newCapacity;

  uint8_t *data = 0;
  uint8_t *const raw = static_cast<uint8_t *>(physx::shdfnd::getAllocator().allocate(
      newCapacity * 0x20u + 0x13u, "PxsMaterialManager", __FILE__, __LINE__));
  if (raw != 0)
  {
    data = reinterpret_cast<uint8_t *>((reinterpret_cast<uintptr_t>(raw) + 0x13u)
                                       & ~static_cast<uintptr_t>(0xfu));
    *reinterpret_cast<unsigned int *>(data - 4) = static_cast<unsigned int>(data - raw);
  }

  if (oldCapacity != 0)
  {
    uint8_t const *const src = static_cast<uint8_t const *>(physx_rt::ptrSlotGet(f0000_u32));
    for (unsigned int i = 0; i < oldCapacity; ++i)
    {
      uint32_t const *const s = reinterpret_cast<uint32_t const *>(src + i * 0x20u);
      uint32_t *const d = reinterpret_cast<uint32_t *>(data + i * 0x20u);
      for (unsigned int w = 0; w < 6u; ++w)
      {
        d[w] = s[w];
      }
    }
  }

  for (unsigned int i = oldCapacity; i < newCapacity; ++i)
  {
    *reinterpret_cast<uint16_t *>(data + i * 0x20u + 0x14) = 0xffffu;
  }

  uint8_t *const oldBlock = static_cast<uint8_t *>(physx_rt::ptrSlotGet(f0000_u32));
  if (oldBlock != 0)
  {
    const unsigned int offset = *reinterpret_cast<unsigned int *>(oldBlock - 4);
    if (offset != 0)
    {
      physx::shdfnd::getAllocator().deallocate(oldBlock - offset);
    }
  }
  physx_rt::ptrSlotSet(f0000_u32, data);
}

static_assert(sizeof(physx::physx_PxsMaterialManager_layout32) == 8, "sizeof mismatch for physx::PxsMaterialManager");
static_assert(offsetof(physx::physx_PxsMaterialManager_layout32, f0004_u32) == 4, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::physx_PxsMaterialManager_layout32, f0000_u32) == 0, "offset mismatch");
