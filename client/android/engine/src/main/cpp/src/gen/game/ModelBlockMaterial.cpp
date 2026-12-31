/* class: ModelBlockMaterial */
#include "gen/game/ModelBlockMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "gen/game/RenderBlockMaterial.h"

// ---- ModelBlockMaterial @ 006c2210 ----
ModelBlockMaterial::ModelBlockMaterial()
{
  // 原库 BlockMaterial::BlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a4_u32 (原库 +0xa4) 清零.
  f00a4_u32 = 0;
}

ModelBlockMaterial::~ModelBlockMaterial()
{
}

void ModelBlockMaterial::init(int p1)
{
  BlockMaterial::init(p1);
}

// ---- getClassName @ 0x006c0908
int ModelBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"ModelBlockMaterial";
}

// ---- getGeomName @ 006c0b60
int ModelBlockMaterial::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

undefined4 ModelBlockMaterial::getDefaultGeomName()
{
  return (undefined4)0;
}

void ModelBlockMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

undefined4 ModelBlockMaterial::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

undefined4 ModelBlockMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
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

void ModelBlockMaterial::createCollideData(CollisionDetect* arg0, World* arg1, WCoord const& arg2)
{
  BlockMaterial::createCollideData(arg0, arg1, arg2);
}

void ModelBlockMaterial::createPickData(CollisionDetect* p1, World* p2, WCoord const& p3)
{
  /* 原库体: 未建模的全局守卫字节先置 0, 经虚槽 vt[14] +0x38 派发 createCollideData, 返回后置 1. */
  uintptr_t const vt = *(uint32_t *)((char *)(const void *)this);
  ((void (*)(uintptr_t, CollisionDetect *, World *, WCoord const &))(*(uint32_t *)(vt + 0x38)))((uintptr_t)this, p1, p2, p3);
  return;
}

// ---- isOpaqueCube @ 006c0b58
undefined4 ModelBlockMaterial::isOpaqueCube()
{
  return 0;
}

bool ModelBlockMaterial::hasSolidTopSurface(int)
{
  return (bool)0;
}

// ---- canAttachedToMecha @ 006bf9e4 ----
undefined4 ModelBlockMaterial::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  // 普通方块材质恒允许装到机甲上.
  return 1;
}

undefined4 ModelBlockMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

undefined4 ModelBlockMaterial::getDrawType()
{
  return (undefined4)0;
}

// ---- getBaseTexName @ 0x006c0b00 ----
void ModelBlockMaterial::getBaseTexName(char* a1, BlockDef const* a2, int& a3)
{
  *(uint32_t *)(uintptr_t)(a3) = 1;
}

// ---- baseTexNeed4BitAlpha @ 006bf9e8
undefined4 ModelBlockMaterial::baseTexNeed4BitAlpha()
{
  return 0;
}

// ---- getMipmapMethod @ 006bf9ec
undefined4 ModelBlockMaterial::getMipmapMethod()
{
  return 0;
}

// ---- getBlockGeomID @ 0x006c0b0c
int ModelBlockMaterial::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  *arg1 = 0;
  *arg2 = (*puVar1 & 0x3fff) >> 0xc;
  return 1;
}

// ---- getProtoBlockGeomID @ 006c0b30 ----
int ModelBlockMaterial::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

// ---- getCollideAddHeight @ 006bf9f0
undefined4 ModelBlockMaterial::getCollideAddHeight()
{
  return 0;
}

// ---- getGeomMtl @ 006bf9f4
undefined4 ModelBlockMaterial::getGeomMtl(BaseSection* arg1, WCoord const& arg2)
{
  return (*(unsigned int *)((char *)thAt<0xa4>(this)));
}

undefined4 ModelBlockMaterial::newObject()
{
  return (undefined4)0;
}

void ModelBlockMaterial_subvt1::_vt0()
{
  return;
}

void ModelBlockMaterial_subvt1::_vt1()
{
  return;
}

void ModelBlockMaterial_subvt1::_vt2()
{
  return;
}

void ModelBlockMaterial_subvt1::_vt3()
{
  return;
}

void ModelBlockMaterial_subvt1::_vt4()
{
  return;
}

void ModelBlockMaterial_subvt2::_vt0()
{
  return;
}

static_assert(sizeof(ModelBlockMaterial_layout32) == 332, "sizeof mismatch for ModelBlockMaterial");
static_assert(offsetof(ModelBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ModelBlockMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ModelBlockMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ModelBlockMaterial_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ModelBlockMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
