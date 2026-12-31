/* class: RoomReqBuilder */
#include "gen/net/RoomReqBuilder.h"
#include "gen/net/netrt.h"
#include <string.h>

// ---- RoomReqBuilder @ 0084fae4
RoomReqBuilder::RoomReqBuilder()
{
  uintptr_t x1 = 0;
  uintptr_t x2 = 0;
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  iVar9 = __unres();
  __unres(((uintptr_t)((uintptr_t)this) + 0xb));
  iVar9 = iVar9 + 0x84fb0a;
  iVar7 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x2c) = iVar7 + 8;
  __nf<uint32_t>(this, 0x9c) = 0;
  __nf<uint8_t>(this, 0xa0) = 0;  // dec param_1[0x28] 是 int* 步长 -> 字节 0xa0
  __nf<uint8_t>(this, 0xa1) = 0;
  __nf<uint32_t>(this, 0xa4) = 0;
  __nf<uint32_t>(this, 0xa8) = 0;
  __nf<uint32_t>(this, 0xac) = 0;
  __nf<uint32_t>(this, 0xb0) = 0;
  iVar4 = ((uint32_t)__unres());
  uVar3 = ((uint32_t)__unres());
  // 未还原: *param_1 = iVar4;
  // 未还原: *(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc)) = uVar3;
  __unres((uintptr_t)((uintptr_t)this) + ((uint32_t)__unres()),0);
  iVar1 = __unres();
  iVar5 = ((uint32_t)__unres());
  // 未还原: *param_1 = iVar5 + 0xc;
  __nf<uint32_t>(this, 0x2c) = iVar5 + 0x20;
  iVar8 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x4) = iVar8 + 8;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0xc) = 0;
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x18) = 0;
  __nf<uint32_t>(this, 0x1c) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 8));
  iVar6 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x24) = 0x10;
  iVar1 = __unres();
  __nf<uint32_t>(this, 0x4) = iVar6 + 8;
  iVar9 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x28) = iVar9 + 0xc;
  __unres(((uintptr_t)((uintptr_t)this) + 0xb),((uintptr_t)((uintptr_t)this) + 1));
  __unres(((uintptr_t)((uintptr_t)this) + 0x38));
  __nf<uint32_t>(this, 0xe0) = iVar7 + 8;
  __nf<uint32_t>(this, 0x150) = 0;
  __nf<uint8_t>(this, 0x154) = 0;  // dec param_1[0x55] 是 int* 步长 -> 字节 0x154
  __nf<uint8_t>(this, 0x155) = 0;
  __nf<uint32_t>(this, 0x158) = 0;
  __nf<uint32_t>(this, 0x15c) = 0;
  __nf<uint32_t>(this, 0x160) = 0;
  __nf<uint32_t>(this, 0x164) = 0;
  __nf<uint32_t>(this, 0xb4) = iVar4;
  // 未还原: *(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0xb4) = uVar3;
  __unres((uintptr_t)((uintptr_t)this) + ((uint32_t)__unres()) + 0xb4,0);
  __nf<uint32_t>(this, 0xb4) = iVar5 + 0xc;
  __nf<uint32_t>(this, 0xe0) = iVar5 + 0x20;
  __nf<uint32_t>(this, 0xb8) = iVar8 + 8;
  __nf<uint32_t>(this, 0xbc) = 0;
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  __nf<uint32_t>(this, 0xcc) = 0;
  __nf<uint32_t>(this, 0xd0) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 0xd4));
  __nf<uint32_t>(this, 0xb8) = iVar6 + 8;
  __nf<uint32_t>(this, 0xd8) = 0x10;
  __nf<uint32_t>(this, 0xdc) = iVar9 + 0xc;
  __unres(((uintptr_t)((uintptr_t)this) + 0x38),((uintptr_t)((uintptr_t)this) + 0x2e));
// 编译降级: piVar2 = (uintptr_t)__unres(((uintptr_t)this),*x1,((uint32_t)__unres()));
  if (x2 == 0) {
  iVar9 = (uintptr_t)piVar2 + ((uint32_t)__unres());
  __unres(iVar9,((uint32_t)__unres()) | 1);
  }
  else {
  uVar3 = (uint32_t)::strlen((char const *)x2);  // 0x00642430 strlen
  __unres(piVar2,x2,uVar3);
  }
  __unres(piVar2,__unres() + 0x84fc88,1);
  __nf<uint32_t>(this, 0x168) = 0;
  return;
}

