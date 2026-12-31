/* class: FlatPieceMaterial */
#include "gen/game/FlatPieceMaterial.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"

// ---- FlatPieceMaterial @ 00dabbac ----
FlatPieceMaterial::FlatPieceMaterial()
{
  // 原库 BlockMaterial::BlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00a4_u32 = 0;
}

FlatPieceMaterial::~FlatPieceMaterial()
{
}

void FlatPieceMaterial::init(int arg1)
{
  /* 0x00dabbcc: 基类 init 后, 若 m_LoadOnlyLogic 未置位则以定义名(+0xb0)与 GameMod(+0x1c4)
     创建渲染材质 (类型 1, 绘制类型 1) 存入 +0xa4. */
  BlockMaterial::init(arg1);
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  uint32_t const def = *thAt<0xc, uint32_t>(this);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  char const *const name = reinterpret_cast<char const *>(
      static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb0))));
  GameMod *const gameMod = reinterpret_cast<GameMod *>(
      static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  *thAt<0xa4, uint32_t>(this) = static_cast<uint32_t>(
      mgr->createRenderMaterial(name, gameMod, 1, static_cast<BlockDrawType>(1), 0, 0));
}

// ---- getGeomName @ 0x00dab73c
int FlatPieceMaterial::getGeomName()
{
  return (int)(uintptr_t)"flatpiece";
}

void FlatPieceMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

undefined4 FlatPieceMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  RenderBlockMaterial *const rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00a4_u32);

  *reinterpret_cast<uint32_t *>(desc) = 1;
  desc[4] = 0;
  if (rm->f0024_u32 == 0) {
    rm->gainResource(2);
  }
  return (undefined4)rm->f0024_u32;
}

void FlatPieceMaterial::createCollideData(CollisionDetect* arg0, World* arg1, WCoord const& arg2)
{
  BlockMaterial::createCollideData(arg0, arg1, arg2);
}



// ---- canAttachedToMecha @ 0x00dab748 ----
undefined4 FlatPieceMaterial::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  return arg1 == arg2;
}

// ---- getPlacedFace @ 006cf338
uint FlatPieceMaterial::getPlacedFace(int arg1)
{
  return (arg1 & 7);
}

// ---- getRenderColor @ 0x006cf340
unsigned int FlatPieceMaterial::getRenderColor()
{
  // 原库 sret 4 字节: R=0xff G=0xff B=0xff A=0xff, 小端打包.
  return 0xffffffffu;
}

// ---- isDoubleSide @ 006d26b4
undefined4 FlatPieceMaterial::isDoubleSide()
{
  return 0;
}

// ---- isFarHide @ 006d26b8
undefined4 FlatPieceMaterial::isFarHide()
{
  return 0;
}

// ---- getPieceDir @ 006cf34c
undefined4 FlatPieceMaterial::getPieceDir(int arg1)
{
  return 2;
}

static_assert(sizeof(FlatPieceMaterial_layout32) == 324, "sizeof mismatch for FlatPieceMaterial");
static_assert(offsetof(FlatPieceMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FlatPieceMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(FlatPieceMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(FlatPieceMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FlatPieceMaterial_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(FlatPieceMaterial_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(FlatPieceMaterial_layout32, _pad_0134) == 308, "offset mismatch");
static_assert(offsetof(FlatPieceMaterial_layout32, _pad_0138) == 312, "offset mismatch");
static_assert(offsetof(FlatPieceMaterial_layout32, _pad_0140) == 320, "offset mismatch");
