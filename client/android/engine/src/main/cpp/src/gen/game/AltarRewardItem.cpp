/* class: AltarRewardItem */
#include "gen/game/AltarRewardItem.h"

AltarRewardItem::AltarRewardItem()
{
}

// ---- ~AltarRewardItem @ 0x00d779a4 ----
AltarRewardItem::~AltarRewardItem()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ClientItem::~ClientItem();
  return;
}

int AltarRewardItem::checkPermissionFailed(ClientPlayer*)
{
  return (int)0;
}

static_assert(sizeof(AltarRewardItem_layout32) == 496, "sizeof mismatch for AltarRewardItem");
static_assert(offsetof(AltarRewardItem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AltarRewardItem_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(AltarRewardItem_layout32, _pad_0004) == 4, "offset mismatch");
