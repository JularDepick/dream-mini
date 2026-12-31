/* class: Ogre::GraphicsCapsOGL */
#include "gen/render/Ogre_GraphicsCapsOGL.h"

extern "C" void glGetIntegerv(unsigned int, int*);
#include "gen/th_abi.h"

// 原库 func_0x006430b4 = glGetString(GLenum), 返回驻留字符串指针.
extern "C" char const* glGetString(unsigned int);

Ogre::GraphicsCapsOGL::GraphicsCapsOGL()
{
}

void Ogre::GraphicsCapsOGL::FillExtensions()
{
}

int Ogre::GraphicsCapsOGL::GetDriverString(gl::DriverQuery)
{
  return (int)0;
}

// ---- GetMaxColorAttachments @ 00f85730 ----
// 原库: 先调 IsGfxLevelES2(); 为真返回 1, 否则返回 getV(0x8cdf).
undefined4 Ogre::GraphicsCapsOGL::GetMaxColorAttachments()
{
  if (IsGfxLevelES2()) {
    return 1;
  }
  return getV(0x8cdfu);
}

int Ogre::GraphicsCapsOGL::GetMaxVertexUniforms()
{
  return (int)0;
}

// ---- Has2DArrayTexture @ 0x00f85710
// ---- Has2DArrayTexture @ 00f85710 ----
// 原库: ldrb [this+0x217]; 非 0 返回 0, 否则返回 1^IsGfxLevelES2() 的低 8 位.
byte Ogre::GraphicsCapsOGL::Has2DArrayTexture()
{
  if (*(unsigned char *)((char *)this + 0x217) != 0) {
    return 0;
  }
  return (byte)(1u ^ (unsigned int)IsGfxLevelES2());
}

// ---- HasBlendSeparateMRT @ 0x00f858ec
void Ogre::GraphicsCapsOGL::HasBlendSeparateMRT()
{
  if ((*reinterpret_cast<int32_t*>(reinterpret_cast<char*>(this) + 0x1dc)) <= (3)) {
    this->HasExtension((gl::OGLExtensionsEnum)12);
  }
}

// ---- HasBufferCopy @ 0x00f85a80
// 原库: Core 5 或 ES 1 及以上直接可用, 否则看扩展表第 7 项.
undefined4 Ogre::GraphicsCapsOGL::HasBufferCopy()
{
  if (this->IsGfxLevelCore((gl::GfxDeviceLevelGL)5) == 0u &&
      this->IsGfxLevelES((gl::GfxDeviceLevelGL)1) == 0u)
  {
    return this->HasExtension((gl::OGLExtensionsEnum)7) ? 1 : 0;
  }
  return 1;
}

// ---- HasCircularBuffer @ 0x00f857a0
// ---- HasCircularBuffer @ 0x00f857a0 ----
undefined4 Ogre::GraphicsCapsOGL::HasCircularBuffer()
{
  return 0;
}

// ---- HasClipDistance @ 0x00f85920 ----
void Ogre::GraphicsCapsOGL::HasClipDistance()
{
  if (this->IsGfxLevelCore(gl::GfxDeviceLevelGL_placeholder) == 0u) {
    this->HasExtension((gl::OGLExtensionsEnum)0x32);
  }
}

// ---- HasComputeShader @ 0x00f85a08
// 原库: Core 10 或 ES 2 直接可用; ES 2 以下要求 6 与 0x1e 两项扩展都在, 再看 0x1f.
int Ogre::GraphicsCapsOGL::HasComputeShader()
{
  if (this->IsGfxLevelCore((gl::GfxDeviceLevelGL)10) == 0u &&
      this->IsGfxLevelES((gl::GfxDeviceLevelGL)2) == 0u)
  {
    if (this->HasExtension((gl::OGLExtensionsEnum)6) &&
        this->HasExtension((gl::OGLExtensionsEnum)0x1e))
    {
      return this->HasExtension((gl::OGLExtensionsEnum)0x1f) ? 1 : 0;
    }
    return 0;
  }
  return 1;
}

// ---- HasDepthClamp @ 0x00f85938 ----
void Ogre::GraphicsCapsOGL::HasDepthClamp()
{
  if (this->IsGfxLevelCore(gl::GfxDeviceLevelGL_placeholder) == 0u) {
    this->HasExtension((gl::OGLExtensionsEnum)9);
  }
}

bool Ogre::GraphicsCapsOGL::HasExtension(char const*)
{
  return (bool)0;
}

bool Ogre::GraphicsCapsOGL::HasExtension(gl::OGLExtensionsEnum)
{
  return false;
}

