/* class: BlockLamp */
#include "gen/game/BlockLamp.h"
#include "gen/th_abi.h"
#include "game/ClientPlayer.h"
#include <new>
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"

/* 原库常量池三处字面量: 0xfffffc91, 0xfffffc5a, 0xfffff9e2 (即 -879, -934, -1566). */
static int32_t iRam00dc6230 = (int32_t)0xfffffc91u;
static int32_t iRam00dc622c = (int32_t)0xfffffc5au;
static int32_t iRam00dc6234 = (int32_t)0xfffff9e2u;

BlockLamp::BlockLamp()
{
  *(uint8_t *)((char *)this + 0xa8) = 0;
}

// ---- ~BlockLamp @ 00dc5d30 ----
BlockLamp::~BlockLamp()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 00dc61f4 ----
void BlockLamp::init(int arg1)
{
  /* 原库把实参转交基类 init, 然后按三处带符号位移的取值区间置 +0xa8 的字节标志:
     实参落在这两个二值区间之一, 或正好命中第三个字面量的补值时为 1. */
  ModelBlockMaterial::init(arg1);
  f00a8_u8 = (unsigned char)(((uint32_t)(arg1 + iRam00dc6230) < 2) ||
                             ((uint32_t)(arg1 + iRam00dc622c) < 2) ||
                             (arg1 + iRam00dc6234 == 0));
  return;
}

// ---- getClassName @ 0x00dc5b58
int BlockLamp::getClassName() const
{
  return (int)(uintptr_t)"BlockLamp";
}

void BlockLamp::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原文以 1/100 格为单位构造碰撞盒: x/z 各占 1 格, y 向高 100. */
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

undefined4 BlockLamp::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库先看自身 0xa8 处的开关字节, 关闭时返回 0.
  uint32_t d = (uint32_t)arg3;
  if ((*thAt<0xA8, uint8_t>(this)) == 0)
  {
    return (undefined4)0;
  }
  return (undefined4)(((d - 4u) <= 1u) ? 0u : d);
}

// ---- onBlockPlacedBy @ 00dc5de4 ----
void BlockLamp::onBlockPlacedBy(World *world, WCoord const &pos, ClientPlayer *player)
{
  /* 原库仅在 +0xa8 标志为 0 时取玩家当前放置朝向, 经世界对象虚表 +0x50 槽写回 (世界, 坐标, 朝向, 3). */
  if (f00a8_u8 == 0) {
    uint32_t dir = player->getCurPlaceDir();
    uintptr_t w = (uintptr_t)world;
    (reinterpret_cast<void (*)(uintptr_t, uintptr_t, int, int)>(*(uintptr_t *)(*(uintptr_t *)w + thVSlot<0x50>())))(w, (uintptr_t)&pos, (int)dir, 3);
  }
  return;
}

bool BlockLamp::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockLamp::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

undefined4 BlockLamp::getDrawType()
{
  /* 字面量池 00dc5b9c = 0xfffffc91 (-879); 00dc5ba0 = 0xfffffc50 (-944) */
  return (undefined4)(((uint)(*reinterpret_cast<int *>(reinterpret_cast<char *>(this) + 8) + -879) < 2) || (*reinterpret_cast<int *>(reinterpret_cast<char *>(this) + 8) + -944 == 0));
}

// ---- newObject @ 006c355c ----
int * BlockLamp::newObject()
{
  /* 原库按 0xac 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
     分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数. */
  return (int *)new BlockLamp();
}

static_assert(sizeof(BlockLamp_layout32) == 172, "sizeof mismatch for BlockLamp");
static_assert(offsetof(BlockLamp_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockLamp_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockLamp_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(BlockLamp_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockLamp_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockLamp_layout32, _pad_00a9) == 169, "offset mismatch");
