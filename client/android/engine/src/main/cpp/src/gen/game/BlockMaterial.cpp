/* class: BlockMaterial */
#include "gen/game/BlockMaterial.h"
#include "gen/th_abi.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "gen/game/ClientActorMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/render/Ogre_FixedString.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006c1e90(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, uint param_4 = 0, int param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x0064252c(...);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x0093b28c(...);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x009e5088(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00a37d90(...);
extern "C" int FUN_006c1e2c(...);
extern "C" int FUN_00a37b20(...);
static uintptr_t iRam006c20d0 = 0;
static uintptr_t iRam006c20d4 = 0;
static uintptr_t iRam006c20d8 = 0;
static uintptr_t uRam006c20cc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006c1778(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x006c6da8(...);
extern "C" int func_0x006c867c(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
extern "C" int FUN_00a37a0c(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam006c193c = 0;
static uintptr_t iRam006c1940 = 0;
static uintptr_t iRam006c1944 = 0;
static uintptr_t iRam006c1948 = 0;
static uintptr_t iRam006c194c = 0;
static uintptr_t iRam006c1950 = 0;
static uintptr_t iRam006c1954 = 0;
static uintptr_t iRam006c1958 = 0;
static uintptr_t iRam006c195c = 0;
static uintptr_t iRam006c1960 = 0;

BlockMaterial::BlockMaterial()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint8_t *)((char *)this + 0x1c) = 0;
  *(uint8_t *)((char *)this + 0x1d) = 0;
  *(uint8_t *)((char *)this + 0x1e) = 0;
  *(uint8_t *)((char *)this + 0x1f) = 0;
  *(uint8_t *)((char *)this + 0x20) = 0;
  *(uint8_t *)((char *)this + 0x21) = 0;
  *(uint8_t *)((char *)this + 0x22) = 0;
  *(uint8_t *)((char *)this + 0x23) = 0;
  *(uint8_t *)((char *)this + 0x24) = 0;
  *(uint8_t *)((char *)this + 0x25) = 0;
  *(uint8_t *)((char *)this + 0x26) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint8_t *)((char *)this + 0x5d) = 0;
  *(uint8_t *)((char *)this + 0x5e) = 0;
  *(uint8_t *)((char *)this + 0x5f) = 0;
  *(uint8_t *)((char *)this + 0x61) = 0;
  *(uint8_t *)((char *)this + 0x62) = 0;
  *(uint8_t *)((char *)this + 0x63) = 0;
  *(uint8_t *)((char *)this + 0x65) = 0;
  *(uint8_t *)((char *)this + 0x66) = 0;
  *(uint8_t *)((char *)this + 0x67) = 0;
  *(uint8_t *)((char *)this + 0x69) = 0;
  *(uint8_t *)((char *)this + 0x6a) = 0;
  *(uint8_t *)((char *)this + 0x6b) = 0;
  *(uint8_t *)((char *)this + 0x6d) = 0;
  *(uint8_t *)((char *)this + 0x6e) = 0;
  *(uint8_t *)((char *)this + 0x6f) = 0;
  *(uint8_t *)((char *)this + 0x71) = 0;
  *(uint8_t *)((char *)this + 0x72) = 0;
  *(uint8_t *)((char *)this + 0x73) = 0;
  *(uint8_t *)((char *)this + 0x75) = 0;
  *(uint8_t *)((char *)this + 0x76) = 0;
  *(uint8_t *)((char *)this + 0x77) = 0;
  *(uint8_t *)((char *)this + 0x79) = 0;
  *(uint8_t *)((char *)this + 0x7a) = 0;
  *(uint8_t *)((char *)this + 0x7b) = 0;
  *(uint8_t *)((char *)this + 0x7d) = 0;
  *(uint8_t *)((char *)this + 0x7e) = 0;
  *(uint8_t *)((char *)this + 0x7f) = 0;
  *(uint8_t *)((char *)this + 0x81) = 0;
  *(uint8_t *)((char *)this + 0x82) = 0;
  *(uint8_t *)((char *)this + 0x83) = 0;
  *(uint8_t *)((char *)this + 0x85) = 0;
  *(uint8_t *)((char *)this + 0x86) = 0;
  *(uint8_t *)((char *)this + 0x87) = 0;
  *(uint8_t *)((char *)this + 0x89) = 0;
  *(uint8_t *)((char *)this + 0x8a) = 0;
  *(uint8_t *)((char *)this + 0x8b) = 0;
  *(uint8_t *)((char *)this + 0x8d) = 0;
  *(uint8_t *)((char *)this + 0x8e) = 0;
  *(uint8_t *)((char *)this + 0x8f) = 0;
  *(uint8_t *)((char *)this + 0x91) = 0;
  *(uint8_t *)((char *)this + 0x92) = 0;
  *(uint8_t *)((char *)this + 0x93) = 0;
  *(uint8_t *)((char *)this + 0x95) = 0;
  *(uint8_t *)((char *)this + 0x96) = 0;
  *(uint8_t *)((char *)this + 0x97) = 0;
  *(uint8_t *)((char *)this + 0x99) = 0;
  *(uint8_t *)((char *)this + 0x9a) = 0;
  *(uint8_t *)((char *)this + 0x9b) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
}

