/* class: Ogre::RibbonEmitterData */
#include "gen/render/Ogre_RibbonEmitterData.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::RibbonEmitterData::RibbonEmitterData()
{
}

Ogre::RibbonEmitterData::~RibbonEmitterData()
{
}

// ---- getRTTI @ 0x010371b0
Ogre::RuntimeClass const* Ogre::RibbonEmitterData::getRTTI() const
{

  return &Ogre::RibbonEmitterData::m_RTTI;
}




void Ogre::RibbonEmitterData::_serialize(Ogre::Archive&, int)
{
}


void Ogre::RibbonEmitterData::PrepareGenRibbon(Ogre::RibbonEmitterFrameData&, int, unsigned int)
{
}

// ---- newObject @ 010379c8
Ogre::BaseObject* Ogre::RibbonEmitterData::newObject()
{
  return new Ogre::RibbonEmitterData();
}

Ogre::RuntimeClass Ogre::RibbonEmitterData::m_RTTI("RibbonEmitterData", &Ogre::Resource::m_RTTI, 102, &Ogre::RibbonEmitterData::newObject);

static_assert(sizeof(Ogre::Ogre_RibbonEmitterData_layout32) == 784, "sizeof mismatch for Ogre::RibbonEmitterData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::RibbonEmitterData) == 800 : sizeof(Ogre::RibbonEmitterData) == 784,
              "RibbonEmitterData 原库 new 尺寸 784 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f026c_u32) == 620, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0278_u32) == 632, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f02c0_u32) == 704, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f02d8_u32) == 728, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f02e0_u32) == 736, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f02fc_u32) == 764, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitterData_layout32, f030c_u32) == 780, "offset mismatch");
