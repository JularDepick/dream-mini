/* class: BookEditorBlockMaterial */
#include "gen/game/BookEditorBlockMaterial.h"
#include "gen/game/WorldBookEditorTableContainer.h"
#include <new>
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"

BookEditorBlockMaterial::BookEditorBlockMaterial()
{
}

// ---- ~BookEditorBlockMaterial @ 00d974c8 ----
BookEditorBlockMaterial::~BookEditorBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d97434
int BookEditorBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"BookEditorBlockMaterial";
}

void BookEditorBlockMaterial::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

// ---- hasContainer @ 00d97440
undefined4 BookEditorBlockMaterial::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00d974a8
undefined4 BookEditorBlockMaterial::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0x60 直接给出申请字节数(即 96), 再以本格坐标为唯一
     实参构造 WorldBookEditorTableContainer, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  WorldBookEditorTableContainer* container = static_cast<WorldBookEditorTableContainer*>(::operator new(0x60));
  new (container) WorldBookEditorTableContainer(arg2);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

void BookEditorBlockMaterial::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

undefined4 BookEditorBlockMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x00d97444
int BookEditorBlockMaterial::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = 0;
  *arg2 = (uVar1 & 0x3fff) >> 0xc;
  return 1;
}

// ---- newObject @ 006c39ec ----
int * BookEditorBlockMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BookEditorBlockMaterial();
}

static_assert(sizeof(BookEditorBlockMaterial_layout32) == 4, "sizeof mismatch for BookEditorBlockMaterial");
static_assert(offsetof(BookEditorBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
