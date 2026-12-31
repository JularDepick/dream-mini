/* class: BlockCatapult */
#include "gen/game/BlockCatapult.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/game/VehicleWorld.h"
#include "gen/physics/CollisionDetect.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d9a348(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x00d9ad94(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884ef8(...);
static uintptr_t iRam00d9a66c = 0;
static uintptr_t iRam00d9a670 = 0;
static uintptr_t iRam00d9a678 = 0;
static uintptr_t iRam00d9a684 = 0;
static uintptr_t iRam00d9a688 = 0;
static uintptr_t iRam00d9a68c = 0;
static uintptr_t iRam00d9a690 = 0;
static uintptr_t iRam00d9aa58 = 0;
static uintptr_t iRam00d9aa5c = 0;
static uintptr_t iRam00d9aa70 = 0;
static uintptr_t iRam00d9aa74 = 0;
static uintptr_t iRam00d9aa78 = 0;
static uintptr_t iRam00d9aa7c = 0;
static uintptr_t iRam00d9aa84 = 0;
static uintptr_t iRam00d9adf8 = 0;
static uintptr_t iRam00d9adfc = 0;
static uintptr_t iRam00d9ae00 = 0;
static uintptr_t uRam00d9a674 = 0;
static uintptr_t uRam00d9a67c = 0;
static uintptr_t uRam00d9a680 = 0;
static uintptr_t uRam00d9a694 = 0;
static uintptr_t uRam00d9a698 = 0;
static uintptr_t uRam00d9aa60 = 0;
static uintptr_t uRam00d9aa64 = 0;
static uintptr_t uRam00d9aa68 = 0;
static uintptr_t uRam00d9aa6c = 0;
static uintptr_t uRam00d9aa80 = 0;
static uintptr_t uRam00d9ae04 = 0;
static uintptr_t uRam00d9ae08 = 0;
static uintptr_t uRam00d9ae0c = 0;
static uintptr_t uRam00d9ae10 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d9ae18(int param_1 = 0, int *param_2 = 0, int *param_3 = 0, int *param_4 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x0093d7f0(...);
extern "C" int func_0x00942fe0(...);
extern "C" int func_0x009e5088(...);
extern "C" int func_0x009e6b78(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00aef144(...);
extern "C" int func_0x00aefd54(...);
extern "C" int func_0x00b1adc0(...);
extern "C" int func_0x00d09ac4(...);
extern "C" int func_0x00d09be4(...);
extern "C" int func_0x00d21494(...);
extern "C" int func_0x00d23358(...);
extern "C" int func_0x00d23b80(...);
extern "C" int func_0x00d257e4(...);
extern "C" int func_0x00d4393c(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d6b468(...);
extern "C" int func_0x00d9b968(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
static uintptr_t iRam00d9b060 = 0;
static uintptr_t iRam00d9b064 = 0;
static uintptr_t iRam00d9b068 = 0;
static uintptr_t iRam00d9b06c = 0;
static uintptr_t iRam00d9b070 = 0;
static uintptr_t iRam00d9b3d8 = 0;
static uintptr_t iRam00d9b3dc = 0;
static uintptr_t iRam00d9b3e0 = 0;
static uintptr_t iRam00d9b3e4 = 0;
static uintptr_t iRam00d9b3ec = 0;
static uintptr_t iRam00d9b65c = 0;
static uintptr_t iRam00d9b660 = 0;
static uintptr_t iRam00d9b664 = 0;
static uintptr_t iRam00d9b668 = 0;
static uintptr_t iRam00d9b670 = 0;
static uintptr_t iRam00d9b9c8 = 0;
static uintptr_t iRam00d9b9cc = 0;
static uintptr_t iRam00d9b9d0 = 0;
static uintptr_t iRam00d9b9d4 = 0;
static uintptr_t iRam00d9b9d8 = 0;
static uintptr_t iRam00d9b9dc = 0;
static uintptr_t iRam00d9b9e0 = 0;
static uintptr_t uRam00d9b074 = 0;
static uintptr_t uRam00d9b3cc = 0;
static uintptr_t uRam00d9b3d0 = 0;
static uintptr_t uRam00d9b3d4 = 0;
static uintptr_t uRam00d9b3e8 = 0;
static uintptr_t uRam00d9b650 = 0;
static uintptr_t uRam00d9b654 = 0;
static uintptr_t uRam00d9b658 = 0;
static uintptr_t uRam00d9b66c = 0;
static uintptr_t uRam00d9b9e4 = 0;
static uintptr_t uRam00d9b9e8 = 0;
static uintptr_t uRam00d9b9ec = 0;

static int32_t iTiWorld = 0; /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */

BlockCatapult::BlockCatapult()
{
}

// ---- ~BlockCatapult @ 0x00d9a1ec ----
BlockCatapult::~BlockCatapult()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d9a11c
int BlockCatapult::getClassName() const
{
  return (int)(uintptr_t)"BlockCatapult";
}

// ---- createBlockMesh @ 0x00d9ba4c ----
void BlockCatapult::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  // 原库走 arg1 的 vtable[5] getBlock(x, y, z) 取方块数据指针, 其首个 uint16 的 bit14 未置位时回落基类建网格.
  uint16_t *puVar1 = (uint16_t *)(uintptr_t)arg1->getBlock(arg2.x, arg2.y, arg2.z);
  if ((*puVar1 & 0x4000U) == 0)
  {
    ModelBlockMaterial::createBlockMesh(arg1, arg2, arg3);
  }
  return;
}

void BlockCatapult::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

undefined4 BlockCatapult::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

undefined4 BlockCatapult::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

/* 0x00d9b9f0: world->isVehicleWorld() 为真时把 world 按 GOT 槽 0x01bb6bc0/0x01bb6bc4
   的 typeinfo 转成 VehicleWorld 走 onNotifyVehicleWorld, 否则走 onNotifyWorld. */
void BlockCatapult::onNotify(World* world, WCoord const& pos, int a3)
{
  if (world->isVehicleWorld() != 0) {
    VehicleWorld *const vw = (VehicleWorld *)__dynamic_cast(world,
        *reinterpret_cast<uint32_t *>(&iTiWorld),
        *reinterpret_cast<uint32_t *>(&iTiVehicleWorld), 0);
    onNotifyVehicleWorld(vw, world, pos, a3);
    return;
  }
  onNotifyWorld(world, pos, a3);
}

bool BlockCatapult::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockCatapult::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 00d9a150
undefined4 BlockCatapult::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 0xc) + (arg2 & 3));
}

