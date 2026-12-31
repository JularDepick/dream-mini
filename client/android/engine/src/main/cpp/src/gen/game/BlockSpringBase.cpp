/* class: BlockSpringBase */
#include "gen/game/BlockSpringBase.h"
#include <new>
#include "gen/game/BaseSection.h"
#include "game/World.h"
#include "game/ClientPlayer.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006e92e4(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x006e8144(...);
extern "C" int func_0x006e92d4(...);
extern "C" int func_0x009c8b1c(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00d21494(...);
extern "C" int func_0x00d25880(...);
extern "C" int FUN_00a37b20(...);
extern "C" int FUN_00a37bb4(...);
static uintptr_t iRam006e95f0 = 0;
static uintptr_t iRam006e95f4 = 0;
static uintptr_t iRam006e95f8 = 0;
static uintptr_t iRam006e95fc = 0;
static uintptr_t iRam006e9608 = 0;
static uintptr_t iRam006e960c = 0;
static uintptr_t iRam006e97b8 = 0;
static uintptr_t iRam006e97bc = 0;
static uintptr_t uRam006e9600 = 0;
static uintptr_t uRam006e9604 = 0;
static uintptr_t uRam006e97c0 = 0;
static uintptr_t uRam006e97c4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006e8708(int param_1 = 0, int *param_2 = 0, undefined4 *param_3 = 0, undefined4 *param_4 = 0);
static uintptr_t iRam006e89a0 = 0;
static uintptr_t iRam006e89a4 = 0;
static uintptr_t iRam006e89a8 = 0;
static uintptr_t iRam006e89ac = 0;
static uintptr_t iRam006e89b0 = 0;
static uintptr_t iRam006e89b8 = 0;
static uintptr_t iRam006e89bc = 0;
static uintptr_t iRam006e89c0 = 0;
static uintptr_t iRam006e89c4 = 0;
static uintptr_t iRam006e89c8 = 0;
static uintptr_t iRam006e89d0 = 0;
static uintptr_t iRam006e89d4 = 0;
static uintptr_t iRam006e89dc = 0;
static uintptr_t uRam006e89b4 = 0;
static uintptr_t uRam006e89cc = 0;
static uintptr_t uRam006e89d8 = 0;
static uintptr_t uRam006e89e0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006e82a8(int param_1 = 0, int *param_2 = 0, int *param_3 = 0, int param_4 = 0, int param_5 = 0);
extern "C" int func_0x0093d7f0(...);
extern "C" int func_0x00942fe0(...);
extern "C" int func_0x009e6b78(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int func_0x00a37d60(...);
extern "C" int func_0x00a37d6c(...);
extern "C" int func_0x00aef144(...);
extern "C" int func_0x00d23358(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00a37b90(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam006e863c = 0;
static uintptr_t iRam006e8640 = 0;
static uintptr_t iRam006e8644 = 0;
static uintptr_t iRam006e8648 = 0;
static uintptr_t iRam006e864c = 0;
static uintptr_t iRam006e8650 = 0;
static uintptr_t iRam006e8658 = 0;
static uintptr_t iRam006e865c = 0;
static uintptr_t iRam006e8664 = 0;
static uintptr_t iRam006e8668 = 0;
static uintptr_t iRam006e866c = 0;
static uintptr_t iRam006e8670 = 0;
static uintptr_t iRam006e8674 = 0;
static uintptr_t iRam006e867c = 0;
static uintptr_t uRam006e8654 = 0;
static uintptr_t uRam006e8660 = 0;
static uintptr_t uRam006e8678 = 0;
static uintptr_t uRam006e8700 = 0;
static uintptr_t uRam006e8704 = 0;

BlockSpringBase::BlockSpringBase()
{
}

// ---- ~BlockSpringBase @ 006e8108 ----
BlockSpringBase::~BlockSpringBase()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006e9b50 ----
void BlockSpringBase::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006e8088
int BlockSpringBase::getClassName() const
{
  return (int)(uintptr_t)"BlockSpringBase";
}

// ---- getGeomName @ 0x006e8094
int BlockSpringBase::getGeomName()
{
  return (int)(uintptr_t)"spring";
}

// ---- onBlockAdded @ 006e97fc ----
void BlockSpringBase::onBlockAdded(World *world, WCoord const &pos)
{
  // 原库尾调 updateSpringState(World*, WCoord const&), 反编译体省略透传参数.
  updateSpringState(world, pos);
  return;
}


// ---- getPlaceBlockData @ 0x006e80fc ----
undefined4 BlockSpringBase::getPlaceBlockData(World*, WCoord const&, DirectionType, float, float, float, int)
{
  return 7;
}

// ---- onBlockPlacedBy @ 006e97c8
void BlockSpringBase::onBlockPlacedBy(World *world, WCoord const &pos, ClientPlayer *player)
{
  // 原库取玩家放置朝向, 经世界虚表 +0x50 槽写回 (坐标, 朝向, 2), 再刷新弹簧状态.
  undefined4 dir = player->getPlaceDirToBlock((int *)(uintptr_t)&pos);
  world->setBlockData((uintptr_t)&pos, (int)dir, 2);
  updateSpringState(world, pos);
  return;
}

undefined4 BlockSpringBase::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockSpringBase::onEvent(World*, WCoord const&, int, int)
{
  return (undefined4)0;
}

// ---- onNotify @ 006e97f4 ----
void BlockSpringBase::onNotify(World *world, WCoord const &pos, int)
{
  // 原库尾调 updateSpringState(World*, WCoord const&), 第三个实参不参与.
  updateSpringState(world, pos);
  return;
}

undefined4 BlockSpringBase::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 006e8100
undefined4 BlockSpringBase::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 8) + arg2);
}

// ---- getBlockGeomID @ 0x006e80ac
int BlockSpringBase::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  uint32_t uVar3 = (int32_t)(uint32_t)*puVar1 >> 0xc;
  uint32_t uVar2 = uVar3 >> 3;
  if ((uVar3 & 7) == 4) {
    *arg1 = (int)(uVar2 + 4);
    *arg2 = 2;
  }
  else if ((uVar3 & 7) == 5) {
    *arg1 = (int)(uVar2 + 2);
    *arg2 = 2;
  }
  else {
    *arg1 = (int)uVar2;
    *arg2 = (int)(uVar3 & 3);
  }
  return 1;
}