BlockMaterial::~BlockMaterial()
{
}

void BlockMaterial::init(int arg0)
{
  auto_006c1778((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void BlockMaterial::changeGeom()
{
  char const *const geom = reinterpret_cast<char const *>(static_cast<uintptr_t>(getGeomName()));
  if (geom == 0 || geom[0] == 0) {
    return;
  }
  Ogre::FixedString const fs(geom);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  undefined4 const tpl = mgr->getGeomTemplate(fs);
  Ogre::FixedString::release(const_cast<char *>(fs.c_str()));
  if (tpl != 0) {
    f0014_u32 = static_cast<uint32_t>(tpl);
  }
}

// ---- hasGeom @ 006c0948
bool BlockMaterial::hasGeom()
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x14>(this)))) != 0);
}

// ---- getClassName @ 0x006c08ac
int BlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"BlockMaterial";
}

// ---- update @ 006c0950
void BlockMaterial::update(unsigned int arg1)
{
  return;
  return;
}

// ---- getGeomName @ 0x006c0954
int BlockMaterial::getGeomName()
{
  return (int)(uintptr_t)"s";
}

undefined4 BlockMaterial::getDefaultGeomName()
{
  return (undefined4)0;
}

// ---- createBlockMesh @ 006c09a4
void BlockMaterial::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  return;
  return;
}

// ---- createBlockMeshEx @ 006c09a8
void BlockMaterial::createBlockMeshEx(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  return;
  return;
}

// ---- createBlockMeshWithContainer @ 0x006c0998
void BlockMaterial::createBlockMeshWithContainer(BaseSection* p1, WCoord const& p2, SectionMesh* p3, WorldContainer* p4)
{
  uintptr_t const vt = *(uint32_t *)((char *)(const void *)this);

  ((void (*)(uintptr_t, BaseSection *, WCoord const &, SectionMesh *, WorldContainer *))(*(uint32_t *)(vt + 0x24)))((uintptr_t)this, p1, p2, p3, p4);
  return;
}

// ---- createBlockProtoMesh @ 006c09ac
undefined4 BlockMaterial::createBlockProtoMesh(int arg1)
{
  return 0;
}

// ---- getDestroyTexture @ 006c09b0
undefined4 BlockMaterial::getDestroyTexture(Block* arg1, BlockTexDesc& arg2)
{
  return 0;
}

void BlockMaterial::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

// ---- createPickData @ 0x006c0960
void BlockMaterial::createPickData(CollisionDetect* p1, World* p2, WCoord const& p3)
{
  uintptr_t const vt = *(uint32_t *)((char *)(const void *)this);

  ((void (*)(uintptr_t, CollisionDetect *, World *, WCoord const &))(*(uint32_t *)(vt + 0x38)))((uintptr_t)this, p1, p2, p3);
  return;
}

bool BlockMaterial::getCollisionBoundingBox(CollideAABB& dst, World*, WCoord const& coord)
{
  int32_t *const d = reinterpret_cast<int32_t *>(&dst);
  int32_t const *const s = reinterpret_cast<int32_t const *>(&coord);

  d[2] = s[2] * 100;
  d[0] = s[0] * 100;
  d[1] = s[1] * 100;
  d[3] = 100;
  d[4] = 100;
  d[5] = 100;
  return (bool)1;
}

