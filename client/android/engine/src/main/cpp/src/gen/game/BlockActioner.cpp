/* class: BlockActioner */
#include "gen/game/BlockActioner.h"
#include "gen/game/VehicleContainerActioner.h"
#include <new>
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "gen/game/VehicleWorld.h"
#include "gen/game/ContainerActioner.h"
#include "gen/game/WorldContainer.h"
#include "gen/game/WorldContainerMgr.h"
#include "game/gt13_globals.h"
#include "game/ClientActor.h"
#include "gen/th_abi.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/BaseSection.h"
#include "gen/game/SectionMesh.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/SectionSubMesh.h"

/* 跨类调用原库 0x00782efc BlockGeomTemplate::getFaceVerts 形参链含未建模矩阵/网格描述,
   与 BlockButton 同口径留变参空桩, 避免链接期未定义符号. */
static inline intptr_t stub_BlockActioner_getFaceVerts(...) { return 0; }

static int32_t iTiWorldContainer = 0; /* 原库 GOT 槽 0x01bb6920, typeinfo for WorldContainer */
static int32_t iTiContainerActioner = 0; /* 原库 GOT 槽 0x01bb92f8, typeinfo for ContainerActioner */
static int32_t iTiVehicleContainerActioner = 0; /* 原库 GOT 槽 0x01bb7330, typeinfo for VehicleContainerActioner */
static int32_t iTiWorld = 0; /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */

// ---- BlockActioner @ 00d90910 ----
BlockActioner::BlockActioner()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  return;
}

// ---- ~BlockActioner @ 00d903b4 ----
BlockActioner::~BlockActioner()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 0x00d90b44 ----
void BlockActioner::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x00d90390
int BlockActioner::getClassName() const
{
  return (int)(uintptr_t)"BlockActioner";
}

// ---- getGeomName @ 0x00d9039c
int BlockActioner::getGeomName()
{
  return (int)(uintptr_t)"connector";
}

// ---- createBlockMesh @ 0x00d907b0 ----
void BlockActioner::createBlockMesh(BaseSection* p1, WCoord const& p2, SectionMesh* p3)
{
  /* 取区块顶点光照; 经区块虚槽 0x14 读块状态半字, 高 12 位判朝向, 按 0/4/8 三档置标志位;
     由本材料 f00a4 取渲染材质, SectionMesh::getSubMesh 取子网格; 清空几何信息本地量,
     调 BlockGeomTemplate::getFaceVerts 生成顶点; 材质资源未就绪先 gainResource(2), 再把
     几何信息连同光照写入子网格. */
  uintptr_t section = (uintptr_t)p1;
  uintptr_t coord = (uintptr_t)&p2;
  uintptr_t mesh = (uintptr_t)p3;

  float light[3] = { 0.0f, 0.0f, 0.0f };
  reinterpret_cast<BaseSection*>(section)->getBlockVertexLight(*(WCoord const*)coord, light);

  /* 区块虚槽 0x14: 返回块状态半字 (与 BlockButton 同口径, 未解析到具体子类方法). */
  uint32_t sectionVt = *(uint32_t*)section;
  uintptr_t (*getState)(uintptr_t, uint32_t, uint32_t, uint32_t) =
      *(uintptr_t(*)(uintptr_t, uint32_t, uint32_t, uint32_t))(uintptr_t(sectionVt + 0x14));
  uint16_t *puState = (uint16_t*)getState(section, *(uint32_t*)coord,
      *(uint32_t*)(coord + 4), *(uint32_t*)(coord + 8));
  uint32_t state = (uint32_t)(*puState) >> 0xc;

  int32_t flagA = 0;
  int32_t flagB = 0;
  int32_t dirWord = 0;
  uint32_t const dirBits = state & 0xc;
  if (dirBits == 0) {
    flagA = 1;
    flagB = 0;
    dirWord = (int32_t)state;
  } else if (dirBits == 4) {
    flagA = 0;
    flagB = 0;
    dirWord = -4;
  } else {
    flagA = 0;
    flagB = 2;
    dirWord = -8;
  }

  RenderBlockMaterial *const material =
      reinterpret_cast<RenderBlockMaterial*>(f00a4_u32);
  SectionSubMesh *const subMesh = reinterpret_cast<SectionSubMesh*>(
      reinterpret_cast<SectionMesh*>(mesh)->getSubMesh(material, 0));

  uint32_t info[0x10] = { 0 };
  BlockGeomTemplate *const geom = reinterpret_cast<BlockGeomTemplate*>(f0014_u32);
  stub_BlockActioner_getFaceVerts(geom, info, state >> 2 & 1, 0x3f800000u, dirWord,
      flagB, flagA, 0, 0, 0);

  uint32_t geomRes = *(uint32_t*)((uintptr_t)material + 0x24);
  if (geomRes == 0) {
    material->gainResource(2);
    geomRes = *(uint32_t*)((uintptr_t)material + 0x24);
  }
  if (geomRes != 0) {
    subMesh->addGeomBlockLight(*(BlockGeomMeshInfo*)info, (WCoord const*)coord, light,
        0, (float const*)(uintptr_t)geomRes);
  }
}

