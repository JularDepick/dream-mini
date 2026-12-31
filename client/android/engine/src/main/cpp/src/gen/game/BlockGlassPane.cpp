/* class: BlockGlassPane */
#include "gen/game/BlockGlassPane.h"
#include "gen/th_abi.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/WCoord.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdint>

typedef uintptr_t (*r94UiFn)(...);

BlockGlassPane::BlockGlassPane()
{
  *(uint32_t *)((char *)this + 0xa8) = 0;
}

BlockGlassPane::~BlockGlassPane()
{
}

void BlockGlassPane::init(int arg1)
{
  /* 0x00db4960: ModelBlockMaterial::init 后若 m_LoadOnlyLogic 为 0, 以定义 +0xb4 的名称与
     +0x1c4 的 GameMod 创建渲染材质 (绘制类型取虚槽 getDrawType) 存入 +0xa8. */
  ModelBlockMaterial::init(arg1);
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  uint32_t const def = *thAt<0xc, uint32_t>(this);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  char const *const name = reinterpret_cast<char const *>(
      static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb4))));
  GameMod *const gameMod = reinterpret_cast<GameMod *>(
      static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  *thAt<0xa8, uint32_t>(this) = static_cast<uint32_t>(
      mgr->createRenderMaterial(name, gameMod, 1,
          static_cast<BlockDrawType>(getDrawType()), 0, 0));
}

// ---- getClassName @ 0x00db43c4
int BlockGlassPane::getClassName() const
{
  return (int)(uintptr_t)"BlockGlassPane";
}

// ---- getGeomName @ 0x00db43d0
int BlockGlassPane::getGeomName()
{
  return (int)(uintptr_t)"glasspane";
}

void BlockGlassPane::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void BlockGlassPane::createCollideData(CollisionDetect* aDetect, World* aWorld, WCoord const& aCoord)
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
  const int32_t count = static_cast<int32_t>(((GeomIdFn)(*(uintptr_t*)(thisVt + thVSlot<0x140>())))(this, meshIds, faces, section, rel));
  if (count <= 0)
  {
    return;
  }

  const int32_t baseX = aCoord.x * 100;
  const int32_t baseY = aCoord.y * 100;
  const int32_t baseZ = aCoord.z * 100;
  BlockGeomTemplate* const geom = reinterpret_cast<BlockGeomTemplate*>(static_cast<uintptr_t>(geomHandle));

  for (int32_t i = 0; i < count && i < 8; ++i)
  {
    WCoord wMin;
    WCoord wMax;
    geom->getBoundBox(wMin, wMax, meshIds[i], 1.0f, static_cast<int32_t>(faces[i]), false);
    int32_t* const mn = reinterpret_cast<int32_t*>(&wMin);
    int32_t* const mx = reinterpret_cast<int32_t*>(&wMax);
    if (mx[2] - mn[2] < 11)
    {
      mx[2] += 20;
      mn[2] -= 20;
    }
    if (mx[0] - mn[0] < 11)
    {
      mx[0] += 20;
      mn[0] -= 20;
    }
    const int32_t lo[3] = {mn[0], mn[1], mn[2]};
    const int32_t hi[3] = {mx[0], mx[1], mx[2]};
    mn[0] = baseX + lo[0];
    mn[1] = baseY + lo[1];
    mn[2] = baseZ + lo[2];
    mx[0] = baseX + hi[0];
    mx[1] = baseY + hi[1];
    mx[2] = baseZ + hi[2];
    aDetect->addObstacle(wMin, wMax);
  }
}

// ---- convertDataByRotate @ 00db43e4
undefined4 BlockGlassPane::convertDataByRotate(int arg1, int arg2)
{
  return arg1;
}

// ---- getDrawType @ 00db43e0
undefined4 BlockGlassPane::getDrawType()
{
  return 3;
}

// ---- baseTexNeed4BitAlpha @ 00db43dc
undefined4 BlockGlassPane::baseTexNeed4BitAlpha()
{
  return 1;
}

int BlockGlassPane::getBlockGeomID(int*, int*, BaseSection*, WCoord const&)
{
  return (int)3;
}

// ---- newObject @ 006c30b4 ----
int * BlockGlassPane::newObject()
{
  // 原库按 0xac 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  // 分配后原库还把 +0xa8 一个字清零.
  BlockGlassPane *obj = new BlockGlassPane();
  obj->f00a8_u32 = 0;
  return (int *)obj;
}

static_assert(sizeof(BlockGlassPane_layout32) == 320, "sizeof mismatch for BlockGlassPane");
static_assert(offsetof(BlockGlassPane_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockGlassPane_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockGlassPane_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BlockGlassPane_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockGlassPane_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockGlassPane_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockGlassPane_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockGlassPane_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(BlockGlassPane_layout32, _pad_00ac) == 172, "offset mismatch");
