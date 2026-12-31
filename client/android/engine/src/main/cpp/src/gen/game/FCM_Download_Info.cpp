/* class: FCM_Download_Info */
#include "gen/game/FCM_Download_Info.h"

FCM_Download_Info::FCM_Download_Info()
{
  *(uint16_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
}

FCM_Download_Info::FCM_Download_Info(FCM_Download_Info const&)
{
}

FCM_Download_Info::~FCM_Download_Info()
{
}

static_assert(sizeof(FCM_Download_Info_layout32) == 32, "sizeof mismatch for FCM_Download_Info");
static_assert(offsetof(FCM_Download_Info_layout32, f0004_u16) == 4, "offset mismatch");
static_assert(offsetof(FCM_Download_Info_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(FCM_Download_Info_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(FCM_Download_Info_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(FCM_Download_Info_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(FCM_Download_Info_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(FCM_Download_Info_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(FCM_Download_Info_layout32, _pad_0002) == 2, "offset mismatch");
static_assert(offsetof(FCM_Download_Info_layout32, _pad_0003) == 3, "offset mismatch");
static_assert(offsetof(FCM_Download_Info_layout32, _pad_0006) == 6, "offset mismatch");
static_assert(offsetof(FCM_Download_Info_layout32, _pad_0010) == 16, "offset mismatch");
