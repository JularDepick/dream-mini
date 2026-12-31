/* class: BookcaseMaterial */
#include "gen/game/BookcaseMaterial.h"
#include "common/stubs.h"
#include "game/ClientActor.h"
#include "game/ClientPlayer.h"
#include <cstring>
#include "game/World.h"
#include "gen/th_abi.h"

// ---- BookcaseMaterial @ 00d979f0 ----
BookcaseMaterial::BookcaseMaterial()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~BookcaseMaterial @ 00d97650 ----
BookcaseMaterial::~BookcaseMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d97638
int BookcaseMaterial::getClassName() const
{
  return (int)(uintptr_t)"BookcaseMaterial";
}

// ---- getGeomName @ 0x00d97644
int BookcaseMaterial::getGeomName()
{
  return (int)(uintptr_t)"bookcase";
}

void BookcaseMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
}

undefined4 BookcaseMaterial::createBlockProtoMesh(int)
{
  return (undefined4)0;
}
void BookcaseMaterial::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  int32_t const rnd = (int32_t)GenRandomInt(0, 2) % 3;
  uint32_t const pd = ((ClientPlayer*)(uintptr_t)player)->getPlaceDirToBlock((int*)&pos);
  int32_t const data = (pd - 4 < 2) ? (rnd << 2) : (rnd * 4 | (int32_t)pd);
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))((void *)world, &pos, data, 3);
}

undefined4 BookcaseMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

void BookcaseMaterial::getBaseTexName(char* a1, BlockDef const* a2, int& a3)
{
  /* 原库把方块定义的材质名拷到输出缓冲并把计数置一. */
  a3 = 1;
  std::strcpy(a1, *reinterpret_cast<char *const *>(reinterpret_cast<char const *>(a2) + 0xb0));
  return;
}

undefined4 BookcaseMaterial::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BookcaseMaterial_layout32) == 168, "sizeof mismatch for BookcaseMaterial");
static_assert(offsetof(BookcaseMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BookcaseMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BookcaseMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BookcaseMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BookcaseMaterial_layout32, _pad_0018) == 24, "offset mismatch");
