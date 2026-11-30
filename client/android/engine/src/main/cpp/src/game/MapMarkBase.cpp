#include "prelude.h"
#include "cm_rt.h"
#include "g17_rt.h"
#include "MapMarkBase.h"

static_assert(offsetof(MapMarkBase_layout32, f0004_visible) == 0x4, "可见位槽偏移");
static_assert(offsetof(MapMarkBase_layout32, f0008_shapeType) == 0x8, "形状类型槽偏移");
static_assert(offsetof(MapMarkBase_layout32, f000c_color) == 0xc, "颜色槽偏移");

// ---- MapMarkBase 构造: 原库无该符号 ----
MapMarkBase::MapMarkBase()
{
  /* 原库从不构造地图标记对象: MapMarkingMgr::newShape 直接 operator new 后写 vptr
   * (虚表 + 8) 与 0x04..0x0f 的字段. 这里留空, 不凭空给初值. */
}
