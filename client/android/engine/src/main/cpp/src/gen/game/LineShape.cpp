/* class: LineShape */
#include "gen/game/LineShape.h"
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
static void auto_00f26f14(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x00f26da8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00f270b4 = 0;
static uintptr_t iRam00f270b8 = 0;
static uintptr_t iRam00f270bc = 0;

LineShape::LineShape()
{
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint8_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
}

LineShape::LineShape(LineShape const&)
{
}

// ---- ~LineShape @ 00f26c0c ----
LineShape::~LineShape()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  LayoutFrame::~LayoutFrame();
  return;
}

// ---- CreateClone @ 00f26d2c ----
int * LineShape::CreateClone()
{
  // 原库按本类尺寸分配后拷贝构造, 再逐成员复制一次.
  LineShape *clone = new LineShape(*this);
  CopyMembers(clone);
  return (int *)clone;
}

// ---- GetTypeName @ 0x00f26c00
int LineShape::GetTypeName()
{
  return (int)(uintptr_t)"LineShape";
}

void LineShape::Draw()
{
  LayoutFrame::Draw();
}

int LineShape::Save(tinyxml2::XMLElement*, bool)
{
  return (int)0;
}

// ---- CopyMembers @ 0x00f26ce4
void LineShape::CopyMembers(LineShape* a1)
{
  if (a1) {
    *(uint32_t *)((uintptr_t)(a1) + 0xB4) = *thAt<0xB4, uint32_t>(this);
    *(uint32_t *)((uintptr_t)((a1 + 0xB4)) + 0x4) = *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0xb4>(this))) + 0x4);
    *(uint32_t *)((uintptr_t)(a1) + 0xBC) = *thAt<0xBC, uint32_t>(this);
    *(uint32_t *)((uintptr_t)((a1 + 0xBC)) + 0x4) = *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0xbc>(this))) + 0x4);
    *(uint32_t *)((uintptr_t)(a1) + 0xA0) = *thAt<0xA0, uint32_t>(this);
    *(uint32_t *)((uintptr_t)(a1) + 0xA4) = *thAt<0xA4, uint32_t>(this);
    *(uint8_t *)((uintptr_t)(a1) + 0xA8) = *thAt<0xA8, uint8_t>(this);
    *(uint32_t *)((uintptr_t)(a1) + 0xAC) = *thAt<0xAC, uint32_t>(this);
    LayoutFrame::CopyMembers((LayoutFrame*)(uintptr_t)(a1));
  }
  return;
}

// ---- SetCircle @ 00f26d8c
void LineShape::SetCircle(int arg1, int arg2, int arg3)
{
  f00a0_u32 = 2;
  f00b4_u32 = arg1;
  f00b8_u32 = arg2;
  f00c0_u32 = arg3;
  f00bc_u32 = arg3;
  return;
}

// ---- SetColor @ 00f26d54 ----
void LineShape::SetColor(int arg1, int arg2, int arg3, int arg4)
{
  // 四个字节按 BGR + alpha 的顺序落 +0xa4..+0xa7.
  (*thAt<0xa4, uint8_t>(this)) = (uint8_t)arg3;
  (*thAt<0xa5, uint8_t>(this)) = (uint8_t)arg2;
  (*thAt<0xa6, uint8_t>(this)) = (uint8_t)arg1;
  (*thAt<0xa7, uint8_t>(this)) = (uint8_t)arg4;
  return;
}

// ---- SetLine @ 00f26d6c
void LineShape::SetLine(int arg1, int arg2, int arg3, int arg4)
{
  f00a0_u32 = 1;
  f00b4_u32 = arg1;
  f00b8_u32 = arg2;
  f00bc_u32 = (arg3 - arg1);
  f00c0_u32 = (arg4 - arg2);
  return;
}

void LineShape::drawClipSegment(int arg0, int arg1, int arg2, int arg3, unsigned long arg4)
{
  auto_00f26f14((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (undefined4)((uintptr_t)&arg4));
}

static_assert(sizeof(LineShape_layout32) == 200, "sizeof mismatch for LineShape");
static_assert(offsetof(LineShape_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f0029_u8) == 41, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(LineShape_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(LineShape_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(LineShape_layout32, _pad_0006) == 6, "offset mismatch");
static_assert(offsetof(LineShape_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(LineShape_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(LineShape_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(LineShape_layout32, _pad_00a9) == 169, "offset mismatch");
static_assert(offsetof(LineShape_layout32, _pad_00c4) == 196, "offset mismatch");


static void auto_00f26f14(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  iVar12 = *(int *)(param_1 + 0xac);
  iVar11 = iRam00f270b4 + 0xf26f2e;
  if (iVar12 < 0) {
    piVar10 = (int *)**(undefined4 **)(iVar11 + iRam00f270bc);
    uVar5 = func_0x01885094(param_2);
    uVar6 = func_0x01885094(param_3);
    uVar7 = func_0x01885094(param_4);
    uVar8 = func_0x01885094(param_5);
    (**(code **)(*piVar10 + 0x88))(piVar10,uVar5,uVar6,uVar7,uVar8,param_6);
  }
  else {
    puVar9 = (undefined4 *)**(undefined4 **)(iVar11 + iRam00f270b8);
    uVar6 = func_0x01885094(param_2);
    uVar7 = func_0x01885094(param_3);
    uVar5 = func_0x01885094(param_4);
    uVar8 = func_0x01885094(param_5);
    uVar1 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
    uVar2 = func_0x01885094(*(undefined4 *)(param_1 + 0x30));
    uVar3 = func_0x01885094(iVar12);
    uVar4 = func_0x01885140(*puVar9,puVar9[4]);
    uVar3 = func_0x01885140(uVar3,uVar4);
    uVar5 = func_0x00f26da8(&uStack_30,auStack_2c,uVar6,uVar7,uVar5,uVar8,uVar1,uVar2,uVar3);
    iVar12 = func_0x018854f8(uVar5,0);
    uVar5 = uStack_30;
    if (iVar12 == 0) {
      iVar12 = func_0x01885520(uStack_30,0x3f800000);
      uVar8 = auStack_2c[0];
      if (iVar12 == 0) {
        iVar12 = func_0x018854e4(auStack_2c[0],0);
        if (iVar12 == 0) {
          iVar12 = func_0x018854e4(uVar5,0);
          if (iVar12 != 0) {
            uStack_30 = 0;
            uVar5 = 0;
          }
          iVar12 = func_0x01885520(uVar8,0x3f800000);
          if (iVar12 != 0) {
            uVar8 = 0x3f800000;
            auStack_2c[0] = 0x3f800000;
          }
          piVar10 = (int *)**(undefined4 **)(iVar11 + iRam00f270bc);
          uVar1 = func_0x01885094(param_4 - param_2);
          uVar2 = func_0x01885094(param_5 - param_3);
          iVar11 = *piVar10;
          uVar3 = func_0x01885140(uVar1,uVar5);
          uVar3 = func_0x01884efc(uVar6,uVar3);
          uVar5 = func_0x01885140(uVar2,uVar5);
          uVar5 = func_0x01884efc(uVar7,uVar5);
          uVar1 = func_0x01885140(uVar1,uVar8);
          uVar6 = func_0x01884efc(uVar6,uVar1);
          uVar8 = func_0x01885140(uVar2,uVar8);
          uVar7 = func_0x01884efc(uVar7,uVar8);
          (**(code **)(iVar11 + 0x88))(piVar10,uVar3,uVar5,uVar6,uVar7,param_6);
        }
      }
    }
  }
  return;
}



