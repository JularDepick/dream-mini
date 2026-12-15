// class: Ogre::RenderableObject
// 逐函数对照 temp/trials/decompile-all/out/Ogre__RenderableObject.c
// (0x0074cc80..0x00e986bc).
#include "gen/render/Ogre_RenderableObject.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include "gen/fs/MemStat.h"

namespace Ogre {

// ---- getRTTI @ 007843b0
Ogre::RuntimeClass const* Ogre::RenderableObject::getRTTI() const
{
  return &Ogre::RenderableObject::m_RTTI;
}

// ---- enableUVMask @ 007843bc
void RenderableObject::enableUVMask(bool, bool)
{
  return;
  return;
}

// ---- setLiuGuangTexture @ 007843c4
void RenderableObject::setLiuGuangTexture(char const*)
{
  return;
}

void RenderableObject::setLiuGuangTexture(Ogre::TextureData*)
{
}

// ---- BuildDecalMesh @ 007843c8
// 基类只清零两个引用出参, 实体网格构建由派生类覆盖.
// ---- BuildDecalMesh_2 @ 0x007843c8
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
  return;
}

// ---- visitSceneRenderer @ 00784400
void RenderableObject::visitSceneRenderer(Ogre::SceneRenderer*)
{
  return;
  return;
}

// ---- printMemStat @ 00e98660
// 原库取全局 MemStat 实例后经虚表槽 20 调 this->getMemStat.
// ---- printMemStat_2 @ 0x00e98660
void RenderableObject::printMemStat(_cg_ph_sFILE*)
{
  static MemStat s_printStat;
  this->getMemStat(s_printStat);
}

// ---- printMemStat(__sFILE*) thunk @ 00e98674
// DebugObject 分表 _ZThn224 thunk: this 调整 -0xe0 后跳主表 printMemStat.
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
// ---- playMotion @ vt[30] descendant 覆盖 ----
// 同上, 派生类覆盖项全为空体, 基类同形.
// 原库继承未覆盖, 转发基类.

Ogre::RuntimeClass Ogre::RenderableObject::m_RTTI("RenderableObject", &Ogre::MovableObject::m_RTTI, 100, 0);

static_assert(sizeof(Ogre::Ogre_RenderableObject_layout32) == 0x114, "sizeof mismatch for Ogre::RenderableObject");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::RenderableObject) == 280 : sizeof(Ogre::RenderableObject) == 276,
              "RenderableObject 原库 new 尺寸 276 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mDebugVptr) == 0xe0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mLayer) == 0x104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mRenderUsageBits) == 0x10c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mCanSel) == 0x110, "offset mismatch");

// 宿主类偏移: 槽位是 4 字节, 两种 ABI 下只允许 vptr 宽度差(原库 +4).
static_assert(offsetof(Ogre::RenderableObject, mDebugVptr) == (sizeof(void*) == 8 ? 0xe4 : 0xe0),
              "mDebugVptr 槽位偏移不符");
static_assert(offsetof(Ogre::RenderableObject, mLayer) == (sizeof(void*) == 8 ? 0x108 : 0x104),
              "mLayer 偏移不符");

}  // namespace Ogre

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mDebugVptr) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mLayer) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mRenderUsageBits) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderableObject_layout32, mCanSel) == 272, "offset mismatch");
