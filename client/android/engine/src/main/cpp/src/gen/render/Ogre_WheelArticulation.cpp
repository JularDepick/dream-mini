/* class: Ogre::WheelArticulation */
#include "gen/render/Ogre_WheelArticulation.h"
#include "gen/th_abi.h"

// ---- WheelArticulation @ 0x00e31bfc ----
// 原库只有 4 参构造 (_ZN4Ogre17WheelArticulationC1EPN5physx17PxArticulationLinkES2_S2_b);
// 生成侧的无参构造按空 link 走同一写入. 字段: +0x04 第一个 link, +0x08/+0x0c 第二、三个
// link (struct-extract 把这两字记成 +0x08..0x0f 的空档), +0x10 字节落 bool.
Ogre::WheelArticulation::WheelArticulation()
{
  this->f0004_ptr = 0;
  *thAt<0x08, unsigned int>(this) = 0;
  *thAt<0x0c, unsigned int>(this) = 0;
  this->f0010_u8 = 0;
}

Ogre::WheelArticulation::WheelArticulation(physx::PxArticulationLink* link0, physx::PxArticulationLink* link1, physx::PxArticulationLink* link2, bool flag)
{
  this->f0004_ptr = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(link0));
  *thAt<0x08, unsigned int>(this) = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(link1));
  *thAt<0x0c, unsigned int>(this) = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(link2));
  this->f0010_u8 = flag ? 1 : 0;
}

Ogre::WheelArticulation::~WheelArticulation()
{
}

void Ogre::WheelArticulation::getVelocity()
{
}

void Ogre::WheelArticulation::setSteer(_cg_ns_Ogre_WheelArticulation_TurnType)
{
}

void Ogre::WheelArticulation::setVelocity(float)
{
}

static_assert(sizeof(Ogre::Ogre_WheelArticulation_layout32) == 20, "sizeof mismatch for Ogre::WheelArticulation");
static_assert(offsetof(Ogre::Ogre_WheelArticulation_layout32, f0004_ptr) == 4, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_WheelArticulation_layout32, f0010_u8) == 16, "offset mismatch");
