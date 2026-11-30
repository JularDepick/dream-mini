/* Scb::ObjectTracker: 依据 physx__Scb__ObjectTracker.c (6 个函数) 与 Scb::Scene 里的
 * 7 个跟踪器 (0x28 字节一个) 的访问点重写. 32 位镜像:
 *   +0x00 U32          未展开 (构造置 0, 没有函数读)
 *   +0x04 Base**       条目数组 data (指针槽)
 *   +0x08 int*         同桶后继链 next
 *   +0x0c int*         桶数组 buckets (存条目下标, -1 结尾)
 *   +0x10 U32          条目容量
 *   +0x14 U32          桶数 (取掩码时用 桶数-1)
 *   +0x18 float        载荷因子 0.75f
 *   +0x1c U32          已用条目数 (insert 后 ++, remove 后 --)
 *   +0x20 U32          统计计数 (insert/remove 都 ++)
 *   +0x24 U32          在册对象数 (clear/processPendingRemove 遍历的上界)
 * 尺寸 0x28. 哈希: h = p*0xffff8001 - 1; h = (h ^ h>>10) * 9; h = (h ^ h>>6) * 0xfffff801 - 1;
 * 桶下标 = (h ^ h>>16) & (桶数-1). */
#ifndef CODEGEN_PHYSX_SCB_OBJECTTRACKER_H
#define CODEGEN_PHYSX_SCB_OBJECTTRACKER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Scb {

class Base;

class ObjectTracker
{
public:
  ObjectTracker();
  // Scene 构造里的内联初始化等价物 (原库没有独立构造符号)
  void reset();
  // ---- non-virtual member functions ----
  void clear();  // 0x011e2c94
  void insert(physx::Scb::Base&);  // 0x011e7a38
  void remove(physx::Scb::Base&);  // 0x011e2db4
  void scheduleForInsert(physx::Scb::Base&);  // 0x011e7b8c
  void scheduleForRemove(physx::Scb::Base&);  // 0x011e8728
  void scheduleForUpdate(physx::Scb::Base&);  // 0x011e8f30
  // ---- fields ----
  unsigned int mUnk0000;    // +0x00
  unsigned int mEntries;    // +0x04 指针槽
  unsigned int mNext;       // +0x08 指针槽
  unsigned int mBuckets;    // +0x0c 指针槽
  unsigned int mCapacity;   // +0x10
  unsigned int mNbBuckets;  // +0x14
  float mLoadFactor;        // +0x18
  unsigned int mSize;       // +0x1c
  unsigned int mStats;      // +0x20
  unsigned int mCount;      // +0x24
};
}

}

#endif
