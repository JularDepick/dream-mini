#include "prelude.h"
#include "cm_rt.h"
#include "g17_rt.h"
#include "MapMarkRect.h"

static_assert(offsetof(MapMarkRect_layout32, f0010_x) == 0x10, "左下角 x 槽偏移");
static_assert(offsetof(MapMarkRect_layout32, f0028_h) == 0x28, "高度槽偏移");

// ---- MapMarkRect @ 原库无该符号 ----
MapMarkRect::MapMarkRect()
{
}

// ---- getNumSegments @ 00a6dac8  (_ZN11MapMarkRect14getNumSegmentsEv)
int MapMarkRect::getNumSegments()
{
  /* 原库 movs r0,#4: 四条边. */
  return 4;
}

// ---- outputVertices @ 00a6db20  (_ZN11MapMarkRect14outputVerticesEP13MapMarkVertex)
int MapMarkRect::outputVertices(MapMarkVertex *p1)
{
  /* 原库四条边各自输出两个端点, 因此共 8 个顶点; 相邻边共用端点时前一条边的终点被
   * 原样重复一次 (v2 复 v1, v4 复 v3, v6 复 v5), 这里照抄, 不做去重:
   *   v0 (x,z)         v1 (x+w,z)      下边
   *   v2 (x+w,z)       v3 (x+w,z+h)    右边
   *   v4 (x+w,z+h)     v5 (x,z+h)      上边
   *   v6 (x,z+h)       v7 (x,z)        左边
   * 每个分量都是 double 运算后 __truncdfsf2 收成 float (先加后转; x+w 与 z+h 在原库里
   * 各自重算, 这里同样逐处重算), y 恒 25600.0f, color 取标记体 0xc, u/v 清零. */
  MapMarkVertexView *pOut = g17Vertices(p1);
  uint32_t const nColor = m_nColor;

  pOut[0].x = (float)m_fX;
  pOut[0].y = G17_MAPMARK_WORLD_Y;
  pOut[0].z = (float)m_fZ;
  pOut[0].color = nColor;
  pOut[0].u = 0.0f;
  pOut[0].v = 0.0f;

  pOut[1].x = (float)(m_fX + m_fW);
  pOut[1].y = G17_MAPMARK_WORLD_Y;
  pOut[1].z = (float)m_fZ;
  pOut[1].color = nColor;
  pOut[1].u = 0.0f;
  pOut[1].v = 0.0f;

  pOut[2].x = (float)(m_fX + m_fW);
  pOut[2].y = G17_MAPMARK_WORLD_Y;
  pOut[2].z = (float)m_fZ;
  pOut[2].color = nColor;
  pOut[2].u = 0.0f;
  pOut[2].v = 0.0f;

  pOut[3].x = (float)(m_fX + m_fW);
  pOut[3].y = G17_MAPMARK_WORLD_Y;
  pOut[3].z = (float)(m_fZ + m_fH);
  pOut[3].color = nColor;
  pOut[3].u = 0.0f;
  pOut[3].v = 0.0f;

  pOut[4].x = (float)(m_fX + m_fW);
  pOut[4].y = G17_MAPMARK_WORLD_Y;
  pOut[4].z = (float)(m_fZ + m_fH);
  pOut[4].color = nColor;
  pOut[4].u = 0.0f;
  pOut[4].v = 0.0f;

  pOut[5].x = (float)m_fX;
  pOut[5].y = G17_MAPMARK_WORLD_Y;
  pOut[5].z = (float)(m_fZ + m_fH);
  pOut[5].color = nColor;
  pOut[5].u = 0.0f;
  pOut[5].v = 0.0f;

  pOut[6].x = (float)m_fX;
  pOut[6].y = G17_MAPMARK_WORLD_Y;
  pOut[6].z = (float)(m_fZ + m_fH);
  pOut[6].color = nColor;
  pOut[6].u = 0.0f;
  pOut[6].v = 0.0f;

  pOut[7].x = (float)m_fX;
  pOut[7].y = G17_MAPMARK_WORLD_Y;
  pOut[7].z = (float)m_fZ;
  pOut[7].color = nColor;
  pOut[7].u = 0.0f;
  pOut[7].v = 0.0f;

  return 8;
}
