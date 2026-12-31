/* class: Ogre::BlitDraw */
#include "gen/render/Ogre_BlitDraw.h"

#include "gen/render/Ogre_VertexData.h"
#include "gen/render/Ogre_VertexFormat.h"
#include "gen/render/render_ptr_slot.h"

Ogre::BlitDraw::BlitDraw()
{
}

// ---- ~BlitDraw @ 0x00eb4428 ----
// 原库: +0x14 的 VertexData 指针槽非空则走虚删除析构并清槽, 再析构 +0x04 的 VertexFormat 子对象.
Ogre::BlitDraw::~BlitDraw()
{
  if (this->f0014_u32 != 0u)
  {
    Ogre::VertexData* data = Ogre::RenderSlot::Ptr<Ogre::VertexData>(this, 0x14, this->f0014_u32);
    delete data;
    Ogre::RenderSlot::Clear(this, 0x14);
    this->f0014_u32 = 0u;
  }
  Ogre::VertexFormat* format = reinterpret_cast<Ogre::VertexFormat*>(
      reinterpret_cast<unsigned char*>(this) + 4);
  format->~VertexFormat();
}

void Ogre::BlitDraw::blit(Ogre::Material*, Ogre::RenderTarget*, Ogre::RenderUsage, Ogre::RenderLayer)
{
}

// ---- initDraw @ 0x00eb44f4
void Ogre::BlitDraw::initDraw(Ogre::RenderTarget* a1)
{
}

static_assert(sizeof(Ogre::Ogre_BlitDraw_layout32) == 24, "sizeof mismatch for Ogre::BlitDraw");
static_assert(offsetof(Ogre::Ogre_BlitDraw_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_BlitDraw_layout32, f0014_u32) == 20, "offset mismatch");
