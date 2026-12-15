/* NpMaterialManager: 逐函数对照 temp/trials/decompile-all/out/physx__NpMaterialManager.c 重写.
 * resize @ 0x011c3950:
 *   cap = mNbMaterials; 新容量 = (cap*2 < 0xffff) ? cap*2 : 0xffff; mNbMaterials = 新容量;
 *   新容量为 0 时数组指针直接置 0 (原库 iVar8 = cap<<3 == 0 的分支);
 *   否则新开 新容量*4 字节并整块清零, 再把旧数组前 cap 项按 4 字节槽拷过去;
 *   旧数组非空则归还; 最后把新数组存回 +0x10.
 */
#include "gen/physics/physx_NpMaterialManager.h"

#include <stdint.h>

#include "gen/physics/physx_ptr_slot.h"

namespace {
// getAllocator 的 holder (重建侧是桩, 见 stubs.cpp); 这里直接用 new[]/delete[] 表达
// "开一块、拷、还旧的" 三步, 与 netfs/physics 前几批同一口径.
uint32_t* allocSlots(unsigned int count)
{
  return new uint32_t[count];
}

void freeSlots(uint32_t* p)
{
  delete[] p;
}

}  // namespace

physx::NpMaterialManager::NpMaterialManager()
{
  mUnk0000[0] = 0;
  mUnk0000[1] = 0;
  mUnk0000[2] = 0;
  mUnk0000[3] = 0;
  mMaterialPtrs = 0;
  mNbMaterials = 0;
}

// ---- resize @ 0x011c3950
void physx::NpMaterialManager::resize()
{
  const unsigned int oldCapacity = mNbMaterials;
  unsigned int newCapacity;
  if ((oldCapacity * 2u) < 0xffffu)
  {
    newCapacity = oldCapacity * 2u;
  }
  else
  {
    newCapacity = 0xffffu;
  }
  mNbMaterials = newCapacity;

  uint32_t* fresh = 0;
  if (newCapacity != 0)
  {
    fresh = allocSlots(newCapacity);
    for (unsigned int i = 0; i < newCapacity; ++i)
    {
      fresh[i] = 0;
    }
  }

  uint32_t* old = static_cast<uint32_t*>(physx_rt::ptrSlotGet(mMaterialPtrs));
  if (oldCapacity != 0 && old != 0 && fresh != 0)
  {
    for (unsigned int i = 0; i < oldCapacity && i < newCapacity; ++i)
    {
      fresh[i] = old[i];
    }
  }
  if (old != 0)
  {
    freeSlots(old);
  }
  physx_rt::ptrSlotSet(mMaterialPtrs, fresh);
}

physx::NpMaterialManager& physx::NpMaterialManager::getInstance()
{
  static NpMaterialManager sInstance;
  return sInstance;
}

unsigned int* physx::NpMaterialManager::materialPtrs()
{
  return static_cast<unsigned int*>(physx_rt::ptrSlotGet(mMaterialPtrs));
}

unsigned int const* physx::NpMaterialManager::materialPtrs() const
{
  return static_cast<unsigned int const*>(physx_rt::ptrSlotGet(mMaterialPtrs));
}

void* physx::NpMaterialManager::materialAt(unsigned int index)
{
  unsigned int const* slots = materialPtrs();
  if (slots == 0 || index >= mNbMaterials)
  {
    return 0;
  }
  return physx_rt::ptrSlotGet(slots[index]);
}

static_assert(sizeof(physx::physx_NpMaterialManager_layout32) == 24, "sizeof mismatch for physx::NpMaterialManager");
static_assert(offsetof(physx::physx_NpMaterialManager_layout32, mMaterialPtrs) == 16, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterialManager_layout32, mNbMaterials) == 20, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::physx_NpMaterialManager_layout32, mUnk0000) == 0, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterialManager_layout32, mMaterialPtrs) == 16, "offset mismatch");
static_assert(offsetof(physx::physx_NpMaterialManager_layout32, mNbMaterials) == 20, "offset mismatch");
static_assert(sizeof(physx::physx_NpMaterialManager_layout32) == 24, "sizeof mismatch");
