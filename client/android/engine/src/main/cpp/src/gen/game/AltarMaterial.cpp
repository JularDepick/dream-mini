/* class: AltarMaterial */
#include "gen/game/AltarMaterial.h"
#include "gen/game/AltarContainer.h"
#include <new>
#include "gen/game/BaseSection.h"

// ---- AltarMaterial @ 0x00d91b34 ----
AltarMaterial::AltarMaterial() : ModelBlockMaterial()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在构造入口自行布置 vptr, 此处按语义保留槽值.
  return;
}

// ---- ~AltarMaterial @ 0x00d919d0 ----
AltarMaterial::~AltarMaterial()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d9199c
int AltarMaterial::getClassName() const
{
  return (int)(uintptr_t)"AltarMaterial";
}

// ---- hasContainer @ 00d919a8
undefined4 AltarMaterial::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00d91a1c
undefined4 AltarMaterial::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0xc8 直接给出申请字节数(即 200), 再以本格坐标为唯一
     实参构造 AltarContainer, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  AltarContainer* container = static_cast<AltarContainer*>(::operator new(0xc8));
  new (container) AltarContainer(arg2);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

undefined4 AltarMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

undefined4 AltarMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x00d919ac
int AltarMaterial::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = 0;
  *arg2 = (uVar1 & 0x3fff) >> 0xc;
  return 1;
}

undefined4 AltarMaterial::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(AltarMaterial_layout32) == 4, "sizeof mismatch for AltarMaterial");
static_assert(offsetof(AltarMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
