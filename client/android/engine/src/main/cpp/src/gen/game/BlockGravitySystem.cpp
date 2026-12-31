/* class: BlockGravitySystem */
#include "gen/game/BlockGravitySystem.h"
#include <cmath>
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"
#include "game/World.h"

BlockGravitySystem::BlockGravitySystem()
{
}

// ---- ~BlockGravitySystem @ 00db8608 ----
BlockGravitySystem::~BlockGravitySystem()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00db8538
int BlockGravitySystem::getClassName() const
{
  return (int)(uintptr_t)"BlockGravitySystem";
}

// ---- getGeomName @ 00db8578
int BlockGravitySystem::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

void BlockGravitySystem::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: x/z 各占 1 格, y 向高 1 格 */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

// ---- onBlockPlacedBy @ 0x00db85c8 ----
void BlockGravitySystem::onBlockPlacedBy(World* p1, WCoord const& p2, ClientPlayer*)
{
  // 原库取规则项 8 的整数, 转双精度后除以 3.4 并向上取整 (ceil 经 PLT 桩 0x642700),
  // 再把结果连同常数 3 交给世界虚槽 20 (setBlockData). 第三实参 (ClientPlayer*) 未使用.
  int32_t const option = static_cast<int32_t>(p1->getRuleOptionVal(8));
  int32_t const steps = static_cast<int32_t>(::ceil(static_cast<double>(option) / 3.4));
  p1->setBlockData(reinterpret_cast<uintptr_t>(&p2), steps, 3);
  return;
}

undefined4 BlockGravitySystem::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 00db8580
void BlockGravitySystem::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

// ---- getBlockGeomID @ 0x00db8544
int BlockGravitySystem::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = 0;
  *arg2 = 0;
  arg1[1] = (int32_t)(uint32_t)uVar1 >> 0xc;
  arg2[1] = 0;
  return 2;
}

int BlockGravitySystem::getProtoBlockGeomID(int *arg1, int *arg2)
{
  // 原库写两个槽的首元素, 第二元素各写 1 / 0, 另返 2.
  arg1[0] = 0;
  arg2[0] = 0;
  arg1[1] = 1;
  arg2[1] = 0;
  return 2;
}

// ---- newObject @ 006c3dc8 ----
int * BlockGravitySystem::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockGravitySystem();
}

static_assert(sizeof(BlockGravitySystem_layout32) == 16, "sizeof mismatch for BlockGravitySystem");
static_assert(offsetof(BlockGravitySystem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockGravitySystem_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockGravitySystem_layout32, _pad_0004) == 4, "offset mismatch");