int Ogre::GraphicsCapsOGL::HasFenceSync()
{
  return (int)0;
}

// ---- HasGeometryShader @ 0x00f859b8
// 原库: Core 5 / ES 3 直接可用; ES 2 下要 0x17 或 0x76 任一扩展, 都没有再看 0x40.
int Ogre::GraphicsCapsOGL::HasGeometryShader()
{
  if (this->IsGfxLevelCore((gl::GfxDeviceLevelGL)5) == 0u &&
      this->IsGfxLevelES((gl::GfxDeviceLevelGL)3) == 0u)
  {
    if (this->IsGfxLevelES((gl::GfxDeviceLevelGL)2) != 0u)
    {
      if (this->HasExtension((gl::OGLExtensionsEnum)0x17) == 0 &&
          this->HasExtension((gl::OGLExtensionsEnum)0x76) == 0)
      {
        return this->HasExtension((gl::OGLExtensionsEnum)0x40) ? 1 : 0;
      }
      return 1;
    }
    return 0;
  }
  return 1;
}

// ---- HasInstancedDraw @ 0x00f858b8
// 原库: 非 ES2 档, 或 99 / 0x3d 任一扩展在即成立; 否则退到 0xf.
undefined4 Ogre::GraphicsCapsOGL::HasInstancedDraw()
{
  if (this->IsGfxLevelES2() ||
      this->HasExtension((gl::OGLExtensionsEnum)99) != 0 ||
      this->HasExtension((gl::OGLExtensionsEnum)0x3d) != 0)
  {
    return 1;
  }
  return this->HasExtension((gl::OGLExtensionsEnum)0xf) ? 1 : 0;
}

// ---- HasMapbufferRange @ 0x00f85a4c
// 原库: Core 5 / ES 1 及以上直接可用; 否则先看 0x41, 再退到 0x1b.
int Ogre::GraphicsCapsOGL::HasMapbufferRange()
{
  if (this->IsGfxLevelCore((gl::GfxDeviceLevelGL)5) == 0u &&
      this->IsGfxLevelES((gl::GfxDeviceLevelGL)1) == 0u)
  {
    if (this->HasExtension((gl::OGLExtensionsEnum)0x41) == 0)
    {
      return this->HasExtension((gl::OGLExtensionsEnum)0x1b) ? 1 : 0;
    }
    return 1;
  }
  return 1;
}

undefined1 Ogre::GraphicsCapsOGL::HasSRGBReadWrite()
{
  return (undefined1)0;
}

// ---- HasTessellationShader @ 0x00f85968
// 原库: ES 3 / Core 7 直接可用; ES 2 下要 0x22 或 0x7a 任一扩展, 都没有再看 0x4c.
int Ogre::GraphicsCapsOGL::HasTessellationShader()
{
  if (this->IsGfxLevelES((gl::GfxDeviceLevelGL)3) == 0u &&
      this->IsGfxLevelCore((gl::GfxDeviceLevelGL)7) == 0u)
  {
    if (this->IsGfxLevelES((gl::GfxDeviceLevelGL)2) != 0u)
    {
      if (this->HasExtension((gl::OGLExtensionsEnum)0x22) == 0 &&
          this->HasExtension((gl::OGLExtensionsEnum)0x7a) == 0)
      {
        return this->HasExtension((gl::OGLExtensionsEnum)0x4c) ? 1 : 0;
      }
      return 1;
    }
    return 0;
  }
  return 1;
}

// ---- HasTexSRGBDecode @ 0x00f85950 ----
void Ogre::GraphicsCapsOGL::HasTexSRGBDecode()
{
  if (this->IsGfxLevelES(gl::GfxDeviceLevelGL_placeholder) == 0u) {
    this->HasExtension((gl::OGLExtensionsEnum)0x57);
  }
}

// ---- HasUniformBuffer @ 0x00f85908 ----
void Ogre::GraphicsCapsOGL::HasUniformBuffer()
{
  if (this->IsGfxLevelES3() == 0u) {
    this->HasExtension((gl::OGLExtensionsEnum)0x2c);
  }
}

// ---- HasVertexArrayObject @ 0x00f8577c
// 原库拿 +0x1dc 的档位值当 Core 上界比较, 失败再看 ES 2.
undefined4 Ogre::GraphicsCapsOGL::HasVertexArrayObject()
{
  if (this->IsGfxLevelCore((gl::GfxDeviceLevelGL)this->f01dc_u32) == 0u &&
      this->IsGfxLevelES((gl::GfxDeviceLevelGL)2) == 0u)
  {
    return 0;
  }
  return 1;
}

