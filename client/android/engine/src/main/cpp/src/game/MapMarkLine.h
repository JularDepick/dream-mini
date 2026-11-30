#ifndef ENGINE_GAME_MAPMARKLINE_H
#define ENGINE_GAME_MAPMARKLINE_H
#include "prelude.h"
#include "MapMarkBase.h"

class MapMarkVertex;

/* 原库 RTTI 链: MapMarkLine -> MapMarkBase; 主虚表 2 槽 (16 字节).
 * 对象体 0x30: 基类 0x10 + 端点两组 double 世界坐标 (0x10/0x18 起点, 0x20/0x28 终点). */
class MapMarkLine : public MapMarkBase
{
public:
  MapMarkLine();                                          /* 原库无此符号 */
  int getNumSegments() override;                          // 0x00a6dac4
  int outputVertices(MapMarkVertex *p1) override;         // 0x00a6dacc

  double m_fX0;   // 逻辑 0x10
  double m_fZ0;   // 逻辑 0x18
  double m_fX1;   // 逻辑 0x20
  double m_fZ1;   // 逻辑 0x28
};

#pragma pack(push, 1)
struct MapMarkLine_layout32
{
  unsigned int f0000_vfptr;
  unsigned char f0004_visible;
  unsigned char _pad_0005[3];
  int32_t f0008_shapeType;
  uint32_t f000c_color;
  double f0010_x0;
  double f0018_z0;
  double f0020_x1;
  double f0028_z1;
};
#pragma pack(pop)
static_assert(sizeof(MapMarkLine_layout32) == 0x30, "MapMarkLine 原库对象体 0x30 字节");

#endif
