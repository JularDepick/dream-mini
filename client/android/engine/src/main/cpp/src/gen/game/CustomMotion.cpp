/* class: CustomMotion */
#include "gen/game/CustomMotion.h"
#include "gen/gnustl_abi.h"

#include "stubs.h"
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static int auto_00776324(int param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0);
extern "C" int func_0x00642370(...);
extern "C" int func_0x00752aac(...);
extern "C" int func_0x007746d8(...);
extern "C" int func_0x00775a98(...);
extern "C" int func_0x00776278(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x00a021a8(...);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00a37b14(...);
extern "C" int func_0x00a64b2c(...);
extern "C" int func_0x00a64b5c(...);
extern "C" int func_0x00e5b780(...);
extern "C" int func_0x00ea558c(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam007765c0 = 0;
static uintptr_t iRam007765c4 = 0;
static uintptr_t iRam007765cc = 0;
static uintptr_t iRam007765d0 = 0;
static uintptr_t iRam00776a2c = 0;
static uintptr_t iRam00776a30 = 0;
static uintptr_t iRam00776a34 = 0;
static uintptr_t iRam00776a38 = 0;
static uintptr_t iRam00776a3c = 0;
static uintptr_t iRam00776a40 = 0;
static uintptr_t iRam00776a44 = 0;
static uintptr_t iRam00776a48 = 0;
static uintptr_t iRam00776a4c = 0;
static uintptr_t iRam00776a50 = 0;
static uintptr_t iRam00776a54 = 0;
static uintptr_t uRam007765c8 = 0;
static uintptr_t uRam00776ac4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00776b90(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0, undefined4 *param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x006423b8(...);
extern "C" int func_0x007303ac(...);
extern "C" int func_0x00751c04(...);
extern "C" int func_0x0075350c(...);
extern "C" int func_0x007748fc(...);
extern "C" int func_0x007749d4(...);
extern "C" int func_0x00774b40(...);
extern "C" int func_0x00774c60(...);
extern "C" int func_0x00775eec(...);
extern "C" int func_0x00776ac8(...);
extern "C" int FUN_00a379c4(...);
static uintptr_t iRam00776e64 = 0;

CustomMotion::CustomMotion()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

CustomMotion::~CustomMotion()
{
}

// ---- getDuration @ 00774504
undefined4 CustomMotion::getDuration()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x24));
}

// ---- getMotionId @ 007744fc
undefined4 CustomMotion::getMotionId()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x28));
}

void CustomMotion::insertCustomKeyFrame(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, unsigned int arg1, Ogre::Vector3& arg2, Ogre::Quaternion& arg3, float arg4)
{
  auto_00776b90((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4 *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)&arg3), (undefined4)((uintptr_t)(arg4)));
}

