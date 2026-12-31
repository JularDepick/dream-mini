/* class: BlockRailKnot */
#include "gen/game/BlockRailKnot.h"
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/ContainerRailKnot.h"
#include "game/g15_globals.h"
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
static undefined4 auto_006d5274(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0, undefined4 param_4 = 0, int *param_5 = 0);
extern "C" int func_0x0070753c(...);
extern "C" int func_0x007078ec(...);
extern "C" int func_0x00707ab8(...);
extern "C" int func_0x0097106c(...);
extern "C" int func_0x00a37a0c(...);
extern "C" int func_0x00a37e14(...);
extern "C" int func_0x00fc6a5c(...);
extern "C" int func_0x00fc8c0c(...);
static uintptr_t iRam006d548c = 0;
static uintptr_t iRam006d5490 = 0;
static uintptr_t iRam006d5498 = 0;
static uintptr_t iRam006d549c = 0;
static uintptr_t uRam006d5494 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0070863c(undefined4 *param_1 = 0, int *param_2 = 0, int *param_3 = 0, int *param_4 = 0, int *param_5 = 0);
extern "C" int func_0x00707648(...);
extern "C" int func_0x00707de0(...);
extern "C" int func_0x00a379d0(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37b90(...);
extern "C" int func_0x00a37dd4(...);
static uintptr_t iRam007087fc = 0;
static uintptr_t iRam00708800 = 0;
static uintptr_t iRam00708804 = 0;

// ---- BlockRailKnot @ 006d4fa8 ----
BlockRailKnot::BlockRailKnot()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 +0xa8 首字节清零, 再把 f00ac_u32 / f00b0_u32 / f00b4_u32 三个字清零.
  f00a8_u8 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
  f00b4_u32 = 0;
}

BlockRailKnot::~BlockRailKnot()
{
}

void BlockRailKnot::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- getClassName @ 0x006d4e7c
int BlockRailKnot::getClassName() const
{
  return (int)(uintptr_t)"BlockRailKnot";
}

// ---- getGeomName @ 0x006d4e88
int BlockRailKnot::getGeomName()
{
  return (int)(uintptr_t)"railknot";
}

void BlockRailKnot::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- hasContainer @ 006d4e94
undefined4 BlockRailKnot::hasContainer()
{
  return 1;
}

// ---- createContainer @ 006d4ed0
undefined4 BlockRailKnot::createContainer(World* arg1, WCoord const& arg2)
{
  return 0;
}

void BlockRailKnot::onBlockAdded(World*, WCoord const&)
{
}

void BlockRailKnot::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
  /* 原库先看容器管理器在该坐标的容器: 非空且 __dynamic_cast 到 ContainerRailKnot 成功时调
     ContainerRailKnot::removedFromNet(); 最后转调 BlockMaterial::onBlockRemoved. */
  WorldContainerMgr *const mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  const int c = mgr->getContainer(a2);
  if (c != 0 &&
      __dynamic_cast(reinterpret_cast<void *>(static_cast<uintptr_t>(c)),
                     *(uint32_t *)(uintptr_t)&g15TiRailKnotSource,
                     *(uint32_t *)(uintptr_t)&g15TiRailKnotTarget, 0) != 0) {
    reinterpret_cast<ContainerRailKnot *>(static_cast<uintptr_t>(c))->removedFromNet();
  }
  BlockMaterial::onBlockRemoved(a1, a2, a3, a4);
  return;
}

undefined4 BlockRailKnot::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

void BlockRailKnot::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

undefined4 BlockRailKnot::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockRailKnot::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}


// ---- canAttachedToMecha @ 0x006d4e98 ----
undefined4 BlockRailKnot::canAttachedToMecha(int, DirectionType, int, int)
{
  return 0;
}

// ---- getBlockGeomID @ 0x006d4ed4
int BlockRailKnot::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  uint32_t uVar2 = (*puVar1 & 0x7fff) >> 0xc;
  if (uVar2 < 4) {
    *arg1 = 0;
    *arg2 = (int)uVar2;
  }
  else if (uVar2 == 4) {
    *arg1 = 1;
    *arg2 = 2;
  }
  else {
    *arg1 = 1;
    *arg2 = 0x20002;
  }
  return 1;
}

undefined4 BlockRailKnot::getGeomMtl(BaseSection*, WCoord const&)
{
  return (undefined4)0;
}

int BlockRailKnot::checkConnectPowered(World*, WCoord const&, int)
{
  return (int)0;
}

