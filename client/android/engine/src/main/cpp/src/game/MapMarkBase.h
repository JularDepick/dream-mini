#ifndef ENGINE_GAME_MAPMARKBASE_H
#define ENGINE_GAME_MAPMARKBASE_H
#include <stdint.h>

#include "prelude.h"

class MapMarkVertex;

/* 原库 RTTI 链: MapMarkBase (无基类); 主虚表 2 槽 (16 字节), 没有虚析构槽.
 * 对象体由 MapMarkingMgr::newShape 直接 operator new 后手填 vptr 与字段, 原库没有任何
 * 构造/析构符号; 三个形状共用的状态落在 0x04/0x08/0x0c, 形状自己的几何量从 0x10 起.
 * 由此推出本类逻辑对象体 0x10 字节. */
class MapMarkBase
{
public:
  /* newShape 的形状类型: 0 矩形 / 1 线段 / 2 圆 (原库写标记体 +0x08). */
  enum ShapeType
  {
    SHAPE_RECT = 0,
    SHAPE_LINE = 1,
    SHAPE_CIRCLE = 2
  };

  MapMarkBase();                                        /* 原库无此符号 */

  virtual int getNumSegments() = 0;                      // vt[0]
  virtual int outputVertices(MapMarkVertex *p1) = 0;     // vt[1], 返回写出的顶点数

  /* 0x04 的可见位按字节存: 原库 newShape/showShape 都是字节直存, 用 bool 成员会被赋值
   * 归一化成 0/1, 与"原始字节"口径不符 (同 Clock::m_bPaused 的处理). */
  uint8_t m_bVisible;    // 逻辑 0x04, newShape 的 param_3 (showShape 改它)
  int32_t m_nShapeType;  // 逻辑 0x08, ShapeType
  uint32_t m_nColor;     // 逻辑 0x0c, BGRA, 新形状时 alpha 恒 0xff
};

#pragma pack(push, 1)
struct MapMarkBase_layout32
{
  unsigned int f0000_vfptr;
  unsigned char f0004_visible;
  unsigned char _pad_0005[3];
  int32_t f0008_shapeType;
  uint32_t f000c_color;
};
#pragma pack(pop)
static_assert(sizeof(MapMarkBase_layout32) == 0x10, "MapMarkBase 逻辑对象体 0x10 字节");

#endif
