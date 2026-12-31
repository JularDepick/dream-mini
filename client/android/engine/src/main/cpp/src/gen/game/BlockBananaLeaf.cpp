/* class: BlockBananaLeaf */
#include "gen/game/BlockBananaLeaf.h"
#include "gen/game/BaseSection.h"

BlockBananaLeaf::BlockBananaLeaf()
{
}

// ---- ~BlockBananaLeaf @ 00d92c54 ----
BlockBananaLeaf::~BlockBananaLeaf()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d92b34
int BlockBananaLeaf::getClassName() const
{
  return (int)(uintptr_t)"BlockBananaLeaf";
}

int BlockBananaLeaf::getGeomName()
{
  return (int)0;
}

undefined4 BlockBananaLeaf::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

undefined4 BlockBananaLeaf::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockBananaLeaf::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

// ---- canPutOntoFace @ 00d92dec ----
bool BlockBananaLeaf::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  // 原库在面号 4/5 之外转调未定名 func_0x00d92d98(...), 该符号不在类/全局表里,
  // 且头文件声明返回 void 与原库返回 undefined4 不符, 按口径整处跳过.
  return (bool)0;
}

// ---- getBlockGeomID @ 0x00d92e60
int BlockBananaLeaf::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{

  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = (uint32_t)((int32_t)(uint32_t)uVar1 >> 0xc) >> 3;
  *arg2 = (int32_t)(uint32_t)uVar1 >> 0xc & 3;
  return 1;
}

// ---- newObject @ 006c3bfc ----
int * BlockBananaLeaf::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 宿主类布局比原库宽, 走本类 new 表达式让分配尺寸跟随宿主布局.
  return (int *)new BlockBananaLeaf();
}

static_assert(sizeof(BlockBananaLeaf_layout32) == 16, "sizeof mismatch for BlockBananaLeaf");
static_assert(offsetof(BlockBananaLeaf_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockBananaLeaf_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockBananaLeaf_layout32, _pad_0004) == 4, "offset mismatch");
