/* class: AIPetFollowOwner */
#include "gen/game/AIPetFollowOwner.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
#include "gen/game/WCoord.h"
#include "gen/game/LivingLocoMotion.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "game/gt13_globals.h"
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
static bool auto_006b694c(undefined4 param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00a37984(...);
extern "C" int func_0x00a379c4(...);
extern "C" int func_0x00a37a0c(...);
extern "C" int func_0x00a37bd8(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam006b6af8 = 0;
static uintptr_t uRam006b6afc = 0;
static uintptr_t in_cr0 = 0;
static uintptr_t in_cr15 = 0;
static uintptr_t in_cr6 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif

AIPetFollowOwner::AIPetFollowOwner()
{
}

// ---- ~AIPetFollowOwner @ 0x006b6864
AIPetFollowOwner::~AIPetFollowOwner()
{
  AIBase::~AIBase();
}

undefined4 AIPetFollowOwner::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b6880
int AIPetFollowOwner::continueRun()
{
  int32_t iVar1 = (int32_t)reinterpret_cast<ClientMob *>((uintptr_t)f0008_ptr)->getTamedOwner();
  uint32_t uVar2;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = ~(*(uint32_t *)((uintptr_t)iVar1 + 0x98) >> 3) & 1;
  }
  return (int)uVar2;
}

// ---- start @ 006b6850
void AIPetFollowOwner::start()
{
  f001c_u32 = 0;
  f0014_u8 = (*(uint8_t *)((char *)(uintptr_t)f0008_ptr + 0xa1));
  (*(uint8_t *)((char *)(uintptr_t)f0008_ptr + 0xa1)) = 0;
  return;
}

// ---- reset @ 0x006b68bc ----
void AIPetFollowOwner::reset()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
  *(uint8_t *)((uintptr_t)f0008_ptr + 0xa1) = f0014_u8;
}

void AIPetFollowOwner::update()
{
  AIBase::update();
}

// ---- getMotionType @ 006b684c
undefined4 AIPetFollowOwner::getMotionType()
{
  return 5;
}

undefined4 AIPetFollowOwner::isInHomeLand(WCoord const& arg0)
{
  auto_006b694c((undefined4)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

undefined4 AIPetFollowOwner::tryGotoPos(WCoord const& pos)
{
  uintptr_t const mob = static_cast<uintptr_t>(f0008_ptr);
  World *const world = reinterpret_cast<World *>(*thAtU<0x90, uint32_t>(mob));
  for (int32_t dx = -2; dx <= 2; ++dx) {
    for (int32_t dz = -2; dz <= 2; ++dz) {
      if (dx >= -1 && dx <= 1 && dz >= -1 && dz <= 1) continue;
      WCoord cell;
      cell.x = pos.x + dx;
      cell.y = pos.y;
      cell.z = pos.z + dz;
      WCoord check;
      check.x = cell.x + g_DirectionCoord[12];
      check.y = cell.y + g_DirectionCoord[13];
      check.z = cell.z + g_DirectionCoord[14];
      if (world->doesBlockHaveSolidTopSurface(reinterpret_cast<uintptr_t>(&check)) == 0) continue;
      if (world->isBlockNormalCube(reinterpret_cast<uintptr_t>(&cell)) != 0) continue;
      WCoord check2;
      check2.x = cell.x + g_DirectionCoord[15];
      check2.y = cell.y + g_DirectionCoord[16];
      check2.z = cell.z + g_DirectionCoord[17];
      if (world->isBlockNormalCube(reinterpret_cast<uintptr_t>(&check2)) != 0) continue;
      WCoord target;
      target.x = cell.x * 100 + 50;
      target.y = cell.y * 100;
      target.z = cell.z * 100 + 50;
      LivingLocoMotion *const motion =
          reinterpret_cast<LivingLocoMotion *>(*thAtU<0xa8, uint32_t>(mob));
      motion->gotoPosition(target,
                           *reinterpret_cast<float const *>(reinterpret_cast<uintptr_t>(motion) + 0xc),
                           *reinterpret_cast<float const *>(reinterpret_cast<uintptr_t>(motion) + 0x10));
      reinterpret_cast<NavigationPath *>(*thAtU<0xbc, uint32_t>(mob))->clearPathEntity();
      return (undefined4)0;
    }
  }
  return (undefined4)0;
}

AIPetFollowOwner::AIPetFollowOwner(ClientMob* a1, float a2, int a3, int a4)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a4;
  std::memcpy(reinterpret_cast<char *>(this) + 0x8, &a2, sizeof(a2));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x5) = 1;
  return;
}

static_assert(sizeof(AIPetFollowOwner_layout32) == 32, "sizeof mismatch for AIPetFollowOwner");
static_assert(offsetof(AIPetFollowOwner_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIPetFollowOwner_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIPetFollowOwner_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIPetFollowOwner_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIPetFollowOwner_layout32, f0014_u8) == 20, "offset mismatch");
static_assert(offsetof(AIPetFollowOwner_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIPetFollowOwner_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIPetFollowOwner_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIPetFollowOwner_layout32, _pad_0015) == 21, "offset mismatch");