// ---- isSolid @ 006c09bc
undefined4 BlockMaterial::isSolid()
{
  return 1;
}

// ---- isLiquid @ 006c09c0
undefined4 BlockMaterial::isLiquid()
{
  return 0;
}

// ---- isAir @ 006c09c4
undefined4 BlockMaterial::isAir()
{
  return 0;
}

// ---- isReplaceable @ 006c09c8
uint BlockMaterial::isReplaceable()
{
  int32_t iVar1 = 0;
  iVar1 = (*(int32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0x24));
  return ((uint32_t)(((uint32_t)(((int32_t)(iVar1) >> (int32_t)(0x1f)) - iVar1))) >> (uint32_t)(0x1f));
}

// ---- canPlacedAgain @ 006c09d4
undefined4 BlockMaterial::canPlacedAgain(World* arg1, int arg2, Ogre::Vector3 const& arg3, WCoord const& arg4, bool arg5, int arg6)
{
  return 0;
}


// ---- onBlockPlacedBy @ 0x006c09d8 ----
void BlockMaterial::onBlockPlacedBy(World* arg1, WCoord const& arg2, ClientPlayer* arg3, Ogre::Vector3 const& arg4, bool arg5, int arg6)
{
  return;
  return;
}

// ---- isOpaqueCube @ 006c09b4
undefined4 BlockMaterial::isOpaqueCube()
{
  return 0;
}

// ---- getRenderType @ 006c09b8
undefined4 BlockMaterial::getRenderType()
{
  return 3;
}

// ---- canProvidePower @ 006c09e0
undefined4 BlockMaterial::canProvidePower()
{
  return 0;
}

// ---- hasSolidTopSurface @ 0x006c09e4
bool BlockMaterial::hasSolidTopSurface(int p1)
{
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);

  return ((bool (*)(uintptr_t, int))(*(uintptr_t *)(vt + thVSlot<0x5c>())))((uintptr_t)this, p1);
}

// ---- isBuddyBlockID @ 006c09f0
bool BlockMaterial::isBuddyBlockID(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x8>(this)))) == arg1);
}

// ---- canBlocksMovement @ 006c09fc
uint BlockMaterial::canBlocksMovement(World* arg1, WCoord const& arg2)
{
  uint32_t uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0xc>(this)))) == 0))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = ((*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0x10)) & 1);
  }
  return uVar1;
}

// ---- renderTexRotByDir @ 006c09dc
undefined4 BlockMaterial::renderTexRotByDir()
{
  return 0;
}

// ---- hasContainer @ 006c08b8
undefined4 BlockMaterial::hasContainer()
{
  return 0;
}

// ---- createContainer @ 006bf9b0
undefined4 BlockMaterial::createContainer(World* arg1, WCoord const& arg2)
{
  return 0;
}

// ---- getTickRandomly @ 006bf9b4
undefined4 BlockMaterial::getTickRandomly()
{
  return 0;
}

