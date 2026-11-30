/* Sq::FIFOStack: 依据 temp/trials/decompile-all/out/physx__Sq__FIFOStack.c 逐函数对照重写.
 * 原库 pop 的收尾处是一条反编译"无法恢复跳转表"的尾调用, 实为 return 1 的常量返回
 * (两个分支都把返回值置 1), 这里写成 return true. */
#include "gen/physics/physx_Sq_FIFOStack.h"

#include "gen/physics/physx_ptr_slot.h"

physx::Sq::FIFOStack::FIFOStack()
{
}

// ---- pop @ 0x0136e56c
// 原库: size==0 返回 0; tail'=tail+1; item=data[tail]; 若 size==tail' 则 size=tail'=0,
//       否则 tail=tail'; *out=item; 返回 1.
undefined4 physx::Sq::FIFOStack::pop(physx::Gu::AABBTreeBuildNode*& node)
{
  if (mSize == 0) {
    return 0;
  }
  const unsigned int nextTail = mTail + 1;
  const bool wasLast = (mSize == nextTail);
  const uint32_t* data = reinterpret_cast<const uint32_t*>(physx_rt::ptrSlotGet(mData));
  physx::Gu::AABBTreeBuildNode* item =
      reinterpret_cast<physx::Gu::AABBTreeBuildNode*>(physx_rt::ptrSlotGet(data[mTail]));
  mTail = nextTail;
  node = item;
  if (wasLast) {
    mSize = 0;
    mTail = 0;
  }
  return 1;
}
