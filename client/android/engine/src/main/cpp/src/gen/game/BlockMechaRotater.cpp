/* class: BlockMechaRotater */
#include "gen/game/BlockMechaRotater.h"
#include "gen/game/BaseSection.h"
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
static void auto_006ccf90(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x006c1b70(...);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00702dc0(...);
extern "C" int func_0x00702dd8(...);
extern "C" int func_0x00702e38(...);
extern "C" int func_0x00702e40(...);
extern "C" int func_0x00702e44(...);
extern "C" int func_0x00702e48(...);
extern "C" int func_0x00702e4c(...);
extern "C" int func_0x00d081d4(...);
extern "C" int func_0x00d08fbc(...);
extern "C" int func_0x00d08fd8(...);
extern "C" int func_0x00d08ff0(...);
extern "C" int func_0x00d09ab4(...);
extern "C" int func_0x00d0c43c(...);
extern "C" int func_0x00d0d1d0(...);
extern "C" int func_0x00d4ef58(...);
extern "C" int func_0x00d680d8(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam006cd308 = 0;
static uintptr_t iRam006cd30c = 0;
static uintptr_t iRam006cd310 = 0;
static uintptr_t iRam006cd314 = 0;
static uintptr_t iRam006cd318 = 0;
static uintptr_t iRam006cd31c = 0;
static uintptr_t iRam006cd320 = 0;
static uintptr_t uRam006cd324 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006cc5d4(undefined4 param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x006cb8f4(...);
extern "C" int func_0x006cc43c(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int func_0x00a37d90(...);
extern "C" int func_0x00d8c5e0(...);
extern "C" int func_0x00d8c624(...);
extern "C" int func_0x00d8c628(...);
extern "C" int func_0x00d8c638(...);
extern "C" int func_0x00d8c640(...);
extern "C" int func_0x00d8c678(...);
extern "C" int func_0x00d8c67c(...);
extern "C" int func_0x00d8c680(...);
extern "C" int func_0x00d8c870(...);
extern "C" int func_0x00d8c934(...);
extern "C" int func_0x00d8dff0(...);
extern "C" int func_0x00d8e454(...);
extern "C" int func_0x00d8e470(...);
extern "C" int func_0x00d8e488(...);
extern "C" int func_0x00d8e490(...);
extern "C" int func_0x00d8e4bc(...);
extern "C" int func_0x00d8e4c4(...);
extern "C" int func_0x00d8e4cc(...);
extern "C" int func_0x00d8e4d4(...);
extern "C" int func_0x00d8e524(...);
extern "C" int func_0x00d8e534(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00a37b90(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam006cc914 = 0;
static uintptr_t iRam006cc918 = 0;
static uintptr_t iRam006cc91c = 0;
static uintptr_t iRam006cc920 = 0;
static uintptr_t iRam006cc924 = 0;
static uintptr_t iRam006ccc04 = 0;
static uintptr_t iRam006ccc08 = 0;
static uintptr_t iRam006ccc0c = 0;
static uintptr_t uRam006cc928 = 0;
static uintptr_t uRam006cc92c = 0;

static int32_t iTiWorld = 0; /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */

BlockMechaRotater::BlockMechaRotater()
{
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
  *(uint32_t *)((char *)this + 0xd4) = 0;
  *(uint32_t *)((char *)this + 0xd8) = 0;
}

BlockMechaRotater::~BlockMechaRotater()
{
}

void BlockMechaRotater::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- getClassName @ 0x006cb4c8
int BlockMechaRotater::getClassName() const
{
  return (int)(uintptr_t)"BlockMechaRotater";
}

// ---- getGeomName @ 0x006cb4d4
int BlockMechaRotater::getGeomName()
{
  return (int)(uintptr_t)"mecha_rotate";
}

void BlockMechaRotater::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- hasContainer @ 006cb4e0
undefined4 BlockMechaRotater::hasContainer()
{
  return 1;
}

undefined4 BlockMechaRotater::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- onPlayRandEffect @ 006cb6d0
void BlockMechaRotater::onPlayRandEffect(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

void BlockMechaRotater::onBlockRemoved(World*, WCoord const&, int, int)
{
}

undefined4 BlockMechaRotater::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库按奇偶取相邻值: 偶数取 dir+1, 奇数取 dir-1.
  uint32_t d = (uint32_t)arg3;
  return (undefined4)(((d & 1u) != 0) ? d - 1u : d + 1u);
}

undefined4 BlockMechaRotater::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 0x006cbbc8 ----
void BlockMechaRotater::onNotify(World* w1, WCoord const& p2, int n3)
{
  /* 原库与 BlockJointTRevolute::onNotify 同形: 实参世界对象非空时先 __dynamic_cast 到
     VehicleWorld, 成功转 onNotifyVehicleWorld (vt[84]) 并带转换结果, 失败转
     onNotifyWorld (vt[85]); 世界对象为空时直接转 onNotifyWorld. */
  if (w1 != 0) {
    VehicleWorld *const vw = reinterpret_cast<VehicleWorld *>(__dynamic_cast(
        reinterpret_cast<void *>(w1), *(uint32_t *)(uintptr_t)&iTiWorld,
        *(uint32_t *)(uintptr_t)&iTiVehicleWorld, 0));
    if (vw != 0) {
      onNotifyVehicleWorld(vw, p2, n3);
      return;
    }
  }
  onNotifyWorld(w1, p2, n3);
}



// ---- canAttachedToMecha @ 0x006cb688 ----
undefined4 BlockMechaRotater::canAttachedToMecha(int arg1, DirectionType arg2, int arg3, int arg4)
{
  return arg2 != (arg1 & 7);
}

undefined4 BlockMechaRotater::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 006cb6d4
undefined4 BlockMechaRotater::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 8) + arg2);
}

// ---- getBlockGeomID @ 0x006cb694
int BlockMechaRotater::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  uint32_t uVar2 = (*puVar1 & 0x7fff) >> 0xc;
  if (uVar2 < 4) {
    *arg1 = 0;
    *arg2 = (int)uVar2;
  }
  else if (uVar2 == 5) {
    *arg1 = 1;
    *arg2 = 2;
  }
  else {
    *arg1 = 2;
    *arg2 = 2;
  }
  return 1;
}

void BlockMechaRotater::onNotifyVehicleWorld(VehicleWorld* arg0, WCoord const& arg1, int arg2)
{
  auto_006cc5d4((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}

void BlockMechaRotater::onNotifyWorld(World* arg0, WCoord const& arg1, int arg2)
{
  auto_006ccf90((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

uint BlockMechaRotater::onTriggerVehicleWorld(VehicleWorld*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (uint)0;
}

bool BlockMechaRotater::onTriggerWorld(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (bool)0;
}

undefined4 BlockMechaRotater::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockMechaRotater_layout32) == 340, "sizeof mismatch for BlockMechaRotater");
static_assert(offsetof(BlockMechaRotater_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, _pad_002a) == 42, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, _pad_0036) == 54, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, _pad_00dc) == 220, "offset mismatch");
static_assert(offsetof(BlockMechaRotater_layout32, _pad_0150) == 336, "offset mismatch");


static void auto_006cc5d4(undefined4 param_1, int *param_2, undefined4 param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int iVar12;
  bool bVar13;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_3);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_00a37b90(iVar2,*(undefined4 *)(iRam006cc914 + 0x6cc608),
                       *(undefined4 *)(iRam006cc918 + 0x6cc60a),0);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = func_0x00d8c5e0();
  if (iVar3 == 0) {
    return;
  }
  piVar1 = (int *)FUN_00a37b90(iVar3,*(undefined4 *)(iRam006cc91c + 0x6cc62a),
                               *(undefined4 *)(iRam006cc920 + 0x6cc62c),0);
  if (piVar1 == (int *)0x0) {
    return;
  }
  uVar4 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  iVar3 = (**(code **)(*param_2 + 0x3c))(param_2,param_3);
  if ((*(int *)(iVar2 + 0x68) != 1) && (iVar5 = func_0x00d8c870(iVar2), iVar5 < 1)) {
    iVar12 = *(int *)(iVar2 + 0x80);
    func_0x00d8c680(iVar2,1);
    func_0x00d8c624(iVar2,iVar12);
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    uStack_34 = 0xffffffff;
    func_0x00d8c934(iVar2,0xffffffff,0xffffffff);
    iVar5 = func_0x00d8c640(iVar2,0);
    uVar6 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
    uVar6 = uVar6 & 7;
    iVar7 = func_0x006cc43c(param_2,param_3);
    if (iVar7 < 1) {
      if (iVar5 == 0) {
        uVar9 = func_0x00d8c628(iVar2);
        func_0x00d8e470(piVar1,uVar9);
        (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar6,3);
        func_0x00d8e454(piVar1,0);
        return;
      }
      (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar6 | 8,3);
      func_0x00d8e454(piVar1,1);
    }
    else {
      if (((iVar12 == iVar5) || (iVar5 + -0x168 == iVar12)) && (0 < iVar12)) {
        uVar9 = func_0x00d8c628(iVar2);
        func_0x00d8e470(piVar1,uVar9);
        (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar6 | 8,3);
        func_0x00d8e454(piVar1,1);
        return;
      }
      (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar6,3);
      func_0x00d8e454(piVar1,0);
    }
  }
  uVar4 = uVar4 & 7;
  iVar5 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  uStack_34 = *(undefined4 *)(iVar2 + 0x74);
  uStack_30 = *(undefined4 *)(iVar2 + 0x78);
  uStack_2c = *(undefined4 *)(iVar2 + 0x7c);
  (**(code **)(*param_2 + 0x3c))(param_2,&uStack_34);
  iVar12 = *(int *)(iVar2 + 0x68);
  iVar7 = func_0x00d8c638(iVar2);
  func_0x006cc43c(param_2,param_3,uVar4);
  if (*(char *)((intptr_t)param_2 + iRam006cc924) == '\0') {
code_r0x006cc6b2:
    func_0x00d8c680(iVar2,iVar12);
    if (iVar12 == 4) {
      if (*(char *)((intptr_t)param_2 + iRam006cc924) == '\0') {
        func_0x00d8e4d4(piVar1,uRam006cc92c);
        uVar9 = func_0x00d8c678(iVar2);
        func_0x00a37d90(uVar9,0x168);
        func_0x00a37d90(iVar7,0x168);
        if (extraout_r1 == extraout_r1_00) {
          func_0x00d8e4bc(piVar1,iVar7);
          func_0x00d8e524(piVar1,iVar7,1);
        }
        else {
          uVar9 = func_0x00d8c678(iVar2);
          func_0x00d8e4bc(piVar1,uVar9);
          uVar9 = func_0x00d8c678(iVar2);
          func_0x00d8e524(piVar1,uVar9,1);
        }
        goto code_r0x006cc848;
      }
code_r0x006cc840:
      func_0x00d8e4d4(piVar1,0);
code_r0x006cc848:
      func_0x00d8e534(piVar1);
      return;
    }
  }
  else {
    iVar8 = func_0x00d8dff0(piVar1);
    if ((iVar8 != 0) && (iVar12 != 1)) {
      return;
    }
    if (*(char *)((intptr_t)param_2 + iRam006cc924) == '\0') goto code_r0x006cc6b2;
    if (iVar12 == 4) goto code_r0x006cc840;
  }
  if (iVar12 == 2) {
    iVar5 = func_0x00d8c640(iVar2,0);
    iVar3 = *(int *)(iVar2 + 0x84);
    func_0x00d8e4bc(piVar1,iVar3);
    func_0x00d8e4cc(piVar1,0x168);
    func_0x00d8e4c4(piVar1,iRam006ccc04);
    func_0x00d8e454(piVar1,0);
    iVar3 = iVar3 - iVar5;
    func_0x00d8e470(piVar1,1);
  }
  else {
    if (iVar12 != 3) {
      iVar8 = func_0x006cc43c(param_2,param_3,uVar4);
      if (iVar7 == 0) {
        func_0x00d8e4c4(piVar1,0xffffffff);
        func_0x00d8e4cc(piVar1,0xffffffff);
      }
      else {
        func_0x00d8e4cc(piVar1,0x168);
        func_0x00d8e4c4(piVar1,uRam006cc928);
      }
      iVar7 = func_0x00d8c67c(iVar2);
      bVar13 = false;
      if (*(char *)((intptr_t)param_2 + iRam006cc924) != '\0') {
        uVar6 = *(int *)(iVar2 + 0x70) >> 0x1f;
        bVar13 = (*(int *)(iVar2 + 0x70) + uVar6 ^ uVar6) == 0x168;
      }
      *(bool *)((intptr_t)piVar1 + 0x3e) = bVar13;
      if (iVar8 == 0) {
        func_0x00d8e4d4(piVar1,uRam006cc92c);
        if (iVar12 == 1) {
          iVar7 = 0;
          goto code_r0x006cc9f6;
        }
        if (-1 < iVar5 << 0x1c) {
          return;
        }
        iVar7 = 0;
        if (*(char *)((intptr_t)piVar1 + 0x3d) == '\0') {
          return;
        }
      }
      else {
        uVar9 = FUN_00a379d0(iVar8);
        uVar9 = FUN_00a37cf4(uVar9,0x3f000000);
        func_0x00d8e4d4(piVar1,uVar9);
        if (iVar12 == 1) {
          if ((0 < iVar7) && (0x168 < iVar7)) {
            iVar7 = iVar7 + iRam006ccc04;
          }
code_r0x006cc9f6:
          iVar10 = func_0x00d8c628(iVar2);
          if (((iVar10 != 0) && (iVar7 != 0)) && (iVar7 != 0x168)) {
            iVar7 = 0x168 - iVar7;
          }
        }
        if ((-1 < iVar5 << 0x1c) || (*(char *)((intptr_t)piVar1 + 0x3d) == '\0')) {
          if (iVar8 < 1) {
            return;
          }
          if (iVar12 == 1) {
            if ((uVar4 == 5) || (iVar3 + iRam006ccc0c != 0)) {
              func_0x00d8e4bc(piVar1,iVar7);
              uVar9 = func_0x00d8c628(iVar2);
              func_0x00d8e470(piVar1,uVar9);
            }
            else {
              iVar3 = func_0x00d8e488(piVar1);
              iVar5 = func_0x00d8c628(iVar2);
              if (iVar3 != iVar5) {
                uVar9 = func_0x00d8c628(iVar2);
                func_0x00d8e470(piVar1,uVar9);
              }
              *(undefined1 *)(piVar1 + 0xf) = 0;
              func_0x00d8e490(piVar1);
              *(undefined1 *)(piVar1 + 0xf) = 1;
              func_0x00d8e4bc(piVar1,0x168 - iVar7);
            }
            uVar9 = FUN_00a379d0(iVar8);
            uVar9 = FUN_00a37cf4(uVar9,0x3f000000);
            func_0x00d8e4d4(piVar1,uVar9);
            func_0x00d8e534(piVar1);
            if (*(char *)((intptr_t)param_2 + iRam006ccc08) == '\0') {
              uVar9 = func_0x00d8c678(iVar2);
              func_0x00a37d90(uVar9,0x168);
              func_0x00a37d90(iVar7,0x168);
              if (extraout_r1_03 == extraout_r1_04) {
                func_0x00d8e524(piVar1,iVar7,1);
              }
              else {
                uVar9 = func_0x00d8c678(iVar2);
                func_0x00d8e524(piVar1,uVar9,1);
              }
            }
            func_0x00d8e454(piVar1,1);
          }
          uVar6 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
          if (uVar6 != (uVar4 | 8)) {
            (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar4 | 8,3);
          }
          goto code_r0x006cc786;
        }
      }
      if (iVar12 == 1) {
        if (0 < iVar8) {
          return;
        }
        func_0x00d8e4bc(piVar1,iVar7);
        func_0x00d8e490(piVar1);
        func_0x00d8e534(piVar1);
        if (*(char *)((intptr_t)param_2 + iRam006cc924) == '\0') {
          uVar9 = func_0x00d8c678(iVar2);
          func_0x00a37d90(uVar9,0x168);
          func_0x00a37d90(iVar7,0x168);
          if (extraout_r1_05 == extraout_r1_06) {
            func_0x00d8e524(piVar1,iVar7,0);
          }
          else {
            uVar9 = func_0x00d8c678(iVar2);
            func_0x00d8e524(piVar1,uVar9,0);
          }
        }
        func_0x00d8e454(piVar1,0);
        (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar4,3);
      }
      goto code_r0x006cc786;
    }
    func_0x00d8e4cc(piVar1,0x168);
    func_0x00d8e4c4(piVar1,iRam006ccc04);
    func_0x00d8e454(piVar1,0);
    if ((*(char *)((intptr_t)param_2 + iRam006ccc08) != '\0') && (*(int *)(iVar2 + 0x70) == 0)) {
      (**(code **)(*piVar1 + 0x14))(piVar1,1);
      goto code_r0x006cc786;
    }
    func_0x00d8e4bc(piVar1,iVar7);
    iVar3 = *(int *)(iVar2 + 0x70);
  }
  uVar9 = FUN_00a379d0(iVar3);
  uVar11 = FUN_00a379d0(*(undefined4 *)(iVar2 + 0x6c));
  uVar9 = func_0x00a37cd0(uVar9,uVar11);
  func_0x00d8e4d4(piVar1,uVar9);
  func_0x00d8e534(piVar1);
  if (*(char *)((intptr_t)param_2 + iRam006ccc08) == '\0') {
    uVar9 = func_0x00d8c678(iVar2);
    func_0x00a37d90(uVar9,0x168);
    func_0x00a37d90(iVar7,0x168);
    if (extraout_r1_01 == extraout_r1_02) {
      func_0x00d8e524(piVar1,iVar7,0);
    }
    else {
      uVar9 = func_0x00d8c678(iVar2);
      func_0x00d8e524(piVar1,uVar9,0);
    }
  }
code_r0x006cc786:
  func_0x006cb8f4(param_2,param_3,uVar4);
  return;
}





static void auto_006ccf90(int param_1, int *param_2, int *param_3){
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar2 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  iVar3 = (**(code **)(*param_2 + 0x3c))(param_2,param_3);
  iVar12 = iRam006cd308 + 0x6ccfc2;
  if (iVar3 == iRam006cd30c) {
    return;
  }
  piVar4 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
  iVar3 = (**(code **)(*piVar4 + 0x14))(piVar4,param_3);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = FUN_00a37b90(iVar3,*(undefined4 *)(iVar12 + iRam006cd310),
                       *(undefined4 *)(iVar12 + iRam006cd314),0);
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(iVar3 + 0x68) != 1) {
    return;
  }
  uVar10 = uVar2 & 7;
  iVar5 = func_0x006cc43c(param_2,param_3);
  iVar6 = func_0x00702e4c(iVar3);
  if (iVar5 == 0) {
    cVar1 = '\x01';
    iVar6 = 0;
  }
  else {
    cVar1 = '\0';
    if (iVar6 < 1) goto code_r0x006cd032;
  }
  iVar7 = func_0x00702e48(iVar3);
  iVar6 = iVar6 - iVar7;
  if (iVar6 < 0) {
    iVar6 = iVar6 + 0x168;
  }
  else if (0x168 < iVar6) {
    iVar6 = iVar6 + iRam006cd31c;
  }
code_r0x006cd032:
  iVar7 = func_0x00702e38(iVar3);
  if (((iVar7 != 0) && (iVar6 != 0x168)) && (iVar6 != 0)) {
    iVar6 = 0x168 - iVar6;
  }
  if ((intptr_t)(uVar2 << 0x1c) < 0) {
    iVar3 = func_0x00702dd8(iVar3);
    if ((iVar3 == 0) || (-1 < *(int *)(iVar3 + 0x18))) {
      (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar10,3);
      iVar5 = 0;
      iVar3 = *(int *)(iVar12 + iRam006cd318);
      do {
        piVar4 = (int *)(iVar3 + iVar5);
        iVar5 = iVar5 + 0xc;
        iStack_30 = param_3[1] + piVar4[1];
        iStack_2c = param_3[2] + piVar4[2];
        iStack_34 = *piVar4 + *param_3;
        (**(code **)(*param_2 + 0x5c))(param_2,&iStack_34,0,0);
      } while (iVar5 != 0x48);
    }
    else if ((iVar5 < 1) &&
            (func_0x006cb8f4(param_2,param_3,uVar10), *(char *)(iVar3 + 0x208) != cVar1)) {
      func_0x00d08fd8(iVar3,iVar6);
      func_0x00d08ff0(iVar3);
      func_0x00d0d1d0(iVar3,0);
    }
  }
  else {
    iVar7 = func_0x00702dd8(iVar3);
    if ((iVar7 == 0) && (*(char *)(iVar3 + 100) == '\0')) {
      iVar7 = *(int *)(iVar12 + iRam006cd318) + uVar10 * 0xc;
      iStack_30 = param_3[1] + *(int *)(iVar7 + 4);
      iStack_2c = *(int *)(iVar7 + 8) + param_3[2];
      iStack_34 = *(int *)(*(int *)(iVar12 + iRam006cd318) + uVar10 * 0xc) + *param_3;
      uVar8 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_34);
      iVar7 = func_0x006c1b70();
      if (iVar7 == 0) {
        if (cVar1 != '\0') {
          func_0x00702e44(iVar3,0);
          (**(code **)(*param_2 + 0x68))(param_2,param_3,1);
        }
      }
      else if ((iVar6 != 0) || ((iVar7 = func_0x00702e40(iVar3), iVar7 < 1 && (cVar1 == '\0')))) {
        piVar4 = (int *)func_0x006c615c(**(undefined4 **)(iVar12 + iRam006cd320),uVar8);
        pcVar11 = *(code **)(*piVar4 + 0xe4);
        uVar8 = (**(code **)(*param_2 + 0x40))(param_2,&iStack_34);
        iVar12 = uVar10 - 1;
        if (-1 < (intptr_t)(uVar2 << 0x1f)) {
          iVar12 = uVar10 + 1;
        }
        iVar12 = (*pcVar11)(piVar4,uVar8,iVar12,*(undefined4 *)(param_1 + 8),uVar2);
        if (iVar12 != 0) {
          iVar12 = FUN_00a37a0c(0x210);
          func_0x00d081d4();
          *(undefined1 *)(iVar3 + 100) = 1;
          iVar7 = func_0x00d0c43c(iVar12,param_2,&iStack_34,param_3,3);
          if (iVar7 == 0) {
            *(undefined1 *)(iVar3 + 100) = 0;
            func_0x00d4ef58(iVar12);
          }
          else {
            if (*(int *)(iVar3 + 0x68) == 3) {
              uVar8 = FUN_00a379d0(iVar6);
              uVar9 = FUN_00a379d0(*(undefined4 *)(iVar3 + 0x70));
              uVar8 = func_0x00a37cd0(uVar8,uVar9);
              func_0x00d09ab4(iVar12,uVar8);
            }
            else {
              uVar8 = FUN_00a379d0(iVar5);
              uVar8 = FUN_00a37cf4(uVar8,0x3f000000);
              func_0x00d09ab4(iVar12,uVar8);
            }
            if (cVar1 == '\0') {
              uVar8 = func_0x00702e38(iVar3);
              func_0x00d08fbc(iVar12,uVar8);
              func_0x00d08fd8(iVar12,iVar6);
            }
            else {
              func_0x00d09ab4(iVar12,uRam006cd324);
              uVar8 = func_0x00702e38(iVar3);
              func_0x00d08fbc(iVar12,uVar8);
              func_0x00d08fd8(iVar12,iVar6);
              func_0x00d08ff0(iVar12);
              *(undefined1 *)(iVar12 + 0x208) = 1;
            }
            uVar8 = (**(code **)(*param_2 + 0xa8))(param_2);
            func_0x00d680d8(uVar8,iVar12);
            (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar10 | 8,3);
            func_0x00702dc0(iVar3,iVar12);
            *(undefined1 *)(iVar3 + 100) = 0;
            func_0x006cb8f4(param_2,param_3,uVar10);
          }
        }
      }
    }
  }
  return;
}



