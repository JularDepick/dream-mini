/* class: BlockJointArmPrismatic */
#include "gen/game/BlockJointArmPrismatic.h"
#include "game/ClientActor.h"
#include "gen/th_abi.h"
#include "gen/game/ContainerArmPrismatic.h"
#include <new>
#include "gen/game/WCoord.h"
#include "gen/game/BlockMaterial.h"
#include "game/ClientPlayer.h"
#include "gen/physics/CollisionDetect.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dc323c(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x00d21494(...);
extern "C" int func_0x00d23358(...);
extern "C" int func_0x00d2c1dc(...);
extern "C" int func_0x00d347c4(...);
extern "C" int func_0x00d8e0cc(...);
extern "C" int func_0x00d8e0f8(...);
extern "C" int func_0x00dc2f64(...);
extern "C" int func_0x00dc311c(...);
extern "C" int func_0x00dcf178(...);
extern "C" int func_0x00dcf1b0(...);
extern "C" int func_0x00dcf210(...);
extern "C" int func_0x00dcf2a8(...);
extern "C" int func_0x00e31e5c(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018854e4(...);
static uintptr_t iRam00dc3500 = 0;
static uintptr_t iRam00dc3504 = 0;
static uintptr_t iRam00dc3508 = 0;
static uintptr_t iRam00dc350c = 0;
static uintptr_t iRam00dc3510 = 0;
static uintptr_t iRam00dc3514 = 0;
static uintptr_t iRam00dc3518 = 0;
static uintptr_t iRam00dc351c = 0;
static uintptr_t iRam00dc3520 = 0;
static uintptr_t iRam00dc3524 = 0;
static uintptr_t iRam00dc3710 = 0;

static int32_t iTiWorld = 0; /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */

// ---- BlockJointArmPrismatic @ 00dc294c ----
BlockJointArmPrismatic::BlockJointArmPrismatic()
{
  /* 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过;
     之后把 +0xa8..+0xbc 六个 32 位槽依次清零. */
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
  f00b4_u32 = 0;
  f00b8_u32 = 0;
  f00bc_u32 = 0;
}

BlockJointArmPrismatic::~BlockJointArmPrismatic()
{
}

void BlockJointArmPrismatic::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- getClassName @ 0x00dc26d8
int BlockJointArmPrismatic::getClassName() const
{
  return (int)(uintptr_t)"BlockJointArmPrismatic";
}

// ---- getGeomName @ 0x00dc26e4
int BlockJointArmPrismatic::getGeomName()
{
  return (int)(uintptr_t)"arm_prismatic";
}

void BlockJointArmPrismatic::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

void BlockJointArmPrismatic::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库先经虚槽 vt[11] (+0x2c) 查该格所在 section, 未命中则不加碰撞盒. */
  if (a2->getSection((uintptr_t)&a3) == 0) {
    return;
  }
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

// ---- hasContainer @ 00dc26f0
undefined4 BlockJointArmPrismatic::hasContainer()
{
  return 1;
}

// ---- createContainer @ 00dc2730
undefined4 BlockJointArmPrismatic::createContainer(World*, WCoord const& arg2)
{
  /* 原库 movs r0,#0xb0 直接给出申请字节数(即 176), 再以本格坐标为唯一
     实参构造 ContainerArmPrismatic, 最后返回对象地址. 申请量沿用原库常量, 与
     gen 内既有 ::operator new 站点的口径一致. */
  ContainerArmPrismatic* container = static_cast<ContainerArmPrismatic*>(::operator new(0xb0));
  new (container) ContainerArmPrismatic(arg2);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(container));
}

