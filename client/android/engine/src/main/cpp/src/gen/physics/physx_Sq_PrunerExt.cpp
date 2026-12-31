/* class: physx::Sq::PrunerExt */
#include "gen/physics/physx_Sq_PrunerExt.h"

// ---- PrunerExt @ 0x012834b0
// 原库先写 +0x1c = 3 (脏位图字宽) 与 +0x20 = 0xffffffff, 再清 +0x00/+0x04/+0x08 与 +0x10..+0x18.
physx::Sq::PrunerExt::PrunerExt()
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x1c) = 3;
  *reinterpret_cast<unsigned int*>((char*)this + 0x20) = 0xffffffffu;
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x04) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x08) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x14) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x18) = 0;
}

physx::Sq::PrunerExt::~PrunerExt()
{
}

void physx::Sq::PrunerExt::addToDirtyList(unsigned int)
{
}

void physx::Sq::PrunerExt::flushMemory()
{
}

void physx::Sq::PrunerExt::flushShapes(unsigned int)
{
}

void physx::Sq::PrunerExt::growDirtyList(unsigned int)
{
}

void physx::Sq::PrunerExt::init(physx::PxPruningStructureType::Enum, unsigned long long, unsigned int)
{
}

// ---- isDirty @ 0x012839c8
// 脏位图基址在 +0x04; 每 32 个句柄一个字, 取对应位.
uint physx::Sq::PrunerExt::isDirty(unsigned int handle)
{
  unsigned int const* const bits = *reinterpret_cast<unsigned int const* const*>((char*)this + 0x04);
  return bits[handle >> 5] & (1u << (handle & 0x1f));
}

void physx::Sq::PrunerExt::preallocate(unsigned int)
{
}

// ---- removeFromDirtyList @ 0x012839e4
// 先清脏位图对应位, 再在 +0x10 的句柄数组 (长度 +0x14) 里用末元素覆盖被删项.
void physx::Sq::PrunerExt::removeFromDirtyList(unsigned int handle)
{
  unsigned int* const bits = *reinterpret_cast<unsigned int* const*>((char*)this + 0x04);
  unsigned int const mask = 1u << (handle & 0x1f);
  unsigned int const word = bits[handle >> 5];
  if ((word & mask) != 0)
  {
    bits[handle >> 5] = word & ~mask;
    int const count = *reinterpret_cast<int*>((char*)this + 0x14);
    if (count != 0)
    {
      unsigned int* const list = *reinterpret_cast<unsigned int* const*>((char*)this + 0x10);
      int slot = 0;
      if (list[0] != handle)
      {
        slot = 0;
        int i = 0;
        for (;;)
        {
          ++slot;
          if (slot == count)
          {
            return;
          }
          ++i;
          if (list[i] == handle)
          {
            break;
          }
        }
        slot = slot * 4;
      }
      *reinterpret_cast<int*>((char*)this + 0x14) = count - 1;
      *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(list) + slot) = list[count - 1];
    }
  }
}
