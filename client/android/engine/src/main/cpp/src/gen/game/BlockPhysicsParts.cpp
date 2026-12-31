/* class: BlockPhysicsParts */
#include "gen/game/BlockPhysicsParts.h"
#include "gen/game/WCoord.h"
#include "gen/game/ActorVehicleAssemble.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/ContainerMecha.h"
#include "gen/game/ContainerWorkshop.h"
#include "gen/game/DefManager.h"
#include "gen/game/MechaSection.h"
#include "gen/game/VehicleContainerMecha.h"
#include "gen/physics/CollisionDetect.h"
#include "src/game/ClientActor.h"
#include "src/game/ClientPlayer.h"
#include "game/World.h"
#include "gen/fullrt.h"
#include "gen/th_abi.h"
#include "gen/game/VehicleMgr.h"
#include "gen/game/WorldContainerMgr.h"
#include "ogre/core/OgreSingleton.h"

static int32_t iTiWorldContainer = 0;
static int32_t iTiContainerWorkshop = 0;

extern "C" int32_t iRam006c3ac4;
extern "C" int32_t iRam006d1cec;
extern "C" int32_t iRam006d1d24;
extern "C" int32_t iRam006d1d28;
extern "C" int32_t iRam006d206c;
extern "C" int32_t iRam006d2074;
extern "C" int32_t iRam006d2078;
extern "C" int32_t iRam006d207c;
extern "C" int32_t iRam006d2080;
extern "C" int32_t iRam006d2084;
extern "C" int32_t iRam006d208c;
extern "C" int32_t iRam006d2090;
extern "C" int32_t iRam006d2094;
extern "C" int32_t iRam006d2170;
extern "C" int32_t iRam006d2174;
extern "C" int32_t iRam006d2190;
extern "C" int32_t iRam006d243c;
extern "C" int32_t iRam006d2440;
extern "C" int32_t iRam006d2444;
extern "C" int32_t iRam006d25ec;
extern "C" int32_t iRam006d25f0;
extern "C" int32_t iRam006d25f4;
extern "C" int32_t iRam006d25f8;
extern "C" int32_t iRam006d25fc;
extern "C" int32_t iRam006d2600;
extern "C" int32_t iRam006d2604;
extern "C" int32_t iRam006d2608;
extern "C" int32_t iRam006d260c;
extern "C" int32_t iRam006d2644;
extern "C" int32_t iRam006d2648;
extern "C" int32_t iRam006d26b0;
extern "C" int32_t uRam006d2070;
extern "C" int32_t uRam006d2088;
extern "C" int32_t uRam006d2098;
extern "C" int32_t uRam006d2610;
extern "C" int32_t uRam006d2614;

// ---- 翻译依赖: 未解析的跨类符号退化为变参桩/零槽, 语义为空 ----
static int stub_BlockPhysicsParts_BlockMaterial_canPutOntoFace(...) { return 0; }
static int stub_BlockPhysicsParts_ClientPlayer_shortcutItemUsed(...) { return 0; }
static int stub_BlockPhysicsParts_ContainerMecha_ContainerMecha(...) { return 0; }
static int stub_BlockPhysicsParts_MechaSection_getVehicleWorld(...) { return 0; }
static int stub_BlockPhysicsParts_ModelBlockMaterial_ModelBlockMaterial(...) { return 0; }
static int stub_BlockPhysicsParts_ModelBlockMaterial_init(...) { return 0; }
static int stub_BlockPhysicsParts_VehicleContainerMecha_VehicleContainerMecha(...) { return 0; }
static int stub_BlockPhysicsParts_func_0x00642520(...) { return 0; }
static int stub_BlockPhysicsParts_func_0x00a379d0(...) { return 0; }
static int stub_BlockPhysicsParts_func_0x00a37a0c(...) { return 0; }
static int stub_BlockPhysicsParts_func_0x00a37b90(...) { return 0; }
static int stub_BlockPhysicsParts_func_0x00a37bb4(...) { return 0; }
static int stub_BlockPhysicsParts_func_0x00a37cd0(...) { return 0; }
static int stub_BlockPhysicsParts_func_0x00a37cf4(...) { return 0; }

BlockPhysicsParts::BlockPhysicsParts()
{
  *(uint8_t *)((char *)this + 0xa8) = 0;
}

// ---- ~BlockPhysicsParts @ 006d2178
BlockPhysicsParts::~BlockPhysicsParts()
{
    __m<uint8_t>(this) = *(intptr_t *)((uintptr_t)(uintptr_t)iRam006d2190) + 8;
    stub_BlockPhysicsParts_ModelBlockMaterial_ModelBlockMaterial();
    return;
}

