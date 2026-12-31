/* class: Ogre::ParticleEmitterData */
#include "gen/render/Ogre_ParticleEmitterData.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::ParticleEmitterData::ParticleEmitterData()
{
}

Ogre::ParticleEmitterData::~ParticleEmitterData()
{
}

// ---- getRTTI @ 0x00e666f0
Ogre::RuntimeClass const* Ogre::ParticleEmitterData::getRTTI() const
{

  return &Ogre::ParticleEmitterData::m_RTTI;
}




void Ogre::ParticleEmitterData::_serialize(Ogre::Archive&, int)
{
}


void Ogre::ParticleEmitterData::genParticle(Ogre::Particle&, Ogre::ParticleEmitterFrameData const&)
{
}

void Ogre::ParticleEmitterData::genParticleCircle(Ogre::Particle&, Ogre::ParticleEmitterFrameData const&)
{
}

void Ogre::ParticleEmitterData::genParticleColumn(Ogre::Particle&, Ogre::ParticleEmitterFrameData const&)
{
}

void Ogre::ParticleEmitterData::genParticleColumnSpread(Ogre::Particle&, Ogre::ParticleEmitterFrameData const&)
{
}

void Ogre::ParticleEmitterData::genParticleColumnUp(Ogre::Particle&, Ogre::ParticleEmitterFrameData const&)
{
}

void Ogre::ParticleEmitterData::genParticlePlane(Ogre::Particle&, Ogre::ParticleEmitterFrameData const&)
{
}

void Ogre::ParticleEmitterData::genParticleSphere(Ogre::Particle&, Ogre::ParticleEmitterFrameData const&)
{
}

void Ogre::ParticleEmitterData::genParticleSphereFace(Ogre::Particle&, Ogre::ParticleEmitterFrameData const&)
{
}

uint Ogre::ParticleEmitterData::getAlphaInLife(float)
{
  return (uint)0;
}

uint Ogre::ParticleEmitterData::getAspectInLife(float)
{
  return (uint)0;
}

void Ogre::ParticleEmitterData::getColorInLife(float)
{
}

uint Ogre::ParticleEmitterData::getSizeInLife(float)
{
  return (uint)0;
}

// ---- newObject @ 00e682b4
Ogre::BaseObject* Ogre::ParticleEmitterData::newObject()
{
  return new Ogre::ParticleEmitterData();
}

void Ogre::ParticleEmitterData::prepareGenParticle(Ogre::ParticleEmitterFrameData&, int, unsigned int, Ogre::Matrix4 const&)
{
}

void Ogre::ParticleEmitterData::prepareSimpleGenParticle(Ogre::ParticleEmitterFrameData&, Ogre::Matrix4 const&)
{
}

void Ogre::ParticleEmitterData::transformDirRandom(Ogre::Particle&, Ogre::ParticleEmitterFrameData const&)
{
}

Ogre::RuntimeClass Ogre::ParticleEmitterData::m_RTTI("ParticleEmitterData", &Ogre::Resource::m_RTTI, 106, &Ogre::ParticleEmitterData::newObject);

unsigned int Ogre::ParticleEmitterData::m_Rand = 0;

static_assert(sizeof(Ogre::Ogre_ParticleEmitterData_layout32) == 1244, "sizeof mismatch for Ogre::ParticleEmitterData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::ParticleEmitterData) == 1256 : sizeof(Ogre::ParticleEmitterData) == 1244,
              "ParticleEmitterData 原库 new 尺寸 1244 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f002c_f32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0030_f32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0034_f32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f00bc_u8) == 188, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0104_ptr) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0134_ptr) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0194_ptr) == 404, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f027c_u32) == 636, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f02b8_u32) == 696, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f02c0_u32) == 704, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f02d0_u32) == 720, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f02dc_u32) == 732, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f02e8_u32) == 744, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0300_u32) == 768, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f030c_u32) == 780, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0318_u32) == 792, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0320_u32) == 800, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0330_u32) == 816, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f033c_u32) == 828, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0348_u32) == 840, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0350_u32) == 848, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0360_u32) == 864, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f036c_u32) == 876, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0378_u32) == 888, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0380_u32) == 896, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0390_u32) == 912, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f039c_u32) == 924, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f03a8_u32) == 936, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f03b0_u32) == 944, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f03c0_u32) == 960, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f03cc_u32) == 972, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f03d8_u32) == 984, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f03e0_u32) == 992, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f03f0_u32) == 1008, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f03fc_u32) == 1020, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0408_u32) == 1032, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0410_u32) == 1040, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0438_u32) == 1080, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0440_u32) == 1088, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0450_u32) == 1104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0468_u32) == 1128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0470_u32) == 1136, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0480_u32) == 1152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f0498_u32) == 1176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f04a0_u32) == 1184, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f04b0_u32) == 1200, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f04c8_u32) == 1224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitterData_layout32, f04d0_u32) == 1232, "offset mismatch");
