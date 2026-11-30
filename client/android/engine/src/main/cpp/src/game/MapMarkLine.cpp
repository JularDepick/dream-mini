#include "prelude.h"
#include "cm_rt.h"
#include "g17_rt.h"
#include "MapMarkLine.h"

static_assert(offsetof(MapMarkLine_layout32, f0010_x0) == 0x10, "起点 x 槽偏移");
static_assert(offsetof(MapMarkLine_layout32, f0028_z1) == 0x28, "终点 z 槽偏移");

// ---- MapMarkLine @ 原库无该符号 ----
MapMarkLine::MapMarkLine()
{
}

// ---- getNumSegments @ 00a6dac4  (_ZN11MapMarkLine14getNumSegmentsEv)
int MapMarkLine::getNumSegments()
{
  /* 原库 movs r0,#1: 一条线段. */
  return 1;
}

// ---- outputVertices @ 00a6dacc  (_ZN11MapMarkLine14outputVerticesEP13MapMarkVertex)
int MapMarkLine::outputVertices(MapMarkVertex *p1)
{
  /* 原库两个顶点: 起点 (x0,z0) -> 终点 (x1,z1); 每个 double 走 __truncdfsf2 收成 float,
   * y 恒 25600.0f, color 取标记体 0xc, u/v 清零. 返回 2. */
  MapMarkVertexView *pOut = g17Vertices(p1);
  uint32_t const nColor = m_nColor;

  pOut[0].x = (float)m_fX0;
  pOut[0].y = G17_MAPMARK_WORLD_Y;
  pOut[0].z = (float)m_fZ0;
  pOut[0].color = nColor;
  pOut[0].u = 0.0f;
  pOut[0].v = 0.0f;

  pOut[1].x = (float)m_fX1;
  pOut[1].y = G17_MAPMARK_WORLD_Y;
  pOut[1].z = (float)m_fZ1;
  pOut[1].color = nColor;
  pOut[1].u = 0.0f;
  pOut[1].v = 0.0f;

  return 2;
}
