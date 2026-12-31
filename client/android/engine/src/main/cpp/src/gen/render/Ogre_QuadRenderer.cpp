/* class: Ogre::QuadRenderer */
#include "gen/render/Ogre_QuadRenderer.h"

// ---- QuadRenderer @ 0x00e7be08 ----
// 反编译: +0x00 写本类 vptr (跳过区), 再调 VertexFormat 构造函数于 +0x04.
Ogre::QuadRenderer::QuadRenderer()
{
  // 原库在 +0x04 上就地构造 VertexFormat; 该成员在重建头文件里没有具名字段, 暂不构造.
}

// ---- ~QuadRenderer @ 0x00e7bdd8 ----
// 反编译: +0x00 写本类 vptr (跳过区), 再调 VertexFormat 析构函数于 +0x04.
Ogre::QuadRenderer::~QuadRenderer()
{
  // 原库在 +0x04 上就地析构 VertexFormat; 该成员在重建头文件里没有具名字段, 暂不析构.
}

void Ogre::QuadRenderer::drawQuad(Ogre::SceneRenderer*, Ogre::RenderUsage, Ogre::RenderLayer, Ogre::Texture*, Ogre::RenderTarget*, _cg_ns_Ogre_ShaderContextPool*)
{
}

void Ogre::QuadRenderer::init()
{
}

static_assert(sizeof(Ogre::Ogre_QuadRenderer_layout32) == 24, "sizeof mismatch for Ogre::QuadRenderer");
static_assert(offsetof(Ogre::Ogre_QuadRenderer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_QuadRenderer_layout32, f0014_u32) == 20, "offset mismatch");
