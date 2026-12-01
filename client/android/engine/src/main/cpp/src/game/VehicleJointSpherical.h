#ifndef ENGINE_GAME_VEHICLEJOINTSPHERICAL_H
#define ENGINE_GAME_VEHICLEJOINTSPHERICAL_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "g19_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "VehicleJoint.h"

class JointSphericalLocoMotion;

/* 原库 RTTI 链: VehicleJointSpherical -> VehicleJoint -> Ogre::ArticulationJoint;
 * 主虚表 5 槽 (28 字节, 与基类同槽数, 本类不新增槽).
 * 对象体 0x34: 基类 VehicleJoint 已是 0x34 字节, 本类不新增任何自有字段 (原库构造只写
 * 基类的 0x14 loco motion 槽, 建出来的是 0x28 字节的 JointSphericalLocoMotion).
 * tick 覆写基类槽 3 后只转调基类. */
class VehicleJointSpherical : public VehicleJoint
{
public:
  VehicleJointSpherical();
  VehicleJointSpherical(physx::PxArticulationJointReducedCoordinate *p1, Ogre::VehicleArticulation *p2);
  ~VehicleJointSpherical() override;

  /* ---- 覆写基类虚槽 ---- */
  void tick() override;  // vt[3]

  /* ---- 对象体 (基类补齐到 0x34; 本类无自有字段) ---- */
  unsigned char m_baseTail[0x34 - kG19VehicleJointBaseBytes];
};

/* 原库对象体 0x34 字节 (与基类等大); 32 位布局逐字段断言在 .cpp 里. */
#pragma pack(push, 1)
struct VehicleJointSpherical_layout32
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
static_assert(sizeof(VehicleJointSpherical_layout32) == 0x34, "原库对象体 0x34 字节");

#endif