/* WARNING: Control flow encountered bad instruction data */

static bool auto_006b694c(undefined4 param_1, int *param_2){
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr15;
  
  uVar1 = uRam006b6afc;
  iVar4 = *param_2;
  iVar7 = (intptr_t)(((uintptr_t)(iVar4 >> 0x1f) >> 0x1c) + iVar4) >> 4;
  iVar7 = iVar7 + (iVar4 + iVar7 * -0x10 >> 0x1f);
  iVar5 = param_2[2];
  iVar8 = (intptr_t)(((uintptr_t)(iVar5 >> 0x1f) >> 0x1c) + iVar5) >> 4;
  piVar9 = *(int **)(iRam006b6af8 + 0x6b698a);
  iVar4 = *piVar9;
  if (iVar4 != 0) {
    iVar6 = *(int *)(iVar4 + 0xf4) - *(int *)(iVar4 + 0xf0);
    uVar10 = iVar6 >> 3;
    if (uVar10 != 0) {
      if (uRam006b6afc < uVar10) {
code_r0x006b6ae0:
        func_0x00a37bd8();
code_r0x006b6ae4:
        func_0x00a37bd8();
        if (iVar4 != 0) {
          func_0x00a379c4(iVar4);
        }
        func_0x00a37984();
        coprocessor_function2(1,3,2,in_cr0,in_cr6,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar6 = func_0x00a37a0c(iVar6);
      if (*(int *)(iVar4 + 0xf4) - *(int *)(iVar4 + 0xf0) >> 3 == 0) {
        if (iVar6 != 0) {
          func_0x00a379c4();
        }
      }
      else {
        FUN_006424e4();
        func_0x00a379c4(iVar6);
        uVar10 = 0;
        while( true ) {
          iVar4 = *piVar9;
          iVar6 = *(int *)(iVar4 + 0xf4) - *(int *)(iVar4 + 0xf0);
          uVar11 = iVar6 >> 3;
          if (uVar11 == 0) break;
          if (uVar1 < uVar11) goto code_r0x006b6ae0;
          uVar2 = func_0x00a37a0c(iVar6);
          uVar11 = *(int *)(iVar4 + 0xf4) - *(int *)(iVar4 + 0xf0) >> 3;
          if (uVar11 != 0) {
            FUN_006424e4();
          }
          func_0x00a379c4(uVar2);
          if (uVar11 <= uVar10) {
            return false;
          }
          iVar12 = *piVar9;
          iVar4 = 0;
          iVar6 = *(int *)(iVar12 + 0xf4) - *(int *)(iVar12 + 0xf0);
          uVar11 = iVar6 >> 3;
          if (uVar11 == 0) {
code_r0x006b6a36:
            if (*(int *)(iVar4 + uVar10 * 8) != iVar7) goto code_r0x006b6a40;
code_r0x006b6a80:
            iVar12 = *piVar9;
            iVar6 = *(int *)(iVar12 + 0xf4) - *(int *)(iVar12 + 0xf0);
            uVar11 = iVar6 >> 3;
            if (uVar11 == 0) {
              iVar6 = *(int *)(uVar10 * 8 + 4);
            }
            else {
              if (uVar1 < uVar11) goto code_r0x006b6ae4;
              iVar3 = func_0x00a37a0c(iVar6);
              if (*(int *)(iVar12 + 0xf4) - *(int *)(iVar12 + 0xf0) >> 3 != 0) {
                FUN_006424e4();
              }
              iVar6 = *(int *)(uVar10 * 8 + iVar3 + 4);
              func_0x00a379c4(iVar3);
            }
            bVar13 = iVar6 == iVar8 + (iVar5 + iVar8 * -0x10 >> 0x1f);
            if (iVar4 != 0) goto code_r0x006b6a48;
code_r0x006b6a4e:
            if (bVar13 != false) {
              return bVar13;
            }
          }
          else {
            if (uVar1 < uVar11) goto code_r0x006b6ae0;
            iVar4 = func_0x00a37a0c(iVar6);
            if (*(int *)(iVar12 + 0xf4) - *(int *)(iVar12 + 0xf0) >> 3 == 0) goto code_r0x006b6a36;
            FUN_006424e4();
            if (*(int *)(iVar4 + uVar10 * 8) == iVar7) goto code_r0x006b6a80;
code_r0x006b6a40:
            bVar13 = false;
            if (iVar4 != 0) {
code_r0x006b6a48:
              func_0x00a379c4(iVar4);
              goto code_r0x006b6a4e;
            }
          }
          uVar10 = uVar10 + 1;
        }
      }
    }
  }
  return false;
}



