/* class: Ogre::SceneDebugger */
#include "gen/render/Ogre_SceneDebugger.h"

Ogre::SceneDebugger::SceneDebugger()
{
}

Ogre::SceneDebugger::~SceneDebugger()
{
}

// ---- doRender @ 0x00eb276c
void Ogre::SceneDebugger::doRender(Ogre::Camera* a1, float a2, float a3)
{
}

// ---- flipBuffer @ 0x00eb2760 ----
void Ogre::SceneDebugger::flipBuffer()
{
  uint32_t uVar1;
  uVar1 = this->f0008_u32;
  this->f0008_u32 = this->f000c_u32;
  this->f000c_u32 = uVar1;
  return;
}

void Ogre::SceneDebugger::getBoxEdgeLines(_cg_tmpl_std_vector_Ogre_SceneDebugger_stLine_std_allocator_Ogre_SceneDebugger_stLine, Ogre::Vector3 const&, Ogre::Vector3 const&, unsigned int)
{
}

void Ogre::SceneDebugger::renderLine(Ogre::WorldPos const&, Ogre::WorldPos const&, unsigned int)
{
}

void Ogre::SceneDebugger::renderLineScreen(Ogre::Vector3 const&, Ogre::Vector3 const&, unsigned int)
{
}

void Ogre::SceneDebugger::renderObject(Ogre::RenderableObject*, unsigned int)
{
}

void Ogre::SceneDebugger::renderRay(Ogre::WorldRay&)
{
}

void Ogre::SceneDebugger::renderTriangle(Ogre::WorldPos const&, Ogre::WorldPos const&, Ogre::WorldPos const&, unsigned int)
{
}

static_assert(sizeof(Ogre::Ogre_SceneDebugger_layout32) == 88, "sizeof mismatch for Ogre::SceneDebugger");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0054_u32) == 84, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_SceneDebugger_layout32, f0000_ptr) == 0, "offset mismatch");
