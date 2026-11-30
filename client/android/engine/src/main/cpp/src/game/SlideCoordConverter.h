#ifndef ENGINE_GAME_SLIDECOORDCONVERTER_H
#define ENGINE_GAME_SLIDECOORDCONVERTER_H
#include <stdint.h>

#include "prelude.h"
#include "gen/types.h"
#include "gen/game/CoordConverter.h"

class WCoord;

/* 原库 RTTI 链: SlideCoordConverter -> CoordConverter; 主虚表 1 槽 (12 字节, 无虚析构).
 * 对象体 0x10: vptr (0x00) + 平移量 3 个 int32 (0x04/0x08/0x0c). 平移量与被转换坐标
 * 同单位 (1/100 格), 原库就是三条 add. */
class SlideCoordConverter : public CoordConverter
{
public:
  SlideCoordConverter();                                   /* 原库无此符号 */
  void convert(WCoord &p1, WCoord const &p2) override;      // 0x00d0745c

  int32_t m_nOffsetX;   // 逻辑 0x04
  int32_t m_nOffsetY;   // 逻辑 0x08
  int32_t m_nOffsetZ;   // 逻辑 0x0c
};

#pragma pack(push, 1)
struct SlideCoordConverter_layout32
{
  unsigned int f0000_vfptr;
  int32_t f0004_offsetX;
  int32_t f0008_offsetY;
  int32_t f000c_offsetZ;
};
#pragma pack(pop)
static_assert(sizeof(SlideCoordConverter_layout32) == 0x10, "SlideCoordConverter 原库对象体 0x10 字节");

#endif
