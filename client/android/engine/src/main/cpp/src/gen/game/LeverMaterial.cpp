/* class: LeverMaterial */
#include "gen/game/LeverMaterial.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"
#include "game/ClientActor.h"
#include "game/World.h"
#include "game/gt13_globals.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/th_abi.h"
#include <cstdio>

// ---- LeverMaterial @ 00dc6c24 ----
LeverMaterial::LeverMaterial()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 (原库 +0xa8) 清零.
  f00a8_u32 = 0;
}

LeverMaterial::~LeverMaterial()
{
}

// ---- init @ 0x00dc6f90
void LeverMaterial::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  /* 原库入口先读无渲染物化开关 BlockMaterial::m_LoadOnlyLogic(0x01bfc5ec), 置位时不再建材质. */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  /* 方块定义(+0xc)的 +0xb0 是名称串, +0x1c4 是所属 GameMod. */
  uint32_t const def = f000c_u32;
  char name[64];
  std::sprintf(name, "%s_on", (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0)));
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  f00a8_u32 = (uint32_t)mgr->createRenderMaterial(name,
      (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4)), 0, (BlockDrawType)0, 0, 0);
}

// ---- getClassName @ 0x00dc62b0
int LeverMaterial::getClassName() const
{
  return (int)(uintptr_t)"LeverMaterial";
}

void LeverMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
}

undefined4 LeverMaterial::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

// ---- createCollideData @ 0x00dc634c
void LeverMaterial::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库: 取放置数据低 3 位分三组硬编码盒子, 坐标以 1/100 格为单位的格点作偏移基准. */
  int32_t const *const coord = reinterpret_cast<int32_t const *>(&a3);
  uint32_t const dir = static_cast<uint32_t>(
      ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)a2 + thVSlot<0x40>())))((void *)a2, &a3)) & 7;
  int32_t const x = coord[0] * 100;
  int32_t const y = coord[1] * 100;
  int32_t const z = coord[2] * 100;
  WCoord wPos;
  WCoord wMin;
  WCoord wMax;
  int32_t *const pos = reinterpret_cast<int32_t *>(&wPos);
  int32_t *const mn = reinterpret_cast<int32_t *>(&wMin);
  int32_t *const mx = reinterpret_cast<int32_t *>(&wMax);
  pos[0] = x;
  pos[1] = y;
  pos[2] = z;
  if (dir <= 3) {
    mn[0] = 0;
    mn[1] = 0xc;
    mn[2] = 0x14;
    mx[0] = 0x14;
    mx[1] = 0x58;
    mx[2] = 0x50;
    a1->addObstacle(wPos, wMin, wMax, static_cast<int32_t>(dir));
  } else if ((dir & 5) == 4) {
    mn[0] = 0xc;
    mn[1] = 0;
    mn[2] = 0x14;
    mx[0] = 0x58;
    mx[1] = 0x14;
    mx[2] = 0x50;
    a1->addObstacle(wPos, wMin, wMax, static_cast<int32_t>(dir - 4));
  } else if ((dir & 5) == 5) {
    mn[0] = 0xc;
    mn[1] = 0x50;
    mn[2] = 0x14;
    mx[0] = 0x58;
    mx[1] = 0x64;
    mx[2] = 0x50;
    a1->addObstacle(wPos, wMin, wMax, static_cast<int32_t>(dir - 5));
  }
}

// ---- canProvidePower @ 00dc6324
undefined4 LeverMaterial::canProvidePower()
{
  return 1;
}

// ---- onBlockAdded @ 00dc62c0
void LeverMaterial::onBlockAdded(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

void LeverMaterial::onBlockRemoved(World*, WCoord const&, int, int)
{
}

undefined4 LeverMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

// ---- onBlockPlacedBy @ 0x00dc64cc
void LeverMaterial::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  /* 原库只对 data 4/5 两种朝向块补写: 玩家朝向为 2/3 时 data+=2, 再经 World vt[20] 写回. */
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  if (static_cast<uint32_t>(data - 4) > 1) {
    return;
  }
  int32_t const placeDir = (int32_t)((ClientActor *)(uintptr_t)player)->getCurPlaceDir();
  int32_t const nd = (static_cast<uint32_t>(placeDir - 2) > 1) ? data : (data + 2);
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))((void *)world, &pos, nd, 3);
}

undefined4 LeverMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 0x00dc6a40
void LeverMaterial::onNotify(World* world, WCoord const& pos, int)
{
  /* 原库: 按 data 低 3 位(大于 5 减 2)取 g_DirectionCoord 的三轴偏移得到邻格,
     邻格不是实心方块时把本体按 dropBlockAsItem 掉落, 再把原格置空(data 3 号通道). */
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  int32_t dir = data & 7;
  if (dir > 5) {
    dir -= 2;
  }
  int32_t const *const off = g_DirectionCoord + dir * 3;
  WCoord npos;
  npos.x = pos.x + off[0];
  npos.y = pos.y + off[1];
  npos.z = pos.z + off[2];
  int32_t const blocked = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x74>())))((void *)world, &npos);
  if (blocked != 0) {
    return;
  }
  dropBlockAsItem(world, pos, data, (BLOCK_MINE_TYPE)1, 1.0f);
  ((void (*)(void *, void const *, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x48>())))((void *)world, &pos, 3);
}

uint LeverMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

bool LeverMaterial::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 LeverMaterial::outputStrongEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

undefined4 LeverMaterial::outputStrongEnergy(World*, WCoord const&, WCoord const&)
{
  return (undefined4)0;
}
undefined4 LeverMaterial::outputWeakEnergy(World* world, WCoord const& pos, DirectionType dir)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&); 多余实参为 arginfo 缺失假象, 按头签名二实参写.
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  return (undefined4)((data & 8) != 0 ? 0xf : 0);
}

// ---- canAttachedToMecha @ 00dc6328 ----
undefined4 LeverMaterial::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  // 原库先取方向低 3 位; 大于 5 的按 -2 归到反方向, 再与给定朝向比较.
  int32_t dir = arg1 & 7;
  if (dir > 5) {
    dir = dir - 2;
  }
  return dir == (int32_t)arg2;
}

undefined4 LeverMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 00dc6344
undefined4 LeverMaterial::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 8) + arg2);
}

void LeverMaterial::setFuncBlockTrigger(World*, WCoord const&, bool)
{
}

undefined4 LeverMaterial::getFuncBlockTrigger(World*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 LeverMaterial::hasTriggerSThruster(World*, WCoord const&, int)
{
  return (undefined4)0;
}

// ---- newObject @ 0x006c5484 ----
undefined4 LeverMaterial::newObject()
{
  // 原库按固定尺寸 operator new 后调本类构造并写回虚表; 由 new 表达式统一完成.
  return (undefined4)(uintptr_t)new LeverMaterial();
}

static_assert(sizeof(LeverMaterial_layout32) == 172, "sizeof mismatch for LeverMaterial");
static_assert(offsetof(LeverMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LeverMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(LeverMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(LeverMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(LeverMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(LeverMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(LeverMaterial_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(LeverMaterial_layout32, _pad_0018) == 24, "offset mismatch");