void CustomMotion::load(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1)
{
  auto_00776324((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

undefined4 CustomMotion::save(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

// ---- setDuration @ 00774508
void CustomMotion::setDuration(int arg1)
{
  f0024_u32 = arg1;
  return;
}

void CustomMotion::setMotionData(Ogre::ModelData* arg1, int, Ogre::AnimPlayMode)
{
  f0024_u32 = (uint32_t)(uintptr_t)arg1;
  return;
}

// ---- setMotionId @ 00774500
void CustomMotion::setMotionId(int arg1)
{
  f0028_u32 = arg1;
  return;
}

// ---- setMotionInfo @ 0x0077450c
void CustomMotion::setMotionInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, int a2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a3, int a4, int a5)
{
  /* 原库 0x0077450c: 先按 COW 串赋值 (0x00a37a18) 写 +0x2c 串槽, 再写 +0x1c 串槽;
     本仓串槽是 32 位 rep, 按内容赋值落地, 之后依次写 +0x20/+0x24/+0x28. */
  gnustl_abi::assign_cstr(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x2c),
                          a1.c_str());
  gnustl_abi::assign_cstr(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x1c),
                          a3.c_str());
  f0020_u32 = static_cast<uint32_t>(a2);
  f0024_u32 = static_cast<uint32_t>(a4);
  f0028_u32 = static_cast<uint32_t>(a5);
  return;
}

static_assert(sizeof(CustomMotion_layout32) == 52, "sizeof mismatch for CustomMotion");
static_assert(offsetof(CustomMotion_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CustomMotion_layout32, _pad_0000) == 0, "offset mismatch");


static void auto_00776b90(int param_1, int *param_2, undefined4 param_3, undefined4 *param_4, undefined4 *param_5, undefined4 param_6){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  int *piStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  int aiStack_58 [4];
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  iVar7 = param_1 + 4;
  uStack_6c = param_3;
  if (*(int *)(param_1 + 8) != 0) {
    iVar9 = *param_2;
    uVar12 = *(uint *)(iVar9 + -0xc);
    iVar3 = *(int *)(param_1 + 8);
    iVar4 = iVar7;
    do {
      while( true ) {
        iVar2 = iVar3;
        uVar11 = *(uint *)(*(int *)(iVar2 + 0x10) + -0xc);
        uVar6 = uVar11;
        if (uVar12 < uVar11) {
          uVar6 = uVar12;
        }
        iVar3 = func_0x006423b8(*(int *)(iVar2 + 0x10),iVar9,uVar6);
        if (iVar3 == 0) {
          iVar3 = uVar11 - uVar12;
        }
        if (-1 < iVar3) break;
        piVar1 = (int *)(iVar2 + 0xc);
        iVar3 = *piVar1;
        iVar2 = iVar4;
        if (*piVar1 == 0) goto code_r0x00776bee;
      }
      iVar3 = *(int *)(iVar2 + 8);
      iVar4 = iVar2;
    } while (*(int *)(iVar2 + 8) != 0);
code_r0x00776bee:
    if (iVar7 != iVar2) {
      uVar11 = *(uint *)(*(int *)(iVar2 + 0x10) + -0xc);
      uVar6 = uVar11;
      if (uVar12 < uVar11) {
        uVar6 = uVar12;
      }
      iVar3 = func_0x006423b8(iVar9,*(int *)(iVar2 + 0x10),uVar6);
      if (iVar3 == 0) {
        iVar3 = uVar12 - uVar11;
      }
      if (-1 < iVar3) {
        puVar8 = *(undefined4 **)(iVar2 + 0x20);
        if (puVar8 == *(undefined4 **)(iVar2 + 0x24)) {
          func_0x007303ac(iVar2 + 0x1c,&uStack_6c);
        }
        else {
          iVar7 = 0;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = uStack_6c;
            iVar7 = *(int *)(iVar2 + 0x20);
          }
          *(int *)(iVar2 + 0x20) = iVar7 + 4;
        }
        puVar8 = *(undefined4 **)(iVar2 + 0x2c);
        if (puVar8 == *(undefined4 **)(iVar2 + 0x30)) {
          func_0x00775eec(iVar2 + 0x28,param_4);
        }
        else {
          iVar7 = 0;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *param_4;
            puVar8[1] = param_4[1];
            puVar8[2] = param_4[2];
            iVar7 = *(int *)(iVar2 + 0x2c);
          }
          *(int *)(iVar2 + 0x2c) = iVar7 + 0xc;
        }
        puVar8 = *(undefined4 **)(iVar2 + 0x38);
        if (puVar8 == *(undefined4 **)(iVar2 + 0x3c)) {
          func_0x0075350c(iVar2 + 0x34,param_5);
        }
        else {
          iVar7 = 0;
          if (puVar8 != (undefined4 *)0x0) {
            uVar5 = param_5[1];
            uVar10 = param_5[2];
            *puVar8 = *param_5;
            puVar8[1] = uVar5;
            puVar8[2] = uVar10;
            puVar8[3] = param_5[3];
            iVar7 = *(int *)(iVar2 + 0x38);
          }
          *(int *)(iVar2 + 0x38) = iVar7 + 0x10;
        }
        puVar8 = *(undefined4 **)(iVar2 + 0x44);
        if (puVar8 == *(undefined4 **)(iVar2 + 0x48)) {
          func_0x00751c04(iVar2 + 0x40,&param_6);
          return;
        }
        iVar7 = 0;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = param_6;
          iVar7 = *(int *)(iVar2 + 0x44);
        }
        *(int *)(iVar2 + 0x44) = iVar7 + 4;
        return;
      }
    }
  }
  aiStack_58[0] = 0;
  aiStack_58[1] = 0;
  aiStack_58[2] = 0;
  aiStack_58[3] = 0;
  puStack_48 = (undefined4 *)0x0;
  puStack_44 = (undefined4 *)0x0;
  iStack_40 = 0;
  puStack_3c = (undefined4 *)0x0;
  puStack_38 = (undefined4 *)0x0;
  iStack_34 = 0;
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  func_0x007303ac(aiStack_58,&uStack_6c);
  if (puStack_48 == puStack_44) {
    func_0x00775eec(aiStack_58 + 3,param_4);
  }
  else {
    if (puStack_48 != (undefined4 *)0x0) {
      *puStack_48 = *param_4;
      puStack_48[1] = param_4[1];
      puStack_48[2] = param_4[2];
    }
    puStack_48 = puStack_48 + 3;
  }
  if (puStack_3c == puStack_38) {
    func_0x0075350c(&iStack_40,param_5);
  }
  else {
    if (puStack_3c != (undefined4 *)0x0) {
      uVar5 = param_5[1];
      uVar10 = param_5[2];
      *puStack_3c = *param_5;
      puStack_3c[1] = uVar5;
      puStack_3c[2] = uVar10;
      puStack_3c[3] = param_5[3];
    }
    puStack_3c = puStack_3c + 4;
  }
  if (puStack_30 == puStack_2c) {
    func_0x00751c04(&iStack_34,&param_6);
  }
  else {
    if (puStack_30 != (undefined4 *)0x0) {
      *puStack_30 = param_6;
    }
    puStack_30 = puStack_30 + 1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    iVar9 = *param_2;
    uVar12 = *(uint *)(iVar9 + -0xc);
    iVar3 = *(int *)(param_1 + 8);
    iVar4 = iVar7;
    do {
      uVar11 = *(uint *)(*(int *)(iVar3 + 0x10) + -0xc);
      uVar6 = uVar11;
      if (uVar12 < uVar11) {
        uVar6 = uVar12;
      }
      iVar2 = func_0x006423b8(*(int *)(iVar3 + 0x10),iVar9,uVar6);
      if (iVar2 == 0) {
        iVar2 = uVar11 - uVar12;
      }
      if (iVar2 < 0) {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar3 + 8);
        iVar4 = iVar3;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0);
    bVar13 = iVar7 != iVar4;
    iVar7 = iVar4;
    if (bVar13) {
      uVar11 = *(uint *)(*(int *)(iVar4 + 0x10) + -0xc);
      uVar6 = uVar11;
      if (uVar12 < uVar11) {
        uVar6 = uVar12;
      }
      iVar3 = func_0x006423b8(iVar9,*(int *)(iVar4 + 0x10),uVar6);
      if (iVar3 == 0) {
        iVar3 = uVar12 - uVar11;
      }
      if (-1 < iVar3) goto code_r0x00776db0;
    }
  }
  piStack_64 = param_2;
  iVar4 = func_0x00776ac8(param_1,iVar7,iRam00776e64 + 0x776e26,&piStack_64,auStack_68);
