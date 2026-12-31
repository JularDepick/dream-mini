/* class: Fanshape */
#include "gen/game/Fanshape.h"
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
static void auto_00f7e394(int param_1 = 0);
extern "C" int func_0x006426b8(...);
extern "C" int func_0x006426c4(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x01843874(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00f7e5d8 = 0;
static uintptr_t uRam00f7e5c8 = 0;
static uintptr_t uRam00f7e5cc = 0;
static uintptr_t uRam00f7e5d0 = 0;
static uintptr_t uRam00f7e5d4 = 0;

Fanshape::Fanshape()
{
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
}

// ---- Fanshape @ 00f7e2dc ----
Fanshape::Fanshape(Fanshape const &other)
{
  // 原库 Frame::Frame_2() 是基类拷贝构造, 由构造链完成; vptr 区(+0x0) 按口径跳过.
  // 之后按原库 +0x164..+0x170 逐字段拷贝源对象.
  f0164_u32 = other.f0164_u32;
  f0168_f32 = other.f0168_f32;
  f016c_f32 = other.f016c_f32;
  f0170_u32 = other.f0170_u32;
}

// ---- ~Fanshape @ 00f7e260 ----
Fanshape::~Fanshape()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  Frame::~Frame();
  return;
}

int * Fanshape::CreateClone()
{
  return 0;
}

// ---- GetTypeName @ 0x00f7e254
int Fanshape::GetTypeName()
{
  return (int)(uintptr_t)"Fanshape";
}

void Fanshape::Draw()
{
  Frame::Draw();
}

// ---- Save @ 00f7e688
int Fanshape::Save(tinyxml2::XMLElement* a1, bool a2)
{
  return Frame::Save(a1, a2);
}

// ---- CopyMembers @ 00f7e5dc ----
  void Fanshape::CopyMembers(Fanshape* src)
{
  if (src != 0) {
    Frame::CopyMembers(src);
  }
  return;
}

void Fanshape::DrawFanshape()
{
  auto_00f7e394((int)((uintptr_t)this));
}

// ---- SetAngles @ 0x00f7e330 ----
void Fanshape::SetAngles(int a1, int a2)
{
  *thAt<0x168, uint32_t>(this) = (uint32_t)(float)(a1 & ((int)~a1 >> 0x1f));
  *thAt<0x16c, uint32_t>(this) = (uint32_t)(float)(a2 & ((int)~a2 >> 0x1f));
  return;
}


// ---- SetFanColor @ 0x00f7e374 ----
void Fanshape::SetFanColor(int arg1, int arg2, int arg3)
{
  *thAt<0x170, uint8_t>(this) = arg3;
  *thAt<0x171, uint8_t>(this) = arg2;
  *thAt<0x172, uint8_t>(this) = arg1;
  *thAt<0x173, uint8_t>(this) = 0xff;
  return;
}

// ---- SetFanShape @ 00f7e35c ----
void Fanshape::SetFanShape(int arg1, int arg2, int arg3)
{
  // 原库依次落半径 (第 1 实参) 与两个角度 (第 2/3 实参).
  SetRadius(arg1);
  SetAngles(arg2, arg3);
  return;
}

// ---- SetRadius @ 00f7e320
void Fanshape::SetRadius(int arg1)
{
  f0164_u32 = (arg1 & (((int32_t)(~(arg1))) >> 0x1f));
  return;
}

static_assert(sizeof(Fanshape_layout32) == 372, "sizeof mismatch for Fanshape");
static_assert(offsetof(Fanshape_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, f005c_u8) == 92, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, f0168_f32) == 360, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, f016c_f32) == 364, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, _pad_005d) == 93, "offset mismatch");
static_assert(offsetof(Fanshape_layout32, _pad_00e0) == 224, "offset mismatch");


