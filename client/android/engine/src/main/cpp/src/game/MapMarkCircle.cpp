#include <math.h>

#include "prelude.h"
#include "cm_rt.h"
#include "g17_rt.h"
#include "MapMarkCircle.h"

static_assert(offsetof(MapMarkCircle_layout32, f0010_x) == 0x10, "圆心 x 槽偏移");
static_assert(offsetof(MapMarkCircle_layout32, f0024_segments) == 0x24, "段数缓存槽偏移");

/* 原库 0x01bbd298 处的匿名单精度常量, 值 1.0f (无符号名, 与相邻 0x01bbd294 同值).
 * getNumSegments 把它夹在半径换算中间: (半径 / 100) * 本常量 * 100. */
static float const G17_MAPMARK_SEGMENT_SCALE = 1.0f;

/* deg -> rad 的换算因子: 原库字面量位型 0x3c8efa35, 十进制展开写全以保证位型一致. */
static float const G17_MAPMARK_DEG2RAD = 0.01745329238474369049072265625f;

// ---- MapMarkCircle @ 原库无该符号 ----
MapMarkCircle::MapMarkCircle()
{
}

// ---- getNumSegments @ 00a6dc44  (_ZN13MapMarkCircle14getNumSegmentsEv)
int MapMarkCircle::getNumSegments()
{
  /* 原库: 半径 / 100.0f (字面量 0x42c80000) -> * 0x01bbd298 的 1.0f -> * 100.0f ->
   * __fixsfsi 截断取整, 再夹到 [20, 1000] 并把结果写回标记体 0x24. */
  float f = m_fRadius / 100.0f;
  f = f * G17_MAPMARK_SEGMENT_SCALE;
  f = f * 100.0f;

  int32_t const n = (int32_t)f;
  if (n < 20)
  {
    m_nSegments = 20;
    return 20;
  }
  if (n < 1001)
  {
    m_nSegments = n;
    return n;
  }
  m_nSegments = 1000;
  return 1000;
}

/* 单个圆边顶点: 角度 = (float)i * 360.0f / (float)n * deg2rad. 原库先调 0x642568 (该 PLT 槽
 * 的动态重定位指向 cos), 后调 0x64255c (指向 sin); 返回值各自 __truncdfsf2 收成 float 再乘
 * 半径, 与圆心做 double 加减:
 *   x = 圆心x + 半径*cos, z = 圆心z - 半径*sin, y 恒 25600.0f.
 * 调用顺序受差分约束: 先 cos 后 sin, 反了会被"桩调用序列"判负. */
static void g17EmitCircleVertex(MapMarkVertexView &v, double fCenterX, double fCenterZ,
                                float fRadius, uint32_t nColor, int32_t i, int32_t n)
{
  float fAngle = (float)i * 360.0f;
  fAngle = fAngle / (float)n;
  fAngle = fAngle * G17_MAPMARK_DEG2RAD;

  double const fCos = cos((double)fAngle);
  double const fSin = sin((double)fAngle);

  float const fXc = fRadius * (float)fCos;
  float const fZs = fRadius * (float)fSin;

  v.x = (float)(fCenterX + (double)fXc);
  v.y = G17_MAPMARK_WORLD_Y;
  v.z = (float)(fCenterZ - (double)fZs);
  v.color = nColor;
  v.u = 0.0f;
  v.v = 0.0f;
}

// ---- outputVertices @ 00a6dc8c  (_ZN13MapMarkCircle14outputVerticesEP13MapMarkVertex)
int MapMarkCircle::outputVertices(MapMarkVertex *p1)
{
  /* 原库每轮输出两个顶点 (角度 i 与 i+1, i 每轮只自增 1), 所以圆被画成首尾相接的
   * n 段折线却共输出 2n 个顶点; 每轮末尾重读标记体 0x24, 返回段数 << 1. */
  MapMarkVertexView *pOut = g17Vertices(p1);
  int32_t n = m_nSegments;

  if (n > 0)
  {
    int32_t i = 0;
    do
    {
      g17EmitCircleVertex(pOut[0], m_fX, m_fZ, m_fRadius, m_nColor, i, n);

      ++i;
      n = m_nSegments;
      g17EmitCircleVertex(pOut[1], m_fX, m_fZ, m_fRadius, m_nColor, i, n);

      n = m_nSegments;
      pOut += 2;
    } while (i < n);
  }

  return (int32_t)((uint32_t)n << 1);
}
