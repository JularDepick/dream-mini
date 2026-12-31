/* class: HWARSkeletonTree */
#include "gen/game/HWARSkeletonTree.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fb5d50(int *param_1 = 0);
static uintptr_t iRam00fb60c0 = 0;
static uintptr_t iRam00fb60c8 = 0;
static uintptr_t uRam00fb60c4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fb564c(int *param_1 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00a66950(...);
extern "C" int func_0x00e57a54(...);
extern "C" int func_0x00e5847c(...);
extern "C" int func_0x00e597c0(...);
extern "C" int func_0x00e599bc(...);
extern "C" int func_0x00e5c250(...);
extern "C" int func_0x00ee7f70(...);
extern "C" int func_0x00f82644(...);
extern "C" int func_0x00f82650(...);
extern "C" int func_0x00f82694(...);
extern "C" int func_0x00f827c8(...);
extern "C" int func_0x00f82c68(...);
extern "C" int func_0x00f82fd8(...);
extern "C" int func_0x00fb1b90(...);
extern "C" int func_0x00fb1d2c(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x01885520(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00fb5a00 = 0;
static uintptr_t iRam00fb5a08 = 0;
static uintptr_t uRam00fb5a04 = 0;
static uintptr_t uRam00fb5d4c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fb5568(int param_1 = 0);
extern "C" int func_0x009c48a0(...);

HWARSkeletonTree::HWARSkeletonTree()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0xf8) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
}

HWARSkeletonTree::~HWARSkeletonTree()
{
}

undefined4 * HWARSkeletonTree::getARHipVector()
{
  return 0;
}

undefined4 * HWARSkeletonTree::getARShoulderVector()
{
  return 0;
}

undefined4 * HWARSkeletonTree::getARUpperBodyVector()
{
  return 0;
}

// ---- getHeadIndex @ 00fb4f9c
undefined4 HWARSkeletonTree::getHeadIndex()
{
  return 0;
}

int HWARSkeletonTree::transformSDKData(IBodyARSDKData*)
{
  return (int)0;
}

void HWARSkeletonTree::getCustomKeyFrameByArData(_cg_tmpl_std_vector_Ogre_FixedString_std_allocator_Ogre_FixedString&, _cg_tmpl_std_vector_Ogre_Vector3_std_allocator_Ogre_Vector3&, _cg_tmpl_std_vector_Ogre_Quaternion_std_allocator_Ogre_Quaternion&, _cg_tmpl_std_vector_Ogre_Vector3_std_allocator_Ogre_Vector3&)
{
}

undefined4 HWARSkeletonTree::getBoneNamesInSDKOrder()
{
  return (undefined4)0;
}

undefined4 HWARSkeletonTree::getBoneNameCount()
{
  return (undefined4)0;
}

void HWARSkeletonTree::createVRBoneSortMapping()
{
  auto_00fb5568((int)((uintptr_t)this));
}

bool HWARSkeletonTree::checkUseful(HWBodyARSDKData* p, int n)
{

  // 原库: 池 0xfb4fe4 整字 0x3ecccccd (0.4f); p==0 或 [p+0x1c]==0 返回 false; 否则检查前 n 个 float 是否有 >0.4f.
  if (p == 0) return false;
  uintptr_t const base = (uintptr_t)*thAtU<0x1c, uint32_t>((uintptr_t)p);
  if (base == 0) return false;
  int32_t const cnt = (int32_t)*thAtU<0x20, uint32_t>((uintptr_t)p);
  if (n >= cnt) return false;
  uint32_t const threshold = 0x3ECCCCCDu;
  for (int32_t i = 0; i < n; ++i)
  {
    if (*reinterpret_cast<uint32_t *>(base + (uint32_t)i * 4u) > threshold) return true;
  }
  return false;

}

undefined4 HWARSkeletonTree::checkBoneValid(HWBodyARSDKData*)
{
  return (undefined4)0;
}

void HWARSkeletonTree::rotateBody()
{
  auto_00fb564c((int *)((uintptr_t)this));
}

void HWARSkeletonTree::rotateHead()
{
  auto_00fb5d50((int *)((uintptr_t)this));
}

unsigned int HWARSkeletonTree::BONE_COUNT = 0;

unsigned int HWARSkeletonTree::BONE_NAMES_IN_SDK_ORDER = 0;

static_assert(sizeof(HWARSkeletonTree_layout32) == 284, "sizeof mismatch for HWARSkeletonTree");
static_assert(offsetof(HWARSkeletonTree_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, _pad_0047) == 71, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(HWARSkeletonTree_layout32, _pad_0108) == 264, "offset mismatch");


static void auto_00fb5568(int param_1){
  undefined4 *puVar1;
  undefined4 auStack_1c [2];
  
  param_1 = param_1 + 0x58;
  auStack_1c[0] = 0;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 1;
  auStack_1c[0] = 1;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 0xe;
  auStack_1c[0] = 0xe;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 0xffffffff;
  auStack_1c[0] = 7;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 6;
  auStack_1c[0] = 6;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 5;
  auStack_1c[0] = 5;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 1;
  auStack_1c[0] = 4;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 3;
  auStack_1c[0] = 3;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 2;
  auStack_1c[0] = 2;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 1;
  auStack_1c[0] = 0xd;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 0xc;
  auStack_1c[0] = 0xc;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 0xb;
  auStack_1c[0] = 0xb;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 0xe;
  auStack_1c[0] = 10;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 9;
  auStack_1c[0] = 9;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 8;
  auStack_1c[0] = 8;
  puVar1 = (undefined4 *)func_0x009c48a0(param_1,auStack_1c);
  *puVar1 = 0xe;
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00fb564c(int *param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [48];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (*(char *)((intptr_t)param_1 + 0x109) == '\0') {
    return;
  }
  (**(code **)(*param_1 + 8))(&uStack_12c,param_1);
  uVar1 = func_0x01885094(**(undefined4 **)(iRam00fb5a00 + 0xfb5686));
  uVar2 = func_0x01885140(uVar1,uStack_12c);
  uStack_12c = uVar2;
  uVar3 = func_0x01885140(uVar1,uStack_128);
  uStack_128 = uVar3;
  uVar4 = func_0x01885140(uVar1,uStack_124);
  uStack_124 = uVar4;
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar3 = func_0x01885140(uVar3,uVar3);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar4,uVar4);
  func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x00642544();
  iVar5 = func_0x01885520(uVar2,uRam00fb5a04);
  if (iVar5 == 0) {
    uStack_12c = 0;
    uStack_128 = 0;
    uStack_124 = 0;
  }
  else {
    uVar2 = func_0x018852d8(0x3f800000,uVar2);
    uStack_12c = func_0x01885140(uVar2,uStack_12c);
    uStack_128 = func_0x01885140(uVar2,uStack_128);
    uStack_124 = func_0x01885140(uVar2,uStack_124);
  }
  (**(code **)(*param_1 + 0x10))(&uStack_120);
  uVar2 = func_0x01885140(uVar1,uStack_120);
  uStack_120 = uVar2;
  uVar3 = func_0x01885140(uVar1,uStack_11c);
  uStack_11c = uVar3;
  uVar4 = func_0x01885140(uVar1,uStack_118);
  uStack_118 = uVar4;
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar3 = func_0x01885140(uVar3,uVar3);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar4,uVar4);
  func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x00642544();
  iVar5 = func_0x01885520(uVar2,uRam00fb5a04);
  if (iVar5 == 0) {
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
  }
  else {
    uVar2 = func_0x018852d8(0x3f800000,uVar2);
    uStack_120 = func_0x01885140(uVar2,uStack_120);
    uStack_11c = func_0x01885140(uVar2,uStack_11c);
    uStack_118 = func_0x01885140(uVar2,uStack_118);
  }
  iVar5 = param_1[0x3d];
  uStack_68 = FUN_00ea7038(iRam00fb5a08 + 0xfb577c,0xffffffff);
  iStack_138 = func_0x00ee7f70(iVar5,&uStack_68);
  FUN_00ea7180(uStack_68);
  if (iStack_138 < 1) {
    return;
  }
  iStack_134 = *(int *)(iStack_138 * 0xd0 + param_1[0xd] + 200);
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0x3f800000;
  func_0x00fb1b90(auStack_a8);
  func_0x00fb1b90(&uStack_68,param_1);
  func_0x00e57a54(&uStack_68);
  uVar2 = func_0x01884efc(uStack_78,param_1[0x3a]);
  uVar3 = func_0x01884efc(uStack_74,param_1[0x3b]);
  uVar4 = func_0x01884efc(uStack_70,param_1[0x3c]);
  uVar6 = func_0x01885140(uVar2,uStack_64);
  uVar7 = func_0x01885140(uVar3,uStack_54);
  uVar6 = func_0x01884efc(uVar6,uVar7);
  uVar7 = func_0x01885140(uVar4,uStack_44);
  uVar6 = func_0x01884efc(uVar6,uVar7);
  uVar6 = func_0x01884efc(uVar6,uStack_34);
  uVar7 = func_0x01885140(uVar2,uStack_60);
  uVar8 = func_0x01885140(uVar3,uStack_50);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,uStack_40);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01884efc(uVar7,uStack_30);
  uVar2 = func_0x01885140(uVar2,uStack_68);
  uVar3 = func_0x01885140(uVar3,uStack_58);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar4,uStack_48);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01884efc(uVar2,uStack_38);
  uVar2 = func_0x01885140(uVar1,uVar2);
  uStack_114 = uVar2;
  uVar3 = func_0x01885140(uVar1,uVar6);
  uStack_110 = uVar3;
  uVar1 = func_0x01885140(uVar1,uVar7);
  uStack_10c = uVar1;
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar3 = func_0x01885140(uVar3,uVar3);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar1 = func_0x01885140(uVar1,uVar1);
  func_0x01884efc(uVar2,uVar1);
  uVar1 = func_0x00642544();
  iVar5 = func_0x01885520(uVar1,uRam00fb5a04);
  if (iVar5 == 0) {
    uStack_114 = 0;
    uStack_110 = 0;
    uStack_10c = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uStack_114 = func_0x01885140(uVar1,uStack_114);
    uStack_110 = func_0x01885140(uVar1,uStack_110);
    uStack_10c = func_0x01885140(uVar1,uStack_10c);
  }
  iVar5 = func_0x00fb1d2c(param_1 + 0x34,&uStack_12c);
  uVar3 = uStack_124;
  uVar2 = uStack_128;
  uVar1 = uStack_12c;
  iVar13 = param_1[0x35];
  iVar11 = param_1[0x36];
  iVar9 = param_1[0x34];
  iStack_130 = iVar5;
  uVar4 = func_0x01885140(iVar13,uStack_124);
  uVar6 = func_0x01885140(iVar11,uVar2);
  uVar4 = func_0x01884ef8(uVar4,uVar6);
  uVar4 = func_0x01885140(uVar4,param_1[0x3a]);
  uVar6 = func_0x01885140(iVar11,uVar1);
  uVar3 = func_0x01885140(uVar3,iVar9);
  uVar3 = func_0x01884ef8(uVar6,uVar3);
  uVar3 = func_0x01885140(uVar3,param_1[0x3b]);
  uVar3 = func_0x01884efc(uVar4,uVar3);
  uVar2 = func_0x01885140(uVar2,iVar9);
  uVar1 = func_0x01885140(iVar13,uVar1);
  uVar1 = func_0x01884ef8(uVar2,uVar1);
  uVar1 = func_0x01885140(uVar1,param_1[0x3c]);
  uVar1 = func_0x01884efc(uVar3,uVar1);
  iVar9 = func_0x018854e4(uVar1,0);
  if (iVar9 != 0) {
    iStack_130 = iVar5 + -0x80000000;
  }
  if ((char)param_1[0x46] != '\0') {
    piVar14 = param_1 + 0x25;
    func_0x00f82c68(piVar14,&iStack_130);
    iVar5 = func_0x00f82644(piVar14);
    if (4 < iVar5) {
      func_0x00f82fd8(piVar14,2,1);
      uVar1 = func_0x00f827c8(piVar14);
      iVar5 = func_0x018854f8(uVar1,0x3f800000);
      if (iVar5 != 0) {
        iVar5 = func_0x00f82644(piVar14);
        uStack_b8 = func_0x01885094(iVar5 + -1);
        iStack_130 = func_0x00f82694(piVar14,&uStack_b8);
      }
      func_0x00f82650(piVar14);
    }
  }
  func_0x00e599bc(&uStack_d8,&uStack_114,iStack_130);
  uStack_108 = uStack_114;
  uStack_104 = uStack_110;
  uStack_100 = uStack_10c;
  uVar1 = func_0x01884efc(uStack_78,uStack_120);
  uVar2 = func_0x01884efc(uStack_74,uStack_11c);
  uVar3 = func_0x01884efc(uStack_70,uStack_118);
  uVar4 = func_0x01885140(uVar1,uStack_68);
  uVar6 = func_0x01885140(uVar2,uStack_58);
  uVar4 = func_0x01884efc(uVar4,uVar6);
  uVar6 = func_0x01885140(uVar3,uStack_48);
  uVar4 = func_0x01884efc(uVar4,uVar6);
  uVar4 = func_0x01884efc(uVar4,uStack_38);
  uVar6 = func_0x01885140(uVar1,uStack_64);
  uVar7 = func_0x01885140(uVar2,uStack_54);
  uVar6 = func_0x01884efc(uVar6,uVar7);
  uVar7 = func_0x01885140(uVar3,uStack_44);
  uVar6 = func_0x01884efc(uVar6,uVar7);
  uVar6 = func_0x01884efc(uVar6,uStack_34);
  uVar1 = func_0x01885140(uVar1,uStack_60);
  uVar2 = func_0x01885140(uVar2,uStack_50);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uStack_40);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01884efc(uVar1,uStack_30);
  uStack_fc = uVar4;
  uStack_f8 = uVar6;
  uStack_f4 = uVar1;
  uVar2 = func_0x01885140(uVar4,uVar4);
  uVar3 = func_0x01885140(uVar6,uVar6);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar1 = func_0x01885140(uVar1,uVar1);
  func_0x01884efc(uVar2,uVar1);
  uVar1 = func_0x00642544();
  iVar5 = func_0x01885520(uVar1,uRam00fb5d4c);
  if (iVar5 == 0) {
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uVar2 = func_0x01885140(uVar1,uStack_fc);
    uStack_fc = uVar2;
    uStack_f8 = func_0x01885140(uVar1,uStack_f8);
    uStack_f4 = func_0x01885140(uVar1,uStack_f4);
    iVar5 = func_0x018854d0(uVar2,0);
    if (iVar5 == 0) goto code_r0x00fb5b50;
  }
  iVar5 = func_0x018854d0(uStack_f8,0);
  if ((iVar5 != 0) && (iVar5 = func_0x018854d0(uStack_f4,0), iVar5 != 0)) {
    return;
  }