// ---- IsGfxLevelCore @ 0x00f853cc
uint Ogre::GraphicsCapsOGL::IsGfxLevelCore(gl::GfxDeviceLevelGL level)
{
  // 0x00f853cc: r4=0xc, adcs/asrs 组合 = (level <= v) && (v <= 0xc) 的有符号实现, 末位按字节零扩展.
  uint v = this->f01dc_u32;
  uint lo = (uint)(v <= 0xcu) + (uint)(v >> 31);
  uint hi = (uint)(-((int)v >> 31)) + (uint)((int)(uint)level >> 31) + (uint)((uint)level <= v);
  return (uint)(unsigned char)(lo & hi);
}

// ---- IsGfxLevelES @ 0x00f853a8
uint Ogre::GraphicsCapsOGL::IsGfxLevelES(gl::GfxDeviceLevelGL level)
{
  // 0x00f853a8: 与 IsGfxLevelCore 同构, 上界 4(r4=4).
  uint v = this->f01dc_u32;
  uint lo = (uint)(v <= 4u) + (uint)(v >> 31);
  uint hi = (uint)(-((int)v >> 31)) + (uint)((int)(uint)level >> 31) + (uint)((uint)level <= v);
  return (uint)(unsigned char)(lo & hi);
}

// ---- IsGfxLevelES2 @ 0x00f85448
bool Ogre::GraphicsCapsOGL::IsGfxLevelES2()
{
  // 0x00f85448: rsbs/adcs => 返回 level 是否非 0.
  return this->f01dc_u32 != 0;
}

// ---- IsGfxLevelES3 @ 0x00f85454
uint Ogre::GraphicsCapsOGL::IsGfxLevelES3()
{
  // 0x00f85454: asrs r3,r0,#31 / subs r0,r3,r0 / lsrs r0,#31 => (int)level > 0.
  return (uint)((int)this->f01dc_u32 > 0);
}

int Ogre::GraphicsCapsOGL::IsOpenGLES2OnlyGPU(gl::GfxDeviceLevelGL, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (int)0;
}

// ---- getExtension @ 0x00f85444
undefined4 Ogre::GraphicsCapsOGL::getExtension()
{
  // 0x00f85444: movs r0,#0 / bx lr.
  return 0;
}

// ---- getGLLevel @ 00f853f0
undefined4 Ogre::GraphicsCapsOGL::getGLLevel()
{
  unsigned int level = 0;
  if ((int)this->f0280_u32 == 3) {
    level = 2;
    if ((int)this->f0284_u32 != 1) {
      if ((int)this->f0284_u32 == 0) {
        level = 1;
      } else {
        level = 4;
      }
    }
  }
  return level;
}

// ---- getRenderer @ 0x00f85424 ----
void Ogre::GraphicsCapsOGL::getRenderer()
{
  (void)glGetString(0x1f01u);
}

// ---- getV @ 00f85464
// 反编译: 栈上清 0 后调 glGetIntegerv(pname, &v), 回读 v (取不到时保持 0).
undefined4 Ogre::GraphicsCapsOGL::getV(unsigned int name)
{
  int value = 0;
  glGetIntegerv(name, &value);
  return static_cast<undefined4>(value);
}

// ---- getVendor @ 0x00f85418 ----
void Ogre::GraphicsCapsOGL::getVendor()
{
  (void)glGetString(0x1f00u);
}

// ---- getVersion @ 0x00f85434 ----
void Ogre::GraphicsCapsOGL::getVersion()
{
  (void)glGetString(0x1f02u);
}

void Ogre::GraphicsCapsOGL::init()
{
}

static_assert(sizeof(Ogre::Ogre_GraphicsCapsOGL_layout32) == 672, "sizeof mismatch for Ogre::GraphicsCapsOGL");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0055_u8) == 85, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f005c_u8) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f005d_u8) == 93, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0060_u8) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0061_u8) == 97, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0063_u8) == 99, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0064_u8) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01aa_u8) == 426, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01ab_u8) == 427, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01b5_u8) == 437, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01b6_u8) == 438, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01b7_u8) == 439, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01b8_u8) == 440, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01b9_u8) == 441, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01c1_u8) == 449, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01c2_u8) == 450, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0210_u8) == 528, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0214_u8) == 532, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0218_u8) == 536, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0224_u8) == 548, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0254_u8) == 596, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f025c_u8) == 604, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0264_u8) == 612, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0268_u8) == 616, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0274_u8) == 628, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GraphicsCapsOGL_layout32, f029c_u32) == 668, "offset mismatch");
