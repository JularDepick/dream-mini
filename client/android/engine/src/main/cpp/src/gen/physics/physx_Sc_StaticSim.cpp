/* Sc::StaticSim: 两个析构按汇编重写.
 * 完整析构 @ 0x0129cf24: vptr = StaticSim 虚表+8 (编译器生成); *(u32*)mCore = 0;
 *                        RigidSim::~RigidSim().
 * 删除析构 @ 0x0129d534: 同上, 再走 shdfnd::getAllocator().deallocate(this)
 *                       (原库先比对 deallocate 虚表槽, 命中则广播给分配监听器; 重建侧直接释放).
 * 偏差 1: 原库对 mCore 不判空 (不变量是构造后非空), 这里加判空以免把空指针写穿.
 * 偏差 2: 基类链未展开, 编译器只生成 StaticSim 自己的析构主体, RigidSim 段待基类展开后自动串上. */
#include "gen/physics/physx_Sc_StaticSim.h"

#include "gen/physics/physx_ptr_slot.h"

physx::Sc::StaticSim::StaticSim()
  : mCore(0)
{
}

// ---- ~StaticSim @ 0x0129cf24 (完整对象析构)
physx::Sc::StaticSim::~StaticSim()
{
  unsigned int* core = static_cast<unsigned int*>(physx_rt::ptrSlotGet(mCore));
  if (core != 0)
  {
    *core = 0;
  }
}

// ---- postActorFlagChange @ vt[2]
void physx::Sc::StaticSim::postActorFlagChange(unsigned int, unsigned int)
{
}
