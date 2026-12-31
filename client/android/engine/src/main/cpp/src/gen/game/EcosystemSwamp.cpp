/* class: EcosystemSwamp */
#include "gen/game/EcosystemSwamp.h"
#include "gen/th_abi.h"

EcosystemSwamp::EcosystemSwamp()
{
}

// ---- ~EcosystemSwamp @ 0098df70 ----
EcosystemSwamp::~EcosystemSwamp()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  Ecosystem::~Ecosystem();
  return;
}


void EcosystemSwamp::getRandomTreeGen(ChunkRandGen* generator)
{
  // 原库只读 this+0xa4 槽并作为返回值; 契约是 void, 按只读处理.
  (void)generator;
  (void)*thAt<0xa4, uintptr_t>(this);
}

static_assert(sizeof(EcosystemSwamp_layout32) == 4, "sizeof mismatch for EcosystemSwamp");
static_assert(offsetof(EcosystemSwamp_layout32, f0000_vfptr) == 0, "offset mismatch");
