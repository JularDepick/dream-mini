/* class: BasicBlockMaterial */
#include "gen/game/BasicBlockMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"

// ---- BasicBlockMaterial @ 00d93954 ----
BasicBlockMaterial::BasicBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  (*thAt<0xc0, uint32_t>(this)) = 0;
  (*thAt<0xc8, uint32_t>(this)) = 0;
  (*thAt<0xcc, uint32_t>(this)) = 0;
  (*thAt<0xd0, uint32_t>(this)) = (uint32_t)(uintptr_t)thAt<0xc8, void>(this);
  (*thAt<0xd4, uint32_t>(this)) = (uint32_t)(uintptr_t)thAt<0xc8, void>(this);
  (*thAt<0xd8, uint32_t>(this)) = 0;
  (*thAt<0xdc, uint32_t>(this)) = 0;
  return;
}

BasicBlockMaterial::~BasicBlockMaterial()
{
}

// ---- init @ 0x00d93c48
// 先调 SolidBlockMaterial::init; 无渲染物化开关置位时跳过; 否则取定义名(+0xb0)与所属 GameMod(+0x1c4),
// 以 getTextureType() 为第三参、getDrawType() 为绘制类型建一份渲染材质存入 +0xc0, 再依次写入 6 个面槽,
// 最后按定义名加载一份纹理存入 +0xdc.
void BasicBlockMaterial::init(int arg1)
{
  SolidBlockMaterial::init(arg1);
  if (BlockMaterial::m_LoadOnlyLogic != 0)
  {
    return;
  }
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const gameMod = reinterpret_cast<GameMod *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  char const *const name = reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb0))));
  int const texType = getTextureType();
  undefined4 const drawType = getDrawType();
  uint32_t const mtl = static_cast<uint32_t>(mgr->createRenderMaterial(
      name, gameMod, texType, static_cast<BlockDrawType>(drawType), 0, 0));
  f00c0_u32 = mtl;
  for (int d = 0; d < 6; d++)
  {
    setFaceMtl(static_cast<DirectionType>(d), reinterpret_cast<RenderBlockMaterial *>(mtl));
  }
  f00dc_u32 = static_cast<uint32_t>(
      reinterpret_cast<RenderBlockMaterial *>(const_cast<char *>(name))->loadBlockTexture(name, gameMod, 1, "", 1));
}

// ---- getClassName @ 0x006cfa50
int BasicBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"BasicBlockMaterial";
}

void BasicBlockMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
}

undefined4 BasicBlockMaterial::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

// ---- getDrawType @ 0x00d93910 ----
// 原库经自身虚槽 +0x100 取标志, 非 0 得 9, 0 得 0.
undefined4 BasicBlockMaterial::getDrawType()
{
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  int32_t const flag = (*(int32_t (**)(uintptr_t))(*(uintptr_t *)self + thVSlot<0x100>()))(self);
  return static_cast<undefined4>(-(flag != 0) & 9);
}

uint BasicBlockMaterial::getFaceMtl(BiomeDef const*, DirectionType, int, BlockVector&)
{
  return (uint)0;
}

// ---- getTextureType @ 00d9390c
undefined4 BasicBlockMaterial::getTextureType()
{
  return 1;
}

undefined4 BasicBlockMaterial::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BasicBlockMaterial_layout32) == 312, "sizeof mismatch for BasicBlockMaterial");
static_assert(offsetof(BasicBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, _pad_0031) == 49, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, _pad_0032) == 50, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, _pad_00c4) == 196, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, _pad_00e0) == 224, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, _pad_0100) == 256, "offset mismatch");
static_assert(offsetof(BasicBlockMaterial_layout32, _pad_0134) == 308, "offset mismatch");