// ---- getBlockGeomID @ 0x00d9a12c
int BlockCatapult::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  *arg1 = (uint)(*puVar1 >> 0xf);
  *arg2 = (*puVar1 & 0x3fff) >> 0xc;
  return 1;
}

// ---- newObject @ 0x006c388c ----
int * BlockCatapult::newObject()
{
  // 原库 func_0x00a37a0c(0xa8) 即 ::operator new(sizeof(BlockCatapult)), 随后就地构造并写回 vptr.
  BlockCatapult *pObj = (BlockCatapult *)::operator new(sizeof(BlockCatapult));
  ::new ((void *)pObj) BlockCatapult();
  return (int *)pObj;
}

void BlockCatapult::onNotifyVehicleWorld(VehicleWorld* arg0, World* arg1, WCoord const& arg2, int arg3)
{
  auto_00d9ae18((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)arg1), (int *)((uintptr_t)&arg2));
}

void BlockCatapult::onNotifyWorld(World* arg0, WCoord const& arg1, int arg2)
{
  auto_00d9a348((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(BlockCatapult_layout32) == 4, "sizeof mismatch for BlockCatapult");
static_assert(offsetof(BlockCatapult_layout32, f0000_vfptr) == 0, "offset mismatch");


/* WARNING: Possible PIC construction at 0x00d9b94e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d9b8d2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d9b8da: Changing call to branch */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00d9ae18(int param_1, int *param_2, int *param_3, int *param_4){
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  undefined4 *puVar27;
  code *pcVar28;
  undefined8 uVar29;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar18 = iRam00d9b060 + 0xd9ae30;
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_4);
  uVar19 = uVar1 & 4;
  uVar13 = uVar1 & 3;
  uVar14 = uVar1 >> 3 & 1;
  if (uVar19 == 0) {
    iVar5 = uVar13 + 1;
    if ((uVar1 & 1) != 0) {
      iVar5 = uVar13 - 1;
    }
    iVar24 = *(int *)(iVar18 + iRam00d9b064);
    iVar15 = iVar24 + iVar5 * 0xc;
    iStack_a0 = param_4[1] + *(int *)(iVar15 + 4);
    iStack_9c = *(int *)(iVar15 + 8) + param_4[2];
    iStack_a4 = *(int *)(iVar24 + iVar5 * 0xc) + *param_4;
    iVar5 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_a4);
    if (iVar5 != *(int *)(param_1 + 8)) goto code_r0x00d9aeca;
    if (uVar14 != 0) {
      iStack_3c = iStack_9c;
      iStack_44 = iStack_a4;
      iStack_40 = iStack_a0 + 1;
      iVar5 = (**(code **)(*param_2 + 0x74))(param_2,&iStack_44);
      if (iVar5 != 0) {
        (**(code **)(*param_2 + 0x44))(param_2,param_4,*(undefined4 *)(param_1 + 8),uVar13,3,0);
        iVar18 = uVar13 + 1;
        if ((uVar1 & 1) != 0) {
          iVar18 = uVar13 - 1;
        }
        iVar5 = iVar24 + iVar18 * 0xc;
        iStack_40 = param_4[1] + *(int *)(iVar5 + 4);
        iStack_3c = *(int *)(iVar5 + 8) + param_4[2];
        iStack_44 = *param_4 + *(int *)(iVar24 + iVar18 * 0xc);
        (**(code **)(*param_2 + 0x44))
                  (param_2,&iStack_44,*(undefined4 *)(param_1 + 8),uVar13 | 4,2,0);
        return;
      }
    }
    iStack_44 = *param_4;
    iStack_40 = param_4[1] + 1;
    iStack_3c = param_4[2];
    iVar5 = (**(code **)(*param_2 + 0x74))(param_2,&iStack_44);
    if (iVar5 != 0) {
      (**(code **)(*param_2 + 0x44))(param_2,param_4,*(undefined4 *)(param_1 + 8),uVar13,3,0);
      (**(code **)(*param_2 + 0x44))(param_2,&iStack_a4,*(undefined4 *)(param_1 + 8),uVar13 | 4,2,0)
      ;
      return;
    }
    if (uVar14 != 0) goto code_r0x00d9b5e2;
  }
  else {
    iVar24 = *(int *)(iVar18 + iRam00d9b3ec);
    iVar25 = uVar13 * 0xc;
    iVar15 = iVar25 + iVar24;
    iStack_a0 = param_4[1] + *(int *)(iVar15 + 4);
    iStack_9c = param_4[2] + *(int *)(iVar15 + 8);
    iStack_a4 = *(int *)(iVar24 + iVar25) + *param_4;
    iVar5 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_a4);
    if (iVar5 != *(int *)(param_1 + 8)) {
code_r0x00d9aeca:
      (**(code **)(*param_2 + 0x48))(param_2,param_4,3);
      return;
    }
    iStack_3c = iStack_9c;
    iStack_44 = iStack_a4;
    iStack_40 = iStack_a0 + 1;
    iVar5 = (**(code **)(*param_2 + 0x74))(param_2,&iStack_44);
    if (iVar5 != 0) {
      (**(code **)(*param_2 + 0x44))(param_2,param_4,*(undefined4 *)(param_1 + 8),uVar13 | 4,2,0);
      iStack_40 = param_4[1] + *(int *)(iVar15 + 4);
      iStack_44 = *param_4 + *(int *)(iVar25 + iVar24);
      iStack_3c = *(int *)(iVar15 + 8) + param_4[2];
      (**(code **)(*param_2 + 0x44))(param_2,&iStack_44,*(undefined4 *)(param_1 + 8),uVar13,2,0);
      return;
    }
    if (uVar14 != 0) {
      iStack_44 = *param_4;
      iStack_40 = param_4[1] + 1;
      iStack_3c = param_4[2];
      iVar18 = (**(code **)(*param_2 + 0x74))(param_2,&iStack_44);
      if (iVar18 != 0) {
        (**(code **)(*param_2 + 0x44))(param_2,param_4,*(undefined4 *)(param_1 + 8),uVar13 | 4,2,0);
        (**(code **)(*param_2 + 0x44))(param_2,&iStack_a4,*(undefined4 *)(param_1 + 8),uVar13,2,0);
        return;
      }
code_r0x00d9b5e2:
      iVar18 = (**(code **)(*param_2 + 0x98))(param_2,param_4);
      if (iVar18 != 0) {
        return;
      }
      iVar18 = (**(code **)(*param_2 + 0x98))(param_2,&iStack_a4);
      if (iVar18 != 0) {
        return;
      }
      (**(code **)(*param_2 + 0x44))(param_2,param_4,*(undefined4 *)(param_1 + 8),uVar1 ^ 8,2,0);
      if (uVar19 == 0) {
        iVar18 = *param_2;
        uVar17 = *(undefined4 *)(param_1 + 8);
        uVar1 = uVar1 ^ 8 | 4;
      }
      else {
        iVar18 = *param_2;
        uVar17 = *(undefined4 *)(param_1 + 8);
        uVar1 = uVar1 ^ 0xc;
      }
      (**(code **)(iVar18 + 0x44))(param_2,&iStack_a4,uVar17,uVar1,2,0);
      return;
    }
  }
  iVar5 = (**(code **)(*param_2 + 0x98))(param_2,param_4);
  if (iVar5 == 0) {
    func_0x00d9b968();
  }
  if (uVar19 == 0) {
    iVar5 = uVar13 + 1;
    if ((intptr_t)(uVar1 << 0x1f) < 0) {
      iVar5 = uVar13 - 1;
    }
    iVar15 = iVar24 + iVar5 * 0xc;
    iStack_94 = param_4[1] + *(int *)(iVar15 + 4);
    iStack_90 = *(int *)(iVar15 + 8) + param_4[2];
    iStack_98 = *(int *)(iVar24 + iVar5 * 0xc) + *param_4;
  }
  else {
    iStack_98 = *param_4;
    iStack_94 = param_4[1];
    iStack_90 = param_4[2];
  }
  uVar17 = (**(code **)(*param_2 + 0x9c))(param_2,param_4);
  if (param_3 == (int *)0x0) {
    return;
  }
  uVar20 = *(undefined4 *)(iVar18 + iRam00d9b068);
  uVar21 = *(undefined4 *)(iVar18 + iRam00d9b06c);
  iVar5 = func_0x018414c4(param_3,uVar20,uVar21,0);
  if (iVar5 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar5 + iRam00d9b070);
  if (iVar5 == 0) {
    return;
  }
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  func_0x00d23358(&uStack_8c,iVar5,*param_4,param_4[1],param_4[2],0);
  uStack_58 = uStack_88;
  uStack_50 = 100;
  uStack_4c = 100;
  uStack_48 = 100;
  iStack_80 = 0;
  iStack_7c = 0;
  uStack_54 = uStack_84;
  uStack_78 = 0;
  uStack_5c = uStack_8c;
  func_0x009e6b78(*(undefined4 *)(iVar5 + 0x90),&iStack_80,&uStack_5c,iVar5);
  uStack_bc = 0;
  func_0x00d21494(&iStack_44,iVar5,iStack_98,iStack_94,iStack_90,uVar13,&uStack_bc);
  uVar17 = func_0x01885094(uVar17);
  uVar2 = func_0x01884efc(iStack_44,0);
  uVar3 = func_0x01884efc(iStack_40,uRam00d9b074);
  uVar4 = func_0x01884efc(iStack_3c,0);
  iVar15 = 0;
  iVar24 = iStack_80;
  if (3 < iStack_7c - iStack_80) {
    do {
      uStack_b8 = 0xffffffff;
      uStack_b4 = 0xffffffff;
      uStack_b0 = 0xffffffff;
      iVar22 = iVar15 * 4;
      piVar9 = (int *)func_0x00d4fd6c(*(undefined4 *)(iVar24 + iVar22));
      iVar24 = *piVar9;
      iVar25 = piVar9[1];
      iVar23 = piVar9[2];
      func_0x00d257e4(iVar5,&iStack_98);
      iStack_44 = iVar24 * 10;
      iStack_40 = iVar25 * 10;
      iStack_3c = iVar23 * 10;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_34 = uRam00d9b3d0;
      uStack_a8 = 0;
      uStack_2c = uRam00d9b3d4;
      uStack_ac = 0;
      iVar25 = func_0x00d23b80(iVar5,&iStack_44,&uStack_a8,&uStack_ac,&uStack_b8,&uStack_b4,
                               &uStack_b0,1);
      iVar24 = iStack_80;
      if (iVar25 != 0) {
        piVar9 = *(int **)(iStack_80 + iVar22);
        iVar25 = piVar9[0x2a];
        if (iVar25 != 0) {
          uVar11 = *(undefined4 *)(iVar18 + iRam00d9b3d8);
          iVar24 = func_0x018414c4(iVar25,uVar11,*(undefined4 *)(iVar18 + iRam00d9b3dc),0);
          iVar25 = func_0x018414c4(iVar25,uVar11,*(undefined4 *)(iVar18 + iRam00d9b3e0),0);
          if ((iVar24 == 0) || (*(int *)(iVar24 + 0xf4) == 0)) {
            func_0x00d21494(&iStack_74,iVar5,iStack_98,iStack_94,iStack_90,uVar13,&uStack_bc);
            piVar9 = (int *)(iStack_80 + iVar22);
            iVar24 = *(int *)(*piVar9 + 0xa8);
            uVar16 = *(undefined4 *)(iVar24 + 0x7c);
            uVar12 = *(undefined4 *)(iVar24 + 0x80);
            uVar26 = *(undefined4 *)(iVar24 + 0x84);
            uVar11 = func_0x018852d8(uVar17,uRam00d9b650);
            uVar6 = func_0x01885140(iStack_70,uRam00d9b654);
            uVar6 = func_0x01885140(uVar11,uVar6);
            uVar7 = func_0x01885140(iStack_6c,uRam00d9b654);
            uVar7 = func_0x01885140(uVar11,uVar7);
            uVar8 = func_0x01885140(iStack_74,uRam00d9b654);
            uStack_68 = func_0x01885140(uVar11,uVar8);
            uStack_60 = uVar7;
            uVar11 = func_0x01885140(uVar11,uRam00d9b658);
            uStack_64 = func_0x01884efc(uVar11,uVar6);
            piVar9 = (int *)*piVar9;
            (**(code **)(*piVar9 + 0x224))(piVar9,&uStack_68,0,0);
            iVar24 = *(int *)(*(int *)(iStack_80 + iVar22) + 0xa8);
            uVar6 = *(undefined4 *)(iVar24 + 0x7c);
            uVar7 = *(undefined4 *)(iVar24 + 0x80);
            uVar8 = *(undefined4 *)(iVar24 + 0x84);
            puVar27 = (undefined4 *)func_0x00d4fd6c();
            uVar11 = *puVar27;
            func_0x00ed0994(iRam00d9b65c + 0xd9b4da,0x1cc,2);
            uVar29 = func_0x01884718(iStack_74);
            func_0x01884718(iStack_70);
            func_0x01884718(iStack_6c);
            func_0x01884718(uStack_68);
            func_0x01884718(uStack_64);
            func_0x01884718(uStack_60);
            func_0x01884718(uVar16);
            func_0x01884718(uVar12);
            func_0x01884718(uVar26);
            func_0x01884718(uVar6);
            func_0x01884718(uVar7);
            func_0x01884718(uVar8);
            func_0x00ed09b4(iRam00d9b660 + 0xd9b572,uVar11,(intptr_t)uVar29,
                            (intptr_t)((ulonglong)uVar29 >> 0x20));
            iVar24 = iStack_80;
            if ((*(int *)(iStack_80 + iVar22) == 0) ||
               (iVar25 = func_0x018414c4(*(int *)(iStack_80 + iVar22),
                                         *(undefined4 *)(iVar18 + iRam00d9b664),
                                         *(undefined4 *)(iVar18 + iRam00d9b668),0), iVar25 == 0))
            goto code_r0x00d9b0d2;
            func_0x00942fe0();
            func_0x0093d7f0(iVar25,uRam00d9b66c);
          }
          else {
            if (iVar25 == 0) {
              uVar6 = **(undefined4 **)(iVar18 + iRam00d9b670);
              uVar11 = (**(code **)(*piVar9 + 0x1b0))(piVar9);
              iVar25 = func_0x00aef144(uVar6,uVar11);
              if (iVar25 != 0) {
                iVar25 = *(int *)(iVar25 + 0xc);
                goto code_r0x00d9b1c6;
              }
code_r0x00d9b1fe:
              uVar11 = uRam00d9b3e8;
            }
            else {
              iVar25 = (**(code **)(*piVar9 + 0x1c4))(piVar9);
code_r0x00d9b1c6:
              if (((**(int **)(iVar18 + iRam00d9b3e4) == 0) ||
                  (iVar22 = *(int *)(**(int **)(iVar18 + iRam00d9b3e4) + 0x48), iVar25 < 1)) ||
                 (iVar22 == 0)) goto code_r0x00d9b1fe;
              uVar11 = func_0x01885094();
              uVar11 = func_0x018852d8(*(undefined4 *)(iVar22 + 0x228),uVar11);
              iVar25 = func_0x018854e4(uVar11,uRam00d9b3e8);
              if (iVar25 == 0) goto code_r0x00d9b1fe;
            }
            uVar6 = func_0x018852d8(uVar17,uRam00d9b3cc);
            uVar7 = func_0x01885140(uVar11,uVar2);
            uStack_68 = func_0x01885140(uVar6,uVar7);
            uVar7 = func_0x01885140(uVar11,uVar3);
            uStack_64 = func_0x01885140(uVar6,uVar7);
            uVar11 = func_0x01885140(uVar11,uVar4);
            uStack_60 = func_0x01885140(uVar6,uVar11);
            (**(code **)**(undefined4 **)(iVar24 + 0xf4))
                      (*(undefined4 **)(iVar24 + 0xf4),&uStack_68);
          }
          iVar24 = iStack_80;
        }
      }
code_r0x00d9b0d2:
      iVar15 = iVar15 + 1;
    } while (iVar15 < iStack_7c - iVar24 >> 2);
  }
  iStack_74 = iStack_98;
  iStack_6c = iStack_90;
  iStack_70 = iStack_94 + 1;
  iVar24 = (**(code **)(*param_2 + 0x3c))(param_2);
  func_0x00ed0994(iRam00d9b9c8 + 0xd9b6a2,0x1e0,2);
  func_0x00ed09b4(iRam00d9b9cc + 0xd9b6ac,iVar24);
  if (iVar24 != 0) {
    puVar27 = *(undefined4 **)(iVar18 + iRam00d9b9d0);
    iVar15 = func_0x00abd76c(*puVar27,iVar24,1);
    piVar9 = (int *)func_0x006c615c(**(undefined4 **)(iVar18 + iRam00d9b9d4),iVar24);
    if ((piVar9 == (int *)0x0) || (iVar18 = func_0x009e5088(param_2,piVar9,4), iVar18 == 0))
    goto code_r0x00d9b8cc;
    if (iVar15 != 0) {
      if ((iVar18 == 1) && (*(int *)(iVar15 + 0x1c) == 2)) goto code_r0x00d9b8cc;
      if (*(int *)(iVar15 + 0x1c) == 1) {
        pcVar28 = *(code **)(*piVar9 + 0xf0);
        uVar17 = (**(code **)(*param_2 + 0x40))(param_2,&iStack_74);
        (*pcVar28)(piVar9,param_2,&iStack_74,uVar17,1,0x3f800000);
        (**(code **)(*param_2 + 0x48))(param_2,&iStack_74,3);
        goto code_r0x00d9b8cc;
      }
    }
    piVar9 = (int *)func_0x01843798(0x1d8);
    func_0x00d09ac4();
    piVar10 = (int *)piVar9[0x2a];
    iStack_40 = iStack_70 * 100 + 0x32;
    iStack_3c = iStack_6c * 100 + 0x32;
    iStack_44 = iStack_74 * 100 + 0x32;
    (**(code **)(*piVar10 + 0x14))(piVar10,&iStack_44,piVar10[3],piVar10[4]);
    func_0x00d09be4(piVar9,param_3,&iStack_74);
    func_0x00d23358(&uStack_68,*(undefined4 *)((intptr_t)param_2 + iRam00d9b9d8),iStack_74,iStack_70,
                    iStack_6c,0);
    func_0x00ed0994(iRam00d9b9dc + 0xd9b786,0x1fa,2);
    func_0x00ed09b4(iRam00d9b9e0 + 0xd9b794,uStack_68,uStack_64,uStack_60);
    uVar11 = (**(code **)(*param_3 + 0xa8))(param_3);
    func_0x00d6b468(uVar11,piVar9,&uStack_68,0,0);
    uVar17 = func_0x018852d8(uVar17,uRam00d9b9e4);
    uVar2 = func_0x01885140(uVar2,uRam00d9b9e8);
    iStack_44 = func_0x01885140(uVar17,uVar2);
    uVar2 = func_0x01885140(uVar4,uRam00d9b9e8);
    iStack_3c = func_0x01885140(uVar17,uVar2);
    uVar2 = func_0x01885140(uVar17,uRam00d9b9ec);
    uVar3 = func_0x01885140(uVar3,uRam00d9b9e8);
    uVar17 = func_0x01885140(uVar17,uVar3);
    iStack_40 = func_0x01884efc(uVar2,uVar17);
    (**(code **)(*piVar9 + 0x224))(piVar9,&iStack_44,0,0);
    iVar18 = func_0x00aef144(*puVar27,iVar24);
    if ((iVar18 == 0) ||
       (iVar18 = func_0x00aefd54(*puVar27,*(undefined4 *)(iVar18 + 0x30)), iVar18 == 0))
    goto code_r0x00d9b8cc;
    if ((*(int *)(iVar5 + 0xa8) != 0) && (*(int *)(*(int *)(iVar5 + 0xa8) + 0xf4) != 0)) {
      func_0x00b1adc0();
      iVar18 = (**(code **)(*param_3 + 0xc))();
      if (iVar18 != 0) {
        iVar18 = func_0x018414c4(param_3,uVar20,uVar21,0);
        iVar18 = *(int *)(iVar18 + iRam00d9b9d8);
        if (iVar18 != 0) {
          iVar5 = func_0x00d257e4(iVar18,&iStack_74);
          func_0x00d4393c(iVar18,&iStack_74,0,0,*(undefined4 *)(iVar5 + 0x14));
        }
      }
    }
  }
  (**(code **)(*param_3 + 0x44))(param_3,param_4,*(undefined4 *)(param_1 + 8),uVar1 | 8,2,0);
  if (uVar19 == 0) {
    iVar18 = *param_3;
    uVar17 = *(undefined4 *)(param_1 + 8);
    uVar1 = uVar1 | 0xc;
  }
  else {
    iVar18 = *param_3;
    uVar17 = *(undefined4 *)(param_1 + 8);
    uVar1 = (uVar1 | 8) ^ 4;
  }
  (**(code **)(iVar18 + 0x44))(param_3,&iStack_a4,uVar17,uVar1,2,0);
