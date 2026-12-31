/* class: physx::Sq::PruningPool */
#include "gen/physics/physx_Sq_PruningPool.h"
#include "gen/physics/physx_ptr_slot.h"

// ---- PruningPool @ 0x01398ae4 ----
// 原库写入次序: +0x00=0, +0x18=0xffffffff, +0x04..+0x14=0.
physx::Sq::PruningPool::PruningPool()
{
  f0000_u32 = 0;
  f0018_u32 = 0xffffffffu;
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_u32 = 0;
  f0010_u32 = 0;
  f0014_u32 = 0;
}

physx::Sq::PruningPool::~PruningPool()
{
}

int physx::Sq::PruningPool::addObjects(unsigned int*, physx::PxBounds3 const*, physx::Sq::PrunerPayload const*, unsigned int)
{
  return (int)0;
}

int * physx::Sq::PruningPool::preallocate(unsigned int)
{
  return 0;
}

// ---- removeObject @ 0x0139908c
// 原库: count(+0x00) = count - 1 得到末位下标; 下标表(+0x10) 查出该下标对应的对象号.
//   对象号与末位下标相同则不搬移. 否则按 0x18 字节包围盒记录把末位项搬到对象号处, 同步
//   载荷记录(+0x0c, 8 字节)、下标表(+0x14) 与反向表(+0x10); 最后把被移除下标挂进自由链(+0x18).
int physx::Sq::PruningPool::removeObject(unsigned int index)
{
  unsigned int* const objectIndex = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0010_u32));
  const int object = static_cast<int>(objectIndex[index]);
  int count = static_cast<int>(f0000_u32) - 1;
  f0000_u32 = static_cast<unsigned int>(count);
  if (object != count)
  {
    const unsigned int last = static_cast<unsigned int>(count);
    const unsigned int slot = static_cast<unsigned int>(object);
    unsigned int* const bounds = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0008_u32));
    unsigned int* const payload = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f000c_u32));
    unsigned int* const backRef = static_cast<unsigned int*>(physx_rt::ptrSlotGet(f0014_u32));
    unsigned int const* const source = bounds + last * 6u;
    unsigned int* const target = bounds + slot * 6u;
    const unsigned int word0004 = source[1];
    const unsigned int word0008 = source[2];
    const unsigned int backIndex = backRef[last];
    const unsigned int payloadLow = payload[last * 2u];
    const unsigned int word0010 = source[4];
    const unsigned int word0014 = source[5];
    const unsigned int payloadHigh = payload[last * 2u + 1u];
    target[0] = source[0];
    target[1] = word0004;
    target[2] = word0008;
    target[3] = source[3];
    target[4] = word0010;
    target[5] = word0014;
    payload[slot * 2u] = payloadLow;
    payload[slot * 2u + 1u] = payloadHigh;
    backRef[slot] = backIndex;
    objectIndex[backIndex] = slot;
  }
  objectIndex[index] = f0018_u32;
  f0018_u32 = index;
  return count;
}

undefined4 physx::Sq::PruningPool::resize(unsigned int)
{
  return (undefined4)0;
}

void physx::Sq::PruningPool::shiftOrigin(physx::PxVec3 const&)
{
}
