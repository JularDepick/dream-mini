#ifndef ENGINE_GAME_ROTATECOORDCONVERTER_H
#define ENGINE_GAME_ROTATECOORDCONVERTER_H
#include <stdint.h>

#include "prelude.h"
#include "gen/types.h"
#include "gen/game/CoordConverter.h"
#include "gen/render/Ogre_Quaternion.h"

class WCoord;

/* 原库 RTTI 链: RotateCoordConverter -> CoordConverter; 主虚表 1 槽 (12 字节, 无虚析构).
 * 对象体 0x20: vptr (0x00) + 旋转中心 3 个 int32 (0x04/0x08/0x0c) + 四元数 (0x10, 16 字节).
 * 换算: (入参 - 中心) * 100 取浮点 -> 四元数旋转 -> *100 加回中心并补 0x32 (半格) ->
 * 除以 100 向负无穷取整. */
class RotateCoordConverter : public CoordConverter
{
public:
  RotateCoordConverter();                                  /* 原库无此符号 */
  void convert(WCoord &p1, WCoord const &p2) override;      // 0x00d07864

  int32_t m_nOriginX;      // 逻辑 0x04
  int32_t m_nOriginY;      // 逻辑 0x08
  int32_t m_nOriginZ;      // 逻辑 0x0c
  Ogre::Quaternion m_rot;  // 逻辑 0x10, 16 字节
};

#pragma pack(push, 1)
struct RotateCoordConverter_layout32
{
  unsigned int f0000_vfptr;
  int32_t f0004_originX;
  int32_t f0008_originY;
  int32_t f000c_originZ;
  float f0010_quat[4];
};
#pragma pack(pop)
static_assert(sizeof(RotateCoordConverter_layout32) == 0x20, "RotateCoordConverter 原库对象体 0x20 字节");

#endif
