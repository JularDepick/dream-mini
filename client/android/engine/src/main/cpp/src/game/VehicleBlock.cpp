#include "prelude.h"
#include "cm_rt.h"
#include "g16_rt.h"
#include "gen/types.h"
#include "VehicleBlock.h"

static_assert(offsetof(VehicleBlock_layout32, f0024_hasPos) == 0x24, "真实坐标标志槽偏移");
static_assert(offsetof(VehicleBlock_layout32, f0030_posZ) == 0x30, "真实坐标 Z 槽偏移");

/* ---- 字段访问器 ---- */
uint8_t &VehicleBlock::m_bHasRealPos() const
{
  return *reinterpret_cast<uint8_t *>((char *)const_cast<VehicleBlock *>(this) + 0x24);
}
int32_t &VehicleBlock::m_nPosX() const
{
  return *reinterpret_cast<int32_t *>((char *)const_cast<VehicleBlock *>(this) + 0x28);
}
int32_t &VehicleBlock::m_nPosY() const
{
  return *reinterpret_cast<int32_t *>((char *)const_cast<VehicleBlock *>(this) + 0x2c);
}
int32_t &VehicleBlock::m_nPosZ() const
{
  return *reinterpret_cast<int32_t *>((char *)const_cast<VehicleBlock *>(this) + 0x30);
}

// ---- VehicleBlock @ 00d86c84  (_ZN12VehicleBlockC1Ev)
VehicleBlock::VehicleBlock()
{
  /* 原库构造按序落 12 个初值: 0x4 两字节清零, 0x8/0xc/0x10 清零, 0x14 置 -1,
   * 0x18/0x1c 清零, 0x20 置 1, 0x24 清 0, 0x28/0x2c/0x30 清 0;
   * 末尾对 0x4 槽再落一次字 (u16 存 0, 与前面重复, 原库如此). */
  char *base = (char *)this;
  *reinterpret_cast<uint16_t *>(base + 0x04) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x08) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x0c) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x10) = 0;
  *reinterpret_cast<int32_t *>(base + 0x14) = -1;
  *reinterpret_cast<uint32_t *>(base + 0x18) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x1c) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x20) = 1;
  *reinterpret_cast<uint8_t *>(base + 0x24) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x28) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x2c) = 0;
  *reinterpret_cast<uint32_t *>(base + 0x30) = 0;
  *reinterpret_cast<uint16_t *>(base + 0x04) = 0;
}

// ---- ~VehicleBlock @ 00d86c5c / 00d86c70  (_ZN12VehicleBlockD1Ev / D0Ev)
VehicleBlock::~VehicleBlock()
{
  /* 原库 D1 是空体 (bx lr): 没有基类析构要链, 也不动 0x4..0x30 的字段. */
}

// ---- setRealWorldPos @ 00d86cc8  (_ZN12VehicleBlock15setRealWorldPosERK13WPreciseCoord)
void VehicleBlock::setRealWorldPos(WPreciseCoord const &p1)
{
  /* 原库逐字搬三轴 (int 口径), 并把 0x24 标志置 1. */
  m_bHasRealPos() = 1;
  m_nPosX() = ((int32_t const *)&p1)[0];
  m_nPosY() = ((int32_t const *)&p1)[1];
  m_nPosZ() = ((int32_t const *)&p1)[2];
}

// ---- setRealWorldPos @ 00d86cdc  (_ZN12VehicleBlock15setRealWorldPosERKN4Ogre7Vector3E)
void VehicleBlock::setRealWorldPos(Ogre::Vector3 const &p1)
{
  /* 浮点版本与 int 版本同形: 三轴按 32 位逐字搬, 标志同样置 1. */
  m_bHasRealPos() = 1;
  m_nPosX() = ((int32_t const *)&p1)[0];
  m_nPosY() = ((int32_t const *)&p1)[1];
  m_nPosZ() = ((int32_t const *)&p1)[2];
}

// ---- onNotify @ 00d86c60  (_ZN12VehicleBlock8onNotifyEP5WorldP20ActorVehicleAssembleRK6WCoordi)
void VehicleBlock::onNotify(World *w1, ActorVehicleAssemble *v2, WCoord const &p3, int n4)
{
  (void)w1;
  (void)v2;
  (void)p3;
  (void)n4;
  /* 原库空实现 (bx lr). */
}

// ---- onTrigger @ 00d86c64  (_ZN12VehicleBlock9onTriggerEP5WorldP20ActorVehicleAssembleRK6WCoord13DirectionTypeP11ClientPlayer)
undefined4 VehicleBlock::onTrigger(World *w1, ActorVehicleAssemble *v2, WCoord const &p3,
                                   DirectionType d4, ClientPlayer *p5)
{
  (void)w1;
  (void)v2;
  (void)p3;
  (void)d4;
  (void)p5;
  /* 原库恒 0: 载具方块不可交互. */
  return 0;
}

// ---- outputStrongEnergy @ 00d86c58  (_ZN12VehicleBlock19outputStrongEnergyEP5WorldP20ActorVehicleAssembleRK6WCoordS7_)
undefined4 VehicleBlock::outputStrongEnergy(World *w1, ActorVehicleAssemble *v2, WCoord const &p3,
                                            WCoord const &p4)
{
  (void)w1;
  (void)v2;
  (void)p3;
  (void)p4;
  return 0;
}

// ---- outputStrongEnergy @ 00d86c68  (_ZN12VehicleBlock19outputStrongEnergyEP5WorldP20ActorVehicleAssembleRK6WCoord13DirectionType)
undefined4 VehicleBlock::outputStrongEnergy(World *w1, ActorVehicleAssemble *v2, WCoord const &p3,
                                            DirectionType d4)
{
  (void)w1;
  (void)v2;
  (void)p3;
  (void)d4;
  return 0;
}

// ---- outputWeakEnergy @ 00d86c6c  (_ZN12VehicleBlock17outputWeakEnergyEP5WorldP20ActorVehicleAssembleRK6WCoord13DirectionType)
undefined4 VehicleBlock::outputWeakEnergy(World *w1, ActorVehicleAssemble *v2, WCoord const &p3,
                                          DirectionType d4)
{
  (void)w1;
  (void)v2;
  (void)p3;
  (void)d4;
  /* 三个能量槽在原库全是 movs r0,#0; bx lr. */
  return 0;
}
