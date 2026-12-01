#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"
#include "g19_rt.h"
#include "g16_globals.h"
#include "g19_globals.h"
#include "gen/types.h"
#include "gen/game/WCoord.h"
#include "gen/game/World.h"
#include "gen/game/VehicleContainerMgr.h"
#include "gen/game/VehicleContainerMecha.h"
#include "gen/physics/JointRevoluteLocoMotion.h"
#include "game/ActorVehicleAssemble.h"
#include "VehicleJointRevolute.h"

/* 手写基类只声明到 16/8 字节, 本类用 m_baseTail 补齐到原库的 0x34 并续上自有字段,
 * 因此 sizeof 不小于原库; 32 位 ABI 下要求与原库严格等大. */
static_assert(sizeof(VehicleJointRevolute) >= sizeof(VehicleJointRevolute_layout32),
              "VehicleJointRevolute 对象体不得小于原库 0x48 字节");
static_assert(sizeof(void *) == 8 || sizeof(VehicleJointRevolute) == sizeof(VehicleJointRevolute_layout32),
              "32 位 ABI 下 VehicleJointRevolute 需与原库等大");
static_assert(offsetof(VehicleJointRevolute, m_loopType) == 0x34, "循环类型偏移");
static_assert(offsetof(VehicleJointRevolute, m_angle) == 0x38, "角度偏移");
static_assert(offsetof(VehicleJointRevolute, m_bStopped) == 0x3c, "停止标志偏移");
static_assert(offsetof(VehicleJointRevolute, m_bArriveFlag) == 0x3e, "到达标志位偏移");
static_assert(offsetof(VehicleJointRevolute, m_angleLowLimit) == 0x40, "角度下限偏移");
static_assert(offsetof(VehicleJointRevolute, m_angleHighLimit) == 0x44, "角度上限偏移");

/* gen 侧把 JointRevoluteLocoMotion::getRealAngle 的返回类型登记成 void, 原库该符号
 * 是先做 __fixsfsi 再在 r0 带整型返回 (见 0x00e45a10 尾部), 本类 getRealAngle 直接透出.
 * 这里按修饰名直接声明出带返回值的原型 (同一符号, 只是返回类型按原库补回),
 * 不做槽位算术, 也不改 gen 侧的声明. */
extern "C" int g19JointRevoluteRealAngle(void *p1, bool b1)
    __asm__("_ZN23JointRevoluteLocoMotion12getRealAngleEb");

// ---- VehicleJointRevolute @ 00d8e3a4  (_ZN20VehicleJointRevoluteC1Ev / C2Ev)
VehicleJointRevolute::VehicleJointRevolute()
{
  /* 原库: 基类默认构造后 vptr 置自身表 +8, 七个字段初始化, 再建旋转 loco motion 落 0x14. */
  m_loopType = 0;
  m_angle = 0;
  m_bStopped = 0;
  m_bRotating = 0;
  m_bArriveFlag = 0;
  m_angleLowLimit = -1;
  m_angleHighLimit = -1;
  m_locoMotionSlot() = g14PtrSlot(new JointRevoluteLocoMotion(this));
}

// ---- VehicleJointRevolute @ 00d8e3fc  (_ZN20VehicleJointRevoluteC1EP29PxArticulationJointReducedCoordinatePN4Ogre19VehicleArticulationE)
VehicleJointRevolute::VehicleJointRevolute(physx::PxArticulationJointReducedCoordinate *p1,
                                           Ogre::VehicleArticulation *p2)
    : VehicleJoint(p1, p2)
{
  /* 两个构造同体: 只有基类构造走哪一支不同. */
  m_loopType = 0;
  m_angle = 0;
  m_bStopped = 0;
  m_bRotating = 0;
  m_bArriveFlag = 0;
  m_angleLowLimit = -1;
  m_angleHighLimit = -1;
  m_locoMotionSlot() = g14PtrSlot(new JointRevoluteLocoMotion(this));
}

// ---- ~VehicleJointRevolute @ 00d8e304  (_ZN20VehicleJointRevoluteD1Ev / D2Ev)
VehicleJointRevolute::~VehicleJointRevolute()
{
  /* 原库只把 vptr 置回自身表后链到 VehicleJoint::~VehicleJoint, 不额外释放. */
}

