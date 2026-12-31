/* class: GrayHerbMaterial */
#include "gen/game/GrayHerbMaterial.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/RenderBlockMaterial.h"

// ---- GrayHerbMaterial @ 00db90a0 ----
GrayHerbMaterial::GrayHerbMaterial()
{
  // 原库 BlockMaterial::BlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00a4_u32 = 0;
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
}

GrayHerbMaterial::~GrayHerbMaterial()
{
}

void GrayHerbMaterial::init(int _a0)
{
  BlockMaterial::init(_a0);
}

// ---- getClassName @ 0x00db8688
int GrayHerbMaterial::getClassName() const
{
  return (int)(uintptr_t)"GrayHerbMaterial";
}

// ---- getGeomName @ 0x00db8800
int GrayHerbMaterial::getGeomName()
{
  return (int)(uintptr_t)"hurbs";
}

void GrayHerbMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

undefined4 GrayHerbMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  uint32_t const blockWord = (uint32_t)(*(uint16_t *)(uintptr_t)a1);
  RenderBlockMaterial *rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00b0_u32);
  int32_t iVar1;

  *reinterpret_cast<uint32_t *>(desc) = 1;
  desc[4] = 1;
  if ((blockWord >> 12) == 0 || rm == 0) {
    rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00ac_u32);
    iVar1 = (int32_t)rm->f0024_u32;
  }
  else {
    iVar1 = (int32_t)rm->f0024_u32;
  }
  if (iVar1 == 0) {
    rm->gainResource(2);
    iVar1 = (int32_t)rm->f0024_u32;
  }
  return (undefined4)iVar1;
}

// ---- createCollideData @ 0x00db887c
void GrayHerbMaterial::createCollideData(CollisionDetect* a1, World*, WCoord const& a3)
{
unsigned char _lcl[0x440];
  *(uint32_t *)(_lcl + 0x3E4) = ((0x64 * *(uint32_t *)(uintptr_t)(const void *)&a3) + 0x10);
  *(uint32_t *)(_lcl + 0x3EC) = ((0x64 * *(uint32_t *)((uintptr_t)(const void *)&a3 + 0x8)) + 0x10);
  *(uint32_t *)(_lcl + 0x3E8) = (0x64 * *(uint32_t *)((uintptr_t)(const void *)&a3 + 0x4));
  *(uint32_t *)(_lcl + 0x3F0) = ((0x64 * *(uint32_t *)(uintptr_t)(const void *)&a3) + 0x54);
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 0xC)) + 0x4) = ((0x64 * *(uint32_t *)((uintptr_t)(const void *)&a3 + 0x4)) + 0x44);
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 0xC)) + 0x8) = ((0x64 * *(uint32_t *)((uintptr_t)(const void *)&a3 + 0x8)) + 0x54);
  ((CollisionDetect *)(uintptr_t)(const void *)&a1)->addObstacle(*(WCoord const *)(uintptr_t)((_lcl + 0x400)), *(WCoord const *)(uintptr_t)(((_lcl + 0x400) + 0xC)));
  return;
}

// ---- newObject @ 0x006c5580 ----
undefined4 GrayHerbMaterial::newObject()
{
  // 原库按固定尺寸 operator new 后调本类构造并写回虚表; 由 new 表达式统一完成.
  return (undefined4)(uintptr_t)new GrayHerbMaterial();
}

static_assert(sizeof(GrayHerbMaterial_layout32) == 180, "sizeof mismatch for GrayHerbMaterial");
static_assert(offsetof(GrayHerbMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GrayHerbMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GrayHerbMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(GrayHerbMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(GrayHerbMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(GrayHerbMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(GrayHerbMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(GrayHerbMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(GrayHerbMaterial_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(GrayHerbMaterial_layout32, _pad_0018) == 24, "offset mismatch");
