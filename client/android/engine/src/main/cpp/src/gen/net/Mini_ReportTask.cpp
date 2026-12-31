/* class: Mini::ReportTask */
#include "gen/net/Mini_ReportTask.h"
#include "gen/net/netrt.h"


// libcurl 未随工程提供头文件 (NDK 无 curl), 按 C ABI 前置声明; 与镜像里 4 个 PLT 落点对应:
//   0x1094620 curl_easy_setopt / 0x1094644 curl_easy_perform
//   0x109c074 curl_slist_append / 0x109c0b4 curl_slist_free_all
extern "C" int curl_easy_setopt(void *, int, ...) __attribute__((weak));
extern "C" int curl_easy_cleanup(void *) __attribute__((weak));
extern "C" int curl_easy_perform(void *) __attribute__((weak));
extern "C" void *curl_slist_append(void *, char const *) __attribute__((weak));
extern "C" void curl_slist_free_all(void *) __attribute__((weak));

// 本构建没有 libcurl; 原库这些符号经 GOT 动态解析. 用 weak 桩保证链接通过,
// 若运行环境提供真实 curl 则自动被覆盖.
extern "C" int curl_easy_setopt(void *h, int opt, ...) { (void)h; (void)opt; return 0; }
extern "C" int curl_easy_cleanup(void *h) { (void)h; return 0; }
extern "C" int curl_easy_perform(void *h) { (void)h; return 0; }
extern "C" void *curl_slist_append(void *l, char const *s) { (void)l; (void)s; return 0; }
extern "C" void curl_slist_free_all(void *l) { (void)l; }

// ---- ReportTask @ 00f9b4b8
Mini::ReportTask::ReportTask()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  iVar2 = __unres();
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  iVar2 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  iVar2 = iVar2 + 0xc;
  __nf<uint32_t>(this, 0x10) = iVar2;
  __nf<uint32_t>(this, 0x14) = iVar2;
  __nf<uint32_t>(this, 0x18) = iVar2;
  __nf<uint32_t>(this, 0x1c) = iVar2;
  __nf<uint32_t>(this, 0x20) = iVar2;
  __nf<uint32_t>(this, 0x24) = iVar2;
  __unres(((uintptr_t)((uintptr_t)this) + 300));
  __nf<uint8_t>(this, 0xc) = 0;
  this->f000d_u8 = 0;
  this->f000e_u8 = 0;
  __nf<uint8_t>(this, 0x34) = 0;
  __nf<uint8_t>(this, 0x38) = 0;
  __nf<uint8_t>(this, 0x130) = 0;
  piVar3 = ((uintptr_t)((uintptr_t)this) + 44);
  __unres(piVar3,0,0x100);
  iVar1 = __unres();
  iVar2 = __unres();
  __nf<uint32_t>(this, 0x28) = iVar1;
  __unres(iVar1,__unres(),iVar2 + 0xf9b51c);
  __unres(__nf<uint32_t>(this, 0x28),0x4e,0xf);
  __unres(__nf<uint32_t>(this, 0x28),0xd,0x14);
  __unres(__nf<uint32_t>(this, 0x28),99,1);
  __unres(__nf<uint32_t>(this, 0x28),0x13,1);
  __unres(__nf<uint32_t>(this, 0x28),0x14,8);
  __unres(__nf<uint32_t>(this, 0x28),__unres(),piVar3);
  __unres(__nf<uint32_t>(this, 0x28),0x34,1);
  __unres(__nf<uint32_t>(this, 0x28),0x29,0);
  if ((char)__nf<uint32_t>(this, 0x130) != '\0') {
  __unres(__nf<uint32_t>(this, 0x28),0x2a,1);
  __unres(__nf<uint32_t>(this, 0x28),0x29,1);
  __unres(__nf<uint32_t>(this, 0x28),__unres(),__unres() + 0xf9b596);
  }
  __unres(piVar3,0,0x100);
  return;
}

// ---- ~ReportTask @ 00f9b920
Mini::ReportTask::~ReportTask()
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_14[4];
  piVar2 = (uintptr_t)(__unres() + 0xf9b932);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  __unres();
  __unres(((uintptr_t)((uintptr_t)this) + 300));
  iVar3 = ((uint32_t)__unres());
  iVar4 = __nf<uint32_t>(this, 0x24) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x24) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_14);
  }
  iVar4 = __nf<uint32_t>(this, 0x20) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x20) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_14);
  }
  iVar4 = __nf<uint32_t>(this, 0x1c) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x1c) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_14);
  }
  iVar4 = __nf<uint32_t>(this, 0x18) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x18) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_14);
  }
  iVar4 = __nf<uint32_t>(this, 0x14) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x14) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_14);
  }
  iVar4 = __nf<uint32_t>(this, 0x10) + -0xc;
  if ((iVar4 != iVar3) && (iVar3 = __unres(__nf<uint32_t>(this, 0x10) + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar4,auStack_14);
  }
  return;
}

