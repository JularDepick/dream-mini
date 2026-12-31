/* class: Ogre::TextBoardIn3D */
#include "gen/render/Ogre_TextBoardIn3D.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::TextBoardIn3D::TextBoardIn3D()

{
}

Ogre::TextBoardIn3D::~TextBoardIn3D()

{
}

// ---- getRTTI @ 0x00e46be8
Ogre::RuntimeClass const* Ogre::TextBoardIn3D::getRTTI() const

{

  return &Ogre::TextBoardIn3D::m_RTTI;
}









// ---- update @ 00ee8570
void Ogre::TextBoardIn3D::update(unsigned int timeSinceLastFrame)

{
  Ogre::MovableObject::update(timeSinceLastFrame);
}








void Ogre::TextBoardIn3D::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)

{
}










void Ogre::TextBoardIn3D::AddDrawRect(Ogre::UIRenderer*, float, float, float, float, unsigned int, SimpleTextureUV const&, unsigned int)

{
}

void Ogre::TextBoardIn3D::DrawAsNineSquareCenter(Ogre::UIRenderer*, int, int, int, int)

{
}

void Ogre::TextBoardIn3D::StretchRectBound(Ogre::UIRenderer*, int, int, int, int, unsigned long, int, int, int, int)

{
}

void Ogre::TextBoardIn3D::calBoardWH(char*, int)

{
}

// ---- newObject @ 00eed068
Ogre::BaseObject* Ogre::TextBoardIn3D::newObject()

{
  return new Ogre::TextBoardIn3D();
}

// ---- setAlpha @ 00eed090
void Ogre::TextBoardIn3D::setAlpha(int alpha)

{
  if (alpha > 0xff) {
    alpha = 0xff;
  }
  f0144_u32 = static_cast<unsigned int>(alpha);
}

void Ogre::TextBoardIn3D::setBounds()

{
}

// ---- setColor @ 00eed088
void Ogre::TextBoardIn3D::setColor(unsigned int color)

{
  f0140_u32 = color;
}

void Ogre::TextBoardIn3D::setFontSize(int)

{
}

void Ogre::TextBoardIn3D::setString(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)

{
}

void Ogre::TextBoardIn3D::setTextrueName()

{
}

// ---- setVisible @ 00eeccec
void Ogre::TextBoardIn3D::setVisible(bool visible)

{
  f0120_u8 = visible ? 1 : 0;
}

Ogre::RuntimeClass Ogre::TextBoardIn3D::m_RTTI("TextBoardIn3D", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::TextBoardIn3D::newObject);

static_assert(sizeof(Ogre::Ogre_TextBoardIn3D_layout32) == 432, "sizeof mismatch for Ogre::TextBoardIn3D");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::TextBoardIn3D) == 440 : sizeof(Ogre::TextBoardIn3D) == 432,
              "TextBoardIn3D 原库 new 尺寸 432 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0048_u8) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0050_u8) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f005a_u16) == 90, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f005c_u16) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f005e_u16) == 94, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0060_u16) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0062_u16) == 98, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0064_u16) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0066_u16) == 102, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0068_u16) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f006a_u16) == 106, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0120_u8) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0121_u8) == 289, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0150_f32) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0154_f32) == 340, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0158_f32) == 344, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f015c_f32) == 348, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0160_f32) == 352, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0164_ptr) == 356, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0168_u16) == 360, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f016a_u16) == 362, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f016c_u16) == 364, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f016e_u16) == 366, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0170_u16) == 368, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0172_u16) == 370, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0174_u16) == 372, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0176_u16) == 374, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0178_u16) == 376, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f017a_u16) == 378, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f017c_u16) == 380, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f017e_u16) == 382, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0180_u16) == 384, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0182_u16) == 386, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0184_u16) == 388, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0186_u16) == 390, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0188_u16) == 392, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f018a_u16) == 394, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f018c_u16) == 396, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f018e_u16) == 398, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0190_u16) == 400, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0192_u16) == 402, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0194_u16) == 404, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0196_u16) == 406, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f0198_u16) == 408, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f019a_u16) == 410, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f019c_u16) == 412, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f019e_u16) == 414, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f01a0_u16) == 416, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f01a2_u16) == 418, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f01a4_u16) == 420, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f01a6_u16) == 422, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f01a8_u16) == 424, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f01aa_u16) == 426, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f01ac_u16) == 428, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextBoardIn3D_layout32, f01ae_u16) == 430, "offset mismatch");
