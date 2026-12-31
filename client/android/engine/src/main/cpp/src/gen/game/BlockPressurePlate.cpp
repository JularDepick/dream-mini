/* class: BlockPressurePlate */
#include "gen/game/BlockPressurePlate.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/WCoord.h"
#include "gen/physics/CollisionDetect.h"
#include "game/World.h"
#include "game/gt13_globals.h"
#include "game/cm_rt.h"
#include "gen/game/BlockGeomTemplate.h"
#include "gen/game/SectionMesh.h"
#include "gen/game/SectionSubMesh.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BlockTickMgr.h"
#include "gen/game/EffectManager.h"
#include <cstring>

/* 原库源 typeinfo 槽 (镜像 0x01b7d200 / 0x01b8d0dc), 运行期填充; 恒等 __dynamic_cast 只取占位. */
static int32_t g_ppTiWorld = 0;
static int32_t g_ppTiVehicleWorld = 0;

/* 原库 0xd23358 ActorVehicleAssemble::convertWcoord(WCoord, bool), WCoord 经 r0 隐藏返回槽. */
extern "C" void actorVehicleConvertWcoord(WCoord *out, void *self, WCoord pos, bool flag)
    __asm__("_ZN20ActorVehicleAssemble13convertWcoordE6WCoordb");

/* 原库经虚槽调用的放置判定, 按原始符号绑定. */
extern "C" uint32_t pressurePlateCanPutOntoPos(void *self, void *proxy, WCoord const &pos)
    __asm__("_ZN18BlockPressurePlate13canPutOntoPosEP10WorldProxyRK6WCoord");

BlockPressurePlate::BlockPressurePlate()
{
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
}

// ---- ~BlockPressurePlate @ 006d40c0 ----
BlockPressurePlate::~BlockPressurePlate()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 0x006d4e0c ----
void BlockPressurePlate::init(int a1)
{
  ModelBlockMaterial::init(a1);
  if (a1 == 0x2c7) {
    f00b0_u32 = 0;
  } else if (a1 == 0x2c9) {
    f00b0_u32 = 3;
  } else {
    f00b0_u32 = 1;
  }
  f00a8_u32 = 0xffffffffu;
  f00ac_u32 = 0xffffffffu;
}

// ---- getClassName @ 0x006d3f58
int BlockPressurePlate::getClassName() const
{
  return (int)(uintptr_t)"BlockPressurePlate";
}

// ---- getGeomName @ 0x006d3f64
int BlockPressurePlate::getGeomName()
{
  return (int)(uintptr_t)"pressure";
}

// ---- createBlockMesh @ 0x006d41cc ----
void BlockPressurePlate::createBlockMesh(BaseSection *a1, WCoord const &a2, SectionMesh *a3)
{
  float light[8];
  for (int i = 0; i < 8; ++i) {
    light[i] = 0.0f;
  }
  a1->getBlockVertexLight(a2, light);
  int const *const c = reinterpret_cast<int const *>(&a2);
  uint16_t const *const block = a1->getBlock(c[0], c[1], c[2]);
  uint32_t const data = static_cast<uint32_t>(*block);
  RenderBlockMaterial *mat =
      reinterpret_cast<RenderBlockMaterial *>(static_cast<uintptr_t>(f00a4_u32));
  SectionSubMesh *const sub = reinterpret_cast<SectionSubMesh *>(
      static_cast<uintptr_t>(a3->getSubMesh(mat, false)));
  unsigned char info[0xa4];
  std::memset(info, 0, sizeof(info));
  info[0x7f] = 1;
  BlockGeomTemplate *const tmpl =
      reinterpret_cast<BlockGeomTemplate *>(static_cast<uintptr_t>(f0014_u32));
  tmpl->getFaceVerts(*reinterpret_cast<BlockGeomMeshInfo *>(info),
                     (data >> 12) & 1u, 1.0f, 0, 2,
                     static_cast<int>((data >> 12) & 2u), nullptr, 0, false);
  mat = reinterpret_cast<RenderBlockMaterial *>(static_cast<uintptr_t>(f00a4_u32));
  if (mat->f0024_u32 == 0) {
    mat->gainResource(2);
  }
  sub->addGeomBlockLight(*reinterpret_cast<BlockGeomMeshInfo *>(info), &a2, light, nullptr,
                         reinterpret_cast<float const *>(static_cast<uintptr_t>(mat->f0024_u32)));
}

void BlockPressurePlate::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 0x006d43c8: getBlockData(a2,a3) -> getSensitiveAABB -> addObstacle(min,min+size). */
  uint32_t dir = static_cast<uint32_t>(a2->getBlockData((uintptr_t)&a3));
  CollideAABB aabb;
  int32_t *const box = reinterpret_cast<int32_t *>(&aabb);
  for (int i = 0; i < 6; ++i) {
    box[i] = 0;
  }
  getSensitiveAABB(aabb, a3, static_cast<int32_t>(dir));
  WCoord wMin;
  WCoord wMax;
  int32_t *const mn = reinterpret_cast<int32_t *>(&wMin);
  int32_t *const mx = reinterpret_cast<int32_t *>(&wMax);
  mn[0] = box[0];
  mn[1] = box[1];
  mn[2] = box[2];
  mx[0] = box[0] + box[3];
  mx[1] = box[1] + box[4];
  mx[2] = box[2] + box[5];
  a1->addObstacle(wMin, wMax);
}