// ---- SetArrive @ 00d8e334  (_ZN20VehicleJointRevolute9SetArriveEb)
void VehicleJointRevolute::SetArrive(bool b1)
{
  /* 原库直接 strb 实参寄存器: 不做 bool 归一化, 非 0/1 的字节原样落盘;
   * 后面判空也是按整字节, 不是按最低位. */
  uint8_t raw = *reinterpret_cast<uint8_t const *>(&b1);
  m_bArrive() = raw;
  if (raw == 0)
    return;
  m_bArriveFlag = 0;
  /* 车辆槽 (基类 0x18) 非空 -> 车辆世界 (0x8098) 非空, 才继续动容器与方块. */
  ActorVehicleAssemble *veh = (ActorVehicleAssemble *)(uintptr_t)m_vehicleSlot();
  if (veh == 0)
    return;
  World *w = (World *)(uintptr_t)g15VehicleWorldSlot(*veh);
  if (w == 0)
    return;
  /* 原库 0xa4 槽是 World::getContainerMgr, 再走 0x14 槽取该格容器 (返回值判空),
   * 再按 __dynamic_cast(WorldContainer -> VehicleContainerMecha) 判类型. */
  VehicleContainerMgr *mgr = (VehicleContainerMgr *)(uintptr_t)w->getContainerMgr();
  WorldContainer *container = (WorldContainer *)(uintptr_t)mgr->getContainer(
      *reinterpret_cast<WCoord const *>(&m_containerPos()));
  uintptr_t mecha = __dynamic_cast((void *)container, *(uint32_t *)(uintptr_t)&g16TiWorldContainer,
                                   *(uint32_t *)(uintptr_t)&g19TiVehicleContainerMecha, 0);
  if (mecha == 0)
    return;
  ((VehicleContainerMecha *)(uintptr_t)mecha)->setJointState(b1);
  /* 原库最后用同一个世界指针按 0x68 槽 (markBlockForUpdate) 通知该格刷新. */
  w->markBlockForUpdate((uintptr_t)&m_containerPos(), true);
}

// ---- setMove @ 00d8e454  (_ZN20VehicleJointRevolute7setMoveEb)
bool VehicleJointRevolute::setMove(bool b1)
{
  /* 原库 eors 把实参字节与 1 异或成 "停止" 标志, 同一字节既给 loco motion 也落 0x3c. */
  uint8_t raw = *reinterpret_cast<uint8_t const *>(&b1);
  uint8_t stopped = (uint8_t)(raw ^ 1u);
  bool stoppedArg;
  memcpy(&stoppedArg, &stopped, sizeof(stoppedArg));
  if (m_locoMotionSlot() != 0)
    ((JointRevoluteLocoMotion *)(uintptr_t)m_locoMotionSlot())->setEnd(stoppedArg);
  m_bStopped = stopped;
  return true;
}

// ---- setLoopType @ 00d8e470  (_ZN20VehicleJointRevolute11setLoopTypeEc)
void VehicleJointRevolute::setLoopType(char c1)
{
  m_loopType = (int8_t)c1;
  if (m_locoMotionSlot() != 0)
    ((JointRevoluteLocoMotion *)(uintptr_t)m_locoMotionSlot())->setRotateDir(c1 == 0);
}

// ---- getLoopType @ 00d8e488  (_ZN20VehicleJointRevolute11getLoopTypeEv)
int VehicleJointRevolute::getLoopType() { return (int)m_loopType; }

// ---- turnDir @ 00d8e490  (_ZN20VehicleJointRevolute7turnDirEv)
void VehicleJointRevolute::turnDir()
{
  /* 只在未置 "停止" 时换向: 循环类型取反后回写并重下发转速方向, 角度正数取 360 补角. */
  if (m_bStopped != 0)
    return;
  char next = (char)(m_loopType == 0);
  m_loopType = (int8_t)next;
  setLoopType(next);
  if (m_angle > 0)
    m_angle = 360 - m_angle;
}

// ---- setAngle @ 00d8e4bc  (_ZN20VehicleJointRevolute8setAngleEi)
void VehicleJointRevolute::setAngle(int n1) { m_angle = n1; }

// ---- getAngle @ 00d8e4c0  (_ZN20VehicleJointRevolute8getAngleEv)
int VehicleJointRevolute::getAngle() { return m_angle; }

// ---- setAngleLowLimit @ 00d8e4c4  (_ZN20VehicleJointRevolute16setAngleLowLimitEi)
void VehicleJointRevolute::setAngleLowLimit(int n1) { m_angleLowLimit = n1; }

// ---- getAngleLowLimit @ 00d8e4c8  (_ZN20VehicleJointRevolute16getAngleLowLimitEv)
int VehicleJointRevolute::getAngleLowLimit() { return m_angleLowLimit; }

// ---- setAngleHighLimit @ 00d8e4cc  (_ZN20VehicleJointRevolute17setAngleHighLimitEi)
void VehicleJointRevolute::setAngleHighLimit(int n1) { m_angleHighLimit = n1; }

// ---- getAngleHighLimit @ 00d8e4d0  (_ZN20VehicleJointRevolute17getAngleHighLimitEv)
int VehicleJointRevolute::getAngleHighLimit() { return m_angleHighLimit; }