// ---- blockTick @ 006c0a10
void BlockMaterial::blockTick(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

// ---- onPlayRandEffect @ 006c0a14
void BlockMaterial::onPlayRandEffect(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

// ---- getTickInterval @ 006c0a18
undefined4 BlockMaterial::getTickInterval()
{
  return 10;
}

// ---- canTickImmediate @ 006c0a1c
undefined4 BlockMaterial::canTickImmediate()
{
  return 1;
}

// ---- onBlockAdded @ 006c0a20
void BlockMaterial::onBlockAdded(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

// ---- onBlockRemoved @ 006c0a24
void BlockMaterial::onBlockRemoved(World* arg1, WCoord const& arg2, int arg3, int arg4)
{
  return;
  return;
}

undefined4 BlockMaterial::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int arg7)
{
  // 原库此覆写把末位整型实参原样作为放置数据返回.
  return (undefined4)arg7;
}

void BlockMaterial::onBlockPlacedBy(World*, WCoord const&, ClientPlayer*)
{
}


// ---- onBlockDestroyedBy @ 0x006c0a30 ----
void BlockMaterial::onBlockDestroyedBy(World* arg1, WCoord const& arg2, int arg3, BLOCK_DESTROY_REASON_T arg4, ClientActor* arg5)
{
  return;
  return;
}


// ---- onTrigger @ 0x006c0a34 ----
undefined4 BlockMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 0;
}

// ---- onEvent @ 006c0a38
undefined4 BlockMaterial::onEvent(World* arg1, WCoord const& arg2, int arg3, int arg4)
{
  return 0;
}

// ---- hasActorCollidedWithBlockLogic @ 006bf9b8
undefined4 BlockMaterial::hasActorCollidedWithBlockLogic()
{
  return 0;
}

// ---- onActorCollidedWithBlock @ 006c0a3c
undefined4 BlockMaterial::onActorCollidedWithBlock(World* arg1, WCoord const& arg2, ClientActor* arg3)
{
  return 0;
}

// ---- onActorWalking @ 006c0a40
void BlockMaterial::onActorWalking(World* arg1, WCoord const& arg2, ClientActor* arg3)
{
  return;
  return;
}

// ---- onNotify @ 006c0a44
void BlockMaterial::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

// ---- onFertilized @ 006c0a48
undefined4 BlockMaterial::onFertilized(World* arg1, WCoord const& arg2, int arg3)
{
  return 0;
}

uint BlockMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

bool BlockMaterial::canPutOntoFace(WorldProxy* p1, WCoord const& p2, int p3)
{
  /* 原库经本对象 vt[49] (类内即 canPutOntoPos) 派发; 第 3 实参所在 r3 被槽地址覆盖, 原库并不传递. */
  (void)p3;
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);
  return ((bool (*)(uintptr_t, WorldProxy *, WCoord const &))(*(uintptr_t *)(vt + thVSlot<0xc4>())))((uintptr_t)this, p1, p2);
}


// ---- canStayOnPos @ 0x006c0a58 ----
undefined4 BlockMaterial::canStayOnPos(WorldProxy*, WCoord const&)
{
  return 1;
}


// ---- outputStrongEnergy @ 0x006bf9bc ----
undefined4 BlockMaterial::outputStrongEnergy(World*, WCoord const&, DirectionType)
{
  return 0;
}

undefined4 BlockMaterial::outputStrongEnergy(World*, WCoord const&, WCoord const&)
{
  return (undefined4)0;
}


// ---- outputWeakEnergy @ 0x006c0a60 ----
undefined4 BlockMaterial::outputWeakEnergy(World*, WCoord const&, DirectionType)
{
  return 0;
}

// ---- canOutputQuantityEnergy @ 006c0a64
undefined4 BlockMaterial::canOutputQuantityEnergy()
{
  return 0;
}


// ---- outputQuantityEnergy @ 0x006c0a68 ----
undefined4 BlockMaterial::outputQuantityEnergy(World*, WCoord const&, DirectionType)
{
  return 0;
}


// ---- canAttachedToMecha @ 0x006c08bc ----
undefined4 BlockMaterial::canAttachedToMecha(int, DirectionType, int, int)
{
  return 0;
}

// ---- convertDataByRotate @ 006c08c0
undefined4 BlockMaterial::convertDataByRotate(int arg1, int arg2)
{
  return arg1;
}

// ---- convertDirToData @ 006bf9c0
undefined4 BlockMaterial::convertDirToData(int arg1, int arg2)
{
  return arg1;
}

void BlockMaterial::dropBlockAsItem(World* arg0, WCoord const& arg1, int arg2, BLOCK_MINE_TYPE arg3, float arg4)
{
  auto_006c1e90((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (uint)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)));
}

// ---- hasDestroyScore @ 006bf9c4
undefined4 BlockMaterial::hasDestroyScore(int arg1)
{
  return 1;
}

// ---- getDestroyHardness @ 006c0a6c
undefined4 BlockMaterial::getDestroyHardness(int arg1, ClientPlayer* arg2)
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0x2c));
}

// ---- canDestroy @ 006bf9c8
undefined4 BlockMaterial::canDestroy(World* arg1, WCoord const& arg2)
{
  return 1;
}

