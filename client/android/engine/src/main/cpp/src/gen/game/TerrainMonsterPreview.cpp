/* class: TerrainMonsterPreview */
#include "gen/game/TerrainMonsterPreview.h"
#include <new>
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
static void auto_009f3e10(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x009f3de4(...);
extern "C" int func_0x00abc0c8(...);
extern "C" int func_0x00ad6298(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam009f3f18 = 0;
static uintptr_t iRam009f3f1c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f3bac(int param_1 = 0);
extern "C" int func_0x00642724(...);
extern "C" int func_0x009f3aac(...);
extern "C" int func_0x009f3ae8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam009f3ce0 = 0;
static uintptr_t iRam009f3ce4 = 0;
static uintptr_t uRam009f3ce8 = 0;

TerrainMonsterPreview::TerrainMonsterPreview()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0x470) = 0;
}

TerrainMonsterPreview::~TerrainMonsterPreview()
{
}

// ---- CreateClone @ 009f3a50
int * TerrainMonsterPreview::CreateClone()
{
  /* 原库: operator new(0x478) 后在原地跑默认构造, 再把自身成员拷进新对象.
   * 0x478 是原库该类的实际对象体, 与生成头已恢复的字段区 (到 +0x28) 不冲突, 按原值书写. */
  void *const mem = ::operator new(0x478);
  TerrainMonsterPreview *const clone = new (mem) TerrainMonsterPreview();

  this->CopyMembers(clone);
  return reinterpret_cast<int *>(clone);
}

// ---- GetTypeName @ 0x009f39bc ----
int TerrainMonsterPreview::GetTypeName()
{
  // 原库返回 .rodata@0x19a39b4 处的常量字符串.
  return (int)(intptr_t)"TerrainMonsterPreview";
}

// ---- UpdateSelf @ 009f3f8c
void TerrainMonsterPreview::UpdateSelf(float arg1)
{
  // 原库尾调 LayoutFrame::UpdateSelf, 反编译体省略了透传实参.
  LayoutFrame::UpdateSelf(arg1);
  return;
}

// ---- Draw @ 009f3cec ----
void TerrainMonsterPreview::Draw()
{
  if (((int32_t)(*thAt<0x34, uint32_t>(this)) > 0) && ((int32_t)(*thAt<0x38, uint32_t>(this)) > 0)) {
    NormalDraw();
  }
  return;
}

// ---- onShowOrHide @ 009f3f94 ----
void TerrainMonsterPreview::onShowOrHide()
{
  LayoutFrame::onShowOrHide();
  IsShown();
  return;
}

// ---- CopyMembers @ 009f3a44 ----
  void TerrainMonsterPreview::CopyMembers(TerrainMonsterPreview* src)
{
  if (src != 0) {
    LayoutFrame::CopyMembers(src);
  }
  return;
}

void TerrainMonsterPreview::NormalDraw()
{
  auto_009f3bac((int)((uintptr_t)this));
}

int TerrainMonsterPreview::Random(int, int)
{
  return (int)0;
}

undefined4 TerrainMonsterPreview::createBiomeMobIcon(int)
{
  return (undefined4)0;
}

void TerrainMonsterPreview::generateRandomPos(float& arg1, float& arg2)
{
  /* 两次独立取随机: 纵向围绕 -100 的回退区, 横向围绕 -120 的回退区. */
  uint32_t const xLow = f0030_u32;
  int const xHigh = static_cast<int>(f0038_u32);
  arg1 = static_cast<float>(Random(static_cast<int>(f002c_u32), static_cast<int>(f0034_u32) - 100));
  arg2 = static_cast<float>(Random(static_cast<int>(xLow), xHigh - 0x78));
  return;
}

int TerrainMonsterPreview::getNeedAddNumForShowOneMonster(int, int, int, int)
{
  return (int)0;
}

