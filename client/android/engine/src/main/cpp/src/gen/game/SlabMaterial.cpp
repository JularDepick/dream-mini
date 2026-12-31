/* class: SlabMaterial */
#include "gen/game/SlabMaterial.h"

SlabMaterial::SlabMaterial()
{
}

// ---- ~SlabMaterial @ 006e7604 ----
SlabMaterial::~SlabMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  CubeBlockMaterial::~CubeBlockMaterial();
  return;
}

void SlabMaterial::init(int)
{
  SolidBlockMaterial::init(0);
}

// ---- getClassName @ 0x006e755c ----
int SlabMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a705c 处的常量字符串.
  return (int)(intptr_t)"SlabMaterial";
}

int SlabMaterial::getGeomName()
{
  return (int)0;
}

// ---- isOpaqueCube @ 006e7568
undefined4 SlabMaterial::isOpaqueCube()
{
  return 0;
}

// ---- getRenderType @ 006e7598
undefined4 SlabMaterial::getRenderType()
{
  return 3;
}

bool SlabMaterial::hasSolidTopSurface(int p1)
{
  return (bool)(p1 != 0);
}

undefined4 SlabMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

undefined4 SlabMaterial::canAttachedToMecha(int, DirectionType face, int meta, int)
{
  if (face == (DirectionType)4) {
    return (undefined4)(meta != 1);
  }
  if (face == (DirectionType)5) {
    return (undefined4)(meta != 0);
  }
  return (undefined4)1;
}

void SlabMaterial::dropBlockAsItem(World *a1, WCoord const &a2, int a3, BLOCK_MINE_TYPE a4, float a5)
{
  /* 原库先无条件走一次基类掉落, 半砖(挖掘类型 > 1)再补一次. */
  BlockMaterial::dropBlockAsItem(a1, a2, a3, a4, a5);
  if (static_cast<int>(a4) > 1) {
    BlockMaterial::dropBlockAsItem(a1, a2, a3, a4, a5);
  }
  return;
}

undefined4 * SlabMaterial::getPhisicMeshBit(BaseSection*, WCoord const&)
{
  return 0;
}

// ---- getBlockHeight @ 006e75cc
undefined4 SlabMaterial::getBlockHeight(int arg1)
{
  uint32_t uVar1 = 0;
  if ((arg1 == 0))
  {
    uVar1 = 0x3f000000;
  }
  else
    if ((arg1 == 1))
    {
      uVar1 = 0xbf000000U;
    }
    else
    {
      uVar1 = 0x3f800000;
    }
  return uVar1;
}

// ---- newObject @ 006c4324 ----
int * SlabMaterial::newObject()
{
  // 原库按 0xc0 字节分配后调 CubeBlockMaterial::CubeBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new SlabMaterial();
}

static_assert(sizeof(SlabMaterial_layout32) == 16, "sizeof mismatch for SlabMaterial");
static_assert(offsetof(SlabMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SlabMaterial_layout32, f000c_u32) == 12, "offset mismatch");