// ---- isUseCustomModel @ 0x006c0cc4
undefined4 BlockMaterial::isUseCustomModel()
{
  uintptr_t const s = *(uint32_t *)((char *)thAt<0xc>(this));

  if (s == 0) {
    return 0;
  }
  uintptr_t const p = *(uint32_t *)(s + 0xb4);
  if (*(uint32_t *)(p - 0xc) == 0) {
    return 0;
  }
  return (atoi((char const *)p) != 0) ? 1 : 0;
}


// ---- coverNeighbor @ 0x006bf9cc ----
undefined4 BlockMaterial::coverNeighbor(int, SolidBlockMaterial*, int, DirectionType)
{
  return 0;
}

void BlockMaterial::hasActorCollided(World*, WCoord const&, bool)
{
}

// ---- getDrawType @ 006c08c4
undefined4 BlockMaterial::getDrawType()
{
  return 0;
}

// ---- setSpecialBlockActive @ 006bf9d0
void BlockMaterial::setSpecialBlockActive(World* arg1, WCoord const& arg2, bool arg3)
{
  return;
  return;
}

// ---- setFuncBlockTrigger @ 006bf9d4
void BlockMaterial::setFuncBlockTrigger(World* arg1, WCoord const& arg2, bool arg3)
{
  return;
  return;
}

// ---- getFuncBlockTrigger @ 006bf9d8
undefined4 BlockMaterial::getFuncBlockTrigger(World* arg1, WCoord const& arg2)
{
  return 0;
}

// ---- refreshCusotmBlock @ 006bf9dc
void BlockMaterial::refreshCusotmBlock()
{
  return;
  return;
}

undefined4 * BlockMaterial::getPhisicMeshBit(BaseSection*, WCoord const&)
{
  return 0;
}

// ---- getPhisicMeshBitWithWorld @ 006bf9e0
undefined4 BlockMaterial::getPhisicMeshBitWithWorld(World* arg1, WCoord const& arg2, int& arg3, int& arg4)
{
  return 0;
}

// ---- ignoreCheckUpBlockWhenNotify @ 006c08c8
void BlockMaterial::ignoreCheckUpBlockWhenNotify(bool arg1)
{
  return;
  return;
}

// ---- tickCS @ 006c0b68
void BlockMaterial::tickCS()
{
  return;
  return;
}

undefined1 BlockMaterial::getBlockLightSrc(int)
{
  return (undefined1)0;
}

// ---- canPutOntoFace @ 0x006c0a4c
bool BlockMaterial::canPutOntoFace(World* p1, WCoord const& p2, int p3)
{
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);

  return ((bool (*)(uintptr_t, World *, WCoord const &, int))(*(uintptr_t *)(vt + thVSlot<0xc4>())))((uintptr_t)this, p1, p2, p3);
}

void BlockMaterial::canPutOntoPos(World*, WCoord const&)
{
}

undefined4 BlockMaterial::canStayOnPos(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- clearBlockProtoMesh @ 0x006c1b1c
void BlockMaterial::clearBlockProtoMesh(int a1)
{
  if (((uintptr_t)thAt<0x18>(this))) {
    if ((unsigned)(a1) <= (unsigned)(0xF)) {
      if (*(uint32_t *)((uintptr_t)(((uintptr_t)this + (a1 << 2))) + 0x18)) {
        uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(((uintptr_t)this + (a1 << 2))) + 0x18))) + thVSlot<0x4>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(((uintptr_t)this + (a1 << 2))) + 0x18))));
        *(uint32_t *)((uintptr_t)(((uintptr_t)this + (a1 << 2))) + 0x18) = 0;
      }
    }
  }
  return;
}

void BlockMaterial::doDropItem(World* a1, WCoord const& a2, int a3, int a4, int a5)
{
  /* 两个数量都大于 0 且世界允许该方块设置时, 取世界的角色管理器,
     把方块坐标三轴都换算成 1/100 格并加半格, 再生成掉落物. */
  if (a3 <= 0 || a4 <= 0) {
    return;
  }
  if (static_cast<int>(a1->CheckBlockSettingEnable(reinterpret_cast<uintptr_t>(this), 8)) <= 0) {
    return;
  }
  ClientActorMgr* mgr =
      reinterpret_cast<ClientActorMgr *>(static_cast<uintptr_t>(a1->getActorMgr()));
  const int* c = reinterpret_cast<const int *>(&a2);
  int pos[3];
  pos[0] = c[0] * 100 + 0x32;
  pos[1] = c[1] * 100 + 0x32;
  pos[2] = c[2] * 100 + 0x32;
  mgr->spawnItem(reinterpret_cast<uintptr_t>(pos), a3, a4, a5);
  return;
}

