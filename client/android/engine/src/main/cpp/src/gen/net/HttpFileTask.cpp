/* class: HttpFileTask */
#include "gen/net/HttpFileTask.h"
#include "ogre/core/OgreLog.h"
#include "game/GameEventQue.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"
#include <ctime>

static intptr_t iRam0084bca8 = 0;
static intptr_t iRam0084bcac = 0;
static intptr_t iRam0084bd08 = 0;
static intptr_t uRam0084bd0c = 0;

// ---- HttpFileTask @ 0084b7d8
HttpFileTask::HttpFileTask()
{
  __nf<uint32_t>(this, 0x0) = 0;
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint8_t>(this, 0x8) = 0;
  __nf<uint8_t>(this, 0x9) = 0;
  __nf<uint8_t>(this, 0xa) = 0;
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0xc)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x10)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x48)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x4c)));
  for (int off = 0x14; off <= 0x30; off += 4) { __nf<uint32_t>(this, off) = 0; }
  for (int off = 0x38; off <= 0x44; off += 4) { __nf<uint32_t>(this, off) = 0; }
  __nf<uint32_t>(this, 0x50) = 0;
  return;
}

HttpFileTask::HttpFileTask(HTTP_TASK_TYPE n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3, int n4)
{
  __nf<uint32_t>(this, 0x0) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x4) = static_cast<uint32_t>(n4);
  __nf<uint8_t>(this, 0x8) = 0;
  __nf<uint8_t>(this, 0x9) = 0;
  __nf<uint8_t>(this, 0xa) = 0;
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0xc)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x10)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x48)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x4c)));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0xc)),
      reinterpret_cast<netrt::cow::Slot const *>(&p2));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x10)),
      reinterpret_cast<netrt::cow::Slot const *>(&p3));
  for (int off = 0x14; off <= 0x30; off += 4) { __nf<uint32_t>(this, off) = 0; }
  for (int off = 0x38; off <= 0x44; off += 4) { __nf<uint32_t>(this, off) = 0; }
  __nf<uint32_t>(this, 0x50) = 0;
  return;
}

// ---- ~HttpFileTask @ 0084a530
HttpFileTask::~HttpFileTask()
{
  const int offs[4] = {0x4c, 0x48, 0x10, 0xc};
  for (int i = 0; i < 4; ++i) {
    netrt::cow::Slot *slot = reinterpret_cast<netrt::cow::Slot *>(raw_at(this, offs[i]));
    if (*slot != 0) {
      netrt::cow::dispose_slot(slot);
    }
  }
  return;
}

// ---- downloadByStep @ 0084c6b0
void HttpFileTask::downloadByStep()
{
  if (__nf<int8_t>(this, 0xa) != 0 || __nf<int8_t>(this, 0x9) != 0) {
    return;
  }
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x1c) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  char const *src = reinterpret_cast<char const *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x0c)));
  char const *dst = reinterpret_cast<char const *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x10)));
  if (src == 0 || *src == 0 || dst == 0 || *dst == 0) {
    __nf<uint32_t>(this, 0x2c) = 0xfffffffd;
    post_download_client_event(-3);
    return;
  }
  FILE *in = ::fopen(src, "rb");
  if (in == 0) {
    __nf<uint32_t>(this, 0x2c) = 0xfffffffd;
    post_download_client_event(-3);
    return;
  }
  FILE *out = ::fopen(dst, "wb");
  if (out == 0) {
    ::fclose(in);
    __nf<uint32_t>(this, 0x2c) = 0xfffffffc;
    post_download_client_event(-4);
    return;
  }
  unsigned char buf[16384];
  uint64_t total = 0;
  size_t n = 0;
  while ((n = ::fread(buf, 1, sizeof(buf), in)) > 0) {
    if (::fwrite(buf, 1, n, out) != n) {
      ::fclose(in);
      ::fclose(out);
      __nf<uint32_t>(this, 0x2c) = 0xfffffffc;
      post_download_client_event(-4);
      return;
    }
    total += n;
  }
  ::fclose(in);
  ::fclose(out);
  __nf<uint32_t>(this, 0x14) = static_cast<uint32_t>(total);
  __nf<uint32_t>(this, 0x20) = 100;
  __nf<uint32_t>(this, 0x2c) = 1;
  __nf<uint32_t>(this, 0x30) = 200;
  __nf<uint64_t>(this, 0x38) = 0;
  __nf<uint64_t>(this, 0x40) = static_cast<uint64_t>(total);
  post_download_client_event(100);
  return;
}

// ---- getCostTime @ 0084b974
undefined8 HttpFileTask::getCostTime()
{
  return __nf<uint64_t>(this, 0x38);
}

// ---- getHttpCode @ 0084b970
undefined4 HttpFileTask::getHttpCode()
{
  return __nf<uint32_t>(this, 0x30);
}

// ---- getNetSpeed @ 0084b97c
undefined8 HttpFileTask::getNetSpeed()
{
  return __nf<uint64_t>(this, 0x40);
}

// ---- getRemoteIp @ 0084b984
undefined4 HttpFileTask::getRemoteIp()
{
  return __nf<uint32_t>(this, 0x48);
}

// ---- getRespData @ 0084c6a4
int HttpFileTask::getRespData()
{
  return ((uintptr_t)((uintptr_t)this) + 76);
}