// ---- getProtoBlockGeomID @ 0x006e80f0
int BlockSpringBase::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 2;
  *arg2 = 2;
  return 1;
}

undefined4 BlockSpringBase::isIndirectlyPowered(World*, WCoord const&, int)
{
  return (undefined4)0;
}

// ---- newObject @ 006c3168 ----
int * BlockSpringBase::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSpringBase();
}

void BlockSpringBase::pushActors(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  auto_006e82a8((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

void BlockSpringBase::pushActorsOfVehicle(World* arg0, WCoord const& arg1, Ogre::Vector3 const& arg2, int arg3)
{
  auto_006e8708((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2));
}

undefined4 BlockSpringBase::tryExtend(World*, WCoord const&, int)
{
  return (undefined4)0;
}

int BlockSpringBase::tryExtendVehicle(World*, WCoord const&, int)
{
  return (int)0;
}

void BlockSpringBase::updateSpringState(World* arg0, WCoord const& arg1)
{
  auto_006e92e4((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(BlockSpringBase_layout32) == 12, "sizeof mismatch for BlockSpringBase");
static_assert(offsetof(BlockSpringBase_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSpringBase_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockSpringBase_layout32, _pad_0004) == 4, "offset mismatch");


static void auto_006e82a8(int param_1, int *param_2, int *param_3, int param_4, int param_5){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piStack_8c;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_40 = *param_3 * 100;
  iStack_3c = param_3[1] * 100;
  iStack_38 = param_3[2] * 100;
  iStack_34 = 100;
  iStack_30 = 100;
  iStack_2c = 100;
  iVar9 = iRam006e863c + 0x6e82ea;
  iVar11 = *(int *)(iVar9 + iRam006e8640);
  iVar6 = (param_5 * *(int *)(iVar11 + param_4 * 0xc) + *param_3) * 100;
  iVar12 = param_4 * 0xc + iVar11;
  iVar7 = (param_3[1] + param_5 * *(int *)(iVar12 + 4)) * 100;
  iVar8 = (param_3[2] + *(int *)(iVar12 + 8) * param_5) * 100;
  iVar12 = (**(code **)(*param_2 + 0xc))(param_2);
  piStack_8c = param_2;
  if (iVar12 == 0) {
    uVar2 = 0;
  }
  else {
    piVar1 = (int *)FUN_00a37b90(param_2,*(undefined4 *)(iVar9 + iRam006e8644),
                                 *(undefined4 *)(iVar9 + iRam006e8648),0);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      if (*(code **)(*piVar1 + 0xe8) == *(code **)(iVar9 + iRam006e864c)) {
        piStack_8c = (int *)piVar1[0x184];
      }
      else {
        piStack_8c = (int *)(**(code **)(*piVar1 + 0xe8))();
      }
      uVar2 = *(undefined4 *)((intptr_t)piVar1 + iRam006e8650);
      func_0x00d23358(&iStack_70,uVar2,*param_3,param_3[1],param_3[2],0);
      iStack_3c = iStack_6c + -0x32;
      iVar12 = param_4 * 0xc + iVar11;
      iStack_40 = iStack_70 + -0x32;
      iVar7 = param_5 * *(int *)(iVar12 + 4) + iStack_3c;
      iStack_38 = iStack_68 + -0x32;
      iVar6 = param_5 * *(int *)(iVar11 + param_4 * 0xc) + iStack_40;
      iVar8 = *(int *)(iVar12 + 8) * param_5 + iStack_38;
    }
  }
  if (iVar6 < iStack_40) {
    iStack_40 = iVar6;
  }
  if (iVar7 < iStack_3c) {
    iStack_3c = iVar7;
  }
  if (iVar8 < iStack_38) {
    iStack_38 = iVar8;
  }
  iVar12 = iStack_40 + iStack_34;
  if (iStack_40 + iStack_34 < iVar6 + 100) {
    iVar12 = iVar6 + 100;
  }
  iStack_34 = iVar12 - iStack_40;
  iVar12 = iStack_3c + iStack_30;
  if (iStack_3c + iStack_30 < iVar7 + 100) {
    iVar12 = iVar7 + 100;
  }
  iStack_30 = iVar12 - iStack_3c;
  iVar12 = iStack_38 + iStack_2c;
  if (iStack_38 + iStack_2c < iVar8 + 100) {
    iVar12 = iVar8 + 100;
  }
  iStack_2c = iVar12 - iStack_38;
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  func_0x009e6b78(piStack_8c,&iStack_64,&iStack_40,uVar2);
  iVar6 = iStack_60;
  iVar12 = iStack_64;
  if (iStack_60 == iStack_64) {
    iVar12 = iStack_60;
  }
  else {
    iVar7 = iVar11 + param_4 * 0xc;
    uVar2 = FUN_00a379d0(*(undefined4 *)(iVar7 + 4));
    uVar2 = FUN_00a37cf4(uVar2,uRam006e8654);
    uVar3 = FUN_00a379d0(*(undefined4 *)(iVar7 + 8));
    uVar3 = FUN_00a37cf4(uVar3,uRam006e8654);
    uVar4 = FUN_00a379d0(*(undefined4 *)(iVar11 + param_4 * 0xc));
    uStack_58 = FUN_00a37cf4(uVar4,uRam006e8654);
    uStack_54 = uVar2;
    uStack_50 = uVar3;
    iVar7 = func_0x00a37d6c(uVar2,0);
    if (iVar7 != 0) {
      uStack_54 = func_0x00a37b78(uVar2,uRam006e8704);
    }
    if (iVar6 - iVar12 >> 2 != 0) {
      uVar10 = 0;
      do {
        piVar1 = *(int **)(iVar12 + uVar10 * 4);
        iVar12 = piVar1[0x2a];
        if (iVar12 == 0) {
code_r0x006e85ba:
          (**(code **)(*piVar1 + 0x224))(piVar1,&uStack_58,0,1);
          iVar12 = iStack_64;
          iVar6 = *(int *)(iStack_64 + uVar10 * 4);
          if (iVar6 != 0) {
            iVar6 = FUN_00a37b90(iVar6,*(undefined4 *)(iVar9 + iRam006e8670),
                                 *(undefined4 *)(iVar9 + iRam006e8674),0);
            if (iVar6 != 0) {
              iVar12 = (**(code **)(*param_2 + 0xc))(param_2);
              if (iVar12 != 0) {
                *(undefined1 *)(iVar6 + 0x5d8) = 1;
              }
              func_0x00942fe0(iVar6);
              func_0x0093d7f0(iVar6,uRam006e8678);
              goto code_r0x006e8568;
            }
          }
        }
        else {
          uVar2 = *(undefined4 *)(iVar9 + iRam006e8664);
          iVar6 = FUN_00a37b90(iVar12,uVar2,*(undefined4 *)(iVar9 + iRam006e8668),0);
          iVar12 = FUN_00a37b90(iVar12,uVar2,*(undefined4 *)(iVar9 + iRam006e866c),0);
          if ((iVar6 == 0) || (*(int *)(iVar6 + 0xf4) == 0)) goto code_r0x006e85ba;
          if (iVar12 == 0) {
            uVar3 = **(undefined4 **)(iVar9 + iRam006e867c);
            uVar2 = (**(code **)(*piVar1 + 0x1b0))(piVar1);
            iVar12 = func_0x00aef144(uVar3,uVar2);
            if (iVar12 != 0) {
              iVar12 = *(int *)(iVar12 + 0xc);
              goto code_r0x006e84e0;
            }
code_r0x006e850a:
            uVar2 = uRam006e8660;
          }
          else {
            iVar12 = (**(code **)(*piVar1 + 0x1c4))(piVar1);
code_r0x006e84e0:
            if (((**(int **)(iVar9 + iRam006e8658) == 0) ||
                (iVar7 = *(int *)(**(int **)(iVar9 + iRam006e8658) + 0x48), iVar12 < 1)) ||
               (iVar7 == 0)) goto code_r0x006e850a;
            if (*(int *)(param_1 + 8) == 0x34c) {
              uVar2 = FUN_00a379d0();
              uVar2 = func_0x00a37cd0(*(undefined4 *)(iVar7 + 0x220),uVar2);
            }
            else {
              if (*(int *)(param_1 + 8) != iRam006e865c) goto code_r0x006e850a;
              uVar2 = FUN_00a379d0();
              uVar2 = func_0x00a37cd0(*(undefined4 *)(iVar7 + 0x224),uVar2);
            }
            iVar12 = func_0x00a37d60(uVar2,uRam006e8700);
            if (iVar12 == 0) goto code_r0x006e850a;
          }
          iVar12 = iVar11 + param_4 * 0xc;
          uVar3 = FUN_00a379d0(*(undefined4 *)(iVar12 + 4));
          uVar3 = FUN_00a37cf4(uVar2,uVar3);
          uVar4 = FUN_00a379d0(*(undefined4 *)(iVar12 + 8));
          uVar4 = FUN_00a37cf4(uVar2,uVar4);
          uVar5 = FUN_00a379d0(*(undefined4 *)(iVar11 + param_4 * 0xc));
          uStack_4c = FUN_00a37cf4(uVar2,uVar5);
          uStack_48 = uVar3;
          uStack_44 = uVar4;
          (**(code **)**(undefined4 **)(iVar6 + 0xf4))();
code_r0x006e8568:
          iVar12 = iStack_64;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uintptr_t)(iStack_60 - iVar12 >> 2));
    }
  }
  if (iVar12 != 0) {
    FUN_00a379c4();
  }
  return;
}





static void auto_006e8708(int param_1, int *param_2, undefined4 *param_3, undefined4 *param_4){
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iStack_64;
  int iStack_60;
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
  
  iVar8 = iRam006e89a0 + 0x6e8728;
  iVar1 = (**(code **)(*param_2 + 0xc))(param_2);
  if ((iVar1 != 0) &&
     (piVar2 = (int *)FUN_00a37b90(param_2,*(undefined4 *)(iVar8 + iRam006e89a4),
                                   *(undefined4 *)(iVar8 + iRam006e89a8),0), piVar2 != (int *)0x0))
  {
    if (*(code **)(*piVar2 + 0xe8) == *(code **)(iVar8 + iRam006e89ac)) {
      iVar1 = piVar2[0x184];
    }
    else {
      iVar1 = (**(code **)(*piVar2 + 0xe8))();
    }
    uStack_40 = *param_3;
    uStack_38 = param_3[2];
    uStack_3c = param_3[1];
    uStack_34 = 100;
    uStack_30 = 100;
    uStack_2c = 100;
    iStack_64 = 0;
    iStack_60 = 0;
    uStack_5c = 0;
    func_0x009e6b78(iVar1,&iStack_64,&uStack_40,*(undefined4 *)((intptr_t)piVar2 + iRam006e89b0));
    iVar7 = iStack_60;
    iVar1 = iStack_64;
    if (iStack_64 != iStack_60) {
      uVar3 = FUN_00a37cf4(param_4[1],uRam006e89b4);
      uVar4 = FUN_00a37cf4(param_4[2],uRam006e89b4);
      uStack_58 = FUN_00a37cf4(*param_4,uRam006e89b4);
      uStack_54 = uVar3;
      uStack_50 = uVar4;
      iVar5 = func_0x00a37d6c(uVar3,0);
      if (iVar5 != 0) {
        uStack_54 = func_0x00a37b78(uVar3,uRam006e89e0);
      }
      if (iVar7 - iVar1 >> 2 != 0) {
        uVar9 = 0;
        do {
          piVar2 = *(int **)(iVar1 + uVar9 * 4);
          iVar1 = piVar2[0x2a];
          if (iVar1 == 0) {
code_r0x006e88ee:
            (**(code **)(*piVar2 + 0x224))(piVar2,&uStack_58,0,1);
            iVar1 = iStack_64;
            iVar7 = *(int *)(iStack_64 + uVar9 * 4);
            if ((iVar7 != 0) &&
               (iVar7 = FUN_00a37b90(iVar7,*(undefined4 *)(iVar8 + iRam006e89d0),
                                     *(undefined4 *)(iVar8 + iRam006e89d4),0), iVar7 != 0)) {
              iVar1 = (**(code **)(*param_2 + 0xc))();
              if (iVar1 != 0) {
                *(undefined1 *)(iVar7 + 0x5d8) = 1;
              }
              func_0x00942fe0(iVar7);
              func_0x0093d7f0(iVar7,uRam006e89d8);
              goto code_r0x006e88a6;
            }
          }
          else {
            uVar3 = *(undefined4 *)(iVar8 + iRam006e89b8);
            iVar7 = FUN_00a37b90(iVar1,uVar3,*(undefined4 *)(iVar8 + iRam006e89bc),0);
            iVar1 = FUN_00a37b90(iVar1,uVar3,*(undefined4 *)(iVar8 + iRam006e89c0),0);
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0xf4) == 0)) goto code_r0x006e88ee;
            if (iVar1 == 0) {
              uVar4 = **(undefined4 **)(iVar8 + iRam006e89dc);
              uVar3 = (**(code **)(*piVar2 + 0x1b0))(piVar2);
              iVar1 = func_0x00aef144(uVar4,uVar3);
              if (iVar1 != 0) {
                iVar1 = *(int *)(iVar1 + 0xc);
                goto code_r0x006e8844;
              }
code_r0x006e886c:
              uVar3 = uRam006e89cc;
            }
            else {
              iVar1 = (**(code **)(*piVar2 + 0x1c4))(piVar2);
code_r0x006e8844:
              if (((**(int **)(iVar8 + iRam006e89c4) == 0) ||
                  (iVar5 = *(int *)(**(int **)(iVar8 + iRam006e89c4) + 0x48), iVar1 < 1)) ||
                 (iVar5 == 0)) goto code_r0x006e886c;
              if (*(int *)(param_1 + 8) == 0x34c) {
                uVar3 = FUN_00a379d0();
                uVar3 = func_0x00a37cd0(*(undefined4 *)(iVar5 + 0x220),uVar3);
              }
              else {
                if (*(int *)(param_1 + 8) != iRam006e89c8) goto code_r0x006e886c;
                uVar3 = FUN_00a379d0();
                uVar3 = func_0x00a37cd0(*(undefined4 *)(iVar5 + 0x224),uVar3);
              }
              iVar1 = func_0x00a37d60(uVar3,uRam006e89cc);
              if (iVar1 == 0) goto code_r0x006e886c;
            }
            uVar4 = FUN_00a37cf4(uVar3,param_4[1]);
            uVar6 = FUN_00a37cf4(uVar3,param_4[2]);
            uStack_4c = FUN_00a37cf4(uVar3,*param_4);
            uStack_48 = uVar4;
            uStack_44 = uVar6;
            (**(code **)**(undefined4 **)(iVar7 + 0xf4))();
code_r0x006e88a6:
            iVar1 = iStack_64;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uintptr_t)(iStack_60 - iVar1 >> 2));
      }
    }
    if (iVar1 != 0) {
      FUN_00a379c4(iVar1);
    }
  }
  return;
}





static void auto_006e92e4(int param_1, int *param_2, int *param_3){
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar15 = iRam006e95f0 + 0x6e92fa;
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  uVar16 = uVar1 & 7;
  if (uVar16 != 7) {
    iVar2 = func_0x006e92d4(param_1,param_2,param_3);
    if (iVar2 == 0) {
      if ((intptr_t)(uVar1 << 0x1c) < 0) {
        (**(code **)(*param_2 + 0x40))(param_2,param_3);
        (**(code **)(*param_2 + 0x50))(param_2,param_3,uVar16,2);
        (**(code **)(*param_2 + 0x40))(param_2,param_3);
        iVar2 = (**(code **)(*param_2 + 0xc))(param_2);
        if (iVar2 == 0) {
          uVar14 = (**(code **)(*param_2 + 0x1c))(param_2);
          func_0x009c8b1c(uVar14,param_3,*(undefined4 *)(param_1 + 8),1,uVar16);
        }
        else {
          iVar15 = FUN_00a37b90(param_2,*(undefined4 *)(iVar15 + iRam006e95f4),
                                *(undefined4 *)(iVar15 + iRam006e95f8),0);
          if (iVar15 != 0) {
            (**(code **)(**(int **)(iVar15 + iRam006e960c) + 0x1c))
                      (*(int **)(iVar15 + iRam006e960c),param_3,*(undefined4 *)(param_1 + 8),1,
                       uVar16);
          }
        }
      }
    }
    else if ((uVar1 & 8) == 0) {
      iVar2 = (**(code **)(*param_2 + 0xc))(param_2);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_00a37b90(param_2,*(undefined4 *)(iVar15 + iRam006e95f4),
                               *(undefined4 *)(iVar15 + iRam006e95f8),0), iVar2 == 0)) {
        iVar19 = *(int *)(iVar15 + iRam006e97b8);
        iVar20 = uVar16 * 0xc;
        iVar2 = iVar19 + iVar20;
        iStack_30 = param_3[1] + *(int *)(iVar2 + 4);
        iStack_2c = param_3[2] + *(int *)(iVar2 + 8);
        iStack_34 = *(int *)(iVar19 + iVar20) + *param_3;
        iStack_78 = 4;
        if (0xfd < iStack_30 - 1U) goto code_r0x006e96d2;
        do {
          do {
            iVar11 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_34);
            if (iVar11 == 0) goto code_r0x006e9534;
            iVar12 = (**(code **)(*param_2 + 0xc))(param_2);
            if (iVar12 != 0) {
              return;
            }
            iVar12 = func_0x006e8144(iVar11,param_2);
            if (iVar12 == 0) {
              return;
            }
            iVar11 = func_0x00abd76c(**(undefined4 **)(iVar15 + iRam006e97bc),iVar11,1);
            if (*(int *)(iVar11 + 0x1c) == 1) goto code_r0x006e9534;
            iStack_78 = iStack_78 + -1;
            if (iStack_78 == 0) {
              return;
            }
            iStack_30 = iStack_30 + *(int *)(iVar2 + 4);
            iStack_2c = iStack_2c + *(int *)(iVar2 + 8);
            iStack_34 = *(int *)(iVar19 + iVar20) + iStack_34;
          } while (iStack_30 - 1U < 0xfe);
code_r0x006e96d2:
          iVar11 = (**(code **)(*param_2 + 0xc))(param_2);
        } while (iVar11 != 0);
      }
      else {
        uVar17 = *(undefined4 *)(iVar2 + iRam006e95fc);
        iVar19 = *param_3;
        iVar20 = param_3[1];
        iVar11 = param_3[2];
        uStack_50 = uVar1 & 8;
        func_0x00d21494(&uStack_4c,uVar17,*param_3,param_3[1],iVar11,uVar16,&uStack_50);
        uVar4 = uStack_44;
        uVar14 = uStack_48;
        uVar3 = FUN_00a37cf4(uStack_4c,uStack_4c);
        uVar14 = FUN_00a37cf4(uVar14,uVar14);
        uVar14 = func_0x00a37b78(uVar3,uVar14);
        uVar4 = FUN_00a37cf4(uVar4,uVar4);
        func_0x00a37b78(uVar14,uVar4);
        uVar14 = func_0x00642544();
        iVar2 = func_0x00a37d54(uVar14,uRam006e9600);
        if (iVar2 == 0) {
          uVar14 = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          iVar13 = 0x32;
          iVar2 = 0x32;
          iVar12 = 0x32;
          uStack_4c = 0;
          uStack_68 = 0;
          uStack_6c = 0;
        }
        else {
          uVar14 = func_0x00a37cd0(0x3f800000,uVar14);
          uStack_6c = FUN_00a37cf4(uVar14,uStack_4c);
          uStack_4c = uStack_6c;
          uStack_68 = FUN_00a37cf4(uVar14,uStack_48);
          uStack_48 = uStack_68;
          uVar14 = FUN_00a37cf4(uVar14,uStack_44);
          uStack_44 = uVar14;
          uVar4 = FUN_00a37cf4(uStack_6c,uRam006e97c0);
          func_0x00a37b78(uVar4,uRam006e97c4);
          iVar12 = FUN_00a37bb4();
          uVar4 = FUN_00a37cf4(uStack_68,uRam006e97c0);
          func_0x00a37b78(uVar4,uRam006e97c4);
          iVar2 = FUN_00a37bb4();
          uVar4 = FUN_00a37cf4(uVar14,uRam006e97c0);
          func_0x00a37b78(uVar4,uRam006e97c4);
          iVar13 = FUN_00a37bb4();
        }
        iVar12 = iVar19 * 100 + iVar12;
        iVar2 = iVar20 * 100 + iVar2;
        iVar13 = iVar11 * 100 + iVar13;
        iVar20 = FUN_00a37b20(iVar12,100);
        iVar19 = FUN_00a37b20(iVar2,100);
        iVar11 = FUN_00a37b20(iVar13,100);
        iVar18 = *param_3;
        iStack_40 = iVar20;
        iStack_3c = iVar19;
        iStack_38 = iVar11;
        if ((iVar20 == iVar18) && (iVar19 == param_3[1])) {
          if (iVar11 == param_3[2]) {
            FUN_00a37cf4(uStack_6c,uRam006e9604);
            iVar5 = FUN_00a37bb4();
            FUN_00a37cf4(uStack_68,uRam006e9604);
            iVar6 = FUN_00a37bb4();
            FUN_00a37cf4(uVar14,uRam006e9604);
            iVar7 = FUN_00a37bb4();
            do {
              iVar12 = iVar12 + iVar5;
              iVar13 = iVar13 + iVar7;
              iVar2 = iVar6 + iVar2;
              iVar8 = FUN_00a37b20(iVar12,100);
              iVar9 = FUN_00a37b20(iVar2,100);
              iVar10 = FUN_00a37b20(iVar13,100);
              iStack_2c = iVar11;
              if (iVar20 != iVar8) {
                iVar20 = iVar8;
code_r0x006e94e8:
                iStack_40 = iVar20;
                iStack_3c = iVar9;
                iStack_38 = iVar10;
                goto code_r0x006e94f2;
              }
              if (iVar19 != iVar9) goto code_r0x006e94e8;
            } while (iVar11 == iVar10);
            iStack_40 = iVar20;
            iStack_3c = iVar19;
            iStack_38 = iVar10;
          }
          else {
            iStack_2c = param_3[2];
          }
        }
        else {
          iVar19 = param_3[1];
          iStack_2c = param_3[2];
        }
code_r0x006e94f2:
        iVar2 = *(int *)(iVar15 + iRam006e9608) + uVar16 * 0xc;
        iStack_30 = iVar19 + *(int *)(iVar2 + 4);
        iStack_34 = *(int *)(*(int *)(iVar15 + iRam006e9608) + uVar16 * 0xc) + iVar18;
        iStack_2c = iStack_2c + *(int *)(iVar2 + 8);
        iVar2 = func_0x00d25880(uVar17,&iStack_40);
        if ((iVar2 == 0) && (iVar2 = func_0x00d25880(uVar17,&iStack_34), iVar2 == 0)) {
code_r0x006e9534:
          iVar2 = (**(code **)(*param_2 + 0xc))(param_2);
          if (iVar2 == 0) {
            uVar14 = (**(code **)(*param_2 + 0x1c))(param_2);
            func_0x009c8b1c(uVar14,param_3,*(undefined4 *)(param_1 + 8),0,uVar16);
          }
          else {
            iVar15 = FUN_00a37b90(param_2,*(undefined4 *)(iVar15 + iRam006e95f4),
                                  *(undefined4 *)(iVar15 + iRam006e95f8),0);
            if (iVar15 != 0) {
              (**(code **)(**(int **)(iVar15 + iRam006e960c) + 0x1c))
                        (*(int **)(iVar15 + iRam006e960c),param_3,*(undefined4 *)(param_1 + 8),0,
                         uVar16);
            }
          }
        }
      }
    }
  }
  return;
}