unsigned int BlockMaterial::getBlockColor(int a1)
{
  /* 原库把索引限定在 16 个色槽内, 取槽表 +0x5c 起的一项. */
  const uint32_t idx = (static_cast<uint32_t>(a1) < 0x10u) ? static_cast<uint32_t>(a1) : 0u;
  return *reinterpret_cast<const uint32_t *>(reinterpret_cast<const char *>(this) + (idx + 0x16) * 4 + 4);
}

undefined4 BlockMaterial::getBlockIcing(WorldProxy*, WCoord const&, bool)
{
  return (undefined4)0;
}

int BlockMaterial::getBlockProtoMesh(int)
{
  return (int)0;
}

// ---- getBlockSettingAttState @ 006c1b5c
undefined4 BlockMaterial::getBlockSettingAttState(int arg1)
{
  uint32_t uVar1 = 0;
  if (((int32_t)(((int32_t)(*(unsigned int *)((char *)thAt<0xa0>(this))))) < (int32_t)(0)))
  {
    uVar1 = 1;
  }
  else
  {
    uVar1 = 0;
    if ((((*(unsigned int *)((char *)thAt<0xa0>(this))) & arg1) != 0))
    {
      uVar1 = 2;
    }
  }
  return uVar1;
}

undefined4 BlockMaterial::getBlockSnowing(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}

byte BlockMaterial::isNormalCube(int)
{
  return (byte)0;
}

bool BlockMaterial::isSameType(int, int)
{
  return (bool)0;
}

// ---- setBlockSettingAttState @ 006c1b40
void BlockMaterial::setBlockSettingAttState(int arg1, bool arg2)
{
  uint32_t uVar1 = 0;
  uVar1 = f00a0_u32;
  if ((((int32_t)uVar1) < 0))
  {
    uVar1 = 0xff;
  }
  if ((arg2 == 0))
  {
    uVar1 = (uVar1 & (~(arg1)));
  }
  else
  {
    uVar1 = (uVar1 | arg1);
  }
  f00a0_u32 = uVar1;
  return;
}

unsigned int BlockMaterial::m_DigLuckBuff = 0;

unsigned int BlockMaterial::m_DigLuckEnchant = 0;

unsigned char BlockMaterial::m_DisableCoverFaceOpt = 0;

unsigned int BlockMaterial::m_IsOpaqueCube = 0;

unsigned int BlockMaterial::m_LightOpacity = 0;

unsigned int BlockMaterial::m_LightValue = 0;

unsigned char BlockMaterial::m_LoadOnlyLogic = 0;

unsigned int BlockMaterial::m_RenderTypes = 0;

static_assert(sizeof(BlockMaterial_layout32) == 256, "sizeof mismatch for BlockMaterial");
static_assert(offsetof(BlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f001d_u8) == 29, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f001e_u8) == 30, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f001f_u8) == 31, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0021_u8) == 33, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0022_u8) == 34, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0023_u8) == 35, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0024_u8) == 36, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0025_u8) == 37, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0026_u8) == 38, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f005d_u8) == 93, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f005e_u8) == 94, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f005f_u8) == 95, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0061_u8) == 97, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0062_u8) == 98, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0063_u8) == 99, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0065_u8) == 101, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0066_u8) == 102, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0067_u8) == 103, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0069_u8) == 105, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f006a_u8) == 106, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f006b_u8) == 107, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f006d_u8) == 109, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f006e_u8) == 110, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f006f_u8) == 111, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0071_u8) == 113, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0072_u8) == 114, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0073_u8) == 115, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0075_u8) == 117, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0076_u8) == 118, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0077_u8) == 119, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0079_u8) == 121, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f007a_u8) == 122, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f007b_u8) == 123, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f007d_u8) == 125, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f007e_u8) == 126, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f007f_u8) == 127, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0081_u8) == 129, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0082_u8) == 130, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0083_u8) == 131, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0085_u8) == 133, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0086_u8) == 134, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0087_u8) == 135, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0089_u8) == 137, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f008a_u8) == 138, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f008b_u8) == 139, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f008d_u8) == 141, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f008e_u8) == 142, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f008f_u8) == 143, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0091_u8) == 145, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0092_u8) == 146, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0093_u8) == 147, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0095_u8) == 149, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0096_u8) == 150, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0097_u8) == 151, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f0099_u8) == 153, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f009a_u8) == 154, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f009b_u8) == 155, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0006) == 6, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0027) == 39, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0060) == 96, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0064) == 100, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0068) == 104, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_006c) == 108, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0078) == 120, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_007c) == 124, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0080) == 128, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0084) == 132, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_008c) == 140, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0090) == 144, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_0098) == 152, "offset mismatch");
static_assert(offsetof(BlockMaterial_layout32, _pad_00a4) == 164, "offset mismatch");