static void auto_00f7e394(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  code *pcVar13;
  undefined4 uStack_30;
  
  iVar10 = *(int *)(param_1 + 0x2c);
  uVar1 = func_0x01885094(iVar10);
  uVar2 = func_0x01885094(*(int *)(param_1 + 0x34) - iVar10);
  uVar2 = func_0x01885140(uVar2,0x3f000000);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  iVar10 = *(int *)(param_1 + 0x30);
  uVar2 = func_0x01885094(iVar10);
  uVar3 = func_0x01885094(*(int *)(param_1 + 0x38) - iVar10);
  uVar3 = func_0x01885140(uVar3,0x3f000000);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  iVar4 = func_0x0188556c(*(undefined4 *)(param_1 + 0x168));
  iVar5 = func_0x0188556c(*(undefined4 *)(param_1 + 0x16c));
  iVar10 = iVar4;
  if (iVar5 < iVar4) {
    iVar10 = iVar5;
    iVar5 = iVar4;
  }
  iVar10 = iVar5 - iVar10;
  iVar4 = iVar10 * 0x18;
  if (0xfe00000 < (uintptr_t)(iVar10 * 3)) {
    iVar4 = -1;
  }
  puVar6 = (undefined4 *)func_0x01843874(iVar4);
  if (0 < iVar10) {
    iVar4 = iVar5 - iVar10;
    puVar11 = puVar6;
    do {
      uVar3 = func_0x01885094(iVar5);
      iVar5 = iVar5 + -1;
      uVar8 = func_0x01885094(iVar5);
      iVar9 = func_0x018854f8(uVar3,uRam00f7e5d0);
      if (iVar9 == 0) {
        uVar3 = func_0x01884ef8(uRam00f7e5c8,uVar3);
        uStack_30 = func_0x01885140(uVar3,uRam00f7e5cc);
        iVar9 = func_0x018854f8(uVar8,uRam00f7e5d0);
        if (iVar9 == 0) goto code_r0x00f7e552;
code_r0x00f7e468:
        uVar3 = uRam00f7e5d4;
      }
      else {
        uVar3 = func_0x01884ef8(uRam00f7e5d4,uVar3);
        uStack_30 = func_0x01885140(uVar3,uRam00f7e5cc);
        iVar9 = func_0x018854f8(uVar8,uRam00f7e5d0);
        if (iVar9 != 0) goto code_r0x00f7e468;
code_r0x00f7e552:
        uVar3 = uRam00f7e5c8;
      }
      uVar3 = func_0x01884ef8(uVar3,uVar8);
      uVar3 = func_0x01885140(uVar3,uRam00f7e5cc);
      uVar8 = func_0x006426b8(uStack_30);
      uVar7 = func_0x01885094(*(undefined4 *)(param_1 + 0x164));
      uVar8 = func_0x01885140(uVar7,uVar8);
      uVar8 = func_0x01884efc(uVar1,uVar8);
      *puVar11 = uVar8;
      uVar8 = func_0x006426c4(uStack_30);
      uVar7 = func_0x01885094(*(undefined4 *)(param_1 + 0x164));
      uVar8 = func_0x01885140(uVar7,uVar8);
      uVar8 = func_0x01884ef8(uVar2,uVar8);
      puVar11[1] = uVar8;
      puVar11[3] = uVar2;
      puVar11[2] = uVar1;
      uVar8 = func_0x006426b8(uVar3);
      uVar7 = func_0x01885094(*(undefined4 *)(param_1 + 0x164));
      uVar8 = func_0x01885140(uVar7,uVar8);
      uVar8 = func_0x01884efc(uVar1,uVar8);
      puVar11[4] = uVar8;
      uVar3 = func_0x006426c4(uVar3);
      uVar8 = func_0x01885094(*(undefined4 *)(param_1 + 0x164));
      uVar3 = func_0x01885140(uVar8,uVar3);
      uVar3 = func_0x01884ef8(uVar2,uVar3);
      puVar11[5] = uVar3;
      puVar11 = puVar11 + 6;
    } while (iVar5 != iVar4);
  }
  puVar11 = *(undefined4 **)(iRam00f7e5d8 + 0xf7e55c);
  piVar12 = (int *)*puVar11;
  pcVar13 = *(code **)(*piVar12 + 0x70);
  uVar1 = (**(code **)(*piVar12 + 100))(piVar12);
  (*pcVar13)(piVar12,uVar1,2,0,0,0,0);
  (**(code **)(*(int *)*puVar11 + 0x94))
            ((int *)*puVar11,puVar6,iVar10,*(uint3 *)(param_1 + 0x170) | 0xff000000);
  (**(code **)(*(int *)*puVar11 + 0x74))();
  func_0x018414bc(puVar6);
  return;
}



