#ifndef ENGINE_GAME_VEHICLEBLOCK_H
#define ENGINE_GAME_VEHICLEBLOCK_H
#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "gen/types.h"

class World;
class ActorVehicleAssemble;
class WCoord;
class WPreciseCoord;
namespace Ogre { class Vector3; }

/* 原库 RTTI 链: VehicleBlock (无基类, 独立多态类型); 主虚表 7 槽:
 *   vt[0..1] 析构先/后两槽, vt[2] onNotify, vt[3] onTrigger,
 *   vt[4] outputStrongEnergy(WCoord), vt[5] outputStrongEnergy(方向), vt[6] outputWeakEnergy.
 * 对象体 0x34, 字段全在 0x4..0x30:
 *   0x04 u16   构造清零
 *   0x08/0x0c/0x10  构造清零
 *   0x14 int   构造置 -1
 *   0x18/0x1c  构造清零
 *   0x20 int   构造置 1
 *   0x24 u8    "已有真实世界坐标" 标志, 两个 setRealWorldPos 都置 1
 *   0x28/0x2c/0x30  真实世界坐标三轴
 * 五个行为槽在原库全是常量返回 (0) 或空实现. */
class VehicleBlock
{
public:
  VehicleBlock();    // 0x00d86c84  _ZN12VehicleBlockC1Ev
  virtual ~VehicleBlock();   // 0x00d86c5c / 0x00d86c70

  /* ---- 虚槽 (下标 = 原库 vtable 下标) ---- */
  virtual void onNotify(World *w1, ActorVehicleAssemble *v2, WCoord const &p3, int n4);                       // vt[2]
  virtual undefined4 onTrigger(World *w1, ActorVehicleAssemble *v2, WCoord const &p3, DirectionType d4,
                               ClientPlayer *p5);                                                            // vt[3]
  virtual undefined4 outputStrongEnergy(World *w1, ActorVehicleAssemble *v2, WCoord const &p3,
                                        DirectionType d4);                                                   // vt[4]
  virtual undefined4 outputStrongEnergy(World *w1, ActorVehicleAssemble *v2, WCoord const &p3,
                                        WCoord const &p4);                                                   // vt[5]
  virtual undefined4 outputWeakEnergy(World *w1, ActorVehicleAssemble *v2, WCoord const &p3,
                                      DirectionType d4);                                                     // vt[6]

  /* ---- 非虚函数 ---- */
  void setRealWorldPos(WPreciseCoord const &p1);       // 0x00d86cc8
  void setRealWorldPos(Ogre::Vector3 const &p1);       // 0x00d86cdc

  /* ---- 字段访问器 (原库 32 位偏移) ---- */
  uint8_t &m_bHasRealPos() const;     // 0x24
  int32_t &m_nPosX() const;           // 0x28
  int32_t &m_nPosY() const;           // 0x2c
  int32_t &m_nPosZ() const;           // 0x30
};

#pragma pack(push, 1)
struct VehicleBlock_layout32
{
  unsigned int f0000_vfptr;
  unsigned short f0004_u16;
  unsigned short _pad_0006[1];
  unsigned int f0008_u32;
  unsigned int f000c_u32;
  unsigned int f0010_u32;
  unsigned int f0014_neg1;
  unsigned int f0018_u32;
  unsigned int f001c_u32;
  unsigned int f0020_one;
  unsigned char f0024_hasPos;
  unsigned char _pad_0025[3];
  unsigned int f0028_posX;
  unsigned int f002c_posY;
  unsigned int f0030_posZ;
};
#pragma pack(pop)
static_assert(sizeof(VehicleBlock_layout32) == 0x34, "VehicleBlock 对象体需覆盖原库 0x34 字节");
#endif
