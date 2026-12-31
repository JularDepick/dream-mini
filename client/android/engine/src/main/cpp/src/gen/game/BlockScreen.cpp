/* class: BlockScreen */
#include "gen/game/BlockScreen.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "game/World.h"
#include <cstdio>

// ---- BlockScreen @ 006dec28 ----
BlockScreen::BlockScreen()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 / f00ac_u32 / f00b0_u32 三个字与 f00b4_u8 一个字节清零.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
  f00b4_u8 = 0;
}

BlockScreen::~BlockScreen()
{
}

void BlockScreen::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const mod = (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4));
  char grass[256];
  std::sprintf(grass, "%s_screengrass",
      (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0)));
  /* 原库 vt[0x10c]=getDrawType 与自身地址比较, 被覆写时才虚调一次, 返回值丢弃; 本类槽位即 getDrawType, 不触发. */
  f00a8_u32 = (uint32_t)mgr->createRenderMaterial(grass, mod, 1, (BlockDrawType)3, 0, 0);
  f00ac_u32 = (uint32_t)mgr->createRenderMaterial(
      (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0)), mod, 1, (BlockDrawType)0, 0, 0);
  f00b0_u32 = (uint32_t)mgr->createRenderMaterial(
      (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0)), mod, 1, (BlockDrawType)0, 0, 0);
  return;
}

// ---- getClassName @ 0x006de6d0
int BlockScreen::getClassName() const
{
  return (int)(uintptr_t)"BlockScreen";
}

// ---- getGeomName @ 006de6ec
int BlockScreen::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb0));
}

void BlockScreen::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

undefined4 BlockScreen::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void BlockScreen::createCollideData(CollisionDetect* arg1, World* arg2, WCoord const& arg3)
{
  /* 先解析放置朝向(0..3), 再以 1/100 格为单位给出薄板包围盒: 0/1 向沿 x 方向铺开,
     2/3 向沿 z 方向铺开; 两向均为 y 方向占满一格. */
  bool b9;
  bool b10;
  bool b11;
  uint32_t const dir = ParseDoorData(arg2, arg3, b9, b10, b11);
  int32_t const x = arg3.x * 100;
  int32_t const y = arg3.y * 100;
  int32_t const z = arg3.z * 100;
  WCoord mn;
  WCoord mx;
  if (dir < 2) {
    mn.x = x + 0x2a;
    mn.y = y;
    mn.z = z;
    mx.x = x + 0x36;
    mx.y = y + 100;
    mx.z = z + 100;
    arg1->addObstacle(mn, mx);
  } else if (dir - 2 < 2) {
    mn.x = x;
    mn.y = y;
    mn.z = z + 0x2a;
    mx.x = x + 100;
    mx.y = y + 100;
    mx.z = z + 0x36;
    arg1->addObstacle(mn, mx);
  }
}

uint BlockScreen::canBlocksMovement(World* world, WCoord const& pos)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&).
  uint32_t const data = ((uint32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  return (~(data >> 3)) & 1u;
}

void BlockScreen::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

uint BlockScreen::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 BlockScreen::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

void BlockScreen::dropBlockAsItem(World* a1, WCoord const& a2, int a3,
                                  BLOCK_MINE_TYPE a4, float a5)
{
  /* 原库在挖掘方式非负时转调基类掉落处理. */
  if (static_cast<int32_t>(a4) >= 0) {
    BlockMaterial::dropBlockAsItem(a1, a2, a3, a4, a5);
  }
  return;
}

// ---- getDrawType @ 006de6dc
undefined4 BlockScreen::getDrawType()
{
  return 3;
}

// ---- ignoreCheckUpBlockWhenNotify @ 006de6e4
void BlockScreen::ignoreCheckUpBlockWhenNotify(bool arg1)
{
  f00b4_u8 = arg1;
  return;
}

void BlockScreen::getBaseTexName(char* out, BlockDef const* def, int& n3)
{
  /* 原库置 n3=1, 按 "def[+0xb0]_screengrass" 拼贴图名; 返回值(out)由 void 签名丢弃. */
  n3 = 1;
  std::sprintf(out, "%s_screengrass", (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)((char const *)def + 0xb0)));
}

// ---- baseTexNeed4BitAlpha @ 006de6e0
undefined4 BlockScreen::baseTexNeed4BitAlpha()
{
  return 1;
}

uint BlockScreen::ParseDoorData(BaseSection*, WCoord const&, bool&, bool&, bool&)
{
  return (uint)0;
}

uint BlockScreen::ParseDoorData(World*, WCoord const&, bool&, bool&, bool&)
{
  return (uint)0;
}

uint BlockScreen::ParseDoorDataInVehicle(VehicleWorld*, WCoord const&, bool&, bool&, bool&)
{
  return (uint)0;
}

// ---- isOpen @ 006df0a8
uint BlockScreen::isOpen(int arg1)
{
  return ((uint32_t)(((uint32_t)(uintptr_t)this & 0xf)) >> (uint32_t)(3));
}

undefined4 BlockScreen::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockScreen_layout32) == 240, "sizeof mismatch for BlockScreen");
static_assert(offsetof(BlockScreen_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, f002d_u8) == 45, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, f00b4_u8) == 180, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, _pad_002e) == 46, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, _pad_00b5) == 181, "offset mismatch");
static_assert(offsetof(BlockScreen_layout32, _pad_00bc) == 188, "offset mismatch");
