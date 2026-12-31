/* class: internalABP::BoxManager */
#include "gen/game/internalABP_BoxManager.h"

internalABP::BoxManager::BoxManager()
{
}

internalABP::BoxManager::~BoxManager()
{
}

void internalABP::BoxManager::addObjects(unsigned int const*, unsigned int, internalABP::ABP_SharedData*)
{
}

void internalABP::BoxManager::finalize()
{
}

void internalABP::BoxManager::prepareData(physx::Cm::RadixSortBuffered&, internalABP::ABP_Object*, unsigned int, internalABP::ABP_MM&)
{
}

void internalABP::BoxManager::purgeRemovedFromSleeping(internalABP::ABP_Object*, unsigned int)
{
}

void internalABP::BoxManager::removeObject(internalABP::ABP_Object&, unsigned int)
{
}

void internalABP::BoxManager::reset()
{
}

void internalABP::BoxManager::updateObject(internalABP::ABP_Object&, unsigned int)
{
}

static_assert(sizeof(internalABP::internalABP_BoxManager_layout32) == 92, "sizeof mismatch for internalABP::BoxManager");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f0058_u32) == 88, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(internalABP::internalABP_BoxManager_layout32, f0000_u32) == 0, "offset mismatch");
