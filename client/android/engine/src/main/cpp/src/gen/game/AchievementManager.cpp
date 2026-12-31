/* class: AchievementManager */
#include "gen/game/AchievementManager.h"

#include "stubs.h"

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
static undefined4 auto_009fe828(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x00688140(...);
extern "C" int func_0x006881b4(...);
extern "C" int func_0x00688924(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x009986ec(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x009d098c(...);
extern "C" int func_0x009fe688(...);
extern "C" int func_0x01843874(...);
static uintptr_t iRam009fea7c = 0;
static uintptr_t iRam009fea80 = 0;
static uintptr_t iRam009fee44 = 0;
static uintptr_t iRam009fee48 = 0;
static uintptr_t iRam009fee4c = 0;
static uintptr_t iRam009fee50 = 0;
static uintptr_t uRam009fee54 = 0;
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
static int auto_009fe3ac(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0);
extern "C" int func_0x00946ff8(...);
extern "C" int func_0x00998a68(...);
static uintptr_t iRam009fe66c = 0;
static uintptr_t iRam009fe670 = 0;
static uintptr_t iRam009fe678 = 0;
static uintptr_t iRam009fe67c = 0;
static uintptr_t uRam009fe674 = 0;
static uintptr_t uRam009fe680 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009fe14c(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x00940e20(...);
extern "C" int func_0x009de388(...);
extern "C" int func_0x009de3a4(...);
extern "C" int func_0x009fe054(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x009ff2dc(...);
extern "C" int func_0x00a0e52c(...);
extern "C" int func_0x00abd3fc(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00afdb9c(...);
extern "C" int func_0x00afdbb8(...);
extern "C" int func_0x00afdd28(...);
static uintptr_t iRam009fe390 = 0;
static uintptr_t iRam009fe394 = 0;
static uintptr_t iRam009fe398 = 0;
static uintptr_t iRam009fe39c = 0;
static uintptr_t iRam009fe3a0 = 0;
static uintptr_t iRam009fe3a4 = 0;
static uintptr_t iRam009fe3a8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009fdb0c(int param_1 = 0);
extern "C" int func_0x009fdae4(...);
extern "C" int func_0x00adb734(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam009fdbf8 = 0;
static uintptr_t uRam009fdbfc = 0;
extern "C" intptr_t stub_func_0x00a0e52c(...);

AchievementManager::AchievementManager()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint8_t *)((char *)this + 0x1c) = 0;
}

AchievementManager::~AchievementManager()
{
}

undefined4 AchievementManager::getAchievementArryNum(int)
{
  return (undefined4)0;
}

// ---- getAchievementDef @ 009fdce0 ----
int * AchievementManager::getAchievementDef(int arg1)
{
  /* 原库成就定义区在 +0xc/+0x10, 元素 16 字节, 元素首字为定义指针; 未命中返回空. */
  uint32_t const *entry = reinterpret_cast<uint32_t const *>(static_cast<uintptr_t>(f000c_ptr));
  uint32_t const *const stop = reinterpret_cast<uint32_t const *>(static_cast<uintptr_t>(f0010_ptr));
  for (; entry != stop; entry += 4)
  {
    int *const def = reinterpret_cast<int *>(static_cast<uintptr_t>(entry[0]));
    if (*def == arg1)
    {
      return def;
    }
  }
  return 0;
}

undefined4 AchievementManager::getAchievementRewardState(int)
{
  return (undefined4)0;
}

// ---- getAchievementSize @ 009fdcd4
// ---- getAchievementSize @ 0x009fdcd4 ----
int AchievementManager::getAchievementSize()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x10))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0xc))))) >> (int32_t)(4));
}

undefined4 AchievementManager::getAchievementState(int)
{
  return (undefined4)0;
}

// ---- getCurTrackID @ 009fe050
// ---- getCurTrackID @ 0x009fe050 ----
undefined4 AchievementManager::getCurTrackID()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x18));
}

int AchievementManager::getTotalGameStatistics(int, int)
{
  return (*(unsigned int *)((char *)(const void *)this + 0x18));
}

// ---- initAchievementState @ 009fdae4
int AchievementManager::initAchievementState(AchievementDef const* arg1)
{
  int32_t iVar1 = 0;
  if (((((arg1 == 0) || ((int32_t)(0) < (int32_t)((*(int32_t *)((char const *)arg1 + 4))))) || ((int32_t)(0) < (int32_t)((*(int32_t *)((char const *)arg1 + 8))))) || ((int32_t)(0) < (int32_t)((*(int32_t *)((char const *)arg1 + 0xc))))))
  {
    iVar1 = 0;
  }
  else
  {
    iVar1 = ((uint32_t)(((uint32_t)(((*(uint32_t *)((char const *)arg1 + 0x10)) | ((*(uint32_t *)((char const *)arg1 + 0x10)) - 1))) >> (uint32_t)(0x1f))) << (uint32_t)(1));
  }
  return iVar1;
}

