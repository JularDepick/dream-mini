/* shdfnd::Array 域外扩容/重建/改尺寸 (physics 反编译重建共用).
 *
 * 原库是 32 位 EABI. 逐条反汇编证据(ARM 模式, 非 Thumb):
 *   +0x00 data (4 字节指针槽), +0x04 size, +0x08 capacity, bit31 = 不持有(只用于决定
 *   是否释放旧块, 新 capacity 里该位被丢弃).
 *   growAndPushBack(0x011cd2b8 u32 / 0x011cdba8 16B / 0x011cdd40 32B /
 *   0x011cdf18 48B / 0x011ce13c 24B): cap = capacity & 0x7fffffff;
 *     newCap = cap==0 ? 1 : 2*cap; 分配 newCap*sizeof(T) 字节; 拷 min(size,newCap) 项;
 *     旧块非空且 bit31=0 时 deallocate; 写 data[size]=value, size++, capacity=newCap.
 *   recreate(0x0119d1f8 u32 / 0x011d0488 16B / 0x011d0638 32B /
 *   0x011d07a0 48B / 0x011d0934 24B): 按 n*sizeof(T) 开新块, 拷 min(oldSize,n) 项,
 *     旧块按 bit31 判据释放, data=新块, size=0, capacity=n.
 *   resize(0x011ce9cc Shape* / 0x011cf768 Actor*, 均 4B 元素): cap 不够时调
 *     reallocate(0x011ce834/0x011cf5d0), 后者按请求字节数开新块(不翻倍),
 *     然后 [oldSize,newSize) 逐项写 fill, size=newSize, capacity=newSize.
 *
 * 所有 4 字节指针槽走侧表 physx_ptr_slot.h; 分配走 shdfnd::getAllocator().
 */
#ifndef CODEGEN_PHYSX_SHDFND_ARRAY_H
#define CODEGEN_PHYSX_SHDFND_ARRAY_H

#include <stdint.h>
#include <string.h>

#include "gen/prelude.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_shdfnd.h"

namespace physx {

/* 元素类型在仓库里只有 mangled 名, 没有类体; 用正确字节数的占位定义供 sizeof 使用. */
struct PxDebugPoint { unsigned char mBytes[16]; };
struct PxDebugLine { unsigned char mBytes[32]; };
struct PxDebugTriangle { unsigned char mBytes[48]; };
struct PxDebugText { unsigned char mBytes[24]; };

namespace Cm {
/* 32 字节视图: 原库 0x01201dc0 的 0x20 步长与 addBody 的 8 字写点钉死 sizeof=32. */
class SpatialVector { public: unsigned char mBytes[32]; };
class SpatialVectorF { public: unsigned char mBytes[32]; };
class SpatialVectorV { public: unsigned char mBytes[32]; };
}

namespace shdfnd {

const uint32_t kArrayNotOwnedBit = 0x80000000u;

/* 32 位三连视图: 与类内具名字段共用, 只操作三个 u32. */
struct ArrayHeader
{
  uint32_t data;
  uint32_t size;
  uint32_t capacity;
};

/* 原始块操作: 开新块, 拷 preserveBytes, 按 bit31 判据释放旧块, 写 data. capacity 由调用方写. */
inline void arrayReallocateBytes(ArrayHeader& h, uint32_t newBytes, uint32_t preserveBytes)
{
  void* old = physx_rt::ptrSlotGet(h.data);
  void* fresh = 0;
  if (newBytes != 0)
  {
    fresh = getAllocator().allocate(newBytes, "Array", __FILE__, __LINE__);
    uint32_t nbytes = preserveBytes < newBytes ? preserveBytes : newBytes;
    if (old != 0 && nbytes != 0)
    {
      memcpy(fresh, old, nbytes);
    }
  }
  if (old != 0 && (h.capacity & kArrayNotOwnedBit) == 0)
  {
    getAllocator().deallocate(old);
  }
  physx_rt::ptrSlotSet(h.data, fresh);
}

inline void arrayResizeBytes(ArrayHeader& h, uint32_t newSize, uint32_t elemBytes, const void* fill)
{
  const uint32_t cap = h.capacity & ~kArrayNotOwnedBit;
  if (newSize > cap)
  {
    arrayReallocateBytes(h, newSize * elemBytes, h.size * elemBytes);
    h.capacity = newSize;
  }
  if (h.size < newSize && fill != 0)
  {
    uint8_t* data = static_cast<uint8_t*>(physx_rt::ptrSlotGet(h.data));
    for (uint32_t i = h.size; i < newSize; ++i)
    {
      memcpy(data + i * elemBytes, fill, elemBytes);
    }
  }
  h.size = newSize;
}

inline void arrayRecreateBytes(ArrayHeader& h, uint32_t count, uint32_t elemBytes)
{
  void* old = physx_rt::ptrSlotGet(h.data);
  void* fresh = 0;
  if (count != 0)
  {
    fresh = getAllocator().allocate(count * elemBytes, "Array", __FILE__, __LINE__);
    if (old != 0 && h.size != 0)
    {
      uint32_t n = h.size < count ? h.size : count;
      memcpy(fresh, old, n * elemBytes);
    }
  }
  if (old != 0 && (h.capacity & kArrayNotOwnedBit) == 0)
  {
    getAllocator().deallocate(old);
  }
  physx_rt::ptrSlotSet(h.data, fresh);
  /* 反汇编 0x0119d2a8 只写 [0] data 与 [8] capacity, size 原样保留. */
  h.capacity = count;
}

/* growAndPushBack: 原库无条件翻倍(调用方只在满时调), newCap = cap==0 ? 1 : 2*cap.
 * 反汇编 0x011cd2d0/0x011cd2dc 两条分支最终都落到 0x011cd324 的分配路径. */
inline void arrayGrowPushBytes(ArrayHeader& h, uint32_t elemBytes, const void* value)
{
  const uint32_t cap = h.capacity & ~kArrayNotOwnedBit;
  const uint32_t newCap = cap == 0 ? 1u : (cap << 1);
  arrayReallocateBytes(h, newCap * elemBytes, h.size * elemBytes);
  h.capacity = newCap;
  uint8_t* data = static_cast<uint8_t*>(physx_rt::ptrSlotGet(h.data));
  if (data != 0 && value != 0)
  {
    memcpy(data + h.size * elemBytes, value, elemBytes);
  }
  ++h.size;
}

/* 模板壳: 只为生成正确的 mangled 名. 默认实参编码进符号名(实测 clang 如此). */
template<typename T>
class ReflectionAllocator
{
public:
  T* allocate(uint32_t n)
  {
    return static_cast<T*>(getAllocator().allocate(n * sizeof(T), "Array", __FILE__, __LINE__));
  }
  void deallocate(T* p)
  {
    getAllocator().deallocate(p);
  }
};

template<typename T, typename A = ReflectionAllocator<T> >
class Array
{
public:
  ArrayHeader mHeader;
  void growAndPushBack(const T& v);
  void recreate(uint32_t n);
  void resize(uint32_t n, const T& fill);
};

}
}

#endif
