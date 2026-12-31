/* class: internalABP::Boxes */
#include "gen/game/internalABP_Boxes.h"

internalABP::Boxes::Boxes()
{
}

internalABP::Boxes::~Boxes()
{
}

static_assert(sizeof(internalABP::internalABP_Boxes_layout32) == 8, "sizeof mismatch for internalABP::Boxes");
static_assert(offsetof(internalABP::internalABP_Boxes_layout32, f0004_u32) == 4, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(internalABP::internalABP_Boxes_layout32, f0000_u32) == 0, "offset mismatch");
