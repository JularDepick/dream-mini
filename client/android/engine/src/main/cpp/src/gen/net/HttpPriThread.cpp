/* class: HttpPriThread */
#include "gen/net/HttpPriThread.h"
#include "gen/net/HttpDownloadTask.h"
#include "gen/render/Ogre_OSEvent.h"
#include "gen/game/Ogre.h"
#include "gen/audio/audio_rt.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"
#include "gen/th_abi.h"

// ---- HttpPriThread @ 0084e908
HttpPriThread::HttpPriThread()
{
  audio_rt::lock_init(*reinterpret_cast<audio_rt::Lock *>(raw_at(this, 0x1c)));
  audio_rt::deque_init(*reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x20)), 4u);
  netrt::cow::init_empty_slot(
      reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x48)));
  return;
}

// ---- ~HttpPriThread @ 0084dc34
HttpPriThread::~HttpPriThread()
{
  netrt::cow::Slot *nameSlot = reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x48));
  if (*nameSlot != 0) {
    netrt::cow::dispose_slot(nameSlot);
  }
  audio_rt::deque_destroy(*reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x20)), 4u, 0);
  audio_rt::lock_destroy(*reinterpret_cast<audio_rt::Lock *>(raw_at(this, 0x1c)));
  return;
}

// ---- _run @ 0084e0bc
undefined4 HttpPriThread::_run()
{
  if (__nf<int32_t>(this, 0x14) != 0) {
    return 0;
  }
  audio_rt::Lock &lock = *reinterpret_cast<audio_rt::Lock *>(raw_at(this, 0x1c));
  audio_rt::Deque &dq = *reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x20));
  audio_rt::lock_acquire(lock);
  if (audio_rt::deque_empty(dq)) {
    audio_rt::lock_release(lock);
    return 1;
  }
  void *slot = audio_rt::deque_slot_front(dq, 4u);
  HttpDownloadTask *task = *reinterpret_cast<HttpDownloadTask **>(slot);
  audio_rt::lock_release(lock);
  if (task == 0) {
    return 2;
  }
  if (__nf<uint8_t>(task, 0x184) == 0) {
    task->downloading();
  }
  return 2;
}

// ---- getClassName @ 0084da28
int HttpPriThread::getClassName()
{
  // 0x0084da28: ldr r0,=<字面量池>; add r0,pc -> 返回 0x19ae894 处的 "\"HttpPriThread\"".
  // 原库返回 char const*, 但这条虚函数在 Ogre::OSThread (src/gen/render, 不在本批范围) 声明成
  // int 且 override 链固定, 32 位镜像里指针与 int 同为 4 字节, 这里按声明类型强转, 机器行为一致.
  return (int)(intptr_t)"HttpPriThread";
}

// ---- addTask @ 0084e18c
void HttpPriThread::addTask(HttpDownloadTask* p1)
{
  audio_rt::Lock &lock = *reinterpret_cast<audio_rt::Lock *>(raw_at(this, 0x1c));
  audio_rt::Deque &dq = *reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x20));
  audio_rt::lock_acquire(lock);
  void *slot = audio_rt::deque_slot_back(dq, 4u);
  *reinterpret_cast<HttpDownloadTask **>(slot) = p1;
  audio_rt::lock_release(lock);
  return;
}

// ---- setThreadName @ 0084e134
// 原库: strlen(形参) 后调 0x00a37b14 (旧 ABI string 的 assign(const char*, size_t)),
// 目标槽 this+0x48.
void HttpPriThread::setThreadName(char const *p1)
{
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x48),
      p1, (uint32_t)strlen(p1));
}

// ---- start_next @ 0084e150
void HttpPriThread::start_next()
{
  uintptr_t x1 = 0;
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  if (__nf<int32_t>(this, 0x14) == 0) {
  // 0x0084e150: LogSetCurParam(级别 0xda, 类别 2), 再 LogMessage(f0048, PLT 字符串),
  // 最后 OSEvent::trigger(this+8) (r137 已落地为真实体).
  Ogre::LogSetCurParam("", 0xda, 2);
  uVar2 = __nf<uint32_t>(this, 0x48);
  uVar1 = (uintptr_t)strlen(reinterpret_cast<char const *>(uVar2));
  Ogre::LogMessage(reinterpret_cast<char const *>(uVar2), uVar1);
  thAt<0x8, Ogre::OSEvent>(this)->trigger();
  }
  return;
}

static_assert(sizeof(HttpPriThread_layout32) == 76, "sizeof mismatch for HttpPriThread");
static_assert(offsetof(HttpPriThread_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(HttpPriThread_layout32, _pad_001c) == 28, "offset mismatch");
