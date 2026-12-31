/* class: ClientNoviceGuide */
#include "gen/game/ClientNoviceGuide.h"

ClientNoviceGuide::ClientNoviceGuide()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
}

// ---- ~ClientNoviceGuide @ 0x00a3355c ----
ClientNoviceGuide::~ClientNoviceGuide()
{
  return;
}

// ---- getCurGuideLevel @ 0x00a33560 ----
undefined4 ClientNoviceGuide::getCurGuideLevel()
{
  return *(uint32_t *)(const void *)this;
}

// ---- getCurGuideStep @ 00a33568
undefined4 ClientNoviceGuide::getCurGuideStep()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x4));
}

// ---- setCurGuideLevel @ 0x00a33564 ----
void ClientNoviceGuide::setCurGuideLevel(int a1)
{
  *(uint32_t *)((uintptr_t)this + 0x0) = a1;
}

// ---- setCurGuideStep @ 00a3356c
void ClientNoviceGuide::setCurGuideStep(int arg1)
{
  f0004_u32 = arg1;
  return;
}

static_assert(sizeof(ClientNoviceGuide_layout32) == 8, "sizeof mismatch for ClientNoviceGuide");
static_assert(offsetof(ClientNoviceGuide_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ClientNoviceGuide_layout32, f0004_u32) == 4, "offset mismatch");
