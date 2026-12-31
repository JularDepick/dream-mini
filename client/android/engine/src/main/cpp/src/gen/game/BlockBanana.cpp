/* class: BlockBanana */
#include "gen/game/BlockBanana.h"

BlockBanana::BlockBanana()
{
}

// ---- ~BlockBanana @ 00d92c90 ----
BlockBanana::~BlockBanana()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d92afc
int BlockBanana::getClassName() const
{
  return (int)(uintptr_t)"BlockBanana";
}

int BlockBanana::getGeomName()
{
  return (int)0;
}

undefined4 BlockBanana::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

void BlockBanana::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

bool BlockBanana::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

// ---- newObject @ 006c3bd0 ----
int * BlockBanana::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 宿主类布局比原库宽, 走本类 new 表达式让分配尺寸跟随宿主布局.
  return (int *)new BlockBanana();
}

static_assert(sizeof(BlockBanana_layout32) == 16, "sizeof mismatch for BlockBanana");
static_assert(offsetof(BlockBanana_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockBanana_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockBanana_layout32, _pad_0004) == 4, "offset mismatch");
