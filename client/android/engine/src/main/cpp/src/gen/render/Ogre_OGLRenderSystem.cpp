/* class: Ogre::OGLRenderSystem */
#include "gen/render/Ogre_OGLRenderSystem.h"
#include "gen/render/Ogre_OGLState.h"
#include "gen/render/render_ptr_slot.h"

extern "C" void glDisableVertexAttribArray(unsigned int);

Ogre::OGLRenderSystem::OGLRenderSystem()

{
}

Ogre::OGLRenderSystem::~OGLRenderSystem()

{
}

int Ogre::OGLRenderSystem::initialise(_cg_ns_Ogre_RenderSystem_InitDesc&)

{
  return (int)0;
}

void Ogre::OGLRenderSystem::shutdown()

{
}

int * Ogre::OGLRenderSystem::createRenderWindow(_cg_ns_Ogre_RenderSystem_InitDesc&)

{
  return 0;
}

void Ogre::OGLRenderSystem::clear(unsigned int, unsigned int, float, unsigned int)

{
}

void Ogre::OGLRenderSystem::setViewport(Ogre::Viewport const&)

{
}

// ---- beginFrame @ 00f83f88
// 反编译: 先 beginStats(), 再复位 +0x70 处的 OGLState, 清 +0x11c, 逐槽关掉 0..11 号顶点属性数组,
// 清 +0x38 后恒返回 1.
undefined4 Ogre::OGLRenderSystem::beginFrame()
{
  this->beginStats();
  Ogre::OGLState* state = Ogre::RenderSlot::Ptr<Ogre::OGLState>(this, 0x70, this->f0070_u32);
  state->Reset();
  this->f011c_u32 = 0;
  for (unsigned int i = 0; i < 0xcu; ++i) {
    glDisableVertexAttribArray(i);
  }
  this->f0038_ptr = 0;
  return static_cast<undefined4>(1);
}

void Ogre::OGLRenderSystem::endFrame()

{
}

int Ogre::OGLRenderSystem::present()

{
  return (int)0;
}

// ---- getMainWindow @ 00f83d60
undefined4 Ogre::OGLRenderSystem::getMainWindow()

{
  // 主窗口指针槽 +0x120, 取其对象首字 (窗口基址).
  return *reinterpret_cast<unsigned int*>(static_cast<uintptr_t>(f0120_ptr));
}

int Ogre::OGLRenderSystem::getInputLayout(Ogre::VertexFormat const&)

{
  return (int)0;
}

// ---- resetDevice @ 00f83d6c
undefined4 Ogre::OGLRenderSystem::resetDevice()

{
  return 0;
}

// ---- testDeviceReset @ 00f83d70
undefined4 Ogre::OGLRenderSystem::testDeviceReset()

{
  return 0;
}

// ---- restoreLostDevice @ 00f83d74
undefined4 Ogre::OGLRenderSystem::restoreLostDevice()

{
  return 1;
}

uint Ogre::OGLRenderSystem::resetRenderDevice(int, int)

{
  return (uint)0;
}

// ---- findRenderWindow @ 00f84a94
void Ogre::OGLRenderSystem::findRenderWindow(void* hwnd)

{
  // 原库是尾转发: 寄存器未改动, this/hwnd 原样下传.
  findRenderWindowByHWnd(reinterpret_cast<ANativeWindow*>(hwnd));
}

void Ogre::OGLRenderSystem::setContextQueDesc(Ogre::ContextQueDesc const&, bool)

{
}

// ---- setCursorProperty @ 00f83d78
void Ogre::OGLRenderSystem::setCursorProperty(Ogre::TextureData*, int, int, int, int, int, int)

{
  return;
}

// ---- setCursorPosition @ 00f83d7c
void Ogre::OGLRenderSystem::setCursorPosition(int, int)

{
  return;
}

// ---- showCursor @ 00f83d80
void Ogre::OGLRenderSystem::showCursor(bool)

{
  return;
}

// ---- isCursorShow @ 00f83d84
undefined4 Ogre::OGLRenderSystem::isCursorShow()

{
  return 1;
}

// ---- setVertexShader @ 00f83d88
void Ogre::OGLRenderSystem::setVertexShader(Ogre::CompiledShader*)

{
  return;
}

// ---- setPixelShader @ 00f83d8c
void Ogre::OGLRenderSystem::setPixelShader(Ogre::CompiledShader*)

{
  return;
}

void Ogre::OGLRenderSystem::setVertexBuffer(unsigned long, Ogre::HardwareBuffer*)

{
}

void Ogre::OGLRenderSystem::draw(Ogre::PrimitiveType, unsigned int, unsigned int)

{
}

void Ogre::OGLRenderSystem::draw(Ogre::PrimitiveType, unsigned int, unsigned int, Ogre::HardwareBuffer*, unsigned int, unsigned int)
{
}

// ---- isTextureFormatSupported @ 00f83de0
bool Ogre::OGLRenderSystem::isTextureFormatSupported(Ogre::PixelFormat format)

{
  // 两个区间判定: (fmt-0x28) > 3 且 (fmt-0x11) > 4, 全按无符号比较.
  const unsigned int f = static_cast<unsigned int>(format);
  return 3u < (f - 0x28u) && 4u < (f - 0x11u);
}

// ---- GetScreenColor @ 00f83ccc
// 原库按 sret 返回 ColourValue: 由帧缓冲指针(+0x6c)与行宽(+0x80)定位像素,
// 取 RGB 三字节各除以 255.0f, alpha 固定 1.0f.
// 契约按 mangled _ZN4Ogre15OGLRenderSystem14GetScreenColorEii 与基类槽 vt[26] 对齐为
// (int,int) 返 ColourValue; 像素取值语义留给函数体批, 本批只闭契约, 保留零值返回桩.
Ogre::ColourValue Ogre::OGLRenderSystem::GetScreenColor(int, int)

{
  return Ogre::ColourValue();
}



// ---- DestroyOpenGLDevice @ 00f84ba0
void Ogre::OGLRenderSystem::DestroyOpenGLDevice()

{
  return;
}

// ---- InitOpenGLDevice @ 00f84b9c
undefined4 Ogre::OGLRenderSystem::InitOpenGLDevice()

{
  return 1;
}

void Ogre::OGLRenderSystem::_initOpenGLESFrameBuffer()

{
}

undefined4 Ogre::OGLRenderSystem::findRenderWindowByHWnd(ANativeWindow*)

{
  return (undefined4)0;
}

void Ogre::OGLRenderSystem::fromPixelFormat(Ogre::PixelFormat, int&, unsigned int&, unsigned int&)

{
}

void Ogre::OGLRenderSystem::readRenderTarget(Ogre::SurfaceData*)

{
}

void Ogre::OGLRenderSystem::removeOGLRenderWindow(Ogre::OGLRenderWindow*)

{
}

static_assert(sizeof(Ogre::Ogre_OGLRenderSystem_layout32) == 324, "sizeof mismatch for Ogre::OGLRenderSystem");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f001f_u8) == 31, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0046_u8) == 70, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f004c_u8) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0059_u8) == 89, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0078_u8) == 120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0079_u8) == 121, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f007a_u8) == 122, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f007b_u8) == 123, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f007c_u8) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0120_ptr) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0124_ptr) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0128_ptr) == 296, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f012c_ptr) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0130_ptr) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0134_ptr) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f013c_ptr) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderSystem_layout32, f0140_ptr) == 320, "offset mismatch");
