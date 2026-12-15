// YouMeGrabMicCallBackEvent: 抢麦事件回调数据; 四个 std::string 按原库 COW ABI 复制与释放.
#include "gen/audio/YouMeGrabMicCallBackEvent.h"
#include "gen/fullrt.h"
#include "gen/audio/audio_rt.h"

// ---- YouMeGrabMicCallBackEvent @ ---- (默认构造; 0x00ab1a58 为拷贝构造)
YouMeGrabMicCallBackEvent::YouMeGrabMicCallBackEvent()
{
  // 无对应反编译块 (原库内联): 事件类型清 0, 四个 COW 串置空.
  f0000_u32 = 0;
  f0004_u32 = (uint32_t)audio_rt::cow_empty();
  f0008_u32 = (uint32_t)audio_rt::cow_empty();
  f000c_u32 = (uint32_t)audio_rt::cow_empty();
  f0010_u32 = (uint32_t)audio_rt::cow_empty();
}

// ---- YouMeGrabMicCallBackEvent @ 00ab1a58 (拷贝构造)
YouMeGrabMicCallBackEvent::YouMeGrabMicCallBackEvent(YouMeGrabMicCallBackEvent const& r)
{
  f0004_u32 = (uint32_t)audio_rt::cow_empty();
  f0008_u32 = (uint32_t)audio_rt::cow_empty();
  f000c_u32 = (uint32_t)audio_rt::cow_empty();
  f0010_u32 = (uint32_t)audio_rt::cow_empty();
  f0000_u32 = r.f0000_u32;
  audio_rt::cow_share(f0004_u32, r.f0004_u32);
  audio_rt::cow_share(f0008_u32, r.f0008_u32);
  audio_rt::cow_share(f000c_u32, r.f000c_u32);
  audio_rt::cow_share(f0010_u32, r.f0010_u32);
}

// ---- ~YouMeGrabMicCallBackEvent @ 00ab1ae4
YouMeGrabMicCallBackEvent::~YouMeGrabMicCallBackEvent()
{
  audio_rt::cow_dispose((uintptr_t)f0010_u32);
  audio_rt::cow_dispose((uintptr_t)f000c_u32);
  audio_rt::cow_dispose((uintptr_t)f0008_u32);
  audio_rt::cow_dispose((uintptr_t)f0004_u32);
}

static_assert(sizeof(YouMeGrabMicCallBackEvent_layout32) == 20, "sizeof mismatch for YouMeGrabMicCallBackEvent");
static_assert(offsetof(YouMeGrabMicCallBackEvent_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(YouMeGrabMicCallBackEvent_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(YouMeGrabMicCallBackEvent_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(YouMeGrabMicCallBackEvent_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(sizeof(YouMeGrabMicCallBackEvent) >= 20, "YouMeGrabMicCallBackEvent 至少 0x14 字节");
static_assert(offsetof(YouMeGrabMicCallBackEvent_layout32, f0000_u32) == 0, "offset mismatch");
