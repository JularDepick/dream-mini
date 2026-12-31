/* class: WallMaterial */
#include "gen/game/WallMaterial.h"

WallMaterial::WallMaterial()
{
}

// ---- ~WallMaterial @ 006f2dac ----
WallMaterial::~WallMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006f2d60 ----
int WallMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a73dc 处的常量字符串.
  return (int)(intptr_t)"WallMaterial";
}

int WallMaterial::getGeomName()
{
  return (int)0;
}

int WallMaterial::getBlockGeomID(int*, int*, BaseSection*, WCoord const&)
{
}

// ---- getProtoBlockGeomID @ 0x006f2d94 ----
int WallMaterial::getProtoBlockGeomID(int *arg1, int *arg2)
{
  arg1[0] = 0;
  arg2[0] = 2;
  arg1[1] = 1;
  arg2[1] = 0;
  arg1[2] = 1;
  arg2[2] = 1;
  return 3;
}

// ---- getCollideAddHeight @ 006f2d6c
undefined4 WallMaterial::getCollideAddHeight()
{
  return 0xa0;
}

int * WallMaterial::newObject()
{
  return 0;
}

static_assert(sizeof(WallMaterial_layout32) == 256, "sizeof mismatch for WallMaterial");
static_assert(offsetof(WallMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WallMaterial_layout32, f000c_u32) == 12, "offset mismatch");