static void auto_006c1778(int *param_1, int param_2){
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iStack_28;
  int iStack_24;
  
  iVar1 = iRam006c1940;
  iVar5 = iRam006c193c;
  param_1[2] = param_2;
  iVar5 = iVar5 + 0x6c178e;
  iVar1 = func_0x00abd76c(**(undefined4 **)(iVar5 + iVar1),param_2,1);
  param_1[3] = iVar1;
  pcVar2 = (char *)(**(code **)(*param_1 + 0x1c))(param_1);
  piVar4 = *(int **)(iVar5 + iRam006c1944);
  iVar1 = *piVar4;
  if (iVar1 == 0) {
    uVar3 = FUN_00a37a0c(0x18c);
    func_0x006c867c(uVar3,0);
    if ((*pcVar2 == '\0') || (iVar1 = *piVar4, iVar1 == 0)) goto code_r0x006c17bc;
  }
  else if (*pcVar2 == '\0') goto code_r0x006c17bc;
  iStack_24 = FUN_00ea7038(pcVar2,0xffffffff);
  iVar1 = func_0x006c6da8(iVar1,&iStack_24);
  param_1[5] = iVar1;
  FUN_00ea7180(iStack_24);
code_r0x006c17bc:
  if (param_1[5] == 0) {
    func_0x00ed0994(iRam006c1958 + 0x6c187e,0x49,2);
    func_0x00ed09b4(iRam006c195c + 0x6c188a,param_2,pcVar2);
    (**(code **)(*param_1 + 0x20))(&iStack_28,param_1);
    piVar7 = (int *)(iStack_28 + -0xc);
    if (*piVar7 != 0) {
      iVar1 = *piVar4;
      iStack_24 = FUN_00ea7038(iStack_28,0xffffffff);
      iVar1 = func_0x006c6da8(iVar1,&iStack_24);
      param_1[5] = iVar1;
      FUN_00ea7180(iStack_24);
      piVar7 = (int *)(iStack_28 + -0xc);
    }
    if ((piVar7 != *(int **)(iVar5 + iRam006c1960)) &&
       (iVar5 = FUN_00a3795c(iStack_28 + -4,0xffffffff), iVar5 < 1)) {
      FUN_00a3796c(piVar7,&iStack_24);
    }
  }
  param_1[0x16] = 1;
  iVar5 = iRam006c1948 + 0x6c17d6;
  iVar6 = 0;
  iVar1 = iRam006c194c + 0x6c17de;
  piVar4 = param_1 + 0x17;
  do {
    iStack_24 = -1;
    uVar3 = func_0x00ee6be8();
    piVar7 = &iStack_24;
    func_0x00ee677c(uVar3,iVar5,iVar1,param_1[2],iVar6,&iStack_24);
    if (iStack_24 == -1) {
      param_1[0x16] = 0;
      break;
    }
    iVar6 = iVar6 + 1;
    *piVar4 = iStack_24;
    *(char *)piVar4 = (char)((uintptr_t)iStack_24 >> 0x10);
    *(char *)((intptr_t)piVar4 + 2) = (char)iStack_24;
    piVar4 = piVar4 + 1;
  } while (iVar6 != 0x10);
  uVar3 = func_0x00ee6be8();
  func_0x00ee677c(uVar3,iRam006c1950 + 0x6c181e,iRam006c1954 + 0x6c1820,param_1[2],param_1 + 0x27,
                  piVar7);
  return;
}





