#ifndef ENGINE_GAME_VEHICLEJOINT_H
#define ENGINE_GAME_VEHICLEJOINT_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/render/Ogre_ArticulationJoint.h"

class JointLocoMotion;
class ActorVehicleAssemble;

/* 原库 RTTI 链: VehicleJoint -> Ogre::ArticulationJoint; 主虚表 5 槽 (28 字节).
 * 对象体 0x34 (基类占 0x08: vptr + px 关节槽), 自身字段全部走具名偏移访问器.
 * 槽位: update@0 / 析构@1..2 (基类原有) / tick@3 / setContainerPos@4 (本类新增). */
class VehicleJoint : public Ogre::ArticulationJoint
{
public:
  VehicleJoint();
  VehicleJoint(physx::PxArticulationJointReducedCoordinate *p1, Ogre::VehicleArticulation *p2);
  ~VehicleJoint() override;

  /* ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ---- */
  void update(float f1) override;            // vt[0]
  virtual void tick();                       // vt[3] 本类新增槽
  virtual void setContainerPos(WCoord w1);   // vt[4] 本类新增槽

  /* ---- 非虚函数 ---- */
  undefined1 GetArrive();                     // 0x00d8dff0
  void SetArrive(bool b1);                    // 0x00d8dfe8
  void setVehicle(ActorVehicleAssemble *p1);  // 0x00d8dff8

  /* ---- 字段访问器 (原库 32 位偏移) ---- */
  /* 0x08/0x0c: 构造实参留存 (px 关节 / 车辆关节); 0x18: setVehicle 写入的车辆. */
  uint32_t &m_pxJointSlot() const;            // 0x08
  uint32_t &m_vehicleArticulationSlot() const;  // 0x0c
  uint32_t &m_unk10() const;                  // 0x10
  /* 0x14: loco motion 4 字节指针槽 (原库 32 位布局; 升宽读出). */
  uint32_t &m_locoMotionSlot() const;         // 0x14
  uint32_t &m_vehicleSlot() const;            // 0x18
  /* 0x1c..0x24: 容器格坐标 (WCoord 按值传入, 3 个字). */
  G14Coord3 &m_containerPos() const;          // 0x1c
  uint8_t &m_bArrive() const;                 // 0x28
  uint32_t &m_unk2c() const;                  // 0x2c
  uint32_t &m_unk30() const;                  // 0x30
};

/* 原库对象体 0x34 字节; 32 位布局逐字段断言在 .cpp 里. */
#pragma pack(push, 1)
struct VehicleJoint_layout32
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
};
#pragma pack(pop)

#endif