void AchievementManager::loadAchievementList(tagAchievement const*, int)
{
}

// ---- loadAchievementList @ 0x009fdc88 ----
void AchievementManager::loadAchievementList(tagAchievementList* a1)
{
  if (a1) {
    loadAchievementList((tagAchievement const *)(a1 + 2), *(int *)a1);
  }
}

void AchievementManager::loadWorldAchievements(long long arg0, int arg1)
{
  auto_009fe3ac((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void AchievementManager::reset()
{
  auto_009fdb0c((int)((uintptr_t)this));
}

void AchievementManager::saveWorldAchievements(long long arg0, ChunkIOMgr* arg1, int arg2)
{
  auto_009fe828((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)));
}

void AchievementManager::setAchievementArryNum(int arg0, int arg1, int arg2)
{
  auto_009fe14c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

void AchievementManager::setAchievementRewardState(int arg1, int arg2)
{
  uint32_t begin = *(uint32_t *)((char *)this + 0xc);
  uint32_t end = *(uint32_t *)((char *)this + 0x10);
  if (end == begin) {
    return;
  }
  uint32_t count = (end - begin) >> 4;
  for (uint32_t i = 0; i < count; ++i) {
    uint32_t entry = begin + i * 0x10;
    int *def = reinterpret_cast<int *>(static_cast<uintptr_t>(*(uint32_t *)entry));
    if (def == 0 || *def != arg1) {
      continue;
    }
    uint32_t oldState = *(uint32_t *)(entry + 8);
    *(uint32_t *)(entry + 8) = static_cast<uint32_t>(arg2);
    *(uint8_t *)((char *)this + 0x1c) = 1;
    if (arg2 == 2 && oldState != 2) {
      uint32_t payload[4];
      payload[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(def));
      payload[1] = *(uint32_t *)(entry + 0xc);
      payload[2] = (static_cast<uint32_t>(*(uint8_t *)&arg2) | 0x100u);
      payload[3] = 0;
      stub_func_0x00a0e52c(0, *(uint32_t *)(reinterpret_cast<char *>(def) + 0x290), payload);
    }
  }
}

void AchievementManager::setAchievementState(int arg1, int arg2)
{
  uint32_t begin = *(uint32_t *)((char *)this + 0xc);
  uint32_t end = *(uint32_t *)((char *)this + 0x10);
  if (end == begin) {
    return;
  }
  uint32_t count = (end - begin) >> 4;
  for (uint32_t i = 0; i < count; ++i) {
    uint32_t entry = begin + i * 0x10;
    int *def = reinterpret_cast<int *>(static_cast<uintptr_t>(*(uint32_t *)entry));
    if (def == 0 || *def != arg1) {
      continue;
    }
    *(uint32_t *)(entry + 4) = static_cast<uint32_t>(arg2);
    *(uint8_t *)((char *)this + 0x1c) = 1;
    uint32_t payload[4];
    payload[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(def));
    payload[1] = *(uint32_t *)(entry + 0xc);
    payload[2] = static_cast<uint32_t>(arg2) & 0xffu;
    payload[3] = 0;
    if (*(uint32_t *)(entry + 8) == 2) {
      payload[2] |= 0x100u;
    }
    if (*(int32_t *)(reinterpret_cast<char *>(def) + 0x268) == 2) {
      stub_func_0x00a0e52c(0, *(uint32_t *)(reinterpret_cast<char *>(def) + 0x290), payload);
    }
  }
}

// ---- setCurTrackID @ 009fe04c
void AchievementManager::setCurTrackID(int arg1)
{
  f0018_u32 = arg1;
  return;
}

void AchievementManager::setTotalGameStatistics(int arg1, int, int)
{
  f0018_u32 = arg1;
  return;
}

void AchievementManager::statisticsOnAchieve(int arg1)
{
  f0018_u32 = arg1;
  return;
}

static_assert(sizeof(AchievementManager_layout32) == 32, "sizeof mismatch for AchievementManager");
static_assert(offsetof(AchievementManager_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(AchievementManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AchievementManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AchievementManager_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(AchievementManager_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(AchievementManager_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(AchievementManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AchievementManager_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(AchievementManager_layout32, _pad_001d) == 29, "offset mismatch");


static void auto_009fdb0c(int param_1){
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
  iVar1 = func_0x00adb734(**(undefined4 **)(iRam009fdbf8 + 0x9fdb26));
  piVar8 = *(int **)(iVar1 + 8);
  do {
    if (piVar8 == (int *)0x0) {
      return;
    }
    iVar9 = (intptr_t)(piVar8 + 2);
    iVar1 = func_0x009fdae4(param_1,iVar9);
    piVar4 = *(int **)(param_1 + 0x10);
    if (piVar4 == *(int **)(param_1 + 0x14)) {
      iVar5 = *(int *)(param_1 + 0xc);
      iVar6 = (intptr_t)piVar4 - iVar5;
      uVar7 = iVar6 >> 4;
      if (uVar7 == 0) {
        iVar10 = 0x10;
code_r0x009fdb7a:
        iVar2 = func_0x01843798(iVar10);
        iVar5 = *(int *)(param_1 + 0xc);
        iVar6 = *(int *)(param_1 + 0x10) - iVar5;
      }
      else {
        uVar3 = uVar7 * 2;
        if ((uVar3 < uVar7) || (uRam009fdbfc < uVar3)) {
          iVar10 = -0x10;
          goto code_r0x009fdb7a;
        }
        iVar10 = uVar7 << 5;
        iVar2 = 0;
        if (uVar3 != 0) goto code_r0x009fdb7a;
      }
      piVar4 = (int *)(iVar2 + iVar6);
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar9;
        piVar4[1] = iVar1;
        piVar4[2] = 0;
        piVar4[3] = 0;
        iVar5 = *(int *)(param_1 + 0xc);
        iVar6 = *(int *)(param_1 + 0x10) - iVar5;
      }
      if (iVar6 >> 4 != 0) {
        FUN_006424e4(iVar2,iVar5,iVar6);
        iVar5 = *(int *)(param_1 + 0xc);
      }
      if (iVar5 != 0) {
        func_0x018414b4(iVar5);
      }
      *(int *)(param_1 + 0xc) = iVar2;
      *(int *)(param_1 + 0x10) = iVar6 + 0x10 + iVar2;
      *(int *)(param_1 + 0x14) = iVar2 + iVar10;
    }
    else {
      iVar5 = 0;
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar9;
        piVar4[1] = iVar1;
        piVar4[2] = 0;
        piVar4[3] = 0;
        iVar5 = *(int *)(param_1 + 0x10);
      }
      *(int *)(param_1 + 0x10) = iVar5 + 0x10;
    }
    piVar8 = (int *)*piVar8;
  } while( true );
}





static void auto_009fe14c(int param_1, int param_2, int param_3, int param_4){
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = iRam009fe390 + 0x9fe164;
  piVar5 = *(int **)(iVar7 + iRam009fe394);
  if (*(int *)(*piVar5 + 0xd4) == 0) {
    piVar8 = *(int **)(iVar7 + iRam009fe398);
    if (*piVar8 != 0) {
      uVar12 = func_0x00940e20(*piVar8);
      if ((((intptr_t)uVar12 != iRam009fe39c) || ((intptr_t)((ulonglong)uVar12 >> 0x20) != 0)) &&
         (iVar1 = func_0x009de3a4(*(undefined4 *)(*piVar8 + 0x90)), iVar1 != 0)) {
        uVar12 = func_0x009de388(*(undefined4 *)(*piVar8 + 0x90));
        if (((intptr_t)uVar12 == 0) && (param_2 != 0x24)) {
          iVar1 = *piVar5;
          iVar1 = func_0x009ff2dc(iVar1,(intptr_t)((ulonglong)uVar12 >> 0x20),
                                  *(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34));
          if ((iVar1 == 0) ||
             (iVar9 = *(int *)(iVar1 + 0x1c), iVar1 = func_0x009ff194(*piVar5), iVar9 == iVar1)) {
            iVar9 = *(int *)(param_1 + 0xc);
            iVar1 = *(int *)(param_1 + 0x10);
            uVar6 = 0;
            if (iVar1 - iVar9 >> 4 != 0) {
              do {
                iVar10 = uVar6 * 0x10;
                if ((((int *)(iVar9 + iVar10))[1] == 2) &&
                   (iVar3 = *(int *)(iVar9 + iVar10), param_2 == *(int *)(iVar3 + 0x26c))) {
                  iVar3 = *(int *)(iVar3 + 0x270);
                  if ((iVar3 == 2 || param_3 != 0) || (param_2 == 0x25)) {
                    if (0 < param_3) {
                      puVar4 = *(undefined4 **)(iVar7 + iRam009fe3a0);
                      iVar1 = func_0x00add6c8(*puVar4,param_3,0);
                      if (((iVar1 == 0) ||
                          (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + iVar10) + 0x264) == '\0'))
                         || (iVar1 = func_0x00add6c8(*puVar4,param_3,0), *(int *)(iVar1 + 0x150) < 1
                            )) goto code_r0x009fe354;
                      iVar1 = func_0x00add6c8(*puVar4,param_3,0);
                      iVar9 = *(int *)(param_1 + 0xc);
                      if (*(int *)(iVar1 + 0x150) != *(int *)(*(int *)(iVar9 + iVar10) + 0x270))
                      goto code_r0x009fe350;
                      goto code_r0x009fe2b2;
                    }
code_r0x009fe354:
                    if (param_3 == iVar3) goto code_r0x009fe242;
                    iVar9 = *(int *)(param_1 + 0xc);
                  }
                  else {
                    if (iVar3 != 0) goto code_r0x009fe1f8;
code_r0x009fe242:
                    puVar4 = *(undefined4 **)(iVar7 + iRam009fe3a0);
code_r0x009fe2b2:
                    iVar1 = func_0x00abd3fc(*puVar4,1);
                    if (iVar1 == 0) {
                      func_0x00afdd28(**(undefined4 **)(iVar7 + iRam009fe3a4),0xa5,0);
                      return;
                    }
                    iVar9 = *(int *)(param_1 + 0xc) + iVar10;
                    iVar1 = *(int *)(iVar9 + 0xc);
                    *(int *)(iVar9 + 0xc) = param_4 + iVar1;
                    uStack_2c = 0;
                    *(undefined1 *)(param_1 + 0x1c) = 1;
                    puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar10);
                    uStack_34 = puVar4[3];
                    uStack_38 = *(undefined4 *)*puVar4;
                    uStack_30 = (uintptr_t)*(byte *)(puVar4 + 1);
                    if (puVar4[2] == 2) {
                      uStack_30 = (uintptr_t)CONCAT11(1,*(byte *)(puVar4 + 1));
                    }
                    puVar4 = (undefined4 *)*puVar4;
                    if (puVar4[0x9a] == 2) {
                      func_0x00a0e52c(**(undefined4 **)(iVar7 + iRam009fe3a8),puVar4[0xa4],
                                      &uStack_38);
                      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0xc) + iVar10);
                    }
                    puVar2 = *(undefined4 **)(iVar7 + iRam009fe3a4);
                    func_0x00afdb9c(*puVar2,*puVar4);
                    puVar11 = (undefined4 *)(iVar10 + *(int *)(param_1 + 0xc));
                    puVar4 = (undefined4 *)*puVar11;
                    if ((iVar1 < (intptr_t)puVar4[0x9d]) && ((intptr_t)puVar4[0x9d] <= (intptr_t)puVar11[3])) {
                      func_0x00afdbb8(*puVar2,puVar4[0x98],*puVar4);
                    }
                    func_0x009fe054(param_1,uStack_38);
                    iVar9 = *(int *)(param_1 + 0xc);
                  }
code_r0x009fe350:
                  iVar1 = *(int *)(param_1 + 0x10);
                }
code_r0x009fe1f8:
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uintptr_t)(iVar1 - iVar9 >> 4));
            }
          }
        }
      }
    }
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static int auto_009fe3ac(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5){
  code *pcVar1;
  ushort uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  int extraout_r3;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  undefined4 uVar16;
  uint uStack_15c;
  int iStack_154;
  undefined1 auStack_14c [4];
  int iStack_148;
  uint uStack_144;
  uint *puStack_140;
  int iStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  func_0x018722e4(&iStack_148,iRam009fe66c + 0x9fe3ca,auStack_128);
  if (param_5 == 1) {
    func_0x01871b44(&iStack_148,iRam009fe67c + 0x9fe458,0x1a);
    param_5 = extraout_r3;
  }
  func_0x00642448(auStack_128,iRam009fe670 + 0x9fe3e0,iStack_148,param_5,param_3,param_4);
  puVar3 = (uint *)func_0x00998a68(auStack_128,&uStack_144);
  if (puVar3 != (uint *)0x0) {
    iStack_13c = (intptr_t)puVar3 + uStack_144;
    iStack_138 = 0;
    uStack_130 = 0;
    uStack_134 = 0x40;
    uStack_12c = uRam009fe674;
    puStack_140 = puVar3;
    if ((((3 < uStack_144) && (puVar14 = (uint *)(iStack_13c + -4), puVar3 <= puVar14)) &&
        (puVar8 = (uint *)(*puVar3 + (intptr_t)puVar3), puVar3 <= puVar8)) && (puVar8 <= puVar14)) {
      iStack_138 = 1;
      puVar12 = (uint *)((intptr_t)puVar8 - *puVar8);
      uStack_130 = 1;
      if (((puVar3 <= puVar12) && (puVar12 <= (uint *)(iStack_13c + -2))) &&
         ((uVar2 = (ushort)*puVar12, (uVar2 & 1) == 0 &&
          ((uVar2 <= uStack_144 && (puVar12 <= (uint *)(iStack_13c - (uintptr_t)uVar2))))))) {
        if ((*(ushort *)((intptr_t)puVar8 - *puVar8) < 5) ||
           (uVar7 = (uintptr_t)((ushort *)((intptr_t)puVar8 - *puVar8))[2], uVar7 == 0)) {
code_r0x009fe636:
          iVar4 = 0;
        }
        else {
          puVar12 = (uint *)((intptr_t)puVar8 + uVar7);
          if ((puVar12 < puVar3) || (puVar14 < puVar12)) goto code_r0x009fe42c;
          puVar12 = (uint *)((intptr_t)puVar12 + *puVar12);
          if (puVar12 != (uint *)0x0) {
            if ((((puVar12 < puVar3) || (puVar14 < puVar12)) || (uRam009fe680 < *puVar12)) ||
               ((uVar11 = *puVar12 * 4 + 4, uStack_144 < uVar11 ||
                ((uint *)(iStack_13c - uVar11) < puVar12)))) goto code_r0x009fe42c;
            if (uVar7 == 0) goto code_r0x009fe636;
          }
          iVar4 = (intptr_t)((intptr_t)puVar8 + uVar7) + *(int *)((intptr_t)puVar8 + uVar7);
        }
        iStack_154 = func_0x00946ff8(&puStack_140,iVar4);
        if (iStack_154 != 0) {
          iStack_138 = iStack_138 + -1;
          piVar9 = (int *)(*puVar3 + (intptr_t)puVar3);
          if (piVar9 != (int *)0x0) {
            puVar6 = (ushort *)((intptr_t)piVar9 - *piVar9);
            uVar2 = *puVar6;
            if (((4 < uVar2) && (piVar10 = (int *)((intptr_t)piVar9 + (uintptr_t)puVar6[2]), puVar6[2] != 0))
               && (uStack_15c = 0, (intptr_t)piVar10 + *piVar10 != 0)) {
              while( true ) {
                piVar10 = (int *)((intptr_t)piVar9 + (uintptr_t)puVar6[2]);
                if (puVar6[2] == 0) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0xff,0x9fe62c);
                  (*pcVar1)();
                }
                puVar14 = (uint *)((intptr_t)piVar10 + *piVar10);
                if (*puVar14 <= uStack_15c) break;
                puVar14 = puVar14 + uStack_15c + 1;
                iVar15 = *(int *)(param_1 + 0xc);
                iVar4 = *(int *)(param_1 + 0x10);
                piVar10 = (int *)((intptr_t)puVar14 + *puVar14);
                if (iVar4 - iVar15 >> 4 != 0) {
                  uVar7 = 0;
                  do {
                    while( true ) {
                      iVar5 = uVar7 * 0x10;
                      puVar6 = (ushort *)((intptr_t)piVar10 - *piVar10);
                      iVar13 = 0;
                      if ((4 < *puVar6) && (puVar6[2] != 0)) {
                        iVar13 = *(int *)((intptr_t)piVar10 + (uintptr_t)puVar6[2]);
                      }
                      if (**(int **)(iVar15 + iVar5) != iVar13) break;
                      iVar4 = 0;
                      if ((8 < *puVar6) && (puVar6[4] != 0)) {
                        iVar4 = (intptr_t)*(char *)((intptr_t)piVar10 + (uintptr_t)puVar6[4]);
                      }
                      ((undefined4 *)(iVar15 + iVar5))[1] = iVar4;
                      uVar16 = 0;
                      if ((6 < *(ushort *)((intptr_t)piVar10 - *piVar10)) &&
                         (uVar11 = (uintptr_t)((ushort *)((intptr_t)piVar10 - *piVar10))[3], uVar11 != 0)) {
                        uVar16 = *(undefined4 *)((intptr_t)piVar10 + uVar11);
                      }
                      *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar5 + 0xc) = uVar16;
                      iVar4 = 0;
                      if ((10 < *(ushort *)((intptr_t)piVar10 - *piVar10)) &&
                         (uVar11 = (uintptr_t)((ushort *)((intptr_t)piVar10 - *piVar10))[5], uVar11 != 0)) {
                        iVar4 = (intptr_t)*(char *)((intptr_t)piVar10 + uVar11);
                      }
                      *(int *)(iVar5 + *(int *)(param_1 + 0xc) + 8) = iVar4;
                      uVar7 = uVar7 + 1;
                      iVar15 = *(int *)(param_1 + 0xc);
                      iVar4 = *(int *)(param_1 + 0x10);
                      if ((uintptr_t)(iVar4 - iVar15 >> 4) <= uVar7) goto code_r0x009fe60a;
                    }
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < (uintptr_t)(iVar4 - iVar15 >> 4));
code_r0x009fe60a:
                  puVar6 = (ushort *)((intptr_t)piVar9 - *piVar9);
                  uVar2 = *puVar6;
                }
                uStack_15c = uStack_15c + 1;
                if (uVar2 < 5) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0xff,0x9fe626);
                  (*pcVar1)();
                }
              }
              func_0x006424a8(puVar3);
              goto code_r0x009fe430;
            }
          }
          func_0x006424a8(puVar3);
        }
      }
    }
  }
