/* class: BlockHardwire */
#include "gen/game/BlockHardwire.h"
#include "gen/th_abi.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "game/gt13_globals.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_FixedString.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdio>

// ---- BlockHardwire @ 00dbb6e4 ----
BlockHardwire::BlockHardwire()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 / f00ac_u32 / f00b0_u32 (原库 +0xa8 / +0xac / +0xb0) 清零.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
}

BlockHardwire::~BlockHardwire()
{
}

void BlockHardwire::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  /* 方块定义 (+0xc) 的 +0xb4 是名称串, +0x1c4 是所属 GameMod; 先后建两个渲染材质,
     画法类型 6, 第二个材质的附加名按 "<名>_s" 拼在栈上, 结果分别存入 +0xa8 / +0xac. */
  uint32_t const def = f000c_u32;
  char const *const baseName = (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb4));
  GameMod *const gameMod = (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4));
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  char suffixed[256];
  std::sprintf(suffixed, "%s_s", baseName);
  f00a8_u32 = (uint32_t)mgr->createRenderMaterial(baseName, gameMod, 0, (BlockDrawType)6, 0, 0);
  f00ac_u32 = (uint32_t)mgr->createRenderMaterial(baseName, gameMod, 0, (BlockDrawType)6, 0, suffixed);
}

// ---- getClassName @ 0x00dba2c4
int BlockHardwire::getClassName() const
{
  return (int)(uintptr_t)"BlockHardwire";
}

void BlockHardwire::update(unsigned int arg1)
{
  /* 累计 +0xb0 计时, 取模 0x640 后折算成 /200.0f 的浮点相位; 若 +0xa8 材质未取到资源,
     先 gainResource(2) 再重取, 最后把相位作为 g_UVTranslate 参数写进材质. */
  f00b0_u32 += arg1;
  unsigned int const remainder = f00b0_u32 % 0x640;
  float const phase = static_cast<float>(remainder) / 200.0f;
  RenderBlockMaterial *const rm = reinterpret_cast<RenderBlockMaterial *>(static_cast<uintptr_t>(f00a8_u32));
  if (rm != 0) {
    Ogre::Material *mat = reinterpret_cast<Ogre::Material *>(static_cast<uintptr_t>(rm->f0020_ptr));
    if (mat == 0) {
      rm->gainResource(2);
      mat = reinterpret_cast<Ogre::Material *>(static_cast<uintptr_t>(rm->f0020_ptr));
    }
    char *const paramName = Ogre::FixedString::insert("g_UVTranslate", -1);
    mat->setParamValue(Ogre::FixedString(paramName), &phase);
    Ogre::FixedString::release(paramName);
  }
  return;
}

// ---- getGeomName @ 0x00dba2e0
int BlockHardwire::getGeomName()
{
  return (int)(uintptr_t)"hardwire";
}

void BlockHardwire::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- createCollideData @ 00dba44c ----
void BlockHardwire::createCollideData(CollisionDetect* a1, World*, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 三轴各内缩 0x19, 边长 0x32 (0x19..0x4b). */
  WCoord wMin;
  wMin.x = a3.x * 100 + 0x19;
  wMin.y = a3.y * 100 + 0x19;
  wMin.z = a3.z * 100 + 0x19;
  WCoord wMax;
  wMax.x = a3.x * 100 + 0x4b;
  wMax.y = a3.y * 100 + 0x4b;
  wMax.z = a3.z * 100 + 0x4b;
  a1->addObstacle(wMin, wMax);
  return;
}

undefined4 BlockHardwire::canProvidePower()
{
  return (undefined4)0;
}

void BlockHardwire::onBlockAdded(World* world, WCoord const& pos)
{
  calEnergyRecursive(world, pos);
  /* 第一轮: 六个方向邻格逐一 notifyWireBlockAndSides. */
  for (int i = 0; i < 6; i++) {
    WCoord neighbor;
    neighbor.x = pos.x + g_DirectionCoord[i * 3];
    neighbor.y = pos.y + g_DirectionCoord[i * 3 + 1];
    neighbor.z = pos.z + g_DirectionCoord[i * 3 + 2];
    notifyWireBlockAndSides(world, neighbor);
  }
  /* 第二轮: 前四个方向邻格, 先查世界是否为普通实心方块, 是则 y+1 否则 y-1, 再通知该邻格. */
  for (int i = 0; i < 4; i++) {
    WCoord neighbor;
    neighbor.x = pos.x + g_DirectionCoord[i * 3];
    neighbor.y = pos.y + g_DirectionCoord[i * 3 + 1];
    neighbor.z = pos.z + g_DirectionCoord[i * 3 + 2];
    if (world->isBlockNormalCube(reinterpret_cast<uintptr_t>(&neighbor)) != 0) {
      neighbor.y += 1;
    } else {
      neighbor.y -= 1;
    }
    notifyWireBlockAndSides(world, neighbor);
  }
  return;
}

