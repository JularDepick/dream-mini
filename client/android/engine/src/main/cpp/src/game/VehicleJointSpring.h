#ifndef ENGINE_GAME_VEHICLEJOINTSPRING_H
#define ENGINE_GAME_VEHICLEJOINTSPRING_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "g19_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "VehicleJoint.h"

/* 原库 RTTI 链: VehicleJointSpring -> VehicleJoint -> Ogre::ArticulationJoint;
 * 主虚表 5 槽 (28 字节, 与基类同槽数, 本类不新增槽).
 * 对象体 0x38: 基类占 0x34, 自身只多 0x34 处一个 4 字节槽 (构造清 0).
 * 原库这一支不建 loco motion (构造把基类 0x14 槽显式再清一次), update/tick 两个虚槽
 * 都是空实现但各自占槽, 与基类实现不同, 因此必须逐槽覆写. */
class VehicleJointSpring : public VehicleJoint
{
public:
  VehicleJointSpring();
  VehicleJointSpring(physx::PxArticulationJointReducedCoordinate *p1, Ogre::VehicleArticulation *p2);
  ~VehicleJointSpring() override;

  /* ---- 覆写基类虚槽 ---- */
  void update(float f1) override;  // vt[0] 空实现
  void tick() override;            // vt[3] 空实现

  /* ---- 对象体 (基类补齐到 0x34 后是本类字段) ---- */
  unsigned char m_baseTail[0x34 - kG19VehicleJointBaseBytes];
  uint32_t m_unk34;                // 0x34 构造清 0, 本类不读, 语义未定
};

/* 原库对象体 0x38 字节; 32 位布局逐字段断言在 .cpp 里. */
#pragma pack(push, 1)
struct VehicleJointSpring_layout32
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
  unsigned int f0034_unk;
};
#pragma pack(pop)
static_assert(sizeof(VehicleJointSpring_layout32) == 0x38, "原库对象体 0x38 字节");

#endif
