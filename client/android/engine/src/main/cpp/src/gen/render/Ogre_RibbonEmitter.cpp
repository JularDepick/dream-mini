/* class: Ogre::RibbonEmitter */
#include "gen/render/Ogre_RibbonEmitter.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_RibbonSegBuffer.h"
#include "gen/th_abi.h"

Ogre::RibbonEmitter::RibbonEmitter()
{
}

Ogre::RibbonEmitter::RibbonEmitter(Ogre::RibbonEmitterData*)
{
}

Ogre::RibbonEmitter::~RibbonEmitter()
{
}

// ---- getRTTI @ 0x01038048
Ogre::RuntimeClass const* Ogre::RibbonEmitter::getRTTI() const
{

  return &Ogre::RibbonEmitter::m_RTTI;
}









void Ogre::RibbonEmitter::update(unsigned int)
{
}








void Ogre::RibbonEmitter::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)
{
}








// ---- getRenderPassRequired @ 0x01038054 ----
// 反编译: +0x118 指向的对象 +0x2c 字节非零则给 *param_2 置 0x20.
void Ogre::RibbonEmitter::getRenderPassRequired(Ogre::RenderPassDesc& desc)
{
  const unsigned char* data =
      reinterpret_cast<const unsigned char*>(static_cast<uintptr_t>(f0118_u32));
  if (data[0x2c] != 0) {
    *reinterpret_cast<unsigned int*>(&desc) |= 0x20u;
  }
}


void Ogre::RibbonEmitter::EmitteRibbon(unsigned int, Ogre::RibbonEmitterFrameData const&)
{
}

void Ogre::RibbonEmitter::FillSingleVert(Ogre::RIBBON_T&, Ogre::RIBBON_VERT&, Ogre::Vector3 const&, Ogre::Vector2 const&)
{
}

// ---- UpdateRibbonLife @ 01038d14 ----
// 原库: 对 +0x1a0 的段缓冲逐段把 +0x34 的寿命减去 (frameDelta/1000),
// 然后从尾部起把寿命 <= 0 的段逐个弹出.
void Ogre::RibbonEmitter::UpdateRibbonLife(unsigned int delta)
{
  Ogre::RibbonSegBuffer* const segs =
      reinterpret_cast<Ogre::RibbonSegBuffer*>(thAt<0x1a0, unsigned char>(this));
  segs->BeginIterate();
  while (segs->Next()) {
    unsigned char* const seg = segs->GetCurrent();
    const float step = static_cast<float>(delta) / 1000.0f;
    float* const life = reinterpret_cast<float*>(seg + 0x34);
    *life = *life - step;
  }
  while (static_cast<int>(segs->GetCount()) >= 1) {
    unsigned char* const tail = segs->GetTail();
    const float life = *reinterpret_cast<float*>(tail + 0x34);
    if (life > 0.0f) {
      break;
    }
    segs->PopTail();
  }
}

undefined4 Ogre::RibbonEmitter::fillVertex(Ogre::SceneRenderer*, Ogre::VertexBuffer*&, Ogre::IndexBuffer*&)
{
  return (undefined4)0;
}

// ---- newObject @ 010386a8
Ogre::BaseObject* Ogre::RibbonEmitter::newObject()
{
  return new Ogre::RibbonEmitter((Ogre::RibbonEmitterData*)0);
}

Ogre::RuntimeClass Ogre::RibbonEmitter::m_RTTI("RibbonEmitter", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::RibbonEmitter::newObject);

static_assert(sizeof(Ogre::Ogre_RibbonEmitter_layout32) == 624, "sizeof mismatch for Ogre::RibbonEmitter");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::RibbonEmitter) == 632 : sizeof(Ogre::RibbonEmitter) == 624,
              "RibbonEmitter 原库 new 尺寸 624 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f025c_u32) == 604, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RibbonEmitter_layout32, f026c_u32) == 620, "offset mismatch");
