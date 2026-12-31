/* class: LandBasedPathFinder */
#include "gen/game/LandBasedPathFinder.h"
#include "gen/th_abi.h"
#include "game/WCoord.h"
#include "game/gp8_rt.h"
#include "game/ClientActor.h"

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
static undefined4 auto_00e19e2c(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, int *param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, int param_7 = 0);
extern "C" int func_0x00e184ac(...);
extern "C" int func_0x00e195f4(...);
extern "C" int func_0x00e19d88(...);
extern "C" int FUN_00e19c84(...);
static uintptr_t iRam00e1a368 = 0;
static uintptr_t uRam00e1a364 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00e19c84(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x00e1a798(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00e19d84 = 0;

namespace {

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

LandBasedPathFinder::LandBasedPathFinder()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
}

LandBasedPathFinder::~LandBasedPathFinder()
{
}

void LandBasedPathFinder::createEntityPathTo(ClientActor*, WCoord const&, int, int)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

void LandBasedPathFinder::createEntityPathTo(ClientActor* a1, ClientActor* a2, int a3, int a4)
{
  WCoord const *const pos = reinterpret_cast<WCoord const *>(
      static_cast<uintptr_t>(a2->getPosition()));
  createEntityPathTo(a1, *pos, a3, a4);
}

void LandBasedPathFinder::addToPath(ClientActor* arg0, PathFinderNode* arg1, PathFinderNode* arg2, WCoord const& arg3, int arg4, int arg5)
{
  auto_00e19e2c((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int *)((uintptr_t)arg1), (int *)((uintptr_t)arg2), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)));
}

// ---- checkPosToJump @ 0x00e189ec ----
undefined4 LandBasedPathFinder::checkPosToJump(WCoord& p1, ClientActor* p2, WCoord const& p3)
{
  int iVar2 = 1;
  while (true) {
    // 反编译体在栈上拼一个临时 WCoord: x=p1.x, y=iVar2+p1.y, z=p1.z.
    WCoord tmp;
    tmp.x = p1.x;
    tmp.y = iVar2 + p1.y;
    tmp.z = p1.z;
    if (getVerticalOffset(p2, tmp, p3, true) != 1) {
      return 0;
    }
    if (iVar2 == 2) break;
    iVar2 = 2;
  }
  return 1;
}

void LandBasedPathFinder::createEntityPath(PathFinderNode* arg0, PathFinderNode* arg1)
{
  auto_00e19c84((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4 *)((uintptr_t)arg1));
}

int LandBasedPathFinder::findPathOptions(ClientActor*, PathFinderNode*, WCoord const&, PathFinderNode*, int)
{
  return (int)0;
}

int LandBasedPathFinder::getSafePoint(ClientActor*, WCoord const&, WCoord const&, int)
{
  return (int)0;
}

undefined4 LandBasedPathFinder::getSafePointByJump(PathFinderNode*, WCoord&, ClientActor*, WCoord const&, WCoord const&, int)
{
  return (undefined4)0;
}

int LandBasedPathFinder::getStandingFlags(ClientActor*, WCoord const&, WCoord const&, bool, bool, bool, bool, bool)
{
  return (int)0;
}

int * LandBasedPathFinder::getStartPointByFence(ClientActor*, WCoord&, WCoord&, WCoord const&, int)
{
  return 0;
}

// ---- getVerticalOffset @ 0x00e189bc ----
undefined4 LandBasedPathFinder::getVerticalOffset(ClientActor* p1, WCoord const& p2, WCoord const& p3, bool p4)
{
  // 反编译体把 this 的 0x90..0x93 四个 bool 槽按 93/92/91/90 顺序转给 getStandingFlags.
  bool const a = *thAt<0x92, uint8_t>(this) != 0;
  bool const b = *thAt<0x93, uint8_t>(this) != 0;
  bool const c = *thAt<0x91, uint8_t>(this) != 0;
  bool const d = *thAt<0x90, uint8_t>(this) != 0;
  return (undefined4)getStandingFlags(p1, p2, p3, a, b, c, d, p4);
}