// ---- setRotSpeed @ 00d8e4d4  (_ZN20VehicleJointRevolute11setRotSpeedEf)
void VehicleJointRevolute::setRotSpeed(float f1)
{
  /* 原库按循环类型取比较方向: 0 型看 (f < 0), 非 0 型看 (f > 0); 命中就把符号位翻掉
   * (add 0x80000000, 等价于取反而不是调 __negsf2), 再除 SIMULATE_TIME_DIVISOR 落 0x28. */
  bool negate = (m_loopType == 0) ? (f1 < 0.0f) : (f1 > 0.0f);
  uint32_t bits = __fb(f1);
  if (negate)
    bits ^= 0x80000000u;
  if (m_locoMotionSlot() != 0)
    g19RevoluteLoco(m_locoMotionSlot()).rotSpeed = __asf(bits) / (float)Ogre::SIMULATE_TIME_DIVISOR;
}

// ---- setRealAngle @ 00d8e524  (_ZN20VehicleJointRevolute12setRealAngleEib)
void VehicleJointRevolute::setRealAngle(int n1, bool b2)
{
  if (m_locoMotionSlot() != 0)
    ((JointRevoluteLocoMotion *)(uintptr_t)m_locoMotionSlot())->setRealAngle(n1, b2);
}

// ---- startRotate @ 00d8e534  (_ZN20VehicleJointRevolute11startRotateEv)
void VehicleJointRevolute::startRotate()
{
  if (m_locoMotionSlot() != 0)
    ((JointRevoluteLocoMotion *)(uintptr_t)m_locoMotionSlot())->startRotate();
  m_bRotating = 1;
}

// ---- endRotate @ 00d8e54c  (_ZN20VehicleJointRevolute9endRotateEv)
void VehicleJointRevolute::endRotate()
{
  if (m_locoMotionSlot() != 0)
    ((JointRevoluteLocoMotion *)(uintptr_t)m_locoMotionSlot())->endRotate();
  m_bRotating = 0;
}

// ---- setOriginPos @ 00d8e564  (_ZN20VehicleJointRevolute12setOriginPosERKN4Ogre7Vector3E)
void VehicleJointRevolute::setOriginPos(Ogre::Vector3 const &v1)
{
  if (m_locoMotionSlot() == 0)
    return;
  memcpy(g19RevoluteLoco(m_locoMotionSlot()).originPos, &v1,
         sizeof(G19RevoluteLocoView::originPos));
}

// ---- setOriginQuat @ 00d8e578  (_ZN20VehicleJointRevolute13setOriginQuatERKN4Ogre10QuaternionE)
void VehicleJointRevolute::setOriginQuat(Ogre::Quaternion const &q1)
{
  if (m_locoMotionSlot() == 0)
    return;
  memcpy(g19RevoluteLoco(m_locoMotionSlot()).originQuat, &q1,
         sizeof(G19RevoluteLocoView::originQuat));
}

// ---- setOriginDir @ 00d8e590  (_ZN20VehicleJointRevolute12setOriginDirEi)
void VehicleJointRevolute::setOriginDir(int n1)
{
  if (m_locoMotionSlot() != 0)
    g19RevoluteLoco(m_locoMotionSlot()).originDir = n1;
}

// ---- getRealAngle @ 00d8e59c  (_ZN20VehicleJointRevolute12getRealAngleEb)
int VehicleJointRevolute::getRealAngle(bool b1)
{
  if (m_locoMotionSlot() == 0)
    return 0;
  int angle = g19JointRevoluteRealAngle((void *)(uintptr_t)m_locoMotionSlot(), b1);
  return angle;
}

// ---- setDriveTarget @ 00d8e5b0  (_ZN20VehicleJointRevolute14setDriveTargetEf)
void VehicleJointRevolute::setDriveTarget(float f1)
{
  if (m_locoMotionSlot() != 0)
    ((JointRevoluteLocoMotion *)(uintptr_t)m_locoMotionSlot())->setDriveTarget(f1);
}

// ---- setArticulationAxis @ 00d8e5c0  (_ZN20VehicleJointRevolute19setArticulationAxisEN5physx18PxArticulationAxis4EnumE)
void VehicleJointRevolute::setArticulationAxis(physx::PxArticulationAxis::Enum e1)
{
  if (m_locoMotionSlot() != 0)
    g19RevoluteLoco(m_locoMotionSlot()).axis = (uint32_t)e1;
}

// ---- tick @ 00d8e5cc  (_ZN20VehicleJointRevolute4tickEv)
void VehicleJointRevolute::tick() { VehicleJoint::tick(); }
