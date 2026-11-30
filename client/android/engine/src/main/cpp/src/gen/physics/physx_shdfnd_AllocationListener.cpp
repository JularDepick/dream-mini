/* AllocationListener: 依据 physx__shdfnd__BroadcastingAllocator.c 的调用形状还原.
 * 原库是纯虚接口 (槽 0 onAllocation, 槽 1 onDeallocation, 槽 2..3 析构);
 * 这里给出空实现的虚函数体, 供派生监听器覆盖. */
#include "gen/physics/physx_shdfnd_AllocationListener.h"

physx::shdfnd::AllocationListener::AllocationListener()
{
}

void physx::shdfnd::AllocationListener::onAllocation(unsigned int, char const*, char const*, int, void*)
{
}

void physx::shdfnd::AllocationListener::onDeallocation(void*)
{
}

physx::shdfnd::AllocationListener::~AllocationListener()
{
}
