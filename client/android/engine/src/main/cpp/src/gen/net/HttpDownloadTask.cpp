/* class: HttpDownloadTask */
#include "gen/net/HttpDownloadTask.h"
#include "gen/net/netrt.h"

// ---- HttpDownloadTask @ 0084dd24
HttpDownloadTask::HttpDownloadTask()
{
  uintptr_t x1 = 0;
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  piVar3 = (uintptr_t)(__unres() + 0x84dd34);
  __unres();
  iVar2 = ((uint32_t)__unres()) + 0xc;
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  __nf<uint32_t>(this, 0x164) = iVar2;
  iVar1 = __unres();
  __nf<uint32_t>(this, 0x168) = iVar2;
  __unres(iVar1 + 0x84dd60,0x17,2);
// 编译降级: __unres(__unres() + 0x84dd6c,x3,*x1);
  __nf<uint32_t>(this, 0x180) = 0;
  __nf<uint32_t>(this, 0x178) = 0;
  __nf<uint32_t>(this, 0x17c) = 0;
  __nf<uint32_t>(this, 0x170) = 0x100000;
  __nf<uint32_t>(this, 0x174) = x3;
  __unres(((uintptr_t)((uintptr_t)this) + 356),x1);
  __unres(((uintptr_t)((uintptr_t)this) + 360),x2);
  __unres(((uintptr_t)((uintptr_t)this) + 24),x4);
  this->f0185_u8 = 0;
  __nf<uint8_t>(this, 0x184) = 0;
  __nf<uint8_t>(this, 0x614) = 0;
  __nf<uint32_t>(this, 0x188) = x5;
  __nf<uint8_t>(this, 0x16c) = 0;
  this->f016d_u8 = 0;
  __nf<uint8_t>(this, 0x5b4) = 0;
  return;
}

HttpDownloadTask::HttpDownloadTask(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p4, void* p5)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~HttpDownloadTask @ 0084dba8
HttpDownloadTask::~HttpDownloadTask()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_14[4];
  iVar2 = __unres();
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  iVar2 = ((uint32_t)__unres());
  iVar3 = __nf<uint32_t>(this, 0x168) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<uint32_t>(this, 0x168) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_14);
  }
  iVar3 = __nf<uint32_t>(this, 0x164) + -0xc;
  if ((iVar3 != iVar2) && (iVar2 = __unres(__nf<uint32_t>(this, 0x164) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_14);
  }
  __unres(((uintptr_t)this));
  return;
}

// ---- OnProgressCallBack @ 0084da38
undefined4 HttpDownloadTask::OnProgressCallBack(double f1, double f2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  uint64_t uVar7 = 0;
  if ((((__nf<int8_t>(this, 0x16c) == '\0') && (iVar1 = __unres(x4,x5,__unres(),__unres()), (iVar1 != 0 & (__nf<uint8_t>(this, 0x184) ^ 1)) != 0)) && (iVar1 = __unres(f2,x3,__unres(),__unres()), iVar1 != 0)) && (__nf<int32_t>(this, 0x180) != 99)) {
  iVar2 = __unres(f2,x3,x4,x5);
  iVar1 = __unres();
  if (iVar2 == 0) {
  uVar7 = __unres(__nf<uint32_t>(this, 0x178));
  iVar1 = __unres(x4,x5,(int)uVar7,(int)((uint64_t)uVar7 >> 0x20));
  if (iVar1 != 0) {
  uVar3 = __unres(0);
  __nf<uint32_t>(this, 0x17c) = uVar3;
  uVar3 = __unres(x4,x5);
  __nf<uint32_t>(this, 0x178) = uVar3;
  uVar5 = __nf<uint32_t>(this, 0x180);
  if (uVar5 < 99) {
  uVar7 = __unres(x4,x5,__unres(),__unres());
  __unres((int)uVar7,(int)((uint64_t)uVar7 >> 0x20),f2,x3);
  uVar5 = __unres();
  if ((int)uVar5 < 100) {
  __nf<uint32_t>(this, 0x180) = uVar5;
  }
  else {
  uVar5 = 99;
  __nf<uint32_t>(this, 0x180) = 99;
  }
  }
// 编译降级: __unres(*((uint32_t)__unres()),__nf<uint32_t>(this, 0x174),uVar5 ,__nf<uint32_t>(this, 0x188));
  }
  }
  else {
  __nf<uint32_t>(this, 0x180) = 99;
  __unres(iVar1 + 0x84db36,0x97,2);
  uVar6 = __nf<uint32_t>(this, 0x174);
  uVar3 = __unres(f2,x3);
  uVar4 = __unres(x4,x5);
  __unres(__unres() + 0x84db62,uVar6,uVar3,uVar4);
// 编译降级: __unres(*((uint32_t)__unres()),__nf<uint32_t>(this, 0x174), __nf<uint32_t>(this, 0x180),__nf<uint32_t>(this, 0x188));
  }
  }
  return 0;
}