undefined4 LandBasedPathFinder::isSaftPoint(ClientActor*, WCoord const&, WCoord const&, WCoord const&, int)
{
  return (undefined4)0;
}

// ---- openPoint @ 0x00e18594 ----
uint * LandBasedPathFinder::openPoint(WCoord const& p1, bool p2)
{
  uintptr_t const b = (uintptr_t)(const void*)this;
  uintptr_t const wp = (uintptr_t)(const void*)&p1;
  // 反编译把 WCoord 三槽当成 uint[3] 做密钥散列.
  uint const x = *(uint const*)(wp + 0x0);
  uint const y = *(uint const*)(wp + 0x4);
  uint const z = *(uint const*)(wp + 0x8);
  uint uVar2 = ((z >> 0x1f) << 0xf) | ((x & 0x7fff) << 8) |
               (z << 0x18) | (uint)(unsigned char)y | (x & 0x80000000u);
  uint const buckets = *thAt<0xA4, uint>(this);
  uintptr_t const table = gameSlotOf(*thAt<0xA0, unsigned int>(this));
  uint *slot = (uint*)*(uint*)(table + (uVar2 % buckets) * 4);
  uint *node = slot;
  if (slot == 0) {
    node = (uint*)new unsigned char[0x34];
    node[2] = 0; node[3] = 0; node[4] = 0;
    node[0] = uVar2;
    node[0xc] = 0;
    *(uint*)(table + (uVar2 % buckets) * 4) = (uint)(uintptr_t)node;
  }
  else {
    do {
      if (uVar2 == *node) goto SET_FIELDS;
      node = (uint*)node[0xc];
    } while (node != 0);
    while (uVar2 != *slot) {
      if ((uint*)slot[0xc] == 0) {
        node = (uint*)new unsigned char[0x34];
        node[0] = uVar2; node[2] = 0; node[3] = 0; node[4] = 0; node[0xc] = 0;
        slot[0xc] = (uint)(uintptr_t)node;
        goto SET_FIELDS;
      }
      slot = (uint*)slot[0xc];
    }
    node = slot;
  }
SET_FIELDS:
  *thAt<0xA8, int>(this) = *thAt<0xA8, int>(this) + 1;
  node[1] = uVar2;
  node[2] = x;
  node[3] = y;
  node[4] = z;
  node[5] = ((z >> 0x1f) << 0xf) | ((x & 0x7fff) << 8) |
            (uint)(unsigned char)y | (z << 0x18) | (x & 0x80000000u);
  node[6] = 0xffffffffu;
  node[10] = 0;
  *(unsigned char*)((uintptr_t)node + 0x2c) = 0;
  *(unsigned char*)((uintptr_t)node + 0x2d) = p2 ? 1 : 0;
  return node + 2;
}

