#ifndef ENGINE_GAME_VEHICLEJOINTREVOLUTE_H
#define ENGINE_GAME_VEHICLEJOINTREVOLUTE_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "g19_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "VehicleJoint.h"

class JointRevoluteLocoMotion;

/* 原库 RTTI 链: VehicleJointRevolute -> VehicleJoint -> Ogre::ArticulationJoint;
 * 主虚表 6 槽 (32 字节). 对象体 0x48 (基类 VehicleJoint 占 0x34 字节).
 * 槽位: 基类 0..4 原样 (update@0 / 析构@1..2 / tick@3 / setContainerPos@4),
 * 本类在尾部追加 SetArrive@5; tick 覆写基类槽 3 后只转调基类.
 * 自身新增七个字段: 循环类型@0x34 / 角度@0x38 / 停止标志@0x3c / 旋转中@0x3d /
 * 到达标志位@0x3e / 角度下限@0x40 / 角度上限@0x44; 构造另外建旋转 loco motion 落 0x14. */
class VehicleJointRevolute : public VehicleJoint
{
public:
  VehicleJointRevolute();
  VehicleJointRevolute(physx::PxArticulationJointReducedCoordinate *p1, Ogre::VehicleArticulation *p2);
  ~VehicleJointRevolute() override;

  /* ---- 覆写基类虚槽 + 本类新增槽 ---- */
  void tick() override;                 // vt[3]
  virtual void SetArrive(bool b1);      // vt[5] 本类新增槽

  /* ---- 非虚函数 (原库符号地址) ---- */
  void endRotate();                          // 0x00d8e54c
  int getAngle();                            // 0x00d8e4c0
  int getAngleHighLimit();                   // 0x00d8e4d0
  int getAngleLowLimit();                    // 0x00d8e4c8
  int getLoopType();                         // 0x00d8e488
  int getRealAngle(bool b1);                 // 0x00d8e59c
  void setAngle(int n1);                     // 0x00d8e4bc
  void setAngleHighLimit(int n1);            // 0x00d8e4cc
  void setAngleLowLimit(int n1);             // 0x00d8e4c4
  void setArticulationAxis(physx::PxArticulationAxis::Enum e1);  // 0x00d8e5c0
  void setDriveTarget(float f1);             // 0x00d8e5b0
  void setLoopType(char c1);                 // 0x00d8e470
  bool setMove(bool b1);                     // 0x00d8e454
  void setOriginDir(int n1);                 // 0x00d8e590
  void setOriginPos(Ogre::Vector3 const &v1);     // 0x00d8e564
  void setOriginQuat(Ogre::Quaternion const &q1); // 0x00d8e578
  void setRealAngle(int n1, bool b2);        // 0x00d8e524
  void setRotSpeed(float f1);                // 0x00d8e4d4
  void startRotate();                        // 0x00d8e534
  void turnDir();                            // 0x00d8e490

  /* ---- 对象体 ----
   * 原库基类 VehicleJoint 是 0x34 字节, 手写基类只声明到 sizeof 16/8 字节 (字段全走绝对
   * 偏移访问器), 这里把基类尾部一次补齐, 使本类自有字段落在原库偏移上, sizeof 也不再偏小.
   * 基类补尾部在 arm64 是 0x24 字节, armv7 是 0x2c 字节, 两种 ABI 下都止于 0x34. */
  unsigned char m_baseTail[0x34 - kG19VehicleJointBaseBytes];
  int8_t m_loopType;          // 0x34 循环类型 (0/1, setLoopType 直接落字节)
  int32_t m_angle;            // 0x38 当前角度
  uint8_t m_bStopped;         // 0x3c setMove 写入 "不在移动" 标志
  uint8_t m_bRotating;        // 0x3d startRotate/endRotate 置 1/0
  uint8_t m_bArriveFlag;      // 0x3e SetArrive 非零时清零, 本类不读
  uint8_t m_pad3f[1];         // 0x3f 对齐到 0x40
  int32_t m_angleLowLimit;    // 0x40 角度下限 (构造置 -1)
  int32_t m_angleHighLimit;   // 0x44 角度上限 (构造置 -1)
};

/* 原库对象体 0x48 字节; 32 位布局逐字段断言在 .cpp 里. */
#pragma pack(push, 1)
struct VehicleJointRevolute_layout32
{
  unsigned int f0000_vfptr;
  unsigned int f0004_pxJoint;
  unsigned int f0008_pxJoint;
  unsigned int f000c_vehicleArticulation;
  unsigned int f0010_unk;
  unsigned int f0014_locoMotion;
  unsigned int f0018_vehicle;
  unsigned int f001c_containerX;
  unsigned int f0020_containerY;
  unsigned int f0024_containerZ;
  unsigned char f0028_arrive;
  unsigned char _pad_0029[3];
  unsigned int f002c_unk;
  unsigned int f0030_unk;
  unsigned char f0034_loopType;
  unsigned char _pad_0035[3];
  int f0038_angle;
  unsigned char f003c_stopped;
  unsigned char f003d_rotating;
  unsigned char f003e_arriveFlag;
  unsigned char _pad_003f[1];
  int f0040_angleLowLimit;
  int f0044_angleHighLimit;
};
#pragma pack(pop)
static_assert(sizeof(VehicleJointRevolute_layout32) == 0x48, "原库对象体 0x48 字节");

#endif
