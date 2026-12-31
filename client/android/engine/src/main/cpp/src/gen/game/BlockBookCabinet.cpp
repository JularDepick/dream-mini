/* class: BlockBookCabinet */
#include "gen/game/BlockBookCabinet.h"
#include "gen/game/WorldBookCabinet.h"
#include <new>
#include "gen/th_abi.h"
#include "game/ClientActor.h"

// ---- BlockBookCabinet @ 0x00d96b3c ----
BlockBookCabinet::BlockBookCabinet() : ModelBlockMaterial()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在构造入口自行布置 vptr, 此处按语义保留槽值.
  return;
}

// ---- ~BlockBookCabinet @ 0x00d966b8 ----
BlockBookCabinet::~BlockBookCabinet()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d96698
int BlockBookCabinet::getClassName() const
{
  return (int)(uintptr_t)"BlockBookCabinet";
}

// ---- getGeomName @ 0x00d966a8
int BlockBookCabinet::getGeomName()
{
  return (int)(uintptr_t)"bookcabinet";
}

void BlockBookCabinet::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void BlockBookCabinet::createCollideData(CollisionDetect* arg0, World* arg1, WCoord const& arg2)
{
  BlockMaterial::createCollideData(arg0, arg1, arg2);
}

// ---- hasContainer @ 00d966a4
undefined4 BlockBookCabinet::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00d966e8
undefined4 BlockBookCabinet::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0x1b8 直接给出申请字节数(即 440), 再以本格坐标为唯一
     实参构造 WorldBookCabinet, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  WorldBookCabinet* container = static_cast<WorldBookCabinet*>(::operator new(0x1b8));
  new (container) WorldBookCabinet(arg2);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

undefined4 BlockBookCabinet::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int arg7)
{
  // 原库此覆写把末位整型实参原样作为放置数据返回.
  return (undefined4)arg7;
}

// ---- onBlockPlacedBy @ 0x00d9670c
void BlockBookCabinet::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  uint32_t dir = ((ClientActor *)(uintptr_t)(a3))->getCurPlaceDir();
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x50>())))((void *)a1, (void const *)&a2, (int32_t)dir, 3);
  return;
}

undefined4 BlockBookCabinet::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockBookCabinet::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

float BlockBookCabinet::get2DRealAngle(Ogre::Vector2 const&, Ogre::Vector2 const&)
{
  return 0.0f;
}

int BlockBookCabinet::getBookCabinetBlockDir(World*, WCoord const&)
{
  return (int)0;
}

undefined4 BlockBookCabinet::getBookTriggerIndex(int, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

char BlockBookCabinet::getBookTriggerIndexOnVehicle(Ogre::Vector3 const&, Ogre::Vector3 const&)
{
  return (char)0;
}

undefined4 BlockBookCabinet::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockBookCabinet_layout32) == 168, "sizeof mismatch for BlockBookCabinet");
static_assert(offsetof(BlockBookCabinet_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockBookCabinet_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockBookCabinet_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockBookCabinet_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockBookCabinet_layout32, _pad_0018) == 24, "offset mismatch");
