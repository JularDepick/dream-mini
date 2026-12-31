/* class: BlockSigns */
#include "gen/game/BlockSigns.h"
#include "gen/th_abi.h"
#include <new>
#include "gen/game/BaseSection.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006e2320(int *param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, int *param_4 = 0, int *param_5 = 0);
extern "C" int func_0x006e22fc(...);
extern "C" int func_0x00a379d0(...);
extern "C" int func_0x00a37b20(...);
extern "C" int func_0x00a37bb4(...);
extern "C" int func_0x00a37cf4(...);
extern "C" int func_0x00d213f4(...);
extern "C" int func_0x00d24288(...);
extern "C" int func_0x00e597c0(...);
extern "C" int func_0x00e59954(...);
extern "C" int func_0x00e5a348(...);
static uintptr_t iRam006e25e0 = 0;
static uintptr_t iRam006e25e4 = 0;
static uintptr_t iRam006e25e8 = 0;
static uintptr_t iRam006e25f0 = 0;
static uintptr_t iRam006e25f4 = 0;
static uintptr_t iRam006e25fc = 0;
static uintptr_t uRam006e25ec = 0;
static uintptr_t uRam006e25f8 = 0;

BlockSigns::BlockSigns()
{
  *(uint8_t *)((char *)this + 0xa8) = 0;
}

// ---- ~BlockSigns @ 006e22c0 ----
BlockSigns::~BlockSigns()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006e2600 ----
void BlockSigns::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  f00a8_u8 = (unsigned char)isFreestand(arg1);
  return;
}

// ---- getClassName @ 0x006e2060
int BlockSigns::getClassName() const
{
  return (int)(uintptr_t)"BlockSigns";
}

// ---- getGeomName @ 0x006e206c
int BlockSigns::getGeomName()
{
  return (int)(uintptr_t)"notice";
}

// ---- hasContainer @ 006e2078
undefined4 BlockSigns::hasContainer()
{
  return 1;
}

undefined4 BlockSigns::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockSigns::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库先看自身 0xa8 处的开关字节, 打开时返回 0.
  uint32_t d = (uint32_t)arg3;
  if ((*thAt<0xA8, uint8_t>(this)) != 0)
  {
    return (undefined4)0;
  }
  return (undefined4)(((d - 4u) <= 1u) ? 0u : d);
}

void BlockSigns::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

undefined4 BlockSigns::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockSigns::canAttachedToMecha(int, DirectionType, int, int)
{
  return (undefined4)0;
}

undefined4 BlockSigns::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- getBlockGeomID @ 0x006e20a8
int BlockSigns::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  if (f00a8_u8 == 0) {
    *arg1 = 1;
    *arg2 = (int32_t)(uint32_t)uVar1 >> 0xc;
  }
  else {
    *arg1 = 0;
    *arg2 = (((int32_t)(uint32_t)uVar1 >> 0xc) * 0x2d >> 1) + 6;
  }
  return 1;
}

// ---- getProtoBlockGeomID @ 0x006e20f0
int BlockSigns::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 0;
  return 1;
}

void BlockSigns::computeTextXform(Ogre::WorldPos& arg0, Ogre::Quaternion& arg1, World* arg2, VehicleWorld* arg3, WCoord const& arg4)
{
  auto_006e2320((int *)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)arg2), (int *)((uintptr_t)arg3));
}

uint BlockSigns::isFreestand(int blockID)
{
  // 原库两个字面池: 0x6e2318 整字 0x32f, 0x6e231c 整字 0xfffffc8a(= -886).
  // id 等于 0x32f 直接返 1; 否则 (uint)(id-886) <= 5 时返 (id&1)^1, 其余返 0.
  const uint32_t v = (uint32_t)blockID;
  if (v == 0x32Fu)
  {
    return 1u;
  }
  if ((uint32_t)(v + 0xFFFFFC8Au) <= 5u)
  {
    return (~v) & 1u;
  }
  return 0u;
}

// ---- newObject @ 006c3270 ----
int * BlockSigns::newObject()
{
  // 原库按 0xac 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 宿主类布局比原库宽, 走本类 new 表达式让分配尺寸跟随宿主布局.
  return (int *)new BlockSigns();
}

