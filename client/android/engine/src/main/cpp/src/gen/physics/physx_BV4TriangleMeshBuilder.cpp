/* class: physx::BV4TriangleMeshBuilder */
#include "gen/physics/physx_BV4TriangleMeshBuilder.h"

#include "gen/physics/physx_Gu_BV4Tree.h"
#include "gen/physics/physx_Gu_SourceMesh.h"
#include "gen/physics/physx_Gu_TriangleMeshData.h"
#include "gen/physics/physx_TriangleMeshBuilder.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"

physx::BV4TriangleMeshBuilder::BV4TriangleMeshBuilder()
{
}

physx::BV4TriangleMeshBuilder::BV4TriangleMeshBuilder(physx::PxCookingParams const&)
{
}

// ---- ~BV4TriangleMeshBuilder @ 0x01196bb8
// 原库写 vptr (编译器生成), +0x4 子对象 vptr 重写, 再依次析构四个内嵌子对象.
// 按反编译体把四次变参桩展开为对应子对象的真实析构调用; 非多态子对象用裸偏移,
// 多态子对象用 thAt<> 补偿宿主虚表槽宽.
physx::BV4TriangleMeshBuilder::~BV4TriangleMeshBuilder()
{
  *thAt<0x4, uint32_t>(this) = 0u;
  reinterpret_cast<physx::Gu::BV4Tree*>(reinterpret_cast<unsigned char*>(this) + 0x20)->~BV4Tree();
  reinterpret_cast<physx::Gu::SourceMesh*>(reinterpret_cast<unsigned char*>(this) + 0x1a)->~SourceMesh();
  thAt<0x4, physx::Gu::TriangleMeshData>(this)->~TriangleMeshData();
  reinterpret_cast<physx::TriangleMeshBuilder*>(this)->~TriangleMeshBuilder();
}

// ---- getMidphaseID @ 0x0119454c ----
undefined4 physx::BV4TriangleMeshBuilder::getMidphaseID()
{
  return (undefined4)1;
}

void physx::BV4TriangleMeshBuilder::createMidPhaseStructure()
{
}

void physx::BV4TriangleMeshBuilder::saveMidPhaseStructure(physx::PxOutputStream&, bool)
{
}

// ---- onMeshIndexFormatChange @ 0x01194858 ----
// 原始 ARMv7 指令流: ldr r2,[r0,#0xc] 读宿主 4 字节指针槽 (ptrSlotGet), 内层按裸字节偏移访问,
// 避免依赖内层对象的具体类型; +0x08 的 bit2 决定 +0x48 的值写入宿主 +0x7c 还是 +0x78.
// 宿主为多态类, 成员偏移用 thAt<> 补偿虚表槽宽, 与 ~BV4TriangleMeshBuilder 同族.
void physx::BV4TriangleMeshBuilder::onMeshIndexFormatChange()
{
  unsigned char* const inner = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0xc, uint32_t>(this)));
  const uint32_t v48 = *reinterpret_cast<const uint32_t*>(inner + 0x48);
  const uint32_t v10 = *reinterpret_cast<const uint32_t*>(inner + 0x10);
  const bool narrow = (*reinterpret_cast<const unsigned char*>(inner + 8) & 2u) != 0u;
  *thAt<0x7c, uint32_t>(this) = narrow ? v48 : 0u;
  *thAt<0x78, uint32_t>(this) = narrow ? 0u : v48;
  *thAt<0x6c, uint32_t>(this) = v10;
}

static_assert(sizeof(physx::physx_BV4TriangleMeshBuilder_layout32) == 128, "sizeof mismatch for physx::BV4TriangleMeshBuilder");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0006_u8) == 6, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(physx::physx_BV4TriangleMeshBuilder_layout32, f007c_u32) == 124, "offset mismatch");
