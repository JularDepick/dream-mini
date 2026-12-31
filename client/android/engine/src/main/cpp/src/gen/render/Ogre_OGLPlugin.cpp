/* class: Ogre::OGLPlugin */
#include "gen/render/Ogre_OGLPlugin.h"
#include "gen/render/Ogre_OGLRenderSystem.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/th_abi.h"

#include <new>

// ---- OGLPlugin @ 0x00f83cb4 ----
// 原库: 只把 +0x04 的渲染系统槽清 0 (虚表由编译器在构造入口布置).
Ogre::OGLPlugin::OGLPlugin()
{
  *thAt<0x04, unsigned int>(this) = 0;
}

// ---- ~OGLPlugin @ 00f83c6c
Ogre::OGLPlugin::~OGLPlugin()

{
  // 原库空实现.
}

int Ogre::OGLPlugin::getName() const

{
  return (int)0;
}

// ---- install @ 00f83c70
void Ogre::OGLPlugin::install()

{
  void* p = ::operator new(0x144);
  new (p) Ogre::OGLRenderSystem();
  f0004_u32 = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(p));
}

// ---- initialise @ 00f83c64
void Ogre::OGLPlugin::initialise()

{
  return;
}

// ---- shutdown @ 00f83c68
void Ogre::OGLPlugin::shutdown()

{
  return;
}

// ---- uninstall @ 0x00f83c9c ----
// 原库: 取 +0x04 槽的 OGLRenderSystem, 先跑析构再释放.
void Ogre::OGLPlugin::uninstall()
{
  Ogre::OGLRenderSystem* rs = Ogre::RenderSlot::Ptr<Ogre::OGLRenderSystem>(
      this, 0x04, *thAt<0x04, unsigned int>(this));
  if (rs != 0) {
    delete rs;
  }
}

static_assert(sizeof(Ogre::Ogre_OGLPlugin_layout32) == 8, "sizeof mismatch for Ogre::OGLPlugin");
static_assert(offsetof(Ogre::Ogre_OGLPlugin_layout32, f0004_u32) == 4, "offset mismatch");
