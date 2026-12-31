/* class: StatisticTempleScene */
#include "gen/game/StatisticTempleScene.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"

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
static void auto_00a36ac0(int *param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x018414b4(...);
static uintptr_t iRam00a36c08 = 0;
static uintptr_t uRam00a36c0c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a36c10(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x01843798(...);

StatisticTempleScene::StatisticTempleScene()
{
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

/* 原库 0x00a36a80: 虚槽 +0x38 (isPosInSignedTrunks) 非零时转交 StatisticSpecialScene::onPlayerPosChange,
   否则按虚槽 +0x18 (isPlayerIn) 判定, 在场景内再调虚槽 +0x14 (change2Exit). */
void StatisticTempleScene::onPlayerPosChange(int a1, WCoord const& a2, World* a3)
{
  if (isPosInSignedTrunks(a2) != 0) {
    StatisticSpecialScene::onPlayerPosChange(a1, a2, a3);
    return;
  }
  if (isPlayerIn(a1) == 0) {
    return;
  }
  change2Exit(a1);
}

// ---- clear @ 00a37548
void StatisticTempleScene::clear()
{
  // 原库先转交 StatisticSpecialScene::clear, 再把 +0x24 的字槽抄到 +0x28.
  StatisticSpecialScene::clear();
  *thAt<0x28, undefined4>(this) = *thAt<0x24, undefined4>(this);
  return;
}

bool StatisticTempleScene::isPlayerInNowWhenBeforeOut(WCoord const& a1, World* a2)
{
  // 原库: ldr r3,[r0]; movs r2,#3; ldr r3,[r3,#0x34]; blx r3; mvns r0,r0; lsrs r0,r0,#0x1f.
  // 槽序 13 = findIndexByPosInAABBs(WCoord const&, int) const; a2 在原库体里不参与运算.
  (void)a2;
  return this->findIndexByPosInAABBs(a1, 3) == 0;
}

bool StatisticTempleScene::isPlayerInNowWhenBeforeIn(WCoord const&, World*)
{
  return (bool)0;
}

void StatisticTempleScene::statisticEnter() const
{
  StatisticSpecialScene::statisticEnter();
}

void StatisticTempleScene::statisticExit() const
{
  StatisticSpecialScene::statisticExit();
}

void StatisticTempleScene::onAddAABB(WCoord const& arg0, WCoord const& arg1)
{
  auto_00a36ac0((int *)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1));
}

// ---- isPosInAABB @ 00a36888
bool StatisticTempleScene::isPosInAABB(WCoord const& a1, CollideAABB const& a2, int a3) const
{
  /* CollideAABB 在 types.h 是不透明 0x40 字节类: 原库按 6 个 int32 读 [min.x,min.y,min.z,size.x,size.y,size.z],
   * 有效区间是 (min + margin, min + size - 2 * margin). */
  int32_t const *const box = reinterpret_cast<int32_t const *>(&a2);

  return (box[0] + a3 < a1.x) && (a1.x < box[0] + box[3] - a3 * 2) &&
         (box[1] < a1.y) && (a1.y < box[1] + box[4]) &&
         (box[2] + a3 < a1.z) && (a1.z < box[2] + box[5] - a3 * 2);
}

// ---- findIndexByPosInAABBs @ 00a368d8
uint StatisticTempleScene::findIndexByPosInAABBs(WCoord const& arg1, int arg2) const
{
  /* 原库: +0x24/+0x28 是 24 字节元素 (CollideAABB) 区间; 元素个数按原库位型
     ((end - begin) >> 3) * 0xAAAAAAAB 求 (差值恒为 24 的倍数, 该乘法的低 32 位恰等于元素数).
     逐元素走自身虚槽 +0x30 (isPosInAABB) 判定, 命中返回下标, 否则 0xffffffff. */
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const vt = *reinterpret_cast<uintptr_t *>(self);
  uint32_t idx = 0;
  uintptr_t begin = (uintptr_t)*thAt<0x24, uint32_t>(this);
  uint32_t span = (uint32_t)((uintptr_t)*thAt<0x28, uint32_t>(this) - begin);
  if (((span >> 3) * 0xAAAAAAABu) != 0) {
    for (;;) {
      uintptr_t const elem = begin + 0x18 * (uintptr_t)idx;
      int32_t const hit = (*(int32_t (**)(uintptr_t, uintptr_t, uintptr_t, int32_t))(vt + 0x30))(
          self, reinterpret_cast<uintptr_t>(&arg1), elem, arg2);
      if (hit != 0)
        return idx;
      begin = (uintptr_t)*thAt<0x24, uint32_t>(this);
      ++idx;
      span = (uint32_t)((uintptr_t)*thAt<0x28, uint32_t>(this) - begin);
      if (!(idx < (uint32_t)((span >> 3) * 0xAAAAAAABu)))
        break;
    }
  }
  return 0xffffffff;
}

// ---- isPosInSignedTrunks @ 00a369a4 ----
// 原库: WCoord.x / z 各按 16 分块 (保留两次符号修正移位), 以 0x30 所指树实现的
// +4 处为哨兵、+8 处为根做红黑树查找; 命中节点后按 key 三分支返回 0 / 1 / 比较位.
int StatisticTempleScene::isPosInSignedTrunks(WCoord const& arg1) const
{
  int32_t ix = arg1.x;
  int32_t iz = arg1.z;
  int32_t qx = (int32_t)(((uint32_t)(ix >> 0x1f) >> 0x1c) + ix) >> 4;
  qx = qx + ((ix + qx * -0x10) >> 0x1f);
  int32_t qz0 = (int32_t)(((uint32_t)(iz >> 0x1f) >> 0x1c) + iz) >> 4;
  uint32_t qz = (uint32_t)(qz0 + ((iz + qz0 * -0x10) >> 0x1f));
  uintptr_t tree = (uintptr_t)*thAt<0x30, uint32_t>(this);
  uint32_t node = *(uint32_t *)(tree + 8);
  uintptr_t sentinel = tree + 4;
  if (node != 0) {
    uintptr_t prev = sentinel;
    uintptr_t hit;
    for (;;) {
      for (;;) {
        hit = (uintptr_t)node;
        if ((qx <= *(int32_t *)(hit + 0x10)) &&
            ((qx < *(int32_t *)(hit + 0x10)) || ((int32_t)qz <= *(int32_t *)(hit + 0x14)))) {
          break;
        }
        uint32_t *right = reinterpret_cast<uint32_t *>(hit + 0xc);
        node = *right;
        hit = prev;
        if (*right == 0) {
          goto walk_done;
        }
      }
      node = *(uint32_t *)(hit + 8);
      prev = hit;
      if (*(uint32_t *)(hit + 8) == 0) {
        break;
      }
    }
  walk_done:
    if (hit != sentinel) {
      int32_t hitKey = *(int32_t *)(hit + 0x10);
      if (qx < hitKey) {
        return 0;
      }
      if (hitKey < qx) {
        return 1;
      }
      int32_t lhs = (int32_t)(qz >> 0x1f);
      int32_t rhs = (int32_t)(*(uint32_t *)(hit + 0x14) >> 0x1f);
      return (int32_t)((lhs - rhs) + (int32_t)(*(uint32_t *)(hit + 0x14) <= qz));
    }
  }
  return 0;
}

void StatisticTempleScene::signTrunk(CollideAABB const& arg0)
{
  auto_00a36c10((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

static_assert(sizeof(StatisticTempleScene_layout32) == 60, "sizeof mismatch for StatisticTempleScene");
static_assert(offsetof(StatisticTempleScene_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(StatisticTempleScene_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(StatisticTempleScene_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(StatisticTempleScene_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(StatisticTempleScene_layout32, f0030_u32) == 48, "offset mismatch");


static void auto_00a36c10(int param_1, int *param_2){
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  
  iVar3 = *param_2;
  iVar11 = param_2[2];
  iVar13 = (intptr_t)(((uintptr_t)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
  iVar13 = iVar13 + (iVar3 + iVar13 * -0x10 >> 0x1f);
  iVar7 = (intptr_t)(((uintptr_t)(iVar11 >> 0x1f) >> 0x1c) + iVar11) >> 4;
  iVar4 = iVar3 + param_2[3] + -1;
  iVar3 = (intptr_t)(((uintptr_t)(iVar4 >> 0x1f) >> 0x1c) + iVar4) >> 4;
  iVar8 = iVar11 + param_2[5] + -1;
  iVar5 = (intptr_t)(((uintptr_t)(iVar8 >> 0x1f) >> 0x1c) + iVar8) >> 4;
  iVar5 = iVar5 + (iVar8 + iVar5 * -0x10 >> 0x1f);
  do {
    iVar8 = iVar7 + (iVar11 + iVar7 * -0x10 >> 0x1f);
    if (iVar3 + (iVar4 + iVar3 * -0x10 >> 0x1f) < iVar13) {
      return;
    }
    for (; iVar8 <= iVar5; iVar8 = iVar8 + 1) {
code_r0x00a36c88:
      iVar14 = *(int *)(param_1 + 0x30);
      iVar9 = iVar14 + 4;
      iVar12 = *(int *)(iVar14 + 8);
      if (*(int *)(iVar14 + 8) == 0) {
        iVar12 = iVar9;
code_r0x00a36d16:
        if (iVar12 != *(int *)(iVar14 + 0xc)) {
          iVar2 = func_0x0185ebb0(iVar12);
          iVar6 = *(int *)(iVar2 + 0x10);
          iVar2 = *(int *)(iVar2 + 0x14);
          goto joined_r0x00a36cc0;
        }
code_r0x00a36cc6:
        if (iVar9 == iVar12) {
code_r0x00a36d3a:
          uVar15 = 1;
code_r0x00a36d3e:
          iVar6 = func_0x01843798(0x18);
        }
        else {
          if (iVar13 < *(int *)(iVar12 + 0x10)) goto code_r0x00a36d3a;
          if ((*(int *)(iVar12 + 0x10) < iVar13) || (*(int *)(iVar12 + 0x14) <= iVar8)) {
            uVar15 = 0;
            goto code_r0x00a36d3e;
          }
          iVar6 = func_0x01843798(0x18);
          uVar15 = 1;
        }
        *(int *)(iVar6 + 0x10) = iVar13;
        *(int *)(iVar6 + 0x14) = iVar8;
        func_0x0185ec2c(uVar15,iVar6,iVar12,iVar9);
        *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + 1;
code_r0x00a36cf8:
        iVar8 = iVar8 + 1;
        if (iVar5 < iVar8) break;
        goto code_r0x00a36c88;
      }
      while( true ) {
        iVar6 = *(int *)(iVar12 + 0x10);
        iVar2 = *(int *)(iVar12 + 0x14);
        if ((iVar13 < iVar6) || ((iVar13 <= iVar6 && (iVar8 < iVar2)))) {
          iVar10 = *(int *)(iVar12 + 8);
          bVar1 = true;
        }
        else {
          iVar10 = *(int *)(iVar12 + 0xc);
          bVar1 = false;
        }
        if (iVar10 == 0) break;
        iVar12 = iVar10;
      }
      if (bVar1) goto code_r0x00a36d16;
joined_r0x00a36cc0:
      if (iVar6 < iVar13) {
code_r0x00a36cc2:
        if (iVar12 != 0) goto code_r0x00a36cc6;
        goto code_r0x00a36cf8;
      }
      if (iVar13 < iVar6) goto code_r0x00a36cf8;
      if (iVar2 < iVar8) goto code_r0x00a36cc2;
    }
    iVar13 = iVar13 + 1;
  } while( true );
}





static void auto_00a36ac0(int *param_1, undefined4 *param_2, undefined4 *param_3){
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_40 = *param_2;
  uStack_3c = param_2[1];
  uStack_38 = param_2[2];
  uStack_34 = *param_3;
  puStack_30 = (undefined4 *)param_3[1];
  uStack_2c = param_3[2];
  puVar6 = (undefined4 *)param_1[10];
  if (puVar6 != (undefined4 *)param_1[0xb]) {
    iVar7 = 0;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = uStack_40;
      puVar6[1] = uStack_3c;
      puVar6[2] = uStack_38;
      puVar6[3] = uStack_34;
      puVar6[4] = (undefined4)(uintptr_t)(puStack_30);
      puVar6[5] = uStack_2c;
      iVar7 = param_1[10];
    }
    param_1[10] = iVar7 + 0x18;
    goto code_r0x00a36b08;
  }
  puVar4 = (undefined4 *)param_1[9];
  iVar2 = (intptr_t)puVar6 - (intptr_t)puVar4;
  iVar7 = iVar2 >> 3;
  if (iVar7 * -0x55555555 == 0) {
    iStack_44 = 0x18;
code_r0x00a36b4a:
    puVar1 = (undefined4 *)func_0x01843798(iStack_44);
    puVar4 = (undefined4 *)param_1[9];
    puVar6 = (undefined4 *)param_1[10];
    puVar8 = puVar1 + 6;
    iVar2 = (intptr_t)puVar6 - (intptr_t)puVar4;
  }
  else {
    uVar9 = iVar7 * 0x55555556;
    if (uVar9 < (uintptr_t)(iVar7 * -0x55555555)) {
      iStack_44 = -0x10;
      goto code_r0x00a36b4a;
    }
    iStack_44 = -0x10;
    if (uRam00a36c0c < uVar9) goto code_r0x00a36b4a;
    puVar8 = (undefined4 *)&IRQ;
    iStack_44 = iVar7 * 0x10;
    puVar1 = (undefined4 *)0x0;
    if (uVar9 != 0) goto code_r0x00a36b4a;
  }
  puVar3 = (undefined4 *)(iVar2 + (intptr_t)puVar1);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
    puVar11 = puVar4;
  }
  else {
    *puVar3 = uStack_40;
    puVar3[1] = uStack_3c;
    puVar3[2] = uStack_38;
    puVar4 = &uStack_28;
    puVar3[3] = uStack_34;
    puVar3[4] = (undefined4)(uintptr_t)(puStack_30);
    puVar3[5] = uStack_2c;
    puVar6 = (undefined4 *)param_1[10];
    puVar3 = puStack_30;
    puVar11 = (undefined4 *)param_1[9];
  }
  if (puVar11 != puVar6) {
    puVar3 = puVar11;
    puVar4 = puVar1;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        uVar5 = puVar3[1];
        uVar10 = puVar3[2];
        *puVar4 = *puVar3;
        puVar4[1] = uVar5;
        puVar4[2] = uVar10;
        uVar5 = puVar3[4];
        uVar10 = puVar3[5];
        puVar4[3] = puVar3[3];
        puVar4[4] = uVar5;
        puVar4[5] = uVar10;
      }
      puVar3 = puVar3 + 6;
      puVar4 = puVar4 + 6;
    } while (puVar6 != puVar3);
    puVar4 = (undefined4 *)((uintptr_t)((intptr_t)puVar6 - (intptr_t)(puVar11 + 6)) >> 3);
    puVar6 = (undefined4 *)param_1[9];
    puVar8 = puVar1 + ((iRam00a36c08 * (intptr_t)puVar4 & 0x1fffffffU) + 1) * 6 + 6;
  }
  if (puVar6 != (undefined4 *)0x0) {
    func_0x018414b4(puVar6,puVar3,puVar4);
  }
  param_1[9] = (intptr_t)puVar1;
  param_1[10] = (intptr_t)puVar8;
  param_1[0xb] = (intptr_t)puVar1 + iStack_44;
code_r0x00a36b08:
  (**(code **)(*param_1 + 0x3c))(param_1,&uStack_40);
  return;
}