code_r0x00d9b8cc:
  if (iStack_80 == 0) {
    return;
  }
  func_0x018414b4();
  return;
}





/* WARNING: Possible PIC construction at 0x00d9ad78: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d9ac7a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d9ac82: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d9ac98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d9acac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d9acf2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d9ad10: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d9a448: Changing call to branch */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00d9a348(int param_1, int *param_2, int *param_3){
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  code *pcVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint uStack_c8;
  undefined4 uStack_c0;
  int iStack_7c;
  int iStack_78;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  uVar12 = uVar1 & 4;
  uVar8 = uVar1 & 3;
  uVar9 = uVar1 >> 3 & 1;
  iVar20 = iRam00d9a66c + 0xd9a392;
  if (uVar12 == 0) {
    iVar2 = uVar8 + 1;
    if ((uVar1 & 1) != 0) {
      iVar2 = uVar8 - 1;
    }
    iVar16 = *(int *)(iVar20 + iRam00d9a670);
    iVar13 = iVar16 + iVar2 * 0xc;
    iStack_6c = param_3[1] + *(int *)(iVar13 + 4);
    iStack_68 = *(int *)(iVar13 + 8) + param_3[2];
    iStack_70 = *(int *)(iVar16 + iVar2 * 0xc) + *param_3;
    iVar2 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_70);
    if (iVar2 != *(int *)(param_1 + 8)) goto code_r0x00d9a3f6;
    if (uVar9 != 0) {
      iStack_38 = iStack_68;
      iStack_40 = iStack_70;
      iStack_3c = iStack_6c + 1;
      iVar2 = (**(code **)(*param_2 + 0x74))(param_2,&iStack_40);
      if (iVar2 != 0) {
        (**(code **)(*param_2 + 0x44))(param_2,param_3,*(undefined4 *)(param_1 + 8),uVar8,3,0);
        iVar20 = uVar8 + 1;
        if ((uVar1 & 1) != 0) {
          iVar20 = uVar8 - 1;
        }
        iVar2 = iVar16 + iVar20 * 0xc;
        iStack_3c = param_3[1] + *(int *)(iVar2 + 4);
        iStack_40 = *param_3 + *(int *)(iVar16 + iVar20 * 0xc);
        iStack_38 = *(int *)(iVar2 + 8) + param_3[2];
        (**(code **)(*param_2 + 0x44))
                  (param_2,&iStack_40,*(undefined4 *)(param_1 + 8),uVar8 | 4,2,0);
        return;
      }
    }
    iStack_40 = *param_3;
    iStack_3c = param_3[1] + 1;
    iStack_38 = param_3[2];
    iVar2 = (**(code **)(*param_2 + 0x74))(param_2,&iStack_40);
    if (iVar2 != 0) {
      (**(code **)(*param_2 + 0x44))(param_2,param_3,*(undefined4 *)(param_1 + 8),uVar8,3,0);
      (**(code **)(*param_2 + 0x44))(param_2,&iStack_70,*(undefined4 *)(param_1 + 8),uVar8 | 4,2,0);
      return;
    }
    if (uVar9 != 0) goto code_r0x00d9ac86;
  }
  else {
    iVar16 = *(int *)(iVar20 + iRam00d9aa58);
    iVar13 = uVar8 * 0xc;
    iVar21 = iVar13 + iVar16;
    iStack_6c = param_3[1] + *(int *)(iVar21 + 4);
    iStack_68 = param_3[2] + *(int *)(iVar21 + 8);
    iStack_70 = *(int *)(iVar16 + iVar13) + *param_3;
    iVar2 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_70);
    if (iVar2 != *(int *)(param_1 + 8)) {
code_r0x00d9a3f6:
      (**(code **)(*param_2 + 0x48))(param_2,param_3,3);
      return;
    }
    iStack_38 = iStack_68;
    iStack_40 = iStack_70;
    iStack_3c = iStack_6c + 1;
    iVar2 = (**(code **)(*param_2 + 0x74))(param_2,&iStack_40);
    if (iVar2 != 0) {
      (**(code **)(*param_2 + 0x44))(param_2,param_3,*(undefined4 *)(param_1 + 8),uVar8 | 4,2,0);
      iStack_3c = param_3[1] + *(int *)(iVar21 + 4);
      iStack_38 = *(int *)(iVar21 + 8) + param_3[2];
      iStack_40 = *param_3 + *(int *)(iVar13 + iVar16);
      (**(code **)(*param_2 + 0x44))(param_2,&iStack_40,*(undefined4 *)(param_1 + 8),uVar8,2,0);
      return;
    }
    if (uVar9 != 0) {
      iStack_40 = *param_3;
      iStack_3c = param_3[1] + 1;
      iStack_38 = param_3[2];
      iVar20 = (**(code **)(*param_2 + 0x74))(param_2,&iStack_40);
      if (iVar20 != 0) {
        (**(code **)(*param_2 + 0x44))(param_2,param_3,*(undefined4 *)(param_1 + 8),uVar8 | 4,2,0);
        (**(code **)(*param_2 + 0x44))(param_2,&iStack_70,*(undefined4 *)(param_1 + 8),uVar8,2,0);
        return;
      }
code_r0x00d9ac86:
      iVar20 = (**(code **)(*param_2 + 0x98))(param_2,param_3);
      if (iVar20 != 0) {
        return;
      }
      iVar20 = (**(code **)(*param_2 + 0x98))(param_2,&iStack_70);
      if (iVar20 != 0) {
        return;
      }
      (**(code **)(*param_2 + 0x44))(param_2,param_3,*(undefined4 *)(param_1 + 8),uVar1 ^ 8,2,0);
      if (uVar12 == 0) {
        (**(code **)(*param_2 + 0x44))
                  (param_2,&iStack_70,*(undefined4 *)(param_1 + 8),uVar1 ^ 8 | 4,2,0);
        return;
      }
      (**(code **)(*param_2 + 0x44))
                (param_2,&iStack_70,*(undefined4 *)(param_1 + 8),uVar1 ^ 0xc,2,0);
      return;
    }
  }
  iVar2 = (**(code **)(*param_2 + 0x98))(param_2,param_3);
  if (iVar2 == 0) {
    func_0x00d9ad94();
  }
  if (uVar12 == 0) {
    iVar2 = uVar8 + 1;
    if ((intptr_t)(uVar1 << 0x1f) < 0) {
      iVar2 = uVar8 - 1;
    }
    iVar13 = iVar16 + iVar2 * 0xc;
    iStack_78 = *param_3 + *(int *)(iVar16 + iVar2 * 0xc);
    iVar2 = param_3[1] + *(int *)(iVar13 + 4);
    iStack_7c = *(int *)(iVar13 + 8) + param_3[2];
  }
  else {
    iStack_78 = *param_3;
    iVar2 = param_3[1];
    iStack_7c = param_3[2];
  }
  (**(code **)(*param_2 + 0x9c))(param_2,param_3);
  uVar11 = func_0x01885094();
  iStack_40 = iStack_78 * 100;
  iStack_3c = (iVar2 + 1) * 100;
  uStack_34 = 100;
  uStack_30 = 100;
  iStack_38 = iStack_7c * 100;
  uStack_2c = 100;
  iStack_60 = 0;
  uStack_5c = 0;
  iStack_64 = 0;
  (**(code **)(*param_2 + 0x7c))(param_2,&iStack_64,&iStack_40,0xffffffff,0);
  uStack_c8 = 0;
  iVar16 = iStack_60;
  iVar13 = iStack_64;
  if (iStack_60 - iStack_64 >> 2 != 0) {
    do {
      iVar21 = uStack_c8 * 4;
      piVar6 = (int *)(iVar13 + iVar21);
      piVar5 = (int *)*piVar6;
      iVar13 = piVar5[0x2a];
      if (iVar13 == 0) {
        iVar13 = iStack_64;
      }
      else {
        uVar7 = *(undefined4 *)(iVar20 + iRam00d9a684);
        iVar16 = func_0x018414c4(iVar13,uVar7,*(undefined4 *)(iVar20 + iRam00d9a688),0);
        iVar13 = func_0x018414c4(iVar13,uVar7,*(undefined4 *)(iVar20 + iRam00d9a68c),0);
        if ((iVar16 == 0) || (*(int *)(iVar16 + 0xf4) == 0)) {
          func_0x01885140(*(undefined4 *)(uVar8 * 4 + iRam00d9aa5c + 0xd9a880),uRam00d9aa60);
          uVar22 = func_0x01884718();
          func_0x0064255c();
          iVar13 = func_0x01884e50();
          func_0x00642568((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20));
          iVar16 = func_0x01884e50();
          uVar7 = func_0x018852d8(uVar11,uRam00d9aa64);
          uVar3 = func_0x01885140(uVar7,0);
          uVar4 = func_0x01885140(iVar13 + -0x80000000,uRam00d9aa68);
          iStack_4c = func_0x01885140(uVar7,uVar4);
          iStack_48 = uVar3;
          uVar4 = func_0x01885140(iVar16 + -0x80000000,uRam00d9aa68);
          iStack_44 = func_0x01885140(uVar7,uVar4);
          iVar14 = *(int *)(*piVar6 + 0xa8);
          uVar10 = *(undefined4 *)(iVar14 + 0x7c);
          uVar4 = *(undefined4 *)(iVar14 + 0x80);
          uVar15 = *(undefined4 *)(iVar14 + 0x84);
          uVar7 = func_0x01885140(uVar7,uRam00d9aa6c);
          iStack_48 = func_0x01884efc(uVar7,uVar3);
          (**(code **)(*(int *)*piVar6 + 0x224))((int *)*piVar6,&iStack_4c,0,0);
          iVar14 = *(int *)(*(int *)(iStack_64 + iVar21) + 0xa8);
          uVar3 = *(undefined4 *)(iVar14 + 0x80);
          uVar17 = *(undefined4 *)(iVar14 + 0x7c);
          uVar18 = *(undefined4 *)(iVar14 + 0x84);
          iVar14 = func_0x00d4fd6c();
          uVar7 = *(undefined4 *)(iVar14 + 8);
          func_0x00ed0994(iRam00d9aa70 + 0xd9a95a,0xc5,2);
          uVar22 = func_0x01884718(iVar13 + -0x80000000);
          func_0x01884718(iVar16 + -0x80000000);
          func_0x01884718(iStack_4c);
          func_0x01884718(iStack_48);
          func_0x01884718(iStack_44);
          func_0x01884718(uVar10);
          func_0x01884718(uVar4);
          func_0x01884718(uVar15);
          func_0x01884718(uVar17);
          func_0x01884718(uVar3);
          func_0x01884718(uVar18);
          func_0x00ed09b4(iRam00d9aa74 + 0xd9a9f0,uVar7,(intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20)
                         );
          iVar13 = iStack_64;
          if ((*(int *)(iStack_64 + iVar21) == 0) ||
             (iVar16 = func_0x018414c4(*(int *)(iStack_64 + iVar21),
                                       *(undefined4 *)(iVar20 + iRam00d9aa78),
                                       *(undefined4 *)(iVar20 + iRam00d9aa7c),0), iVar16 == 0)) {
            iVar16 = iStack_60;
            goto code_r0x00d9a5b6;
          }
          func_0x00942fe0();
          func_0x0093d7f0(iVar16,uRam00d9aa80);
        }
        else {
          if (iVar13 == 0) {
            uVar3 = **(undefined4 **)(iVar20 + iRam00d9aa84);
            uVar7 = (**(code **)(*piVar5 + 0x1b0))(piVar5);
            iVar13 = func_0x00aef144(uVar3,uVar7);
            if (iVar13 != 0) {
              iVar13 = *(int *)(iVar13 + 0xc);
              goto code_r0x00d9a62e;
            }
code_r0x00d9a660:
            uStack_c0 = uRam00d9a698;
            uVar7 = uRam00d9a694;
          }
          else {
            iVar13 = (**(code **)(*piVar5 + 0x1c4))(piVar5);
code_r0x00d9a62e:
            if (((**(int **)(iVar20 + iRam00d9a690) == 0) ||
                (iVar21 = *(int *)(**(int **)(iVar20 + iRam00d9a690) + 0x48), iVar13 < 1)) ||
               (iVar21 == 0)) goto code_r0x00d9a660;
            uVar7 = func_0x01885094();
            uVar7 = func_0x018852d8(*(undefined4 *)(iVar21 + 0x228),uVar7);
            iVar13 = func_0x018854e4(uVar7,uRam00d9a694);
            if (iVar13 == 0) goto code_r0x00d9a660;
            uStack_c0 = func_0x01885140(uVar7,uRam00d9a674);
          }
          func_0x01885140(*(undefined4 *)(uVar8 * 4 + iRam00d9a678 + 0xd9a528),uRam00d9a67c);
          uVar22 = func_0x01884718();
          uVar23 = func_0x0064255c();
          uVar22 = func_0x00642568((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20));
          uVar3 = func_0x018852d8(uVar11,uRam00d9a680);
          uVar4 = func_0x01884e50((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20));
          uVar4 = func_0x01884ef8(0,uVar4);
          uVar4 = func_0x01885140(uVar7,uVar4);
          iStack_4c = func_0x01885140(uVar3,uVar4);
          iStack_48 = func_0x01885140(uVar3,uStack_c0);
          uVar4 = func_0x01884e50((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20));
          uVar4 = func_0x01884ef8(0,uVar4);
          uVar7 = func_0x01885140(uVar7,uVar4);
          iStack_44 = func_0x01885140(uVar3,uVar7);
          (**(code **)**(undefined4 **)(iVar16 + 0xf4))(*(undefined4 **)(iVar16 + 0xf4),&iStack_4c);
        }
        iVar16 = iStack_60;
        iVar13 = iStack_64;
      }
code_r0x00d9a5b6:
      uStack_c8 = uStack_c8 + 1;
    } while (uStack_c8 < (uintptr_t)(iVar16 - iVar13 >> 2));
  }
  iStack_58 = iStack_78;
  iStack_50 = iStack_7c;
  iStack_54 = iVar2 + 1;
  iVar2 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_58);
  if (iVar2 != 0) {
    iVar13 = func_0x00abd76c(**(undefined4 **)(iVar20 + iRam00d9adf8),iVar2,1);
    piVar5 = (int *)func_0x006c615c(**(undefined4 **)(iVar20 + iRam00d9adfc),iVar2);
    if ((piVar5 == (int *)0x0) || (iVar20 = func_0x009e5088(param_2,piVar5,4), iVar20 == 0))
    goto code_r0x00d9ac74;
    if (iVar13 != 0) {
      if ((iVar20 == 1) && (*(int *)(iVar13 + 0x1c) == 2)) goto code_r0x00d9ac74;
      if (*(int *)(iVar13 + 0x1c) == 1) {
        pcVar19 = *(code **)(*piVar5 + 0xf0);
        uVar11 = (**(code **)(*param_2 + 0x40))(param_2,&iStack_58);
        (*pcVar19)(piVar5,param_2,&iStack_58,uVar11,1,0x3f800000);
        (**(code **)(*param_2 + 0x48))(param_2,&iStack_58,3);
        goto code_r0x00d9ac74;
      }
    }
    piVar5 = (int *)func_0x01843798(0x1d8);
    func_0x00d09ac4();
    piVar6 = (int *)piVar5[0x2a];
    iStack_4c = iStack_58 * 100 + 0x32;
    iStack_48 = iStack_54 * 100 + 0x32;
    iStack_44 = iStack_50 * 100 + 0x32;
    (**(code **)(*piVar6 + 0x14))(piVar6,&iStack_4c,piVar6[3],piVar6[4]);
    func_0x00d09be4(piVar5,param_2,&iStack_58);
    uVar7 = (**(code **)(*param_2 + 0xa8))(param_2);
    iStack_48 = iStack_54 * 100 + 0x32;
    iStack_44 = iStack_50 * 100 + 0x32;
    iStack_4c = iStack_58 * 100 + 0x32;
    func_0x00d6b468(uVar7,piVar5,&iStack_4c,0,0);
    func_0x01885140(*(undefined4 *)(uVar8 * 4 + iRam00d9ae00 + 0xd9ab90),uRam00d9ae04);
    uVar22 = func_0x01884718();
    uVar23 = func_0x0064255c();
    uVar22 = func_0x00642568((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20));
    uVar11 = func_0x018852d8(uVar11,uRam00d9ae08);
    iVar20 = func_0x01884e50((intptr_t)uVar23,(intptr_t)((ulonglong)uVar23 >> 0x20));
    uVar7 = func_0x01885140(iVar20 + -0x80000000,uRam00d9ae0c);
    iStack_4c = func_0x01885140(uVar11,uVar7);
    iVar20 = func_0x01884e50((intptr_t)uVar22,(intptr_t)((ulonglong)uVar22 >> 0x20));
    uVar7 = func_0x01885140(iVar20 + -0x80000000,uRam00d9ae0c);
    iStack_44 = func_0x01885140(uVar11,uVar7);
    uVar7 = func_0x01885140(uVar11,uRam00d9ae10);
    uVar11 = func_0x01885140(uVar11,0);
    iStack_48 = func_0x01884efc(uVar7,uVar11);
    (**(code **)(*piVar5 + 0x224))(piVar5,&iStack_4c,0,0);
  }
  (**(code **)(*param_2 + 0x44))(param_2,param_3,*(undefined4 *)(param_1 + 8),uVar1 | 8,2,0);
  if (uVar12 == 0) {
    iVar20 = *param_2;
    uVar11 = *(undefined4 *)(param_1 + 8);
    uVar1 = uVar1 | 0xc;
  }
  else {
    iVar20 = *param_2;
    uVar11 = *(undefined4 *)(param_1 + 8);
    uVar1 = (uVar1 | 8) ^ 4;
  }
  (**(code **)(iVar20 + 0x44))(param_2,&iStack_70,uVar11,uVar1,2,0);
code_r0x00d9ac74:
  if (iStack_64 == 0) {
    return;
  }
  func_0x018414b4();
  return;
}