// ---- onPlayRandEffect @ 00dc2708
void BlockJointArmPrismatic::onPlayRandEffect(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

// ---- onBlockAdded @ 0x00dc38b8 ----
void BlockJointArmPrismatic::onBlockAdded(World* a1, WCoord const& a2)
{
  BlockMaterial::onBlockAdded(a1, a2);
}

// ---- onBlockRemoved @ 00dc38c0 ----
void BlockJointArmPrismatic::onBlockRemoved(World *world, WCoord const &pos, int arg3, int arg4)
{
  /* 原库原样转交基类实现, 四个实参全部透传. */
  BlockMaterial::onBlockRemoved(world, pos, arg3, arg4);
  return;
}

undefined4 BlockJointArmPrismatic::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}
void BlockJointArmPrismatic::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  int32_t const dir = (int32_t)((ClientPlayer*)(uintptr_t)player)->getPlaceDirToBlock((int*)&pos);
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))((void *)world, &pos, dir, 3);
}

undefined4 BlockJointArmPrismatic::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

/* 0x00dc3714: world 为空或按 typeinfo 转 VehicleWorld 失败时走 onNotifyWorld,
   否则走 onNotifyVehicleWorld. 目标侧不建模 RTTI, 转换恒等. */
void BlockJointArmPrismatic::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  if (arg1 != 0) {
    VehicleWorld *const pVehicleWorld = reinterpret_cast<VehicleWorld *>(__dynamic_cast(arg1,
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&iTiWorld)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&iTiVehicleWorld)), 0));
    if (pVehicleWorld != 0) {
      onNotifyVehicleWorld(pVehicleWorld, arg2, arg3);
      return;
    }
  }
  onNotifyWorld(arg1, arg2, arg3);
}


// ---- canAttachedToMecha @ 0x00dc2704 ----
undefined4 BlockJointArmPrismatic::canAttachedToMecha(int, DirectionType, int, int)
{
  return 1;
}

undefined4 BlockJointArmPrismatic::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 00dc270c
undefined4 BlockJointArmPrismatic::convertDirToData(int arg1, int arg2)
{
  return arg1;
}

int BlockJointArmPrismatic::getBlockGeomID(int*, int*, BaseSection*, WCoord const&)
{
}

// ---- getProtoBlockGeomID @ 0x00dc26f4
int BlockJointArmPrismatic::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

int BlockJointArmPrismatic::getBlockGeomIdEx(int*, int*, int, int)
{
  return (int)0;
}

undefined4 * BlockJointArmPrismatic::getContainerWithSectionPos(BaseSection*, WCoord const&)
{
  return (undefined4 *)0;
}

int BlockJointArmPrismatic::getIndirectlyPower(World*, WCoord const&, int, bool)
{
  return (int)0;
}

undefined4 BlockJointArmPrismatic::newObject()
{
  return (undefined4)0;
}

