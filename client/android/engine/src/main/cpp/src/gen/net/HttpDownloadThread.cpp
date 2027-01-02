/* class: HttpDownloadThread */
#include "gen/net/HttpFileTask.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/net/HttpDownloadThread.h"
#include "gen/audio/audio_rt.h"
#include "gen/net/netrt.h"
#include "gen/render/Ogre_OSEvent.h"
#include <unistd.h>
#include "gen/net/netrt_string_cow.h"
#include "gen/th_abi.h"

// ---- HttpDownloadThread @ 0084ab98
HttpDownloadThread::HttpDownloadThread()
{
  audio_rt::lock_init(*reinterpret_cast<audio_rt::Lock *>(raw_at(this, 0x1c)));
  audio_rt::deque_init(*reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x20)), 4u);
  netrt::cow::init_empty_slot(
      reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x48)));
  return;
}

// ---- ~HttpDownloadThread @ 0084ade4
HttpDownloadThread::~HttpDownloadThread()
{
  netrt::cow::Slot *nameSlot = reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x48));
  if (*nameSlot != 0) {
    netrt::cow::dispose_slot(nameSlot);
  }
  audio_rt::deque_destroy(*reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x20)), 4u, 0);
  audio_rt::lock_destroy(*reinterpret_cast<audio_rt::Lock *>(raw_at(this, 0x1c)));
  return;
}

// ---- _run @ 0084a4bc
undefined4 HttpDownloadThread::_run() {
  if (__nf<uint32_t>(this, 0x14) == 0) {
    Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
    (*reinterpret_cast<uint32_t *>((uintptr_t)lock + 4))++;
    uint32_t head = *(uint32_t *)((uintptr_t)this + 0x4c);
    uint32_t tail = *(uint32_t *)((uintptr_t)this + 0x5c);
    if (head == tail) {
      (*reinterpret_cast<uint32_t *>((uintptr_t)lock + 4))--;
      return 1;
    }
    uint32_t task = *(uint32_t *)head;
    uint32_t next = *(uint32_t *)((uintptr_t)this + 0x54);
    if (head + 4 == next) {
      (*reinterpret_cast<uint32_t *>((uintptr_t)lock + 4))++;
      // consume the single queued task, refill ring buffer of 0x80 entries
      uint32_t base = *(uint32_t *)((uintptr_t)this + 0x50);
      ::operator delete((void *)base);
      uint32_t cursor = *(uint32_t *)((uintptr_t)this + 0x58);
      uint32_t nextBase = *(uint32_t *)(cursor + 4);
      *(uint32_t *)((uintptr_t)this + 0x50) = nextBase;
      *(uint32_t *)((uintptr_t)this + 0x5c) = nextBase;
      *(uint32_t *)((uintptr_t)this + 0x54) = nextBase + 0x200;
      *(uint32_t *)((uintptr_t)this + 0x4c) = nextBase;
      (*reinterpret_cast<uint32_t *>((uintptr_t)lock + 4))--;
    } else {
      *(uint32_t *)((uintptr_t)this + 0x4c) = head + 4;
    }
    (*reinterpret_cast<uint32_t *>((uintptr_t)lock + 4))--;
    if (task != 0 && *(uint8_t *)((uintptr_t)task + 8) == 0) {
      ((void (*)(uint32_t))(*(uint32_t *)(task + 0x30)))(task);
      return 2;
    }
    return 2;
  }
  return 0;
}

// ---- getClassName @ 0084a4b0
int HttpDownloadThread::getClassName()
{
  // 0x0084a4b0: ldr r0,=<字面量池>; add r0,pc -> 返回 0x19ae148 处的 "\"HttpDownloadThread\"".
  // 原库返回 char const*, 但这条虚函数在 Ogre::OSThread (src/gen/render, 不在本批范围) 声明成
  // int 且 override 链固定, 32 位镜像里指针与 int 同为 4 字节, 这里按声明类型强转, 机器行为一致.
  return (int)(intptr_t)"HttpDownloadThread";
}

// ---- addTask @ 0084a6bc
void HttpDownloadThread::addTask(HttpFileTask* p1)
{
  audio_rt::Lock &lock = *reinterpret_cast<audio_rt::Lock *>(raw_at(this, 0x1c));
  audio_rt::Deque &dq = *reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x20));
  audio_rt::lock_acquire(lock);
  void *slot = audio_rt::deque_slot_back(dq, 4u);
  *reinterpret_cast<HttpFileTask **>(slot) = p1;
  audio_rt::lock_release(lock);
  return;
}

// ---- setThreadName @ 0084a664
// 原库: strlen(形参) 后调 0x00a37b14 (旧 ABI string 的 assign(const char*, size_t)),
// 目标槽 this+0x48.
void HttpDownloadThread::setThreadName(char const *p1)
{
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x48),
      p1, (uint32_t)strlen(p1));
}

// ---- start_next @ 0084a680
void HttpDownloadThread::start_next()
{
  // 0x0084a680: 0x14 为 0 才触发; 日志打线程名 (0x48 的 c_str) 与 pid; OSEvent 子对象在 this+8.
  if (__nf<uint32_t>(this, 0x14) == 0) {
    char *name = (char *)(uintptr_t)__nf<uint32_t>(this, 0x48);
    long long pid = (long long)getpid();
    LogLocal("http_thread [%s] start_next, pid=[%lld]", name, pid);
    ((Ogre::OSEvent *)((char *)this + 8))->trigger();
  }
}

static_assert(sizeof(HttpDownloadThread_layout32) == 76, "sizeof mismatch for HttpDownloadThread");
static_assert(offsetof(HttpDownloadThread_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(HttpDownloadThread_layout32, _pad_001c) == 28, "offset mismatch");