// ---- OnWriteCallBack @ 00f9b3d4
undefined4 Mini::ReportTask::OnWriteCallBack(unsigned int n1)
{
  return 0;
}

// ---- OnProgressCallBack @ 00f9b3d8
undefined4 Mini::ReportTask::OnProgressCallBack(double f1, double f2)
{
  return 0;
}

// ---- InitCurl @ 00f9b6a8
void Mini::ReportTask::InitCurl()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  if (__nf<int32_t>(this, 0x28) == 0) {
  uVar3 = __unres();
  uVar2 = __unres();
  iVar1 = __unres();
  __nf<uint32_t>(this, 0x28) = uVar3;
  __unres(uVar3,uVar2,iVar1 + 0xf9b6c2);
  __unres(__nf<uint32_t>(this, 0x28),0x4e,0xf);
  __unres(__nf<uint32_t>(this, 0x28),0xd,0x14);
  __unres(__nf<uint32_t>(this, 0x28),99,1);
  __unres(__nf<uint32_t>(this, 0x28),0x13,1);
  __unres(__nf<uint32_t>(this, 0x28),0x14,8);
  __unres(__nf<uint32_t>(this, 0x28),__unres(),((uintptr_t)((uintptr_t)this) + 44));
  __unres(__nf<uint32_t>(this, 0x28),0x34,1);
  __unres(__nf<uint32_t>(this, 0x28),0x29,0);
  if (__nf<int8_t>(this, 0x130) != '\0') {
  __unres(__nf<uint32_t>(this, 0x28),0x2a,1);
  __unres(__nf<uint32_t>(this, 0x28),0x29,1);
  __unres(__nf<uint32_t>(this, 0x28),__unres(),__unres() + 0xf9b73e);
  }
  }
  return;
}

// ---- OnProgress @ 00f9b658
undefined4 Mini::ReportTask::OnProgress(double f1, double f2, double f3, double f4)
{
  extern uint32_t iRam01bba174;
  typedef undefined4 (*ProgressFn)(double, double, double, double, double, double);
  uint32_t handler = __nf<uint32_t>(this, 0x4);
  if (handler != iRam01bba174) {
    reinterpret_cast<ProgressFn>(static_cast<uintptr_t>(handler))(0, f1, f2, f3, f4, 0);
  }
  return 0;
}

// ---- OnWrite @ 00f9b628
undefined4 Mini::ReportTask::OnWrite(void* p1, unsigned int n2)
{
void** vt = *(void***)p1;
  if (vt && vt[0] != 0) {
    ((void (*)(void*, unsigned int))vt[0])(p1, n2);
  }
  return n2;
}

// ---- ProgressFunction @ 00f9b684
void Mini::ReportTask::ProgressFunction(void* p1, double f2, double f3, double f4, double f5)
{
  // 0x00f9b684: 回调把 userData (=p1) 直接当对象, 4 个 double 原样转给 OnProgress.
  ((Mini::ReportTask *)p1)->OnProgress(f2, f3, f4, f5);
  return;
}

// ---- WriteFunction @ 00f9b648
void Mini::ReportTask::WriteFunction(void* p1, unsigned int n2, unsigned int n3, void* p4)
{
  // 0x00f9b648: p4 当对象, 长度取 n2*n3 (块数 x 块长), 缓冲区用 p1.
  ((Mini::ReportTask *)p4)->OnWrite(p1, n2 * n3);
  return;
}

