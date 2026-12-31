/* class: BlockColliderEx */
#include "gen/game/BlockColliderEx.h"
#include "gen/game/WorldColliderContainer.h"
#include <new>
#include "gen/th_abi.h"

BlockColliderEx::BlockColliderEx()
{
}

// ---- ~BlockColliderEx @ 00d9d9e4
BlockColliderEx::~BlockColliderEx()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 BasicBlockMaterial::~BasicBlockMaterial(); 由 C++ 析构链经 BlockCollider 自动执行, 不再显式重复调用.
}

// ---- getClassName @ 0x00d9d8b0
int BlockColliderEx::getClassName() const
{
  return (int)(uintptr_t)"BlockColliderEx";
}

void BlockColliderEx::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BasicBlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- getRenderType @ 00d9d8bc
undefined4 BlockColliderEx::getRenderType()
{
  return 3;
}

// ---- hasContainer @ 00d9d8c0
undefined4 BlockColliderEx::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00d9d988
undefined4 BlockColliderEx::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0x60 直接给出申请字节数(即 96), 再以本格坐标为唯一
     实参构造 WorldColliderContainer, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  WorldColliderContainer* container = static_cast<WorldColliderContainer*>(::operator new(0x60));
  new (container) WorldColliderContainer(arg2);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

undefined4 BlockColliderEx::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- getFaceMtl @ 00d9d96c ----
uint BlockColliderEx::getFaceMtl(BiomeDef const *arg1, DirectionType d2, int arg3, BlockVector &arg4)
{
  // 原库在 +0x58 非空时, 按 (面序号 + 0x16) 取表里的一项写进材质输出;
  // 返回值按 (方向 + 0x2a) 取一项 (契约订正后由本函数返回).
  if (*thAt<0x58, int>(this) != 0) {
    *reinterpret_cast<int *>(&arg4) = *reinterpret_cast<int *>(reinterpret_cast<char *>(this) + thOffset<4>() + (arg3 + 0x16) * 4 + 4);
  }
  return (uint)*(uint32_t *)((uintptr_t)this + ((uint32_t)d2 + 0x2a) * 4);
}

// ---- newObject @ 006c4c08
int * BlockColliderEx::newObject()
{
  // 原库 operator new(0xec) -> BasicBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockColliderEx();
}

static_assert(sizeof(BlockColliderEx_layout32) == 4, "sizeof mismatch for BlockColliderEx");
static_assert(offsetof(BlockColliderEx_layout32, f0000_vfptr) == 0, "offset mismatch");