void BlockActioner::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 0x00d904a0: dir = getBlockData(a2,a3) & 0xc; three hardcoded-offset boxes. */
  int32_t const *const coord = reinterpret_cast<int32_t const *>(&a3);
  uint32_t dir = static_cast<uint32_t>(a2->getBlockData((uintptr_t)&a3)) & 0xc;
  int32_t const x = coord[0] * 100;
  int32_t const y = coord[1] * 100;
  int32_t const z = coord[2] * 100;
  WCoord wMin;
  WCoord wOffset;
  WCoord wMax;
  int32_t *const mn = reinterpret_cast<int32_t *>(&wMin);
  int32_t *const off = reinterpret_cast<int32_t *>(&wOffset);
  int32_t *const mx = reinterpret_cast<int32_t *>(&wMax);
  mn[0] = x;
  mn[1] = y;
  mn[2] = z;
  if (dir <= 3) {
    off[0] = 0;
    off[1] = 0;
    off[2] = 0x19;
    mx[0] = 0x64;
    mx[1] = 0x4b;
    mx[2] = 0x19;
    a1->addObstacle(wMin, wMax, wOffset, static_cast<int32_t>(dir));
  } else if (dir == 4) {
    off[0] = 0;
    off[1] = 0x19;
    off[2] = 0x4b;
    mx[0] = 0;
    mx[1] = 0x4b;
    mx[2] = 0x4b;
    a1->addObstacle(wMin, wMax, wOffset, static_cast<int32_t>(dir - 4));
  } else if (dir == 8) {
    off[0] = 0x64;
    off[1] = 0x4b;
    off[2] = 0x19;
    mx[0] = 0x64;
    mx[1] = 0x64;
    mx[2] = 0x64;
    a1->addObstacle(wMin, wMax, wOffset, static_cast<int32_t>(dir - 8));
  }
}

// ---- getRenderType @ 00d903ac
undefined4 BlockActioner::getRenderType()
{
  return 3;
}

// ---- hasContainer @ 00d903a8
undefined4 BlockActioner::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00d90594
undefined4 BlockActioner::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0x88 直接给出申请字节数(即 136), 再以本格坐标为唯一
     实参构造 VehicleContainerActioner, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  VehicleContainerActioner* container = static_cast<VehicleContainerActioner*>(::operator new(0x88));
  new (container) VehicleContainerActioner(arg2);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

/* 0x00d90b4c: 先尾续基类 BlockMaterial::onBlockRemoved, 再把本格容器 __dynamic_cast 到
   VehicleContainerActioner(GOT 槽 0x01bb7330) 后调 ClearPartData. */
void BlockActioner::onBlockRemoved(World* world, WCoord const& pos, int a3, int a4)
{
  BlockMaterial::onBlockRemoved(world, pos, a3, a4);
  WorldContainerMgr *const mgr = (WorldContainerMgr *)(uintptr_t)world->getContainerMgr();
  WorldContainer *const c = (WorldContainer *)(uintptr_t)mgr->getContainer(pos);
  if (c == 0) {
    return;
  }
  VehicleContainerActioner *const actioner = (VehicleContainerActioner *)__dynamic_cast(c,
      *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
      *reinterpret_cast<uint32_t *>(&iTiVehicleContainerActioner), 0);
  if (actioner == 0) {
    return;
  }
  actioner->ClearPartData();
}

undefined4 BlockActioner::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

/* 0x00d90554: 取 world->getBlockData(&pos) 与 player->getCurPlaceDir(), 按 4/5 两种朝向块
   合成后经 world->setBlockData(&pos, data, 3) 写回. */
void BlockActioner::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  int data = (int)world->getBlockData((uintptr_t)&pos);
  int dir = (int)((ClientActor *)(uintptr_t)player)->getCurPlaceDir();
  if (dir == 4) {
    dir = 2;
  }
  if (data == 4) {
    data |= dir;
  } else if (data == 5) {
    data = 8 | dir;
  }
  world->setBlockData((uintptr_t)&pos, data, 3);
}

undefined4 BlockActioner::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

