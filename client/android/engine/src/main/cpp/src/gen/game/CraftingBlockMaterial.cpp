/* class: CraftingBlockMaterial */
#include "gen/game/CraftingBlockMaterial.h"
#include "gen/game/BaseSection.h"
#include "gen/game/WCoord.h"
#include "gen/physics/CollisionDetect.h"

CraftingBlockMaterial::CraftingBlockMaterial()
{
}

// ---- ~CraftingBlockMaterial @ 00d9ff28 ----
CraftingBlockMaterial::~CraftingBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d9feb4
int CraftingBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"CraftingBlockMaterial";
}

void CraftingBlockMaterial::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

void CraftingBlockMaterial::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

undefined4 CraftingBlockMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x00da0014
int CraftingBlockMaterial::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = 0;
  *arg2 = (uVar1 & 0x3fff) >> 0xc;
  return 1;
}

// ---- newObject @ 006c2e4c ----
int * CraftingBlockMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new CraftingBlockMaterial();
}

static_assert(sizeof(CraftingBlockMaterial_layout32) == 4, "sizeof mismatch for CraftingBlockMaterial");
static_assert(offsetof(CraftingBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
