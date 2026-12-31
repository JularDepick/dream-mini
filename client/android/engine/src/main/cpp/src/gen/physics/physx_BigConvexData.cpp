/* class: physx::BigConvexData */
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_ptr_slot.h"

#include <stdint.h>

// ---- BigConvexData @ 0x01500ebc
// 原库把 +0x00/+0x02 两个半字与 +0x04..+0x18 六个字槽清零 (逐槽对应).
physx::BigConvexData::BigConvexData()
{
  *reinterpret_cast<unsigned short*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned short*>((char*)this + 0x02) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x04) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x08) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x0c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x14) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x18) = 0;
}

physx::BigConvexData::~BigConvexData()
{
}

int physx::BigConvexData::ComputeNearestOffset(physx::PxVec3 const&)
{
  return (int)0;
}

int physx::BigConvexData::ComputeOffset(physx::PxVec3 const&)
{
  return (int)0;
}

// ---- CreateOffsets @ 0x01500f64
// 原库: +0x08 顶点数, +0x10 的偏移表 (4 字节指针槽); 表首两项先置 [1]=0, 随后按 2 个半字步进
//   累加 *cur 到 sum 并写 cur[3]; 循环跑到 offsets + (nbVerts-1)*2 为止.
void physx::BigConvexData::CreateOffsets()
{
  const unsigned int nbVerts = *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x08);
  short* const base =
      static_cast<short*>(physx_rt::ptrSlotGet(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x10)));
  base[1] = 0;
  if (nbVerts < 2u)
  {
    return;
  }
  short sum = 0;
  short* cur = base;
  short* const end = base + (nbVerts - 1u) * 2u;
  do
  {
    short* const next = cur + 2;
    sum = static_cast<short>(sum + *cur);
    cur[3] = sum;
    cur = next;
  } while (cur != end);
}

undefined4 physx::BigConvexData::Load(physx::PxInputStream&)
{
  return (undefined4)0;
}

int physx::BigConvexData::VLoad(physx::PxInputStream&)
{
  return (int)0;
}

void physx::BigConvexData::exportExtraData(physx::PxSerializationContext&)
{
}

// ---- importExtraData @ 0x015014ec
// 原库按 16 字节对齐从反序列化游标里切两段: 先 half 数组 (每项 2 字节),
// 再按 +0x0c 的字数切 4 字节数组; 两段基址分别落到 +0x04 与 +0x10, 游标推进.
void physx::BigConvexData::importExtraData(physx::PxDeserializationContext& context)
{
  unsigned int* const cursor = reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(&context) + 0x04);

  if (*reinterpret_cast<unsigned int*>((char*)this + 0x04) != 0)
  {
    const unsigned int aligned = (*cursor + 0x0fu) & 0xfffffff0u;
    const unsigned int count = *reinterpret_cast<unsigned short*>((char*)this + 0x02);
    *cursor = aligned + count * 2u;
    *reinterpret_cast<unsigned int*>((char*)this + 0x04) = aligned;
  }
  if (*reinterpret_cast<unsigned int*>((char*)this + 0x10) == 0)
  {
    return;
  }
  const unsigned int words = *reinterpret_cast<unsigned int*>((char*)this + 0x0c);
  const unsigned int aligned = (*cursor + 0x0fu) & 0xfffffff0u;
  const unsigned int n = *reinterpret_cast<unsigned int*>((char*)this + 0x08);
  *cursor = aligned + ((n + 3u) & 0xfffffffcu) * 4u;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = aligned;
  const unsigned int tail = *cursor;
  *cursor = tail + words;
  *reinterpret_cast<unsigned int*>((char*)this + 0x14) = tail;
}
