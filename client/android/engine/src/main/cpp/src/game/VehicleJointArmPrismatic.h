#ifndef ENGINE_GAME_VEHICLEJOINTARMPRISMATIC_H
#define ENGINE_GAME_VEHICLEJOINTARMPRISMATIC_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "VehicleJoint.h"

/* 原库 RTTI 链: VehicleJointArmPrismatic -> VehicleJoint -> Ogre::ArticulationJoint;
 * 主虚表 6 槽 (32 字节). 对象体 0x38 (基类 VehicleJoint 占 0x34 字节).
 * 槽位: 基类 0..4 原样, 本类在尾部追加 SetArrive@5 (原库是空实现, 与滑动/伸缩无关).
 * 自身新增一个字段: 动作进行中标志 @0x36; 伸缩 loco motion 仍放基类 0x14 槽. */
class VehicleJointArmPrismatic : public VehicleJoint
{
public:
  VehicleJointArmPrismatic();
  VehicleJointArmPrismatic(physx::PxArticulationJointReducedCoordinate *p1, Ogre::VehicleArticulation *p2);
  ~VehicleJointArmPrismatic() override;

  /* ---- 覆写基类虚槽 + 本类新增槽 ---- */
  void tick() override;                   // vt[3]
  virtual void SetArrive(bool b1);        // vt[5] 本类新增槽 (原库空实现)

  /* ---- 非虚函数 (原库符号地址) ---- */
  void endAction();                       // 0x00d8e110
  undefined4 getCurExtendPos();           // 0x00d8e138
  undefined4 getCurExtendSize();          // 0x00d8e0e4
  undefined4 getLoopType();               // 0x00d8e0b8
  void init();                            // 0x00d8e030
  void initExtendSize(int n1);            // 0x00d8e0e0
  void setCurExtendPos(float f1);         // 0x00d8e128
  void setExtendAxis(Ogre::JointAxis a1); // 0x00d8e0bc
  undefined4 setExtendSize(float f1);     // 0x00d8e0cc
  void setLoopType(char c1);              // 0x00d8e0b4
  undefined4 setMove(bool b1);            // 0x00d8e0b0
  void startAction();                     // 0x00d8e0f8

  /* ---- 字段访问器 (原库 32 位偏移; 基类字段走 VehicleJoint 的访问器) ---- */
  uint8_t &m_bAction() const;             // 0x36
};

/* 原库对象体 0x38 字节; 32 位布局逐字段断言在 .cpp 里. */
#pragma pack(push, 1)
struct VehicleJointArmPrismatic_layout32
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
  uint16_t f0034_unk;
  unsigned char f0036_action;
  unsigned char _pad_0037[1];
};
#pragma pack(pop)
#endif
