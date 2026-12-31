/* class: CarpetMaterial */
#include "gen/game/CarpetMaterial.h"

CarpetMaterial::CarpetMaterial()
{
}

// ---- ~CarpetMaterial @ 00d9a03c ----
CarpetMaterial::~CarpetMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d99fc8
int CarpetMaterial::getClassName() const
{
  return (int)(uintptr_t)"CarpetMaterial";
}

// ---- isOpaqueCube @ 00d99fec
undefined4 CarpetMaterial::isOpaqueCube()
{
  return 0;
}

// ---- getRenderType @ 00d99fd4
undefined4 CarpetMaterial::getRenderType()
{
  return 3;
}


bool CarpetMaterial::hasSolidTopSurface(int)
{
  return (bool)0;
}

// ---- canBlocksMovement @ 00d99fd8
uint CarpetMaterial::canBlocksMovement(World* arg1, WCoord const& arg2)
{
  return 0;
}

void CarpetMaterial::onNotify(World*, WCoord const&, int)
{
}

uint CarpetMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}



// ---- canAttachedToMecha @ 0x00d99fdc ----
undefined4 CarpetMaterial::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  return arg2 == 4;
}

// ---- getBlockHeight @ 00d99fe4
undefined4 CarpetMaterial::getBlockHeight(int arg1)
{
  return 0x3d800000;
}

int * CarpetMaterial::newObject()
{
  return 0;
}

static_assert(sizeof(CarpetMaterial_layout32) == 4, "sizeof mismatch for CarpetMaterial");
static_assert(offsetof(CarpetMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
