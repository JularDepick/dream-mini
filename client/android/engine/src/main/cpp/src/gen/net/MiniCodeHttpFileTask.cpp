/* class: MiniCodeHttpFileTask */
#include "gen/net/MiniCodeHttpFileTask.h"
#include "gen/net/netrt.h"
#include <time.h>

// ---- MiniCodeHttpFileTask @ 0101043c
MiniCodeHttpFileTask::MiniCodeHttpFileTask()
{
  uintptr_t x1 = 0;
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  int32_t iVar1 = 0;
  iVar1 = ((uint32_t)__unres()) + 0xc;
  __nf<uint32_t>(this, 0xc) = iVar1;
  __nf<uint32_t>(this, 0x10) = iVar1;
  __nf<uint32_t>(this, 0x14) = iVar1;
  __nf<uint32_t>(this, 0x48) = iVar1;
  __nf<uint32_t>(this, 0x4c) = iVar1;
  __unres(__unres() + 0x1010464,0x13,2);
// 编译降级: __unres(__unres() + 0x1010476,x4,*x2);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(x1);
  __nf<uint8_t>(this, 0x8) = 0;
  this->f0009_u8 = 0;
  this->f000a_u8 = 0;
  __nf<uint8_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x4) = x4;
  __unres(((uintptr_t)((uintptr_t)this) + 12),x2);
  __unres(((uintptr_t)((uintptr_t)this) + 20),x3);
  __nf<uint32_t>(this, 0x18) = 0;
  __nf<uint32_t>(this, 0x1c) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint8_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x2c) = 0;
  __nf<uint32_t>(this, 0x30) = 0;
  __nf<uint32_t>(this, 0x50) = 0;
  return;
}

MiniCodeHttpFileTask::MiniCodeHttpFileTask(HTTP_TASK_TYPE n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3, int n4)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~MiniCodeHttpFileTask @ 01010510
MiniCodeHttpFileTask::~MiniCodeHttpFileTask()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_14[4];
  __unres(__unres() + 0x101051e,0x2d,2);
  iVar2 = __unres();
  __unres(__unres() + 0x101052a);
  iVar2 = ((uint32_t)__unres());
  iVar3 = __nf<int32_t>(this, 0x4c) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<int32_t>(this, 0x4c) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_14);
  }
  iVar3 = __nf<int32_t>(this, 0x48) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<int32_t>(this, 0x48) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_14);
  }
  iVar3 = __nf<int32_t>(this, 0x14) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<int32_t>(this, 0x14) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_14);
  }
  iVar3 = __nf<int32_t>(this, 0x10) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<int32_t>(this, 0x10) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_14);
  }
  iVar3 = __nf<int32_t>(this, 0xc) + -0xc;
  if ((iVar3 != iVar2) && (iVar2 = __unres(__nf<int32_t>(this, 0xc) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_14);
  }
  return;
}

// ---- getCostTime @ 01010680
undefined8 MiniCodeHttpFileTask::getCostTime()
{
  return __nf<uint64_t>(this, 0x38);
}

// ---- getHttpCode @ 0101067c
undefined4 MiniCodeHttpFileTask::getHttpCode()
{
  return __nf<uint32_t>(this, 0x34);
}

// ---- getNetSpeed @ 01010688
undefined8 MiniCodeHttpFileTask::getNetSpeed()
{
  return __nf<uint64_t>(this, 0x40);
}

// ---- getRemoteIp @ 01010690
undefined4 MiniCodeHttpFileTask::getRemoteIp()
{
  return __nf<uint32_t>(this, 0x48);
}

// ---- getRespData @ 01010f94
int MiniCodeHttpFileTask::getRespData()
{
  return ((uintptr_t)((uintptr_t)this) + 76);
}

// ---- post_download_client_event @ 01010634
void MiniCodeHttpFileTask::post_download_client_event(int n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uint32_t uVar1 = 0;
  if (__nf<int8_t>(this, 0xa) == '\0') {
  __unres(__unres() + 0x1010648,0x71,2,0,x3);
  __unres(__unres() + 0x1010654,n1);
  uVar1 = __unres(0);
  __nf<uint32_t>(this, 0x28) = uVar1;
  uVar1 = __unres();
  __unres(uVar1,__nf<uint32_t>(this, 0x4),n1);
  }
  return;
}

// ---- post_upload_client_event @ 010105f4
void MiniCodeHttpFileTask::post_upload_client_event(int n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uint32_t uVar1 = 0;
  if (__nf<int8_t>(this, 0xa) == '\0') {
  __unres(__unres() + 0x1010608,0x69,2,0,x3);
  __unres(__unres() + 0x1010614,n1);
  uVar1 = __unres(0);
  __nf<uint32_t>(this, 0x28) = uVar1;
  uVar1 = __unres();
  __unres(uVar1,__nf<uint32_t>(this, 0x4),n1);
  }
  return;
}

