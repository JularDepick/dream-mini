/* class: BlockSpecialLeafAction */
#include "gen/game/BlockSpecialLeafAction.h"

BlockSpecialLeafAction::BlockSpecialLeafAction()
{
}

// ---- onBlockDestroyedBy @ 00d924a0 ----
void BlockSpecialLeafAction::onBlockDestroyedBy(World*, WCoord const&, int, BLOCK_DESTROY_REASON_T, ClientActor*)
{
  // 原库尾调 BlockArborLeafAction::TryTransform(), 其具名声明为 5 参数, 与原库无参调用形态不符, 跳过该调用.
  return;
}

void BlockSpecialLeafAction::blockTick(World* w, WCoord const& c)
{
  BlockArborLeafAction::blockTick(w, c);
}

void BlockSpecialLeafAction::onBlockAdded(World* w, WCoord const& c)
{
  BlockArborLeafAction::onBlockAdded(w, c);
}

void BlockSpecialLeafAction::onBlockRemoved(World* w, WCoord const& c, int a, int b)
{
  BlockArborLeafAction::onBlockRemoved(w, c, a, b);
}

unsigned int BlockSpecialLeafAction::ms_szEffectFile = 0;

static_assert(sizeof(BlockSpecialLeafAction_layout32) == 8, "sizeof mismatch for BlockSpecialLeafAction");
static_assert(offsetof(BlockSpecialLeafAction_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSpecialLeafAction_layout32, f0004_u32) == 4, "offset mismatch");