RoomReqBuilder::RoomReqBuilder(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, char const* p2)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- addParam @ 0084fd70
int * RoomReqBuilder::addParam(char const* p1, char const* p2, bool b3)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  uint8_t auStack_30[4];
  uint8_t auStack_2c[4];
  int32_t iStack_28 = 0;
  int32_t iStack_24 = 0;
  iVar2 = __unres() + 0x84fd82;
  if (0 < __nf<uint32_t>(this, 0x168)) {
  iVar3 = __unres() + 0x84fd9c;
  __unres(((uintptr_t)this),iVar3,1);
  __unres((uintptr_t)raw_at(this, 0xb4),iVar3,1);  // dec param_1 + 0x2d -> 字节 0xb4
  }
  if (b3 == 0) {
  if (p1 == 0) {
  iVar2 = (uintptr_t)((uintptr_t)this) + ((uint32_t)__unres());
  __unres(iVar2,((uint32_t)__unres()) | 1);
  }
  else {
  uVar1 = (uint32_t)::strlen(p1);  // 0x00642430 strlen
  __unres(((uintptr_t)this),p1,uVar1);
  }
  __unres(((uintptr_t)this),__unres() + 0x84fe52,1);
  if (p2 == 0) {
  iVar2 = (uintptr_t)((uintptr_t)this) + ((uint32_t)__unres());
  __unres(iVar2,((uint32_t)__unres()) | 1);
  }
  else {
  uVar1 = (uint32_t)::strlen(p2);  // 0x00642430 strlen
  __unres(((uintptr_t)this),p2,uVar1);
  }
  }
  else {
  if (p1 == 0) {
  iVar3 = (uintptr_t)((uintptr_t)this) + ((uint32_t)__unres());
  __unres(iVar3,((uint32_t)__unres()) | 1);
  }
  else {
  uVar1 = (uint32_t)::strlen(p1);  // 0x00642430 strlen
  __unres(((uintptr_t)this),p1,uVar1);
  }
  __unres(((uintptr_t)this),__unres() + 0x84fdd0,1);
  __unres(&iStack_28,p2,auStack_30);
  __unres(&iStack_24,&iStack_28);
  __unres(((uintptr_t)this),iStack_24,((uint32_t)__unres()));
  iVar2 = ((uint32_t)__unres());
  if ((iStack_24 + -0xc != iVar2) && (iVar3 = __unres(iStack_24 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_24 + -0xc,auStack_2c);
  }
  if ((iStack_28 + -0xc != iVar2) && (iVar2 = __unres(iStack_28 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_28 + -0xc,&iStack_24);
  }
  }
  piVar4 = (uintptr_t)raw_at(this, 0xb4);  // dec param_1 + 0x2d 是 int* 步长 -> 字节 0xb4
  if (p1 == 0) {
  iVar2 = (uintptr_t)piVar4 + ((uint32_t)__unres());
  __unres(iVar2,((uint32_t)__unres()) | 1);
  }
  else {
  uVar1 = (uint32_t)::strlen(p1);  // 0x00642430 strlen
  __unres(piVar4,p1,uVar1);
  }
  __unres(piVar4,__unres() + 0x84fe8a,1);
  if (p2 == 0) {
  iVar2 = (uintptr_t)piVar4 + ((uint32_t)__unres());
  __unres(iVar2,((uint32_t)__unres()) | 1);
  }
  else {
  uVar1 = (uint32_t)::strlen(p2);  // 0x00642430 strlen
  __unres(piVar4,p2,uVar1);
  }
  __nf<uint32_t>(this, 0x168) = __nf<uint32_t>(this, 0x168) + 1;
  return (int *)0;
}

int * RoomReqBuilder::addParam(char const* p1, int n2)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
  return (int *)0;
}

int * RoomReqBuilder::addParam(char const* p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, bool b3)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
  return (int *)0;
}

int * RoomReqBuilder::addParam(char const* p1, unsigned int n2)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
  return (int *)0;
}

// ---- end @ 008502c0
undefined4 RoomReqBuilder::end()
{
  uintptr_t x1 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint8_t auStack_30[4];
  int32_t iStack_2c = 0;
  int32_t iStack_28 = 0;
  int32_t aiStack_24[4];
  iVar2 = __unres();
  __unres(&iStack_2c,x1 + 0xb8);
  __unres(((uintptr_t)aiStack_24),&iStack_2c);
  __unres(((uintptr_t)aiStack_24),__unres() + 0x8502ee,0x20);
  __unres(&iStack_28,aiStack_24);
  iVar2 = ((uint32_t)__unres());
  if ((aiStack_24[0] + -0xc != iVar2) && (iVar1 = __unres(aiStack_24[0] + -4,0xffffffff), iVar1 < 1)) {
  __unres(aiStack_24[0] + -0xc,auStack_30);
  }
  __unres(x1,__unres() + 0x850314,6);
  __unres(x1,iStack_28,((uint32_t)__unres()));
  __unres(((uintptr_t)this),x1 + 4);
  if ((iStack_28 + -0xc != iVar2) && (iVar1 = __unres(iStack_28 + -4,0xffffffff), iVar1 < 1) ) {
  __unres(iStack_28 + -0xc,aiStack_24);
  }
  if ((iStack_2c + -0xc != iVar2) && (iVar2 = __unres(iStack_2c + -4,0xffffffff), iVar2 < 1) ) {
  __unres(iStack_2c + -0xc,aiStack_24);
  }
  return (undefined4)0;
}

static_assert(sizeof(RoomReqBuilder_layout32) == 364, "sizeof mismatch for RoomReqBuilder");
static_assert(offsetof(RoomReqBuilder_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0055_u8) == 85, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00a1_u8) == 161, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0155_u8) == 341, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0168_u32) == 360, "offset mismatch");
