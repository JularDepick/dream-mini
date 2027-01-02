/* class: HttpDownloadTask */
#include "gen/net/HttpDownloadTask.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"
#include "ogre/core/OgreLog.h"
#include <ctime>
#include <cstring>

// ---- HttpDownloadTask @ 0084dd24
HttpDownloadTask::HttpDownloadTask()
{
  __nf<uint32_t>(this, 0x4) = 0;
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x164)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x168)));
  __nf<uint32_t>(this, 0x170) = 0x100000;
  __nf<uint32_t>(this, 0x174) = 0;
  __nf<uint32_t>(this, 0x178) = 0;
  __nf<uint32_t>(this, 0x17c) = 0;
  __nf<uint32_t>(this, 0x180) = 0;
  __nf<uint8_t>(this, 0x184) = 0;
  __nf<uint8_t>(this, 0x185) = 0;
  __nf<uint8_t>(this, 0x16c) = 0;
  __nf<uint8_t>(this, 0x16d) = 0;
  __nf<uint32_t>(this, 0x188) = 0;
  return;
}

HttpDownloadTask::HttpDownloadTask(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p4, void* p5)
{
  __nf<uint32_t>(this, 0x4) = 0;
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x164)));
  netrt::cow::init_empty_slot(reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x168)));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x164)),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x168)),
      reinterpret_cast<netrt::cow::Slot const *>(&p2));
  __nf<uint32_t>(this, 0x170) = 0x100000;
  __nf<uint32_t>(this, 0x174) = static_cast<uint32_t>(n3);
  __nf<uint32_t>(this, 0x178) = 0;
  __nf<uint32_t>(this, 0x17c) = 0;
  __nf<uint32_t>(this, 0x180) = 0;
  __nf<uint8_t>(this, 0x184) = 0;
  __nf<uint8_t>(this, 0x185) = 0;
  __nf<uint8_t>(this, 0x16c) = 0;
  __nf<uint8_t>(this, 0x16d) = 0;
  __nf<uint32_t>(this, 0x188) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p5));
  (void)p4;
  return;
}

// ---- ~HttpDownloadTask @ 0084dba8
HttpDownloadTask::~HttpDownloadTask()
{
  netrt::cow::Slot *f2 = reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x168));
  if (*f2 != 0) netrt::cow::dispose_slot(f2);
  netrt::cow::Slot *f1 = reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x164));
  if (*f1 != 0) netrt::cow::dispose_slot(f1);
  return;
}

// ---- OnProgressCallBack @ 0084da38
undefined4 HttpDownloadTask::OnProgressCallBack(double f1, double f2)
{
  if (__nf<uint8_t>(this, 0x16c) != 0 || __nf<uint8_t>(this, 0x184) != 0 ||
      __nf<uint32_t>(this, 0x180) == 99) {
    return 0;
  }
  if (f2 > 0.0 && f1 >= 0.0) {
    uint32_t const now = static_cast<uint32_t>(::time(0));
    __nf<uint32_t>(this, 0x17c) = now;
    __nf<uint32_t>(this, 0x178) = static_cast<uint32_t>(f1);
    int32_t pct = static_cast<int32_t>((f1 * 100.0) / f2);
    if (pct >= 100) {
      pct = 99;
    }
    if (__nf<uint32_t>(this, 0x180) < 99) {
      __nf<uint32_t>(this, 0x180) = static_cast<uint32_t>(pct);
    }
  } else {
    __nf<uint32_t>(this, 0x180) = 99;
    __nf<uint8_t>(this, 0x185) = 1;
  }
  return 0;
}

// ---- downloading @ 0084de2c
void HttpDownloadTask::downloading()
{
  if (__nf<uint8_t>(this, 0x16c) != 0) {
    return;
  }
  LogLocal("http download task start url=[%s] id=[%d]",
           reinterpret_cast<char const *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x164))),
           __nf<int32_t>(this, 0x174));
  __nf<uint32_t>(this, 0x17c) = static_cast<uint32_t>(::time(0));
  char const *url = reinterpret_cast<char const *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x164)));
  char const *file = reinterpret_cast<char const *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x168)));
  this->SetFileName(file);
  bool ok = this->_BlockDownload(url, 0, static_cast<int>(__nf<uint32_t>(this, 0x170)));
  if (__nf<uint8_t>(this, 0x16c) != 0) {
    return;
  }
  if (__nf<uint8_t>(this, 0x184) == 0) {
    if (!ok) {
      __nf<uint8_t>(this, 0x185) = 1;
      __nf<uint32_t>(this, 0x180) = static_cast<uint32_t>(-3);
      LogLocal("http download task fail url=[%s] id=[%d]", url, __nf<int32_t>(this, 0x174));
    } else {
      __nf<uint32_t>(this, 0x180) = 100;
      LogLocal("http download task finish url=[%s] id=[%d]", url, __nf<int32_t>(this, 0x174));
    }
  } else {
    __nf<uint8_t>(this, 0x185) = 1;
  }
  __nf<uint32_t>(this, 0x17c) = static_cast<uint32_t>(::time(0));
  __nf<uint8_t>(this, 0x16d) = 1;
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