void TerrainMonsterPreview::setBiomeMonster(int arg0, int arg1)
{
  auto_009f3e10((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

static_assert(sizeof(TerrainMonsterPreview_layout32) == 1140, "sizeof mismatch for TerrainMonsterPreview");
static_assert(offsetof(TerrainMonsterPreview_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TerrainMonsterPreview_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(TerrainMonsterPreview_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(TerrainMonsterPreview_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(TerrainMonsterPreview_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(TerrainMonsterPreview_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(TerrainMonsterPreview_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(TerrainMonsterPreview_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(TerrainMonsterPreview_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(TerrainMonsterPreview_layout32, f0470_u32) == 1136, "offset mismatch");


static void auto_009f3bac(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  if ((*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x38)) ||
     (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x34))) {
    return;
  }
  piVar3 = (int *)(param_1 + 0xb4);
  piVar5 = (int *)(param_1 + 0xb0);
  iVar7 = 0;
  do {
    while (*piVar3 != 0) {
      if ((piVar5[2] != *(int *)(param_1 + iRam009f3ce0)) || (piVar5[2] == -1))
      goto code_r0x009f3bea;
      if (*piVar5 == 0) {
        iVar8 = func_0x009f3ae8(param_1,iVar7);
        *piVar5 = iVar8;
        if (iVar8 == 0) goto code_r0x009f3bea;
      }
      func_0x00642724(iVar7);
      if (*piVar3 < 1) goto code_r0x009f3bea;
      iVar8 = 0;
      puVar9 = *(undefined4 **)(iRam009f3ce4 + 0x9f3c34);
      do {
        func_0x009f3aac(param_1,&uStack_30,auStack_2c);
        iVar8 = iVar8 + 1;
        (**(code **)(*(int *)*puVar9 + 0x70))((int *)*puVar9,*piVar5,2,0,0,0,0);
        piVar6 = (int *)*puVar9;
        iVar4 = *piVar6;
        func_0x01884efc(uStack_30,uRam009f3ce8);
        uVar1 = func_0x0188556c();
        func_0x01884efc(auStack_2c[0],uRam009f3ce8);
        uVar2 = func_0x0188556c();
        (**(code **)(iVar4 + 0x7c))(piVar6,uVar1,uVar2,0x30,0x30,0xffffffff,0,0,0);
        (**(code **)(*(int *)*puVar9 + 0x74))();
      } while (iVar8 < *piVar3);
      piVar3 = piVar3 + 3;
      piVar5 = piVar5 + 3;
      iVar7 = iVar7 + 1;
      if (iVar7 == 0x50) {
        return;
      }
    }
    *piVar5 = 0;
code_r0x009f3bea:
    iVar7 = iVar7 + 1;
    piVar3 = piVar3 + 3;
    piVar5 = piVar5 + 3;
    if (iVar7 == 0x50) {
      return;
    }
  } while( true );
}





static void auto_009f3e10(int param_1, undefined4 param_2, int param_3){
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  int *piVar10;
  ushort *puVar11;
  undefined4 *puVar12;
  
  func_0x009f3de4(param_1 + 0xa0);
  *(int *)(param_1 + iRam009f3f18) = param_3;
  puVar5 = *(undefined4 **)(iRam009f3f1c + 0x9f3e3e);
  iVar2 = func_0x00abc0c8(*puVar5,param_2);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0xac) = iVar2;
    puVar8 = (ushort *)(iVar2 + 0x318);
    puVar7 = (ushort *)(iVar2 + 0x1d8);
    iVar2 = 0;
    puVar9 = puVar7;
    puVar11 = puVar8;
    do {
      uVar4 = *(undefined4 *)puVar9;
      puVar9 = puVar9 + 2;
      func_0x00ad6298(*puVar5,uVar4,0);
      uVar1 = *puVar11;
      puVar11 = puVar11 + 1;
      iVar2 = iVar2 + (uintptr_t)uVar1;
    } while (puVar9 != puVar8);
    puVar12 = (undefined4 *)(param_1 + 0xb0);
    func_0x0064240c(puVar12,0,0x3c0);
    puVar6 = (undefined4 *)(param_1 + 0xb4);
    piVar10 = (int *)(param_1 + 0xb8);
    puVar9 = puVar8;
    do {
      iVar3 = func_0x00ad6298(*puVar5,*(undefined4 *)puVar7,0);
      if (iVar3 == 0) {
        *puVar6 = 0;
        *puVar12 = 0;
        *piVar10 = -1;
      }
      else if ((iVar2 == 0) || (param_3 != *(int *)(iVar3 + 100))) {
        *puVar6 = 0;
        *puVar12 = 0;
        *piVar10 = *(int *)(iVar3 + 100);
      }
      else {
        uVar4 = func_0x0188434c((uintptr_t)*puVar9 * 100,iVar2);
        *puVar6 = uVar4;
        *puVar12 = 0;
        *piVar10 = param_3;
      }
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 1;
      puVar6 = puVar6 + 3;
      puVar12 = puVar12 + 3;
      piVar10 = piVar10 + 3;
    } while (puVar7 != puVar8);
  }
  return;
}