// ---- release @ 01010674
void MiniCodeHttpFileTask::release()
{
  __nf<uint8_t>(this, 0xa) = 1;
  return;
}

// ---- request_stop @ 010105ec
void MiniCodeHttpFileTask::request_stop()
{
  __nf<uint8_t>(this, 0x9) = 1;
  return;
}

// ---- task_begin @ 01010f68
void MiniCodeHttpFileTask::task_begin()
{
  // 0x01010f68: 0xa 为 0 才启动; 起始时间落 0x28, 非上传且未建连接时立即 upload, 最后置启动标志.
  if (this->f000a_u8 == 0) {
    this->f0028_u32 = (uint32_t)time(0);
    if (this->f0009_u8 == 0 && __nf<uint32_t>(this, 0) == 0) {
      this->upload();
    }
    __nf<uint8_t>(this, 8) = 1;
  }
}

// ---- upload @ 01010698
void MiniCodeHttpFileTask::upload()
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  uint32_t extraout_r1 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uint64_t uVar11 = 0;
  uint64_t uVar12 = 0;
  int32_t iStack_e8 = 0;
  int32_t iStack_d8 = 0;
  uint8_t auStack_c0[4];
  int32_t iStack_bc = 0;
  int32_t iStack_b8 = 0;
  int32_t iStack_b4 = 0;
  int32_t iStack_b0 = 0;
  uint32_t uStack_ac = 0;
  uint32_t uStack_a8 = 0;
  int32_t iStack_a4 = 0;
  uint32_t uStack_a0 = 0;
  uint32_t uStack_9c = 0;
  uint32_t uStack_98 = 0;
  uint32_t uStack_94 = 0;
  uint8_t auStack_90[32];
  uint32_t uStack_60 = 0;
  int32_t iStack_5c = 0;
  iVar9 = __unres() + 0x10106ac;
  if (__nf<int8_t>(this, 0xa) != '\0') {
  return;
  }
  uStack_a0 = __unres();
  uStack_9c = __unres();
  uStack_98 = __unres();
  uStack_94 = __unres();
  iVar2 = __unres(__nf<uint32_t>(this, 0x14),__unres() + 0x10106ce);
  if (iVar2 == 0) {
  __unres(__unres() + 0x1010c5e,0x9d,2);
  __unres(__unres() + 0x1010c6a,__nf<uint32_t>(this, 0x14));
  __nf<uint32_t>(this, 0x30) = 0xfffffffd;
  __unres(((uintptr_t)this));
  return;
  }
  iVar3 = __unres((int)((uint32_t)__unres()),auStack_90);
  if (iVar3 != 0) {
  __nf<uint32_t>(this, 0x30) = 0xfffffffc;
  __unres(((uintptr_t)this));
  __unres(__unres() + 0x101078e,0xa6,2);
  __unres(__unres() + 0x101079a,__nf<uint32_t>(this, 0x14));
  fclose((FILE *)iVar2);
  return;
  }
  __unres(&iStack_bc,((uintptr_t)((uintptr_t)this) + 20),0);
  if (((uint32_t)__unres()) < 8) {
  __unres(__unres() + 0x101071e,0xad,2);
  __unres(__unres() + 0x101072e);
  __nf<uint32_t>(this, 0x30) = 0xfffffff7;
  __unres(((uintptr_t)this));
  fclose((FILE *)iVar2);
  iStack_e8 = ((uint32_t)__unres());
  }
  else {
  iVar3 = __unres(((uintptr_t)((uintptr_t)this) + 16),__unres() + 0x10107b6);
  if (iVar3 == 0) {
  iStack_e8 = ((uint32_t)__unres());
  }
  else {
  iStack_e8 = ((uint32_t)__unres());
  iStack_a4 = iStack_e8 + 0xc;
  __unres(&iStack_a4,((uint32_t)__unres()) + 1);
  __unres(&iStack_a4,__unres() + 0x1010be6,1);
  __unres(&iStack_a4,((uintptr_t)((uintptr_t)this) + 16));
  __unres(&iStack_bc,&iStack_a4);
  iVar3 = iStack_a4 + -0xc;
  if ((iVar3 != iStack_e8) && (iVar10 = __unres(iStack_a4 + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar3,&uStack_a8);
  }
  }
  iVar10 = uStack_60 + 8;
  uVar4 = __unres(iVar10);
  __nf<uint32_t>(this, 0x18) = 0;
  iVar3 = __unres();
  if (iVar3 != 0) {
  uVar5 = __unres(iVar3,0xd,0xf);
  __unres(__unres() + 0x10107f8,0xc9,2);
  uVar6 = __unres(uVar5);
  __unres(__unres() + 0x101080c,uVar6,uVar5);
  uVar5 = __unres(iVar3,99,1);
  __unres(__unres() + 0x1010822,0xcb,2);
  uVar6 = __unres(uVar5);
  __unres(__unres() + 0x1010836,uVar6,uVar5);
  uVar5 = __unres(iVar3,__unres(),((uint32_t)__unres()));
  __unres(__unres() + 0x1010854,0xd4,2);
  uVar6 = __unres(uVar5);
  __unres(__unres() + 0x1010868,uVar6,uVar5);
  uVar5 = __unres(iVar3,__unres(),((uintptr_t)this));
  __unres(__unres() + 0x101087e,0xd6,2);
  uVar6 = __unres(uVar5);
  __unres(__unres() + 0x1010892,uVar6,uVar5);
  iStack_b8 = iStack_e8 + 0xc;
  iStack_b4 = iStack_b8;
  __unres(((uintptr_t)((uintptr_t)this) + 20),&iStack_b8);
  if (__nf<int8_t>(this, 0x9) == '\0') {
  iStack_d8 = __unres();
  while( true ) {
  memset((void *)uVar4,0,iVar10);
  __unres(iVar2,__nf<uint32_t>(this, 0x18),0);
  iVar7 = (uint32_t)fread((void *)uVar4,1,iVar10,(FILE *)iVar2);
  __unres(__unres() + 0x10109b2,0xee,2);
  __unres(__unres() + 0x10109be,iVar7);
  iVar8 = __unres();
  if (iVar7 < 1) {
  __unres(__unres() + 0x1010da6,0xf1,2);
  __unres(__unres() + 0x1010db0);
  goto LAB_01010d24;
  }
  __nf<int32_t>(this, 0x18) = __nf<int32_t>(this, 0x18) + iVar7;
  __unres(iVar8 + 0x10109d4,0xf5,2);
  __unres(__unres() + 0x10109e6,__nf<uint32_t>(this, 0x18),uStack_60, iStack_5c);
  __unres(&iStack_b0,((uintptr_t)((uintptr_t)this) + 12));
  __unres(__unres() + 0x10109fe,0xf9,2);
  __unres(__unres() + 0x1010a0c,iStack_b0);
  uVar5 = __unres(iVar3,__unres(),iStack_b0);
  __unres(__unres() + 0x1010a24,0xfb,2);
  uVar6 = __unres(uVar5);
  __unres(__unres() + 0x1010a38,uVar6,uVar5);
  uStack_ac = 0;
  uStack_a8 = 0;
  __unres(&iStack_a4,__unres() + 0x1010a4c);
  iVar8 = __unres(&iStack_b4,__unres() + 0x1010a5a);
  if (iVar8 == 0) {
  __unres(&iStack_a4,__unres() + 0x1010a68,9);
  }
  uVar5 = __unres(&uStack_ac,&uStack_a8,1,__unres() + 0x1010a9e,0xb,iStack_bc,0xc, uVar4,0xd,iVar7,0xe,iStack_a4,0x11);
  __unres(__unres() + 0x1010aae,0x10e,2);
  __unres(__unres() + 0x1010ac0,iStack_bc,iVar7,iStack_a4,uVar5);
  uVar5 = __unres(iVar3,__unres(),uStack_ac);
  __unres(__unres() + 0x1010adc,0x111,2);
  uVar6 = __unres(uVar5);
  __unres(__unres() + 0x1010aee,uVar6,uVar5);
  uVar5 = __unres(iVar3,__unres(),__unres(),__unres());
  __unres(__unres() + 0x1010b0a,0x114,2);
  uVar6 = __unres(uVar5);
  __unres(__unres() + 0x1010b1c,uVar6,uVar5);
  __unres(iVar3,0x40,0);
  __unres(iVar3,0x51,0);
  __nf<uint32_t>(this, 0x34) = 0;
  iVar8 = __unres(iVar3);
  if (iVar8 != 0) break;
  __unres(iVar3,__unres(),((uintptr_t)((uintptr_t)this) + 52));
  __unres(__unres() + 0x1010b5a,0x129,2);
  __unres(__unres() + 0x1010b64,__nf<uint32_t>(this, 0x34));
  __unres(iVar3,__unres(),&uStack_a0);
  __unres(iVar3,__unres(),&uStack_98);
  __unres(__unres() + 0x1010b86,0x131,2);
  __unres(__unres() + 0x1010b98,extraout_r1,uStack_a0,uStack_9c,uStack_98, uStack_94,__nf<uint32_t>(this, 0x18));
  iVar8 = iStack_5c;
  uVar1 = uStack_60;
  if (__nf<int32_t>(this, 0x30) != 0) {
  __unres(((uintptr_t)this));
  if (iStack_a4 + -0xc != iStack_e8) {
  __unres(iStack_a4 + -0xc,auStack_c0);
  }
  if (iStack_b0 + -0xc != iStack_e8) {
  __unres(iStack_b0 + -0xc,&iStack_a4);
  }
  goto LAB_01010d24;
  }
  iVar7 = (int)__nf<uint32_t>(this, 0x18) >> 0x1f;
  if ((iVar7 < iStack_5c) || ((iStack_5c == iVar7 && (__nf<uint32_t>(this, 0x18) < uStack_60)))) {
  uVar11 = __unres();
  uVar11 = __unres((int)uVar11,(int)((uint64_t)uVar11 >> 0x20),__unres(), __unres());
  uVar12 = __unres(uVar1,iVar8);
  __unres((int)uVar11,(int)((uint64_t)uVar11 >> 0x20),(int)uVar12, (int)((uint64_t)uVar12 >> 0x20));
  iVar8 = __unres();
  if (99 < iVar8) {
  iVar8 = 99;
  }
  }
  else {
  iVar8 = 100;
  }
  __unres(((uintptr_t)this),iVar8);
  iVar8 = iStack_a4 + -0xc;
  if ((iVar8 != iStack_e8) && (iVar7 = __unres(iStack_a4 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar8,auStack_c0);
  }
  iVar8 = iStack_b0 + -0xc;
  if ((iVar8 != iStack_e8) && (iVar7 = __unres(iStack_b0 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar8,&iStack_a4);
  }
  iStack_d8 = iStack_d8 + -1;
  if (iStack_d8 == 0) {
  __unres(__unres() + 0x1010e6a,0xdf,2);
  __unres(__unres() + 0x1010e74);
  __nf<uint32_t>(this, 0x30) = 0xfffffffa;
  __unres(((uintptr_t)this));
  goto LAB_01010d24;
  }
  if (__nf<int8_t>(this, 0x9) != '\0') goto LAB_01010d10;
  }
  uVar5 = __unres();
  __unres(((uint32_t)__unres()) + 0xa8,__unres() + 0x1010dc8,uVar5);
  __unres(__unres() + 0x1010dda,0x11d,2);
  uVar5 = __unres(iVar8);
  __unres(__unres() + 0x1010dec,uVar5,iVar8);
  __nf<uint32_t>(this, 0x30) = 0xfffffffb;
  __unres(((uintptr_t)this));
  __unres(iVar3);
  fclose((FILE *)iVar2);
  __unres(uVar4);
  if (iStack_a4 + -0xc != iStack_e8) {
  __unres(iStack_a4 + -0xc,auStack_c0);
  }
  if (iStack_b0 + -0xc != iStack_e8) {
  __unres(iStack_b0 + -0xc,&iStack_a4);
  }
  if (iStack_b4 + -0xc != iStack_e8) {
  __unres(iStack_b4 + -0xc,&iStack_a4);
  }
  if (iStack_b8 + -0xc != iStack_e8) {
  __unres(iStack_b8 + -0xc,&iStack_a4);
  }
  goto LAB_01010756;
  }
  LAB_01010d10:
  __unres(__unres() + 0x1010d18,0xe6,2);
  __unres(__unres() + 0x1010d22);
  LAB_01010d24:
  __unres(iVar3);
  iVar3 = iStack_b4 + -0xc;
  if ((iVar3 != iStack_e8) && (iVar10 = __unres(iStack_b4 + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar3,&iStack_a4);
  }
  iVar3 = iStack_b8 + -0xc;
  if ((iVar3 != iStack_e8) && (iVar10 = __unres(iStack_b8 + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar3,&iStack_a4);
  }
  }
  fclose((FILE *)iVar2);
  __unres(uVar4);
  __unres(__unres() + 0x1010d72,0x153,2);
  __unres(__unres() + 0x1010d7a);
  if (__nf<int8_t>(this, 0x9) != '\0') {
  __unres();
  }
  }
  LAB_01010756:
  if ((iStack_bc + -0xc != iStack_e8) && (iVar9 = __unres(iStack_bc + -4,0xffffffff), iVar9 < 1)) {
  __unres(iStack_bc + -0xc,&iStack_a4);
  }
  return;
}

static_assert(sizeof(MiniCodeHttpFileTask_layout32) == 88, "sizeof mismatch for MiniCodeHttpFileTask");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f0038_u64) == 56, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f0040_u64) == 64, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileTask_layout32, f004c_u32) == 76, "offset mismatch");
