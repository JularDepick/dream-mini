/* class: Ogre::DebugRenderer */
#include "gen/render/Ogre_DebugRenderer.h"
#include "gen/render/render_ptr_slot.h"

Ogre::DebugRenderer::DebugRenderer()
{
}

Ogre::DebugRenderer::~DebugRenderer()
{
}

void Ogre::DebugRenderer::onLostDevice()
{
}

void Ogre::DebugRenderer::onRestoreDevice()
{
}

void Ogre::DebugRenderer::doRender()
{
}

void Ogre::DebugRenderer::vistRenderable(Ogre::RenderableObject*, Ogre::Material*)
{
}

void Ogre::DebugRenderer::addLine(Ogre::WorldPos const&, Ogre::WorldPos const&, unsigned int, float, bool)
{
}

void Ogre::DebugRenderer::addRay(Ogre::WorldPos const&, Ogre::WorldPos const&, unsigned int, float, bool)
{
}

void Ogre::DebugRenderer::doDraw(Ogre::ShaderEnvData&)
{
}

// ---- init @ 00e6ebb0
void Ogre::DebugRenderer::init(Ogre::RenderTarget* target)
{
  this->f0260_u32 = Ogre::RenderSlot::Put(this, 0x260, target);
}

static_assert(sizeof(Ogre::Ogre_DebugRenderer_layout32) == 704, "sizeof mismatch for Ogre::DebugRenderer");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0264_ptr) == 612, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f026c_u32) == 620, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0278_u32) == 632, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0284_ptr) == 644, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0288_ptr) == 648, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f028c_u32) == 652, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0290_ptr) == 656, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0294_ptr) == 660, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f0298_u32) == 664, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f02b4_u32) == 692, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f02b8_u32) == 696, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DebugRenderer_layout32, f02bc_u32) == 700, "offset mismatch");
