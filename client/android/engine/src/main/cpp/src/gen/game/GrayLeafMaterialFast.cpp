/* class: GrayLeafMaterialFast */
#include "gen/game/GrayLeafMaterialFast.h"

// ---- GrayLeafMaterialFast @ 00db9d90 ----
GrayLeafMaterialFast::GrayLeafMaterialFast()
{
  // 原库 GrayLeafMaterial::GrayLeafMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~GrayLeafMaterialFast @ 00db92a8 ----
GrayLeafMaterialFast::~GrayLeafMaterialFast()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  GrayLeafMaterial::~GrayLeafMaterial();
  return;
}

// ---- getClassName @ 0x00db91c0
int GrayLeafMaterialFast::getClassName() const
{
  return (int)(uintptr_t)"GrayLeafMaterialFast";
}

void GrayLeafMaterialFast::onBlockAdded(World*, WCoord const&)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::onBlockAdded(nullptr, *reinterpret_cast<WCoord const*>(_dummy0));
}

void GrayLeafMaterialFast::onBlockRemoved(World*, WCoord const&, int, int)
{
  alignas(16) unsigned char _dummy0[256] = {};
  GrayLeafMaterial::onBlockRemoved(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0, 0);
}

// ---- newObject @ 0x006c5250 ----
undefined4 GrayLeafMaterialFast::newObject()
{
  // 原库按固定尺寸 operator new 后调本类构造并写回虚表; 由 new 表达式统一完成.
  return (undefined4)(uintptr_t)new GrayLeafMaterialFast();
}

static_assert(sizeof(GrayLeafMaterialFast_layout32) == 12, "sizeof mismatch for GrayLeafMaterialFast");
static_assert(offsetof(GrayLeafMaterialFast_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GrayLeafMaterialFast_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GrayLeafMaterialFast_layout32, _pad_0004) == 4, "offset mismatch");
