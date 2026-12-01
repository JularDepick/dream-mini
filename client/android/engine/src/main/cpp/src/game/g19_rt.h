#ifndef ENGINE_GAME_G19_RT_H
#define ENGINE_GAME_G19_RT_H

/* GAME-19 支撑运行时: 只补本批 5 个 VehicleJoint 派生类用到, 而 common/prelude.h
 * + src/game/cm_rt.h + src/game/g14_rt.h + src/game/g15_rt.h 没有的部分.
 * 约定沿用前批: 字段按原库 32 位偏移取值, 指针槽保持 4 字节. */
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "prelude.h"
#include "cm_rt.h"
#include "g14_rt.h"
#include "g15_rt.h"

/* 原库 Ogre::SIMULATE_TIME_DIVISOR (镜像 0x01AE2D24, 4 字节整型, 初值 3).
 * 全库只有 VehicleJointRevolute::setRotSpeed 一处取它当转速度的分母. */
namespace Ogre { extern int SIMULATE_TIME_DIVISOR; }

/* 手写基类 VehicleJoint 是空壳: 只声明了虚表指针与 4 字节 px 关节槽, 其余字段全走
 * (char *)this + 偏移 的访问器, 所以它的"数据部分"只占 sizeof(void *) + 4 字节,
 * 而原库整段是 0x34 字节. 派生类要用一段补白把对象体垫回原库偏移, 补白长度按差值算,
 * 两种 ABI 下都止于 0x34 (arm64: 12 + 40, armv7: 8 + 44). */
static const size_t kG19VehicleJointBaseBytes = sizeof(void *) + 4;

/* 原库 JointRevoluteLocoMotion / JointTRevoluteLocoMotion 的对象体视图 (两者都是 0x34 字节).
 * gen 侧只登记了 0x28/0x2c/0x30 三个字段, 0x08..0x24 落在填充区; 构造里 0x14..0x1c 写 0、
 * 0x20 写 1.0f 正是单位四元数, 与本批三个 setOrigin* 的落点自洽, 因此一次具名,
 * 不在函数体里散落偏移. 三段都是原库按字直拷, 这里同样保持字拷贝, 不承诺分量语义. */
struct G19RevoluteLocoView
{
  uint32_t vfptr;         // 0x00 虚表
  uint32_t jointSlot;     // 0x04 所属关节 (4 字节指针槽)
  int32_t originPos[3];   // 0x08 原点三个字 (原库直拷 Ogre::Vector3)
  int32_t originQuat[4];  // 0x14 原点四元数四个字 (原库直拷 Ogre::Quaternion)
  int32_t originDir;      // 0x24 原点朝向
  float rotSpeed;         // 0x28 转速 (setRotSpeed 写入)
  uint8_t flag2c;         // 0x2c 构造置 1 的标志字节
  uint8_t pad2d[3];
  uint32_t axis;          // 0x30 关节轴 (physx::PxArticulationAxis)
};
static_assert(sizeof(G19RevoluteLocoView) == 0x34, "原库关节 loco motion 对象体 0x34 字节");

static inline G19RevoluteLocoView &g19RevoluteLoco(uint32_t slot)
{
  return *reinterpret_cast<G19RevoluteLocoView *>(static_cast<uintptr_t>(slot));
}

#endif
