/* class: Ogre::BeamEmitter */
#include "gen/render/Ogre_BeamEmitter.h"
#include <cstring>

namespace {
// 浮点按 4 字节位型传递: 与 __aeabi_f*/__subsf3 的位级语义一致.
inline float rb_b2f(unsigned int u) { float f; __builtin_memcpy(&f, &u, 4); return f; }
inline unsigned int rb_f2b(float f) { unsigned int u; __builtin_memcpy(&u, &f, 4); return u; }
}  // namespace
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_Vector3.h"

Ogre::BeamEmitter::BeamEmitter()
{
}

Ogre::BeamEmitter::BeamEmitter(Ogre::BeamEmitterData*)
{
}

Ogre::BeamEmitter::~BeamEmitter()
{
}

// ---- getRTTI @ 0x00e8d654
Ogre::RuntimeClass const* Ogre::BeamEmitter::getRTTI() const
{

  return &Ogre::BeamEmitter::m_RTTI;
}









void Ogre::BeamEmitter::update(unsigned int)
{
}








void Ogre::BeamEmitter::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)
{
}








// ---- getRenderPassRequired @ 0x00e8d660 (24 字节)
void Ogre::BeamEmitter::getRenderPassRequired(Ogre::RenderPassDesc& p2)
{
  if ((*reinterpret_cast<uint8_t*>((uintptr_t)((rb_f2b(this->f0114_f32) + 0x91u)))) != 0u) {
    (*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x0)) = ((*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(&p2) + 0x0)) | 0x20u);
  }
  return;
}


void Ogre::BeamEmitter::ComputeUV(Ogre::Vector2, int, int, int, float, float, float, float, float)
{
}

void Ogre::BeamEmitter::EmitBeam()
{
}

void Ogre::BeamEmitter::FillBeamVert(Ogre::BEAM_VERT*, unsigned short*, unsigned int, Ogre::BEAM_DATA&)
{
}

void Ogre::BeamEmitter::SetTargetPos(Ogre::Vector3)
{
}

void Ogre::BeamEmitter::UpdateBeamLife(unsigned int)
{
}

// ---- newObject @ 00e8d9a0
Ogre::BaseObject* Ogre::BeamEmitter::newObject()
{
  return new Ogre::BeamEmitter((Ogre::BeamEmitterData*)0);
}

Ogre::RuntimeClass Ogre::BeamEmitter::m_RTTI("BeamEmitter", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::BeamEmitter::newObject);

unsigned int Ogre::BeamEmitter::m_Rand = 0;

unsigned int Ogre::BeamEmitter::m_VertDecl = 0;

static_assert(sizeof(Ogre::Ogre_BeamEmitter_layout32) == 400, "sizeof mismatch for Ogre::BeamEmitter");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::BeamEmitter) == 408 : sizeof(Ogre::BeamEmitter) == 400,
              "BeamEmitter 原库 new 尺寸 400 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f00c4_u8) == 196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0114_f32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0160_ptr) == 352, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f0188_f32) == 392, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BeamEmitter_layout32, f018c_f32) == 396, "offset mismatch");
