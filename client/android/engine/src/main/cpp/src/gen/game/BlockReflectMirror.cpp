/* class: BlockReflectMirror */
#include "gen/game/BlockReflectMirror.h"
#include <new>
#include "gen/game/BlockMaterial.h"
#include "gen/game/Chunk.h"
#include "game/World.h"
#include "gen/game/BaseSection.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"

BlockReflectMirror::BlockReflectMirror()
{
}

// ---- ~BlockReflectMirror @ 006d8760 ----
BlockReflectMirror::~BlockReflectMirror()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006d8a40
void BlockReflectMirror::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006d85f4
int BlockReflectMirror::getClassName() const
{
  return (int)(uintptr_t)"BlockReflectMirror";
}

// ---- createBlockMesh @ 006d8ad8
void BlockReflectMirror::createBlockMesh(BaseSection *arg1, WCoord const &arg2, SectionMesh *arg3)
{
  // 原库仅把实参转交 ModelBlockMaterial::createBlockMesh, 反编译体省略了透传参数.
  ModelBlockMaterial::createBlockMesh(arg1, arg2, arg3);
  return;
}

// ---- createCollideData @ 006d8ae0
void BlockReflectMirror::createCollideData(CollisionDetect *arg1, World *arg2, WCoord const &arg3)
{
  // 原库仅把实参转交 ModelBlockMaterial::createCollideData, 反编译体省略了透传参数.
  ModelBlockMaterial::createCollideData(arg1, arg2, arg3);
  return;
}

// ---- hasContainer @ 006d8600
undefined4 BlockReflectMirror::hasContainer()
{
  return 1;
}

void BlockReflectMirror::onBlockAdded(World* a1, WCoord const& a2)
{
}

void BlockReflectMirror::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
}

undefined4 BlockReflectMirror::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库把方向 4 与 5 归零, 其余原样返回.
  uint32_t d = (uint32_t)arg3;
  return (undefined4)(((d - 4u) <= 1u) ? 0u : d);
}

/* 原库 0x006d8604: 取玩家 +0xa8 所指对象的 +0xc 朝向 (度), 经 __aeabi_fadd(180)/__aeabi_fdiv(22.5)/
   __aeabi_fadd(0.5) 后 __aeabi_f2iz 取整并压到低 4 位, 作为方块数据写 2 号位 (World 虚槽 20). */
void BlockReflectMirror::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  float const yaw = *reinterpret_cast<float *>((uintptr_t)(*thAt<0xa8, uint32_t>(a3) + 0xc));
  int const dir = static_cast<int>((yaw + 180.0f) / 22.5f + 0.5f) & 0xf;
  a1->setBlockData((uintptr_t)&a2, dir, 2);
}

undefined4 BlockReflectMirror::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockReflectMirror::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

/* 原库 0x006d8658: 取 BaseSection 虚槽 5 (getBlock) 的方块数据, 高 4 位经 __aeabi_i2d 转 double 后
   乘 22.5 加 6.0, 由 __aeabi_d2iz 截断成几何编号写 *a2; *a1 写 0, 恒返回 1. */
int BlockReflectMirror::getBlockGeomID(int* a1, int* a2, BaseSection* a3, WCoord const& a4)
{
  uint16_t const *const p = a3->getBlock(a4.x, a4.y, a4.z);
  int32_t const data = static_cast<int32_t>(*p >> 12);
  *a1 = 0;
  *a2 = static_cast<int>(static_cast<double>(data) * 22.5 + 6.0);
  return 1;
}

// ---- getProtoBlockGeomID @ 0x006d86a0
int BlockReflectMirror::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 0;
  return 1;
}

int * BlockReflectMirror::createContainer(World*, WCoord const&, int, ClientActorBlockLaser*)
{
  return 0;
}

// ---- newObject @ 006c3968 ----
int * BlockReflectMirror::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockReflectMirror();
}

undefined4 BlockReflectMirror::reflectLaser(World*, WCoord const&, int, ClientActorBlockLaser*)
{
  return (undefined4)0;
}

static_assert(sizeof(BlockReflectMirror_layout32) == 12, "sizeof mismatch for BlockReflectMirror");
static_assert(offsetof(BlockReflectMirror_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockReflectMirror_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockReflectMirror_layout32, _pad_0004) == 4, "offset mismatch");
