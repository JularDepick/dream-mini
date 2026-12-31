/* class: physx::Gu::BV4Tree */
#include "gen/physics/physx_Gu_BV4Tree.h"

#include "gen/physics/physx_PxSerializationContext.h"

// ---- BV4Tree @ 0x0153fb10 ----
// 落地: 原库把 +0x04/+0x08/+0x0c/+0x10 四个字槽清零后调 reset(); 本类非多态, 用裸偏移.
physx::Gu::BV4Tree::BV4Tree()
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x04) = 0u;
  *reinterpret_cast<unsigned int*>((char*)this + 0x08) = 0u;
  *reinterpret_cast<unsigned int*>((char*)this + 0x0c) = 0u;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = 0u;
  reset();
}

// ---- BV4Tree @ 0x0153fd64 ----
// 落地: 原库只把 +0x38 单字节置 1, 其它槽不动; 本类非多态, 裸偏移即宿主偏移.
physx::Gu::BV4Tree::BV4Tree(physx::PxEMPTY)
{
  *reinterpret_cast<unsigned char*>((char*)this + 0x38) = 1u;
}


physx::Gu::BV4Tree::BV4Tree(physx::Gu::SourceMesh*, physx::PxBounds3 const&)
{
}

// ---- ~BV4Tree @ 0x0153fb84 ----
// 落地: 原库仅调用具名 release().
physx::Gu::BV4Tree::~BV4Tree()
{
  release();
}

// ---- exportExtraData @ 0x0153fd70 ----
// 原库: 节点数 (+0x14) 为 0 时入口直接返回; 否则先按 16 字节对齐, 再把 16 字节/节点
// 的一段 (+0x18 起的节点表) 写出. 与同文件的 importExtraData 对称.
void physx::Gu::BV4Tree::exportExtraData(physx::PxSerializationContext& context)
{
  int const nodes = *reinterpret_cast<int*>((char*)this + 0x14);
  if (nodes == 0)
  {
    return;
  }
  context.alignData(0x10u);
  context.writeData(reinterpret_cast<void const*>(*reinterpret_cast<unsigned int const*>((char*)this + 0x18)),
                    static_cast<unsigned int>(nodes) * 0x10u);
}

// ---- importExtraData @ 0x0153fdbc
// 节点数 (+0x14) 非 0 时, 从反序列化游标按 16 字节对齐切 16 字节/节点的一段, 基址落 +0x18.
void physx::Gu::BV4Tree::importExtraData(physx::PxDeserializationContext& context)
{
  if (*reinterpret_cast<int*>((char*)this + 0x14) == 0)
  {
    return;
  }
  unsigned int* const cursor = reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(&context) + 0x04);
  const unsigned int aligned = (*cursor + 0x0fu) & 0xfffffff0u;
  *cursor = aligned + static_cast<unsigned int>(*reinterpret_cast<int*>((char*)this + 0x14)) * 0x10u;
  *reinterpret_cast<unsigned int*>((char*)this + 0x18) = aligned;
}

undefined4 physx::Gu::BV4Tree::init(physx::Gu::SourceMesh*, physx::PxBounds3 const&)
{
  return (undefined4)0;
}

undefined4 physx::Gu::BV4Tree::load(physx::PxInputStream&, bool)
{
  return (undefined4)0;
}

// ---- refit @ 0x01540070 ----
void physx::Gu::BV4Tree::refit(float)
{
}

void physx::Gu::BV4Tree::release()
{
}

// ---- reset @ 0x0153fad4
// 原库清 +0x00, +0x14..+0x1c, +0x38/+0x39 两个字节, +0x20..+0x34 六个字槽; +0x04..+0x10 不动.
void physx::Gu::BV4Tree::reset()
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x14) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x18) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x1c) = 0;
  *reinterpret_cast<unsigned char*>((char*)this + 0x38) = 0;
  *reinterpret_cast<unsigned char*>((char*)this + 0x39) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x20) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x24) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x28) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x2c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x30) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x34) = 0;
}
