/* class: TerrainPrewView */
#include "gen/game/TerrainPrewView.h"
#include "gen/game/ChunkViewer.h"
#include "game/World.h"
#include <new>
#include "gen/th_abi.h"
#include "game/gp8_rt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f4428(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined1 param_7 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x0064258c(...);
extern "C" int func_0x00844414(...);
extern "C" int func_0x009bb0f8(...);
extern "C" int func_0x009bdbd8(...);
extern "C" int func_0x009ee7e0(...);
extern "C" int func_0x009f3fb0(...);
extern "C" int func_0x009f42e4(...);
extern "C" int func_0x009f42f8(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x009ff200(...);
extern "C" int func_0x00a1a8e8(...);
extern "C" int func_0x00a337b0(...);
extern "C" int func_0x00a34214(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam009f4670 = 0;
static uintptr_t iRam009f4674 = 0;
static uintptr_t iRam009f467c = 0;
static uintptr_t iRam009f4680 = 0;
static uintptr_t iRam009f4684 = 0;
static uintptr_t iRam009f4688 = 0;
static uintptr_t iRam009f468c = 0;
static uintptr_t iRam009f4690 = 0;
static uintptr_t iRam009f4694 = 0;
static uintptr_t iRam009f4698 = 0;
static uintptr_t iRam009f469c = 0;
static uintptr_t iRam009f46a0 = 0;
static uintptr_t uRam009f4668 = 0;
static uintptr_t uRam009f466c = 0;
static uintptr_t uRam009f4678 = 0;
static intptr_t register0x00000054 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f4790(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x009df424(...);
static uintptr_t iRam009f4900 = 0;
static uintptr_t iRam009f4904 = 0;
static uintptr_t iRam009f4908 = 0;
static uintptr_t iRam009f490c = 0;
static uintptr_t iRam009f4910 = 0;
static uintptr_t iRam009f491c = 0;
static uintptr_t uRam009f4914 = 0;
static uintptr_t uRam009f4918 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f4c78(int param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, int *param_4 = 0, int *param_5 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00ebba04(...);
extern "C" int func_0x00f37424(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam009f4f54 = 0;
static uintptr_t iRam009f4f58 = 0;
static uintptr_t iRam009f4f5c = 0;
static uintptr_t iRam009f4f64 = 0;
static uintptr_t uRam009f4f60 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f4920(int param_1 = 0);
extern "C" int func_0x006426b8(...);
extern "C" int func_0x006426c4(...);
extern "C" int func_0x009de738(...);
extern "C" int func_0x00ebaffc(...);
extern "C" int func_0x00ebb004(...);
extern "C" int func_0x00ebb5a0(...);
extern "C" int func_0x00ece818(...);
extern "C" int func_0x00ef9500(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00de57b0(...);
static uintptr_t iRam009f4c54 = 0;
static uintptr_t uRam009f4c44 = 0;
static uintptr_t uRam009f4c48 = 0;
static uintptr_t uRam009f4c4c = 0;
static uintptr_t uRam009f4c50 = 0;
static uintptr_t uRam009f4c58 = 0;
static uintptr_t uRam009f4c5c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f46a8(int param_1 = 0);
extern "C" int func_0x0099f0a0(...);
extern "C" int func_0x00ee6ac0(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x018414b4(...);
extern "C" int FUN_0099f0b4(...);
static uintptr_t iRam009f4728 = 0;
static uintptr_t iRam009f472c = 0;
static uintptr_t iRam009f4730 = 0;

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

TerrainPrewView::TerrainPrewView()
{
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xd4) = 0;
}

// ---- ~TerrainPrewView @ 0x009f4734 ----
TerrainPrewView::~TerrainPrewView()
{
  /* +0xa0 持有的拍摄对象非空时先走其虚槽 +0x4 释放并清槽;
     +0xac 标志非空时拆掉临时世界; 最后转交 CustomView 析构. */
  uintptr_t holder = gameSlotOf(*thAt<0xa0, unsigned int>(this));
  if (holder != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)holder + thVSlot<0x4>()))(holder);
    *thAt<0xa0, unsigned int>(this) = 0;
  }
  if (*thAt<0xac, uint32_t>(this) != 0) {
    clearTempWorld();
  }
  CustomView::~CustomView();
}

// ---- CreateClone @ 009f42bc
int * TerrainPrewView::CreateClone()
{
  /* 原库: operator new(0xe8) 后在原地跑默认构造, 再把自身成员拷进新对象. */
  void *const mem = ::operator new(0xe8);
  TerrainPrewView *const clone = new (mem) TerrainPrewView();

  this->CopyMembers(clone);
  return reinterpret_cast<int *>(clone);
}

// ---- GetTypeName @ 0x009f3fa4 ----
int TerrainPrewView::GetTypeName()
{
  // 原库返回 .rodata@0x19a39a4 处的常量字符串.
  return (int)(intptr_t)"TerrainPrewView";
}

void TerrainPrewView::UpdateSelf(float arg0)
{
  LayoutFrame::UpdateSelf(arg0);
}

// ---- Draw @ 009f4c60 ----
void TerrainPrewView::Draw()
{
  // 宽 (+0x34) 与高 (+0x38) 都为正才绘制.
  if ((0 < *thAt<0x34, int>(this)) && (0 < *thAt<0x38, int>(this))) {
    NormalDraw();
  }
  return;
}

// ---- onShowOrHide @ 009f5028 ----
void TerrainPrewView::onShowOrHide()
{
  LayoutFrame::onShowOrHide();
  if (IsShown() == 0) {
    clearTempWorld();
  }
  return;
}

// ---- CopyMembers @ 009f42b0 ----
  void TerrainPrewView::CopyMembers(TerrainPrewView* src)
{
  if (src != 0) {
    LayoutFrame::CopyMembers(src);
  }
  return;
}

void TerrainPrewView::NormalDraw()
{
  auto_009f4920((int)((uintptr_t)this));
}

void TerrainPrewView::clearTempWorld()
{
  auto_009f46a8((int)((uintptr_t)this));
}

void TerrainPrewView::createRandomSeed(char* buf, int)
{
  /* 原库 memcpy(buf, "aaaaaa", 7), 第二个整型实参未使用. */
  __builtin_memcpy(buf, "aaaaaa", 7);
}

void TerrainPrewView::projectPointToScreen(int& arg0, int& arg1, WCoord const& arg2, World* arg3)
{
  auto_009f4c78((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)arg3));
}

// ---- refreshWorld @ 009f4c74
void TerrainPrewView::refreshWorld()
{
  return;
  return;
}

void TerrainPrewView::setCenter(int arg0, int arg1, int arg2)
{
  auto_009f4790((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

// ---- setExternalWorld @ 009f4784
void TerrainPrewView::setExternalWorld(WorldManager* arg1, World* arg2)
{
  f00b0_ptr = (uint32_t)(uintptr_t)arg1;
  f00ac_u32 = (uint32_t)(uintptr_t)arg2;
  return;
}

void TerrainPrewView::setTempWorld(int arg0, int arg1, int arg2)
{
  auto_009f4428((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

static_assert(sizeof(TerrainPrewView_layout32) == 228, "sizeof mismatch for TerrainPrewView");
static_assert(offsetof(TerrainPrewView_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00b0_ptr) == 176, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00d0_f32) == 208, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00d8_f32) == 216, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00dc_f32) == 220, "offset mismatch");
static_assert(offsetof(TerrainPrewView_layout32, f00e0_f32) == 224, "offset mismatch");


static void auto_009f46a8(int param_1){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)(param_1 + 0xb4);
  if (iVar3 != 0) {
    if (*(int *)(param_1 + 0xac) != 0) {
      FUN_0099f0b4(iVar3);
      iVar3 = *(int *)(param_1 + 0xb4);
      if (iVar3 == 0) goto code_r0x009f46da;
    }
    func_0x0099f0a0(iVar3);
    func_0x018414b4(iVar3);
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
code_r0x009f46da:
  piVar1 = *(int **)(param_1 + 0xb0);
  piVar4 = *(int **)(iRam009f4728 + 0x9f46e4);
  if (piVar1 == (int *)*piVar4) {
    *piVar4 = 0;
  }
  if (piVar1 == (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0xa8);
  }
  else {
    (**(code **)(*piVar1 + 4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
    iVar3 = *(int *)(param_1 + 0xa8);
  }
  if (iVar3 != 0) {
    *piVar4 = iVar3;
    uVar2 = func_0x00ee6be8();
    func_0x00ee6ac0(uVar2,iRam009f472c + 0x9f4712,iRam009f4730 + 0x9f4714,*piVar4);
  }
  return;
}





static void auto_009f4920(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0xac) != 0) {
    iVar6 = *(int *)(param_1 + 0x2c);
    iVar7 = *(int *)(param_1 + 0x30);
    iVar5 = *(int *)(param_1 + 0x34) - iVar6;
    iVar8 = *(int *)(param_1 + 0x38) - iVar7;
    if ((iVar8 != 0) && (iVar5 != 0)) {
      if (*(int *)(param_1 + 0xc0) == 0) {
        uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0xd8),uRam009f4c58);
        uVar2 = func_0x006426c4();
        uVar1 = func_0x006426b8(uVar1);
        uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0xdc),uRam009f4c58);
        uVar4 = func_0x006426b8();
        uVar3 = func_0x006426c4(uVar3);
        iVar9 = *(int *)(param_1 + 0xc4) * 10;
        iVar10 = *(int *)(param_1 + 200) * 10;
        uVar12 = *(undefined4 *)(param_1 + 0xd0);
        iVar11 = *(int *)(param_1 + 0xcc) * 10;
        iStack_4c = iVar9;
        iStack_48 = iVar10;
        iStack_44 = iVar11;
        uVar2 = func_0x01885140(uVar2,uVar4);
        uVar2 = func_0x01885140(uVar2,uVar12);
        func_0x01885140(uVar2,uRam009f4c44);
        iStack_40 = func_0x0188556c();
        iStack_40 = iStack_40 + iVar9;
        uVar2 = func_0x01885140(uVar12,uVar3);
        func_0x01885140(uVar2,uRam009f4c44);
        iStack_3c = func_0x0188556c();
        iStack_3c = iStack_3c + iVar10;
        uVar1 = func_0x01885140(uVar1,uVar4);
        uVar1 = func_0x01885140(uVar1,uVar12);
        func_0x01885140(uVar1,uRam009f4c44);
        iStack_38 = func_0x0188556c();
        iStack_38 = iVar11 + iStack_38;
        iStack_34 = 0;
        iStack_2c = 0;
        iStack_30 = 0x3f800000;
        func_0x00ebb5a0(*(undefined4 *)(param_1 + 0xa0),&iStack_40,&iStack_4c,&iStack_34);
        uVar2 = *(undefined4 *)(param_1 + 0xd0);
        iVar9 = *(int *)(param_1 + 0xa0);
        uVar1 = func_0x018852d8(uVar2,uRam009f4c5c);
        *(undefined4 *)(iVar9 + 0x108) = uVar1;
        uVar1 = func_0x01885140(uVar2,uRam009f4c4c);
        uVar1 = func_0x018852d8(uVar1,uRam009f4c5c);
        *(undefined4 *)(iVar9 + 0x10c) = uVar1;
        *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xfc) = uRam009f4c5c;
      }
      else {
        iVar9 = *(int *)(param_1 + 200) * 10;
        iStack_44 = *(int *)(param_1 + 0xcc) * 10;
        iStack_4c = *(int *)(param_1 + 0xc4) * 10;
        iStack_48 = iVar9;
        iStack_40 = iStack_4c;
        iStack_38 = iStack_44;
        func_0x01885140(*(undefined4 *)(param_1 + 0xd0),uRam009f4c44);
        iStack_3c = func_0x0188556c();
        iStack_3c = iVar9 + iStack_3c;
        iStack_2c = 0x3f800000;
        iStack_34 = 0;
        iStack_30 = 0;
        func_0x00ebb5a0(*(undefined4 *)(param_1 + 0xa0),&iStack_40,&iStack_4c,&iStack_34);
        uVar1 = *(undefined4 *)(param_1 + 0xd0);
        iVar9 = *(int *)(param_1 + 0xa0);
        *(undefined4 *)(iVar9 + 0x108) = uRam009f4c48;
        *(undefined4 *)(iVar9 + 0x10c) = uVar1;
        iVar9 = *(int *)(param_1 + 0xa0);
        uVar1 = func_0x01885094(*(undefined4 *)(param_1 + 0xd4));
        uVar1 = func_0x01885140(uVar1,uRam009f4c4c);
        uVar1 = func_0x01885140(uVar1,uRam009f4c50);
        *(undefined4 *)(iVar9 + 0xfc) = 0;
        *(undefined4 *)(iVar9 + 0x100) = uVar1;
      }
      uVar1 = func_0x01885094(iVar5);
      uVar2 = func_0x01885094(iVar8);
      uVar4 = *(undefined4 *)(param_1 + 0xa0);
      uVar3 = func_0x018852d8(uVar1,uVar2);
      func_0x00ebaffc(uVar4,uVar3);
      uVar12 = *(undefined4 *)(param_1 + 0xa0);
      uVar3 = func_0x01885094(iVar6);
      uVar4 = func_0x01885094(iVar7);
      func_0x00ebb004(uVar12,uVar3,uVar4,uVar1,uVar2,0,0x3f800000);
      (**(code **)(**(int **)(param_1 + 0xa0) + 0x2c))(*(int **)(param_1 + 0xa0),0);
      iVar5 = func_0x009de738(*(undefined4 *)(param_1 + 0xac));
      if ((iVar5 != 0) && (*(int *)(param_1 + 0xa0) != 0)) {
        func_0x00ece818(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xe0));
        uVar1 = *(undefined4 *)(param_1 + 0xa0);
        iVar9 = *(int *)(param_1 + 0xc4);
        iVar6 = func_0x0188434c(iVar9,100);
        iVar10 = *(int *)(param_1 + 200);
        iVar7 = func_0x0188434c(iVar10,100);
        iVar8 = *(int *)(param_1 + 0xcc);
        iStack_2c = func_0x0188434c(iVar8,100);
        iStack_2c = iStack_2c + (iStack_2c * -100 + iVar8 >> 0x1f);
        iStack_34 = iVar6 + (iVar9 + iVar6 * -100 >> 0x1f);
        iStack_30 = iVar7 + (iVar10 + iVar7 * -100 >> 0x1f);
        FUN_00de57b0(iVar5,uVar1,&iStack_34,*(undefined4 *)(param_1 + 0xd4));
        func_0x00ef9500(**(undefined4 **)(iRam009f4c54 + 0x9f4b0e),iVar5,
                        *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xe0),1);
      }
    }
  }
  return;
}





