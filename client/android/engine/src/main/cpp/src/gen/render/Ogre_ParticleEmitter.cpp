/* class: Ogre::ParticleEmitter */
#include "gen/render/Ogre_ParticleEmitter.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::ParticleEmitter::ParticleEmitter()
{
}

Ogre::ParticleEmitter::~ParticleEmitter()
{
}

// ---- getRTTI @ 0x00e60728
Ogre::RuntimeClass const* Ogre::ParticleEmitter::getRTTI() const
{

  return &Ogre::ParticleEmitter::m_RTTI;
}









void Ogre::ParticleEmitter::update(unsigned int)
{
}

// ---- resetUpdate @ 0x00e6074c ----
void Ogre::ParticleEmitter::resetUpdate(bool p2, unsigned int p3)
{
  this->mUpdateFlag = (uint8_t)(p2);
  if (p3 != (-1u)) {
    this->f0144_u32 = p3;
  }
  return;
}







void Ogre::ParticleEmitter::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)
{
}








// ---- getRenderPassRequired @ 00e60734
void Ogre::ParticleEmitter::getRenderPassRequired(Ogre::RenderPassDesc& desc)
{
  const unsigned char* data = reinterpret_cast<const unsigned char*>(static_cast<uintptr_t>(f0114_u32));
  if (data[0xbd] != 0) {
    *reinterpret_cast<unsigned int*>(&desc) |= 0x20u;
  }
}


void Ogre::ParticleEmitter::calculateUpdate(float, Ogre::Matrix4 const&)
{
}

undefined4 Ogre::ParticleEmitter::emitParticles(unsigned int, Ogre::ParticleEmitterFrameData const&)
{
  return (undefined4)0;
}

void Ogre::ParticleEmitter::fillParticleVert(Ogre::ParticleVertex*, unsigned short, unsigned short*, Ogre::Particle&, Ogre::Matrix4 const&)
{
}

// ---- forceStopEmit @ 0x00e60f70
void Ogre::ParticleEmitter::forceStopEmit(bool a1)
{
  this->f02cc_u8 = a1;
}

// ---- getCollisionFaceTrans @ 0x00e616cc
void Ogre::ParticleEmitter::getCollisionFaceTrans(Ogre::PECollisionFace& a1, Ogre::Matrix4& a2)
{
  return;
}

// ---- isForceStopEmit @ 0x00e60f78
undefined1 Ogre::ParticleEmitter::isForceStopEmit()
{
  return this->f02cc_u8;
}

// ---- newObject @ 00e60844
Ogre::BaseObject* Ogre::ParticleEmitter::newObject()
{
  return new Ogre::ParticleEmitter();
}

void Ogre::ParticleEmitter::renderFace(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)
{
}

void Ogre::ParticleEmitter::renderObject(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)
{
}

void Ogre::ParticleEmitter::transformParticle(Ogre::Particle&, float, Ogre::ParticleEmitterFrameData const&)
{
}

void Ogre::ParticleEmitter::updateParticles(float, Ogre::ParticleEmitterFrameData const&)
{
}

Ogre::RuntimeClass Ogre::ParticleEmitter::m_RTTI("ParticleEmitter", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::ParticleEmitter::newObject);

unsigned int Ogre::ParticleEmitter::m_VertDecl = 0;

static_assert(sizeof(Ogre::Ogre_ParticleEmitter_layout32) == 720, "sizeof mismatch for Ogre::ParticleEmitter");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::ParticleEmitter) == 728 : sizeof(Ogre::ParticleEmitter) == 720,
              "ParticleEmitter 原库 new 尺寸 720 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f003c_f32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0040_f32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0044_f32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f004c_f32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0050_f32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0054_f32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f005c_f32) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0060_f32) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0064_f32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f006c_f32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0070_f32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0074_f32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f00b1_u8) == 177, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f00c4_u8) == 196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f00c8_f32) == 200, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0124_f32) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0150_u8) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f025c_u8) == 604, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0268_u32) == 616, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f026c_u32) == 620, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0278_u32) == 632, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f027c_u32) == 636, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f028c_u32) == 652, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f0298_u32) == 664, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02b4_u32) == 692, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02b8_u32) == 696, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02bc_u32) == 700, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02c0_u32) == 704, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02c4_u32) == 708, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02c8_f32) == 712, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParticleEmitter_layout32, f02cc_u8) == 716, "offset mismatch");
