/* class: physx::Gu::PersistentContactManifold */
#include "gen/physics/physx_Gu_PersistentContactManifold.h"
#include "gen/physics/physx_fpu.h"
#include "gen/physics/physx_ptr_slot.h"
#include <cfloat>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Gu::PersistentContactManifold::PersistentContactManifold()
{
}

// ---- PersistentContactManifold(contacts, inside) @ 0x012fcebc ----
// 原始 ARMv7 指令流给出逐字节偏移; Ghidra 的 undefined4* 打印缩放不成立.
// contacts 落 +0x4c 的 4 字节指针槽 (ptrSlotSet); 其余为裸字节/字数值写,
// 浮点常量按位用 physx_fpu 复现 (FLT_MAX=0x7f7fffff, 1.0f=0x3f800000).
physx::Gu::PersistentContactManifold::PersistentContactManifold(physx::Gu::PersistentContact* contacts, unsigned char inside)
{
  unsigned char* const base = reinterpret_cast<unsigned char*>(this);
  *reinterpret_cast<unsigned char*>(base + 0x41) = inside;
  physx_rt::ptrSlotSet(*reinterpret_cast<uint32_t*>(base + 0x4c), contacts);
  *reinterpret_cast<unsigned char*>(base + 0x40) = 0u;
  *reinterpret_cast<unsigned char*>(base + 0x42) = 0u;
  const uint32_t fltMax = physx_fpu::fromFloat(FLT_MAX);
  const uint32_t one = physx_fpu::fromFloat(1.0f);
  *reinterpret_cast<uint32_t*>(base + 0x10) = fltMax;
  *reinterpret_cast<uint32_t*>(base + 0x14) = fltMax;
  *reinterpret_cast<uint32_t*>(base + 0x18) = fltMax;
  *reinterpret_cast<uint32_t*>(base + 0x1c) = 0u;
  *reinterpret_cast<uint32_t*>(base + 0x00) = 0u;
  *reinterpret_cast<uint32_t*>(base + 0x04) = 0u;
  *reinterpret_cast<uint32_t*>(base + 0x08) = 0u;
  *reinterpret_cast<uint32_t*>(base + 0x20) = 0u;
  *reinterpret_cast<uint32_t*>(base + 0x24) = 0u;
  *reinterpret_cast<uint32_t*>(base + 0x28) = 0u;
  *reinterpret_cast<uint32_t*>(base + 0x30) = 0u;
  *reinterpret_cast<uint32_t*>(base + 0x34) = 0u;
  *reinterpret_cast<uint32_t*>(base + 0x38) = 0u;
  *reinterpret_cast<uint32_t*>(base + 0x0c) = one;
  *reinterpret_cast<uint32_t*>(base + 0x2c) = one;
  *reinterpret_cast<uint32_t*>(base + 0x3c) = one;
}

void physx::Gu::PersistentContactManifold::addBatchManifoldContacts(physx::Gu::PersistentContact const*, unsigned int, float)
{
}

void physx::Gu::PersistentContactManifold::addBatchManifoldContacts2(physx::Gu::PersistentContact const*, unsigned int)
{
}

void physx::Gu::PersistentContactManifold::addBatchManifoldContactsCluster(physx::Gu::PersistentContact const*, unsigned int)
{
}

void physx::Gu::PersistentContactManifold::addManifoldContactsToContactBuffer(physx::Gu::ContactBuffer& p1, physx::shdfnd::aos::Vec3V const& p2, physx::shdfnd::aos::PsMatTransformV const& p3)
{
}

void physx::Gu::PersistentContactManifold::addManifoldContactsToContactBuffer(physx::Gu::ContactBuffer& p1, physx::shdfnd::aos::Vec3V const& p2, physx::shdfnd::aos::PsTransformV const& p3, physx::shdfnd::aos::FloatV const& p4)
{
}

void physx::Gu::PersistentContactManifold::addManifoldContactsToContactBuffer(physx::Gu::ContactBuffer& p1, physx::shdfnd::aos::Vec3V const& p2, physx::shdfnd::aos::Vec3V const& p3, physx::shdfnd::aos::PsTransformV const& p4, physx::shdfnd::aos::FloatV const& p5, physx::shdfnd::aos::FloatV const& p6)
{
}

void physx::Gu::PersistentContactManifold::addManifoldPoint(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec4V const&, physx::shdfnd::aos::FloatV const&)
{
}

void physx::Gu::PersistentContactManifold::addManifoldPoint2(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec4V const&, physx::shdfnd::aos::FloatV const&)
{
}

void physx::Gu::PersistentContactManifold::drawLine(physx::Cm::RenderOutput&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, unsigned int)
{
}

