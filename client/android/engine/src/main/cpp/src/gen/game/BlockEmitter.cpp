/* class: BlockEmitter */
#include "gen/game/BlockEmitter.h"
#include <new>
#include "gen/game/BaseSection.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "game/ClientPlayer.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00da7bf8(undefined4 param_1 = 0, int *param_2 = 0, undefined4 *param_3 = 0, undefined4 *param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0);
extern "C" int func_0x00997be0(...);
extern "C" int func_0x00d681c4(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x01884718(...);
static uintptr_t iRam00da7dd8 = 0;
static uintptr_t iRam00da7ddc = 0;
static uintptr_t iRam00da7dec = 0;
static uintptr_t iRam00da7df0 = 0;
static uintptr_t uRam00da7de0 = 0;
static uintptr_t uRam00da7de4 = 0;
static uintptr_t uRam00da7de8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00da7df4(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x006f7f6c(...);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x006f804c(...);
extern "C" int func_0x006f8ac4(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00d21494(...);
extern "C" int func_0x00d24288(...);
extern "C" int func_0x00d246cc(...);
extern "C" int func_0x00d680d8(...);
extern "C" int func_0x00d77530(...);
extern "C" int func_0x00da7858(...);
extern "C" int func_0x00da7bf8(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188556c(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00da8068 = 0;
static uintptr_t iRam00da806c = 0;
static uintptr_t iRam00da8070 = 0;
static uintptr_t iRam00da8074 = 0;
static uintptr_t iRam00da8078 = 0;
static uintptr_t iRam00da8084 = 0;
static uintptr_t iRam00da8088 = 0;
static uintptr_t iRam00da82a4 = 0;
static uintptr_t iRam00da82a8 = 0;
static uintptr_t iRam00da82ac = 0;
static uintptr_t iRam00da82bc = 0;
static uintptr_t iRam00da82c0 = 0;
static uintptr_t uRam00da807c = 0;
static uintptr_t uRam00da8080 = 0;
static uintptr_t uRam00da82b0 = 0;
static uintptr_t uRam00da82b4 = 0;
static uintptr_t uRam00da82b8 = 0;

BlockEmitter::BlockEmitter()
{
}

// ---- ~BlockEmitter @ 00da7628
BlockEmitter::~BlockEmitter()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 ModelBlockMaterial::~ModelBlockMaterial(); 由 C++ 析构链自动执行, 不再显式重复调用.
}

// ---- getClassName @ 0x00da752c
int BlockEmitter::getClassName() const
{
  return (int)(uintptr_t)"BlockEmitter";
}

// ---- getGeomName @ 0x00da7544
int BlockEmitter::getGeomName()
{
  return (int)(uintptr_t)"emitter";
}


bool BlockEmitter::hasSolidTopSurface(int)
{
  return (bool)1;
}

bool BlockEmitter::isBuddyBlockID(int buddyBlockID)
{
  /* 字面量池 00da7564 = 0xfffffd30 (-720); 00da7568 = 0xfffffd33 (-717) */
  return buddyBlockID + -720 == 0 || buddyBlockID + -717 == 0;
}

// ---- hasContainer @ 00da7540
undefined4 BlockEmitter::hasContainer()
{
  return 1;
}

undefined4 BlockEmitter::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- blockTick @ 00da82c8
void BlockEmitter::blockTick(World* world, WCoord const& pos)
{
  // 原库取 world 虚表 +8(= vt[2] isRemoteMode) 的 r0; r0==0 时才发.
  if (!world->isRemoteMode()) {
    doEmit(world, pos);
  }
}

// ---- getTickInterval @ 00da7538
undefined4 BlockEmitter::getTickInterval()
{
  return 4;
}

void BlockEmitter::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  int32_t const dir = (int32_t)a3->getPlaceDirToBlock((int *)&a2);
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x50>())))((void *)a1, &a2, dir, 3);
}

undefined4 BlockEmitter::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockEmitter::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

// ---- canOutputQuantityEnergy @ 00da756c
undefined4 BlockEmitter::canOutputQuantityEnergy()
{
  return 1;
}

undefined4 BlockEmitter::outputQuantityEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

undefined4 BlockEmitter::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 00da75e0
undefined4 BlockEmitter::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 8) + arg2);
}

