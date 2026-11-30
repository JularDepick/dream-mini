#include "prelude.h"
#include "cm_rt.h"
#include "g17_rt.h"
#include "WCoord.h"

static_assert(offsetof(WCoord_layout32, f0004_y) == 0x4, "y 槽偏移");
static_assert(offsetof(WCoord_layout32, f0008_z) == 0x8, "z 槽偏移");

// ---- WCoord @@ 原库无该符号 (gen 骨架多出的默认构造, 本批保留声明但不落代码差异) ----
WCoord::WCoord()
{
}

// ---- WCoord @ 00e25fe4  (_ZN6WCoordC1ERK13WPreciseCoord)
WCoord::WCoord(WPreciseCoord const &p1)
{
  /* 原库逐轴 __fixsfsi (浮点向零截断) 后整字直存, 收尾 mov r0,r4 把 this 带回. */
  WPreciseCoordView const &v = g17Precise(&p1);
  x = (int32_t)v.x;
  y = (int32_t)v.y;
  z = (int32_t)v.z;
}