code_r0x00fb5b50:
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0x3f800000;
  func_0x00e5c250(&uStack_c8,&uStack_108,&uStack_fc);
  func_0x00e597c0(&uStack_d8,&uStack_c8);
  puVar12 = (undefined4 *)(iStack_134 * 0xd0 + param_1[0xd]);
  uStack_f0 = *puVar12;
  uStack_ec = puVar12[1];
  uStack_e8 = puVar12[2];
  uStack_b8 = puVar12[3];
  uStack_b4 = puVar12[4];
  uStack_b0 = puVar12[5];
  uStack_ac = puVar12[6];
  uStack_e4 = puVar12[7];
  uStack_e0 = puVar12[8];
  uStack_dc = puVar12[9];
  func_0x00e597c0(&uStack_d8,&uStack_b8);
  iVar5 = param_1[0xd] + iStack_134 * 0xd0;
  *(undefined4 *)(iVar5 + 0xb4) = uStack_d8;
  *(undefined4 *)(iVar5 + 0xb8) = uStack_d4;
  *(undefined4 *)(iVar5 + 0xbc) = uStack_d0;
  *(undefined4 *)(iVar5 + 0xc0) = uStack_cc;
  func_0x00e5847c(iStack_134 * 0xd0 + param_1[0xd] + 0x68,&uStack_e4,&uStack_d8,&uStack_f0);
  *(undefined1 *)(iStack_134 * 0xd0 + param_1[0xd] + 0xcc) = 1;
  puVar10 = (undefined1 *)func_0x00a66950(param_1 + 0x10,&iStack_138);
  *puVar10 = 1;
  puVar10 = (undefined1 *)func_0x00a66950(param_1 + 0x10,&iStack_134);
  *puVar10 = 1;
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00fb5d50(int *param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  int iStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [48];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  (**(code **)(*param_1 + 0xc))(&uStack_f4,param_1);
  uVar1 = func_0x01885094(**(undefined4 **)(iRam00fb60c0 + 0xfb5d72));
  uVar2 = func_0x01885140(uVar1,uStack_f4);
  uStack_f4 = uVar2;
  uVar3 = func_0x01885140(uVar1,uStack_f0);
  uStack_f0 = uVar3;
  uVar4 = func_0x01885140(uVar1,uStack_ec);
  uStack_ec = uVar4;
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar3 = func_0x01885140(uVar3,uVar3);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar4,uVar4);
  func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x00642544();
  iVar5 = func_0x01885520(uVar2,uRam00fb60c4);
  if (iVar5 == 0) {
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
  }
  else {
    uVar2 = func_0x018852d8(0x3f800000,uVar2);
    uStack_f4 = func_0x01885140(uVar2,uStack_f4);
    uStack_f0 = func_0x01885140(uVar2,uStack_f0);
    uStack_ec = func_0x01885140(uVar2,uStack_ec);
  }
  iVar5 = param_1[0x3d];
  uStack_68 = FUN_00ea7038(iRam00fb60c8 + 0xfb5df2,0xffffffff);
  iStack_fc = func_0x00ee7f70(iVar5,&uStack_68);
  FUN_00ea7180(uStack_68);
  iStack_f8 = *(int *)(iStack_fc * 0xd0 + param_1[0xd] + 200);
  func_0x00fb1b90(auStack_a8,param_1,&iStack_fc);
  func_0x00fb1b90(&uStack_68,param_1,&iStack_f8);
  func_0x00e57a54(&uStack_68);
  uVar2 = func_0x01884efc(uStack_78,param_1[0x37]);
  uVar3 = func_0x01884efc(uStack_74,param_1[0x38]);
  uVar4 = func_0x01884efc(uStack_70,param_1[0x39]);
  uVar6 = func_0x01885140(uVar2,uStack_68);
  uVar7 = func_0x01885140(uVar3,uStack_58);
  uVar6 = func_0x01884efc(uVar6,uVar7);
  uVar7 = func_0x01885140(uVar4,uStack_48);
  uVar6 = func_0x01884efc(uVar6,uVar7);
  uVar6 = func_0x01884efc(uVar6,uStack_38);
  uVar6 = func_0x01885140(uVar1,uVar6);
  uVar7 = func_0x01885140(uVar2,uStack_64);
  uVar8 = func_0x01885140(uVar3,uStack_54);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,uStack_44);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01884efc(uVar7,uStack_34);
  uVar7 = func_0x01885140(uVar1,uVar7);
  uVar2 = func_0x01885140(uVar2,uStack_60);
  uVar3 = func_0x01885140(uVar3,uStack_50);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar4,uStack_40);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01884efc(uVar2,uStack_30);
  uVar2 = func_0x01885140(uVar1,uVar2);
  uStack_e8 = uVar6;
  uStack_e4 = uVar7;
  uStack_e0 = uVar2;
  uVar3 = func_0x01885140(uVar6,uVar6);
  uVar4 = func_0x01885140(uVar7,uVar7);
  uVar3 = func_0x01884efc(uVar3,uVar4);
  uVar2 = func_0x01885140(uVar2,uVar2);
  func_0x01884efc(uVar3,uVar2);
  uVar2 = func_0x00642544();
  iVar5 = func_0x01885520(uVar2,uRam00fb60c4);
  if (iVar5 == 0) {
    uStack_e8 = 0;
    uStack_e4 = 0;
    uStack_e0 = 0;
  }
  else {
    uVar2 = func_0x018852d8(0x3f800000,uVar2);
    uStack_e8 = func_0x01885140(uVar2,uStack_e8);
    uStack_e4 = func_0x01885140(uVar2,uStack_e4);
    uStack_e0 = func_0x01885140(uVar2,uStack_e0);
  }
  uVar2 = func_0x01884efc(uStack_78,uStack_f4);
  uVar3 = func_0x01884efc(uStack_74,uStack_f0);
  uVar4 = func_0x01884efc(uStack_70,uStack_ec);
  uVar6 = func_0x01885140(uVar2,uStack_68);
  uVar7 = func_0x01885140(uVar3,uStack_58);
  uVar6 = func_0x01884efc(uVar6,uVar7);
  uVar7 = func_0x01885140(uVar4,uStack_48);
  uVar6 = func_0x01884efc(uVar6,uVar7);
  uVar6 = func_0x01884efc(uVar6,uStack_38);
  uVar6 = func_0x01885140(uVar1,uVar6);
  uVar7 = func_0x01885140(uVar2,uStack_64);
  uVar8 = func_0x01885140(uVar3,uStack_54);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,uStack_44);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01884efc(uVar7,uStack_34);
  uVar7 = func_0x01885140(uVar1,uVar7);
  uVar2 = func_0x01885140(uVar2,uStack_60);
  uVar3 = func_0x01885140(uVar3,uStack_50);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar4,uStack_40);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01884efc(uVar2,uStack_30);
  uVar1 = func_0x01885140(uVar1,uVar2);
  uStack_dc = uVar6;
  uStack_d8 = uVar7;
  uStack_d4 = uVar1;
  uVar2 = func_0x01885140(uVar6,uVar6);
  uVar3 = func_0x01885140(uVar7,uVar7);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar1 = func_0x01885140(uVar1,uVar1);
  func_0x01884efc(uVar2,uVar1);
  uVar1 = func_0x00642544();
  iVar5 = func_0x01885520(uVar1,uRam00fb60c4);
  if (iVar5 == 0) {
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uVar2 = func_0x01885140(uVar1,uStack_dc);
    uStack_dc = uVar2;
    uStack_d8 = func_0x01885140(uVar1,uStack_d8);
    uStack_d4 = func_0x01885140(uVar1,uStack_d4);
    iVar5 = func_0x018854d0(uVar2,0);
    if (iVar5 == 0) goto code_r0x00fb60cc;
  }
  iVar5 = func_0x018854d0(uStack_d8,0);
  if ((iVar5 != 0) && (iVar5 = func_0x018854d0(uStack_d4,0), iVar5 != 0)) {
    return;
  }