// ---- getBlockGeomID @ 0x00da75a4
int BlockEmitter::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{

  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  uint32_t uVar2 = (*puVar1 & 0x7fff) >> 0xc;
  if (uVar2 == 4) {
    *arg1 = 2;
    *arg2 = 2;
  }
  else if (uVar2 == 5) {
    *arg1 = 1;
    *arg2 = 2;
  }
  else {
    *arg1 = 0;
    *arg2 = (int)uVar2;
  }
  return 1;
}

void BlockEmitter::doEmit(World* arg0, WCoord const& arg1)
{
  auto_00da7df4((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

void BlockEmitter::emitOneItem(World* arg0, WCoord const& arg1, Ogre::Vector3 const& arg2, BackPackGrid* arg3, long long arg4)
{
  auto_00da7bf8((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4)((uintptr_t)arg3), (undefined4)((uintptr_t)&arg4));
}

bool BlockEmitter::isThrower(World* w, WCoord const& pos)
{

  // 原库: 池 0xda7870 整字 0xfffffd30 (-720); vt 0x3c 调用结果 + -720 == 0.
  uintptr_t const wp = reinterpret_cast<uintptr_t>(w);
  uintptr_t const vt = *(uintptr_t *)wp;
  uint32_t const r = reinterpret_cast<uint32_t (*)(uintptr_t, WCoord const &, WCoord const &, uintptr_t, uint32_t)>(*(uintptr_t *)(vt + thVSlot<0x3c>()))(wp, pos, pos, *(uintptr_t *)(vt + thVSlot<0x3c>()), 0);
  return (uint32_t)(r + 0xFFFFFD30u) == 0;

}

// ---- newObject @ 006c3320
int * BlockEmitter::newObject()
{
  // 原库 operator new(0xa8) -> ModelBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockEmitter();
}

void BlockEmitter::setIsThrower(World* a1, WCoord const& a2, bool a3)
{
  /* 原库读取方块数据, 按是否为投掷器写入 0x2cd / 0x2d0 并保留数据低 4 位. */
  uint32_t const data = static_cast<uint32_t>(a1->getBlockData(reinterpret_cast<uintptr_t>(&a2)));
  (void)a1->getBlockID(reinterpret_cast<uintptr_t>(&a2));
  int const blockId = a3 ? 0x2d0 : 0x2cd;
  a1->setBlockAll(reinterpret_cast<uintptr_t>(&a2), blockId,
                  static_cast<int>(data & 0xf), 3, false);
  return;
}

static_assert(sizeof(BlockEmitter_layout32) == 4, "sizeof mismatch for BlockEmitter");
static_assert(offsetof(BlockEmitter_layout32, f0000_vfptr) == 0, "offset mismatch");


static void auto_00da7df4(undefined4 param_1, int *param_2, int *param_3){
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  code *pcVar15;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_30;
  int iStack_2c;
  
  iVar12 = iRam00da8068 + 0xda7e06;
  piVar1 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_3);
  if (iVar2 == 0) {
    return;
  }
  piVar1 = (int *)func_0x018414c4(iVar2,*(undefined4 *)(iVar12 + iRam00da806c),
                                  *(undefined4 *)(iVar12 + iRam00da8070),0);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,0);
  if (iVar2 == 0) {
    uVar9 = (**(code **)(*param_2 + 0x20))(param_2);
    iStack_5c = param_3[2] * 100 + 0x32;
    iStack_60 = param_3[1] * 100 + 0x32;
    iStack_64 = *param_3 * 100 + 0x32;
    func_0x009a3f54(uVar9,&iStack_64,iRam00da82c0 + 0xda8232,0x3f800000,0x3f800000,3,0xffffffff);
    return;
  }
  (**(code **)(*param_2 + 0x3c))(param_2,param_3);
  (**(code **)(*param_2 + 0x40))(param_2,param_3);
  uVar3 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
  piVar13 = (int *)((uVar3 & 7) * 0xc + *(int *)(iVar12 + iRam00da8074));
  iVar11 = *piVar13;
  iVar10 = piVar13[1];
  iVar14 = piVar13[2];
  iStack_88 = 0;
  iStack_84 = 0;
  iStack_80 = 0;
  iStack_7c = func_0x01885094(iVar11);
  iStack_78 = func_0x01885094(iVar10);
  iStack_74 = func_0x01885094(iVar14);
  iVar4 = (**(code **)(*param_2 + 0xc))(param_2);
  if (iVar4 == 0) {
    iStack_84 = param_3[1] * 100 + 0x32 + iVar10 * 0x3c;
    iStack_80 = param_3[2] * 100 + 0x32 + iVar14 * 0x3c;
    uStack_a8 = 0xffffffff;
    uStack_a4 = 0xffffffff;
    iStack_88 = *param_3 * 100 + 0x32 + iVar11 * 0x3c;
code_r0x00da7f24:
    iVar4 = func_0x00da7858(param_1,param_2,param_3);
    if (iVar4 != 0) goto code_r0x00da7f36;
code_r0x00da81b8:
    iVar12 = func_0x00da7bf8(param_1,param_2,&iStack_88,&iStack_7c,iVar2);
    if (iVar12 < 1) {
      if (iVar12 != 0) {
        pcVar15 = *(code **)(*piVar1 + 0xc);
        uVar9 = func_0x006f7f6c(iVar2);
        (*pcVar15)(piVar1,uVar9);
      }
      goto code_r0x00da8012;
    }
  }
  else {
    piVar13 = (int *)func_0x018414c4(param_2,*(undefined4 *)(iVar12 + iRam00da82a4),
                                     *(undefined4 *)(iVar12 + iRam00da82a8),0);
    uStack_8c = 0;
    iVar11 = *(int *)((intptr_t)piVar13 + iRam00da82ac);
    func_0x00d21494(&iStack_64,iVar11,*param_3,param_3[1],param_3[2],uVar3 & 7,&uStack_8c);
    iStack_7c = iStack_64;
    iStack_78 = iStack_60;
    iStack_74 = iStack_5c;
    uVar3 = func_0x00d246cc(iVar11);
    uVar9 = func_0x018852d8(uVar3 & 0x7fffffff,uRam00da82b0);
    uVar9 = func_0x01884efc(uVar9,uRam00da82b4);
    uVar9 = func_0x01884efc(uVar9,uRam00da82b8);
    uVar5 = func_0x01885140(uVar9,iStack_7c);
    uVar6 = func_0x01885140(uVar9,iStack_78);
    uVar9 = func_0x01885140(uVar9,iStack_74);
    uVar7 = func_0x01885094(param_3[1]);
    uVar7 = func_0x01884efc(uVar7,0x3f000000);
    uVar8 = func_0x01885094(param_3[2]);
    uStack_70 = func_0x01885094(*param_3);
    uStack_6c = uVar7;
    uStack_68 = uVar8;
    func_0x00d24288(&iStack_64,iVar11,&uStack_70,0,0xffffffff);
    iVar4 = func_0x0188556c(uVar6);
    iVar10 = func_0x0188556c(uVar9);
    iStack_88 = func_0x0188556c(uVar5);
    uStack_a8 = *(undefined4 *)(iVar11 + 0xe0);
    uStack_a4 = *(undefined4 *)(iVar11 + 0xe4);
    iStack_88 = iStack_88 + iStack_64;
    iStack_84 = iVar4 + iStack_60;
    iStack_80 = iStack_5c + iVar10;
    if (*(code **)(*piVar13 + 0xe8) != *(code **)(iVar12 + iRam00da82bc)) {
      param_2 = (int *)(**(code **)(*piVar13 + 0xe8))(piVar13);
      goto code_r0x00da7f24;
    }
    param_2 = (int *)piVar13[0x184];
    iVar4 = func_0x00da7858(param_1,param_2,param_3);
    if (iVar4 == 0) goto code_r0x00da81b8;
code_r0x00da7f36:
    uVar9 = func_0x006f7fa8(iVar2);
    func_0x00add6c8(**(undefined4 **)(iVar12 + iRam00da8078),uVar9,0);
    func_0x006f8ac4(&iStack_64,iVar2);
    func_0x006f804c(&iStack_64,1);
    iVar4 = func_0x01843798(0x218);
    func_0x00d77530(iVar4,&iStack_64);
    piVar13 = *(int **)(iVar4 + 0xa8);
    uVar9 = func_0x01885140(iStack_78,uRam00da807c);
    iVar10 = func_0x01885140(iStack_74,uRam00da807c);
    iVar11 = func_0x01885140(iStack_7c,uRam00da807c);
    piVar13[0x1f] = iVar11;
    piVar13[0x21] = iVar10;
    iVar10 = func_0x01884efc(uVar9,uRam00da8080);
    piVar13[0x20] = iVar10;
    (**(code **)(*piVar13 + 0x14))(piVar13,&iStack_88,0,0);
    uVar9 = (**(code **)(*param_2 + 0xa8))(param_2);
    func_0x00d680d8(uVar9,iVar4);
    *(undefined4 *)(iVar4 + 0x118) = uStack_a8;
    *(undefined4 *)(iVar4 + 0x11c) = uStack_a4;
    iVar12 = *(int *)(iVar12 + iRam00da8084);
    if ((iStack_2c + -0xc != iVar12) &&
       (iVar4 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iStack_2c + -0xc,&uStack_70);
    }
    if ((iStack_30 + -0xc != iVar12) &&
       (iVar12 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar12 < 1)) {
      func_0x01871148(iStack_30 + -0xc,&uStack_70);
    }
    iVar12 = 1;
  }
  (**(code **)(*piVar1 + 0x24))(piVar1,iVar2,iVar12);
code_r0x00da8012:
  uVar9 = (**(code **)(*param_2 + 0x20))(param_2);
  iStack_5c = param_3[2] * 100 + 0x32;
  iStack_60 = param_3[1] * 100 + 0x32;
  iStack_64 = *param_3 * 100 + 0x32;
  func_0x009a3f54(uVar9,&iStack_64,iRam00da8088 + 0xda8056,0x3f800000,0x3f800000,3,0xffffffff);
  return;
}





static undefined4 auto_00da7bf8(undefined4 param_1, int *param_2, undefined4 *param_3, undefined4 *param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_68 [4];
  undefined4 auStack_64 [13];
  int iStack_30;
  int iStack_2c;
  
  uVar1 = func_0x006f7fa8(param_5);
  iVar7 = iRam00da7dd8 + 0xda7c24;
  iVar2 = func_0x00add6c8(**(undefined4 **)(iVar7 + iRam00da7ddc),uVar1,0);
  if ((iVar2 == 0) || (*(int *)(*(int *)(iVar2 + 0xdc) + -0xc) == 0)) {
    func_0x006f8ac4(auStack_64,param_5);
    func_0x006f804c(auStack_64,1);
    uVar1 = (**(code **)(*param_2 + 0xa8))(param_2);
    iVar2 = func_0x00d681c4(uVar1,param_3,auStack_64,0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x118) = param_7;
      *(undefined4 *)(iVar2 + 0x11c) = param_8;
      uVar1 = func_0x01885140(*param_4,uRam00da7de0);
      uVar3 = func_0x01885140(param_4[2],uRam00da7de0);
      uVar4 = func_0x01885140(param_4[1],uRam00da7de0);
      uVar4 = func_0x01884efc(uVar4,uRam00da7de4);
      uVar5 = func_0x00997be0();
      uVar5 = func_0x01885140(uVar5,0x3f400000);
      uVar5 = func_0x01885140(uVar5,uRam00da7de8);
      uVar1 = func_0x01884efc(uVar1,uVar5);
      uVar5 = func_0x00997be0();
      uVar5 = func_0x01885140(uVar5,0x3f400000);
      uVar5 = func_0x01885140(uVar5,uRam00da7de8);
      uVar3 = func_0x01884efc(uVar3,uVar5);
      uVar5 = func_0x00997be0();
      iVar2 = *(int *)(iVar2 + 0xa8);
      *(undefined4 *)(iVar2 + 0x7c) = uVar1;
      uVar1 = func_0x01885140(uVar5,0x3f400000);
      uVar1 = func_0x01885140(uVar1,uRam00da7de8);
      uVar1 = func_0x01884efc(uVar4,uVar1);
      *(undefined4 *)(iVar2 + 0x80) = uVar1;
      *(undefined4 *)(iVar2 + 0x84) = uVar3;
    }
    iVar2 = *(int *)(iVar7 + iRam00da7dec);
    if ((iStack_2c + -0xc != iVar2) &&
       (iVar7 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar7 < 1)) {
      func_0x01871148(iStack_2c + -0xc,auStack_68);
    }
    if ((iStack_30 + -0xc != iVar2) &&
       (iVar2 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(iStack_30 + -0xc,auStack_68);
    }
    auStack_64[0] = 1;
  }
  else {
    uVar1 = func_0x00ee6be8();
    uVar6 = *(undefined4 *)(iVar2 + 0xdc);
    uVar3 = *param_3;
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar8 = func_0x01884718(*param_4);
    uVar9 = func_0x01884718(param_4[1]);
    uVar10 = func_0x01884718(param_4[2]);
    func_0x00ee677c(uVar1,uVar6,iRam00da7df0 + 0xda7d7c,param_2,param_5,uVar3,uVar4,uVar5,uVar8,
                    uVar9,uVar10,5,param_8,param_7,auStack_64);
  }
  return auStack_64[0];
}



