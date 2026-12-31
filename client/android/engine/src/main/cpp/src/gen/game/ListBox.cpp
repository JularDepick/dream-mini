/* class: ListBox */
#include "gen/game/ListBox.h"
#include "gen/net/netrt_string_cow.h"
#include "gen/th_abi.h"
#include "gen/th_abi.h"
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
static void auto_00f28414(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00f27ef0(...);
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

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f27a18(int param_1 = 0);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00f06aa4(...);
extern "C" int func_0x00f232e8(...);
extern "C" int func_0x00f23ab0(...);
static uintptr_t iRam00f27bc8 = 0;
static uintptr_t iRam00f27bcc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f27d68(int *param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00f0fdf8(...);
extern "C" int func_0x00f106c8(...);
extern "C" int func_0x00f10760(...);
extern "C" int func_0x00f10e74(...);
extern "C" int func_0x00f16f10(...);
extern "C" int func_0x00f19cc4(...);
extern "C" int func_0x00f1a108(...);
extern "C" int func_0x00f27a18(...);
extern "C" int func_0x018414b4(...);
static uintptr_t iRam00f27ee4 = 0;
static uintptr_t iRam00f27ee8 = 0;
static uintptr_t iRam00f27eec = 0;

ListBox::ListBox()
{
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x168) = 0;
  *(uint32_t *)((char *)this + 0x16c) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
  *(uint32_t *)((char *)this + 0x174) = 0;
  *(uint32_t *)((char *)this + 0x178) = 0;
  *(uint32_t *)((char *)this + 0x17c) = 0;
  *(uint32_t *)((char *)this + 0x180) = 0;
}

ListBox::ListBox(ListBox const&)
{
}

ListBox::~ListBox()
{
}

// ---- CreateClone @ 00f279c4 ----
int * ListBox::CreateClone()
{
  // 原库按本类尺寸分配后拷贝构造, 再逐成员复制一次.
  ListBox *clone = new ListBox(*this);
  CopyMembers(clone);
  return (int *)clone;
}

// ---- GetTypeName @ 0x00f278a0
int ListBox::GetTypeName()
{
  return (int)(uintptr_t)"ListBox";
}

int ListBox::Save(tinyxml2::XMLElement*, bool)
{
  return (int)0;
}

undefined4 ListBox::OnInputMessage(Ogre::InputEvent const& p1)
{
  // 原库: 原样透传调基类 Frame::OnInputMessage, 返回值直接回传.
  return Frame::OnInputMessage(p1);
}

void ListBox::AddGroup(Frame* arg0)
{
  auto_00f28414((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

// ---- CopyMembers @ 00f279c0
void ListBox::CopyMembers(ListBox* arg1)
{
  return;
  return;
}

undefined4 ListBox::GetItemFrame(int a1, int a2)
{
  int32_t const table = (int32_t)f0170_u32;
  int32_t const row = *(int32_t *)(table + a1 * 0x18 + 0xc);
  return *(undefined4 *)(row + a2 * 4);
}

int ListBox::GetTotalHeight()
{
  return (int)0;
}

// ---- IsGroupOpen @ 00f27c18
byte ListBox::IsGroupOpen(int arg1)
{
  return ((*(uint8_t *)(((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x170>(this))) + (arg1 * 0x18)) + 8)) ^ 1);
}

void ListBox::Resize(int arg0, int arg1)
{
  auto_00f27d68((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

void ListBox::SetFilterFunc(char const* p1)
{
  // 0x00f27d4c: strlen(p1) -> 0x0187157c assign(this+0x180, p1, len).
  char const* s = (p1 != 0) ? p1 : netrt::cow::empty_rep_data();
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot*>(thAt<0x180>(this)), s, (uint32_t)::strlen(s));
  return;
}

// ---- SetGroupHeaderHeight @ 00f279ec
void ListBox::SetGroupHeaderHeight(int arg1)
{
  f017c_u32 = arg1;
  return;
}

// ---- SetItemHeight @ 00f27a10
void ListBox::SetItemHeight(int arg1)
{
  f0168_u32 = arg1;
  return;
}

void ListBox::SetItemTemplate(char const* p1)
{
  // 0x00f279f4: strlen(p1) -> 0x0187157c assign(this+0x16c, p1, len).
  char const* s = (p1 != 0) ? p1 : netrt::cow::empty_rep_data();
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot*>(thAt<0x16c>(this)), s, (uint32_t)::strlen(s));
  return;
}

// ---- SetViewPos @ 00f27bd0 ----
  void ListBox::SetViewPos(int pos)
{
  (*thAt<0x164, uint32_t>(this)) = (uint32_t)pos;
  updatePos();
  return;
}

// ---- ToggleGroupOpen @ 00f27bf8 ----
void ListBox::ToggleGroupOpen(int arg1)
{
  // 原库按 0x18 字节步长定位 +0x170 数组里的第 arg1 项, 翻转其 +8 处的展开位, 再重排.
  intptr_t base = *thAt<0x170, intptr_t>(this);
  unsigned char *flag = reinterpret_cast<unsigned char *>(base + arg1 * 0x18 + 8);
  *flag = (unsigned char)(*flag ^ 1);
  updatePos();
  return;
}

void ListBox::updatePos()
{
  auto_00f27a18((int)((uintptr_t)this));
}

static_assert(sizeof(ListBox_layout32) == 388, "sizeof mismatch for ListBox");
static_assert(offsetof(ListBox_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ListBox_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(ListBox_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ListBox_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(ListBox_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(ListBox_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(ListBox_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(ListBox_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(ListBox_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(ListBox_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(ListBox_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(ListBox_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(ListBox_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ListBox_layout32, _pad_0006) == 6, "offset mismatch");
static_assert(offsetof(ListBox_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(ListBox_layout32, _pad_005b) == 91, "offset mismatch");
static_assert(offsetof(ListBox_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(ListBox_layout32, _pad_0060) == 96, "offset mismatch");


static void auto_00f27d68(int *param_1, int param_2, int param_3){
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piStack_138;
  int iStack_134;
  int *piStack_130;
  int *piStack_12c;
  undefined1 auStack_128 [260];
  
  puVar7 = (undefined4 *)(param_1[0x5c] + param_2 * 0x18);
  iVar1 = func_0x00f10e74(*puVar7);
  iStack_134 = 0;
  piStack_130 = (int *)0x0;
  piStack_12c = (int *)0x0;
  iVar3 = (intptr_t)(puVar7[4] - puVar7[3]) >> 2;
  if (iVar3 < param_3) {
    iVar1 = iVar3 + 1 + iVar1;
    puVar4 = *(undefined4 **)(iRam00f27ee4 + 0xf27db8);
    iVar3 = iRam00f27ee8 + 0xf27dc2;
    do {
      func_0x00642448(auStack_128,iVar3,param_1[4],iVar1);
      piVar2 = (int *)func_0x00f19cc4(*puVar4,0,auStack_128,param_1[0x5b]);
      piVar6 = (int *)puVar7[4];
      piStack_138 = piVar2;
      if (piVar6 == (int *)puVar7[5]) {
        func_0x00f1a108(puVar7 + 3,&piStack_138);
      }
      else {
        if (piVar6 == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          *piVar6 = (intptr_t)piVar2;
          iVar5 = puVar7[4];
        }
        puVar7[4] = iVar5 + 4;
      }
      func_0x00f10760(param_1,piStack_138);
      iVar5 = piVar2[6];
      piVar2[6] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        (**(code **)(*piVar2 + 0x10))(piVar2);
      }
      if (piStack_130 == piStack_12c) {
        func_0x00f1a108(&iStack_134,&piStack_138);
      }
      else {
        if (piStack_130 != (int *)0x0) {
          *piStack_130 = (intptr_t)piStack_138;
        }
        piStack_130 = piStack_130 + 1;
      }
      iVar1 = iVar1 + 1;
    } while ((intptr_t)(puVar7[4] - puVar7[3]) >> 2 < param_3);
  }
  puVar7[1] = param_3;
  (**(code **)(*param_1 + 0x18))(param_1);
  if ((intptr_t)piStack_130 - iStack_134 >> 2 != 0) {
    uVar8 = 0;
    puVar7 = *(undefined4 **)(iRam00f27eec + 0xf27e86);
    do {
      iVar1 = uVar8 * 4;
      func_0x00f106c8(*(undefined4 *)(iStack_134 + iVar1),*puVar7);
      func_0x00f16f10(*puVar7,*(undefined4 *)(iStack_134 + iVar1));
      func_0x00f0fdf8(*(undefined4 *)(iStack_134 + iVar1));
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uintptr_t)((intptr_t)piStack_130 - iStack_134 >> 2));
  }
  func_0x00f27a18(param_1);
  if (iStack_134 != 0) {
    func_0x018414b4();
  }
  return;
}





static void auto_00f27a18(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  char cStack_39;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_2c;
  
  func_0x00f232e8(param_1,auStack_38);
  iVar4 = -*(int *)(param_1 + 0x164);
  iVar2 = *(int *)(param_1 + 0x170);
  uVar8 = 0;
  if ((*(int *)(param_1 + 0x174) - iVar2 >> 3) * -0x55555555 != 0) {
    do {
      iVar3 = *(int *)(param_1 + 0x17c);
      puVar6 = (undefined4 *)(iVar2 + uVar8 * 0x18);
      iVar2 = iVar3 + iVar4;
      piVar7 = (int *)*puVar6;
      if ((iVar2 < 1) || (iStack_2c - iStack_34 <= iVar4)) {
        (**(code **)(*piVar7 + 0x3c))(piVar7);
      }
      else {
        (**(code **)(*piVar7 + 0x38))(piVar7);
        uVar1 = func_0x00f06aa4(param_1);
        func_0x00f23ab0(piVar7,0,uVar1,0,0,iVar4);
      }
      iVar4 = iVar2;
      if (0 < (intptr_t)puVar6[1]) {
        iVar5 = 0;
        do {
          while (piVar7 = *(int **)(iVar5 * 4 + puVar6[3]), *(char *)(puVar6 + 2) != '\0') {
            (**(code **)(*piVar7 + 0x3c))(piVar7);
code_r0x00f27b34:
            iVar5 = iVar5 + 1;
            iVar4 = iVar2;
            if ((intptr_t)puVar6[1] <= iVar5) goto code_r0x00f27b3c;
          }
          if (*(int *)(*(int *)(param_1 + 0x180) + -0xc) != 0) {
            cStack_39 = '\x01';
            func_0x00ee677c(**(undefined4 **)(iRam00f27bc8 + 0xf27b9e),*(int *)(param_1 + 0x180),
                            iRam00f27bcc + 0xf27ba2,uVar8,iVar5,&cStack_39,uVar8,iVar3);
            if (cStack_39 == '\0') {
              (**(code **)(*piVar7 + 0x3c))(piVar7);
              goto code_r0x00f27b34;
            }
          }
          iVar4 = *(int *)(param_1 + 0x168) + iVar2;
          if ((iVar4 < 1) || (iStack_2c - iStack_34 <= iVar2)) {
            (**(code **)(*piVar7 + 0x3c))(piVar7);
          }
          else {
            (**(code **)(*piVar7 + 0x38))(piVar7);
            uVar1 = func_0x00f06aa4(param_1);
            func_0x00f23ab0(piVar7,0,uVar1,0,0,iVar2);
          }
          iVar5 = iVar5 + 1;
          iVar2 = iVar4;
        } while (iVar5 < (intptr_t)puVar6[1]);
      }
code_r0x00f27b3c:
      uVar8 = uVar8 + 1;
      iVar2 = *(int *)(param_1 + 0x170);
    } while (uVar8 < (uintptr_t)((*(int *)(param_1 + 0x174) - iVar2 >> 3) * -0x55555555));
  }
  return;
}





/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00f284b6) */
/* WARNING: Removing unreachable block (ram,0x00f284bc) */
/* WARNING: Removing unreachable block (ram,0x00f284ce) */
/* WARNING: Removing unreachable block (ram,0x00f284d8) */
/* WARNING: Removing unreachable block (ram,0x00f284dc) */
/* WARNING: Removing unreachable block (ram,0x00f28472) */
/* WARNING: Removing unreachable block (ram,0x00f28474) */
/* WARNING: Removing unreachable block (ram,0x00f2847a) */
/* WARNING: Removing unreachable block (ram,0x00f2847c) */
/* WARNING: Removing unreachable block (ram,0x00f28484) */

static void auto_00f28414(int param_1, undefined4 param_2){
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = *(undefined4 **)(param_1 + 0x174);
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_38 = param_2;
  if (puVar1 == *(undefined4 **)(param_1 + 0x178)) {
    func_0x00f27ef0(param_1 + 0x170,&uStack_38);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2;
      puVar1[1] = 0;
      puVar1[5] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      puVar1[4] = 0;
      puVar1[3] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[4] = 0;
      iVar2 = *(int *)(param_1 + 0x174);
    }
    uStack_24 = 0;
    uStack_28 = 0;
    iStack_2c = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    *(int *)(param_1 + 0x174) = iVar2 + 0x18;
  }
  func_0x00f10760(param_1,param_2);
  if (iStack_2c != 0) {
    func_0x018414b4();
  }
  return;
}



