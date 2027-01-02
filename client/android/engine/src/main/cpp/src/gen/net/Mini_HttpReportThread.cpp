/* class: Mini::HttpReportThread */
#include "gen/net/Mini_HttpReportThread.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/net/Mini_HttpReportMgr.h"
#include "gen/net/Mini_ReportTask.h"

// ---- HttpReportThread @ 00f90af4
Mini::HttpReportThread::HttpReportThread()
{
  netrt::cow::init_empty_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x1c));
  __nf<uint32_t>(this, 0x20) = 0x3f000000u;
  __nf<uint32_t>(this, 0x24) = 0;
  ::new ((void *)(reinterpret_cast<char *>(this) + 0x28)) Ogre::LockSection();
  __nf<uint32_t>(this, 0x2c) = 0;
  return;
}

// ---- ~HttpReportThread @ 00f90338
Mini::HttpReportThread::~HttpReportThread()
{
  // 0x00f90338: 先析构 this+0x28 的 LockSection, 再按 COW 语义回收
  // this+0x1c 的串槽 (空 rep 跳过, 原子减一 <= 0 才释放); 基类 OSThread 析构
  // 由 C++ 析构链自动完成 (原库 bl OSThread::~OSThread(this)).
  ((Ogre::LockSection *)((char *)this + 0x28))->~LockSection();
  netrt::cow::dispose_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x1c));
  return;
}

// ---- getDefaultWaitTime @ 00f90278
undefined4 Mini::HttpReportThread::getDefaultWaitTime()
{
  uint32_t baseBits = __nf<uint32_t>(this, 0x20);
  float baseSec = 0.0f;
  __builtin_memcpy(&baseSec, &baseBits, sizeof(baseSec));
  uint32_t retries = __nf<uint32_t>(this, 0x24);
  uint32_t baseMs = (uint32_t)(baseSec * 1000.0f);
  return baseMs + retries * 2000u;
}

// ---- _run @ 00f9a710
undefined4 Mini::HttpReportThread::_run()
{
  if (__nf<int32_t>(this, 0x14) == 0) {
    ((Ogre::LockSection *)((char *)this + 0x28))->Lock();
    int32_t task = ((Mini::HttpReportMgr *)(uintptr_t)__nf<uint32_t>(this, 0x2c))->getTask();
    if (task == 0) {
      return 0;
    }
    int32_t rc = (int32_t)((Mini::ReportTask *)(uintptr_t)task)->report((char const *)task, 0, false);
    int32_t cnt = 0;
    if (rc == 0) { cnt = __nf<int32_t>(this, 0x24) + 1; }
    __nf<int32_t>(this, 0x24) = cnt;
    ((Mini::HttpReportMgr *)(uintptr_t)__nf<uint32_t>(this, 0x2c))->finishTask((Mini::ReportTask *)(uintptr_t)task, rc == 0);
    ((Ogre::LockSection *)((char *)this + 0x28))->Unlock();
    return 1;
  }
  return 0;
}

// ---- init @ 00f90b4c
void Mini::HttpReportThread::init(char const* p1, Mini::HttpReportMgr* p2)
{
  // 0x00f90b4c: strlen(p1) 后调 0x187157c (旧 ABI string::assign(const char*, size_t))
  // 落到 this+0x1c; 原库 this+0x2c 存管理器指针 (4 字节槽).
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x1c),
      p1, (uint32_t)strlen(p1));
  __nf<uint32_t>(this, 0x2c) = (uint32_t)(uintptr_t)p2;
  return;
}

static_assert(sizeof(Mini::Mini_HttpReportThread_layout32) == 48, "sizeof mismatch for Mini::HttpReportThread");
static_assert(offsetof(Mini::Mini_HttpReportThread_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportThread_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportThread_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportThread_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportThread_layout32, f002c_u32) == 44, "offset mismatch");
