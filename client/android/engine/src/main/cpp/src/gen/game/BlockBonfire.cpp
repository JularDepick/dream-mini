/* class: BlockBonfire */
#include "gen/game/BlockBonfire.h"
#include "gen/th_abi.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "gen/game/Chunk.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/WorldBonFire.h"
#include "game/g15_globals.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/BlockTickMgr.h"

/* 原库全局自由函数 (符号 _Z13isBonfireRainP5WorldRK6WCoord), 无头文件声明:
   下雨时看该坐标本身或六个邻接偏移处是否有雨; 邻接偏移表在全局处 (6 项 x 3 int). */
uint32_t isBonfireRain(World *w, WCoord const &p)
{
  static const int kNeighbor[6][3] = {
      {1, 0, 0}, {-1, 0, 0}, {0, 1, 0}, {0, -1, 0}, {0, 0, 1}, {0, 0, -1}};
  if (!w->isRaining()) {
    return 0;
  }
  if (w->getBlockRaining(reinterpret_cast<uintptr_t>(&p)) != 0) {
    return 1;
  }
  for (int i = 0; i < 6; i++) {
    WCoord c;
    c.x = p.x + kNeighbor[i][0];
    c.y = p.y + kNeighbor[i][1];
    c.z = p.z + kNeighbor[i][2];
    if (w->getBlockRaining(reinterpret_cast<uintptr_t>(&c)) != 0) {
      return 1;
    }
  }
  return 0;
}
#include <cstdint>

typedef uintptr_t (*r94UiFn)(...);

// ---- BlockBonfire @ 0x00d95ec0 ----
BlockBonfire::BlockBonfire() : ModelBlockMaterial()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在构造入口自行布置 vptr, 此处按语义保留槽值.
  return;
}

// ---- ~BlockBonfire @ 0x00d958f4 ----
BlockBonfire::~BlockBonfire()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 0x00d9657c ----
void BlockBonfire::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x00d95880
int BlockBonfire::getClassName() const
{
  return (int)(uintptr_t)"BlockBonfire";
}

// ---- getGeomName @ 0x00d958a8
int BlockBonfire::getGeomName()
{
  return (int)(uintptr_t)"bonfire";
}

void BlockBonfire::createCollideData(CollisionDetect* aDetect, World* aWorld, WCoord const& aCoord)
{
  const uint32_t geomHandle = *thAt<0x14, uint32_t>(this);
  if (aDetect == nullptr || aWorld == nullptr || geomHandle == 0u)
  {
    return;
  }

  const uintptr_t worldVt = static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(aWorld));
  const uintptr_t section = ((r94UiFn)(*(uintptr_t*)(worldVt + thVSlot<0x2c>())))(aWorld, &aCoord);
  if (section == 0u)
  {
    return;
  }

  const uint8_t* const secBytes = reinterpret_cast<const uint8_t*>(section);
  int32_t rel[3];
  rel[0] = aCoord.x - *reinterpret_cast<const int32_t*>(secBytes + 0xc);
  rel[1] = aCoord.y - *reinterpret_cast<const int32_t*>(secBytes + 0x10);
  rel[2] = aCoord.z - *reinterpret_cast<const int32_t*>(secBytes + 0x14);
  uint32_t meshIds[8] = {0};
  uint32_t faces[16] = {0};
  const uintptr_t thisVt = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(this));
  typedef uintptr_t (*GeomIdFn)(void*, uint32_t*, uint32_t*, uintptr_t, int32_t*);
  const uintptr_t count = ((GeomIdFn)(*(uintptr_t*)(thisVt + thVSlot<0x140>())))(this, meshIds, faces, section, rel);

  const int32_t baseX = aCoord.x * 100;
  const int32_t baseY = aCoord.y * 100;
  const int32_t baseZ = aCoord.z * 100;
  WCoord wMin;
  WCoord wMax;
  int32_t* const mn = reinterpret_cast<int32_t*>(&wMin);
  int32_t* const mx = reinterpret_cast<int32_t*>(&wMax);
  BlockGeomTemplate* const geom = reinterpret_cast<BlockGeomTemplate*>(static_cast<uintptr_t>(geomHandle));

  if (count == 1u)
  {
    geom->getBoundBox(wMin, wMax, meshIds[0], 1.0f, static_cast<int32_t>(faces[0]), false);
    const int32_t lo[3] = {mn[0], mn[1], mn[2]};
    const int32_t hi[3] = {mx[0], mx[1], mx[2]};
    mn[0] = baseX + lo[0];
    mn[1] = baseY + lo[1];
    mn[2] = baseZ + lo[2];
    mx[0] = baseX + hi[0];
    mx[1] = baseY + hi[1];
    mx[2] = baseZ + hi[2];
    aDetect->addObstacle(wMin, wMax);
    return;
  }

  if (count == 3u)
  {
    geom->getBoundBox(wMin, wMax, meshIds[0], 1.0f, static_cast<int32_t>(faces[1]), false);
    const int32_t lo[3] = {mn[0], mn[1], mn[2]};
    const int32_t hi[3] = {mx[0], mx[1], mx[2]};
    const uintptr_t extra = ((r94UiFn)(*(uintptr_t*)(thisVt + thVSlot<0x148>())))(this);
    mn[0] = baseX + lo[0];
    mn[1] = baseY + lo[1];
    mn[2] = baseZ + lo[2];
    mx[0] = baseX + hi[0];
    mx[1] = baseY + hi[1] + static_cast<int32_t>(extra);
    mx[2] = baseZ + hi[2];
    aDetect->addObstacle(wMin, wMax);
  }
}

