/* class: BookshelfMaterial */
#include "gen/game/BookshelfMaterial.h"

BookshelfMaterial::BookshelfMaterial()
{
}

// ---- ~BookshelfMaterial @ 00d97a74 ----
BookshelfMaterial::~BookshelfMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  CubeBlockMaterial::~CubeBlockMaterial();
  return;
}

void BookshelfMaterial::init(int p1)
{
  SolidBlockMaterial::init(p1);
}

// ---- getClassName @ 0x00d97a0c
int BookshelfMaterial::getClassName() const
{
  return (int)(uintptr_t)"BookshelfMaterial";
}

undefined4 BookshelfMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

uint BookshelfMaterial::getFaceMtl(BiomeDef const*, DirectionType, int, BlockVector&)
{
  return (uint)0;
}

// ---- newObject @ 006c4350 ----
int * BookshelfMaterial::newObject()
{
  // 原库按 0xc0 字节分配后调 CubeBlockMaterial::CubeBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BookshelfMaterial();
}

static_assert(sizeof(BookshelfMaterial_layout32) == 4, "sizeof mismatch for BookshelfMaterial");
static_assert(offsetof(BookshelfMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
