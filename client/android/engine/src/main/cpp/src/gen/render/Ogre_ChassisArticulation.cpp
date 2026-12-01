// class: Ogre::ChassisArticulation
// 依据: temp/trials/decompile-all/out/Ogre__ChassisArticulation.c
//       + 反汇编 0x00e31b14(~ChassisArticulation) / 0x00e31be8(ChassisArticulation(PxArticulationLink*)).
#include "gen/render/Ogre_ChassisArticulation.h"

// 原库没有 out-of-line 的无参构造符号, 保留空体.
Ogre::ChassisArticulation::ChassisArticulation()
{
}

// ---- ChassisArticulation @ 00e31be8 ----
// 原库汇编: str r1,[r0,#4] 存构架连杆指针, 再写 vptr = vtable+8(32 位跳过 offset_to_top 与 typeinfo).
Ogre::ChassisArticulation::ChassisArticulation(physx::PxArticulationLink* link)
{
  m_link = link;
}

// ---- ~ChassisArticulation @ 00e31b14 ----
// 原库 D1 只有 bx lr: 没有成员需要销毁.
Ogre::ChassisArticulation::~ChassisArticulation()
{
}

static_assert(sizeof(Ogre::Ogre_ChassisArticulation_layout32) == 8, "sizeof mismatch for Ogre::ChassisArticulation");
static_assert(offsetof(Ogre::Ogre_ChassisArticulation_layout32, f0004_u32) == 4, "offset mismatch");
