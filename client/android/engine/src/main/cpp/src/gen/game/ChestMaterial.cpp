/* class: ChestMaterial */
#include "gen/game/ChestMaterial.h"
#include "gen/game/WorldStorageBox.h"
#include <new>
#include "gen/game/WCoord.h"
#include "gen/physics/CollisionDetect.h"

// ---- ChestMaterial @ 00d9c2fc ----
ChestMaterial::ChestMaterial()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~ChestMaterial @ 00d9bac8 ----
ChestMaterial::~ChestMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d9ba80
int ChestMaterial::getClassName() const
{
  return (int)(uintptr_t)"ChestMaterial";
}

void ChestMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
}

undefined4 ChestMaterial::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void ChestMaterial::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格. */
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

// ---- createPickData @ 00d9c464
void ChestMaterial::createPickData(CollisionDetect *arg1, World *arg2, WCoord const &arg3)
{
  // 原库尾调基类的 createCollideData (注意不是同名函数), 反编译体省略透传实参.
  ModelBlockMaterial::createCollideData(arg1, arg2, arg3);
  return;
}

// ---- hasContainer @ 00d9ba90
undefined4 ChestMaterial::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00d9baf8
undefined4 ChestMaterial::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0x768 直接给出申请字节数(即 1896), 再以本格坐标为唯一
     实参构造 WorldStorageBox, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  WorldStorageBox* container = static_cast<WorldStorageBox*>(::operator new(0x768));
  new (container) WorldStorageBox(arg2);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

undefined4 ChestMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

uint ChestMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

// ---- canOutputQuantityEnergy @ 00d9ba8c
undefined4 ChestMaterial::canOutputQuantityEnergy()
{
  return 1;
}

undefined4 ChestMaterial::outputQuantityEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

undefined4 ChestMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

undefined4 ChestMaterial::isThereANeighborChest(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 ChestMaterial::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(ChestMaterial_layout32) == 168, "sizeof mismatch for ChestMaterial");
static_assert(offsetof(ChestMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChestMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ChestMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ChestMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ChestMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ChestMaterial_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(ChestMaterial_layout32, _pad_0018) == 24, "offset mismatch");
