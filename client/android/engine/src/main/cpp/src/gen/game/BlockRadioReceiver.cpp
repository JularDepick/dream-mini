/* class: BlockRadioReceiver */
#include "gen/game/BlockRadioReceiver.h"
#include "gen/th_abi.h"

BlockRadioReceiver::BlockRadioReceiver()
{
}

BlockRadioReceiver::~BlockRadioReceiver()
{
}

// ---- getClassName @ 0x00da5784
int BlockRadioReceiver::getClassName() const
{
  return (int)(uintptr_t)"BlockRadioReceiver";
}


// ---- outputStrongEnergy @ 0x00da57e8 ----
undefined4 BlockRadioReceiver::outputStrongEnergy(World*, WCoord const&, DirectionType)
{
  return 0;
}

undefined4 BlockRadioReceiver::outputStrongEnergy(World*, WCoord const&, WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockRadioReceiver::outputWeakEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

// ---- canOutputPower @ 00da5790
undefined1 BlockRadioReceiver::canOutputPower(int arg1)
{
  return ((uint32_t)((arg1 & 0xf)) >> (uint32_t)(3));
}

undefined4 BlockRadioReceiver::getOutputPowerStrength(World* p1, WCoord const& p2, int)
{
  return (undefined4)(readOldPower(p1, p2) & 0xfu);
}

// ---- notifyOutputBlocks @ 0x00da5b44
void BlockRadioReceiver::notifyOutputBlocks(World* a1, WCoord const& a2)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x54>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0xc>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  if (_t1) {
    uintptr_t _t2 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x60>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  }
  return;
}

int BlockRadioReceiver::calInputPower(World*, WCoord const&)
{
  return (int)0;
}

// ---- isProducer @ 00da5798
undefined4 BlockRadioReceiver::isProducer()
{
  return 0;
}

int * BlockRadioReceiver::newObject()
{
  return 0;
}

static_assert(sizeof(BlockRadioReceiver_layout32) == 12, "sizeof mismatch for BlockRadioReceiver");
static_assert(offsetof(BlockRadioReceiver_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockRadioReceiver_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockRadioReceiver_layout32, _pad_0004) == 4, "offset mismatch");