// ---- canProvidePower @ 006d3f7c
undefined4 BlockPressurePlate::canProvidePower()
{
  return 1;
}

// ---- getTickRandomly @ 006d3f70
undefined4 BlockPressurePlate::getTickRandomly()
{
  return 1;
}

void BlockPressurePlate::blockTick(World* world, WCoord const& pos)
{
  /* 0x006d3f98: 世界方块数据位 0 置位时, 调 setStateIfMobInteractsWithPlate(..., 15). */
  if ((static_cast<uint32_t>(world->getBlockData(reinterpret_cast<uintptr_t>(&pos))) & 1u) != 0u) {
    setStateIfMobInteractsWithPlate(world, pos, 15);
  }
}

// ---- getTickInterval @ 006d3f74
undefined4 BlockPressurePlate::getTickInterval()
{
  return 0x14;
}

void BlockPressurePlate::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
  /* 原库看 a4 的最低位 (lsls #31 取符号): 置位先 doNotify(a1, a2),
     再转调 BlockMaterial::onBlockRemoved(a1, a2, a3, a4). */
  if ((a4 & 1) != 0) {
    doNotify(a1, a2);
  }
  BlockMaterial::onBlockRemoved(a1, a2, a3, a4);
  return;
}


undefined4 BlockPressurePlate::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库只认 dir == 5, 该情形给 2, 其余 0.
  return (undefined4)(((uint32_t)arg3 == 5u) ? 2u : 0u);
}

// ---- hasActorCollidedWithBlockLogic @ 006d3f78
undefined4 BlockPressurePlate::hasActorCollidedWithBlockLogic()
{
  return 1;
}

undefined4 BlockPressurePlate::onActorCollidedWithBlock(World*, WCoord const&, ClientActor*)
{
  return (undefined4)0;
}

void BlockPressurePlate::onNotify(World* a1, WCoord const& a2, int a3)
{
  /* 原库经放置判定, 不可放置时掉落方块并置该位置为空气. */
  void *const proxy = reinterpret_cast<void *>(a1->getWorldProxy());
  if (pressurePlateCanPutOntoPos(this, proxy, a2) == 0) {
    BlockMaterial::dropBlockAsItem(a1, a2, 0, static_cast<BLOCK_MINE_TYPE>(1), 1.0f);
    a1->setBlockAir(reinterpret_cast<uintptr_t>(&a2), 3);
  }
  return;
}

uint BlockPressurePlate::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 BlockPressurePlate::outputStrongEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

undefined4 BlockPressurePlate::outputStrongEnergy(World*, WCoord const&, WCoord const&)
{
  return (undefined4)0;
}
undefined4 BlockPressurePlate::outputWeakEnergy(World* world, WCoord const& pos, DirectionType dir)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&); 多余实参为 arginfo 缺失假象, 按头签名二实参写.
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  return (undefined4)((data & 1) != 0 ? 0xf : 0);
}



// ---- canAttachedToMecha @ 0x006d3f80 ----
undefined4 BlockPressurePlate::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  return arg2 == 4;
}

// ---- convertDataByRotate @ 006d3f88
undefined4 BlockPressurePlate::convertDataByRotate(int arg1, int arg2)
{
  return arg1;
}

undefined4 BlockPressurePlate::convertDirToData(int a1, int a2)
{
  if (a2 == 5) {
    a1 = a1 | 2;
  }
  else if (a2 == 4) {
    a1 = a1 & 0xfffffffd;
  }
  return (undefined4)a1;
}

// ---- getBaseTexName @ 0x006d409c ----
void BlockPressurePlate::getBaseTexName(char* a1, BlockDef const* a2, int& a3)
{
  *(uint32_t *)(uintptr_t)(a3) = 1;
}

// ---- getBlockGeomID @ 0x006d406c
int BlockPressurePlate::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  *arg1 = (*puVar1 & 0x1fff) >> 0xc;
  *arg2 = 0;
  return 1;
}

// ---- getProtoBlockGeomID @ 0x006d4090
int BlockPressurePlate::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 0;
  return 1;
}

