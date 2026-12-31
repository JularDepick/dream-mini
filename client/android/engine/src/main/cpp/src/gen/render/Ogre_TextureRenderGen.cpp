/* class: Ogre::TextureRenderGen */
#include "gen/render/Ogre_TextureRenderGen.h"

Ogre::TextureRenderGen::TextureRenderGen()
{
}

Ogre::TextureRenderGen::~TextureRenderGen()
{
}

void Ogre::TextureRenderGen::onLostDevice()
{
}

void Ogre::TextureRenderGen::onRestoreDevice()
{
}

// ---- doRender @ 0x00ef4204
void Ogre::TextureRenderGen::doRender()
{
  return;
}


// ---- addLight @ 0x00ef4408
int * Ogre::TextureRenderGen::addLight(Ogre::LightType)
{
  return 0;
}

void Ogre::TextureRenderGen::gen(int, int, Ogre::RenderableObject**, int)
{
}

int Ogre::TextureRenderGen::genOne(int, int, Ogre::RenderableObject*)
{
  return 0;
}

static_assert(sizeof(Ogre::Ogre_TextureRenderGen_layout32) == 660, "sizeof mismatch for Ogre::TextureRenderGen");
static_assert(offsetof(Ogre::Ogre_TextureRenderGen_layout32, f00a5_u8) == 165, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureRenderGen_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureRenderGen_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureRenderGen_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureRenderGen_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureRenderGen_layout32, f0288_ptr) == 648, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureRenderGen_layout32, f028c_ptr) == 652, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureRenderGen_layout32, f0290_u32) == 656, "offset mismatch");
