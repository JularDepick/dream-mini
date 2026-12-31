/* class: MpGameSurviveDownload */
#include "gen/net/MpGameSurviveDownload.h"
#include "gen/th_abi.h"
#include "gen/net/netrt.h"

// ---- MpGameSurviveDownload @ 00aa4aec
MpGameSurviveDownload::MpGameSurviveDownload()
{
  /* 原库 00aa4aec: vptr 指向原库 RTTI, 三个串槽指向同一空池节点, 状态位与下载计数清 0. */
  uint32_t emptyNode = 0;
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint8_t>(this, 0x18) = 0;
  __nf<uint32_t>(this, 0x0) = emptyNode + 8;
  __nf<uint32_t>(this, 0x8) = static_cast<uint32_t>(-1);
  __nf<uint32_t>(this, 0x24) = 0;
  uint32_t node = emptyNode + 0xc;
  __nf<uint32_t>(this, 0xc) = node;
  __nf<uint32_t>(this, 0x10) = node;
  __nf<uint32_t>(this, 0x14) = node;
  __nf<uint8_t>(this, 0x2c) = 0;
  return;
}

// ---- MpGameSurviveDownload @ 00aa4e68
MpGameSurviveDownload::MpGameSurviveDownload(MpGameSurviveDownload const& p1)
{
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  __nf<uint32_t>(this, 0x4) = __nf<int32_t>((void *)&p1, 0x4);
  __nf<uint32_t>(this, 0x8) = __nf<int32_t>((void *)&p1, 0x8);
  __unres(((uintptr_t)((uintptr_t)this) + 12),((uintptr_t)((uintptr_t)&p1 + 12)));
  __unres(((uintptr_t)((uintptr_t)this) + 16),((uintptr_t)((uintptr_t)&p1 + 16)));
  __unres(((uintptr_t)((uintptr_t)this) + 20),((uintptr_t)((uintptr_t)&p1 + 20)));
  __nf<uint8_t>(this, 0x18) = __nf<uint8_t>((void *)&p1, 0x18);
  __nf<uint32_t>(this, 0x24) = 0;
  if (__nf<int32_t>((void *)&p1, 0x24) != 0) {
  __nf<uint32_t>(this, 0x28) = __nf<int32_t>((void *)&p1, 0x28);
  __nf<uint32_t>(this, 0x24) = __nf<int32_t>((void *)&p1, 0x24);
  __unres();
  }
  __nf<uint8_t>(this, 0x2c) = __nf<uint8_t>((void *)&p1, 0x2c);
  return;
}

// ---- ~MpGameSurviveDownload @ 00aa4a3c
MpGameSurviveDownload::~MpGameSurviveDownload()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_14[4];
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  if ((uintptr_t)__nf<uint32_t>(this, 0x24) != 0) {
  // 未还原: (*(code *)param_1[9])(param_1 + 7,param_1 + 7,3);
  }
  iVar2 = ((uint32_t)__unres());
  iVar3 = __nf<uint32_t>(this, 0x14) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<uint32_t>(this, 0x14) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_14);
  }
  iVar3 = __nf<uint32_t>(this, 0x10) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<uint32_t>(this, 0x10) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_14);
  }
  iVar3 = __nf<uint32_t>(this, 0xc) + -0xc;
  if ((iVar3 != iVar2) && (iVar2 = __unres(__nf<uint32_t>(this, 0xc) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_14);
  }
  return;
}

// ---- Download @ 00aa4b20
undefined4 MpGameSurviveDownload::Download()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uVar2 = 0;
  if (__nf<int32_t>(this, 0x4) == 0) {
if (0) {
  __nf<uint32_t>(this, 0x4) = 2;
  __nf<uint8_t>(this, 0x2c) = 1;
  uVar2 = 0;
  }
  else {
  uVar2 = 1;
  __nf<int32_t>(this, 0x8) = iVar1;
  __nf<uint32_t>(this, 0x4) = 1;
  }
  }
  return uVar2;
}