// ---- init @ 006d2618
void BlockPhysicsParts::init(int n1)
{
    stub_BlockPhysicsParts_ModelBlockMaterial_init();
    __ma<uint8_t>(&((BlockMaterial *)(uintptr_t)this)->_pad_00a4, 4) =
         (uintptr_t)(n1 + iRam006d2648) < 2 || (uintptr_t)(n1 + iRam006d2644) < 2;
    return;
}

// ---- getClassName @ 006d1ce4
int BlockPhysicsParts::getClassName() const
{
    return (int)((uintptr_t)iRam006d1cec);
}

void BlockPhysicsParts::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格. */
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

// hasContainer @ 006d1cf0
// ---- hasContainer @ 0x006d1cf0
undefined4 BlockPhysicsParts::hasContainer()
{
  return (undefined4)1;
}

// ---- createContainer @ 006d2110
undefined4 BlockPhysicsParts::createContainer(World* p1, WCoord const& p2)
{
    intptr_t iVar1;
    uintptr_t uVar2;

    if ((p1 == 0) ||
       (iVar1 = stub_BlockPhysicsParts_func_0x00a37b90(p1,*(uintptr_t *)((uintptr_t)(uintptr_t)iRam006d2170),
                                *(uintptr_t *)((uintptr_t)(uintptr_t)iRam006d2174),0,(uint32_t)0), iVar1 == 0)) {
      uVar2 = stub_BlockPhysicsParts_func_0x00a37a0c(0x80);
      stub_BlockPhysicsParts_ContainerMecha_ContainerMecha(uVar2, p2);
      __obj<ContainerMecha *>((void *)(uintptr_t)(uVar2))->setFuel(__sc<intptr_t>(0));
    }
    else {
      uVar2 = stub_BlockPhysicsParts_func_0x00a37a0c(0xa0);
      stub_BlockPhysicsParts_VehicleContainerMecha_VehicleContainerMecha(uVar2, p2);
      __obj<VehicleContainerMecha *>((void *)(uintptr_t)(uVar2))->setFuel(__sc<intptr_t>(0));
    }
    return (undefined4)(uVar2);
}

undefined4 BlockPhysicsParts::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库先看自身 0xa8 处的开关字节, 关闭时返回 0.
  uint32_t d = (uint32_t)arg3;
  if ((*thAt<0xA8, uint8_t>(this)) == 0)
  {
    return (undefined4)0;
  }
  return (undefined4)(((d - 4u) <= 1u) ? 0u : d);
}

// ---- onBlockPlacedBy @ 006d2238
void BlockPhysicsParts::onBlockPlacedBy(World *world, WCoord const &pos, ClientPlayer *player)
{
  // 原库读自身 +0xa8 的布尔位, 为 0 时按玩家当前放置朝向写回方块数据 (虚槽 vt[20] +0x50).
  if (*thAt<0xa8, uint8_t>(this) == 0) {
    int dir = (int)player->getCurPlaceDir();
    world->setBlockData((uintptr_t)&pos, dir, 3);
  }
  return;
}

undefined4 BlockPhysicsParts::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 0x006d1d40
void BlockPhysicsParts::onNotify(World* a1, WCoord const& a2, int a3)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x60>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

bool BlockPhysicsParts::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

