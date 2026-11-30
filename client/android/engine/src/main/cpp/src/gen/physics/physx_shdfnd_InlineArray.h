/* Ps::Array / Ps::InlineArray 的 32 位视图 (physics 反编译重建共用).
 *
 * 原库是 32 位 EABI. 两种容器的证据都来自 call site 的栈帧布局与访问点:
 *
 *   A. Ps::Array<T> (无内联缓冲, 只有堆数组)
 *        +0x00 data   (4 字节指针槽)
 *        +0x04 size
 *        +0x08 capacity, bit31 = 不持有 (Array::ownMemory 取反)
 *      证据: Scb::Scene+0x1304 / +0x1310 这两个数组, 以及 0x011ce9cc / 0x011cf768 的
 *      resize 实体 (读 [r0]/[r0,#4]/[r0,#8]).
 *
 *   B. Ps::InlineArray<T, N> (内联缓冲在前, 头在后)
 *        +0x00 T mInline[N]        内联缓冲; N 是元素个数, 每个元素一个 4 字节槽
 *        +N*4  u8 mInlineUsed      构造置 1: 数据仍在内联缓冲
 *        +N*4+4 u32 mData          4 字节指针槽, 指向内联缓冲或堆数组
 *        +N*4+8 u32 mSize
 *        +N*4+12 u32 mCapacity, bit31 = 不持有
 *      证据 1: Scb::Scene::switchRigidToNoSim @ 0x011e30a4 的栈帧
 *              auStack_120[256] 之内联区 + uStack_20 标志字节 + puStack_1c 数据槽
 *              + uStack_18 个数 + uStack_14 容量 (初值 0x40 = 64 个指针槽), 合计 0x110 字节.
 *              这正是 Ps::InlineArray<Sc::ShapeCore const*, 64> 的 32 位视图.
 *      证据 2: 流里的 Ps::Array<Shape*, InlineAllocator<16>> (内联 4 项, 0x20 字节) 与
 *              Ps::Array<RemovedShape, InlineAllocator<32>> (内联 4 项, 0x30 字节) 同构,
 *              见 physx_Scb_Scene.h 的 RigidObjectStream; NpConnectorArray 亦然.
 *      证据 3: 0x011cf768 / 0x011ce9cc 的 resize 实体逐条:
 *              cap = mCapacity & 0x7fffffff; newSize > cap 时 reallocate(newSize);
 *              然后 [mSize, newSize) 逐槽写入第三个实参 (*r2, call site 传的是 0);
 *              最后 mSize = newSize. 这里 origArrayResize 与之逐条对齐.
 *      证据 4: switchRigidToNoSim 收尾的释放在 (capacity & 0x7fffffff) != 0 且最高位为 0
 *              且数据指针不是内联缓冲时归还 —— 即 origArrayRelease 的判据.
 *
 * 4 字节指针槽一律走侧表 (physx_ptr_slot.h): 内联区与堆数组都按 32 位令牌存放.
 */
#ifndef CODEGEN_PHYSX_SHDFND_INLINEARRAY_H
#define CODEGEN_PHYSX_SHDFND_INLINEARRAY_H

#include <stdint.h>

#include "gen/physics/physx_ptr_slot.h"

