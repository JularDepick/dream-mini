/* class: BlueprintBlockMaterial */
#include "gen/game/BlueprintBlockMaterial.h"
#include "gen/game/WorldBlueprint.h"
#include <new>

BlueprintBlockMaterial::BlueprintBlockMaterial()
{
}

// ---- ~BlueprintBlockMaterial @ 00d953d0 ----
BlueprintBlockMaterial::~BlueprintBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d952f4
int BlueprintBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"BlueprintBlockMaterial";
}

// ---- hasContainer @ 00d95300
undefined4 BlueprintBlockMaterial::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00d953ac
undefined4 BlueprintBlockMaterial::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0x110 直接给出申请字节数(即 272), 再以本格坐标为唯一
     实参构造 WorldBlueprint, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  WorldBlueprint* container = static_cast<WorldBlueprint*>(::operator new(0x110));
  new (container) WorldBlueprint(arg2);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

// ---- onPlayRandEffect @ 00d95308
void BlueprintBlockMaterial::onPlayRandEffect(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

void BlueprintBlockMaterial::onBlockRemoved(World*, WCoord const&, int, int)
{
}

void BlueprintBlockMaterial::onBlockPlacedBy(World*, WCoord const&, ClientPlayer*)
{
}

undefined4 BlueprintBlockMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

bool BlueprintBlockMaterial::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

// ---- canOutputQuantityEnergy @ 00d95304
undefined4 BlueprintBlockMaterial::canOutputQuantityEnergy()
{
  return 1;
}

undefined4 BlueprintBlockMaterial::outputQuantityEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

// ---- newObject @ 006c3994 ----
int * BlueprintBlockMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlueprintBlockMaterial();
}

static_assert(sizeof(BlueprintBlockMaterial_layout32) == 4, "sizeof mismatch for BlueprintBlockMaterial");
static_assert(offsetof(BlueprintBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