// ---- downloading @ 0084de2c
void HttpDownloadTask::downloading()
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  uint8_t auStack_30[4];
  int32_t aiStack_2c[4];
  iVar3 = __unres() + 0x84de46;
  if (__nf<int8_t>(this, 0x16c) == '\0') {
  __unres(__unres() + 0x84de60,0x39,2);
  __unres(__unres() + 0x84de74,__nf<uint32_t>(this, 0x164), __nf<uint32_t>(this, 0x174));
  uVar1 = __unres(0);
  __nf<uint32_t>(this, 0x17c) = uVar1;
  if (((uint32_t)__unres()) == 0) {
  iVar2 = __unres(((uintptr_t)this),__nf<uint32_t>(this, 0x164),0,__nf<uint32_t>(this, 0x170) );
  }
  else {
  iVar2 = __unres();
  if (iVar2 != 0) {
  __unres(((uintptr_t)aiStack_2c),((uintptr_t)((uintptr_t)this) + 360),1);
  puVar4 = (uintptr_t)(aiStack_2c[0] + -0xc);
  if (0x1e < ((uint32_t)__unres())) {
  iVar2 = __unres(((uintptr_t)((uintptr_t)this) + 360),aiStack_2c[0],0);
  if (iVar2 != -1) {
  uVar1 = __unres(0);
  __nf<uint32_t>(this, 0x17c) = uVar1;
  __nf<uint8_t>(this, 0x16d) = 1;
  if (__nf<int8_t>(this, 0x16c) == '\0') {
  __nf<uint32_t>(this, 0x180) = 100;
// 编译降级: __unres(*((uint32_t)__unres()),__nf<uint32_t>(this, 0x174), 100,__nf<uint32_t>(this, 0x188));
  __unres(__unres() + 0x84e03e,0x4a,2);
  __unres(__unres() + 0x84e04e,__nf<uint32_t>(this, 0x174));
  }
  if (aiStack_2c[0] + -0xc == ((uint32_t)__unres())) {
  return;
  }
  iVar3 = __unres(aiStack_2c[0] + -4,0xffffffff);
  if (iVar3 < 1) {
  __unres(aiStack_2c[0] + -0xc,auStack_30);
  return;
  }
  return;
  }
  puVar4 = (uintptr_t)(aiStack_2c[0] + -0xc);
  }
  if ((puVar4 != ((uint32_t)__unres())) && (iVar2 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
  __unres(puVar4,auStack_30);
  }
  }
  iVar2 = __unres(((uintptr_t)this),__nf<uint32_t>(this, 0x168),__nf<uint32_t>(this, 0x164));
  __unres(((uintptr_t)this));
  if ((iVar2 == 0) && (299 < __nf<int32_t>(this, 0x4))) {
  __unres(__nf<uint32_t>(this, 0x168));
  }
  }
  if (__nf<int8_t>(this, 0x16c) == '\0') {
  if (__nf<int8_t>(this, 0x184) == '\0') {
  if (iVar2 == 0) {
  __nf<uint8_t>(this, 0x185) = 1;
  __nf<uint32_t>(this, 0x180) = 0xfffffffd;
// 编译降级: __unres(*((uint32_t)__unres()),__nf<uint32_t>(this, 0x174), 0xfffffffd,__nf<uint32_t>(this, 0x188));
  __unres(__unres() + 0x84df78,0x7a,2);
  __unres(__unres() + 0x84df8a,__nf<uint32_t>(this, 0x164), __nf<uint32_t>(this, 0x174));
  }
  else {
  __nf<uint32_t>(this, 0x180) = 100;
// 编译降级: __unres(*((uint32_t)__unres()),__nf<uint32_t>(this, 0x174),100, __nf<uint32_t>(this, 0x188));
  __unres(__unres() + 0x84dfb4,0x7f,2);
  __unres(__unres() + 0x84dfc6,__nf<uint32_t>(this, 0x164), __nf<uint32_t>(this, 0x174));
  }
  }
  else {
  __nf<uint8_t>(this, 0x185) = 1;
  }
  uVar1 = __unres(0);
  __nf<uint32_t>(this, 0x17c) = uVar1;
  __nf<uint8_t>(this, 0x16d) = 1;
  }
  }
  return;
}

// ---- release @ 0084de20
void HttpDownloadTask::release()
{
  __nf<uint8_t>(this, 0x16c) = 1;
  return;
}

static_assert(sizeof(HttpDownloadTask_layout32) == 396, "sizeof mismatch for HttpDownloadTask");
static_assert(offsetof(HttpDownloadTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f016c_u8) == 364, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f016d_u8) == 365, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f0184_u8) == 388, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f0185_u8) == 389, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, _pad_016e) == 366, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, _pad_0178) == 376, "offset mismatch");
static_assert(offsetof(HttpDownloadTask_layout32, _pad_0186) == 390, "offset mismatch");
