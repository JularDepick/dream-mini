#ifndef ENGINE_GAME_VEHICLEJOINTROPE_H
#define ENGINE_GAME_VEHICLEJOINTROPE_H
#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "g19_rt.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "VehicleJoint.h"

class JointRopeLocoMotion;

/* 原库 RTTI 链: VehicleJointRope -> VehicleJoint -> Ogre::ArticulationJoint;
 * 主虚表 6 槽 (32 字节). 对象体 0x40 (原库 operator new 的实参就是 64 字节, 是实测值).
 * 槽位: 基类 0..4 原样, 本类尾部追加 SetArrive@5; tick 覆写基类槽 3 后只转调基类.
 * 自身字段: 0x34 处 4 字节 (本类任何函数都不写它, 全库也找不到写点, 但原库尺寸 0x40 与
 * 0x38/0x3c 两个已知落点要求它存在), 0x38 处构造置 -1.0f 的参量, 0x3c 处自建的车辆关节
 * (原库构造里现建 0x28 字节的 VehicleArticulation, 析构不释放它, 照做). */
class VehicleJointRope : public VehicleJoint
{
public:
  VehicleJointRope();
  VehicleJointRope(physx::PxArticulationJointReducedCoordinate *p1, Ogre::VehicleArticulation *p2);
  ~VehicleJointRope() override;

  /* ---- 覆写基类虚槽 + 本类新增槽 ---- */
  void tick() override;                 // vt[3]
  virtual void SetArrive(bool b1);      // vt[5] 本类新增槽

  /* ---- 对象体 (基类补齐到 0x34 后是本类字段) ---- */
  unsigned char m_baseTail[0x34 - kG19VehicleJointBaseBytes];
  uint32_t m_unk34;            // 0x34 4 字节, 本类与全库都无写点 (尺寸要求它存在)
  float m_fRopeParam;          // 0x38 构造置 -1.0f, 本类不读, 语义未定
  uint32_t m_articulationSlot; // 0x3c 自建车辆关节 (4 字节指针槽)
};

/* 原库对象体 0x40 字节; 32 位布局逐字段断言在 .cpp 里. */
#pragma pack(push, 1)
struct VehicleJointRope_layout32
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
  float f0038_ropeParam;
  unsigned int f003c_articulation;
};
#pragma pack(pop)
static_assert(sizeof(VehicleJointRope_layout32) == 0x40, "原库对象体 0x40 字节");

#endif
