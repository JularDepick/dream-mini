/* class: BlockGiantTotem */
#include "gen/game/BlockGiantTotem.h"
#include "gen/game/World.h"

BlockGiantTotem::BlockGiantTotem()
{
}

// ---- ~BlockGiantTotem @ 00db3c88
BlockGiantTotem::~BlockGiantTotem()
{
  /* 原库体只有 vptr 改写与基类析构转调, 宿主编译器在析构入口自行布置 vptr 并串接基类析构, 故空体即等价. */
}

// ---- getClassName @ 0x00db3c78
int BlockGiantTotem::getClassName() const
{
  return (int)(uintptr_t)"BlockGiantTotem";
}

// ---- hasContainer @ 00db3c84
undefined4 BlockGiantTotem::hasContainer()
{
  return 1;
}

undefined4 BlockGiantTotem::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- onBlockAdded @ 00db408c
void BlockGiantTotem::onBlockAdded(World* arg1, WCoord const& arg2)
{
  BlockMaterial::onBlockAdded(arg1, arg2);
}

// ---- onBlockRemoved @ 00db4094 ----
void BlockGiantTotem::onBlockRemoved(World *world, WCoord const &pos, int arg3, int arg4)
{
  // 原库尾调基类同名函数, 反编译体省略透传参数.
  BlockMaterial::onBlockRemoved(world, pos, arg3, arg4);
  return;
}

undefined4 BlockGiantTotem::ChangeBlocksInArea(World*, WCoord const&, int, int, int)
{
  return (undefined4)1;
}

// ---- createPolluteArea @ 00db3dc8 ----
void BlockGiantTotem::createPolluteArea(World *world, WCoord const &pos, int radius)
{
  // 原库先取 World 虚槽 vt[43] (getCurMapID) 的返回值, 大于 1 时才改写区域;
  // 第 4 实参取 World 句柄 +0x20 处 ushort 的低 12 位 (方块 id 位域), 第 5 实参是污染方块 id 0x8a.
  if (world->getCurMapID() > 1) {
    ChangeBlocksInArea(world, pos, radius,
                       (int)((*(uint16_t *)((char *)world + 0x20)) & 0xfff), 0x8a);
  }
  return;
}

// ---- destroyPolluteArea @ 00db3df8 ----
void BlockGiantTotem::destroyPolluteArea(int, World *world, WCoord const &pos, int radius)
{
  // 与 createPolluteArea 同一判定, 但把区域写回 0x8a 之外的原方块 id:
  // 第 4 实参为 0x8a, 第 5 实参取 World 句柄 +0x20 处 ushort 的低 12 位.
  if (world->getCurMapID() > 1) {
    ChangeBlocksInArea(world, pos, radius, 0x8a,
                       (int)((*(uint16_t *)((char *)world + 0x20)) & 0xfff));
  }
  return;
}

// ---- newObject @ 006c393c ----
int * BlockGiantTotem::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockGiantTotem();
}

undefined4 BlockGiantTotem::stepUpdateCleanArea(int, World*, WCoord const&, int, int, int, int)
{
  return (undefined4)0;
}

undefined4 * BlockGiantTotem::stepUpdatePolluteArea(int, World*, WCoord const&, int, int, int, int)
{
  return (undefined4 *)0;
}

static_assert(sizeof(BlockGiantTotem_layout32) == 4, "sizeof mismatch for BlockGiantTotem");
static_assert(offsetof(BlockGiantTotem_layout32, f0000_vfptr) == 0, "offset mismatch");
