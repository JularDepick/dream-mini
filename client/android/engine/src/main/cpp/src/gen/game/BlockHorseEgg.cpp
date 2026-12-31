/* class: BlockHorseEgg */
#include "gen/game/BlockHorseEgg.h"
#include "gen/game/ContainerHorseEgg.h"
#include <new>

BlockHorseEgg::BlockHorseEgg()
{
}

// ---- ~BlockHorseEgg @ 00dc085c ----
BlockHorseEgg::~BlockHorseEgg()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dc082c
int BlockHorseEgg::getClassName() const
{
  return (int)(uintptr_t)"BlockHorseEgg";
}

// ---- hasContainer @ 00dc0838
undefined4 BlockHorseEgg::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00dc083c
undefined4 BlockHorseEgg::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0x58 直接给出申请字节数(即 88), 再以本格坐标为唯一
     实参构造 ContainerHorseEgg, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  ContainerHorseEgg* container = static_cast<ContainerHorseEgg*>(::operator new(0x58));
  new (container) ContainerHorseEgg(arg2);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

undefined4 BlockHorseEgg::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c3378 ----
int * BlockHorseEgg::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockHorseEgg();
}

static_assert(sizeof(BlockHorseEgg_layout32) == 4, "sizeof mismatch for BlockHorseEgg");
static_assert(offsetof(BlockHorseEgg_layout32, f0000_vfptr) == 0, "offset mismatch");