code_r0x009fe42c:
  iStack_154 = 0;
code_r0x009fe430:
  if ((iStack_148 + -0xc != *(int *)(iRam009fe678 + 0x9fe43a)) &&
     (iVar4 = func_0x018858cc(iStack_148 + -4,0xffffffff), iVar4 < 1)) {
    func_0x01871148(iStack_148 + -0xc,auStack_14c);
  }
  return iStack_154;
}





static undefined4 auto_009fe828(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6){
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puStack_19c;
  undefined4 *puStack_198;
  int iStack_180;
  int iStack_178;
  undefined1 *puStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  undefined1 *puStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  int *piStack_148;
  undefined1 uStack_144;
  undefined1 uStack_143;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  uint uStack_134;
  char cStack_130;
  undefined1 uStack_12f;
  undefined4 uStack_12c;
  int iStack_128;
  int iStack_124;
  
  iVar6 = iRam009fea7c + 0x9fe842;
  iStack_160 = 0x400;
  iStack_164 = *(int *)(iVar6 + iRam009fea80) + 8;
  puStack_15c = (undefined1 *)func_0x01843874();
  uStack_144 = 0;
  cStack_130 = '\0';
  uStack_143 = 0;
  puStack_158 = puStack_15c + iStack_160;
  piStack_150 = (int *)0x0;
  piStack_14c = (int *)0x0;
  piStack_148 = (int *)0x0;
  puStack_140 = (undefined4 *)0x0;
  puStack_13c = (undefined4 *)0x0;
  puStack_138 = (undefined4 *)0x0;
  uStack_134 = 1;
  uStack_12f = 1;
  uStack_12c = 0;
  piStack_154 = &iStack_164;
  piVar1 = (int *)func_0x01843798(0x80);
  if (piStack_150 != (int *)0x0) {
    func_0x018414b4();
  }
  puVar7 = puStack_13c;
  puVar4 = puStack_140;
  piStack_148 = piVar1 + 0x20;
  piStack_150 = piVar1;
  piStack_14c = piVar1;
  if ((uintptr_t)((intptr_t)puStack_138 - (intptr_t)puStack_140) < 0x40) {
    iVar8 = (intptr_t)puStack_13c - (intptr_t)puStack_140;
    puVar2 = (undefined4 *)func_0x01843798(0x40);
    puVar13 = puVar2;
    for (; puVar4 != puVar7; puVar4 = puVar4 + 1) {
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = *puVar4;
      }
      puVar13 = puVar13 + 1;
    }
    if (puStack_140 != (undefined4 *)0x0) {
      func_0x018414b4();
    }
    puStack_13c = (undefined4 *)((intptr_t)puVar2 + iVar8);
    puStack_138 = puVar2 + 0x10;
    puStack_140 = puVar2;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 0x10);
  if (iVar8 - iVar5 >> 4 == 0) {
    iVar8 = 0;
    puStack_198 = (undefined4 *)0x0;
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puStack_19c = (undefined4 *)0x0;
    puStack_198 = (undefined4 *)0x0;
    uVar12 = 0;
    puVar4 = (undefined4 *)0x0;
    do {
      while( true ) {
        puVar7 = (undefined4 *)(iVar5 + uVar12 * 0x10);
        uVar9 = puVar7[1];
        uVar11 = puVar7[2];
        if ((puVar7[3] != 0) || (uVar9 != 0)) break;
        puVar13 = puVar4;
        if (uVar11 != 0) {
          uVar9 = 0;
          break;
        }
code_r0x009fe9f4:
        uVar12 = uVar12 + 1;
        puVar4 = puVar13;
        if ((uintptr_t)(iVar8 - iVar5 >> 4) <= uVar12) goto code_r0x009feb06;
      }
      iVar8 = *(int *)*puVar7;
      uStack_144 = 1;
      puVar10 = puStack_15c + (iStack_160 - (intptr_t)puStack_158);
      if ((puVar7[3] == 0) && (cStack_130 == '\0')) {
        if (iVar8 == 0) goto code_r0x009fea56;
code_r0x009fe902:
        iVar8 = func_0x00688140(&iStack_164,iVar8);
        iStack_178 = CONCAT22(((uint16_t)((uint32_t)(iStack_178) >> (8*2))),4);
        if (piStack_14c == piStack_148) {
          func_0x00688924(&piStack_150);
        }
        else {
          if (piStack_14c != (int *)0x0) {
            *piStack_14c = iVar8;
            piStack_14c[1] = iStack_178;
          }
          piStack_14c = piStack_14c + 2;
        }
        if (((uVar11 & 0xff) != 0) || (cStack_130 != '\0')) goto code_r0x009fe93a;
code_r0x009fea5c:
        if ((uVar9 & 0xff) != 0) goto code_r0x009fe98e;
      }
      else {
        iVar5 = func_0x00688140(&iStack_164);
        iStack_180 = CONCAT22(((uint16_t)((uint32_t)(iStack_180) >> (8*2))),6);
        if (piStack_14c == piStack_148) {
          func_0x00688924(&piStack_150);
        }
        else {
          if (piStack_14c != (int *)0x0) {
            *piStack_14c = iVar5;
            piStack_14c[1] = iStack_180;
          }
          piStack_14c = piStack_14c + 2;
        }
        if ((iVar8 != 0) || (cStack_130 != '\0')) goto code_r0x009fe902;
code_r0x009fea56:
        if ((uVar11 & 0xff) == 0) goto code_r0x009fea5c;
code_r0x009fe93a:
        if (uStack_134 == 0) {
          uStack_134 = 1;
        }
        if (puStack_158 == puStack_15c) {
          func_0x00680ab4(&iStack_160,1);
        }
        puStack_158 = puStack_158 + -1;
        *puStack_158 = (char)uVar11;
        iStack_170 = CONCAT22(((uint16_t)((uint32_t)(iStack_170) >> (8*2))),10);
        puStack_174 = puStack_15c + (iStack_160 - (intptr_t)puStack_158);
        if (piStack_14c == piStack_148) {
          func_0x00688924(&piStack_150);
        }
        else {
          if (piStack_14c != (int *)0x0) {
            *piStack_14c = (intptr_t)puStack_174;
            piStack_14c[1] = iStack_170;
          }
          piStack_14c = piStack_14c + 2;
        }
        if (((uVar9 & 0xff) != 0) || (cStack_130 != '\0')) {
code_r0x009fe98e:
          if (uStack_134 == 0) {
            uStack_134 = 1;
          }
          if (puStack_158 == puStack_15c) {
            func_0x00680ab4(&iStack_160,1);
          }
          puStack_158 = puStack_158 + -1;
          *puStack_158 = (char)uVar9;
          iStack_168 = CONCAT22(((uint16_t)((uint32_t)(iStack_168) >> (8*2))),8);
          puStack_16c = puStack_15c + (iStack_160 - (intptr_t)puStack_158);
          if (piStack_14c == piStack_148) {
            func_0x00688924(&piStack_150,&puStack_16c);
          }
          else {
            if (piStack_14c != (int *)0x0) {
              *piStack_14c = (intptr_t)puStack_16c;
              piStack_14c[1] = iStack_168;
            }
            piStack_14c = piStack_14c + 2;
          }
        }
      }
      uVar3 = func_0x006881b4(&iStack_164,puVar10,4);
      if (puVar4 != puStack_19c) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = uVar3;
        }
        iVar5 = *(int *)(param_1 + 0xc);
        iVar8 = *(int *)(param_1 + 0x10);
        puVar13 = puVar4 + 1;
        goto code_r0x009fe9f4;
      }
      uVar9 = (intptr_t)puVar4 - (intptr_t)puStack_198 >> 2;
      if (uVar9 == 0) {
        iVar8 = 4;
code_r0x009fea9c:
        puVar7 = (undefined4 *)func_0x01843798(iVar8);
        puVar13 = puVar7 + 1;
      }
      else {
        uVar11 = uVar9 * 2;
        if ((uVar11 < uVar9) || (uRam009fee54 < uVar11)) {
          iVar8 = -4;
          goto code_r0x009fea9c;
        }
        iVar8 = uVar9 << 3;
        puVar7 = (undefined4 *)0x0;
        puVar13 = (undefined4 *)&UndefinedInstruction;
        if (uVar11 != 0) goto code_r0x009fea9c;
      }
      puVar2 = (undefined4 *)(((intptr_t)puVar4 - (intptr_t)puStack_198) + (intptr_t)puVar7);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uVar3;
      }
      if (puVar4 != puStack_198) {
        puVar13 = puVar7;
        puVar2 = puStack_198;
        do {
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = *puVar2;
          }
          puVar2 = puVar2 + 1;
          puVar13 = puVar13 + 1;
        } while (puVar4 != puVar2);
        puVar13 = (undefined4 *)
                  (((intptr_t)puVar4 - (intptr_t)(puStack_198 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar7);
      }
      if (puStack_198 != (undefined4 *)0x0) {
        func_0x018414b4(puStack_198);
      }
      puStack_19c = (undefined4 *)(iVar8 + (intptr_t)puVar7);
      iVar5 = *(int *)(param_1 + 0xc);
      iVar8 = *(int *)(param_1 + 0x10);
      uVar12 = uVar12 + 1;
      puVar4 = puVar13;
      puStack_198 = puVar7;
    } while (uVar12 < (uintptr_t)(iVar8 - iVar5 >> 4));
