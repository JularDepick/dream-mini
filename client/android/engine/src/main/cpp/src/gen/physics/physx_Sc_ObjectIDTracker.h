/* Sc::ObjectIDTracker: 依据 temp/trials/decompile-all/out/physx__Sc__ObjectIDTracker.c 重写
 * (析构 @ 0x0129dae4, reset @ 0x012ab048). 布局取自这两个函数的访问点, 原库 ARM32,
 * 指针字段一律 4 字节指针槽 (见 physx_ptr_slot.h):
 *   +0x00 未在访问点出现, 保留占位
 *   +0x04 mNextID                  (reset 里与 "释放 id" 比较, 命中则回退)
 *   +0x08 Ps::Array<PxU32> mFreeIDs       (data/size/capacity = +0x08/+0x0c/+0x10)
 *   +0x14 Ps::Array<PxU32> mAllocatedIDs  (+0x14/+0x18/+0x1c)
 *   +0x20 Ps::Array<PxU32> mReleasedIDs   (+0x20/+0x24/+0x28)
 * 尺寸 0x2c. reset 把 mReleasedIDs 里的 id 逐个回收到 mFreeIDs (或把 mNextID 回退),
 * 再把 mReleasedIDs 清空并释放其缓冲.
 * 原库构造被内联 (镜像无独立符号), 这里给出零初始化构造, 与 Ps::Array 的默认语义一致. */
#ifndef CODEGEN_PHYSX_SC_OBJECTIDTRACKER_H
#define CODEGEN_PHYSX_SC_OBJECTIDTRACKER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Sc {

class ObjectIDTracker
{
public:
  // Ps::Array<PxU32> 的 32 位三元组视图; 域外扩容/重建分别是 0x0119cd98 / 0x0119d1f8
  struct IDArray
  {
    unsigned int mData;      // +0x00 元素缓冲的 4 字节指针槽
    unsigned int mSize;      // +0x04
    unsigned int mCapacity;  // +0x08 bit31 = 不持有
    unsigned int at(unsigned int index) const;
    void setSize0();
    void pushBack(unsigned int id);
    // 域外实现 (原库 0x0119cd98), 形参按原库是 const& (PxU32 const&)
    void growAndPushBack(unsigned int const& id);
    void recreate(unsigned int capacity);   // 域外, 原库 Array<unsigned int>::recreate
  };

  ObjectIDTracker();
  ~ObjectIDTracker();
  // ---- non-virtual member functions ----
  void reset();  // 0x012ab048
  // ---- fields ----
  unsigned int mReserved0;    // +0x00
  unsigned int mNextID;       // +0x04
  IDArray mFreeIDs;           // +0x08
  IDArray mAllocatedIDs;      // +0x14
  IDArray mReleasedIDs;       // +0x20
};
}

}

#endif
