#ifndef ENGINE_GAME_VEHICLEJOINTPRISMATIC_H
#define ENGINE_GAME_VEHICLEJOINTPRISMATIC_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "VehicleJoint.h"

/* 原库 RTTI 链: VehicleJointPrismatic -> VehicleJoint -> Ogre::ArticulationJoint;
 * 主虚表 6 槽 (32 字节). 对象体 0x3c (基类 VehicleJoint 占 0x34 字节).
 * 槽位: 基类 0..4 原样 (update@0 / 析构@1..2 / tick@3 / setContainerPos@4),
 * 本类在尾部追加 SetArrive@5; tick 覆写基类槽 3 后只转调基类.
 * 自身新增两个字段: 滑动反向标志 @0x34, 滑动速度 @0x38 (构造置 -1.0f). */
class VehicleJointPrismatic : public VehicleJoint
{
public:
  VehicleJointPrismatic();
  VehicleJointPrismatic(physx::PxArticulationJointReducedCoordinate *p1, Ogre::VehicleArticulation *p2);
  ~VehicleJointPrismatic() override;

  /* ---- 覆写基类虚槽 + 本类新增槽 ---- */
  void tick() override;                   // vt[3]
  virtual void SetArrive(bool b1);        // vt[5] 本类新增槽

  /* ---- 非虚函数 (原库符号地址) ---- */
  void SetSlideSpeed(float f1);           // 0x00d8e2a4
  void endSlide();                        // 0x00d8e27c
  undefined4 getCurSlidePos();            // 0x00d8e2e8
  undefined4 getSlideLen();               // 0x00d8e2c4
  undefined1 getSlideReverse();           // 0x00d8e264
  void setSlideAxis(Ogre::JointAxis a1);  // 0x00d8e24c
  void setSlideLen(int n1);               // 0x00d8e2b4
  void setSlidePos(float f1);             // 0x00d8e2d8
  void setSlideReverse(bool b1);          // 0x00d8e25c
  void startSlide();                      // 0x00d8e26c
  void stopSlide();                       // 0x00d8e294

  /* ---- 字段访问器 (原库 32 位偏移; 基类字段走 VehicleJoint 的访问器) ---- */
  uint8_t &m_bSlideReverse() const;       // 0x34
  float &m_fSlideSpeed() const;           // 0x38
};

/* 原库对象体 0x3c 字节; 32 位布局逐字段断言在 .cpp 里. */
#pragma pack(push, 1)
struct VehicleJointPrismatic_layout32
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
  unsigned char f0034_slideReverse;
  unsigned char _pad_0035[3];
  float f0038_slideSpeed;
};
#pragma pack(pop)
#endif