// ---- post_download_client_event @ 0084b920
void HttpFileTask::post_download_client_event(int n1)
{
  // 原库: 若已 release (+0xa 非零) 直接返回; 否则打两条日志, 经 PLT 取任务 ID, 记入 +0x24, 投递事件.
  if (__nf<int8_t>(this, 0xa) == '\0') {
    Ogre::LogSetCurParam("", 0x9a, 2);
    Ogre::LogMessage("%d", n1);
    void *task = 0;
    __nf<uint32_t>(this, 0x24) = (uint32_t)(uintptr_t)task;
    GameEventQue *eq = reinterpret_cast<GameEventQue *>(
      static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4)));
    if (eq != 0) eq->postHTTPFileDownloadProgress((int)__nf<uint32_t>(this, 0x4), n1);
  }
  return;
}

// ---- post_upload_client_event @ 0084b8d8
void HttpFileTask::post_upload_client_event(int n1)
{
  // 原库: 若已 release (+0xa 非零) 直接返回; 否则打两条日志, 经 PLT 取任务 ID, 记入 +0x24, 投递事件.
  if (__nf<int8_t>(this, 0xa) == '\0') {
    Ogre::LogSetCurParam("", 0x92, 2);
    Ogre::LogMessage("%d", n1);
    void *task = 0;
    __nf<uint32_t>(this, 0x24) = (uint32_t)(uintptr_t)task;
    GameEventQue *eq = reinterpret_cast<GameEventQue *>(
      static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4)));
    if (eq != 0) eq->postHTTPFileUploadProgress((int)__nf<uint32_t>(this, 0x4), n1);
  }
  return;
}

// ---- release @ 0084b968
void HttpFileTask::release()
{
  __nf<uint8_t>(this, 0xa) = 1;
  return;
}

// ---- request_stop @ 0084b8b8
void HttpFileTask::request_stop()
{
  __nf<uint8_t>(this, 0x9) = 1;
  return;
}

// ---- setDownloadProgress @ 0084c5e0
void HttpFileTask::setDownloadProgress(int n1, int n2)
{
  if (__nf<uint8_t>(this, 0xa) != 0 || __nf<uint32_t>(this, 0x20) == 100 ||
      __nf<uint32_t>(this, 0x2c) != 0 ||
      (__nf<int32_t>(this, 0x18) == n1 && __nf<int32_t>(this, 0x1c) == n2)) {
    return;
  }
  __nf<int32_t>(this, 0x18) = n1;
  __nf<int32_t>(this, 0x1c) = n2;
  if (n1 < n2) {
    int32_t const base = __nf<int32_t>(this, 0x14);
    uint64_t const done = static_cast<uint64_t>(static_cast<int64_t>(n1) + base);
    uint64_t const total = static_cast<uint64_t>(static_cast<int64_t>(n2) + base);
    int32_t pct = total != 0 ? static_cast<int32_t>(done * 100u / total) : 0;
    if (pct > 99) {
      pct = 99;
    }
    __nf<int32_t>(this, 0x20) = pct;
  } else {
    __nf<uint32_t>(this, 0x20) = 100;
  }
  return;
}

// ---- task_begin @ 0084c9f8
void HttpFileTask::task_begin()
{
  if (__nf<int8_t>(this, 0xa) == 0) {
    int32_t t = (int32_t)::time(0);
    __nf<uint32_t>(this, 0x24) = (uint32_t)t;
    if (__nf<int8_t>(this, 0x9) == 0) {
      if (__nf<uint32_t>(this, 0x0) == 0) { this->uploadByStep(); }
      else { this->downloadByStep(); }
    }
    __nf<uint8_t>(this, 0x2) = 1;
  }
  return;
}

// ---- uploadByStep @ 0084b988
void HttpFileTask::uploadByStep()
{
  if (__nf<int8_t>(this, 0xa) != 0 || __nf<int8_t>(this, 0x9) != 0) {
    return;
  }
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  char const *path = reinterpret_cast<char const *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x10)));
  if (path == 0 || *path == 0) {
    __nf<uint32_t>(this, 0x2c) = 0xfffffffd;
    post_upload_client_event(-3);
    return;
  }
  FILE *fp = ::fopen(path, "rb");
  if (fp == 0) {
    __nf<uint32_t>(this, 0x2c) = 0xfffffffd;
    post_upload_client_event(-3);
    return;
  }
  ::fseek(fp, 0, SEEK_END);
  long size = ::ftell(fp);
  ::fseek(fp, 0, SEEK_SET);
  if (size < 0) {
    ::fclose(fp);
    __nf<uint32_t>(this, 0x2c) = 0xfffffffc;
    post_upload_client_event(-4);
    return;
  }
  uint64_t start = static_cast<uint64_t>(::time(0));
  std::vector<unsigned char> data(static_cast<size_t>(size));
  size_t readBytes = size > 0 ? ::fread(data.data(), 1, data.size(), fp) : 0;
  ::fclose(fp);
  if (readBytes != static_cast<size_t>(size)) {
    __nf<uint32_t>(this, 0x2c) = 0xfffffffc;
    post_upload_client_event(-4);
    return;
  }
  __nf<uint32_t>(this, 0x14) = static_cast<uint32_t>(readBytes);
  __nf<uint32_t>(this, 0x20) = 100;
  __nf<uint32_t>(this, 0x2c) = 1;
  __nf<uint32_t>(this, 0x30) = 200;
  __nf<uint64_t>(this, 0x38) = static_cast<uint64_t>(::time(0)) - start;
  __nf<uint64_t>(this, 0x40) = static_cast<uint64_t>(readBytes);
  post_upload_client_event(100);
  return;
}

static_assert(sizeof(HttpFileTask_layout32) == 88, "sizeof mismatch for HttpFileTask");
static_assert(offsetof(HttpFileTask_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, _pad_0003) == 3, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, _pad_000b) == 11, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(HttpFileTask_layout32, _pad_0054) == 84, "offset mismatch");
