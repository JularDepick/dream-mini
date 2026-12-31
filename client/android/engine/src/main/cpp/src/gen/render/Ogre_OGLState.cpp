/* class: Ogre::OGLState */
#include "gen/render/Ogre_OGLState.h"
#include "gen/render/Ogre_OGLStateCache.h"

// 原库这些函数都直接落到 libGLESv2 的 PLT 桩, 这里按同一签名声明.
extern "C" void glEnable(unsigned int);
extern "C" void glDisable(unsigned int);
extern "C" void glDepthMask(unsigned char);
extern "C" void glColorMask(unsigned char, unsigned char, unsigned char, unsigned char);
extern "C" void glFrontFace(unsigned int);
extern "C" void glBlendFunc(unsigned int, unsigned int);

// GLES2 枚举: GL_DEPTH_TEST 0x0b71, GL_BLEND 0x0be2 (原库字面池同值).
namespace {
constexpr unsigned int kGLDepthTest = 0x0b71u;
constexpr unsigned int kGLBlend = 0x0be2u;
}  // namespace

// ---- OGLState @ 0x00f863f8 ----
Ogre::OGLState::OGLState()
{
  unsigned char* base = reinterpret_cast<unsigned char*>(this);
  Ogre::OGLStateCache* cache = new (base + 0x10) Ogre::OGLStateCache();
  cache->Reset();
  f0068_u8 = 0;
  *reinterpret_cast<unsigned int*>(base + 0xc) = 0;
  *reinterpret_cast<unsigned int*>(base + 8) = 0;
  f0000_u32 = 0;
}

Ogre::OGLState::~OGLState()
{
}

// ---- ApplyBackfaceMode @ 0x00f86848
void Ogre::OGLState::ApplyBackfaceMode()
{
  f003c_u8 = (unsigned char)f0000_u32;
}

// ---- GetGraphicsCaps @ 0x00f8685c ----
undefined4 Ogre::OGLState::GetGraphicsCaps()
{
  return *(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x4)) + 0x48);
}

// ---- GetSRGBWrite @ 0x00f86898 ----
undefined1 Ogre::OGLState::GetSRGBWrite()
{
  return *(uint8_t *)((uintptr_t)this + 0x68);
}

// ---- Reset @ 00f8669c
// 反编译: 先复位内嵌在 +0x10 的 OGLStateCache, 再关裁剪/模板、置正面为 CCW,
// 然后按本对象缓存字段重放 z 写/测试/比较函数/剔除/颜色掩码/混合开关, 最后按两个混合因子设 blend func.
void Ogre::OGLState::Reset()
{
  Ogre::OGLStateCache* cache = reinterpret_cast<Ogre::OGLStateCache*>(reinterpret_cast<char*>(this) + 0x10);
  cache->Reset();
  glDisable(0xbd0u);
  glFrontFace(0x900u);
  glDisable(0xb90u);
  this->setZWrite(this->f0018_u8 != 0);
  this->setZTest(this->f0010_u8 != 0);
  this->setZTestFunc(static_cast<Ogre::CompareFunction>(this->f0014_u32));
  this->setCullMode(static_cast<Ogre::CullMode>(this->f0038_u32));
  this->setColorMask(static_cast<unsigned char>(this->f0054_u32 & 0xffu));
  this->setBlendEnable(this->f0019_u8 != 0);
  unsigned int const src = static_cast<unsigned int>(this->getBlendFactor(static_cast<Ogre::BlendModeFactor>(this->f001c_u32)));
  unsigned int const dst = static_cast<unsigned int>(this->getBlendFactor(static_cast<Ogre::BlendModeFactor>(this->f0020_u32)));
  glBlendFunc(src, dst);
}

void Ogre::OGLState::SetBlendState(Ogre::BlendMode const&)
{
}

// ---- SetDepthState @ 0x00f86584 ----
// 状态结构按字节看: +0 深度写使能, +1 深度比较函数, +2 深度测试使能.
// 三项都先比后写, 只在变化时下发到 GL; 原库把比较函数按 int 存 (+0x14).
void Ogre::OGLState::SetDepthState(Ogre::GfxDepthState const& state)
{
  const unsigned char* s = reinterpret_cast<const unsigned char*>(&state);

  if (this->f0010_u8 != s[2]) {
    this->f0010_u8 = s[2];
    this->setZTest(s[2] != 0);
  }
  if (static_cast<int>(s[1]) != static_cast<int>(this->f0014_u32)) {
    this->f0014_u32 = static_cast<unsigned int>(s[1]);
    this->setZTestFunc(static_cast<Ogre::CompareFunction>(s[1]));
  }
  if (this->f0018_u8 != s[0]) {
    this->setZWrite(s[0] != 0);
    this->f0018_u8 = s[0];
  }
}

