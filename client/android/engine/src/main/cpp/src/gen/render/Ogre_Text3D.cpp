/* class: Ogre::Text3D */
#include "gen/render/Ogre_Text3D.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/render/Ogre_RuntimeClass.h"
#include "gen/render/Ogre_Vector3.h"

namespace {
inline unsigned int bitsOf(float v) { unsigned int u; __builtin_memcpy(&u, &v, 4); return u; }
inline float bitsToF(unsigned int v) { float f; __builtin_memcpy(&f, &v, 4); return f; }
}  // namespace


Ogre::Text3D::Text3D()
{
}

Ogre::Text3D::Text3D(int, float, float, float, float, bool, bool, char const*, int, Ogre::Vector3)
{
}

Ogre::Text3D::~Text3D()
{
}

// ---- getRTTI @ 0x00ee855c
Ogre::RuntimeClass const* Ogre::Text3D::getRTTI() const
{

  return &Ogre::Text3D::m_RTTI;
}









void Ogre::Text3D::update(unsigned int)
{
}








void Ogre::Text3D::render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&)
{
}










// ---- addNameTexId @ 0x00ee9244
void Ogre::Text3D::addNameTexId(int a1)
{
  this->f016c_u32 = a1 + this->f016c_u32;
}

// ---- newObject @ 00ee8ef8
Ogre::BaseObject* Ogre::Text3D::newObject()
{
  return new Ogre::Text3D();
}

void Ogre::Text3D::renderHomeFruit(Ogre::ShaderEnvData const&)
{
}

void Ogre::Text3D::renderHonor(Ogre::ShaderEnvData const&)
{
}

void Ogre::Text3D::renderProgress()
{
}

// ---- setDescVisible @ 0x00ee9234
void Ogre::Text3D::setDescVisible(bool a1)
{
  this->f0169_u8 = a1;
}

// ---- setDialogShow @ 0x00ee9224
void Ogre::Text3D::setDialogShow(bool a1)
{
  this->f016a_u8 = a1;
}

// ---- setNameTexId @ 0x00ee923c
void Ogre::Text3D::setNameTexId(int a1)
{
  this->f016c_u32 = a1;
}

// ---- setProgressBarOffset @ 0x00ee9280
void Ogre::Text3D::setProgressBarOffset(float a1, float a2)
{
  this->f0194_f32 = a1;
  this->f0198_f32 = a2;
}

// ---- setProgressBarScale @ 0x00ee92a0
void Ogre::Text3D::setProgressBarScale(float a1, float a2)
{
  this->f01a4_f32 = a1;
  this->f01a8_f32 = a2;
}

// ---- setProgressIcon @ 00ee92b0
void Ogre::Text3D::setProgressIcon(void* icon, int width, int height)
{
  this->f0180_u32 = Ogre::RenderSlot::Put(this, 0x180, icon);
  this->f0184_u32 = (unsigned int)width;
  this->f0188_u32 = (unsigned int)height;
}

// ---- setProgressOffset @ 0x00ee9270
void Ogre::Text3D::setProgressOffset(float a1, float a2)
{
  this->f018c_f32 = a1;
  this->f0190_f32 = a2;
}

// ---- setProgressScale @ 0x00ee9290
void Ogre::Text3D::setProgressScale(float a1, float a2)
{
  this->f019c_u32 = bitsOf(a1);
  this->f01a0_u32 = bitsOf(a2);
}

void Ogre::Text3D::setProgressValue(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

// ---- setProgressVisible @ 0x00ee9254
void Ogre::Text3D::setProgressVisible(bool a1)
{
  this->f0178_u8 = a1;
}

// ---- setTextColor @ 0x00ee91d4 ----
void Ogre::Text3D::setTextColor(int p2, int p3, int p4)
{
  uint8_t bVar1;
  if (p2 < 0x100u) {
    this->f012e_u8 = (uint8_t)(((uint8_t)(p2) & ((uint32_t)((int8_t)((~(uint8_t)(((uint32_t)((uint32_t)(p2)) >> (uint32_t)(0x18u)))))) >> (uint32_t)(7u))));
  } else {
    this->f012e_u8 = (uint8_t)(0xffu);
  }
  if (p3 < 0x100u) {
    this->f012d_u8 = (uint8_t)(((uint8_t)(p3) & ((uint32_t)((int8_t)((~(uint8_t)(((uint32_t)((uint32_t)(p3)) >> (uint32_t)(0x18u)))))) >> (uint32_t)(7u))));
  } else {
    this->f012d_u8 = (uint8_t)(0xffu);
  }
  if (p4 < 0x100u) {
    bVar1 = ((uint8_t)(p4) & ((uint32_t)((int8_t)((~(uint8_t)(((uint32_t)((uint32_t)(p4)) >> (uint32_t)(0x18u)))))) >> (uint32_t)(7u)));
  } else {
    bVar1 = 0xffu;
  }
  this->f012c_u8 = (uint8_t)(bVar1);
  return;
}

// ---- setVisible @ 0x00ee922c
void Ogre::Text3D::setVisible(bool a1)
{
  this->f0168_u8 = a1;
}

Ogre::RuntimeClass Ogre::Text3D::m_RTTI("Text3D", &Ogre::RenderableObject::m_RTTI, 100, &Ogre::Text3D::newObject);

static_assert(sizeof(Ogre::Ogre_Text3D_layout32) == 444, "sizeof mismatch for Ogre::Text3D");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::Text3D) == 448 : sizeof(Ogre::Text3D) == 444,
              "Text3D 原库 new 尺寸 444 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f00c0_u8) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f012c_u8) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f012d_u8) == 301, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f012e_u8) == 302, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0138_f32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f013c_f32) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0168_u8) == 360, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0169_u8) == 361, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f016a_u8) == 362, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0178_u8) == 376, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f018c_f32) == 396, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0190_f32) == 400, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0194_f32) == 404, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f0198_f32) == 408, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f01a4_f32) == 420, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f01a8_f32) == 424, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Text3D_layout32, f01b8_u32) == 440, "offset mismatch");