// ---- OnFailed @ 00aa4b74
void MpGameSurviveDownload::OnFailed()
{
  __nf<uint32_t>(this, 0x4) = 2;
  __nf<uint8_t>(this, 0x2c) = 1;
  if (__nf<uint32_t>(this, 0x24) != 0) {
    ((void (*)(void *, int))(uintptr_t)__nf<uint32_t>(this, 0x28))((char *)thAt<0x1c>(this), 0);
  }
  return;
}

// ---- OnSuccessed @ 00aa4cec
void MpGameSurviveDownload::OnSuccessed()
{
  __nf<uint32_t>(this, 0x4) = 2;
  __nf<uint8_t>(this, 0x2c) = 0;
  if (this->UncompressData() == 0) { __nf<uint8_t>(this, 0x2c) = 1; }
  if (__nf<uint32_t>(this, 0x24) != 0) {
    ((void (*)(void *, int))(uintptr_t)__nf<uint32_t>(this, 0x28))((char *)thAt<0x1c>(this), 1);
  }
  return;
}

// ---- UncompressData @ 00aa4b94
undefined4 MpGameSurviveDownload::UncompressData()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint8_t auStack_20[4];
  int32_t iStack_1c = 0;
  iVar1 = __nf<int32_t>(this, 0x14);
  iVar3 = __unres() + 0xaa4baa;
  if (((uint32_t)__unres()) == 0) {
  return 1;
  }
  if (((uint32_t)__unres()) == 0) {
  return 1;
  }
  if (__nf<int8_t>(this, 0x18) == '\0') {
  puVar4 = ((uint32_t)__unres());
  LAB_00aa4bcc:
  iVar1 = __unres(((uint32_t)__unres()),iVar1);
  goto joined_r0x00aa4c16;
  }
  puVar4 = ((uint32_t)__unres());
  iVar1 = __unres(((uint32_t)__unres()));
  if (iVar1 == 0) {
  LAB_00aa4c0c:
  uVar2 = __nf<uint32_t>(this, 0x14);
  }
  else {
  iVar1 = __nf<int32_t>(this, 0x14);
  iVar6 = ((uintptr_t)((uintptr_t)this) + 20);
  iVar5 = ((uint32_t)__unres()) + -1;
  if (((uint32_t)__unres()) < 0) {
  if (((uint32_t)__unres()) != '/') goto LAB_00aa4c60;
  }
  else {
  __unres(iVar6);
  iVar1 = __nf<int32_t>(this, 0x14);
  if (((uint32_t)__unres()) != '/') {
  iVar5 = ((uint32_t)__unres()) + -1;
  if (-1 < ((uint32_t)__unres())) {
  __unres(iVar6);
  iVar1 = __nf<int32_t>(this, 0x14);
  }
  LAB_00aa4c60:
  if (((uint32_t)__unres()) != '\\') {
  __unres(((uint32_t)__unres()));
  iVar1 = __nf<int32_t>(this, 0x14);
  goto LAB_00aa4bcc;
  }
  }
  iVar5 = ((uint32_t)__unres()) + -1;
  }
  __unres(&iStack_1c,iVar6,0,iVar5);
  __unres(((uint32_t)__unres()),iStack_1c);
  if ((iStack_1c + -0xc == ((uint32_t)__unres())) || (iVar1 = __unres(iStack_1c + -4,0xffffffff), 0 < iVar1)) goto LAB_00aa4c0c;
  __unres(iStack_1c + -0xc,auStack_20);
  uVar2 = __nf<uint32_t>(this, 0x14);
  }
  iVar1 = __unres(((uint32_t)__unres()),uVar2);
  joined_r0x00aa4c16:
  if (iVar1 == 0) {
  __unres(((uint32_t)__unres()),__nf<uint32_t>(this, 0x14));
  }
  iVar1 = __unres(__nf<uint32_t>(this, 0x10),__nf<uint32_t>(this, 0x14),0);
  if (iVar1 == 0) {
  return 1;
  }
  __unres(__unres() + 0xaa4bec,0x66,8);
  __unres(__unres() + 0xaa4bf8,iVar1);
  return 0;
}

static_assert(sizeof(MpGameSurviveDownload_layout32) == 48, "sizeof mismatch for MpGameSurviveDownload");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MpGameSurviveDownload_layout32, f002c_u8) == 44, "offset mismatch");
