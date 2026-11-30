#ifndef ENGINE_GAME_MAPMARKRECT_H
#define ENGINE_GAME_MAPMARKRECT_H
#include "prelude.h"
#include "MapMarkBase.h"

class MapMarkVertex;

/* 原库 RTTI 链: MapMarkRect -> MapMarkBase; 主虚表 2 槽 (16 字节).
 * 对象体 0x30: 基类 0x10 + 左下角 double (0x10/0x18) + 宽高 double (0x20/0x28). */
class MapMarkRect : public MapMarkBase
{
public:
  MapMarkRect();                                          /* 原库无此符号 */
  int getNumSegments() override;                          // 0x00a6dac8
  int outputVertices(MapMarkVertex *p1) override;         // 0x00a6db20

  double m_fX;   // 逻辑 0x10
  double m_fZ;   // 逻辑 0x18
  double m_fW;   // 逻辑 0x20
  double m_fH;   // 逻辑 0x28
};

#pragma pack(push, 1)
struct MapMarkRect_layout32
{
  unsigned int f0000_vfptr;
  unsigned char f0004_visible;
  unsigned char _pad_0005[3];
  int32_t f0008_shapeType;
  uint32_t f000c_color;
  double f0010_x;
  double f0018_z;
  double f0020_w;
  double f0028_h;
};
#pragma pack(pop)
static_assert(sizeof(MapMarkRect_layout32) == 0x30, "MapMarkRect 原库对象体 0x30 字节");

#endif