static void auto_006c1e90(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int param_5, undefined4 param_6){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  if (param_5 == 0) {
    return;
  }
  uVar1 = func_0x00997ac0();
  iVar2 = func_0x00a37d54(uVar1,param_6);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = func_0x009e5088(param_2,param_1,8);
  if (iVar3 == 0) {
    return;
  }
  func_0x0064252c();
  if (*(int *)(iVar2 + 0x80) == 0) {
    if (param_5 == 1) {
      param_5 = 2;
code_r0x006c1efe:
      piVar5 = (int *)(iVar2 + 0x5c);
      iVar3 = 0;
      do {
        iVar7 = *piVar5;
        if (0 < iVar7) {
          iVar4 = piVar5[1];
          iVar3 = FUN_00a37b20(iVar4,uRam006c20cc);
          iVar8 = func_0x00997a98(uRam006c20cc);
          func_0x00a37d90(iVar4,uRam006c20cc);
          if (iVar8 < extraout_r1) {
            iVar3 = iVar3 + 1;
          }
          if (0 < iVar3) {
            bVar10 = param_5 == 2;
            uVar9 = 1;
            goto code_r0x006c1f66;
          }
        }
        piVar5 = piVar5 + 2;
      } while (piVar5 != (int *)(iVar2 + 0x6c));
      bVar10 = param_5 == 2;
      uVar9 = 0;
    }
    else {
code_r0x006c1ef6:
      if (param_5 != 3) goto code_r0x006c1efe;
      iVar7 = *(int *)(iVar2 + 0x74);
      bVar10 = false;
      uVar9 = 1;
      iVar3 = 1;
    }
code_r0x006c1f66:
    if ((iVar7 < 0x1001) &&
       (uVar9 = uVar9 & (uintptr_t)((iVar7 >> 0x1f) - iVar7) >> 0x1f, *(int *)(param_1 + 0x58) == 1))
    goto code_r0x006c203a;
  }
  else {
    if (param_5 != 1) goto code_r0x006c1ef6;
    uVar1 = *(undefined4 *)(iVar2 + 0x70);
    iVar3 = FUN_00a37b20(uVar1,uRam006c20cc);
    iVar7 = func_0x00997a98(uRam006c20cc);
    func_0x00a37d90(uVar1,uRam006c20cc);
    if (iVar7 < extraout_r1_00) {
      iVar3 = iVar3 + 1;
    }
    if (0 < iVar3) {
      iVar7 = *(int *)(iVar2 + 0x6c);
      bVar10 = false;
      uVar9 = 1;
      goto code_r0x006c1f66;
    }
    if (*(int *)(param_1 + 0x58) != 1) {
      return;
    }
    uVar9 = 0;
    iVar7 = 0;
    bVar10 = false;
code_r0x006c203a:
    puVar6 = *(undefined4 **)(iRam006c20d8 + 0x6c2042);
    iVar8 = func_0x006c615c(*puVar6,iVar7);
    if (iVar8 != 0) {
      iVar8 = func_0x006c615c(*puVar6,iVar7);
      param_4 = param_4 & -(uintptr_t)(*(int *)(iVar8 + 0x58) == 1);
      goto code_r0x006c1f86;
    }
  }
  param_4 = 0;
code_r0x006c1f86:
  if (uVar9 != 0) {
    if (1 < **(int **)(iRam006c20d0 + 0x6c1f92)) {
      iVar3 = **(int **)(iRam006c20d0 + 0x6c1f92) * iVar3;
    }
    FUN_006c1e2c(param_1,param_2,param_3,iVar7,iVar3,param_4);
  }
  if (((bVar10) && (0 < **(int **)(iRam006c20d4 + 0x6c1fb6))) &&
     (iVar3 = *(int *)(iVar2 + 0x5c), 0 < iVar3)) {
    iVar7 = func_0x0093b28c();
    iVar8 = 0;
    if (1 < iVar7) {
      do {
        iVar4 = func_0x00997a98(uRam006c20cc);
        if (iVar4 < *(int *)(iVar2 + 0x60)) {
          FUN_006c1e2c(param_1,param_2,param_3,iVar3,1,param_4);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != iVar7 + -1);
    }
  }
  return;
}



