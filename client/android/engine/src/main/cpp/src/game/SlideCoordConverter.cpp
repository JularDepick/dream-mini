#include "prelude.h"
#include "cm_rt.h"
#include "g17_rt.h"
#include "WCoord.h"
#include "SlideCoordConverter.h"

static_assert(offsetof(SlideCoordConverter_layout32, f0004_offsetX) == 0x4, "平移量 x 槽偏移");
static_assert(offsetof(SlideCoordConverter_layout32, f000c_offsetZ) == 0xc, "平移量 z 槽偏移");

// ---- SlideCoordConverter @ 原库无该符号 (gen 骨架多出的默认构造) ----
SlideCoordConverter::SlideCoordConverter()
{
}

// ---- convert @ 00d0745c  (_ZN19SlideCoordConverter7convertER6WCoordRKS0_)
void SlideCoordConverter::convert(WCoord &p1, WCoord const &p2)
{
  /* 原库三条 add 的落地顺序是 y -> z -> x, 每个轴都是"先读入参同轴, 再加本对象同位平移量".
   * 出参与入参同址时每条也是先读后写, 顺序在这里不改变结果, 这里按 x -> y -> z 写. */
  p1.x = p2.x + m_nOffsetX;
  p1.y = p2.y + m_nOffsetY;
  p1.z = p2.z + m_nOffsetZ;
}