code_r0x00fb60cc:
  puVar10 = (undefined4 *)(iStack_f8 * 0xd0 + param_1[0xd]);
  uStack_d0 = puVar10[7];
  uStack_cc = puVar10[8];
  uStack_c8 = puVar10[9];
  uStack_b8 = puVar10[3];
  uStack_b4 = puVar10[4];
  uStack_b0 = puVar10[5];
  uStack_ac = puVar10[6];
  uStack_c4 = *puVar10;
  uStack_c0 = puVar10[1];
  uStack_bc = puVar10[2];
  func_0x00e5c250(&uStack_b8,&uStack_e8,&uStack_dc);
  iVar5 = param_1[0xd] + iStack_f8 * 0xd0;
  *(undefined4 *)(iVar5 + 0xb4) = uStack_b8;
  *(undefined4 *)(iVar5 + 0xb8) = uStack_b4;
  *(undefined4 *)(iVar5 + 0xbc) = uStack_b0;
  *(undefined4 *)(iVar5 + 0xc0) = uStack_ac;
  func_0x00e5847c(iStack_f8 * 0xd0 + param_1[0xd] + 0x68,&uStack_d0,&uStack_b8,&uStack_c4);
  *(undefined1 *)(iStack_f8 * 0xd0 + param_1[0xd] + 0xcc) = 1;
  puVar9 = (undefined1 *)func_0x00a66950(param_1 + 0x10,&iStack_fc);
  *puVar9 = 1;
  puVar9 = (undefined1 *)func_0x00a66950(param_1 + 0x10,&iStack_f8);
  *puVar9 = 1;
  return;
}