code_r0x009feb06:
    if (puStack_198 == puVar13) {
      iVar8 = 0;
      puVar4 = (undefined4 *)0x0;
    }
    else {
      iVar8 = (intptr_t)puVar13 - (intptr_t)puStack_198 >> 2;
      puVar4 = puStack_198;
    }
  }
  iVar8 = func_0x009fe688(&iStack_164,puVar4,iVar8);
  uStack_144 = 1;
  puVar10 = puStack_15c + (iStack_160 - (intptr_t)puStack_158);
  if (iVar8 != 0) {
    if (uStack_134 < 4) {
      uStack_134 = 4;
    }
    uVar12 = -(intptr_t)puVar10 & 3;
    if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar12) {
      func_0x00680ab4(&iStack_160,uVar12);
      puStack_158 = puStack_158 + -uVar12;
code_r0x009fec8a:
      *puStack_158 = 0;
      if ((uVar12 != 1) && (puStack_158[1] = 0, uVar12 == 3)) {
        puStack_158[2] = 0;
      }
    }
    else {
      puStack_158 = puStack_158 + -uVar12;
      if (uVar12 != 0) goto code_r0x009fec8a;
    }
    if ((puStack_15c + (((iStack_160 + 4) - iVar8) - (intptr_t)puStack_158) != (undefined1 *)0x0) ||
       (cStack_130 != '\0')) {
      iStack_128 = func_0x0068842c(&iStack_164);
      iStack_124 = CONCAT22(((uint16_t)((uint32_t)(iStack_124) >> (8*2))),4);
      if (piStack_14c == piStack_148) {
        func_0x00688924(&piStack_150,&iStack_128);
      }
      else {
        if (piStack_14c != (int *)0x0) {
          *piStack_14c = iStack_128;
          piStack_14c[1] = iStack_124;
        }
        piStack_14c = piStack_14c + 2;
      }
    }
  }
  iVar8 = func_0x006881b4(&iStack_164,puVar10,1);
  uVar12 = uStack_134 - 1 & (uintptr_t)(puStack_158 + (-(iStack_160 + 4) - (intptr_t)puStack_15c));
  if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar12) {
    func_0x00680ab4(&iStack_160,uVar12);
    puStack_158 = puStack_158 + -uVar12;
code_r0x009feb64:
    puVar10 = puStack_158;
    do {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    } while (puVar10 != puStack_158 + uVar12);
  }
  else {
    puStack_158 = puStack_158 + -uVar12;
    if (uVar12 != 0) goto code_r0x009feb64;
  }
  if (uStack_134 < 4) {
    uStack_134 = 4;
  }
  uVar12 = (uintptr_t)(puStack_158 + (-iStack_160 - (intptr_t)puStack_15c)) & 3;
  if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar12) {
    func_0x00680ab4(&iStack_160,uVar12);
    puStack_158 = puStack_158 + -uVar12;
  }
  else {
    puStack_158 = puStack_158 + -uVar12;
    if (uVar12 == 0) goto code_r0x009febaa;
  }
  *puStack_158 = 0;
  if ((uVar12 != 1) && (puStack_158[1] = 0, uVar12 == 3)) {
    puStack_158[2] = 0;
  }