// convertDataByRotate @ 006d22d4
// ---- convertDataByRotate @ 0x006d22d4
undefined4 BlockPhysicsParts::convertDataByRotate(int n1, int n2)
{
    uintptr_t uVar1;
    uintptr_t uVar2;
    bool bVar3;
    bool bVar4;

    bVar3 = n2 == 6;
    uVar1 = n1 & 3;
    bVar4 = n2 == 1 || bVar3;
    if (n2 == 1 || bVar3) {
      if (uVar1 == 0) {
        uVar1 = 2;
  LAB_006d233e:
        if ((bVar4) && ((bVar3 || (n2 == 7)))) {
          if ((intptr_t)(uVar1 << 0x1f) < 0) {
            uVar1 = uVar1 - 1;
          }
          else {
            uVar1 = uVar1 + 1;
          }
          goto LAB_006d234c;
        }
      }
      else {
        if (uVar1 == 1) {
          uVar1 = 3;
          goto LAB_006d233e;
        }
        uVar1 = (uintptr_t)(uVar1 == 2);
        if (n2 == 4) goto LAB_006d22fe;
      }
      if (((uintptr_t)(uVar1 < 2) == (intptr_t)uVar1 >> 0x1f) || (n2 != 5)) goto LAB_006d234c;
    }
    else {
      if (n2 != 5 && n2 != 2) {
        if ((n2 & 0xfffffffb) != 3) {
          uVar2 = (uintptr_t)(uVar1 < 2 && n2 == 4);
          goto LAB_006d232c;
        }
        if (uVar1 != 0) {
          if (uVar1 == 1) {
            uVar1 = 2;
            uVar2 = 0;
          }
          else {
            if (uVar1 != 2) {
              bVar4 = n2 == 4;
              uVar1 = 1;
              goto LAB_006d23ba;
            }
            uVar2 = (uintptr_t)(n2 == 4);
            uVar1 = 0;
          }
          goto LAB_006d232c;
        }
        uVar1 = 3;
        bVar4 = false;
  LAB_006d23ba:
        if (bVar4) {
          uVar1 = 0;
          goto LAB_006d234c;
        }
  LAB_006d2330:
        bVar4 = 1 < (intptr_t)uVar1 && uVar1 != 4;
        goto LAB_006d233e;
      }
      if ((n1 & 1) == 0) {
        uVar1 = uVar1 + 1;
        bVar4 = uVar1 < 2 && n2 == 4;
        goto LAB_006d23ba;
      }
      uVar1 = uVar1 - 1;
      uVar2 = (uintptr_t)(n2 == 4) & (uintptr_t)(uVar1 < 2) - ((intptr_t)uVar1 >> 0x1f);
  LAB_006d232c:
      if (uVar2 == 0) goto LAB_006d2330;
    }
  LAB_006d22fe:
    uVar1 = (uintptr_t)(uVar1 == 0);
  LAB_006d234c:
    return (n1 & 0xc) + uVar1;
}

// ---- getDrawType @ 006d1d04
undefined4 BlockPhysicsParts::getDrawType()
{
    return (uintptr_t)(__m<uint32_t>(&((BlockMaterial *)(uintptr_t)this)->f0008_u32) + iRam006d1d24) < 2 ||
           __m<uint32_t>(&((BlockMaterial *)(uintptr_t)this)->f0008_u32) + iRam006d1d28 == 0;
}

int BlockPhysicsParts::getBlockGeomID(int* arg0, int* arg1, BaseSection* arg2, WCoord const& arg3)
{
  return ModelBlockMaterial::getBlockGeomID(arg0, arg1, arg2, arg3);
}

undefined4 BlockPhysicsParts::isBlockInWorkshop(World* world, WCoord pos)
{
  VehicleMgr* const vm = Ogre::Singleton<VehicleMgr>::ms_Singleton;
  WCoord center;
  center.x = static_cast<int32_t>(*thAt<0x4c, uint32_t>(vm));
  center.y = static_cast<int32_t>(*thAt<0x50, uint32_t>(vm));
  center.z = static_cast<int32_t>(*thAt<0x54, uint32_t>(vm));
  WorldContainerMgr* const mgr = reinterpret_cast<WorldContainerMgr*>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  uintptr_t const container = static_cast<uintptr_t>(mgr->getContainer(center));
  if (container == 0) {
    return 0;
  }
  ContainerWorkshop* const cast = reinterpret_cast<ContainerWorkshop*>(__dynamic_cast(
      reinterpret_cast<void*>(container),
      *(uint32_t*)(uintptr_t)&iTiWorldContainer,
      *(uint32_t*)(uintptr_t)&iTiContainerWorkshop, 0));
  if (cast == 0) {
    return 0;
  }
  return cast->checkIfBlockInWorkshop(pos);
}

// ---- newObject @ 006c3a9c
int * BlockPhysicsParts::newObject()
{
  // 原库 func_0x00a37a0c(0xac) 即 operator new(0xac), 就地构造写回本类虚表.
  BlockPhysicsParts *pObj = (BlockPhysicsParts *)::operator new(0xac);
  ::new ((void *)pObj) BlockPhysicsParts();
  return (int *)pObj;
}

static_assert(sizeof(BlockPhysicsParts_layout32) == 172, "sizeof mismatch for BlockPhysicsParts");
static_assert(offsetof(BlockPhysicsParts_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockPhysicsParts_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockPhysicsParts_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(BlockPhysicsParts_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockPhysicsParts_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockPhysicsParts_layout32, _pad_00a9) == 169, "offset mismatch");