namespace physx {
namespace shdfnd {

const uint32_t kArrayNotOwned = 0x80000000u;

// ---- 抽出来的三个容器动作 (与原库 0x011cf768 / 0x011ce9cc / reallocate 同语义) ----

// Ps::Array<T>::reallocate(newSize): 开新块, 拷 mSize 项, 持有旧块则归还.
// dataSlot 是 4 字节指针槽; 元素按 4 字节槽计.
inline void origArrayReallocate(uint32_t& dataSlot, uint32_t size, uint32_t& capacity,
                                uint32_t newSize)
{
  uint32_t* old = static_cast<uint32_t*>(physx_rt::ptrSlotGet(dataSlot));
  uint32_t* grown = 0;
  if (newSize != 0)
  {
    grown = new uint32_t[newSize];
    for (uint32_t i = 0; i < newSize; ++i)
    {
      grown[i] = 0;
    }
    if (old != 0)
    {
      for (uint32_t i = 0; i < size && i < newSize; ++i)
      {
        grown[i] = old[i];
      }
    }
  }
  if (old != 0 && (capacity & kArrayNotOwned) == 0)
  {
    delete[] old;
  }
  physx_rt::ptrSlotSet(dataSlot, grown);
  capacity = newSize;
}

// Ps::Array<T>::resize(newSize, fill): reserve 后把 [mSize, newSize) 逐项写成 fill.
inline void origArrayResize(uint32_t& dataSlot, uint32_t& size, uint32_t& capacity,
                            uint32_t newSize, uint32_t fill)
{
  const uint32_t cap = capacity & ~kArrayNotOwned;
  if (newSize > cap)
  {
    origArrayReallocate(dataSlot, size, capacity, newSize);
  }
  if (size < newSize)
  {
    uint32_t* data = static_cast<uint32_t*>(physx_rt::ptrSlotGet(dataSlot));
    if (data != 0)
    {
      for (uint32_t i = size; i < newSize; ++i)
      {
        data[i] = fill;
      }
    }
  }
  size = newSize;
}

// 析构口径: 只在 "容量非 0 / 最高位为 0 (持有) / 数据不是内联缓冲" 三者同时成立时归还.
inline void origArrayRelease(uint32_t& dataSlot, uint32_t capacity, void const* inlineBuffer)
{
  void* data = physx_rt::ptrSlotGet(dataSlot);
  if ((capacity & ~kArrayNotOwned) != 0 && (capacity & kArrayNotOwned) == 0 &&
      data != 0 && data != inlineBuffer)
  {
    delete[] static_cast<uint32_t*>(data);
  }
  physx_rt::ptrSlotSet(dataSlot, 0);
}

// ---- Scb::Scene::switchRigid* 与 processRemoves 用的 Ps::InlineArray<Sc::ShapeCore const*, 64> ----
// 元素是 Scb::Shape* + 0x10 (见 Scb::RigidObject::mCore 的偏移), 按 4 字节槽存放.
struct ShapeCorePtrInlineArray64
{
  static const unsigned int N = 64;  // 元素个数 (不是字节数)

  uint32_t mInline[N];      // +0x000 内联 64 个指针槽 (0x100 字节)
  unsigned char mInlineUsed; // +0x100 构造置 1
  unsigned char mUnk0101[3]; // +0x101
  uint32_t mData;            // +0x104 数据指针槽
  uint32_t mSize;            // +0x108 元素个数
  uint32_t mCapacity;        // +0x10c bit31 = 不持有

  // 原库构造: mData = 内联缓冲, mSize = 0, mCapacity = 0x40, 标志 = 1.
  void init()
  {
    for (unsigned int i = 0; i < N; ++i)
    {
      mInline[i] = 0;
    }
    mInlineUsed = 1;
    mUnk0101[0] = 0;
    mUnk0101[1] = 0;
    mUnk0101[2] = 0;
    physx_rt::ptrSlotSet(mData, mInline);
    mSize = 0;
    mCapacity = N;
  }

  uint32_t* slots()
  {
    return static_cast<uint32_t*>(physx_rt::ptrSlotGet(mData));
  }

  // 第 i 项的 Sc::ShapeCore const* (内联/堆统一按 4 字节槽取).
  void* at(unsigned int i)
  {
    uint32_t* data = slots();
    return physx_rt::ptrSlotGet(data[i]);
  }

  // 收尾释放 (与 origin 的 "容量非 0 / 最高位为 0 / 不是内联缓冲" 判据一致).
  void release()
  {
    origArrayRelease(mData, mCapacity, mInline);
    mSize = 0;
  }
};

static_assert(sizeof(ShapeCorePtrInlineArray64) == 0x110,
              "Ps::InlineArray<Sc::ShapeCore const*, 64> 的 32 位视图应为 0x110 字节");
}
}

#endif