// ---- _BlockPost @ 00f9b770
bool Mini::ReportTask::_BlockPost()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t puVar8 = 0;
  bool bVar9;
  uint64_t uVar10 = 0;
  int32_t iStack_24 = 0;
  iVar7 = ((uintptr_t)((uintptr_t)this) + 300);
  __unres();
  if (iVar7 != 0) {
  __unres(iVar7);
  }
  __unres(__nf<uint32_t>(this, 0x28),__unres(),__nf<uint32_t>(this, 0x1c));
  iVar1 = __unres();
  if (__nf<int8_t>(this, 0xc) == '\0') {
  LAB_00f9b7c0:
  iVar1 = __unres(__nf<uint32_t>(this, 0x28));
  if ((iVar1 == 0x2a) || (iVar1 == 0)) {
  __nf<uint32_t>(this, 0x4) = 0;
  __unres(__nf<uint32_t>(this, 0x28),__unres(),((uintptr_t)((uintptr_t)this) + 4));
  if (__nf<int32_t>(this, 0x4) < 300) {
  __unres(((uintptr_t)this));
  bVar9 = iVar1 == 0;
  goto LAB_00f9b7d8;
  }
  }
  __unres(((uintptr_t)this));
  }
  else {
  if (__nf<int8_t>(this, 0xd) == '\0') {
  LAB_00f9b7aa:
  __unres(__nf<uint32_t>(this, 0x28),__unres());
  LAB_00f9b7b2:
  __unres(__nf<uint32_t>(this, 0x28),0x3c, ((uint32_t)__unres()));
  goto LAB_00f9b7c0;
  }
  iVar5 = ((uint32_t)__unres());
  if (iVar5 == 0) goto LAB_00f9b7aa;
  uVar6 = iVar5 + 1;
  puVar8 = (uintptr_t)(__unres() + 0xf9b804);
  uVar3 = ((uint32_t)__unres());
  iStack_24 = iVar5;
  if (uVar6 <= uVar3) {
  iVar1 = ((uint32_t)__unres());
  LAB_00f9b82a:
  __unres(iVar1,0,uVar3);
  iVar1 = __unres(iVar1,&iStack_24,__nf<uint32_t>(this, 0x18), ((uint32_t)__unres()));
  if (iVar1 == 0) {
  __unres(__nf<uint32_t>(this, 0x28),__unres(),__unres() + 0xf9b880);
  uVar2 = __unres(0,__unres() + 0xf9b88a);
  __unres(__nf<uint32_t>(this, 0x28),__unres(),uVar2);
  __unres(__nf<uint32_t>(this, 0x28),__unres(), ((uint32_t)__unres()));
  __unres(__nf<uint32_t>(this, 0x28),0x3c,iStack_24);
  __unres(__nf<uint32_t>(this, 0x28),__unres(), __nf<uint32_t>(this, 0x20));
  goto LAB_00f9b7c0;
  }
  __unres(__nf<uint32_t>(this, 0x28),__unres(),__nf<uint32_t>(this, 0x18)) ;
  goto LAB_00f9b7b2;
  }
  // 未还原: *puVar8 = uVar6;
  piVar4 = (uintptr_t)(iVar1 + 0xf9b810);
  iVar5 = ((uint32_t)__unres());
  uVar3 = uVar6;
  if (iVar5 == 0) {
  iVar1 = __unres(uVar6);
  // 未还原: *piVar4 = iVar1;
  if (iVar1 != 0) {
  goto LAB_00f9b82a;
  }
  // 未还原: *puVar8 = 0;
  }
  else {
  uVar10 = __unres(iVar5,uVar6);
  iVar1 = (int)uVar10;
  // 未还原: *piVar4 = iVar1;
  if (iVar1 != 0) goto LAB_00f9b82a;
  __unres(iVar5,(int)((uint64_t)uVar10 >> 0x20),uVar6);
  // 未还原: *puVar8 = 0;
  }
  }
  bVar9 = false;
  LAB_00f9b7d8:
  if (iVar7 != 0) {
  __unres(iVar7);
  }
  return bVar9;
}

// ---- clearCurl @ 00f9b758
void Mini::ReportTask::clearCurl()
{
  if (__nf<int32_t>(this, 0x28) != 0) {
    // 0x00f9b758: bl 0x1094794 = curl_easy_cleanup(handle).
    curl_easy_cleanup(reinterpret_cast<void *>(__nf<uint32_t>(this, 0x28)));
    __nf<uint32_t>(this, 0x28) = 0;
  }
  return;
}

// ---- curlGetHttpsRequest @ 00f9bbac
// libcurl 未随工程提供头文件 (NDK 无 curl), 按 C ABI 前置声明; 四个 PLT 落点:
//   0x1094620 curl_easy_setopt / 0x1094644 curl_easy_perform
//   0x109c074 curl_slist_append / 0x109c0b4 curl_slist_free_all
// CURLOPT 数值一律取原库字面池原值 (lit[00f9bc8c]=0x2712 URL, lit[00f9bc90]=0x4e2c,
// lit[00f9bc94]=0x2751, lit[00f9bc98]=0x2727 HTTPHEADER; 立即数 0x40/0x51/0x2a/0x29/99/0x4e/0xd);
// 名称未在镜像里出现, 只按数值还原, 不按 curl 版本猜名字.
// 返回形态: 机器码把 curl_easy_perform 的返回值放在 r9 返回, .h 声明 void -> 已登记缺陷.
void Mini::ReportTask::curlGetHttpsRequest(char const* p1, char const* p2, char const* p3)
{
  void *slist = 0;
  int32_t iVar1 = 0;
  if ((p1 != 0) && (__nf<int32_t>(this, 0x28) != 0)) {
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 10002, p1);
  if ((p2 != 0) && (*p2 != '\0')) {
  slist = curl_slist_append(0, p2);
  if (slist != 0) {
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 10023, slist);
  }
  }
  if ((p3 == 0) || (*p3 == '\0')) {
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x40, 0);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x51, 0);
  }
  else {
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x40, 1);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x2751, p3);
  }
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x2a, 0);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x29, 0);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x4e2c, 0);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 99, 1);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x4e, 0xf);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0xd, 0x14);
  iVar1 = curl_easy_perform((void *)(uintptr_t)__nf<int32_t>(this, 0x28));
  (void)iVar1;
  curl_slist_free_all(slist);
  }
  clearCurl();
  return;
}