static void auto_009f4c78(int param_1, undefined4 *param_2, undefined4 *param_3, int *param_4, int *param_5){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar15 = *param_4;
  iVar14 = param_4[2];
  if (*(code **)(*param_5 + 0x18) == *(code **)(iRam009f4f54 + 0x9f4c9c)) {
    piVar9 = (int *)param_5[0x166];
  }
  else {
    piVar9 = (int *)(**(code **)(*param_5 + 0x18))();
  }
  if (*(code **)(*piVar9 + 0x18) == *(code **)(iRam009f4f58 + 0x9f4cb2)) {
    iStack_44 = iRam009f4f5c;
  }
  else {
    iStack_44 = (**(code **)(*piVar9 + 0x18))();
    iStack_44 = iStack_44 * 100;
  }
  iVar12 = *(int *)(param_1 + 0xc4);
  iVar1 = func_0x0188434c(iVar12,0x640);
  iVar10 = *(int *)(param_1 + 0xcc);
  iVar1 = iVar1 + (iVar1 * -0x640 + iVar12 >> 0x1f);
  iVar2 = func_0x0188434c(iVar10,0x640);
  iVar2 = iVar2 + (iVar2 * -0x640 + iVar10 >> 0x1f);
  iVar3 = func_0x0188434c(iVar15,0x640);
  iVar4 = func_0x0188434c(iVar14,0x640);
  iVar3 = (iVar3 + (iVar15 + iVar3 * -0x640 >> 0x1f)) - iVar1;
  uVar11 = iVar3 >> 0x1f;
  iVar13 = (intptr_t)(((uintptr_t)(*(int *)(param_1 + 0xd4) >> 0x1f) >> 0x1c) + *(int *)(param_1 + 0xd4)) >> 4
  ;
  if (((intptr_t)(iVar3 + uVar11 ^ uVar11) <= iVar13) &&
     (iVar3 = (iVar4 + (iVar14 + iVar4 * -0x640 >> 0x1f)) - iVar2, uVar11 = iVar3 >> 0x1f,
     (intptr_t)(iVar3 + uVar11 ^ uVar11) <= iVar13)) {
    iStack_30 = iStack_44 * 10;
    iStack_2c = iVar14 * 10;
    iStack_34 = iVar15 * 10;
    func_0x00ebba04(*(undefined4 *)(param_1 + 0xa0),&uStack_3c,&uStack_38,&iStack_34,0);
    goto code_r0x009f4ed4;
  }
  uVar7 = func_0x01885094(iVar15 - iVar12);
  uVar8 = func_0x01885094(iVar14 - iVar10);
  uVar5 = func_0x01885140(uVar7,uVar7);
  uVar6 = func_0x01885140(uVar8,uVar8);
  func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x00642544();
  uVar7 = func_0x018852d8(uVar7,uVar5);
  iVar14 = func_0x018854e4(uVar7,0);
  if (iVar14 == 0) {
    iVar14 = func_0x01885520(uVar7,0);
    iVar15 = *(int *)(param_1 + 0xc4);
    if (iVar14 != 0) {
      iVar1 = iVar13 + iVar1 + 1;
      goto code_r0x009f4dd8;
    }
code_r0x009f4dfa:
    uVar6 = uRam009f4f60;
  }
  else {
    iVar15 = *(int *)(param_1 + 0xc4);
    iVar1 = iVar1 - iVar13;
code_r0x009f4dd8:
    uVar6 = func_0x01885094(iVar1 * 0x640 - iVar15);
    uVar6 = func_0x018852d8(uVar6,uVar7);
    iVar14 = func_0x018854e4(uVar6,uRam009f4f60);
    if (iVar14 == 0) goto code_r0x009f4dfa;
  }
  uVar8 = func_0x018852d8(uVar8,uVar5);
  iVar14 = func_0x018854e4(uVar8,0);
  if (iVar14 == 0) {
    iVar14 = func_0x01885520(uVar8,0);
    iVar3 = *(int *)(param_1 + 0xcc);
    if (iVar14 != 0) {
      iVar2 = iVar13 + iVar2 + 1;
      goto code_r0x009f4e2a;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0xcc);
    iVar2 = iVar2 - iVar13;
code_r0x009f4e2a:
    uVar5 = func_0x01885094(iVar2 * 0x640 - iVar3);
    uVar5 = func_0x018852d8(uVar5,uVar8);
    iVar14 = func_0x01885520(uVar6,uVar5);
    if (iVar14 != 0) {
      uVar6 = uVar5;
    }
  }
  uVar5 = *(undefined4 *)(param_1 + 0xa0);
  iVar2 = *(int *)(param_1 + 200);
  func_0x01885140(uVar6,uVar7);
  iVar14 = func_0x0188556c();
  iStack_30 = iVar2 * 10;
  iStack_34 = (iVar14 + iVar15) * 10;
  func_0x01885140(uVar6,uVar8);
  iVar14 = func_0x0188556c();
  iStack_2c = (iVar14 + iVar3) * 10;
  func_0x00ebba04(uVar5,&uStack_3c,&uStack_38,&iStack_34,0);
code_r0x009f4ed4:
  piVar9 = *(int **)(iRam009f4f64 + 0x9f4eda);
  uVar7 = func_0x01885094(*(undefined4 *)(*piVar9 + 0x5c));
  uVar7 = func_0x01885140(uVar7,uStack_3c);
  uVar8 = func_0x00f37424();
  func_0x018852d8(uVar7,uVar8);
  uVar7 = func_0x0188556c();
  *param_2 = uVar7;
  uVar7 = func_0x01885094(*(undefined4 *)(*piVar9 + 0x60));
  uVar7 = func_0x01885140(uVar7,uStack_38);
  uVar8 = func_0x00f37424();
  func_0x018852d8(uVar7,uVar8);
  uVar7 = func_0x0188556c();
  *param_3 = uVar7;
  return;
}





