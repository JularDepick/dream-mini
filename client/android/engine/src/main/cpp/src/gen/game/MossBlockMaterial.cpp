/* class: MossBlockMaterial */
#include "gen/game/MossBlockMaterial.h"
#include "gen/game/RenderBlockMaterial.h"
#include "game/World.h"
MossBlockMaterial::MossBlockMaterial()
{
}

// ---- ~MossBlockMaterial @ 006cf38c ----
MossBlockMaterial::~MossBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  FlatPieceMaterial::~FlatPieceMaterial();
  return;
}

// ---- getClassName @ 0x006cf350
int MossBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"MossBlockMaterial";
}

undefined4 MossBlockMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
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

undefined4 MossBlockMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

void MossBlockMaterial::onNotify(World* world, WCoord const& pos, int)
{
  if (world->onServer() == 0) {
    return;
  }
  if (canStay(world, pos) != 0) {
    return;
  }
  dropBlockAsItem(world, pos, 0, static_cast<BLOCK_MINE_TYPE>(1), 1.0f);
  world->setBlockAir(reinterpret_cast<uintptr_t>(&pos), 3);
}

bool MossBlockMaterial::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 MossBlockMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- isDoubleSide @ 006cf35c
undefined4 MossBlockMaterial::isDoubleSide()
{
  return 1;
}

// ---- isFarHide @ 006cf360
undefined4 MossBlockMaterial::isFarHide()
{
  return 1;
}

undefined4 MossBlockMaterial::canPlacedOn(int)
{
  return (undefined4)0;
}

undefined4 MossBlockMaterial::canStay(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c4694 ----
int * MossBlockMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 FlatPieceMaterial::FlatPieceMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new MossBlockMaterial();
}

static_assert(sizeof(MossBlockMaterial_layout32) == 168, "sizeof mismatch for MossBlockMaterial");
static_assert(offsetof(MossBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MossBlockMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