void BlockJointArmPrismatic::onNotifyVehicleWorld(VehicleWorld* arg0, WCoord const& arg1, int arg2)
{
  auto_00dc323c((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

// ---- onNotifyWorld @ 00dc2980
void BlockJointArmPrismatic::onNotifyWorld(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}


// ---- onTriggerVehicleWorld @ 0x00dc2ef8 ----
undefined4 BlockJointArmPrismatic::onTriggerVehicleWorld(VehicleWorld*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}


// ---- onTriggerWorld @ 0x00dc2efc ----
undefined4 BlockJointArmPrismatic::onTriggerWorld(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 0;
}

undefined4 BlockJointArmPrismatic::playEffectSound(World*, WCoord const&, int)
{
  return (undefined4)0;
}

static_assert(sizeof(BlockJointArmPrismatic_layout32) == 192, "sizeof mismatch for BlockJointArmPrismatic");
static_assert(offsetof(BlockJointArmPrismatic_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockJointArmPrismatic_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockJointArmPrismatic_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockJointArmPrismatic_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockJointArmPrismatic_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(BlockJointArmPrismatic_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(BlockJointArmPrismatic_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(BlockJointArmPrismatic_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockJointArmPrismatic_layout32, _pad_002a) == 42, "offset mismatch");
static_assert(offsetof(BlockJointArmPrismatic_layout32, _pad_0030) == 48, "offset mismatch");


static void auto_00dc323c(undefined4 param_1, int *param_2, int *param_3){
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar13 = iRam00dc3500 + 0xdc3252;
  piVar1 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_3);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iVar13 + iRam00dc3504),
                          *(undefined4 *)(iVar13 + iRam00dc3508),0);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  uVar3 = uVar3 & 7;
  iVar4 = func_0x00dc2f64(param_1,param_2,param_3,uVar3,0);
  iVar14 = *(int *)(iVar13 + iRam00dc350c) + uVar3 * 0xc;
  uVar11 = *(int *)(uVar3 * 0xc + *(int *)(iVar13 + iRam00dc350c)) + *param_3;
  uVar18 = param_3[2] + *(int *)(iVar14 + 8);
  uVar12 = *(int *)(iVar14 + 4) + param_3[1];
  if ((((uintptr_t)(uVar11 < 0x14) - ((intptr_t)uVar11 >> 0x1f) &
       (uintptr_t)(uVar12 < 0x14) - ((intptr_t)uVar12 >> 0x1f)) != 0) &&
     ((uintptr_t)(uVar18 < 0x14) != (intptr_t)uVar18 >> 0x1f)) {
    iVar14 = *(int *)((uVar12 * 0x14 + uVar11 * 400 + uVar18 + 0xb2) * 4 +
                      *(int *)((intptr_t)param_2 + iRam00dc3510) + 4);
    if ((iVar14 != -4) && ((*(short *)(iVar14 + 4) != 0 && (*(int *)(iVar14 + 0x14) == 0)))) {
      if (iVar4 == 0) {
        return;
      }
      func_0x00d23358(&uStack_58,*(int *)((intptr_t)param_2 + iRam00dc3510),*param_3,param_3[1],
                      param_3[2],0);
      if (*(code **)(*param_2 + 0xe8) == *(code **)(iVar13 + iRam00dc3514)) {
        piVar1 = (int *)param_2[0x184];
      }
      else {
        piVar1 = (int *)(**(code **)(*param_2 + 0xe8))(param_2);
      }
      uVar5 = (**(code **)(*piVar1 + 0x20))(piVar1);
      func_0x009a37dc(uVar5,iRam00dc3518 + 0xdc33a8,&uStack_58,0x28,0,0,1,0x10,0,0xffffffff,0);
      uVar5 = (**(code **)(*piVar1 + 0x20))(piVar1);
      func_0x009a3f54(uVar5,&uStack_58,iRam00dc351c + 0xdc33ce,0x3f800000,0x3f800000,3,0xffffffff);
      return;
    }
  }
  iVar14 = func_0x00dcf1b0(iVar2);
  if (iVar14 == 0) {
    iVar14 = 0;
  }
  else {
    iVar14 = func_0x018414c4(iVar14,*(undefined4 *)(iVar13 + iRam00dc3520),
                             *(undefined4 *)(iVar13 + iRam00dc3524),0);
  }
  if ((*(int *)(iVar2 + 100) != 1) && (iVar6 = func_0x00dcf2a8(iVar2), iVar6 < 1)) {
    func_0x00dcf178(iVar2,1);
  }
  iVar15 = *(int *)(iVar2 + 0x90);
  iVar6 = *(int *)(iVar2 + 0x88);
  func_0x00dcf210(iVar2,iVar4);
  if (iVar4 == iVar15) {
    if (iVar4 != 0) {
      (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar3,2);
      goto code_r0x00dc34c4;
    }
  }
  else {
    if (iVar4 != 0) {
      func_0x00dc311c(param_1,param_2,param_3,uVar3);
      (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar3,2);
code_r0x00dc34c4:
      uVar5 = *(undefined4 *)(iVar2 + 0x84);
      goto joined_r0x00dc3468;
    }
    iVar6 = (iVar6 + 1) % 2;
    *(int *)(iVar2 + 0x88) = iVar6;
  }
  (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar3 | 8,2);
  uVar5 = *(undefined4 *)(iVar2 + 0x84);
joined_r0x00dc3468:
  if (iVar14 == 0) {
    iVar2 = *(int *)((intptr_t)param_2 + iRam00dc3510);
    if (iVar2 != 0) {
      uVar5 = func_0x01885094(uVar5);
      func_0x00d2c1dc(iVar2,param_3,uVar3,uVar5);
      (**(code **)(*param_2 + 0x68))(param_2,param_3,1);
      return;
    }
  }
  else {
    uVar5 = func_0x01885094(uVar5);
    iVar2 = func_0x00d8e0cc(iVar14,uVar5);
    if (iVar2 != 0) {
      iVar2 = *(int *)((intptr_t)param_2 + iRam00dc3510);
      if (iVar6 == 0) {
        iStack_9c = iVar6;
        func_0x00d21494(&uStack_98,iVar2,*param_3,param_3[1],param_3[2],uVar3,&iStack_9c);
        iVar4 = func_0x018854e4(uStack_94,uStack_98);
        if ((iVar4 != 0) && (iVar4 = func_0x018854e4(uStack_94,uStack_90), iVar4 != 0)) {
          iStack_9c = *(int *)(*(int *)((param_3[1] * 0x14 + *param_3 * 400 + param_3[2] + 0xb2) * 4
                                        + iVar2 + 4) + 0x18) + -1;
          func_0x00d347c4(&uStack_8c,iVar2,iStack_9c,uVar3);
          func_0x00d23358(&iStack_80,iVar2,uStack_8c,uStack_88,uStack_84,0);
          uVar7 = func_0x0188434c(iStack_80,100);
          uVar8 = func_0x0188434c(iStack_7c + -100,100);
          uVar9 = func_0x0188434c(iStack_78,100);
          uStack_58 = uVar7;
          uStack_54 = uVar8;
          uStack_50 = uVar9;
          uVar10 = func_0x0188434c(iStack_80 + 100,100);
          uStack_44 = func_0x0188434c(iStack_78 + 100,100);
          puVar17 = &uStack_58;
          pcVar16 = *(code **)(iVar13 + iRam00dc3710);
          uStack_4c = uVar10;
          uStack_48 = uVar8;
          uStack_40 = uVar7;
          uStack_3c = uVar8;
          uStack_38 = uStack_44;
          uStack_34 = uVar10;
          uStack_30 = uVar8;
          uStack_2c = uVar9;
          do {
            if (*(code **)(*param_2 + 0xe8) == pcVar16) {
              piVar1 = (int *)param_2[0x184];
            }
            else {
              piVar1 = (int *)(**(code **)(*param_2 + 0xe8))(param_2);
            }
            iVar13 = (**(code **)(*piVar1 + 0x3c))(piVar1,puVar17);
            if (iVar13 != 0) {
              iVar13 = 100;
              goto code_r0x00dc3664;
            }
            puVar17 = puVar17 + 3;
          } while (puVar17 != &uStack_28);
          iVar13 = 0;
code_r0x00dc3664:
          iVar4 = *(int *)(iVar2 + 0xa8);
          if ((iVar4 != 0) && (*(int *)(iVar4 + 0x1b8) - *(int *)(iVar4 + 0x1b4) >> 2 != 0)) {
            uVar9 = *(undefined4 *)(iVar4 + 0x224);
            uVar7 = func_0x01885094(*(undefined4 *)(iVar4 + 0x3c));
            uVar8 = func_0x01885094(*(int *)(iVar4 + 0x40) + iVar13);
            uStack_5c = func_0x01885094(*(undefined4 *)(iVar4 + 0x44));
            uStack_70 = *(undefined4 *)(iVar4 + 0xd8);
            uStack_6c = *(undefined4 *)(iVar4 + 0xdc);
            uStack_74 = *(undefined4 *)(iVar4 + 0xd4);
            uStack_68 = *(undefined4 *)(iVar4 + 0xe0);
            uStack_64 = uVar7;
            uStack_60 = uVar8;
            func_0x00e31e5c(uVar9);
          }
        }
      }
      func_0x00d8e0f8(iVar14);
      if (iVar2 != 0) {
        func_0x00d2c1dc(iVar2,param_3,uVar3,uVar5);
      }
    }
  }
  (**(code **)(*param_2 + 0x68))(param_2,param_3,1);
  return;
}



