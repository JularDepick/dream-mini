/* class: BlockRopeHeader */
#include "gen/game/BlockRopeHeader.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/VehicleMgr.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/ContainerWorkshop.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/th_abi.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_006dbac4(undefined4 param_1 = 0, uint *param_2 = 0, uint *param_3 = 0, undefined4 param_4 = 0, int *param_5 = 0);
extern "C" int func_0x006c19b0(...);
extern "C" int func_0x006daf8c(...);
extern "C" int func_0x007103b0(...);
extern "C" int func_0x00710418(...);
extern "C" int func_0x00713ce8(...);
extern "C" int func_0x007141d0(...);
extern "C" int func_0x0099117c(...);
extern "C" int func_0x00a37984(...);
extern "C" int func_0x00a379c4(...);
extern "C" int func_0x00a37a0c(...);
extern "C" int func_0x00a37b90(...);
extern "C" int func_0x00a37bd8(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" char UndefinedInstruction[];
static uintptr_t iRam006dbdac = 0;
static uintptr_t iRam006dbdb0 = 0;
static uintptr_t iRam006dbdb4 = 0;
static uintptr_t iRam006dbdb8 = 0;
static uintptr_t iRam006dbdbc = 0;
static uintptr_t iRam006dbdc0 = 0;
static uintptr_t iRam006dbdc4 = 0;
static uintptr_t iRam006dbdc8 = 0;
static uintptr_t iRam006dc1c8 = 0;
static uintptr_t iRam006dc1cc = 0;
static uintptr_t iRam006dc1d0 = 0;
static uintptr_t iRam006dc1d4 = 0;
static uintptr_t iRam006dc1d8 = 0;
static uintptr_t iRam006dc1dc = 0;
static uintptr_t iRam006dc1e0 = 0;
static uintptr_t iRam006dc1e4 = 0;
static uintptr_t iRam006dc1e8 = 0;
static uintptr_t iRam006dc1ec = 0;
static uintptr_t iRam006dc1f0 = 0;
static uintptr_t iRam006dc1f4 = 0;
static uintptr_t iRam006dc1f8 = 0;
static uintptr_t iRam006dc374 = 0;
static uintptr_t iRam006dc378 = 0;
static uintptr_t iRam006dc37c = 0;
static uintptr_t iRam006dc380 = 0;
static uintptr_t uRam006dc1c4 = 0;
static uintptr_t uRam006dc1fc = 0;
static uintptr_t uRam006dc384 = 0;

static int32_t iTiWorldContainer = 0;
static int32_t iTiContainerWorkshop = 0;

BlockRopeHeader::BlockRopeHeader()
{
}

// ---- ~BlockRopeHeader @ 006db4b4 ----
BlockRopeHeader::~BlockRopeHeader()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006dc388
void BlockRopeHeader::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006db464
int BlockRopeHeader::getClassName() const
{
  return (int)(uintptr_t)"BlockRopeHeader";
}

// ---- getGeomName @ 0x006db470
int BlockRopeHeader::getGeomName()
{
  return (int)(uintptr_t)"rope";
}

void BlockRopeHeader::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
}

undefined4 BlockRopeHeader::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void BlockRopeHeader::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

// ---- getRenderType @ 006db480
undefined4 BlockRopeHeader::getRenderType()
{
  return 3;
}

// ---- hasContainer @ 006db47c
undefined4 BlockRopeHeader::hasContainer()
{
  return 0;
}

void BlockRopeHeader::onBlockRemoved(World*, WCoord const&, int, int)
{
}

undefined4 BlockRopeHeader::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

void BlockRopeHeader::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}


// ---- onTrigger @ 0x006db48c ----
undefined4 BlockRopeHeader::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}

// ---- onNotify @ 006db488
void BlockRopeHeader::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

uint BlockRopeHeader::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

bool BlockRopeHeader::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockRopeHeader::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x006db490
int BlockRopeHeader::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = 0;
  *arg2 = (uVar1 & 0x3fff) >> 0xc;
  return 1;
}

undefined4 BlockRopeHeader::isBlockInWorkshop(World* world, WCoord pos)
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

