/* class: BlockGodStatue */
#include "gen/game/BlockGodStatue.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"

BlockGodStatue::BlockGodStatue()
{
}

// ---- ~BlockGodStatue @ 00db4ef0 ----
BlockGodStatue::~BlockGodStatue()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00db4df4
int BlockGodStatue::getClassName() const
{
  return (int)(uintptr_t)"BlockGodStatue";
}

int BlockGodStatue::getGeomName()
{
  return (int)0;
}

// ---- isOpaqueCube @ 00db4e00
undefined4 BlockGodStatue::isOpaqueCube()
{
  return 1;
}

undefined4 BlockGodStatue::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return (undefined4)0;
}

undefined4 BlockGodStatue::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- convertDataByRotate @ 0x00db694c ----
// 原库: 低 2 位交基类换算, 第 3 位原样保留.
undefined4 BlockGodStatue::convertDataByRotate(int arg1, int arg2)
{
  /* 原库 r0=this, r1=arg1, r2=arg2: r1&3 作基类第一参, r2 原样透传, 结果或 (arg1&4). */
  uint32_t const p1 = static_cast<uint32_t>(arg1);
  uint32_t const ret = static_cast<uint32_t>(
      ModelBlockMaterial::convertDataByRotate(static_cast<int>(p1 & 3u), arg2));
  return static_cast<undefined4>(ret | (p1 & 4u));
}

// ---- getBlockGeomID @ 0x00db5038 ----
int BlockGodStatue::getBlockGeomID(int* outComplete, int* outGeom, BaseSection* section, WCoord const& coord)
{
  /* 取 section 在 coord 处的块数据: 高 4 位为 statue 状态位, 低 2 位写 geomID. */
  uint16_t const* block = section->getBlock(coord.x, coord.y, coord.z);
  uint32_t const high = (*block) >> 12;
  *outComplete = static_cast<int>(isCompleteStatue(static_cast<int>(high)));
  *outGeom = static_cast<int>(high & 3u);
  return 1;
}

int BlockGodStatue::startCreateGodTemple(World*, WCoord const&, int)
{
  return (int)0;
}

// ---- isCompleteStatue @ 00db4eac
uint BlockGodStatue::isCompleteStatue(int arg1) const
{
  return ((uint32_t)((arg1 & 7)) >> (uint32_t)(2));
}

// ---- isSystemCreateStatue @ 00db4eb4
uint BlockGodStatue::isSystemCreateStatue(int arg1) const
{
  return ((uint32_t)((arg1 & 0xf)) >> (uint32_t)(3));
}

int * BlockGodStatue::newObject()
{
  return 0;
}

static_assert(sizeof(BlockGodStatue_layout32) == 16, "sizeof mismatch for BlockGodStatue");
static_assert(offsetof(BlockGodStatue_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockGodStatue_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockGodStatue_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockGodStatue_layout32, _pad_0004) == 4, "offset mismatch");
