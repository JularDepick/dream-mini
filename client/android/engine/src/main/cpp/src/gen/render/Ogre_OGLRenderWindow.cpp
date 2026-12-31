/* class: Ogre::OGLRenderWindow */
#include "gen/render/Ogre_OGLRenderWindow.h"

#include "gen/render/Ogre_OGLRenderSystem.h"
#include "gen/render/render_ptr_slot.h"

Ogre::OGLRenderWindow::OGLRenderWindow()

{
}

// ---- ~OGLRenderWindow @ 0x00f85320 ----
Ogre::OGLRenderWindow::~OGLRenderWindow()

{
  this->onShutdown();
}






// ---- deleteThis @ 0x00f85350: 先按 +0x10 的渲染系统槽退登记, 再虚删除
void Ogre::OGLRenderWindow::deleteThis()

{

  Ogre::OGLRenderSystem* system =
      Ogre::RenderSlot::Ptr<Ogre::OGLRenderSystem>(this, 0x10, this->f0010_u32);
  system->removeOGLRenderWindow(this);
  delete this;
}

// ---- getSize @ 00f852a8
void Ogre::OGLRenderWindow::getSize(unsigned int& w, unsigned int& h)

{
  w = f001c_u32;
  h = f0020_u32;
}

// ---- beginScene @ 00f852c8
undefined4 Ogre::OGLRenderWindow::beginScene()

{
  // 把窗口宽高同步到上下文对象的 +0x80/+0x84.
  unsigned int* ctx = reinterpret_cast<unsigned int*>(static_cast<uintptr_t>(f0010_u32));
  ctx[0x20] = f001c_u32;
  ctx[0x21] = f0020_u32;
  return 1;
}

// ---- endScene @ 00f852dc
void Ogre::OGLRenderWindow::endScene()

{
  return;
}




// ---- present @ 00f852e0
undefined4 Ogre::OGLRenderWindow::present()

{
  return 0;
}

// ---- getHWnd @ 00f83cc8
undefined4 Ogre::OGLRenderWindow::getHWnd()

{
  return f0014_u32;
}

// ---- onSizeOrMove @ 00f852b4
void Ogre::OGLRenderWindow::onSizeOrMove()

{
  return;
}

// ---- forceReset @ 00f852c0
void Ogre::OGLRenderWindow::forceReset()

{
  f000b_u8 = 1;
}

// ---- setSyncRefresh @ 00f852b8
void Ogre::OGLRenderWindow::setSyncRefresh(bool)

{
  return;
}

// ---- setMultiSampleLevel @ 00f852bc
void Ogre::OGLRenderWindow::setMultiSampleLevel(int)

{
  return;
}

// ---- createDeviceObj @ 00f85380
undefined4 Ogre::OGLRenderWindow::createDeviceObj()

{
  return 1;
}

// ---- destroyDeviceObj @ 00f8539c
void Ogre::OGLRenderWindow::destroyDeviceObj()

{
  return;
}

// ---- onInitialise @ 00f85318
undefined4 Ogre::OGLRenderWindow::onInitialise()

{
  return 1;
}

// ---- onLostDevice @ 00f853a0
void Ogre::OGLRenderWindow::onLostDevice()

{
  destroyDeviceObj();
}

// ---- onResetDevice @ 0x00f85384
// 原库: 记录新尺寸(+0x1c 宽 / +0x20 高), 清 +0x18, 把 +0x10 设备对象的 +0x118 也清零,
// 最后重建设备对象.
void Ogre::OGLRenderWindow::onResetDevice(int width, int height)

{
  f0020_u32 = static_cast<unsigned int>(height);
  f001c_u32 = static_cast<unsigned int>(width);
  f0018_u32 = 0u;
  *reinterpret_cast<unsigned int*>(static_cast<uintptr_t>(f0010_u32) + 0x118) = 0u;
  this->createDeviceObj();
}

// ---- onShutdown @ 00f8531c
void Ogre::OGLRenderWindow::onShutdown()

{
  return;
}

static_assert(sizeof(Ogre::Ogre_OGLRenderWindow_layout32) == 36, "sizeof mismatch for Ogre::OGLRenderWindow");
static_assert(offsetof(Ogre::Ogre_OGLRenderWindow_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderWindow_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderWindow_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderWindow_layout32, f0009_u8) == 9, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderWindow_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderWindow_layout32, f000b_u8) == 11, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderWindow_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderWindow_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderWindow_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderWindow_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLRenderWindow_layout32, f0020_u32) == 32, "offset mismatch");
