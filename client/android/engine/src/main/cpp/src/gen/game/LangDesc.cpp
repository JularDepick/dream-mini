/* class: LangDesc */
#include "gen/game/LangDesc.h"

LangDesc::LangDesc()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
}

LangDesc::LangDesc(FBSave::LangDesc const*)
{
}

static_assert(sizeof(LangDesc_layout32) == 8, "sizeof mismatch for LangDesc");
static_assert(offsetof(LangDesc_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(LangDesc_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(LangDesc_layout32, _pad_0001) == 1, "offset mismatch");
