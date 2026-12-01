#ifndef ENGINE_GAME_VEHICLEJOINTTREVOLUTE_H
#define ENGINE_GAME_VEHICLEJOINTTREVOLUTE_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "g19_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "VehicleJointRevolute.h"

class JointTRevoluteLocoMotion;

/* 原库 RTTI 链: VehicleJointTRevolute -> VehicleJointRevolute -> VehicleJoint ->
 * Ogre::ArticulationJoint; 主虚表 6 槽 (32 字节, 与基类 VehicleJointRevolute 同槽数,
 * 本类不新增槽; 槽 3 tick 与槽 5 SetArrive 仍是 VehicleJointRevolute 的实现).
 * 对象体 0x4c (基类占 0x48 字节), 自身只多一个 0x48 处的轴类型字节.
 * 构造先跑基类构造 (基类构造会建一支旋转 loco motion), 再由 init() 换成
 * JointTRevoluteLocoMotion 覆盖 0x14 槽; 原库这两步就是覆盖写, 旧对象不释放, 照做. */
class VehicleJointTRevolute : public VehicleJointRevolute
{
public:
  VehicleJointTRevolute();
  VehicleJointTRevolute(physx::PxArticulationJointReducedCoordinate *p1, Ogre::VehicleArticulation *p2);
  ~VehicleJointTRevolute() override;

  /* ---- 非虚函数 (原库符号地址) ---- */
  void init();                 // 0x00d8e82c
  void setAxisType(char c1);   // 0x00d8e8ac
  int getAxisType();           // 0x00d8e8d0

  /* ---- 对象体 (基类字段已覆盖到 0x48) ---- */
  int8_t m_axisType;           // 0x48 轴类型 (setAxisType 落字节, getAxisType 带符号扩)
  uint8_t m_pad49[3];          // 0x49..0x4b 对齐到 0x4c
};

/* 原库对象体 0x4c 字节; 32 位布局逐字段断言在 .cpp 里. */
#pragma pack(push, 1)
struct VehicleJointTRevolute_layout32
{
  VehicleJointRevolute_layout32 base;
  unsigned char f0048_axisType;
  unsigned char _pad_0049[3];
};
#pragma pack(pop)
static_assert(sizeof(VehicleJointTRevolute_layout32) == 0x4c, "原库对象体 0x4c 字节");

#endif
