/* class: BlockArbor */
#include "gen/game/BlockArbor.h"
#include "gen/game/BaseSection.h"

BlockArbor::BlockArbor()
{
}

// ---- ~BlockArbor @ 00d91c9c ----
BlockArbor::~BlockArbor()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d91b64
int BlockArbor::getClassName() const
{
  return (int)(uintptr_t)"BlockArbor";
}

int BlockArbor::getGeomName()
{
  return (int)0;
}

undefined4 BlockArbor::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

void BlockArbor::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

bool BlockArbor::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

// ---- getBlockGeomID @ 0x00d92114
int BlockArbor::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{

  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = (uint32_t)((int32_t)(uint32_t)uVar1 >> 0xc) >> 3;
  *arg2 = (int32_t)(uint32_t)uVar1 >> 0xc & 3;
  return 1;
}

// ---- newObject @ 006c3c5c ----
int * BlockArbor::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 宿主类布局比原库宽, 走本类 new 表达式让分配尺寸跟随宿主布局.
  return (int *)new BlockArbor();
}

static_assert(sizeof(BlockArbor_layout32) == 16, "sizeof mismatch for BlockArbor");
static_assert(offsetof(BlockArbor_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockArbor_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockArbor_layout32, _pad_0004) == 4, "offset mismatch");
