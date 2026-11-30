// class: Ogre::RenderableObject
// 逐函数对照 temp/trials/decompile-all/out/Ogre__RenderableObject.c
// (0x0074cc80..0x00e986bc).
#include "gen/render/Ogre_RenderableObject.h"

#include "gen/fs/MemStat.h"

namespace Ogre {

// ---- getRTTI @ 007843b0
undefined4 RenderableObject::getRTTI()
{
  return (undefined4)(uintptr_t)&Ogre::RenderableObject::m_RTTI;
}

// ---- enableUVMask @ 007843bc
void RenderableObject::enableUVMask(bool, bool)
{
  return;
}

// ---- setLiuGuangTexture @ 007843c0
void RenderableObject::setLiuGuangTexture(Ogre::TextureData*)
{
  return;
}

// ---- setLiuGuangTexture @ 007843c4
void RenderableObject::setLiuGuangTexture(char const*)
{
  return;
}

// ---- BuildDecalMesh @ 007843c8
// 基类只清零两个引用出参, 实体网格构建由派生类覆盖.
void RenderableObject::BuildDecalMesh(Ogre::BoxBound const&, Ogre::Vector3*,
                                      unsigned short*, int, int, int& outA, int& outB)
{
  outA = 0;
  outB = 0;
}

// ---- addRenderUsageBits @ 007843d4
void RenderableObject::addRenderUsageBits(Ogre::RenderUsage usage)
{
  mRenderUsageBits = (1u << ((unsigned int)usage & 0xffu)) | mRenderUsageBits;
}

// ---- clearRenderUsageBits @ 007843e8
void RenderableObject::clearRenderUsageBits(Ogre::RenderUsage usage)
{
  mRenderUsageBits = mRenderUsageBits & ~(1u << ((unsigned int)usage & 0xffu));
}

// ---- getRenderPassRequired @ 007843fc
void RenderableObject::getRenderPassRequired(Ogre::RenderPassDesc&)
{
  return;
}

// ---- visitSceneRenderer @ 00784400
void RenderableObject::visitSceneRenderer(Ogre::SceneRenderer*)
{
  return;
}

// ---- printMemStat @ 00e98660
// 原库取全局 MemStat 实例后经虚表槽 20 调 this->getMemStat.
void RenderableObject::printMemStat(_cg_ph_sFILE*)
{
  static MemStat s_printStat;
  this->getMemStat(s_printStat);
}

// ---- printMemStat(__sFILE*) thunk @ 00e98674
// DebugObject 分表 _ZThn224 thunk: this 调整 -0xe0 后跳主表 printMemStat.
void RenderableObject::printMemStat_vt31(_cg_ph_sFILE* f)
{
  this->printMemStat(f);
}

// ---- setCanSel @ 00e98688
void RenderableObject::setCanSel(bool flag)
{
  mCanSel = flag ? 1 : 0;
}

// ---- getCanSel @ 00e986ac
unsigned char RenderableObject::getCanSel()
{
  return mCanSel;
}

// ---- getMemStat @ 00e98690
void RenderableObject::getMemStat(MemStat& stat)
{
  stat.begin();
  stat.addSize(0x114);
  stat.end();
}

// ---- setLayer @ 0074cc80
void RenderableObject::setLayer(Ogre::RenderLayer layer)
{
  mLayer = (unsigned int)layer;
}

// ---- RenderableObject @ 原库无独立构造体, 全部字段沿用 MovableObject 默认值
RenderableObject::RenderableObject()
{
  mDebugVptr = 0;  // 32 位镜像此处为 ZTV 组 +0x84 分表; 64 位覆盖风险见头文件注释.
  mLayer = 0;
  mRenderUsageBits = 0;
  mCanSel = 0;
}

// ---- ~RenderableObject @ vt[5..6] 原库未覆盖 ----
// 原库 vt[5]/vt[6] 与 MovableObject 的析构同一实现(继承未覆盖); 重建落具名定义,
// 基类析构由编译器自动调用, 因此函数体为空即可.
RenderableObject::~RenderableObject()
{
}

// ---- setOverlay @ vt[29] descendant 覆盖 ----
// 反编译产物里 RenderableObject.c 没有该槽的独立实体(各派生类各自给空体,
// 见 Ogre_Billboard.cpp / Ogre_Entity.cpp / Ogre_Model.cpp), 基类同样空体.
void RenderableObject::setOverlay(int)
{
}

// ---- playMotion @ vt[30] descendant 覆盖 ----
// 同上, 派生类覆盖项全为空体, 基类同形.
void RenderableObject::playMotion(char const*, bool, int, float)
{
}

// 原库继承未覆盖, 转发基类.
void RenderableObject::release() { Ogre::MovableObject::release(); }
void RenderableObject::addRef() { Ogre::MovableObject::addRef(); }
undefined4 RenderableObject::getRefCount() { return Ogre::MovableObject::getRefCount(); }
void RenderableObject::_serialize(Ogre::Archive& a, int v) { Ogre::MovableObject::_serialize(a, v); }
void RenderableObject::deleteThis() { Ogre::MovableObject::deleteThis(); }
void RenderableObject::update(unsigned int t) { Ogre::MovableObject::update(t); }
void RenderableObject::resetUpdate(bool a, unsigned int b) { Ogre::MovableObject::resetUpdate(a, b); }
void RenderableObject::attachToScene(Ogre::GameScene* s, bool b) { Ogre::MovableObject::attachToScene(s, b); }
void RenderableObject::detachFromScene() { Ogre::MovableObject::detachFromScene(); }
void RenderableObject::intersectRay(Ogre::IntersectType t, Ogre::Ray const& r, float* o) { Ogre::MovableObject::intersectRay(t, r, o); }
undefined4 RenderableObject::getAnchorWorldMatrix(int o) { return Ogre::MovableObject::getAnchorWorldMatrix(o); }
void RenderableObject::invalidWorldCache() { Ogre::MovableObject::invalidWorldCache(); }
void RenderableObject::updateWorldCache() { Ogre::MovableObject::updateWorldCache(); }

unsigned int RenderableObject::m_RTTI = 0;

static_assert(sizeof(Ogre::Ogre_RenderableObject_layout32) == 0x114, "sizeof mismatch for Ogre::RenderableObject");
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mDebugVptr) == 0xe0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mLayer) == 0x104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mRenderUsageBits) == 0x10c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mCanSel) == 0x110, "offset mismatch");

}  // namespace Ogre
