/* Sq::FIFOStack: 依据 temp/trials/decompile-all/out/physx__Sq__FIFOStack.c 重写 pop.
 * 环形 FIFO: 元素是 4 字节指针槽 (AABBTreeBuildNode*), 数据块由 mData 槽指向.
 * 布局 (由 pop 的访问与 AABBTree 构建循环反推):
 *   +0x00 mData     元素数组 (4 字节指针槽)
 *   +0x04 mSize     当前元素数
 *   +0x08 mCapacity 容量 (pop 不读)
 *   +0x0c mTail     读指针 (下一个取出的下标)
 * 唯一调用方 Sq::AABBTree::build 里写成 "while (pop(stack,&node))", 故返回 bool. */
#ifndef CODEGEN_PHYSX_SQ_FIFOSTACK_H
#define CODEGEN_PHYSX_SQ_FIFOSTACK_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <stdint.h>

namespace physx {
namespace Sq {

class FIFOStack
{
public:
  FIFOStack();
  // ---- non-virtual member functions ----
  undefined4 pop(physx::Gu::AABBTreeBuildNode*&);  // 0x0136e56c

  // ---- fields (offset / type / evidence) ----
  uint32_t mData;      // +0x00 元素数组槽 (4 字节指针槽)
  unsigned int mSize;  // +0x04
  unsigned int mCapacity;  // +0x08
  unsigned int mTail;  // +0x0c
};

}
}

#endif