// ---- hasContainer @ 00d95898
undefined4 BlockBonfire::hasContainer()
{
  return 1;
}

undefined4 BlockBonfire::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- getTickRandomly @ 00d9588c
undefined4 BlockBonfire::getTickRandomly()
{
  return 1;
}

void BlockBonfire::blockTick(World* a1, WCoord const& a2)
{
  /* 原库若世界非空且 getBlockTickMgr() 非空: 取 getBlockData(&pos);
     若 ((data & 7) >> 1) == 0 或 !isBonfireRain(world,&pos), 则让
     BlockTickMgr::scheduleBlockUpdate(&pos, f0008, getTickInterval() + 0x14, 0);
     否则 putOutBonfire(world,&pos). (decomp 中 0x32 即 0x1e+0x14 的编译期内联.) */
  if (a1 == 0) {
    return;
  }
  if (a1->getBlockTickMgr() == 0) {
    return;
  }
  const uint32_t data = static_cast<uint32_t>(a1->getBlockData(reinterpret_cast<uintptr_t>(&a2)));
  if ((((data & 7) >> 1) == 0) || (isBonfireRain(a1, a2) == 0)) {
    BlockTickMgr *const bt =
        reinterpret_cast<BlockTickMgr *>(static_cast<uintptr_t>(a1->getBlockTickMgr()));
    bt->scheduleBlockUpdate(a2, static_cast<int>(f0008_u32),
                            static_cast<int>(getTickInterval()) + 0x14, 0);
  } else {
    putOutBonfire(a1, a2);
  }
  return;
}

void BlockBonfire::onPlayRandEffect(World* arg0, WCoord const& arg1)
{
  BlockMaterial::onPlayRandEffect(arg0, arg1);
}

// ---- getTickInterval @ 00d95890
undefined4 BlockBonfire::getTickInterval()
{
  return 0x1e;
}

// ---- canTickImmediate @ 00d95894
undefined4 BlockBonfire::canTickImmediate()
{
  return 0;
}

void BlockBonfire::onBlockAdded(World*, WCoord const&)
{
}

void BlockBonfire::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
  /* 原库先转调 BlockMaterial::onBlockRemoved; 取 chunk 非空时用相对坐标调
     Chunk::removeSearchBlock 并带上 f0008; 再取容器管理器在该坐标的容器, 非空且
     __dynamic_cast 到 WorldBonFire 成功时调 WorldBonFire::unbindAllActors(). */
  BlockMaterial::onBlockRemoved(a1, a2, a3, a4);
  Chunk *const chunk =
      reinterpret_cast<Chunk *>(static_cast<uintptr_t>(a1->getChunk(reinterpret_cast<uintptr_t>(&a2))));
  if (chunk != 0) {
    char *const chunkRaw = reinterpret_cast<char *>(chunk);
    chunk->removeSearchBlock(a2.x - *reinterpret_cast<int *>(chunkRaw + 0x110),
                             a2.y - *reinterpret_cast<int *>(chunkRaw + 0x114),
                             a2.z - *reinterpret_cast<int *>(chunkRaw + 0x118),
                             static_cast<int>(f0008_u32));
    WorldContainerMgr *const mgr =
        reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
    const int c = mgr->getContainer(a2);
    if (c != 0 &&
        __dynamic_cast(reinterpret_cast<void *>(static_cast<uintptr_t>(c)),
                       *(uint32_t *)(uintptr_t)&g15TiBonfireSource,
                       *(uint32_t *)(uintptr_t)&g15TiBonfireTarget, 0) != 0) {
      reinterpret_cast<WorldBonFire *>(static_cast<uintptr_t>(c))->unbindAllActors();
    }
  }
  return;
}

undefined4 BlockBonfire::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

uint BlockBonfire::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}



// ---- coverNeighbor @ 0x00d9589c ----
undefined4 BlockBonfire::coverNeighbor(int param_2, SolidBlockMaterial* param_3, int param_4, DirectionType param_5)
{
  auto p1 = (int32_t)param_2;
  uintptr_t p2 = (uintptr_t)param_3;
  auto p3 = (int32_t)param_4;
  auto p4 = param_5;
  return (*thAt<0x8, int32_t>(this) == *thAtU<0x8, int32_t>(p2));
}

undefined1 BlockBonfire::getBlockLightSrc(int)
{
  return (undefined1)0;
}

int BlockBonfire::getBlockGeomID(int* arg0, int* arg1, BaseSection* arg2, WCoord const& arg3)
{
  return ModelBlockMaterial::getBlockGeomID(arg0, arg1, arg2, arg3);
}

// ---- getProtoBlockGeomID @ 0x00d958e4
int BlockBonfire::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

// ---- getCollideAddHeight @ 00d958f0
undefined4 BlockBonfire::getCollideAddHeight()
{
  return 0x32;
}

uint BlockBonfire::canBlockCatchFire(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

// ---- canNeighborBurn @ 00d963d8
undefined4 BlockBonfire::canNeighborBurn(WorldProxy* arg1, WCoord const& arg2)
{
  return 0;
}

undefined4 BlockBonfire::newObject()
{
  return (undefined4)0;
}

undefined4 BlockBonfire::putOutBonfire(World*, WCoord const&)
{
  return (undefined4)0;
}

static_assert(sizeof(BlockBonfire_layout32) == 328, "sizeof mismatch for BlockBonfire");
static_assert(offsetof(BlockBonfire_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockBonfire_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockBonfire_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockBonfire_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockBonfire_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockBonfire_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockBonfire_layout32, _pad_008c) == 140, "offset mismatch");
static_assert(offsetof(BlockBonfire_layout32, _pad_0140) == 320, "offset mismatch");
