/* class: SolidBlockMaterial */
#include "gen/game/SolidBlockMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"

// ---- SolidBlockMaterial @ 006c20dc ----
SolidBlockMaterial::SolidBlockMaterial()
{
  // 原库 BlockMaterial::BlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a4_u32 清零.
  f00a4_u32 = 0;
}

SolidBlockMaterial::~SolidBlockMaterial()
{
}

void SolidBlockMaterial::init(int arg1)
{
  /* 0x006c1964: 基类 init 后, 若 isUseCustomModel() 非零则以定义名(+0xb0)与 GameMod(+0x1c4)
     创建渲染材质 (类型 1, 绘制类型 9) 存入 +0xa4. */
  BlockMaterial::init(arg1);
  if (isUseCustomModel() != 0) {
    uint32_t const def = *thAt<0xc, uint32_t>(this);
    BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
    char const *const name = reinterpret_cast<char const *>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb0))));
    GameMod *const gameMod = reinterpret_cast<GameMod *>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
    *thAt<0xa4, uint32_t>(this) = static_cast<uint32_t>(
        mgr->createRenderMaterial(name, gameMod, 1, static_cast<BlockDrawType>(9), 0, 0));
  }
}

int SolidBlockMaterial::getGeomName()
{
  return (int)0;
}

void SolidBlockMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

undefined4 SolidBlockMaterial::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void SolidBlockMaterial::createCollideData(CollisionDetect* arg0, World* arg1, WCoord const& arg2)
{
  BlockMaterial::createCollideData(arg0, arg1, arg2);
}

// ---- isOpaqueCube @ 006c0a98
undefined4 SolidBlockMaterial::isOpaqueCube()
{
  return 1;
}

// ---- getRenderType @ 006c08e4
undefined4 SolidBlockMaterial::getRenderType()
{
  /* 原库走自身虚槽 +0x100 (SolidBlockMaterial 虚表第 64 槽, 槽位未定名),
     返回值非 0 时渲染类型为 3, 为 0 时为 1. */
  uintptr_t const self = (uintptr_t)this;
  int32_t const flag = (*(int32_t (**)(uintptr_t))(*(uintptr_t *)self + thVSlot<0x100>()))(self);
  return (undefined4)(flag != 0 ? 3 : 1);
}


// ---- canBlocksMovement @ 006c0900
uint SolidBlockMaterial::canBlocksMovement(World* arg1, WCoord const& arg2)
{
  return 1;
}

undefined4 SolidBlockMaterial::canAttachedToMecha(int, DirectionType, int, int)
{

  /* 原库读 this+8 的方块号与 199 比较. */
  return 199 < *(int *)((char *)this + 8);
}


undefined4 SolidBlockMaterial::coverNeighbor(int, SolidBlockMaterial*, int, DirectionType)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x006c0aa4
int SolidBlockMaterial::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  *arg1 = 0;
  *arg2 = (*puVar1 & 0x3fff) >> 0xc;
  return 1;
}

// ---- getProtoBlockGeomID ----
int SolidBlockMaterial::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

// ---- getBlockHeight @ 006c0a9c
undefined4 SolidBlockMaterial::getBlockHeight(int arg1)
{
  return 0x3f800000;
}

// ---- isFullHeight @ 006c0904
undefined4 SolidBlockMaterial::isFullHeight()
{
  return 0;
}

static_assert(sizeof(SolidBlockMaterial_layout32) == 320, "sizeof mismatch for SolidBlockMaterial");
static_assert(offsetof(SolidBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SolidBlockMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SolidBlockMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SolidBlockMaterial_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(SolidBlockMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