void BlockHardwire::onBlockRemoved(World* world, WCoord const& pos, int, int)
{
  /* 原库: 先沿六方向邻格 World::notifyBlockSides(邻格, f0008_u32); 再 calEnergyRecursive;
     再沿六方向 notifyWireBlockAndSides; 最后沿四方向查 isBlockNormalCube, 实心 y+1 否则 y-1, 再通知. */
  for (int i = 0; i < 6; i++) {
    WCoord n;
    n.x = pos.x + g_DirectionCoord[i * 3];
    n.y = pos.y + g_DirectionCoord[i * 3 + 1];
    n.z = pos.z + g_DirectionCoord[i * 3 + 2];
    world->notifyBlockSides(reinterpret_cast<uintptr_t>(&n), f0008_u32);
  }
  calEnergyRecursive(world, pos);
  for (int i = 0; i < 6; i++) {
    WCoord n;
    n.x = pos.x + g_DirectionCoord[i * 3];
    n.y = pos.y + g_DirectionCoord[i * 3 + 1];
    n.z = pos.z + g_DirectionCoord[i * 3 + 2];
    notifyWireBlockAndSides(world, n);
  }
  for (int i = 0; i < 4; i++) {
    WCoord n;
    n.x = pos.x + g_DirectionCoord[i * 3];
    n.y = pos.y + g_DirectionCoord[i * 3 + 1];
    n.z = pos.z + g_DirectionCoord[i * 3 + 2];
    if (world->isBlockNormalCube(reinterpret_cast<uintptr_t>(&n)) != 0) {
      n.y += 1;
    } else {
      n.y -= 1;
    }
    notifyWireBlockAndSides(world, n);
  }
  return;
}

undefined4 BlockHardwire::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 00dbb6dc ----
void BlockHardwire::onNotify(World *world, WCoord const &pos, int)
{
  // 原库尾调 calEnergyRecursive(World*, WCoord const&), 第三个实参不参与.
  calEnergyRecursive(world, pos);
  return;
}

undefined4 BlockHardwire::outputStrongEnergy(World* p1, WCoord const& p2, DirectionType p3)
{
  /* 原库经本对象 vt[54] (类内即 outputWeakEnergy) 派发, 三个实参原样传递. */
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);
  return ((undefined4 (*)(uintptr_t, World *, WCoord const &, DirectionType))(*(uintptr_t *)(vt + thVSlot<0xd8>())))((uintptr_t)this, p1, p2, p3);
}

undefined4 BlockHardwire::outputWeakEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

void BlockHardwire::calEnergyRecursive(World* arg1, WCoord const& arg2)
{
  if (arg1 == 0) return;
  int const blockId = static_cast<int>(arg1->getBlockID(reinterpret_cast<uintptr_t>(&arg2)));
  int id = static_cast<int>(f0008_u32);
  if (blockId == id) {
    if (!calculateCurEnergy(arg1, arg2)) return;
    id = static_cast<int>(f0008_u32);
  }
  arg1->notifyBlockSides(reinterpret_cast<uintptr_t>(&arg2), id);
  for (int i = 0; i < 6; i++) {
    WCoord neighbor;
    neighbor.x = arg2.x + g_DirectionCoord[i * 3];
    neighbor.y = arg2.y + g_DirectionCoord[i * 3 + 1];
    neighbor.z = arg2.z + g_DirectionCoord[i * 3 + 2];
    arg1->notifyBlockSides(reinterpret_cast<uintptr_t>(&neighbor), static_cast<int>(f0008_u32));
  }
  return;
}

bool BlockHardwire::calculateCurEnergy(World*, WCoord const&)
{
  return (bool)0;
}

undefined4 BlockHardwire::newObject()
{
  return (undefined4)0;
}

void BlockHardwire::notifyWireBlockAndSides(World* arg1, WCoord const& arg2)
{
  if (arg1 == 0) return;
  if (static_cast<int>(arg1->getBlockID(reinterpret_cast<uintptr_t>(&arg2))) !=
      static_cast<int>(f0008_u32)) {
    return;
  }
  arg1->notifyBlockSides(reinterpret_cast<uintptr_t>(&arg2), static_cast<int>(f0008_u32));
  for (int i = 0; i < 6; i++) {
    WCoord neighbor;
    neighbor.x = arg2.x + g_DirectionCoord[i * 3];
    neighbor.y = arg2.y + g_DirectionCoord[i * 3 + 1];
    neighbor.z = arg2.z + g_DirectionCoord[i * 3 + 2];
    arg1->notifyBlockSides(reinterpret_cast<uintptr_t>(&neighbor), static_cast<int>(f0008_u32));
  }
  return;
}

unsigned char BlockHardwire::m_ProvidePower = 0;

static_assert(sizeof(BlockHardwire_layout32) == 180, "sizeof mismatch for BlockHardwire");
static_assert(offsetof(BlockHardwire_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockHardwire_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockHardwire_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockHardwire_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockHardwire_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockHardwire_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockHardwire_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockHardwire_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockHardwire_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockHardwire_layout32, _pad_0018) == 24, "offset mismatch");