void physx::Gu::PersistentContactManifold::drawManifold(physx::Cm::RenderOutput&, physx::shdfnd::aos::PsTransformV const&, physx::shdfnd::aos::PsTransformV const&)
{
}

void physx::Gu::PersistentContactManifold::drawManifold(physx::Cm::RenderOutput&, physx::shdfnd::aos::PsTransformV const&, physx::shdfnd::aos::PsTransformV const&, physx::shdfnd::aos::FloatV const&)
{
}

void physx::Gu::PersistentContactManifold::drawManifold(physx::Gu::PersistentContact const&, physx::Cm::RenderOutput&, physx::shdfnd::aos::PsTransformV const&, physx::shdfnd::aos::PsTransformV const&)
{
}

void physx::Gu::PersistentContactManifold::drawPoint(physx::Cm::RenderOutput&, physx::shdfnd::aos::Vec3V const&, float, unsigned int)
{
}

void physx::Gu::PersistentContactManifold::drawPolygon(physx::Cm::RenderOutput&, physx::shdfnd::aos::PsMatTransformV const&, physx::shdfnd::aos::Vec3V*, unsigned int, unsigned int)
{
}

void physx::Gu::PersistentContactManifold::drawPolygon(physx::Cm::RenderOutput&, physx::shdfnd::aos::PsTransformV const&, physx::shdfnd::aos::Vec3V*, unsigned int, unsigned int)
{
}

void physx::Gu::PersistentContactManifold::drawTriangle(physx::Cm::RenderOutput&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, unsigned int)
{
}

// ---- recordWarmStart @ 0x015d0eac ----
// 原库: 先取 +0x42 的触点个数写回出参, 个数为 0 时不拷; 否则按 8 位下标把 +0x43.. 与 +0x47.. 两段
// 逐字节抄到两个输出缓冲, 下标以 0xff 回绕; 本类非多态, 裸偏移即宿主偏移.
void physx::Gu::PersistentContactManifold::recordWarmStart(unsigned char* indices, unsigned char* localPoints, unsigned char& count)
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  count = *reinterpret_cast<unsigned char*>(base + 0x42);
  if (count == 0u)
  {
    return;
  }
  const unsigned char* srcIndices = base + 0x43;
  const unsigned char* srcPoints = base + 0x47;
  unsigned int i = 0u;
  do
  {
    indices[i] = srcIndices[i];
    localPoints[i] = srcPoints[i];
    i = (i + 1u) & 0xffu;
  } while (i < static_cast<unsigned int>(*reinterpret_cast<unsigned char*>(base + 0x42)));
}

void physx::Gu::PersistentContactManifold::reduceBatchContacts(physx::Gu::PersistentContact const*, unsigned int, float)
{
}

void physx::Gu::PersistentContactManifold::reduceBatchContacts2(physx::Gu::PersistentContact const*, unsigned int)
{
}

void physx::Gu::PersistentContactManifold::reduceBatchContactsCluster(physx::Gu::PersistentContact const*, unsigned int)
{
}

void physx::Gu::PersistentContactManifold::reduceContactSegment(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec4V const&)
{
}

void physx::Gu::PersistentContactManifold::reduceContactsForPCM(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec4V const&)
{
}

int physx::Gu::PersistentContactManifold::replaceManifoldPoint(physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec3V const&, physx::shdfnd::aos::Vec4V const&, physx::shdfnd::aos::FloatV const&)
{
  return 0;
}

// ---- setWarmStart @ 0x015d0ef4 ----
// 原库: +0x42 记触点个数, 随后按个数逐字节把两个输入缓冲写进 +0x43.. 与 +0x47..;
// 每个触点一段 if 保护, 与原始展开的 4 级判断一致.
void physx::Gu::PersistentContactManifold::setWarmStart(unsigned char const* indices, unsigned char const* localPoints, unsigned char count)
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  *reinterpret_cast<unsigned char*>(base + 0x42) = count;
  if (count == 0u)
  {
    return;
  }
  *reinterpret_cast<unsigned char*>(base + 0x43) = indices[0];
  *reinterpret_cast<unsigned char*>(base + 0x47) = localPoints[0];
  if (count < 2u)
  {
    return;
  }
  *reinterpret_cast<unsigned char*>(base + 0x44) = indices[1];
  *reinterpret_cast<unsigned char*>(base + 0x48) = localPoints[1];
  if (count == 2u)
  {
    return;
  }
  *reinterpret_cast<unsigned char*>(base + 0x45) = indices[2];
  *reinterpret_cast<unsigned char*>(base + 0x49) = localPoints[2];
  if (count == 3u)
  {
    return;
  }
  *reinterpret_cast<unsigned char*>(base + 0x46) = indices[3];
  *reinterpret_cast<unsigned char*>(base + 0x4a) = localPoints[3];
}