static void auto_009f4790(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int aiStack_30 [6];
  
  iVar4 = iRam009f4900 + 0x9f47a4;
  if (*(int *)(param_1 + 0xc0) == 0) {
    *(undefined4 *)(param_1 + 0xc4) = param_2;
    *(undefined4 *)(param_1 + 200) = param_3;
    *(undefined4 *)(param_1 + 0xcc) = param_4;
    pcVar3 = *(code **)(**(int **)(param_1 + 0xac) + 0x18);
    if (pcVar3 == *(code **)(iVar4 + iRam009f4908)) {
      piVar2 = (int *)(*(int **)(param_1 + 0xac))[0x166];
    }
    else {
      piVar2 = (int *)(*pcVar3)();
    }
    if (*(code **)(*piVar2 + 0x18) == *(code **)(iVar4 + iRam009f490c)) {
      iVar4 = iRam009f4910;
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 0x18))();
      iVar4 = iVar4 * 100;
    }
    *(int *)(param_1 + 200) = iVar4;
    *(undefined4 *)(param_1 + 0xd0) = uRam009f4918;
    *(undefined4 *)(param_1 + 0xd4) = 0x40;
    return;
  }
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[4] = 0;
  aiStack_30[5] = 0;
  aiStack_30[0] = 0;
  aiStack_30[3] = 0;
  func_0x009df424(*(undefined4 *)(param_1 + 0xac),aiStack_30,aiStack_30 + 2,aiStack_30 + 3,
                  aiStack_30 + 5);
  if (aiStack_30[0] == aiStack_30[3]) {
    aiStack_30[3] = *(int *)(**(int **)(iVar4 + iRam009f4904) + 0xfc) * 100;
    aiStack_30[0] = aiStack_30[3] + iRam009f491c;
    aiStack_30[3] = aiStack_30[3] + 32000;
  }
  if (aiStack_30[2] == aiStack_30[5]) {
    aiStack_30[2] = *(int *)(**(int **)(iVar4 + iRam009f4904) + 0x104) * 100;
    aiStack_30[5] = aiStack_30[2] + 32000;
    aiStack_30[2] = iRam009f491c + aiStack_30[2];
  }
  *(int *)(param_1 + 0xc4) = (aiStack_30[0] + aiStack_30[3]) / 2;
  *(int *)(param_1 + 0xcc) = (aiStack_30[2] + aiStack_30[5]) / 2;
  pcVar3 = *(code **)(**(int **)(param_1 + 0xac) + 0x18);
  if (pcVar3 == *(code **)(iVar4 + iRam009f4908)) {
    pcVar3 = *(code **)(*(int *)(*(int **)(param_1 + 0xac))[0x166] + 0x18);
    if (pcVar3 != *(code **)(iVar4 + iRam009f490c)) {
code_r0x009f48ec:
      iVar4 = (*pcVar3)();
      iVar4 = iVar4 * 100;
      goto code_r0x009f482c;
    }
  }
  else {
    piVar2 = (int *)(*pcVar3)();
    pcVar3 = *(code **)(*piVar2 + 0x18);
    if (pcVar3 != *(code **)(iVar4 + iRam009f490c)) goto code_r0x009f48ec;
  }
  iVar4 = iRam009f4910;
