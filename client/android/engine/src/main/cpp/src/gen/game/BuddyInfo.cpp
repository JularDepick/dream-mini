/* class: BuddyInfo */
#include "gen/game/BuddyInfo.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static inline uintptr_t VectorGetElement(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void VectorMultiplyAccumulate(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){}
static inline uintptr_t VectorAdd(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void SatQ(uintptr_t a,uintptr_t b,uintptr_t c){}
static inline void HintPreloadData(uintptr_t x){}
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a08bf8(undefined4 *param_1 = 0, undefined4 *param_2 = 0);
static uintptr_t iRam00a08d48 = 0;
static uintptr_t iRam00a08d4c = 0;
static uintptr_t uRam00a08d50 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a08b04(int param_1 = 0, undefined1 param_2 = 0, undefined4 param_3 = 0);
static uintptr_t iRam00a08bdc = 0;
static uintptr_t uRam00a08be0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a098e4(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00a08d54(...);
extern "C" int func_0x00a08fc8(...);
extern "C" int func_0x00a0965c(...);
extern "C" int func_0x00afdc34(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00a09c40 = 0;
static uintptr_t iRam00a09c44 = 0;
static uintptr_t iRam00a09c48 = 0;
static uintptr_t iRam00a09c4c = 0;
static uintptr_t uRam00a09c50 = 0;

BuddyInfo::BuddyInfo()
{
  *(uint8_t *)((char *)this + 0x1) = 0;
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint8_t *)((char *)this + 0x5) = 0;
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
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
}

BuddyInfo::~BuddyInfo()
{
}

void BuddyInfo::addChatInfo(bool arg0, char const* arg1)
{
  auto_00a08b04((int)((uintptr_t)this), (undefined1)((uintptr_t)(arg0)), (undefined4)((uintptr_t)arg1));
}

// ---- addCredit @ 00a08f50
void BuddyInfo::addCredit()
{
  f0018_u32 = (((int32_t)f0018_u32) + 1);
  return;
}

BuddyAchievementInfo BuddyInfo::getAchievementInfo()
{
  char *const self = reinterpret_cast<char *>(this);
  BuddyAchievementInfo out;
  out.first = *reinterpret_cast<uint32_t *>(self + 0x20);
  out.second = *reinterpret_cast<uint32_t *>(self + 0x24);
  char *const begin = *reinterpret_cast<char **>(self + 0x28);
  char *const end = *reinterpret_cast<char **>(self + 0x2c);
  uint32_t const n = static_cast<uint32_t>((end - begin) / 8);
  char *const fresh = n == 0 ? 0 : static_cast<char *>(::operator new(n * 8));
  if (n != 0 && begin != 0) memcpy(fresh, begin, n * 8);
  out.begin = fresh;
  out.end = fresh == 0 ? 0 : fresh + n * 8;
  out.cap = out.end;
  return out;
}

// ---- getAchievementScore @ 00a08f58
undefined4 BuddyInfo::getAchievementScore()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x1c));
}

undefined4 BuddyInfo::getBuddyOWorld(long long)
{
  return (*(unsigned int *)((char *)(const void *)this + 0x1c));
}



// ---- getChatInfo @ 0x00a08bf0 ----
undefined4 BuddyInfo::getChatInfo(int arg1)
{
  return *(undefined4 *)(arg1 * 4 + ((int32_t)f0050_ptr));
}

// ---- getCredit @ 00a08f4c
undefined4 BuddyInfo::getCredit()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x18));
}

// ---- getDiamond @ 00a08f44
undefined4 BuddyInfo::getDiamond()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x10));
}

// ---- getFlower @ 00a08f48
undefined4 BuddyInfo::getFlower()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x14));
}

// ---- getModel @ 00a08f20
int BuddyInfo::getModel()
{
  return ((int32_t)((int8_t)(*(unsigned char *)((char *)(const void *)this + 0x4))));
}

undefined4 BuddyInfo::getNickName()
{
  return (undefined4)0;
}

// ---- getNumChatInfo @ 00a08be4
int BuddyInfo::getNumChatInfo()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x54))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x50))))) >> (int32_t)(2));
}

// ---- getSkinMode @ 00a08f28
int BuddyInfo::getSkinMode()
{
  return ((int32_t)((int8_t)(*(unsigned char *)((char *)(const void *)this + 0x5))));
}

// ---- getUin @ 0x00a08f1c ----
undefined4 BuddyInfo::getUin()
{
  return *(uint32_t *)(const void *)this;
}

// ---- getVipLevel @ 00a08f40
undefined4 BuddyInfo::getVipLevel()
{
  return (*(unsigned int *)((char *)(const void *)this + 0xc));
}

undefined4 BuddyInfo::getWorldDesc(int)
{
  return (*(unsigned int *)((char *)(const void *)this + 0xc));
}