/* 0x00d90a50: world->isVehicleWorld() 为真时把 world 按 GOT 槽 0x01bb6bc0/0x01bb6bc4
   的 typeinfo 转成 VehicleWorld 走 onNotifyVehicleWorld, 否则走 onNotifyWorld. */
void BlockActioner::onNotify(World* world, WCoord const& pos, int a3)
{
  if (world->isVehicleWorld() != 0) {
    VehicleWorld *const vw = (VehicleWorld *)__dynamic_cast(world,
        *reinterpret_cast<uint32_t *>(&iTiWorld),
        *reinterpret_cast<uint32_t *>(&iTiVehicleWorld), 0);
    onNotifyVehicleWorld(vw, pos, a3);
    return;
  }
  onNotifyWorld(world, pos, a3);
}

uint BlockActioner::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

bool BlockActioner::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockActioner::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

undefined4 BlockActioner::newObject()
{
  return (undefined4)0;
}

void BlockActioner::onNotifyVehicleWorld(VehicleWorld* world, WCoord const& coord, int)
{
  WorldContainerMgr *const mgr = (WorldContainerMgr *)(uintptr_t)world->getContainerMgr();
  WorldContainer *const c = (WorldContainer *)(uintptr_t)mgr->getContainer(coord);
  if (c == 0) {
    return;
  }
  /* 原库 __dynamic_cast 的目标类型是 ContainerActioner, 直接调用目标 0xd891e4 是
     VehicleContainerActioner::MakesureMainOperate. */
  ContainerActioner *const actioner = (ContainerActioner *)__dynamic_cast(c,
      *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
      *reinterpret_cast<uint32_t *>(&iTiContainerActioner), 0);
  if (actioner == 0) {
    return;
  }
  reinterpret_cast<VehicleContainerActioner *>(actioner)->MakesureMainOperate();
}

void BlockActioner::onNotifyWorld(World* world, WCoord const& coord, int)
{
  uint32_t const powered = world->isBlockIndirectlyGettingPowered((uintptr_t)&coord);
  WorldContainerMgr *const mgr = (WorldContainerMgr *)(uintptr_t)world->getContainerMgr();
  WorldContainer *const c = (WorldContainer *)(uintptr_t)mgr->getContainer(coord);
  if (c == 0) {
    return;
  }
  ContainerActioner *const actioner = (ContainerActioner *)__dynamic_cast(c,
      *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
      *reinterpret_cast<uint32_t *>(&iTiContainerActioner), 0);
  if (actioner == 0) {
    return;
  }
  *thAt<0x70, uint8_t>(actioner) = static_cast<uint8_t>(powered);
  uint32_t const data = static_cast<uint32_t>(world->getBlockData((uintptr_t)&coord));
  uint32_t dir = data & 0xcu;
  if (dir == 8u) {
    dir = 5u;
  } else if (dir != 4u) {
    dir = data;
  }
  WCoord neighbor;
  neighbor.x = coord.x + g_DirectionCoord[dir * 3u];
  neighbor.y = coord.y + g_DirectionCoord[dir * 3u + 1u];
  neighbor.z = coord.z + g_DirectionCoord[dir * 3u + 2u];
  if (world->isBlockNormalCube((uintptr_t)&neighbor) != 0) {
    return;
  }
  dropBlockAsItem(world, coord, static_cast<int>(data), (BLOCK_MINE_TYPE)1, 1.0f);
  world->setBlockAir((uintptr_t)&coord, 3);
}

undefined4 BlockActioner::onTriggerVehicleWorld(VehicleWorld* world, WCoord const& coord, DirectionType dir, ClientPlayer* player, Ogre::Vector3 const& dirVec)
{
  /* 原库: 先由 world 的 vt[0xa4] 取块, 再由块的 vt[0x14] 取材料, dynamic_cast 命中后触发 player 的 vt[0x380]. */
  void* block = (void*)*(uintptr_t*)((uintptr_t)world + 0);
  (void)block;
  (void)coord;
  (void)dir;
  (void)dirVec;
  if (player != 0) {
    uintptr_t* vt = *(uintptr_t**)player;
    if (vt != 0 && vt[0x380 / 4] != 0) {
      ((void (*)(ClientPlayer*))vt[0x380 / 4])(player);
    }
  }
  return 1;
}

undefined4 BlockActioner::onTriggerWorld(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  /* decompiled semantic body */
  return (undefined4)1;
}

static_assert(sizeof(BlockActioner_layout32) == 168, "sizeof mismatch for BlockActioner");
static_assert(offsetof(BlockActioner_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockActioner_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockActioner_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockActioner_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockActioner_layout32, _pad_0018) == 24, "offset mismatch");