static_assert(sizeof(BlockSigns_layout32) == 172, "sizeof mismatch for BlockSigns");
static_assert(offsetof(BlockSigns_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSigns_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(BlockSigns_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockSigns_layout32, _pad_00a9) == 169, "offset mismatch");


/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_006e2320(int *param_1, undefined4 param_2, int *param_3, int *param_4, int *param_5){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_58 [4];
  int aiStack_48 [4];
  int aiStack_38 [5];
  
  if (param_4 == (int *)0x0) {
    iVar5 = (**(code **)(*param_3 + 0x3c))(param_3,param_5);
    uVar6 = (**(code **)(*param_3 + 0x40))(param_3,param_5);
  }
  else {
    iVar5 = (**(code **)(*param_4 + 0x3c))(param_4,param_5);
    uVar6 = (**(code **)(*param_4 + 0x40))(param_4,param_5);
  }
  iVar1 = func_0x006e22fc(iVar5);
  if (iVar1 == 0) {
    if (iVar5 == iRam006e25e0) {
      auStack_58[0] = *(undefined4 *)(iRam006e25fc + 0x6e2576);
      auStack_58[1] = *(undefined4 *)(iRam006e25fc + 0x6e257a);
      auStack_58[2] = *(undefined4 *)(iRam006e25fc + 0x6e257e);
      auStack_58[3] = *(undefined4 *)(iRam006e25fc + 0x6e2582);
      aiStack_48[0] = *(int *)(iRam006e25fc + 0x6e2586);
      aiStack_48[1] = *(undefined4 *)(iRam006e25fc + 0x6e258a);
      aiStack_48[2] = *(undefined4 *)(iRam006e25fc + 0x6e258e);
      aiStack_48[3] = *(undefined4 *)(iRam006e25fc + 0x6e2592);
      aiStack_38[0] = *(int *)(iRam006e25fc + 0x6e2596);
      aiStack_38[1] = *(int *)(iRam006e25fc + 0x6e259a);
      aiStack_38[2] = *(int *)(iRam006e25fc + 0x6e259e);
      aiStack_38[3] = *(undefined4 *)(iRam006e25fc + 0x6e25a2);
      iVar5 = aiStack_48[uVar6 & 3];
      iVar1 = aiStack_38[uVar6 & 3];
    }
    else {
      auStack_58[0] = *(undefined4 *)(iRam006e25e4 + 0x6e2378);
      auStack_58[1] = *(undefined4 *)(iRam006e25e4 + 0x6e237c);
      auStack_58[2] = *(undefined4 *)(iRam006e25e4 + 0x6e2380);
      auStack_58[3] = *(undefined4 *)(iRam006e25e4 + 0x6e2384);
      aiStack_48[0] = *(int *)(iRam006e25e4 + 0x6e23a8);
      aiStack_48[1] = *(undefined4 *)(iRam006e25e4 + 0x6e23ac);
      aiStack_48[2] = *(undefined4 *)(iRam006e25e4 + 0x6e23b0);
      aiStack_48[3] = *(undefined4 *)(iRam006e25e4 + 0x6e23b4);
      aiStack_38[0] = *(int *)(iRam006e25e4 + 0x6e23b8);
      aiStack_38[1] = *(int *)(iRam006e25e4 + 0x6e23bc);
      aiStack_38[2] = *(int *)(iRam006e25e4 + 0x6e23c0);
      aiStack_38[3] = *(undefined4 *)(iRam006e25e4 + 0x6e23c4);
      iVar5 = aiStack_48[uVar6 & 3];
      iVar1 = aiStack_38[uVar6 & 3];
    }
    uStack_60 = 0x3f800000;
    uStack_64 = 0;
    uStack_5c = 0;
    func_0x00e59954(param_2,&uStack_64,auStack_58[uVar6 & 3]);
    iVar7 = param_5[2];
    iVar4 = *param_5;
    param_1[1] = (param_5[1] * 100 + 0x32) * 10;
    *param_1 = (iVar4 * 100 + 0x32 + iVar5) * 10;
    param_1[2] = (iVar7 * 100 + 0x32 + iVar1) * 10;
  }
  else {
    aiStack_38[0] = 0;
    aiStack_38[1] = 0x3f800000;
    aiStack_38[2] = 0;
    uVar3 = func_0x00a379d0(uVar6);
    uVar3 = func_0x00a37cf4(uVar3,uRam006e25ec);
    uVar3 = func_0x00a37cf4(uVar3,0x3d800000);
    func_0x00e59954(param_2,aiStack_38,uVar3);
    aiStack_38[0] = 0;
    aiStack_38[1] = iRam006e25f0;
    aiStack_38[2] = iRam006e25f4;
    func_0x00e5a348(param_2,aiStack_48,aiStack_38);
    iVar7 = param_5[1];
    func_0x00a37cf4(aiStack_48[1],uRam006e25f8);
    iVar5 = func_0x00a37bb4();
    iVar8 = param_5[2];
    func_0x00a37cf4(aiStack_48[2],uRam006e25f8);
    iVar1 = func_0x00a37bb4();
    iVar9 = *param_5;
    func_0x00a37cf4(aiStack_48[0],uRam006e25f8);
    iVar4 = func_0x00a37bb4();
    *param_1 = iVar4 + (iVar9 * 100 + 0x32) * 10;
    param_1[1] = iVar5 + iVar7 * 1000;
    param_1[2] = (iVar8 * 100 + 0x32) * 10 + iVar1;
  }
  piStack_70 = aiStack_48;
  if (param_4 != (int *)0x0) {
    iVar5 = *(int *)((intptr_t)param_4 + iRam006e25e8);
    if (iVar5 != 0) {
      func_0x00a37b20(param_1[1],10);
      uVar3 = func_0x00a379d0();
      iVar1 = func_0x00a37b20(param_1[2],10);
      uVar2 = func_0x00a379d0(iVar1 + -0x32);
      iVar1 = func_0x00a37b20(*param_1,10);
      aiStack_48[0] = func_0x00a379d0(iVar1 + -0x32);
      aiStack_48[1] = uVar3;
      aiStack_48[2] = uVar2;
      func_0x00d24288(aiStack_38,iVar5,piStack_70,1,0xffffffff);
      param_1[1] = aiStack_38[1] * 10;
      *param_1 = aiStack_38[0] * 10;
      param_1[2] = aiStack_38[2] * 10;
      func_0x00d213f4(aiStack_38,iVar5,param_5);
      func_0x00e597c0(param_2,aiStack_38);
    }
  }
  return;
}