code_r0x009febaa:
  func_0x0068842c(&iStack_164,puStack_15c + (((iStack_160 + 4) - iVar8) - (intptr_t)puStack_158));
  uStack_143 = 1;
  if (param_5 == 0) {
    func_0x018722e4(&puStack_16c,iRam009fee44 + 0x9fed2a,&iStack_128);
    if (param_6 == 1) {
      func_0x01871b44(&puStack_16c,iRam009fee50 + 0x9fedac,0x1a);
    }
    func_0x00642448(&iStack_128,iRam009fee48 + 0x9fed42,puStack_16c,param_4,param_3,param_4);
    uVar3 = func_0x00998850(&iStack_128,puStack_158,puStack_15c + (iStack_160 - (intptr_t)puStack_158),0)
    ;
    puVar10 = puStack_16c + -0xc;
    if ((puVar10 != *(undefined1 **)(iVar6 + iRam009fee4c)) &&
       (iVar6 = func_0x018858cc(puStack_16c + -4,0xffffffff), iVar6 < 1)) {
      func_0x01871148(puVar10,&puStack_174);
    }
  }
  else {
    iVar6 = func_0x009986ec(puStack_158,puStack_15c + (iStack_160 - (intptr_t)puStack_158));
    uVar3 = 0;
    if (iVar6 == 0) {
      func_0x009d098c(param_5,5,puStack_158,puStack_15c + (iStack_160 - (intptr_t)puStack_158),0);
      uVar3 = 1;
    }
  }
  if (puStack_198 != (undefined4 *)0x0) {
    func_0x018414b4(puStack_198);
  }
  func_0x007302a4(&iStack_164);
  return uVar3;
}



