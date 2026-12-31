/* class: RockOilBlockMaterial */
#include "gen/game/RockOilBlockMaterial.h"

RockOilBlockMaterial::RockOilBlockMaterial()
{
}

// ---- ~RockOilBlockMaterial @ 006da790 ----
RockOilBlockMaterial::~RockOilBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x006da784 ----
int RockOilBlockMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a6c38 处的常量字符串.
  return (int)(intptr_t)"RockOilBlockMaterial";
}

void RockOilBlockMaterial::onPlayRandEffect(World*, WCoord const&)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::onPlayRandEffect(nullptr, *reinterpret_cast<WCoord const*>(_dummy0));
}

// ---- newObject @ 006c4c8c ----
int * RockOilBlockMaterial::newObject()
{
  // 原库按 0xe0 字节分配后调 BasicBlockMaterial::BasicBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new RockOilBlockMaterial();
}

static_assert(sizeof(RockOilBlockMaterial_layout32) == 4, "sizeof mismatch for RockOilBlockMaterial");
static_assert(offsetof(RockOilBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
