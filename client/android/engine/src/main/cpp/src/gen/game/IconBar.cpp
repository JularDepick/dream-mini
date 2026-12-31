/* class: IconBar */
#include "gen/game/IconBar.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f1f170(uint param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, uint param_5 = 0);
extern "C" int func_0x00f37424(...);
extern "C" int func_0x01884264(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00f1f2e4 = 0;
static uintptr_t uRam00f1f2e8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f1f3c4(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, int param_5 = 0);
extern "C" int func_0x0064249c(...);
extern "C" int func_0x00642520(...);
extern "C" int func_0x0064252c(...);
extern "C" int func_0x00642724(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
static uintptr_t uRam00f1f578 = 0;
static uintptr_t uRam00f1f57c = 0;

IconBar::IconBar()
{
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x168) = 0;
  *(uint32_t *)((char *)this + 0x16c) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
  *(uint32_t *)((char *)this + 0x174) = 0;
  *(uint32_t *)((char *)this + 0x178) = 0;
  *(uint32_t *)((char *)this + 0x17c) = 0;
  *(uint32_t *)((char *)this + 0x180) = 0;
  *(uint32_t *)((char *)this + 0x184) = 0;
  *(uint32_t *)((char *)this + 0x188) = 0;
  *(uint32_t *)((char *)this + 0x18c) = 0;
  *(uint32_t *)((char *)this + 0x190) = 0;
  *(uint32_t *)((char *)this + 0x194) = 0;
  *(uint32_t *)((char *)this + 0x198) = 0;
  *(uint32_t *)((char *)this + 0x19c) = 0;
  *(uint32_t *)((char *)this + 0x1a0) = 0;
  *(uint32_t *)((char *)this + 0x1a4) = 0;
  *(uint32_t *)((char *)this + 0x1a8) = 0;
  *(uint32_t *)((char *)this + 0x1ac) = 0;
  *(uint32_t *)((char *)this + 0x1b0) = 0;
  *(uint32_t *)((char *)this + 0x1b4) = 0;
  *(uint32_t *)((char *)this + 0x1b8) = 0;
  *(uint32_t *)((char *)this + 0x1bc) = 0;
  *(uint32_t *)((char *)this + 0x1c0) = 0;
  *(uint32_t *)((char *)this + 0x1c4) = 0;
  *(uint32_t *)((char *)this + 0x1c8) = 0;
  *(uint8_t *)((char *)this + 0x1cc) = 0;
  *(uint32_t *)((char *)this + 0x1d0) = 0;
  *(uint32_t *)((char *)this + 0x1d4) = 0;
}

IconBar::IconBar(IconBar const&)
{
}

IconBar::~IconBar()
{
}

// ---- CreateClone @ 00f1f7e8 ----
int * IconBar::CreateClone()
{
  // 原库按本类尺寸分配后拷贝构造, 再逐成员复制一次.
  IconBar *clone = new IconBar(*this);
  CopyMembers(clone);
  return (int *)clone;
}

// ---- GetTypeName @ 0x00f1ef50
int IconBar::GetTypeName()
{
  return (int)(uintptr_t)"IconBar";
}

// ---- isFrame @ 00f1ef5c
undefined4 IconBar::isFrame()
{
  return 1;
}

void IconBar::UpdateSelf(float)
{
}

void IconBar::Draw()
{
  Frame::Draw();
}

int IconBar::Save(tinyxml2::XMLElement*, bool)
{
  return (int)0;
}

undefined4 IconBar::AddIcon(int, int, int, int, int)
{
  return (undefined4)1;
}

void IconBar::AddSpecialIcon(int arg1, int arg2, int arg3, int arg4, int arg5)
{
  /* 原库对 +0x174 起的三指针 vector(条目 16 字节) 按下标 arg1 写入: 先把条目数调整到 arg1+1,
     不足扩容, 超出回拨 end; 条目 +0=arg2, +4=arg3, +8=arg4, +0xc=arg5. */
  gnustl_abi::Vec &icons = *reinterpret_cast<gnustl_abi::Vec *>(thAt<0x174>(this));
  const uint32_t elem = 16;
  uint32_t const index = (uint32_t)arg1;
  uint32_t const target = index + 1;
  uint32_t const cur = gnustl_abi::vec_size(icons, elem);
  if (target < cur) {
    icons.end = icons.begin + target * elem;
  } else if (target > cur) {
    for (uint32_t i = cur; i < target; ++i) {
      gnustl_abi::vec_push_slot(icons, elem);
    }
  }
  int32_t *const entry =
      reinterpret_cast<int32_t *>(static_cast<uintptr_t>(icons.begin + index * elem));
  entry[0] = arg2;
  entry[1] = arg3;
  entry[2] = arg4;
  entry[3] = arg5;
}

void IconBar::CopyMembers(IconBar* src)
{
  Frame::CopyMembers(src);
}

// ---- SetBackgroundIcon @ 00f1f3bc
void IconBar::SetBackgroundIcon(int arg1)
{
  f01a4_u32 = arg1;
  return;
}

void IconBar::SetCurValue(float arg0, bool arg1, float arg2, int arg3)
{
  auto_00f1f3c4((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

// ---- ShowSpecialIcon @ 00f1f580
void IconBar::ShowSpecialIcon(bool arg1)
{
  if ((f01cc_u8 != arg1))
  {
    f01cc_u8 = ((int8_t)arg1);
  }
  return;
}

void IconBar::drawIcon(int arg0, int arg1, float arg2, OFFSET_DIRECTION arg3)
{
  auto_00f1f170((uint)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (uint)((uintptr_t)&arg3));
}

void IconBar::setIconNumber(int arg1)
{
  /* 原库把 arg1 存 +0x1bc; 对 +0x198 起的三指针 vector(条目 16 字节, begin/end/cap) 缩放到 arg1:
     不足回拨 end, 超出则在旧 end 处 fill_insert 补足, 新条目首字段填 -1, 其余清零. */
  f01bc_u32 = (uint32_t)arg1;
  gnustl_abi::Vec &icons = *reinterpret_cast<gnustl_abi::Vec *>(thAt<0x198>(this));
  const uint32_t elem = 16;
  uint32_t const n = (uint32_t)arg1;
  uint32_t const cur = gnustl_abi::vec_size(icons, elem);
  if (n < cur) {
    icons.end = icons.begin + n * elem;
  } else if (n > cur) {
    for (uint32_t i = cur; i < n; ++i) {
      uint32_t const slot = gnustl_abi::vec_push_slot(icons, elem);
      int32_t *const entry = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(slot));
      entry[0] = -1;
      entry[1] = 0;
      entry[2] = 0;
      entry[3] = 0;
    }
  }
}

static_assert(sizeof(IconBar_layout32) == 472, "sizeof mismatch for IconBar");
static_assert(offsetof(IconBar_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0073_u8) == 115, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01cc_u8) == 460, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(IconBar_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(IconBar_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(IconBar_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(IconBar_layout32, _pad_005a) == 90, "offset mismatch");
static_assert(offsetof(IconBar_layout32, _pad_005d) == 93, "offset mismatch");
static_assert(offsetof(IconBar_layout32, _pad_0060) == 96, "offset mismatch");
static_assert(offsetof(IconBar_layout32, _pad_0063) == 99, "offset mismatch");
static_assert(offsetof(IconBar_layout32, _pad_006a) == 106, "offset mismatch");
static_assert(offsetof(IconBar_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(IconBar_layout32, _pad_0075) == 117, "offset mismatch");
static_assert(offsetof(IconBar_layout32, _pad_00e0) == 224, "offset mismatch");
static_assert(offsetof(IconBar_layout32, _pad_01cd) == 461, "offset mismatch");


static void auto_00f1f3c4(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int param_5){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  *(undefined4 *)(param_1 + 0x1c0) = param_2;
  iVar4 = *(int *)(param_1 + 0x1bc);
  uVar1 = func_0x01885094(iVar4);
  uVar1 = func_0x01885140(param_2,uVar1);
  iVar2 = func_0x0188556c();
  iVar3 = func_0x01885520(param_4,0);
  if (iVar3 != 0) {
    func_0x0064249c(0);
    func_0x00642724();
    iVar4 = *(int *)(param_1 + 0x1bc);
  }
  iVar3 = 0;
  iVar6 = 0;
  if (0 < iVar4) {
    do {
      if (*(int *)(param_1 + 0x1c4) == 0) {
        if (iVar2 <= iVar6) {
          iVar4 = iVar6;
          if (iVar6 != iVar2) goto code_r0x00f1f43e;
code_r0x00f1f4d6:
          uVar7 = func_0x01885094(iVar4);
          uVar7 = func_0x01884ef8(uVar1,uVar7);
          *(undefined4 *)(*(int *)(param_1 + 0x198) + iVar3 + 8) = param_4;
          iVar4 = func_0x01885520(param_4,0);
          if (iVar4 != 0) goto joined_r0x00f1f4fe;
          goto code_r0x00f1f472;
        }
code_r0x00f1f512:
        *(undefined4 *)(*(int *)(param_1 + 0x198) + iVar3 + 8) = param_4;
        iVar4 = func_0x01885520(param_4,0);
        if (iVar4 != 0) {
          uVar7 = 0x3f800000;
          goto joined_r0x00f1f4fe;
        }
        iVar4 = 3;
code_r0x00f1f490:
        *(undefined4 *)(*(int *)(param_1 + 0x198) + iVar3) =
             *(undefined4 *)((iVar4 + 0x6a) * 4 + param_1);
        *(undefined4 *)(*(int *)(param_1 + 0x198) + iVar3 + 4) = uRam00f1f578;
      }
      else {
        if (*(int *)(param_1 + 0x1c4) == 1) {
          iVar4 = (iVar4 + -1) - iVar6;
          if (iVar4 < iVar2) goto code_r0x00f1f512;
          if (iVar2 == iVar4) {
            iVar4 = iVar2;
            goto code_r0x00f1f4d6;
          }
        }
code_r0x00f1f43e:
        *(undefined4 *)(*(int *)(param_1 + 0x198) + iVar3 + 8) = param_4;
        iVar4 = func_0x01885520(param_4,0);
        if (iVar4 != 0) {
          uVar7 = 0;
joined_r0x00f1f4fe:
          if (param_5 == 0) {
            iVar4 = func_0x0064252c();
            iVar4 = iVar4 % 2 + 2;
          }
          else {
            iVar4 = 0;
            if (param_5 == 1) {
              iVar4 = func_0x0064252c();
              iVar4 = iVar4 % 2;
            }
          }
          *(int *)(*(int *)(param_1 + 0x198) + iVar3 + 0xc) = iVar4;
code_r0x00f1f472:
          func_0x01885140(uVar7,0x40800000);
          func_0x00642520();
          iVar4 = func_0x0188556c();
          if (0 < iVar4) {
            if (4 < iVar4) {
              iVar4 = 4;
            }
            iVar4 = iVar4 + -1;
            goto code_r0x00f1f490;
          }
        }
        piVar5 = (int *)(*(int *)(param_1 + 0x198) + iVar3);
        if (((*piVar5 < 0) || (param_3 != 0)) || (*(int *)(param_1 + 0x1b8) < 0)) {
          *piVar5 = -1;
        }
        else {
          *piVar5 = *(int *)(param_1 + 0x1b8);
          *(undefined4 *)(*(int *)(param_1 + 0x198) + iVar3 + 4) = uRam00f1f57c;
        }
      }
      iVar4 = *(int *)(param_1 + 0x1bc);
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar6 < iVar4);
  }
  return;
}





static void auto_00f1f170(uint param_1, int param_2, int param_3, undefined4 param_4, uint param_5){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint extraout_r2;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  iVar11 = *(int *)(param_1 + 0x2c);
  iVar1 = func_0x0188434c(*(int *)(param_1 + 0x34) - iVar11,*(undefined4 *)(param_1 + 0x1bc));
  iVar7 = *(int *)(param_1 + 0x30);
  iVar8 = *(int *)(param_1 + 0x38);
  iVar2 = func_0x01885520(param_4,0);
  if ((iVar2 != 0) && (param_5 < 4)) {
    uVar12 = func_0x01884264(param_5);
    param_1 = extraout_r2 >> 0xc;
    uVar3 = func_0x00f37424((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),(intptr_t)uVar12 + -4);
    func_0x01885140(uVar3,uRam00f1f2e8);
    iVar2 = func_0x0188556c();
    iVar11 = iVar11 - iVar2;
  }
  puVar9 = (undefined4 *)(*(int *)(param_1 + 0x168) + param_3 * 0x10);
  uStack_38 = *puVar9;
  uStack_3c = puVar9[1];
  uStack_40 = puVar9[2];
  uStack_44 = puVar9[3];
  if (*(char *)(param_1 + 0x1cc) != '\0') {
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x174) + param_3 * 0x10);
    uStack_38 = *puVar9;
    uStack_3c = puVar9[1];
    uStack_40 = puVar9[2];
    uStack_44 = puVar9[3];
  }
  puVar9 = *(undefined4 **)(iRam00f1f2e4 + 0xf1f204);
  (**(code **)(*(int *)*puVar9 + 0x70))((int *)*puVar9,*(undefined4 *)(param_1 + 0x164),2,0,0,0,0);
  piVar10 = (int *)*puVar9;
  iVar2 = *piVar10;
  uVar3 = func_0x01885094((*(int *)(param_1 + 0x1c8) + iVar1) * param_2 + iVar11);
  uVar4 = func_0x01885094(iVar7);
  uVar5 = func_0x01885094(iVar1);
  uVar6 = func_0x01885094(iVar8 - iVar7);
  (**(code **)(iVar2 + 0x80))
            (piVar10,uVar3,uVar4,uVar5,uVar6,0xffffffff,uStack_38,uStack_3c,uStack_40,uStack_44,0,0)
  ;
  (**(code **)(*(int *)*puVar9 + 0x74))();
  return;
}