// ---- setStateIfMobInteractsWithPlate @ 0x006d4c08 ----
void BlockPressurePlate::setStateIfMobInteractsWithPlate(World *a1, WCoord const &a2, int a3)
{
  int const newState = static_cast<int>(getPlateState(a1, a2));
  bool const oldPositive = a3 > 0;
  bool const newPositive = newState > 0;
  if (newState != a3) {
    int const data = a1->getBlockData(reinterpret_cast<uintptr_t>(&a2));
    a1->setBlockData(reinterpret_cast<uintptr_t>(&a2),
                     (data & 2) | (newPositive ? 1 : 0), 2);
    doNotify(a1, a2);
    a1->markBlockForUpdate(reinterpret_cast<uintptr_t>(&a2),
                           reinterpret_cast<uintptr_t>(&a2), true);
  }
  WCoord vehiclePos;
  vehiclePos.x = 0;
  vehiclePos.y = 0;
  vehiclePos.z = 0;
  WCoord gridPos;
  gridPos.x = a2.x * 100 + 0x32;
  gridPos.y = a2.y * 100 + 0xa;
  gridPos.z = a2.z * 100 + 0x32;
  if (a1->isVehicleWorld() != 0) {
    uintptr_t const vw = __dynamic_cast(
        reinterpret_cast<void *>(a1),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_ppTiWorld)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_ppTiVehicleWorld)), 0);
    void *const veh = reinterpret_cast<void *>(static_cast<uintptr_t>(
        *reinterpret_cast<uint32_t *>(vw + 0x614)));
    actorVehicleConvertWcoord(&vehiclePos, veh, a2, false);
  }
  if (oldPositive > newPositive) {
    bool const veh = a1->isVehicleWorld() != 0;
    EffectManager *const em = reinterpret_cast<EffectManager *>(
        static_cast<uintptr_t>(a1->getEffectMgr()));
    if (veh) {
      em->playSound(vehiclePos, "misc.click", 0.3f, 0.5f, 3, -1);
    } else {
      em->playSound(gridPos, "misc.click", 0.3f, 0.6f, 3, -1);
    }
    return;
  }
  if (oldPositive < newPositive) {
    bool const veh = a1->isVehicleWorld() != 0;
    EffectManager *const em = reinterpret_cast<EffectManager *>(
        static_cast<uintptr_t>(a1->getEffectMgr()));
    if (veh) {
      em->playSound(vehiclePos, "misc.click", 0.3f, 0.6f, 3, -1);
    } else {
      em->playSound(gridPos, "misc.click", 0.3f, 0.6f, 3, -1);
    }
    return;
  }
  if (!newPositive) {
    return;
  }
  BlockTickMgr *const mgr = reinterpret_cast<BlockTickMgr *>(
      static_cast<uintptr_t>(a1->getBlockTickMgr()));
  mgr->scheduleBlockUpdate(a2, static_cast<int>(f0008_u32),
                           static_cast<int>(getTickInterval()), 0);
}

// ---- doNotify @ 006d42f4 ----
void BlockPressurePlate::doNotify(World *a1, WCoord const &a2)
{
  int32_t const data = a1->getBlockData(reinterpret_cast<uintptr_t>(&a2));
  uint32_t const blockId = *thAt<0x8, uint32_t>(this);
  a1->notifyBlockSides(reinterpret_cast<uintptr_t>(&a2), static_cast<int>(blockId));
  a1->notifyBlockLine(reinterpret_cast<uintptr_t>(&a2), static_cast<int>(blockId), true);
  WCoord neighbor;
  if ((data & 2) != 0) {
    neighbor.x = a2.x + g_DirectionCoord[15];
    neighbor.y = a2.y + g_DirectionCoord[16];
    neighbor.z = a2.z + g_DirectionCoord[17];
  } else {
    neighbor.x = a2.x + g_DirectionCoord[12];
    neighbor.y = a2.y + g_DirectionCoord[13];
    neighbor.z = a2.z + g_DirectionCoord[14];
  }
  a1->notifyBlockSides(reinterpret_cast<uintptr_t>(&neighbor), static_cast<int>(blockId));
  return;
}

undefined4 BlockPressurePlate::getPlateState(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- getSensitiveAABB @ 006d4388
void BlockPressurePlate::getSensitiveAABB(CollideAABB& arg1, WCoord const& arg2, int arg3)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  if (((arg3 << 0x1e) < 0))
  {
    iVar2 = (((((uint32_t *)&arg2)[1]) * 100) + 0x4b);
  }
  else
  {
    iVar2 = ((((uint32_t *)&arg2)[1]) * 100);
  }
  iVar1 = (((uint32_t *)&arg2)[2]);
  (((uint32_t *)&arg1)[0]) = (((*(uint32_t *)&arg2) * 100) + 0xc);
  (((uint32_t *)&arg1)[1]) = iVar2;
  (((uint32_t *)&arg1)[2]) = ((iVar1 * 100) + 0xc);
  (((uint32_t *)&arg1)[3]) = 0x4b;
  (((uint32_t *)&arg1)[4]) = 0x19;
  (((uint32_t *)&arg1)[5]) = 0x4b;
  return;
}

// ---- newObject @ 006c3194 ----
int * BlockPressurePlate::newObject()
{
  // 原库按 0xb8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockPressurePlate();
}

static_assert(sizeof(BlockPressurePlate_layout32) == 336, "sizeof mismatch for BlockPressurePlate");
static_assert(offsetof(BlockPressurePlate_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockPressurePlate_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockPressurePlate_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockPressurePlate_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockPressurePlate_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockPressurePlate_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockPressurePlate_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockPressurePlate_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockPressurePlate_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockPressurePlate_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockPressurePlate_layout32, _pad_00b4) == 180, "offset mismatch");