code_r0x009f482c:
  *(int *)(param_1 + 200) = iVar4;
  *(undefined4 *)(param_1 + 0xd0) = uRam009f4914;
  iVar4 = aiStack_30[5] - aiStack_30[2];
  if (aiStack_30[5] - aiStack_30[2] < aiStack_30[3] - aiStack_30[0]) {
    iVar4 = aiStack_30[3] - aiStack_30[0];
  }
  uVar1 = func_0x0188434c(iVar4,200);
  *(undefined4 *)(param_1 + 0xd4) = uVar1;
  return;
}





/* WARNING: Removing unreachable block (ram,0x009f462e) */

static void auto_009f4428(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined1 param_7){
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  code *pcVar11;
  undefined4 *puVar12;
  code *pcVar13;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  longlong lVar17;
  undefined1 uStack00000009;
  undefined1 uStack00000049;
  undefined1 uStack0000004a;
  undefined1 uStack0000004c;
  undefined1 uStack00000054;
  undefined1 uStack00000058;
  undefined1 uStack0000005c;
  undefined1 uStack00000084;
  undefined1 uStack00000088;
  undefined1 uStack00000094;
  undefined1 uStack0000009c;
  undefined2 uStack_7ffffffe;
  undefined4 auStack_7ffffffc [536870902];
  
  iVar3 = iRam009f4670;
  iVar2 = iRam009f4670 + 0x7fffffd8;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam009f4670 + 0x7fffffe0) = param_4;
  iVar6 = func_0x0064258c();
  iVar14 = iRam009f4674 + 0x9f444c;
  do {
    iVar7 = func_0x0064258c();
  } while (iVar7 - iVar6 < 100);
  iVar6 = (intptr_t)register0x00000054 + iVar3 + 500;
  func_0x0064240c(iVar6,0,uRam009f4678);
  uVar10 = *(undefined4 *)(iRam009f467c + 0x9f446c);
  uVar15 = *(undefined4 *)(iRam009f467c + 0x9f4470);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x1fc) =
       *(undefined4 *)(iRam009f467c + 0x9f4468);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x200) = uVar10;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x204) = uVar15;
  *(undefined2 *)((intptr_t)register0x00000054 + iVar3 + 0x208) =
       *(undefined2 *)(iRam009f467c + 0x9f4474);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 500) = uRam009f4668;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x1f8) = uRam009f466c;
  *(short *)((intptr_t)register0x00000054 + iVar3 + 0x2c4) = (short)param_2;
  iVar7 = (intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8;
  func_0x0064240c(iVar7,0,0x88);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8) = param_3;
  piVar16 = *(int **)(iVar14 + iRam009f4680);
  uVar10 = func_0x009ff194(*piVar16);
  func_0x009f42e4(param_1,&uStack00000009 + iVar3,uVar10);
  iVar8 = *piVar16;
  (&uStack00000049)[iVar3] = 0;
  uVar4 = func_0x009ff200(iVar8);
  (&param_7)[iVar3] = uVar4;
  *(undefined2 *)(&uStack0000004a + iVar3) = 0;
  *(undefined2 *)(&uStack0000004c + iVar3) = 0;
  *(undefined4 *)(&uStack00000054 + iVar3) = 0;
  *(undefined4 *)(&uStack00000058 + iVar3) = 0;
  *(undefined4 *)(&uStack0000005c + iVar3) = 0;
  uVar5 = func_0x00a34214(iVar7,(intptr_t)auStack_7ffffffc + iRam009f4684 + iVar3 + 0x7fffffe0);
  *(undefined2 *)((intptr_t)register0x00000054 + iVar3 + 0x2cc) = uVar5;
  puVar12 = *(undefined4 **)(iVar14 + iRam009f4688);
  *(undefined4 *)(param_1 + 0xa8) = *puVar12;
  lVar17 = func_0x00a1a8e8(**(undefined4 **)(iVar14 + iRam009f468c),iVar6);
  if (lVar17 < 1) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0xb4);
  if (iVar7 != 0) {
    func_0x0099f0a0(iVar7);
    func_0x018414b4(iVar7);
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  piVar9 = *(int **)(param_1 + 0xb0);
  if (*(int **)(param_1 + 0xa8) == piVar9) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  puVar1 = &uStack00000084 + iVar3;
  func_0x009f3fb0(puVar1);
  uVar10 = func_0x009ff194(*piVar16);
  *(undefined4 *)(&uStack0000009c + iVar3) = uVar10;
  *(undefined4 *)(&uStack00000084 + iVar3) = uRam009f4668;
  *(undefined4 *)(&uStack00000088 + iVar3) = uRam009f466c;
  *(undefined4 *)(&uStack00000094 + iVar3) = param_2;
  func_0x00a337b0(puVar1,iVar6);
  uVar10 = func_0x01843798(0x2d8);
  func_0x009bdbd8(uVar10,puVar1);
  *(undefined4 *)(param_1 + 0xb0) = uVar10;
  uVar10 = func_0x00ee6be8();
  func_0x00ee6ac0(uVar10,iRam009f4690 + 0x9f4594,iRam009f4694 + 0x9f4596,
                  *(undefined4 *)(param_1 + 0xb0));
  *puVar12 = *(undefined4 *)(param_1 + 0xb0);
  uVar10 = **(undefined4 **)(iVar14 + iRam009f4698);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar2) = 0xffffffff;
  func_0x00844414(uVar10,extraout_r1,uRam009f4668,uRam009f466c);
  if (*piVar16 != 0) {
    *(undefined4 *)(*piVar16 + 0xd4) = 0;
  }
  piVar16 = (int *)func_0x009bb0f8(*puVar12,0);
  *(int **)(param_1 + 0xac) = piVar16;
  pcVar13 = *(code **)(*piVar16 + 0x18);
  pcVar11 = *(code **)(iVar14 + iRam009f469c);
  *(code **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = pcVar11;
  if (pcVar13 == pcVar11) {
    piVar16 = (int *)piVar16[0x166];
    pcVar11 = *(code **)(iVar14 + iRam009f46a0);
    pcVar13 = *(code **)(*piVar16 + 0x3c);
    *(code **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = pcVar11;
    if (pcVar13 != pcVar11) {
code_r0x009f4646:
      piVar16 = (int *)(*pcVar13)();
      goto code_r0x009f45f2;
    }
  }
  else {
    piVar16 = (int *)(*pcVar13)();
    pcVar13 = *(code **)(*piVar16 + 0x3c);
    pcVar11 = *(code **)(iVar14 + iRam009f46a0);
    *(code **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = pcVar11;
    if (pcVar13 != pcVar11) goto code_r0x009f4646;
  }
  piVar16 = (int *)piVar16[6];
code_r0x009f45f2:
  (**(code **)(*piVar16 + 8))(piVar16,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe0));
  *(undefined4 *)(param_1 + 0xe0) = 0;
  uVar10 = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffec) = 0;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff0) = 0;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) = 0;
  func_0x009ee7e0(uVar10,(intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffec,8);
  func_0x009f42f8(puVar1);
  return;
}



