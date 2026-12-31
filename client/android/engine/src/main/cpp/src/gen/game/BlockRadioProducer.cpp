/* class: BlockRadioProducer */
#include "gen/game/BlockRadioProducer.h"

BlockRadioProducer::BlockRadioProducer()
{
}

BlockRadioProducer::~BlockRadioProducer()
{
}

// ---- getClassName @ 0x00da5774
int BlockRadioProducer::getClassName() const
{
  return (int)(uintptr_t)"BlockRadioProducer";
}

void BlockRadioProducer::notifyOutputBlocks(World*, WCoord const&)
{
}

int BlockRadioProducer::calInputPower(World*, WCoord const&)
{
  return (int)0;
}

// ---- isProducer @ 00da5780
undefined4 BlockRadioProducer::isProducer()
{
  return 1;
}

int * BlockRadioProducer::newObject()
{
  return 0;
}

static_assert(sizeof(BlockRadioProducer_layout32) == 344, "sizeof mismatch for BlockRadioProducer");
static_assert(offsetof(BlockRadioProducer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockRadioProducer_layout32, _pad_0004) == 4, "offset mismatch");
