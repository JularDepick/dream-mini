/* class: StarMushroomMaterial */
#include "gen/game/StarMushroomMaterial.h"

StarMushroomMaterial::StarMushroomMaterial()
{
}

// ---- ~StarMushroomMaterial @ 006eaad8 ----
StarMushroomMaterial::~StarMushroomMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x006eaacc ----
int StarMushroomMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a7154 处的常量字符串.
  return (int)(intptr_t)"StarMushroomMaterial";
}

undefined4 StarMushroomMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

int StarMushroomMaterial::Leaf_OnTrigger(BlockMaterial*, World*, WCoord const&, DirectionType, ClientPlayer*)
{
  return (int)0;
}

// ---- newObject @ 006c4ce4 ----
int * StarMushroomMaterial::newObject()
{
  // 原库按 0xe0 字节分配后调 BasicBlockMaterial::BasicBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new StarMushroomMaterial();
}

static_assert(sizeof(StarMushroomMaterial_layout32) == 4, "sizeof mismatch for StarMushroomMaterial");
static_assert(offsetof(StarMushroomMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
