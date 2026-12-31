/* class: physx::Cm::PtrTable */
#include "gen/physics/physx_Cm_PtrTable.h"

#include "gen/physics/physx_PxSerializationContext.h"

// ---- PtrTable @ 0x0143ea40
// 原库: +0x00 列表指针清零, +0x04 计数半字清零, +0x06 置 1 (内联存储标志), +0x07 清零.
physx::Cm::PtrTable::PtrTable()
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned short*>((char*)this + 0x04) = 0;
  *reinterpret_cast<unsigned char*>((char*)this + 0x06) = 1;
  *reinterpret_cast<unsigned char*>((char*)this + 0x07) = 0;
}

// ---- ~PtrTable @ 0x0143ea5c ----
// ---- ~PtrTable @ 0143ea5c ----
physx::Cm::PtrTable::~PtrTable()
{
  return;
}

void physx::Cm::PtrTable::add(void*, physx::Cm::PtrTableStorageManager&)
{
}

void physx::Cm::PtrTable::clear(physx::Cm::PtrTableStorageManager&)
{
}

// ---- exportExtraData @ 0x0143eb24 ----
// 原库: 计数 (+0x04) 大于 1 时列表已搬出对象, 先按 16 字节对齐再把 4 字节/项的一段写出;
// 计数为 0/1 时列表就地存在对象里, 随对象本体走, 不产生额外数据 (入口处 bxls lr 提前返回).
void physx::Cm::PtrTable::exportExtraData(physx::PxSerializationContext& context)
{
  unsigned int const count = *reinterpret_cast<unsigned short const*>((char*)this + 0x04);
  if (count < 2)
  {
    return;
  }
  context.alignData(0x10u);
  context.writeData(reinterpret_cast<void const*>(*reinterpret_cast<unsigned int const*>((char*)this + 0x00)),
                    count * 4u);
}

// ---- find @ 0x0143eac8
// 计数 (+0x04) 为 1 时列表就地存在 +0x00; 否则 +0x00 存的是堆上列表的基址.
uint physx::Cm::PtrTable::find(void const* ptr)
{
  unsigned int const count = *reinterpret_cast<unsigned short const*>((char*)this + 0x04);
  void* const* list;
  if (count == 1)
  {
    list = reinterpret_cast<void* const*>((char*)this + 0x00);
  }
  else if (count != 0)
  {
    list = *reinterpret_cast<void* const* const*>((char*)this + 0x00);
  }
  else
  {
    return 0xffffffffu;
  }
  if (list[0] == ptr)
  {
    return 0;
  }
  for (unsigned int i = 1; i < count; ++i)
  {
    if (list[i] == ptr)
    {
      return i;
    }
  }
  return 0xffffffffu;
}

void physx::Cm::PtrTable::getBinaryMetaData(physx::PxOutputStream&)
{
}

// ---- importExtraData @ 0x0143eb70
// 计数小于 2 时列表内联在对象里, 不需要从流里切; 否则按 16 字节对齐切 4 字节/项的一段.
void physx::Cm::PtrTable::importExtraData(physx::PxDeserializationContext& context)
{
  unsigned int const count = *reinterpret_cast<unsigned short const*>((char*)this + 0x04);
  if (count < 2)
  {
    return;
  }
  unsigned int* const cursor = reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(&context) + 0x04);
  const unsigned int aligned = (*cursor + 0x0fu) & 0xfffffff0u;
  *cursor = aligned + count * 4u;
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = aligned;
}

void physx::Cm::PtrTable::realloc(unsigned int, unsigned int, physx::Cm::PtrTableStorageManager&)
{
}

void physx::Cm::PtrTable::replaceWithLast(unsigned int, physx::Cm::PtrTableStorageManager&)
{
}