static_assert(sizeof(LandBasedPathFinder_layout32) == 172, "sizeof mismatch for LandBasedPathFinder");
static_assert(offsetof(LandBasedPathFinder_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LandBasedPathFinder_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(LandBasedPathFinder_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(LandBasedPathFinder_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(LandBasedPathFinder_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(LandBasedPathFinder_layout32, _pad_0008) == 8, "offset mismatch");


static undefined4 auto_00e19c84(undefined4 param_1, undefined4 param_2, undefined4 *param_3){
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  
  puStack_2c = (undefined4 *)param_3[8];
  if (puStack_2c == (undefined4 *)0x0) {
    iVar6 = 0;
    iVar5 = 0;
    iVar2 = 0x10;
    iVar4 = 1;
  }
  else {
    iVar4 = 1;
    do {
      iVar6 = iVar4;
      puStack_2c = (undefined4 *)puStack_2c[8];
      iVar4 = iVar6 + 1;
    } while (puStack_2c != (undefined4 *)0x0);
    if (iRam00e19d84 < iVar4) {
      puStack_28 = puStack_2c;
      puStack_24 = puStack_2c;
      func_0x018700cc();
      func_0x018414b4(iVar4);
      do {
        if (puStack_2c != (undefined4 *)0x0) {
          func_0x018414b4();
        }
        func_0x01841a40();
      } while( true );
    }
    iVar2 = iVar4 * 0x10;
    iVar5 = iVar2 + -0x10;
  }
  puStack_24 = (undefined4 *)0x0;
  puStack_2c = puStack_24;
  puStack_28 = puStack_24;
  puStack_2c = (undefined4 *)func_0x01843798(iVar2);
  puStack_28 = (undefined4 *)((intptr_t)puStack_2c + iVar2);
  puVar3 = puStack_2c;
  do {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0xffffffff;
      puVar3[2] = 0;
      *(undefined1 *)(puVar3 + 3) = 0;
    }
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + 4;
  } while (iVar4 != 0);
  *(undefined4 *)((intptr_t)puStack_2c + iVar5) = *param_3;
  *(undefined4 *)((intptr_t)puStack_2c + iVar5 + 4) = param_3[1];
  *(undefined4 *)((intptr_t)puStack_2c + iVar5 + 8) = param_3[2];
  *(undefined1 *)((intptr_t)puStack_2c + iVar5 + 0xc) = *(undefined1 *)((intptr_t)param_3 + 0x25);
  iVar4 = (iVar6 + -1) * 0x10;
  for (puVar3 = (undefined4 *)param_3[8]; puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)puVar3[8]) {
    *(undefined4 *)((intptr_t)puStack_2c + iVar4) = *puVar3;
    *(undefined4 *)((intptr_t)puStack_2c + iVar4 + 4) = puVar3[1];
    *(undefined4 *)((intptr_t)puStack_2c + iVar4 + 8) = puVar3[2];
    *(undefined1 *)((intptr_t)puStack_2c + iVar4 + 0xc) = *(undefined1 *)((intptr_t)puVar3 + 0x25);
    iVar4 = iVar4 + -0x10;
  }
  puStack_24 = puStack_28;
  uVar1 = func_0x01843798(0x18);
  func_0x00e1a798(uVar1,&puStack_2c);
  if (puStack_2c != (undefined4 *)0x0) {
    func_0x018414b4();
  }
  return uVar1;
}





static undefined4 auto_00e19e2c(int param_1, undefined4 param_2, int *param_3, int *param_4, undefined4 param_5, undefined4 param_6, int param_7){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *puStack_4c;
  int *piStack_40;
  int *piStack_30;
  int *apiStack_2c [2];
  
  param_3[5] = 0;
  iVar13 = (*param_3 - *param_4) * (*param_3 - *param_4) +
           (param_3[1] - param_4[1]) * (param_3[1] - param_4[1]) +
           (param_3[2] - param_4[2]) * (param_3[2] - param_4[2]);
  param_3[6] = iVar13;
  param_3[7] = iVar13;
  puVar7 = *(undefined4 **)(param_1 + 8);
  puVar14 = *(undefined4 **)(param_1 + 4);
  iVar13 = (intptr_t)puVar7 - (intptr_t)puVar14;
  if (iVar13 >> 2 != 0) {
    iVar13 = 0;
    *(undefined4 **)(param_1 + 8) = puVar14;
    puVar7 = puVar14;
  }
  iVar8 = param_1 + 4;
  piStack_30 = param_3;
  if (*(undefined4 **)(param_1 + 0xc) == puVar7) {
    func_0x00e19d88(iVar8,&piStack_30);
  }
  else {
    if (puVar7 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      *puVar7 = (undefined4)(uintptr_t)(param_3);
      iVar2 = *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar2 + 4;
  }
  piStack_30[4] = 0;
  iVar13 = *(int *)((intptr_t)*(int **)(param_1 + 4) + iVar13);
  **(int **)(param_1 + 4) = iVar13;
  *(undefined4 *)(iVar13 + 0x10) = 0;
  piStack_40 = param_3;
  do {
    puVar7 = *(undefined4 **)(param_1 + 4);
    if (puVar7 == *(undefined4 **)(param_1 + 8)) break;
    piVar17 = (int *)*puVar7;
    *puVar7 = (*(undefined4 **)(param_1 + 8))[-1];
    puVar7 = *(undefined4 **)(param_1 + 4);
    puVar14 = *(undefined4 **)(param_1 + 8);
    uVar5 = (intptr_t)puVar14 - (intptr_t)puVar7 >> 2;
    uVar18 = uVar5 - 1;
    if (uVar5 < uVar18) {
      iVar13 = *(int *)(param_1 + 0xc) - (intptr_t)puVar14 >> 2;
      if (iVar13 == -1) {
        do {
          iVar13 = iVar13 + -1;
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        } while (iVar13 != 0);
        puVar7 = *(undefined4 **)(param_1 + 4);
        puVar14 = (undefined4 *)(*(int *)(param_1 + 8) + -4);
        *(undefined4 **)(param_1 + 8) = puVar14;
      }
      else {
        if (uRam00e1a364 - uVar5 != -1) {
          func_0x0187020c(iRam00e1a368 + 0xe1a35c);
          goto code_r0x00e1a35e;
        }
        if ((uVar18 < uVar5) || (uRam00e1a364 < uVar18)) {
          iVar13 = -4;
code_r0x00e1a2a8:
          puVar3 = (undefined4 *)func_0x01843798(iVar13);
          puVar7 = *(undefined4 **)(param_1 + 4);
          puVar14 = *(undefined4 **)(param_1 + 8);
          iVar2 = iVar13;
          puVar20 = puVar3;
          if (puVar7 != puVar14) goto code_r0x00e1a2ba;
code_r0x00e1a336:
          puVar7 = puVar3;
        }
        else {
          if (uVar18 != 0) {
            iVar13 = uVar18 * 4;
            goto code_r0x00e1a2a8;
          }
          puVar3 = (undefined4 *)0x0;
          iVar13 = 0;
          iVar2 = 0;
          puVar20 = puVar3;
          if (puVar7 == puVar14) goto code_r0x00e1a336;
code_r0x00e1a2ba:
          puVar3 = puVar20;
          puVar12 = puVar7;
          do {
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *puVar12;
            }
            puVar12 = puVar12 + 1;
            puVar3 = puVar3 + 1;
          } while (puVar14 != puVar12);
          puVar3 = puVar20 + ((uintptr_t)((intptr_t)puVar14 - (intptr_t)(puVar7 + 1)) >> 2) + 1;
          iVar13 = iVar2;
          puVar7 = puVar20;
        }
        iVar2 = -1;
        puVar14 = puVar3;
        do {
          iVar2 = iVar2 + -1;
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        } while (iVar2 != 0);
        puVar14 = puVar3 + -1;
        if (*(int *)(param_1 + 4) != 0) {
          func_0x018414b4();
        }
        *(undefined4 **)(param_1 + 4) = puVar7;
        *(undefined4 **)(param_1 + 8) = puVar14;
        *(int *)(param_1 + 0xc) = iVar13 + (intptr_t)puVar7;
      }
    }
    else if (uVar5 != uVar18) {
      puVar14 = puVar7 + uVar18;
      *(undefined4 **)(param_1 + 8) = puVar14;
    }
    if (puVar7 != puVar14) {
      func_0x00e184ac(iVar8,0);
    }
    piVar17[4] = -1;
    iVar13 = *piVar17;
    if (piVar17[3] == param_4[3]) {
      iVar19 = *param_4;
      iVar2 = param_4[1];
      iVar16 = piVar17[1];
      if (iVar13 != iVar19) goto code_r0x00e19f24;
      iVar9 = piVar17[2];
      iVar6 = param_4[2];
      iVar19 = iVar13;
      if (iVar16 == iVar2) {
        if (iVar9 == iVar6) {
          uVar4 = FUN_00e19c84(param_1,param_3,param_4);
          return uVar4;
        }
        iVar2 = iVar16;
      }
      else {
      }
    }
    else {
      iVar19 = *param_4;
      iVar2 = param_4[1];
      iVar16 = piVar17[1];
code_r0x00e19f24:
      iVar9 = piVar17[2];
      iVar6 = param_4[2];
    }
    if ((iVar13 - iVar19) * (iVar13 - iVar19) + (iVar16 - iVar2) * (iVar16 - iVar2) +
        (iVar9 - iVar6) * (iVar9 - iVar6) <
        (*piStack_40 - iVar19) * (*piStack_40 - iVar19) +
        (piStack_40[1] - iVar2) * (piStack_40[1] - iVar2) +
        (piStack_40[2] - iVar6) * (piStack_40[2] - iVar6)) {
      piStack_40 = piVar17;
    }
    *(undefined1 *)(piVar17 + 9) = 1;
    iVar13 = func_0x00e195f4(param_1,param_2,piVar17,param_5,param_4,param_6);
    puStack_4c = (undefined4 *)(param_1 + 0x10);
    if (0 < iVar13) {
      iVar2 = 0;
      do {
        while( true ) {
          piVar15 = (int *)*puStack_4c;
          iVar9 = *piVar15;
          iVar19 = piVar15[2];
          iVar10 = piVar15[1];
          iVar6 = (piVar17[1] - iVar10) * (piVar17[1] - iVar10) +
                  (*piVar17 - iVar9) * (*piVar17 - iVar9) +
                  (piVar17[2] - iVar19) * (piVar17[2] - iVar19) + piVar17[5];
          iVar16 = piVar15[4];
          if (-1 < iVar16) break;
          piVar15[8] = (intptr_t)piVar17;
          piVar15[5] = iVar6;
          iVar19 = (iVar10 - param_4[1]) * (iVar10 - param_4[1]) +
                   (iVar9 - *param_4) * (iVar9 - *param_4) +
                   (iVar19 - param_4[2]) * (iVar19 - param_4[2]);
          piVar15[6] = iVar19;
          piVar15[7] = iVar6 + iVar19;
          iVar19 = *(int *)(param_1 + 4);
          puVar7 = *(undefined4 **)(param_1 + 8);
          apiStack_2c[0] = piVar15;
          if (puVar7 == *(undefined4 **)(param_1 + 0xc)) {
            func_0x00e19d88(iVar8,apiStack_2c);
          }
          else {
            if (puVar7 == (undefined4 *)0x0) {
              iVar16 = 0;
            }
            else {
              *puVar7 = (undefined4)(uintptr_t)(piVar15);
              iVar16 = *(int *)(param_1 + 8);
            }
            *(int *)(param_1 + 8) = iVar16 + 4;
          }
          iVar19 = (intptr_t)puVar7 - iVar19;
          iVar16 = iVar19 >> 2;
          apiStack_2c[0][4] = iVar16;
          iVar6 = *(int *)(param_1 + 4);
          iVar19 = *(int *)(iVar6 + iVar19);
          iVar9 = *(int *)(iVar19 + 0x1c);
          if (0 < iVar16) {
            iVar11 = iVar16 + -1 >> 1;
            iVar10 = *(int *)(iVar11 * 4 + iVar6);
            if (iVar9 < *(int *)(iVar10 + 0x1c)) {
              iVar1 = iVar16;
              iVar16 = iVar11;
              while( true ) {
                *(int *)(iVar1 * 4 + iVar6) = iVar10;
                *(int *)(iVar10 + 0x10) = iVar1;
                if (iVar16 == 0) break;
                iVar6 = *(int *)(param_1 + 4);
                iVar11 = iVar16 + -1 >> 1;
                iVar10 = *(int *)(iVar11 * 4 + iVar6);
                if (*(int *)(iVar10 + 0x1c) <= iVar9) goto code_r0x00e1a116;
                iVar1 = iVar16;
                iVar16 = iVar11;
              }
              iVar6 = *(int *)(param_1 + 4);
            }
          }
code_r0x00e1a116:
          *(int *)(iVar16 * 4 + iVar6) = iVar19;
          iVar2 = iVar2 + 1;
          *(int *)(iVar19 + 0x10) = iVar16;
          puStack_4c = puStack_4c + 1;
          if (iVar2 == iVar13) goto code_r0x00e1a130;
        }
        if (iVar6 < piVar15[5]) {
          piVar15[5] = iVar6;
          piVar15[8] = (intptr_t)piVar17;
          iVar19 = (iVar19 - param_4[2]) * (iVar19 - param_4[2]) +
                   (iVar10 - param_4[1]) * (iVar10 - param_4[1]) +
                   (iVar9 - *param_4) * (iVar9 - *param_4);
          iVar6 = iVar6 + iVar19;
          piVar15[6] = iVar19;
          iVar19 = piVar15[7];
          piVar15[7] = iVar6;
          if (iVar6 < iVar19) {
            piVar15 = *(int **)(param_1 + 4);
            iVar19 = iVar16 * 4;
            iVar6 = piVar15[iVar16];
            iVar9 = *(int *)(iVar6 + 0x1c);
            if (iVar16 == 0) {
              iVar16 = 0;
            }
            else {
              iVar10 = iVar16 + -1 >> 1;
              iVar11 = piVar15[iVar10];
              if (iVar9 < *(int *)(iVar11 + 0x1c)) {
                iVar1 = iVar16;
                while( true ) {
                  iVar16 = iVar10;
                  *(int *)((intptr_t)piVar15 + iVar19) = iVar11;
                  *(int *)(iVar11 + 0x10) = iVar1;
                  if (iVar16 == 0) break;
                  piVar15 = *(int **)(param_1 + 4);
                  iVar10 = iVar16 + -1 >> 1;
                  iVar11 = piVar15[iVar10];
                  if (*(int *)(iVar11 + 0x1c) <= iVar9) {
                    piVar15 = piVar15 + iVar16;
                    goto code_r0x00e1a218;
                  }
                  iVar19 = iVar16 << 2;
                  iVar1 = iVar16;
                }
                piVar15 = *(int **)(param_1 + 4);
              }
              else {
                piVar15 = piVar15 + iVar16;
              }
            }
code_r0x00e1a218:
            *piVar15 = iVar6;
            *(int *)(iVar6 + 0x10) = iVar16;
          }
          else {
            func_0x00e184ac(iVar8);
          }
        }
        iVar2 = iVar2 + 1;
        puStack_4c = puStack_4c + 1;
      } while (iVar2 != iVar13);
    }
code_r0x00e1a130:
  } while (*(uint *)(param_1 + 0xa8) < 0x101);
  if (piStack_40 == param_3) {
code_r0x00e1a35e:
    uVar4 = 0;
  }
  else {
    if (param_7 == 0) {
      if (piStack_40 != param_4) {
        return 0;
      }
    }
    else if ((0 < param_7) &&
            (param_7 * param_7 <
             (*piStack_40 - *param_4) * (*piStack_40 - *param_4) +
             (piStack_40[1] - param_4[1]) * (piStack_40[1] - param_4[1]) +
             (piStack_40[2] - param_4[2]) * (piStack_40[2] - param_4[2]))) goto code_r0x00e1a35e;
    uVar4 = FUN_00e19c84(param_1,param_3,piStack_40);
  }
  return uVar4;
}



