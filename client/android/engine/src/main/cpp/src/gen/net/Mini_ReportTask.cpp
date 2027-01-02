/* class: Mini::ReportTask */
#include "gen/net/Mini_ReportTask.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"
#include "ogre/utils/OgreLockSection.h"
#include <cstring>
#include <string>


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
extern "C" void *curl_easy_init(void) __attribute__((weak));
extern "C" int curl_easy_getinfo(void *, int, ...) __attribute__((weak));
extern "C" void *curl_easy_init(void) { return 0; }
extern "C" int curl_easy_getinfo(void *h, int info, ...) { (void)h; (void)info; return 0; }

// ---- ReportTask @ 00f9b4b8
Mini::ReportTask::ReportTask()
{
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  for (int off = 0x10; off <= 0x24; off += 4) {
    netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, off)));
  }
  ::new (raw_at(this, 0x12c)) Ogre::LockSection();
  __nf<uint8_t>(this, 0xc) = 0;
  __nf<uint8_t>(this, 0xd) = 0;
  __nf<uint8_t>(this, 0xe) = 0;
  __nf<uint8_t>(this, 0x130) = 0;
  std::memset(raw_at(this, 0x2c), 0, 0x100);
  __nf<uint32_t>(this, 0x28) = 0;
  InitCurl();
  std::memset(raw_at(this, 0x2c), 0, 0x100);
  return;
}

// ---- ~ReportTask @ 00f9b920
Mini::ReportTask::~ReportTask()
{
  clearCurl();
  reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x12c))->~LockSection();
  for (int off = 0x10; off <= 0x24; off += 4) {
    netrt::cow::Slot *slot = reinterpret_cast<netrt::cow::Slot *>(raw_at(this, off));
    if (*slot != 0) {
      netrt::cow::dispose_slot(slot);
    }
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
  if (__nf<uint32_t>(this, 0x28) != 0) {
    return;
  }
  void *h = curl_easy_init();
  __nf<uint32_t>(this, 0x28) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(h));
  if (h == 0) {
    return;
  }
  curl_easy_setopt(h, 0x2776, "");
  curl_easy_setopt(h, 0x4e, 0xf);
  curl_easy_setopt(h, 0xd, 0x14);
  curl_easy_setopt(h, 99, 1);
  curl_easy_setopt(h, 0x13, 1);
  curl_easy_setopt(h, 0x14, 8);
  curl_easy_setopt(h, 0x271a, raw_at(this, 0x2c));
  curl_easy_setopt(h, 0x34, 1);
  curl_easy_setopt(h, 0x29, 0);
  if (__nf<uint8_t>(this, 0x130) != 0) {
    curl_easy_setopt(h, 0x2a, 1);
    curl_easy_setopt(h, 0x29, 1);
    curl_easy_setopt(h, 0x4e7e, "");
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
  Ogre::LockSection *lock = reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x12c));
  Ogre::lockIf(lock);
  InitCurl();
  void *h = reinterpret_cast<void *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x28)));
  if (h == 0) {
    Ogre::unlockIf(lock);
    return false;
  }
  char *const url = reinterpret_cast<char *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x1c)));
  curl_easy_setopt(h, 10002, url);
  if (__nf<uint8_t>(this, 0xc) != 0) {
    char *const body = reinterpret_cast<char *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x18)));
    curl_easy_setopt(h, 0x271f, body);
    if (__nf<uint8_t>(this, 0xd) != 0 && body != 0) {
      int32_t const len = reinterpret_cast<netrt::cow::Rep *>(body - sizeof(netrt::cow::Rep))->length;
      curl_easy_setopt(h, 0x3c, len);
    }
  }
  void *const handle = h;
  int const rc = curl_easy_perform(handle);
  bool result = false;
  if (rc == 0 || rc == 0x2a) {
    __nf<uint32_t>(this, 4) = 0;
    curl_easy_getinfo(handle, 0x200002, raw_at(this, 4));
    if (__nf<uint32_t>(this, 4) <= 299) {
      clearCurl();
      result = (rc != 0);
    } else {
      clearCurl();
      result = false;
    }
  } else {
    clearCurl();
    result = false;
  }
  Ogre::unlockIf(lock);
  return result;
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
int Mini::ReportTask::curlGetHttpsRequest(char const* p1, char const* p2, char const* p3)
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
  return iVar1;
}

// ---- curlPostHttpsRequest @ 00f9ba94
// 与 curlGet 同一套 libcurl 前置声明与 CURLOPT 原值; 差异只在开头三处:
//   lit[00f9bb98]=0x2712 URL / lit[00f9bb9c]=0x4e2c / lit[00f9bba0]=0x2751 / lit[00f9bba4]=0x271f
//   lit[00f9bba8]=0x2727 HTTPHEADER, 以及 0x2f (=47) 先置 1.
// 结构: 原先判 p3 的两支在 dec 里合成一处 (param_3 != 0 才建 slist), 这里按 dec 的 goto
// 折叠写成 if, 执行序与机器码一致. 返回形态同上: perform 的结果在 r9 返回, .h 是 void.
int Mini::ReportTask::curlPostHttpsRequest(char const* p1, char const* p2, char const* p3, char const* p4)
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
  return iVar1;
}

// ---- report @ 00f9bc9c
uint Mini::ReportTask::report(char const* p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char const* p2, bool b3)
{
  if (p2 != 0) {
    __nf<uint8_t>(this, 0xc) = 1;
    netrt::cow::assign_slot(
        reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x18)),
        reinterpret_cast<netrt::cow::Slot const *>(p2));
  }
  if (p1 != 0) {
    char const c = p1[0];
    netrt::cow::assign_range(
        reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x1c)), &c, 1u);
  }
  if (b3 == 0) {
    return _BlockPost() ? 1u : 0u;
  }
  char *const s1c = reinterpret_cast<char *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x1c)));
  char *const s10 = reinterpret_cast<char *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x10)));
  char *const s14 = reinterpret_cast<char *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x14)));
  char *const s18 = reinterpret_cast<char *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x18)));
  bool const hasBody = p2 != 0 &&
      reinterpret_cast<netrt::cow::Rep *>(
          reinterpret_cast<char *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x10))) -
          sizeof(netrt::cow::Rep))->length > 0;
  int rc;
  if (hasBody) {
    rc = curlPostHttpsRequest(s1c, s10, s18, s14);
  } else {
    rc = curlGetHttpsRequest(s1c, s10, s14);
  }
  return rc != 0 ? 1u : 0u;
}

// ---- reset @ 00f9ba20
void Mini::ReportTask::reset()
{
  std::memset(raw_at(this, 0x2c), 0, 0x100);
  for (int off = 0x10; off <= 0x24; off += 4) {
    netrt::cow::assign_range(
        reinterpret_cast<netrt::cow::Slot *>(raw_at(this, off)), "", 0u);
  }
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint8_t>(this, 0xe) = 0;
  __nf<uint8_t>(this, 0xc) = 0;
  __nf<uint8_t>(this, 0xd) = 0;
  clearCurl();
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
