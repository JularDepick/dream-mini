/* class: internalABP::ABP_SharedData */
#include "gen/game/internalABP_ABP_SharedData.h"

internalABP::ABP_SharedData::ABP_SharedData()
{
}

void internalABP::ABP_SharedData::resize(unsigned int)
{
}

static_assert(sizeof(internalABP::internalABP_ABP_SharedData_layout32) == 8, "sizeof mismatch for internalABP::ABP_SharedData");
static_assert(offsetof(internalABP::internalABP_ABP_SharedData_layout32, f0004_u32) == 4, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(internalABP::internalABP_ABP_SharedData_layout32, f0000_u32) == 0, "offset mismatch");