void Ogre::OGLState::SetRasterState(Ogre::GfxRasterState const&)
{
}

// ---- SetSRGBWrite @ 00f86864
void Ogre::OGLState::SetSRGBWrite(bool)
{
  unsigned int caps = GetGraphicsCaps();
  const unsigned char* p = reinterpret_cast<const unsigned char*>(static_cast<uintptr_t>(caps));
  if ((p[0x1b5] != 0) && (p[0x238] != 0)) {
    f0068_u8 = 1;
    UpdateSRGBWrite();
  }
  f0068_u8 = 0;
}

void Ogre::OGLState::SetStencilState(Ogre::GfxStencilState const&, int)
{
}

// ---- UpdateSRGBWrite @ 0x00f86424
void Ogre::OGLState::UpdateSRGBWrite()
{
}

undefined4 Ogre::OGLState::getBlendFactor(Ogre::BlendModeFactor)
{
  return (undefined4)0;
}

undefined4 Ogre::OGLState::getBlendOP(Ogre::BlendOp)
{
  return (undefined4)0;
}

undefined4 Ogre::OGLState::getCmpFunc(Ogre::CompareFunction)
{
  return (undefined4)0;
}

undefined4 Ogre::OGLState::getCullMode(Ogre::CullMode)
{
  return (undefined4)0;
}

undefined4 Ogre::OGLState::getStencliOp(Ogre::StencilOp)
{
  return (undefined4)0;
}

// ---- setBackFaceMode @ 0x00f86850
void Ogre::OGLState::setBackFaceMode(bool enabled)
{
  *reinterpret_cast<unsigned char*>(this) = (unsigned char)enabled;
  ApplyBackfaceMode();
}

// ---- setBlendEnable @ 0x00f86684
// 原库: 关时 glDisable, 开时 glEnable(GL_BLEND).
void Ogre::OGLState::setBlendEnable(bool enabled)
{
  if (!enabled)
  {
    ::glDisable(kGLBlend);
    return;
  }
  ::glEnable(kGLBlend);
}

// ---- setColorMask @ 0x00f86650
// 原库把掩码字节按 bit3..bit0 拆给 glColorMask 的 r/g/b/a.
void Ogre::OGLState::setColorMask(unsigned char mask)
{
  ::glColorMask((unsigned char)((mask >> 3) & 1u), (unsigned char)((mask >> 2) & 1u),
                (unsigned char)((mask >> 1) & 1u), (unsigned char)(mask & 1u));
}

void Ogre::OGLState::setCullMode(Ogre::CullMode)
{
}

// ---- setZTest @ 0x00f86544
// 原库: 关时 glDisable, 开时 glEnable(GL_DEPTH_TEST).
void Ogre::OGLState::setZTest(bool enabled)
{
  if (!enabled)
  {
    ::glDisable(kGLDepthTest);
    return;
  }
  ::glEnable(kGLDepthTest);
}

void Ogre::OGLState::setZTestFunc(Ogre::CompareFunction)
{
}

// ---- setZWrite @ 0x00f8656c
// 原库直接按 flag 取 0/1 喂 glDepthMask.
void Ogre::OGLState::setZWrite(bool enabled)
{
  ::glDepthMask((unsigned char)(enabled ? 1u : 0u));
}

// ---- updateRevertCache @ 0x00f8666c ----
// 原库: setColorMask(+0x54 的低字节), setZWrite(+0x18 字节).
// ---- updateRevertCache_2 @ 0x00f8666c
void Ogre::OGLState::updateRevertCache()
{
  setColorMask((unsigned char)(f0054_u32 & 0xffu));
  setZWrite(f0018_u8 != 0);
}

static_assert(sizeof(Ogre::Ogre_OGLState_layout32) == 108, "sizeof mismatch for Ogre::OGLState");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0019_u8) == 25, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f003c_u8) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f003d_u8) == 61, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f004c_f32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0050_f32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f005c_u8) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0068_u8) == 104, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_OGLState_layout32, f0000_u32) == 0, "offset mismatch");