undefined4 BlockRopeHeader::isConnected(WCoord, World*)
{
  return (undefined4)0;
}

undefined4 BlockRopeHeader::newObject()
{
  return (undefined4)0;
}

// ---- onNotifyVehicleWorld @ 006dba44
void BlockRopeHeader::onNotifyVehicleWorld(VehicleWorld* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

// ---- onNotifyWorld @ 006dba48
void BlockRopeHeader::onNotifyWorld(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}


// ---- onTriggerVehicleWorld @ 0x006dba50 ----
undefined4 BlockRopeHeader::onTriggerVehicleWorld(VehicleWorld*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}


// ---- onTriggerWorld @ 0x006dba4c ----
undefined4 BlockRopeHeader::onTriggerWorld(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}

undefined4 BlockRopeHeader::tryConnect(WCoord const& arg0, WCoord const& arg1, ClientPlayer* arg2, World* arg3)
{
  auto_006dbac4((undefined4)((uintptr_t)this), (uint *)((uintptr_t)&arg0), (uint *)((uintptr_t)&arg1), (undefined4)((uintptr_t)arg2), (int *)((uintptr_t)arg3));
}

static_assert(sizeof(BlockRopeHeader_layout32) == 320, "sizeof mismatch for BlockRopeHeader");
static_assert(offsetof(BlockRopeHeader_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockRopeHeader_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockRopeHeader_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BlockRopeHeader_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockRopeHeader_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockRopeHeader_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockRopeHeader_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(BlockRopeHeader_layout32, _pad_00a8) == 168, "offset mismatch");
static_assert(offsetof(BlockRopeHeader_layout32, _pad_0100) == 256, "offset mismatch");


static undefined4 auto_006dbac4(undefined4 param_1, uint *param_2, uint *param_3, undefined4 param_4, int *param_5){
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  int *piVar7;
  int iVar8;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar9;
  int extraout_r3;
  int extraout_r3_00;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int **ppiStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  uint uStack_9c;
  uint uStack_98;
  int **ppiStack_94;
  uint uStack_90;
  int iStack_8c;
  uint uStack_88;
  uint *puStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  int iStack_6c;
  int **ppiStack_68;
  int *piStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  int **ppiStack_50;
  int iStack_4c;
  int *piStack_48;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  
  puStack_84 = param_2;
  iVar1 = (**(code **)(*param_5 + 0xa4))(param_5);
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*param_5 + 0xa4))(param_5);
  piVar7 = *(int **)(iRam006dbdac + 0x6dbaf8);
  iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,*piVar7 + 0x4c);
  if (iVar1 == 0) {
    return 0;
  }
  uStack_74 = *(undefined4 *)(iRam006dbdb0 + 0x6dbb10);
  uStack_78 = *(undefined4 *)(iRam006dbdb4 + 0x6dbb14);
  iVar1 = func_0x00a37b90(iVar1,uStack_74,uStack_78,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (((intptr_t)puStack_84[1] < 0) ||
     (((uStack_90 = *puStack_84, uStack_90 == *param_3 && (puStack_84[1] == param_3[1])) &&
      (uStack_90 = puStack_84[2], uStack_90 == param_3[2])))) {
    piStack_a0 = (int *)0x0;
    uStack_98 = 0;
    piStack_40 = (int *)0x0;
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    piStack_2c = (int *)0x0;
    ppiStack_94 = (int **)&iStack_34;
    uStack_9c = 0xffffffff;
    uStack_3c = 0xffffffff;
    func_0x007141d0(iVar1,*param_3,param_3[1],param_3[2]);
    if (iStack_34 == 0) {
      return 0;
    }
    func_0x00a379c4();
    return 0;
  }
  iVar1 = (**(code **)(*param_5 + 0x3c))(param_5,puStack_84);
  if (iVar1 != iRam006dbdb8) {
    return 1;
  }
  iVar1 = (**(code **)(*param_5 + 0xa4))(param_5);
  if (iVar1 == 0) {
    return 1;
  }
  piVar2 = (int *)(**(code **)(*param_5 + 0xa4))(param_5);
  iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,*piVar7 + 0x4c);
  if (iVar1 == 0) {
    return 1;
  }
  iStack_6c = func_0x00a37b90(iVar1,uStack_74,uStack_78,0);
  if (iStack_6c == 0) {
    return 1;
  }
  iVar5 = *(int *)(iStack_6c + 0xbc);
  iVar8 = *(int *)(iStack_6c + 0xc0);
  uVar9 = *(uint *)(iStack_6c + 0xc4);
  iVar1 = *(int *)(iStack_6c + 0xb0) + iVar5;
  if (iVar5 < iVar1) {
    iVar1 = iVar5;
  }
  iStack_8c = iVar8 + *(int *)(iStack_6c + 0xb4);
  if (iVar8 < iStack_8c) {
    iStack_8c = iVar8;
  }
  iVar5 = iStack_8c;
  uStack_90 = uVar9 + *(int *)(iStack_6c + 0xb8);
  if ((intptr_t)uVar9 < (intptr_t)uStack_90) {
    uStack_90 = uVar9;
  }
  uVar9 = (param_3[1] - iStack_8c) + 1;
  ppiStack_50 = (int **)(param_3[2] - uStack_90);
  uStack_58 = *param_3 - iVar1;
  ppiStack_68 = &piStack_40;
  func_0x00713ce8(&piStack_40,iStack_6c);
  iStack_30 = puStack_84[1] - iVar5;
  piStack_a0 = (int *)(puStack_84[2] - uStack_90);
  uStack_88 = *puStack_84;
  iStack_34 = uStack_88 - iVar1;
  uStack_9c = uStack_58;
  ppiStack_94 = ppiStack_50;
  uStack_98 = uVar9;
  uStack_54 = uVar9;
  piStack_2c = piStack_a0;
  func_0x0099117c(&iStack_4c,&piStack_40);
  if (piStack_40 != (int *)0x0) {
    func_0x00a379c4();
  }
  iVar5 = iStack_4c;
  if ((intptr_t)piStack_48 - iStack_4c < 0xc) goto code_r0x006dc08c;
  piVar2 = (int *)(iStack_4c + 0xc);
  uVar9 = ((intptr_t)piStack_48 - (intptr_t)piVar2 >> 2) * -0x55555555;
  if (uVar9 == 0) {
    piStack_70 = (int *)0x0;
    if (piStack_48 != piVar2) goto code_r0x006dbcbc;
    uStack_60 = 0;
    iStack_5c = 0;
    piStack_64 = (int *)0x0;
  }
  else {
    if (uRam006dc1fc < uVar9) {
      func_0x00a37bd8();
      piVar7 = piStack_a0;
      uStack_a4 = 0x6dc233;
      iStack_a8 = iStack_4c;
      piStack_ac = piStack_48;
      piStack_b4 = param_5;
      iStack_c4 = extraout_r1;
      iStack_c0 = extraout_r2;
      iStack_bc = extraout_r3;
      ppiStack_b8 = &piStack_40;
      piStack_b0 = piVar2;
      iVar1 = (**(code **)(*piStack_a0 + 0x3c))(piStack_a0,&iStack_c4);
      if ((iVar1 == iRam006dc374) && (iVar1 = (**(code **)(*piVar7 + 0xa4))(piVar7), iVar1 != 0)) {
        piVar2 = (int *)(**(code **)(*piVar7 + 0xa4))(piVar7);
        iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,**(int **)(iRam006dc378 + 0x6dc27e) + 0x4c);
        if ((iVar1 != 0) &&
           (iVar1 = func_0x00a37b90(iVar1,*(undefined4 *)(iRam006dc37c + 0x6dc294),
                                    *(undefined4 *)(iRam006dc380 + 0x6dc296),0), iVar1 != 0)) {
          iVar5 = *(int *)(iVar1 + 0x294);
          iVar6 = *(int *)(iVar1 + 0x298);
          uVar9 = (iVar6 - iVar5 >> 2) * 0x286bca1b;
          iVar8 = 0;
          if (uVar9 != 0) {
            if (uRam006dc384 < uVar9) {
              uVar4 = func_0x00a37bd8();
              *(undefined4 *)(extraout_r2_00 + extraout_r3_00) = 0x298;
              uVar4 = func_0x006c19b0(uVar4);
              return uVar4;
            }
            iVar8 = func_0x00a37a0c(iVar6 - iVar5);
            iVar6 = *(int *)(iVar1 + 0x298);
            iVar5 = *(int *)(iVar1 + 0x294);
          }
          iVar1 = func_0x006daf8c(iVar5,iVar6,iVar8);
          if (iVar8 != iVar1) {
            iVar5 = iVar8;
            do {
              if (((*(int *)(iVar5 + 4) == iStack_c4) && (*(int *)(iVar5 + 8) == iStack_c0)) &&
                 (*(int *)(iVar5 + 0xc) == iStack_bc)) {
                iVar5 = iVar8;
                do {
                  if (*(int *)(iVar5 + 0x40) != 0) {
                    func_0x00a379c4();
                  }
                  if (*(int *)(iVar5 + 0x1c) != 0) {
                    func_0x00a379c4();
                  }
                  iVar5 = iVar5 + 0x4c;
                } while (iVar1 != iVar5);
                if (iVar8 != 0) {
                  func_0x00a379c4(iVar8);
                }
                return 1;
              }
              iVar5 = iVar5 + 0x4c;
            } while (iVar5 != iVar1);
            iVar5 = iVar8;
            do {
              if (*(int *)(iVar5 + 0x40) != 0) {
                func_0x00a379c4();
              }
              if (*(int *)(iVar5 + 0x1c) != 0) {
                func_0x00a379c4();
              }
              iVar5 = iVar5 + 0x4c;
            } while (iVar1 != iVar5);
          }
          if (iVar8 != 0) {
            func_0x00a379c4(iVar8);
          }
        }
      }
      return 0;
    }
    piVar3 = (int *)func_0x00a37a0c();
    piStack_70 = piVar3;
    if (piStack_48 == piVar2) {
      iStack_5c = 0;
      uStack_60 = 0;
code_r0x006dc174:
      piStack_64 = piStack_70;
      uStack_80 = uStack_60 - 1;
      piStack_70 = piVar3;
    }
    else {
code_r0x006dbcbc:
      piVar3 = piStack_70;
      do {
        if (piVar3 != (int *)0x0) {
          *piVar3 = *piVar2;
          piVar3[1] = piVar2[1];
          piVar3[2] = piVar2[2];
        }
        piVar2 = piVar2 + 3;
        piVar3 = piVar3 + 3;
      } while (piStack_48 != piVar2);
      piStack_64 = piStack_70 +
                   ((((uintptr_t)((intptr_t)piStack_48 - (iVar5 + 0x18)) >> 2) * iRam006dbdbc & 0x3fffffff) +
                   1) * 3;
      iStack_5c = (intptr_t)piStack_64 - (intptr_t)piStack_70;
      uStack_88 = (iStack_5c >> 2) * -0x55555555;
      uStack_60 = uStack_88;
      if ((intptr_t)uStack_88 < 1) {
        piVar3 = piStack_70;
        piStack_70 = piStack_64;
        goto code_r0x006dc174;
      }
      piVar10 = piStack_70 + 1;
      piVar3 = piStack_70 + 2;
      uStack_80 = iRam006dbdc0 + 0x6dbd2e;
      iStack_7c = iRam006dbdc4 + 0x6dbd34;
      piVar2 = piStack_70;
      uVar9 = 0;
      do {
        uVar11 = uVar9;
        *piVar2 = *piVar2 + iVar1;
        *piVar10 = *piVar10 + iStack_8c;
        *piVar3 = *piVar3 + uStack_90;
        func_0x00ed0994(uStack_80,0x13c,2);
        piStack_a0 = (int *)*piVar3;
        func_0x00ed09b4(iStack_7c,uVar11,*piVar2,*piVar10);
        piVar2 = piVar2 + 3;
        piVar10 = piVar10 + 3;
        piVar3 = piVar3 + 3;
        uVar9 = uVar11 + 1;
      } while (uVar11 + 1 != uStack_88);
      uStack_80 = uVar11;
    }
    uStack_90 = uStack_80;
    if (-1 < (intptr_t)uStack_80) {
      piVar10 = piStack_70 + uStack_80 * 3;
      piVar12 = piStack_70 + uStack_80 * 3 + 1;
      piVar3 = *(int **)(iRam006dbdc8 + 0x6dbda4);
      piVar2 = piVar10;
      do {
        if (uStack_90 == uStack_80) {
          iVar1 = *param_3 - *piVar10;
          iStack_8c = param_3[1] - piVar10[1];
          uStack_88 = param_3[2] - piVar10[2];
        }
        else if (uStack_90 == 0) {
          iVar1 = *piVar2 - *puStack_84;
          iStack_8c = *piVar12 - puStack_84[1];
          uStack_88 = piVar2[2] - puStack_84[2];
        }
        else {
          iVar1 = *piVar2 - piVar2[-3];
          iStack_8c = *piVar12 - piVar2[-2];
          uStack_88 = piVar2[2] - piVar2[-1];
        }
        if (((iVar1 == *piVar3) && (iStack_8c == piVar3[1])) && (uStack_88 == piVar3[2])) {
          piStack_a0 = (int *)0x3;
          uStack_9c = 0;
          (**(code **)(*param_5 + 0x44))(param_5,piVar2,uRam006dc1c4,0);
          func_0x00ed0994(iRam006dc1f4 + 0x6dc10c,0x157,2);
          piStack_a0 = (int *)0x0;
          func_0x00ed09b4(iRam006dc1f8 + 0x6dc120,*piVar2,*piVar12,piVar2[2]);
        }
        if (((iVar1 == piVar3[3]) && (iStack_8c == piVar3[4])) && (uStack_88 == piVar3[5])) {
          piStack_a0 = (int *)0x3;
          uStack_9c = 0;
          (**(code **)(*param_5 + 0x44))(param_5,piVar2,uRam006dc1c4,1);
          func_0x00ed0994(iRam006dc1c8 + 0x6dbe74,0x157,2);
          piStack_a0 = (int *)0x1;
          func_0x00ed09b4(iRam006dc1cc + 0x6dbe88,*piVar2,*piVar12,piVar2[2]);
          if (iVar1 != piVar3[6]) goto code_r0x006dbdd2;
code_r0x006dbe90:
          if ((iStack_8c != piVar3[7]) || (uStack_88 != piVar3[8])) goto code_r0x006dbdd2;
          piStack_a0 = (int *)0x3;
          uStack_9c = 0;
          (**(code **)(*param_5 + 0x44))(param_5,piVar2,uRam006dc1c4,2);
          func_0x00ed0994(iRam006dc1d0 + 0x6dbec4,0x157,2);
          piStack_a0 = (int *)0x2;
          func_0x00ed09b4(iRam006dc1d4 + 0x6dbed8,*piVar2,*piVar12,piVar2[2]);
          if (iVar1 == piVar3[9]) goto code_r0x006dbee2;
code_r0x006dbdda:
          if (iVar1 != piVar3[0xc]) goto code_r0x006dbde2;
code_r0x006dbf38:
          if ((iStack_8c != piVar3[0xd]) || (uStack_88 != piVar3[0xe])) goto code_r0x006dbde2;
          piStack_a0 = (int *)0x3;
          uStack_9c = 0;
          (**(code **)(*param_5 + 0x44))(param_5,piVar2,uRam006dc1c4,4);
          func_0x00ed0994(iRam006dc1e0 + 0x6dbf70,0x157,2);
          piStack_a0 = (int *)&UndefinedInstruction;
          func_0x00ed09b4(iRam006dc1e4 + 0x6dbf84,*piVar2,*piVar12,piVar2[2]);
          iVar5 = piVar3[0xf];
        }
        else {
          if (iVar1 == piVar3[6]) goto code_r0x006dbe90;
code_r0x006dbdd2:
          if (iVar1 != piVar3[9]) goto code_r0x006dbdda;
code_r0x006dbee2:
          if ((iStack_8c != piVar3[10]) || (uStack_88 != piVar3[0xb])) goto code_r0x006dbdda;
          piStack_a0 = (int *)0x3;
          uStack_9c = 0;
          (**(code **)(*param_5 + 0x44))(param_5,piVar2,uRam006dc1c4,3);
          func_0x00ed0994(iRam006dc1d8 + 0x6dbf1a,0x157,2);
          piStack_a0 = (int *)0x3;
          func_0x00ed09b4(iRam006dc1dc + 0x6dbf2e,*piVar2,*piVar12,piVar2[2]);
          if (iVar1 == piVar3[0xc]) goto code_r0x006dbf38;
code_r0x006dbde2:
          iVar5 = piVar3[0xf];
        }
        if (((iVar1 == iVar5) && (iStack_8c == piVar3[0x10])) && (uStack_88 == piVar3[0x11])) {
          piStack_a0 = (int *)0x3;
          uStack_9c = 0;
          (**(code **)(*param_5 + 0x44))(param_5,piVar2,uRam006dc1c4,5);
          func_0x00ed0994(iRam006dc1e8 + 0x6dbfc4,0x157,2);
          piStack_a0 = (int *)0x5;
          func_0x00ed09b4(iRam006dc1ec + 0x6dbfd8,*piVar2,*piVar12,piVar2[2]);
        }
        piVar2 = piVar2 + -3;
        piVar12 = piVar12 + -3;
        bVar13 = uStack_90 != 0;
        uStack_90 = uStack_90 - 1;
      } while (bVar13);
      uStack_90 = 0xffffffff;
    }
  }
  func_0x00710418(iStack_6c,*puStack_84,puStack_84[1],puStack_84[2]);
  piStack_40 = (int *)0x0;
  ppiStack_68[1] = (int *)0x0;
  ppiStack_68[2] = (int *)0x0;
  if (uStack_60 == 0) {
    piStack_40 = (int *)0x0;
  }
  else {
    if (uRam006dc1fc < uStack_60) {
      func_0x00a37bd8();
      if (iStack_4c != 0) goto code_r0x006dc1b2;
      do {
        do {
          func_0x00a37984();
        } while (iStack_34 == 0);
code_r0x006dc1b2:
        func_0x00a379c4();
      } while( true );
    }
    piStack_40 = (int *)func_0x00a37a0c(iStack_5c);
  }
  ppiStack_68[1] = piStack_40;
  ppiStack_68[2] = (int *)((intptr_t)piStack_40 + iStack_5c);
  piVar2 = piStack_40;
  if (piStack_70 != piStack_64) {
    piVar2 = piStack_70;
    piVar3 = piStack_40;
    do {
      if (piVar3 != (int *)0x0) {
        *piVar3 = *piVar2;
        piVar3[1] = piVar2[1];
        piVar3[2] = piVar2[2];
      }
      piVar2 = piVar2 + 3;
      piVar3 = piVar3 + 3;
    } while (piStack_64 != piVar2);
    piVar2 = piStack_40 +
             ((iRam006dc1f0 * ((uintptr_t)((intptr_t)piStack_64 - (intptr_t)(piStack_70 + 3)) >> 2) & 0x3fffffff) +
             1) * 3;
  }
  piStack_a0 = (int *)*param_3;
  ppiStack_68[1] = piVar2;
  uStack_9c = param_3[1];
  uStack_98 = param_3[2];
  ppiStack_94 = ppiStack_68;
  func_0x007141d0(iStack_6c,*puStack_84,puStack_84[1],puStack_84[2]);
  if (piStack_40 != (int *)0x0) {
    func_0x00a379c4();
  }
  if (piStack_70 != (int *)0x0) {
    func_0x00a379c4(piStack_70);
  }
code_r0x006dc08c:
  piVar2 = (int *)(**(code **)(*param_5 + 0xa4))(param_5);
  iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,*piVar7 + 0x4c);
  if ((iVar1 != 0) && (iVar1 = func_0x00a37b90(iVar1,uStack_74,uStack_78,0), iVar1 != 0)) {
    piStack_a0 = (int *)0x0;
    func_0x007103b0(iVar1,*puStack_84,puStack_84[1],puStack_84[2]);
  }
  if (iStack_4c == 0) {
    return 1;
  }
  func_0x00a379c4();
  return 1;
}