// ---- getWorldNum @ 00a08fc4
undefined4 BuddyInfo::getWorldNum()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x34));
}

void BuddyInfo::setBuddyInfo(tagAccountWatch* arg0)
{
  auto_00a08bf8((undefined4 *)((uintptr_t)this), (undefined4 *)((uintptr_t)arg0));
}

void BuddyInfo::setBuddyWorldInfo(tagWatchOWRes* arg0)
{
  auto_00a098e4((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

static_assert(sizeof(BuddyInfo_layout32) == 92, "sizeof mismatch for BuddyInfo");
static_assert(offsetof(BuddyInfo_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0044_ptr) == 68, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0054_ptr) == 84, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, f0058_ptr) == 88, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, _pad_0002) == 2, "offset mismatch");
static_assert(offsetof(BuddyInfo_layout32, _pad_0006) == 6, "offset mismatch");


static void auto_00a098e4(int param_1, int param_2){
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  ushort *puVar10;
  int iStack_88;
  int iStack_84;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  ushort uStack_60;
  int iStack_5c;
  int iStack_58;
  char cStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;
  
  iVar7 = *(int *)(param_1 + 0x3c);
  iVar9 = *(int *)(param_1 + 0x38);
  for (iVar6 = iVar9; iVar6 != iVar7; iVar6 = iVar6 + 0x50) {
    func_0x00a08d54(iVar6);
  }
  *(int *)(param_1 + 0x3c) = iVar9;
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
  iVar6 = *(int *)(param_2 + 8);
  *(int *)(param_1 + 0x34) = iVar6;
  if (0 < iVar6) {
    iVar9 = 0;
    iVar6 = *(int *)(iRam00a09c40 + 0xa0992c);
    iVar7 = iVar6 + 0xc;
    puVar8 = (undefined4 *)(param_2 + 0x10);
    puVar10 = (ushort *)(param_2 + 0xe0);
    do {
      uStack_78 = *puVar8;
      uStack_74 = puVar8[1];
      iStack_70 = iVar7;
      iStack_6c = iVar7;
      iStack_58 = iVar7;
      iStack_44 = iVar7;
      uVar2 = func_0x00642430(puVar8 + 2);
      func_0x0187157c(&iStack_70,puVar8 + 2,uVar2);
      uVar2 = func_0x00642430(puVar8 + 0x13);
      func_0x0187157c(&iStack_6c,puVar8 + 0x13,uVar2);
      uStack_68 = puVar8[0x25];
      uStack_64 = puVar8[0x27];
      uStack_60 = *puVar10;
      iStack_5c = (intptr_t)(char)puVar10[1];
      uVar2 = func_0x00642430(puVar8 + 0x7a);
      func_0x0187157c(&iStack_58,puVar8 + 0x7a,uVar2);
      cStack_54 = *(char *)(puVar8 + 0xba);
      uStack_50 = puVar8[0xbc];
      uStack_4c = puVar8[0x12];
      uStack_48 = puVar8[0x26];
      uVar2 = func_0x00642430(puVar8 + 0x1b);
      func_0x0187157c(&iStack_44,puVar8 + 0x1b,uVar2);
      uStack_40 = puVar8[200];
      uStack_3c = puVar8[0x24];
      uStack_38 = puVar8[0xd5];
      iStack_34 = (intptr_t)*(short *)(puVar8 + 0xd4);
      uStack_30 = (uintptr_t)*puVar10;
      if (9 < (byte)(cStack_54 - 1U)) {
        cStack_54 = '\x01';
      }
      iVar3 = *(int *)(param_1 + 0x3c);
      if (*(int *)(param_1 + 0x40) == iVar3) {
        func_0x00a0965c(param_1 + 0x38,&uStack_78);
      }
      else {
        iVar4 = 0;
        if (iVar3 != 0) {
          func_0x00a08fc8(iVar3,&uStack_78);
          iVar4 = *(int *)(param_1 + 0x3c);
        }
        *(int *)(param_1 + 0x3c) = iVar4 + 0x50;
      }
      iVar3 = *(int *)(param_1 + 0x48);
      if (iVar3 == *(int *)(param_1 + 0x4c)) {
        iVar4 = *(int *)(param_1 + 0x44);
        iVar3 = iVar3 - iVar4;
        uVar1 = (iVar3 >> 3) * -0x3b86686f;
        if (uVar1 == 0) {
          iStack_84 = iRam00a09c44;
code_r0x00a09b76:
          iStack_88 = func_0x01843798(iStack_84);
          iVar4 = *(int *)(param_1 + 0x44);
          iVar3 = *(int *)(param_1 + 0x48) - iVar4;
        }
        else {
          uVar5 = (iVar3 >> 3) * -0x770cd0de;
          if ((uVar5 < uVar1) || (uRam00a09c50 < uVar5)) {
            iStack_84 = iRam00a09c48;
            goto code_r0x00a09b76;
          }
          iStack_84 = uVar5 * iRam00a09c44;
          iStack_88 = 0;
          if (uVar5 != 0) goto code_r0x00a09b76;
        }
        if (iStack_88 + iVar3 != 0) {
          func_0x0064237c(iStack_88 + iVar3,puVar8,iRam00a09c44);
          iVar4 = *(int *)(param_1 + 0x44);
          iVar3 = *(int *)(param_1 + 0x48) - iVar4;
        }
        if ((iVar3 >> 3) * 0x3b86686f != 0) {
          FUN_006424e4(iStack_88,iVar4,iVar3);
          iVar4 = *(int *)(param_1 + 0x44);
        }
        iVar3 = iRam00a09c44 + iVar3;
        if (iVar4 != 0) {
          func_0x018414b4(iVar4);
        }
        *(int *)(param_1 + 0x48) = iStack_88 + iVar3;
        *(int *)(param_1 + 0x44) = iStack_88;
        *(int *)(param_1 + 0x4c) = iStack_84 + iStack_88;
      }
      else {
        iVar4 = 0;
        if (iVar3 != 0) {
          func_0x0064237c(iVar3,puVar8,iRam00a09c44);
          iVar4 = *(int *)(param_1 + 0x48);
        }
        *(int *)(param_1 + 0x48) = iVar4 + iRam00a09c44;
      }
      iVar3 = iStack_44 + -0xc;
      if ((iVar3 != iVar6) && (iVar4 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar3,auStack_7c);
      }
      iVar3 = iStack_58 + -0xc;
      if ((iVar3 != iVar6) && (iVar4 = func_0x018858cc(iStack_58 + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar3,auStack_7c);
      }
      iVar3 = iStack_6c + -0xc;
      if ((iVar3 != iVar6) && (iVar4 = func_0x018858cc(iStack_6c + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar3,auStack_7c);
      }
      iVar3 = iStack_70 + -0xc;
      if ((iVar3 != iVar6) && (iVar4 = func_0x018858cc(iStack_70 + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar3,auStack_7c);
      }
      iVar9 = iVar9 + 1;
      puVar8 = (undefined4 *)((intptr_t)puVar8 + iRam00a09c44);
      puVar10 = (ushort *)((intptr_t)puVar10 + iRam00a09c44);
    } while (iVar9 < *(int *)(param_1 + 0x34));
  }
  func_0x00afdc34(**(undefined4 **)(iRam00a09c4c + 0xa09bfc));
  return;
}





static void auto_00a08b04(int param_1, undefined1 param_2, undefined4 param_3){
  undefined1 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  
  puVar1 = (undefined1 *)func_0x01843798(8);
  iVar7 = *(int *)(iRam00a08bdc + 0xa08b20);
  *puVar1 = param_2;
  *(int *)(puVar1 + 4) = iVar7 + 0xc;
  uVar2 = func_0x00642430(param_3);
  func_0x0187157c(puVar1 + 4,param_3,uVar2);
  piVar8 = *(int **)(param_1 + 0x54);
  if (piVar8 != *(int **)(param_1 + 0x58)) {
    iVar7 = 0;
    if (piVar8 != (int *)0x0) {
      *piVar8 = (intptr_t)puVar1;
      iVar7 = *(int *)(param_1 + 0x54);
    }
    *(int *)(param_1 + 0x54) = iVar7 + 4;
    return;
  }
  piVar3 = *(int **)(param_1 + 0x50);
  iVar7 = (intptr_t)piVar8 - (intptr_t)piVar3;
  uVar5 = iVar7 >> 2;
  if (uVar5 == 0) {
    iVar10 = 4;
  }
  else {
    uVar9 = uVar5 * 2;
    iVar10 = -4;
    if (((uVar5 <= uVar9) && (uVar9 <= uRam00a08be0)) && (iVar10 = uVar5 << 3, uVar9 == 0)) {
      piVar11 = (int *)&UndefinedInstruction;
      piVar4 = (int *)0x0;
      goto code_r0x00a08b78;
    }
  }
  piVar4 = (int *)func_0x01843798(iVar10);
  piVar11 = piVar4 + 1;
  piVar3 = *(int **)(param_1 + 0x50);
  piVar8 = *(int **)(param_1 + 0x54);
  iVar7 = (intptr_t)piVar8 - (intptr_t)piVar3;
code_r0x00a08b78:
  if ((int *)((intptr_t)piVar4 + iVar7) != (int *)0x0) {
    *(int *)((intptr_t)piVar4 + iVar7) = (intptr_t)puVar1;
    piVar3 = *(int **)(param_1 + 0x50);
    piVar8 = *(int **)(param_1 + 0x54);
  }
  if (piVar3 != piVar8) {
    piVar11 = piVar4;
    piVar6 = piVar3;
    do {
      if (piVar11 != (int *)0x0) {
        *piVar11 = *piVar6;
      }
      piVar6 = piVar6 + 1;
      piVar11 = piVar11 + 1;
    } while (piVar8 != piVar6);
    uVar5 = (intptr_t)piVar8 - (intptr_t)(piVar3 + 1);
    piVar8 = *(int **)(param_1 + 0x50);
    piVar11 = (int *)((uVar5 & 0xfffffffc) + 8 + (intptr_t)piVar4);
  }
  if (piVar8 != (int *)0x0) {
    func_0x018414b4(piVar8);
  }
  *(int **)(param_1 + 0x50) = piVar4;
  *(int **)(param_1 + 0x54) = piVar11;
  *(int *)(param_1 + 0x58) = (intptr_t)piVar4 + iVar10;
  return;
}





static void auto_00a08bf8(undefined4 *param_1, undefined4 *param_2){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  *param_1 = *param_2;
  if ((byte)(*(char *)(param_2 + 2) - 1U) < 10) {
    *(char *)(param_1 + 1) = *(char *)(param_2 + 2);
  }
  else {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  *(undefined1 *)((intptr_t)param_1 + 5) = *(undefined1 *)((intptr_t)param_2 + 0x29);
  uVar1 = func_0x00642430((intptr_t)param_2 + 9);
  func_0x0187157c(param_1 + 2,(intptr_t)param_2 + 9,uVar1);
  puVar7 = (undefined4 *)param_1[10];
  iVar9 = 0;
  param_1[4] = *(undefined4 *)((intptr_t)param_2 + iRam00a08d48);
  param_1[5] = param_2[0x490];
  param_1[6] = *(undefined4 *)((intptr_t)param_2 + iRam00a08d4c);
  param_1[7] = param_2[0x8b];
  iVar5 = param_2[0x8d];
  param_1[9] = 0;
  param_1[8] = iVar5;
  param_1[0xb] = (undefined4)(uintptr_t)(puVar7);
  param_2 = param_2 + 0x8f;
  if (iVar5 < 1) {
    return;
  }
  do {
    uVar1 = *param_2;
    iVar5 = (intptr_t)*(char *)(param_2 + 2);
    if (iVar5 == 3) {
      param_1[9] = param_1[9] + 1;
      if ((undefined4 *)param_1[0xc] == puVar7) goto code_r0x00a08cb2;
code_r0x00a08c7a:
      iVar3 = 0;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = uVar1;
        puVar7[1] = iVar5;
        iVar3 = param_1[0xb];
      }
      param_1[0xb] = iVar3 + 8;
      if ((intptr_t)param_1[8] <= iVar9 + 1) {
        return;
      }
    }
    else {
      if ((undefined4 *)param_1[0xc] != puVar7) goto code_r0x00a08c7a;
code_r0x00a08cb2:
      iVar3 = param_1[10];
      iVar8 = (intptr_t)puVar7 - iVar3;
      uVar6 = iVar8 >> 3;
      if (uVar6 == 0) {
        iVar10 = 8;
code_r0x00a08cc6:
        iVar2 = func_0x01843798(iVar10);
        iVar3 = param_1[10];
        iVar8 = param_1[0xb] - iVar3;
      }
      else {
        uVar4 = uVar6 * 2;
        if ((uVar4 < uVar6) || (uRam00a08d50 < uVar4)) {
          iVar10 = -8;
          goto code_r0x00a08cc6;
        }
        iVar10 = uVar6 << 4;
        iVar2 = 0;
        if (uVar4 != 0) goto code_r0x00a08cc6;
      }
      puVar7 = (undefined4 *)(iVar2 + iVar8);
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = uVar1;
        puVar7[1] = iVar5;
        iVar3 = param_1[10];
        iVar8 = param_1[0xb] - iVar3;
      }
      if (iVar8 >> 3 != 0) {
        FUN_006424e4(iVar2,iVar3,iVar8);
        iVar3 = param_1[10];
      }
      if (iVar3 != 0) {
        func_0x018414b4(iVar3);
      }
      param_1[10] = iVar2;
      param_1[0xc] = iVar2 + iVar10;
      param_1[0xb] = iVar8 + 8 + iVar2;
      if ((intptr_t)param_1[8] <= iVar9 + 1) {
        return;
      }
    }
    iVar9 = iVar9 + 1;
    param_2 = param_2 + 4;
    puVar7 = (undefined4 *)param_1[0xb];
  } while( true );
}