code_r0x00776db0:
  *(undefined4 *)(iVar4 + 0x14) = uStack_60;
  *(undefined2 *)(iVar4 + 0x18) = uStack_5c;
  func_0x007748fc(iVar4 + 0x1c,aiStack_58);
  func_0x007749d4(iVar4 + 0x28,aiStack_58 + 3);
  func_0x00774b40(iVar4 + 0x34,&iStack_40);
  func_0x00774c60(iVar4 + 0x40,&iStack_34);
  if (iStack_34 != 0) {
    FUN_00a379c4();
  }
  if (iStack_40 != 0) {
    FUN_00a379c4();
  }
  if (aiStack_58[3] != 0) {
    FUN_00a379c4();
  }
  if (aiStack_58[0] != 0) {
    FUN_00a379c4();
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static int auto_00776324(int param_1, undefined4 *param_2, int param_3){
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  ushort uVar12;
  int *piVar13;
  int iVar14;
  ushort *puVar15;
  int *piVar16;
  uint *puVar17;
  undefined4 uVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  int iVar25;
  int *piVar26;
  undefined8 uVar27;
  undefined4 uStack_cc;
  uint uStack_c4;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  int iStack_9c;
  int *piStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int *piStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int *piStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int aiStack_4c [4];
  int *piStack_3c;
  int *piStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  iVar14 = iRam007765c0 + 0x776336;
  piVar2 = (int *)func_0x00ea558c(**(undefined4 **)(iVar14 + iRam007765c4),*param_2,1);
  if (piVar2 == (int *)0x0) {
    func_0x00ed0994(iRam00776a48 + 0x7769fa,0x20,4);
    func_0x00ed09b4(iRam00776a4c + 0x776a04);
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x30))();
    piVar4 = (int *)func_0x00642370();
    (**(code **)(*piVar2 + 8))(piVar2,piVar4,uVar3);
    (**(code **)(*piVar2 + 0x34))(piVar2);
    (**(code **)(*piVar2 + 4))(piVar2);
    uStack_70 = 0;
    uStack_68 = 0;
    iStack_74 = (intptr_t)piVar4 + uVar3;
    uStack_6c = 0x40;
    uStack_64 = uRam007765c8;
    piStack_78 = piVar4;
    if ((3 < uVar3) && (piVar4 <= (int *)(iStack_74 + -4))) {
      iVar5 = func_0x007746d8(*piVar4 + (intptr_t)piVar4);
      if (iVar5 != 0) {
        piVar2 = (int *)(*piVar4 + (intptr_t)piVar4);
        if (piVar2 != (int *)0x0) {
          if (param_3 < 0) {
            param_3 = func_0x009ff194(**(undefined4 **)(iVar14 + iRam00776a44));
          }
          iVar11 = 0;
          puVar15 = (ushort *)((intptr_t)piVar2 - *piVar2);
          uVar12 = *puVar15;
          if ((8 < uVar12) && (puVar15[4] != 0)) {
            iVar11 = *(int *)((intptr_t)piVar2 + (uintptr_t)puVar15[4]);
          }
          *(int *)(param_1 + 0x20) = iVar11;
          if (param_3 != iVar11) {
            uVar6 = func_0x00a64b2c();
            uVar27 = func_0x00a021a8(**(undefined4 **)(iVar14 + iRam007765cc));
            iVar11 = func_0x00a64b5c(uVar6,*(undefined4 *)(param_1 + 0x20),(intptr_t)uVar27,
                                     (intptr_t)((ulonglong)uVar27 >> 0x20),
                                     *(undefined4 *)(param_1 + 0x20));
            if (iVar11 == 0) {
              func_0x006424a8(piVar4);
              func_0x00ed0994(iRam00776a3c + 0x7769d0,0x41,4);
              func_0x00ed09b4(iRam00776a40 + 0x7769da);
              return 0;
            }
            puVar15 = (ushort *)((intptr_t)piVar2 - *piVar2);
            uVar12 = *puVar15;
          }
          if (uVar12 < 5) {
            iVar11 = 0;
          }
          else {
            piVar16 = (int *)((intptr_t)piVar2 + (uintptr_t)puVar15[2]);
            iVar11 = 0;
            if (puVar15[2] != 0) {
              iVar11 = (intptr_t)piVar16 + *piVar16;
            }
          }
          uVar6 = func_0x00642430(iVar11 + 4);
          func_0x00a37b14(param_1 + 0x18,iVar11 + 4,uVar6);
          iVar11 = 0;
          if ((6 < *(ushort *)((intptr_t)piVar2 - *piVar2)) &&
             (uVar3 = (uintptr_t)((ushort *)((intptr_t)piVar2 - *piVar2))[3],
             piVar16 = (int *)((intptr_t)piVar2 + uVar3), uVar3 != 0)) {
            iVar11 = (intptr_t)piVar16 + *piVar16;
          }
          uVar6 = func_0x00642430(iVar11 + 4);
          func_0x00a37b14(param_1 + 0x1c,iVar11 + 4,uVar6);
          puVar15 = (ushort *)((intptr_t)piVar2 - *piVar2);
          uVar12 = *puVar15;
          if (uVar12 < 0xf) {
            iVar11 = 0;
            *(undefined4 *)(param_1 + 0x24) = 0;
          }
          else {
            iVar11 = 0;
            if (puVar15[7] != 0) {
              iVar11 = (intptr_t)*(short *)((intptr_t)piVar2 + (uintptr_t)puVar15[7]);
            }
            *(int *)(param_1 + 0x24) = iVar11;
            iVar11 = 0;
            if ((0x10 < uVar12) &&
               (piVar16 = (int *)((intptr_t)piVar2 + (uintptr_t)puVar15[8]), puVar15[8] != 0)) {
              iVar11 = (intptr_t)piVar16 + *piVar16;
            }
          }
          uVar6 = func_0x00642430(iVar11 + 4);
          func_0x00a37b14(param_1 + 0x2c,iVar11 + 4,uVar6);
          if (*(int *)(param_1 + 8) != 0) {
            iVar22 = *(int *)(iVar14 + iRam007765d0);
            iVar11 = *(int *)(param_1 + 8);
            do {
              while( true ) {
                func_0x00775a98(param_1,*(undefined4 *)(iVar11 + 0xc));
                iVar21 = *(int *)(iVar11 + 8);
                if (*(int *)(iVar11 + 0x40) != 0) {
                  FUN_00a379c4();
                }
                if (*(int *)(iVar11 + 0x34) != 0) {
                  FUN_00a379c4();
                }
                if (*(int *)(iVar11 + 0x28) != 0) {
                  FUN_00a379c4();
                }
                if (*(int *)(iVar11 + 0x1c) != 0) {
                  FUN_00a379c4();
                }
                iVar25 = *(int *)(iVar11 + 0x10) + -0xc;
                if ((iVar25 == iVar22) ||
                   (iVar7 = FUN_00a3795c(*(int *)(iVar11 + 0x10) + -4,0xffffffff), 0 < iVar7))
                break;
                FUN_00a3796c(iVar25,&uStack_60);
                FUN_00a379c4(iVar11);
                iVar11 = iVar21;
                if (iVar21 == 0) goto code_r0x00776550;
              }
              FUN_00a379c4(iVar11);
              iVar11 = iVar21;
            } while (iVar21 != 0);
          }
code_r0x00776550:
          iVar11 = param_1 + 4;
          *(int *)(param_1 + 0xc) = iVar11;
          *(undefined4 *)(param_1 + 8) = 0;
          *(int *)(param_1 + 0x10) = iVar11;
          *(undefined4 *)(param_1 + 0x14) = 0;
          uStack_c4 = 0;
          do {
            if (*(ushort *)((intptr_t)piVar2 - *piVar2) < 0x13) {
code_r0x00776726:
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x77672a);
              (*pcVar1)();
            }
            uVar3 = (uintptr_t)((ushort *)((intptr_t)piVar2 - *piVar2))[9];
            piVar16 = (int *)((intptr_t)piVar2 + uVar3);
            if (uVar3 == 0) {
code_r0x0077675a:
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0x77675c);
              (*pcVar1)();
            }
            puVar17 = (uint *)((intptr_t)piVar16 + *piVar16);
            if (*puVar17 <= uStack_c4) {
              func_0x006424a8(piVar4);
              return iVar5;
            }
            puVar17 = puVar17 + uStack_c4 + 1;
            piVar16 = (int *)(*puVar17 + (intptr_t)puVar17);
            piStack_58 = (int *)0x0;
            piStack_54 = (int *)0x0;
            piStack_50 = (int *)0x0;
            aiStack_4c[0] = 0;
            aiStack_4c[1] = 0;
            aiStack_4c[2] = 0;
            aiStack_4c[3] = 0;
            piStack_3c = (int *)0x0;
            piStack_38 = (int *)0x0;
            puStack_34 = (undefined4 *)0x0;
            puStack_30 = (undefined4 *)0x0;
            puStack_2c = (undefined4 *)0x0;
            uVar3 = 0;
            while( true ) {
              puVar15 = (ushort *)((intptr_t)piVar16 - *piVar16);
              if (*puVar15 < 7) goto code_r0x00776726;
              piVar19 = (int *)((intptr_t)piVar16 + (uintptr_t)puVar15[3]);
              if (puVar15[3] == 0) goto code_r0x0077675a;
              puVar17 = (uint *)((intptr_t)piVar19 + *piVar19);
              if (*puVar17 <= uVar3) break;
              puVar17 = puVar17 + uVar3 + 1;
              iVar22 = 0;
              piVar19 = (int *)((intptr_t)puVar17 + *puVar17);
              puVar15 = (ushort *)((intptr_t)piVar19 - *piVar19);
              if ((4 < *puVar15) && (puVar15[2] != 0)) {
                iVar22 = (intptr_t)*(short *)((intptr_t)piVar19 + (uintptr_t)puVar15[2]);
              }
              if (piStack_54 == piStack_50) {
                iVar21 = (intptr_t)piStack_54 - (intptr_t)piStack_58;
                uVar23 = iVar21 >> 2;
                if (uVar23 == 0) {
                  iVar25 = 4;
code_r0x007767f6:
                  piVar10 = (int *)FUN_00a37a0c(iVar25);
                  piVar26 = piVar10 + 1;
                  iVar21 = (intptr_t)piStack_54 - (intptr_t)piStack_58;
                }
                else {
                  uVar20 = uVar23 * 2;
                  if ((uVar20 < uVar23) || (uRam00776ac4 < uVar20)) {
                    iVar25 = -4;
                    goto code_r0x007767f6;
                  }
                  iVar25 = uVar23 << 3;
                  if (uVar20 != 0) goto code_r0x007767f6;
                  piVar10 = (int *)0x0;
                  piVar26 = (int *)&UndefinedInstruction;
                }
                if ((int *)((intptr_t)piVar10 + iVar21) != (int *)0x0) {
                  *(int *)((intptr_t)piVar10 + iVar21) = iVar22;
                }
                if (piStack_54 != piStack_58) {
                  piVar26 = piVar10;
                  piVar13 = piStack_58;
                  do {
                    if (piVar26 != (int *)0x0) {
                      *piVar26 = *piVar13;
                    }
                    piVar13 = piVar13 + 1;
                    piVar26 = piVar26 + 1;
                  } while (piStack_54 != piVar13);
                  piVar26 = (int *)(((intptr_t)piStack_54 - (intptr_t)(piStack_58 + 1) & 0xfffffffcU) + 8 +
                                   (intptr_t)piVar10);
                }
                if (piStack_58 != (int *)0x0) {
                  FUN_00a379c4();
                }
                piStack_50 = (int *)((intptr_t)piVar10 + iVar25);
                puVar15 = (ushort *)((intptr_t)piVar19 - *piVar19);
                piStack_58 = piVar10;
                piStack_54 = piVar26;
              }
              else {
                if (piStack_54 != (int *)0x0) {
                  *piStack_54 = iVar22;
                  puVar15 = (ushort *)((intptr_t)piVar19 - *piVar19);
                }
                piStack_54 = piStack_54 + 1;
              }
              piStack_88 = (int *)0x0;
              if ((6 < *puVar15) && (puVar15[3] != 0)) {
                piStack_88 = (int *)((intptr_t)piVar19 + (uintptr_t)puVar15[3]);
              }
              iStack_84 = piStack_88[1];
              iStack_80 = piStack_88[2];
              piStack_88 = (int *)*piStack_88;
              func_0x00752aac(aiStack_4c,&piStack_88);
              iStack_8c = 0x3f800000;
              piStack_98 = (int *)0x0;
              iStack_94 = 0;
              puVar15 = (ushort *)((intptr_t)piVar19 - *piVar19);
              uVar12 = *puVar15;
              iStack_90 = 0;
              if (uVar12 < 9) {
                uVar6 = 0;
                uStack_cc = 0;
code_r0x00776762:
                uVar18 = 0;
              }
              else {
                uVar6 = 0;
                if (puVar15[4] != 0) {
                  uVar6 = FUN_00a379d0((intptr_t)*(short *)((intptr_t)piVar19 + (uintptr_t)puVar15[4]));
                }
                if (uVar12 < 0xb) {
                  uStack_cc = 0;
                  uVar18 = 0;
                }
                else {
                  if (puVar15[5] == 0) {
                    uStack_cc = 0;
                  }
                  else {
                    uStack_cc = FUN_00a379d0((intptr_t)*(short *)((intptr_t)piVar19 + (uintptr_t)puVar15[5]));
                  }
                  if ((uVar12 < 0xd) || (puVar15[6] == 0)) goto code_r0x00776762;
                  uVar18 = FUN_00a379d0((intptr_t)*(short *)((intptr_t)piVar19 + (uintptr_t)puVar15[6]));
                }
              }
              func_0x00e5b780(&piStack_88,uVar6,uStack_cc,uVar18);
              piStack_98 = piStack_88;
              iStack_94 = iStack_84;
              iStack_90 = iStack_80;
              iStack_8c = iStack_7c;
              if (piStack_3c == piStack_38) {
                func_0x0075350c(aiStack_4c + 3,&piStack_98);
              }
              else {
                if (piStack_3c != (int *)0x0) {
                  *piStack_3c = (intptr_t)piStack_88;
                  piStack_3c[1] = iStack_84;
                  piStack_3c[2] = iStack_80;
                  piStack_3c[3] = iStack_7c;
                }
                piStack_3c = piStack_3c + 4;
              }
              if ((*(ushort *)((intptr_t)piVar19 - *piVar19) < 0xf) ||
                 (uVar23 = (uintptr_t)((ushort *)((intptr_t)piVar19 - *piVar19))[7], uVar23 == 0)) {
                uVar6 = 0;
                if (puStack_30 != puStack_2c) goto code_r0x00776706;
code_r0x00776770:
                iVar22 = (intptr_t)puStack_30 - (intptr_t)puStack_34;
                uVar23 = iVar22 >> 2;
                if (uVar23 == 0) {
                  iVar21 = 4;
code_r0x00776784:
                  puVar8 = (undefined4 *)FUN_00a37a0c(iVar21);
                  puVar24 = puVar8 + 1;
                  iVar22 = (intptr_t)puStack_30 - (intptr_t)puStack_34;
                }
                else {
                  uVar20 = uVar23 * 2;
                  if ((uVar20 < uVar23) || (uRam00776ac4 < uVar20)) {
                    iVar21 = -4;
                    goto code_r0x00776784;
                  }
                  iVar21 = uVar23 << 3;
                  if (uVar20 != 0) goto code_r0x00776784;
                  puVar8 = (undefined4 *)0x0;
                  puVar24 = (undefined4 *)&UndefinedInstruction;
                }
                if ((undefined4 *)((intptr_t)puVar8 + iVar22) != (undefined4 *)0x0) {
                  *(undefined4 *)((intptr_t)puVar8 + iVar22) = uVar6;
                }
                puVar9 = puStack_30;
                if (puStack_34 != puStack_30) {
                  puVar24 = puStack_34;
                  puVar9 = puVar8;
                  do {
                    if (puVar9 != (undefined4 *)0x0) {
                      *puVar9 = *puVar24;
                    }
                    puVar24 = puVar24 + 1;
                    puVar9 = puVar9 + 1;
                  } while (puStack_30 != puVar24);
                  puVar24 = (undefined4 *)
                            (((intptr_t)puStack_30 - (intptr_t)(puStack_34 + 1) & 0xfffffffcU) + 8 +
                            (intptr_t)puVar8);
                  puVar9 = puStack_34;
                }
                if (puVar9 != (undefined4 *)0x0) {
                  FUN_00a379c4();
                }
                puStack_2c = (undefined4 *)((intptr_t)puVar8 + iVar21);
                puStack_34 = puVar8;
                puStack_30 = puVar24;
              }
              else {
                uVar6 = *(undefined4 *)((intptr_t)piVar19 + uVar23);
                if (puStack_30 == puStack_2c) goto code_r0x00776770;
code_r0x00776706:
                if (puStack_30 != (undefined4 *)0x0) {
                  *puStack_30 = uVar6;
                }
                puStack_30 = puStack_30 + 1;
              }
              uVar3 = uVar3 + 1;
            }
            piVar16 = (int *)((intptr_t)piVar16 + (uintptr_t)puVar15[2]);
            iVar22 = 0;
            if (puVar15[2] != 0) {
              iVar22 = (intptr_t)piVar16 + *piVar16;
            }
            func_0x00a37978(&iStack_9c,iVar22 + 4,auStack_a4);
            iVar22 = iStack_9c;
            if (*(int *)(param_1 + 8) == 0) {
              iVar21 = iVar11;
code_r0x00776978:
              piStack_98 = &iStack_9c;
              iVar21 = func_0x00776278(param_1,iVar21,iRam00776a38 + 0x77698a,&piStack_98,auStack_a0
                                      );
            }
            else {
              uVar3 = *(uint *)(iStack_9c + -0xc);
              iVar25 = *(int *)(param_1 + 8);
              iVar7 = iVar11;
              do {
                while( true ) {
                  iVar21 = iVar25;
                  uVar20 = *(uint *)(*(int *)(iVar21 + 0x10) + -0xc);
                  uVar23 = uVar20;
                  if (uVar3 < uVar20) {
                    uVar23 = uVar3;
                  }
                  iVar25 = func_0x006423b8(*(int *)(iVar21 + 0x10),iVar22,uVar23);
                  if (iVar25 == 0) {
                    iVar25 = uVar20 - uVar3;
                  }
                  if (-1 < iVar25) break;
                  piVar16 = (int *)(iVar21 + 0xc);
                  iVar25 = *piVar16;
                  iVar21 = iVar7;
                  if (*piVar16 == 0) goto code_r0x007768d0;
                }
                iVar25 = *(int *)(iVar21 + 8);
                iVar7 = iVar21;
              } while (*(int *)(iVar21 + 8) != 0);
code_r0x007768d0:
              if (iVar11 == iVar21) goto code_r0x00776978;
              uVar20 = *(uint *)(*(int *)(iVar21 + 0x10) + -0xc);
              uVar23 = uVar20;
              if (uVar3 < uVar20) {
                uVar23 = uVar3;
              }
              iVar22 = func_0x006423b8(iVar22,*(int *)(iVar21 + 0x10),uVar23);
              if (iVar22 == 0) {
                iVar22 = uVar3 - uVar20;
              }
              if (iVar22 < 0) goto code_r0x00776978;
            }
            *(undefined4 *)(iVar21 + 0x14) = uStack_60;
            *(undefined2 *)(iVar21 + 0x18) = uStack_5c;
            func_0x007748fc(iVar21 + 0x1c,&piStack_58);
            func_0x007749d4(iVar21 + 0x28,aiStack_4c);
            func_0x00774b40(iVar21 + 0x34,aiStack_4c + 3);
            func_0x00774c60(iVar21 + 0x40,&puStack_34);
            iVar22 = iStack_9c + -0xc;
            if ((iVar22 != *(int *)(iVar14 + iRam00776a34)) &&
               (iVar21 = FUN_00a3795c(iStack_9c + -4,0xffffffff), iVar21 < 1)) {
              FUN_00a3796c(iVar22,&piStack_88);
            }
            if (puStack_34 != (undefined4 *)0x0) {
              FUN_00a379c4();
            }
            if (aiStack_4c[3] != 0) {
              FUN_00a379c4();
            }
            if (aiStack_4c[0] != 0) {
              FUN_00a379c4();
            }
            if (piStack_58 != (int *)0x0) {
              FUN_00a379c4();
            }
            uStack_c4 = uStack_c4 + 1;
          } while( true );
        }
        func_0x006424a8(piVar4);
        func_0x00ed0994(iRam00776a50 + 0x776a1a,0x36,4);
        func_0x00ed09b4(iRam00776a54 + 0x776a24);
        goto code_r0x0077674a;
      }
    }
    func_0x006424a8(piVar4);
    func_0x00ed0994(iRam00776a2c + 0x77673a,0x2e,4);
    func_0x00ed09b4(iRam00776a30 + 0x776744);
  }
code_r0x0077674a:
  return 0;
}



