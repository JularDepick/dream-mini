/* class: LadderMaterial */
#include "gen/game/LadderMaterial.h"

LadderMaterial::LadderMaterial()
{
}

// ---- ~LadderMaterial @ 00dc58e8 ----
LadderMaterial::~LadderMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dc57c8
int LadderMaterial::getClassName() const
{
  return (int)(uintptr_t)"LadderMaterial";
}

undefined4 LadderMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

void LadderMaterial::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

uint LadderMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 LadderMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- newObject @ 006c2ed0 ----
int * LadderMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new LadderMaterial();
}

static_assert(sizeof(LadderMaterial_layout32) == 4, "sizeof mismatch for LadderMaterial");
static_assert(offsetof(LadderMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
