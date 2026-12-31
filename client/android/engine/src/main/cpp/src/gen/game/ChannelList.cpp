/* class: ChannelList */
#include "gen/game/ChannelList.h"
#include "gen/th_abi.h"

#include "platform/engine_hooks.h"

ChannelList::ChannelList()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
}

ChannelList::~ChannelList()
{
}

// ---- isCollapsableDevice @ 00f573f8
undefined1 ChannelList::isCollapsableDevice()
{
  return (*(unsigned char *)((char *)thAt<0x4>(this)));
}

undefined4 ChannelList::matchPackage(char const* packageName)
{
  /* 渠道包名判定与 nativeVerifyPackage 共用平台层同一张允许表, 避免两处判定漂移. */
  return engine::ChannelListIsAcceptedPackage(packageName) ? 1 : 0;
}

static_assert(sizeof(ChannelList_layout32) == 8, "sizeof mismatch for ChannelList");
static_assert(offsetof(ChannelList_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ChannelList_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(ChannelList_layout32, _pad_0005) == 5, "offset mismatch");