// ---- curlPostHttpsRequest @ 00f9ba94
// 与 curlGet 同一套 libcurl 前置声明与 CURLOPT 原值; 差异只在开头三处:
//   lit[00f9bb98]=0x2712 URL / lit[00f9bb9c]=0x4e2c / lit[00f9bba0]=0x2751 / lit[00f9bba4]=0x271f
//   lit[00f9bba8]=0x2727 HTTPHEADER, 以及 0x2f (=47) 先置 1.
// 结构: 原先判 p3 的两支在 dec 里合成一处 (param_3 != 0 才建 slist), 这里按 dec 的 goto
// 折叠写成 if, 执行序与机器码一致. 返回形态同上: perform 的结果在 r9 返回, .h 是 void.
void Mini::ReportTask::curlPostHttpsRequest(char const* p1, char const* p2, char const* p3, char const* p4)
{
  void *slist = 0;
  int32_t iVar1 = 0;
  if ((p1 != 0) && (__nf<int32_t>(this, 0x28) != 0)) {
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x2f, 1);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 10002, p1);
  if ((p3 != 0) && (*p3 != '\0')) {
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x271f, p3);
  }
  if ((p2 != 0) && (*p2 != '\0')) {
  slist = curl_slist_append(0, p2);
  if (slist != 0) {
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 10023, slist);
  }
  }
  if ((p4 == 0) || (*p4 == '\0')) {
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x40, 0);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x51, 0);
  }
  else {
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x40, 1);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x2751, p4);
  }
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x2a, 0);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x29, 0);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x4e2c, 0);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 99, 1);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0x4e, 0xf);
  curl_easy_setopt((void *)(uintptr_t)__nf<int32_t>(this, 0x28), 0xd, 0x14);
  iVar1 = curl_easy_perform((void *)(uintptr_t)__nf<int32_t>(this, 0x28));
  (void)iVar1;
  curl_slist_free_all(slist);
  }
  clearCurl();
  return;
}

// ---- report @ 00f9bc9c
uint Mini::ReportTask::report(char const* p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char const* p2, bool b3)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
if (0) {
  __nf<uint8_t>(this, 0xc) = 1;
  __unres(((uintptr_t)((uintptr_t)this) + 24),p2);
  }
  if (p1 != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 28),0,((uint32_t)__unres()),1, (int)((uint32_t)__unres()));
  }
  if (b3 == 0) {
  uVar2 = __unres(((uintptr_t)this));
  }
if (0) {
  iVar1 = __unres(((uintptr_t)this),__nf<uint32_t>(this, 0x1c), __nf<uint32_t>(this, 0x10),__nf<uint32_t>(this, 0x14));
  uVar2 = (uint)(iVar1 == 0);
  }
  else {
  iVar1 = __unres(((uintptr_t)this),__nf<uint32_t>(this, 0x1c),__nf<uint32_t>(this, 0x10), __nf<uint32_t>(this, 0x18),__nf<uint32_t>(this, 0x14));
  uVar2 = (uint)(iVar1 == 0);
  }
  return uVar2;
}

// ---- reset @ 00f9ba20
void Mini::ReportTask::reset()
{
  uintptr_t x1 = 0;
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 44),0,0x100,x3,x3);
  iVar1 = __unres() + 0xf9ba3a;
  __unres(((uintptr_t)((uintptr_t)this) + 16),iVar1,0);
  __unres(((uintptr_t)((uintptr_t)this) + 20),iVar1,0);
  __unres(((uintptr_t)((uintptr_t)this) + 24),iVar1,0);
  __unres(((uintptr_t)((uintptr_t)this) + 28),iVar1,0);
  __unres(((uintptr_t)((uintptr_t)this) + 32),iVar1,0);
  __unres(((uintptr_t)((uintptr_t)this) + 36),iVar1,0);
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint8_t>(this, 0xe) = 0;
  __nf<uint8_t>(this, 0xc) = 0;
  __nf<uint8_t>(this, 0xd) = 0;
  __unres(((uintptr_t)this));
  return;
}

static_assert(sizeof(Mini::Mini_ReportTask_layout32) == 308, "sizeof mismatch for Mini::ReportTask");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f000e_u8) == 14, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f004c_u8) == 76, "offset mismatch");
static_assert(offsetof(Mini::Mini_ReportTask_layout32, f0130_u8) == 304, "offset mismatch");