undefined4 BlockRailKnot::getCurveTo(Ogre::CatmullRomCurve& arg0, World* arg1, WCoord const& arg2, WCoord const& arg3, WCoord const& arg4)
{
  auto_0070863c((undefined4 *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int *)((uintptr_t)arg1), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3));
}

undefined4 BlockRailKnot::newObject()
{
  return (undefined4)0;
}

void BlockRailKnot::tryConnect(WCoord const& arg0, WCoord const& arg1, ClientPlayer* arg2, World* arg3)
{
  auto_006d5274((undefined4)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (undefined4)((uintptr_t)arg2), (int *)((uintptr_t)arg3));
}

static_assert(sizeof(BlockRailKnot_layout32) == 184, "sizeof mismatch for BlockRailKnot");
static_assert(offsetof(BlockRailKnot_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockRailKnot_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockRailKnot_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(BlockRailKnot_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(BlockRailKnot_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockRailKnot_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockRailKnot_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(BlockRailKnot_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockRailKnot_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BlockRailKnot_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(BlockRailKnot_layout32, _pad_00a9) == 169, "offset mismatch");


static void auto_0070863c(undefined4 *param_1, int *param_2, int *param_3, int *param_4, int *param_5){
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_3);
  if ((iVar2 == 0) ||
     (iVar2 = func_0x00a37b90(iVar2,*(undefined4 *)(iRam007087fc + 0x708672),
                              *(undefined4 *)(iRam00708800 + 0x708674),0), iVar2 == 0)) {
    iVar3 = *param_5;
    iVar2 = param_5[2];
    iVar17 = param_5[1];
    uVar4 = func_0x00a379d0((*param_3 - iVar3) * 100 + 0x32);
    uVar5 = func_0x00a379d0((param_3[1] - iVar17) * 100 + 0x32);
    uVar6 = func_0x00a379d0((param_3[2] - iVar2) * 100 + 0x32);
    uVar7 = func_0x00a379d0(*param_4 + iVar3 * -100);
    uVar8 = func_0x00a379d0(param_4[1] + iVar17 * -100);
    uVar9 = func_0x00a379d0(param_4[2] + iVar2 * -100);
    uVar10 = func_0x00a37b78(uVar4,uVar4);
    uVar10 = func_0x00a37dd4(uVar10,uVar7);
    uVar11 = func_0x00a37b78(uVar5,uVar5);
    uVar11 = func_0x00a37dd4(uVar11,uVar8);
    uVar12 = func_0x00a37b78(uVar6);
    uVar12 = func_0x00a37dd4(uVar12,uVar9);
    uVar13 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
    iVar2 = (uVar13 & 7) + 1;
    if ((intptr_t)(uVar13 << 0x1f) < 0) {
      iVar2 = (uVar13 & 7) - 1;
    }
    iVar3 = *(int *)(iRam00708804 + 0x708778);
    uVar14 = func_0x00a379d0(*(undefined4 *)(iVar2 * 0xc + iVar3));
    iVar3 = iVar3 + iVar2 * 0xc;
    uVar15 = func_0x00a379d0(*(undefined4 *)(iVar3 + 4));
    uVar16 = func_0x00a379d0(*(undefined4 *)(iVar3 + 8));
    *param_1 = uVar10;
    param_1[1] = uVar11;
    param_1[5] = uVar6;
    param_1[2] = uVar12;
    param_1[3] = uVar4;
    param_1[8] = uVar9;
    param_1[4] = uVar5;
    param_1[6] = uVar7;
    param_1[7] = uVar8;
    uVar7 = func_0x00a37b78(uVar7,uVar7);
    uVar4 = func_0x00a37dd4(uVar7,uVar4);
    param_1[9] = uVar4;
    uVar4 = func_0x00a37b78(uVar8,uVar8);
    uVar4 = func_0x00a37dd4(uVar4,uVar5);
    param_1[10] = uVar4;
    uVar4 = func_0x00a37b78(uVar9,uVar9);
    uVar4 = func_0x00a37dd4(uVar4,uVar6);
    param_1[0xc] = uVar14;
    param_1[0xb] = uVar4;
    param_1[0xd] = uVar15;
    param_1[0xe] = uVar16;
    param_1[0xf] = 0;
    param_1[0x10] = 0x3f800000;
    param_1[0x11] = 0;
  }
  else {
    iVar3 = func_0x00707648();
    if (iVar3 < 0) {
      iVar3 = 1;
    }
    func_0x00707de0(iVar2,param_1,param_5,iVar3,param_4);
  }
  return;
}





/* WARNING: Removing unreachable block (ram,0x006d5316) */
/* WARNING: Removing unreachable block (ram,0x006d542a) */

static undefined4 auto_006d5274(undefined4 param_1, int *param_2, int *param_3, undefined4 param_4, int *param_5){
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 uVar13;
  
  iVar7 = iRam006d548c + 0x6d528e;
  puVar2 = (ushort *)(**(code **)(*param_5 + 0x34))(param_5);
  uVar1 = *puVar2;
  if (((uVar1 & 0xfff) + iRam006d5490 & uRam006d5494) == 0) {
    iVar9 = param_3[1] - param_2[1];
    iVar5 = param_3[2] - param_2[2];
    uVar10 = func_0x00a37e14(*param_3 - *param_2,*param_3 - *param_2 >> 0x1f);
    uVar13 = (uintptr_t)uVar10;
    lVar11 = func_0x00a37e14(iVar9,iVar9 >> 0x1f,iVar9,iVar9 >> 0x1f);
    lVar12 = func_0x00a37e14(iVar5,iVar5 >> 0x1f,iVar5);
    lVar12 = lVar11 + CONCAT44((intptr_t)((ulonglong)uVar10 >> 0x20),uVar13) + lVar12;
    if (3 < lVar12) {
      uVar3 = (**(code **)(*param_5 + 0x40))(param_5,param_3);
      uVar8 = (uVar3 & 7) + 1;
      if ((intptr_t)(uVar3 << 0x1f) < 0) {
        uVar8 = (uVar3 & 7) - 1;
      }
      if (((intptr_t)(uintptr_t)uVar1 >> 0xc & 7U) != uVar8) {
        iVar5 = func_0x0097106c(param_4,0);
        if (iVar5 != 0) {
          func_0x00fc8c0c();
          pcVar6 = (char *)func_0x00fc6a5c();
          if (0xe0 < lVar12) {
            return 0;
          }
          if (*pcVar6 == '\0') {
            return 0;
          }
        }
        piVar4 = (int *)(**(code **)(*param_5 + 0xa4))(param_5);
        iVar5 = (**(code **)(*piVar4 + 0x14))(piVar4,param_3);
        if ((iVar5 == 0) ||
           (iVar5 = func_0x00a37b90(iVar5,*(undefined4 *)(iVar7 + iRam006d5498),
                                    *(undefined4 *)(iVar7 + iRam006d549c),0,
                                    *(undefined4 *)(iVar7 + iRam006d549c)), iVar5 == 0)) {
          iVar5 = func_0x00a37a0c(0x78);
          func_0x0070753c(iVar5,param_3);
          piVar4 = (int *)(**(code **)(*param_5 + 0xa4))(param_5);
          (**(code **)(*piVar4 + 8))(piVar4,iVar5,1);
        }
        piVar4 = (int *)(**(code **)(*param_5 + 0xa4))(param_5);
        iVar9 = (**(code **)(*piVar4 + 0x14))(piVar4,param_2);
        if ((iVar9 == 0) ||
           (iVar7 = func_0x00a37b90(iVar9,*(undefined4 *)(iVar7 + iRam006d5498),
                                    *(undefined4 *)(iVar7 + iRam006d549c),0,
                                    *(undefined4 *)(iVar7 + iRam006d549c)), iVar7 == 0)) {
          iVar7 = func_0x00a37a0c(0x78);
          func_0x0070753c(iVar7,param_2);
          piVar4 = (int *)(**(code **)(*param_5 + 0xa4))(param_5);
          (**(code **)(*piVar4 + 8))(piVar4,iVar7,1);
        }
        func_0x00707ab8(iVar7,iVar5);
        return 1;
      }
    }
  }
  else {
    piVar4 = (int *)(**(code **)(*param_5 + 0xa4))(param_5);
    iVar5 = (**(code **)(*piVar4 + 0x14))(piVar4,param_3);
    if (((iVar5 != 0) &&
        (iVar7 = func_0x00a37b90(iVar5,*(undefined4 *)(iVar7 + iRam006d5498),
                                 *(undefined4 *)(iVar7 + iRam006d549c),0,
                                 *(undefined4 *)(iVar7 + iRam006d549c)), iVar7 != 0)) &&
       (iVar5 = func_0x00707648(), iVar5 < 0)) {
      func_0x007078ec(iVar7,iVar7 + 0x5c);
    }
  }
  return 0;
}



