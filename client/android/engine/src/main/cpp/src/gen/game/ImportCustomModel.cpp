/* class: ImportCustomModel */
#include "gen/game/ImportCustomModel.h"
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
static undefined4 auto_00de4cf4(int *param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, int param_6 = 0, int param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x0068842c(...);
extern "C" int func_0x006884a0(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x00769a90(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01843874(...);
extern "C" int func_0x01871e84(...);
static uintptr_t iRam00de4f58 = 0;

ImportCustomModel::ImportCustomModel()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint8_t *)((char *)this + 0x1c) = 0;
}

ImportCustomModel::~ImportCustomModel()
{
}

// ---- initWithData @ 0x00de4cb8 ----
void ImportCustomModel::initWithData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o3, int n4, int n5, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o6, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o7)
{
  /* 原库 0x00de4cb8: 五个按值串依次拷贝赋值到 +0x00/+0x04/+0x08/+0x14/+0x18 串槽
     (落点 0x01871e84, COW 串拷贝赋值), 两个整数分别写 +0x0c 与 +0x10. */
  gnustl_abi::assign_share(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x0),
                           *reinterpret_cast<uint32_t const *>(&o1));
  gnustl_abi::assign_share(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x4),
                           *reinterpret_cast<uint32_t const *>(&o2));
  gnustl_abi::assign_share(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x8),
                           *reinterpret_cast<uint32_t const *>(&o3));
  *reinterpret_cast<int *>(reinterpret_cast<char *>(this) + 0xc) = n4;
  *reinterpret_cast<int *>(reinterpret_cast<char *>(this) + 0x10) = n5;
  gnustl_abi::assign_share(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x14),
                           *reinterpret_cast<uint32_t const *>(&o6));
  gnustl_abi::assign_share(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x18),
                           *reinterpret_cast<uint32_t const *>(&o7));
}

int ImportCustomModel::load(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int)
{
  return (int)0;
}

void ImportCustomModel::save(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3, int arg4, int arg5, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg6, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg7)
{
  auto_00de4cf4((int *)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined4)((uintptr_t)&arg3), (int)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)), (undefined4)((uintptr_t)&arg6), (undefined4)((uintptr_t)&arg7));
}

static_assert(sizeof(ImportCustomModel_layout32) == 32, "sizeof mismatch for ImportCustomModel");
static_assert(offsetof(ImportCustomModel_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ImportCustomModel_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ImportCustomModel_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ImportCustomModel_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ImportCustomModel_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ImportCustomModel_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ImportCustomModel_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ImportCustomModel_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(ImportCustomModel_layout32, _pad_001d) == 29, "offset mismatch");


static undefined4 auto_00de4cf4(int *param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9){
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  uint uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined4 uStack_2c;
  
  func_0x01871e84(param_1,param_3);
  func_0x01871e84(param_1 + 1,param_4);
  func_0x01871e84(param_1 + 2,param_5);
  param_1[4] = param_7;
  func_0x01871e84(param_1 + 5,param_8);
  param_1[3] = param_6;
  func_0x01871e84(param_1 + 6,param_9);
  iStack_60 = 0x400;
  iStack_64 = *(int *)(iRam00de4f58 + 0xde4d48) + 8;
  iStack_5c = func_0x01843874();
  uStack_44 = 0;
  uStack_30 = 0;
  uStack_43 = 0;
  puStack_58 = (undefined1 *)(iStack_5c + iStack_60);
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  puStack_40 = (undefined4 *)0x0;
  puStack_3c = (undefined4 *)0x0;
  puStack_38 = (undefined4 *)0x0;
  uStack_34 = 1;
  uStack_2f = 1;
  uStack_2c = 0;
  piStack_54 = &iStack_64;
  iVar2 = func_0x01843798(0x80);
  if (iStack_50 != 0) {
    func_0x018414b4();
  }
  puVar1 = puStack_3c;
  puVar12 = puStack_40;
  iStack_48 = iVar2 + 0x80;
  iStack_50 = iVar2;
  iStack_4c = iVar2;
  if ((uintptr_t)((intptr_t)puStack_38 - (intptr_t)puStack_40) < 0x40) {
    iVar2 = (intptr_t)puStack_3c - (intptr_t)puStack_40;
    puVar8 = (undefined4 *)func_0x01843798(0x40);
    puVar9 = puVar8;
    for (; puVar12 != puVar1; puVar12 = puVar12 + 1) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = *puVar12;
      }
      puVar9 = puVar9 + 1;
    }
    if (puStack_40 != (undefined4 *)0x0) {
      func_0x018414b4();
    }
    puStack_3c = (undefined4 *)(iVar2 + (intptr_t)puVar8);
    puStack_38 = puVar8 + 0x10;
    puStack_40 = puVar8;
  }
  uVar3 = func_0x006884a0(&iStack_64,*param_1,*(undefined4 *)(*param_1 + -0xc));
  uVar4 = func_0x006884a0(&iStack_64,param_1[1],*(undefined4 *)(param_1[1] + -0xc));
  uVar5 = func_0x006884a0(&iStack_64,param_1[2],*(undefined4 *)(param_1[2] + -0xc));
  iVar10 = param_1[4];
  iVar2 = param_1[3];
  uVar6 = func_0x006884a0(&iStack_64,param_1[5],*(undefined4 *)(param_1[5] + -0xc));
  uVar7 = func_0x006884a0(&iStack_64,param_1[6],*(undefined4 *)(param_1[6] + -0xc));
  iVar2 = func_0x00769a90(&iStack_64,uVar3,uVar4,uVar5,(intptr_t)(short)iVar2,iVar10,uVar6,uVar7);
  uVar13 = uStack_34 - 1 & ((intptr_t)puStack_58 - iStack_5c) - (iStack_60 + 4);
  if ((uintptr_t)((intptr_t)puStack_58 - iStack_5c) < uVar13) {
    func_0x00680ab4(&iStack_60,uVar13);
    puStack_58 = (undefined1 *)((intptr_t)puStack_58 - uVar13);
code_r0x00de4e3c:
    puVar11 = puStack_58;
    do {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    } while (puVar11 != puStack_58 + uVar13);
  }
  else {
    puStack_58 = (undefined1 *)((intptr_t)puStack_58 - uVar13);
    if (uVar13 != 0) goto code_r0x00de4e3c;
  }
  if (uStack_34 < 4) {
    uStack_34 = 4;
  }
  uVar13 = (uintptr_t)(puStack_58 + (-iStack_60 - iStack_5c)) & 3;
  if ((uintptr_t)((intptr_t)puStack_58 - iStack_5c) < uVar13) {
    func_0x00680ab4(&iStack_60,uVar13);
    puStack_58 = puStack_58 + -uVar13;
  }
  else {
    puStack_58 = puStack_58 + -uVar13;
    if (uVar13 == 0) goto code_r0x00de4e80;
  }
  *puStack_58 = 0;
  if ((uVar13 != 1) && (puStack_58[1] = 0, uVar13 == 3)) {
    puStack_58[2] = 0;
  }
code_r0x00de4e80:
  func_0x0068842c(&iStack_64,((iStack_60 + 4) - iVar2) + (iStack_5c - (intptr_t)puStack_58));
  uStack_43 = 1;
  uVar3 = func_0x00998850(*param_2,puStack_58,(iStack_5c - (intptr_t)puStack_58) + iStack_60,1);
  func_0x007302a4(&iStack_64);
  return uVar3;
}



