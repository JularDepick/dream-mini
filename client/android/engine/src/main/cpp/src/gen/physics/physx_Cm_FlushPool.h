/* Cm::FlushPool: 依据 temp/trials/decompile-all/out/physx__Cm__FlushPool.c 重写, 布局取自
 * 析构 @ 0x011cae2c (292 字节) 与 allocateNotThreadSafe @ 0x011e38a4 (296 字节) 的访问点.
 * 原库 ARM32, 指针字段一律 4 字节指针槽 (见 physx_ptr_slot.h):
 *   +0x00 shdfnd::Mutex 的 mImpl 指针   (析构里先无条件跑 ~MutexImpl, 再按非空释放)
 *   +0x04 块指针数组 data               (allocate 里 blocks[mCurrentBlock])
 *   +0x08 数组 size                     (析构按它遍历, 逐块非空才释放)
 *   +0x0c 数组 capacity, bit31=不持有   (析构/扩容都按 &0x7fffffff 判)
 *   +0x10 当前块下标
 *   +0x14 当前块内已用字节
 *   +0x18 每块字节数
 * 尺寸 0x1c. blocks 是 Ps::Array<PxU8*> 的三元组, 域外扩容在 0x011cd2b8.
 * 原库构造被完全内联 (镜像里没有独立符号), 本类按 allocate 读到的字段语义给出等价构造. */
#ifndef CODEGEN_PHYSX_CM_FLUSHPOOL_H
#define CODEGEN_PHYSX_CM_FLUSHPOOL_H
#include "gen/prelude.h"
#include "gen/types.h"

#include "gen/physics/physx_shdfnd_MutexImpl.h"

namespace physx {
namespace Cm {

class FlushPool
{
public:
  // Ps::Array<PxU8*> 的 32 位三元组视图 (data 是 4 字节指针槽数组)
  struct BlockArray
  {
    unsigned int mData;      // +0x00
    unsigned int mSize;      // +0x04
    unsigned int mCapacity;  // +0x08 bit31 = 不持有
    void pushBack(unsigned int blockSlot);
    // 域外实现 (原库 0x011cd2b8), 形参按原库是 const& (PxU8* const&)
    void growAndPushBack(unsigned int const& blockSlot);
  };

  FlushPool();
  ~FlushPool();
  // ---- non-virtual member functions ----
  void* allocateNotThreadSafe(unsigned int size, unsigned int alignment);  // 0x011e38a4
  // ---- fields ----
  unsigned int mMutex;          // +0x00 shdfnd::Mutex 的 mImpl 指针槽
  BlockArray mBlocks;           // +0x04
  unsigned int mCurrentBlock;       // +0x10
  unsigned int mCurrentByteOffset;  // +0x14
  unsigned int mBlockSize;          // +0x18
};
}

}

#endif
