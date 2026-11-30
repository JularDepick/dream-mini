#ifndef ENGINE_GAME_MAPMARKCIRCLE_H
#define ENGINE_GAME_MAPMARKCIRCLE_H
#include <stdint.h>

#include "prelude.h"
#include "MapMarkBase.h"

class MapMarkVertex;

/* 原库 RTTI 链: MapMarkCircle -> MapMarkBase; 主虚表 2 槽 (16 字节).
 * 对象体 0x28: 基类 0x10 + 圆心 double (0x10/0x18) + 半径 float (0x20) +
 * 段数缓存 int32 (0x24, getNumSegments 写, outputVertices 读). */
class MapMarkCircle : public MapMarkBase
{
public:
  MapMarkCircle();                                        /* 原库无此符号 */
  int getNumSegments() override;                          // 0x00a6dc44
  int outputVertices(MapMarkVertex *p1) override;         // 0x00a6dc8c

  double m_fX;        // 逻辑 0x10
  double m_fZ;        // 逻辑 0x18
  float m_fRadius;    // 逻辑 0x20
  int32_t m_nSegments;// 逻辑 0x24
};

#pragma pack(push, 1)
struct MapMarkCircle_layout32
{
  unsigned int f0000_vfptr;
  unsigned char f0004_visible;
  unsigned char _pad_0005[3];
  int32_t f0008_shapeType;
  uint32_t f000c_color;
  double f0010_x;
  double f0018_z;
  float f0020_radius;
  int32_t f0024_segments;
};
#pragma pack(pop)
static_assert(sizeof(MapMarkCircle_layout32) == 0x28, "MapMarkCircle 原库对象体 0x28 字节");

#endif
