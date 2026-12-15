// class: Ogre::SceneRenderer 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__SceneRenderer.c 逐函数落地.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
//
// 未落地: 构造 0x00e7d1b8 与析构 0x00e7d2a4 写全局单例槽(iRam 绝对取址);
//   9 参 newContext 0x00e7d370 的实参摆放要把 r1..r7 与栈上 2 个实参逐个对齐
//   (反编译体的 param_3..param_9 有 Ghidra 噪声), 待寄存器级核对后再落.
#include "gen/render/Ogre_SceneRenderer.h"

#include "gen/render/Ogre_DynamicBufferPool.h"
#include "gen/render/Ogre_ShaderContextPool.h"
#include "gen/render/render_ptr_slot.h"

namespace Ogre {

// 构造函数未落地(见文件头), 保留空体.
SceneRenderer::SceneRenderer()
{
}

// 析构函数未落地(见文件头), 保留空体.
SceneRenderer::~SceneRenderer()
{
}

// ---- vistRenderable @ 00784eb8
// 反汇编即 bx lr(空实现).
// ---- vistRenderable @ 0x00784eb8 ----
void SceneRenderer::vistRenderable(Ogre::RenderableObject*, Ogre::Material*)
{
  return;
  return;
  return;
}

// ---- onLostDevice @ 00e6e8a8
// 反汇编即 bx lr(空实现).
// ---- onLostDevice @ 0x00e6e8a8 ----
void SceneRenderer::onLostDevice()
{
  return;
  return;
  return;
}

// ---- onRestoreDevice @ 00e6e8ac
// 反汇编即 bx lr(空实现).
// ---- onRestoreDevice @ 0x00e6e8ac ----
void SceneRenderer::onRestoreDevice()
{
  return;
  return;
  return;
}

// ---- setClearParams @ 00e7d33c
// 原库把 r1/r2/r3/r4 依次写进 +0x26c/+0x270/+0x274/+0x278, 不做范围检查.
// 第三个是 float, 按位模式原样存(调用方按 float 读).
// ---- setClearParams_2 @ 0x00e7d33c
void SceneRenderer::setClearParams(unsigned int r, unsigned int g, float a, unsigned int u)
{
  mClearParams[0] = r;
  mClearParams[1] = g;
  mClearParams[2] = *reinterpret_cast<unsigned int const*>(&a);
  mClearParams[3] = u;
}

// ---- newContext @ 00e7d35c
// 原库: 池的 0x00e80974 拿一个上下文, 再把本渲染器的 +0x0c(渲染层)写进上下文 +0x64.
// 0x00e80974 的返回类型已改成 ShaderContext*(见 Ogre_ShaderContextPool.h),
// 这里直接用 8 字节指针, 不再有 4 字节截断; +0x64 的写入口径(4 字节)与原库一致.
void SceneRenderer::newContext(Ogre::RenderLayer layer)
{
  Ogre::ShaderContextPool* pool =
      Ogre::RenderSlot::Ptr<Ogre::ShaderContextPool>(this, 0x23c, mShaderContextPoolSlot);
  Ogre::ShaderContext* context = pool->newContext(layer);
  if (context != 0) {
    *reinterpret_cast<unsigned int*>(reinterpret_cast<uintptr_t>(context) + 0x64) = mRenderLayer;
  }
}

// ---- newDynamicIB @ 00e7d3a0
// 原库只换 r0(池), r1/r2 原样传给池的 allocIndexBuffer(size, dynamic).
// ---- newDynamicIB_2 @ 0x00e7d3a0
Ogre::DynamicIndexBuffer* SceneRenderer::newDynamicIB(unsigned int size, bool dynamic)
{
  Ogre::DynamicBufferPool* pool =
      Ogre::RenderSlot::Ptr<Ogre::DynamicBufferPool>(this, 0x240, mDynamicBufferPoolSlot);
  // 形参取原始字节, 避免编译器把 bool 归一化成 0/1 后与被调方判定分叉.
  bool forwarded = dynamic;
  *reinterpret_cast<unsigned char*>(&forwarded) = *reinterpret_cast<unsigned char const*>(&dynamic);
  return reinterpret_cast<Ogre::DynamicIndexBuffer*>(pool->allocIndexBuffer(size, forwarded));
}

// ---- newDynamicVB @ 00e7d3b0
// 原库只换 r0(池), r1/r2/r3 原样传给池的 allocVertexBuffer(format, size, dynamic).
// ---- newDynamicVB_2 @ 0x00e7d3b0
Ogre::DynamicVertexBuffer* SceneRenderer::newDynamicVB(Ogre::VertexFormat const& format,
                                                       unsigned int size, bool dynamic)
{
  Ogre::DynamicBufferPool* pool =
      Ogre::RenderSlot::Ptr<Ogre::DynamicBufferPool>(this, 0x240, mDynamicBufferPoolSlot);
  bool forwarded = dynamic;
  *reinterpret_cast<unsigned char*>(&forwarded) = *reinterpret_cast<unsigned char const*>(&dynamic);
  return reinterpret_cast<Ogre::DynamicVertexBuffer*>(
      pool->allocVertexBuffer(format, size, forwarded));
}

// ---- getRenderTarget @ 00e7d404
// 原库直接返回 +0x260 的 4 字节槽值.
// ---- getRenderTarget_2 @ 0x00e7d404
undefined4 SceneRenderer::getRenderTarget()
{
  return mRenderTargetSlot;
}

// ---- getShaderContextPool @ 00e7d40c
// 原库直接返回 +0x23c 的 4 字节槽值.
// ---- getShaderContextPool_2 @ 0x00e7d40c
undefined4 SceneRenderer::getShaderContextPool()
{
  return mShaderContextPoolSlot;
}


// ---- 以下为未落地函数的占位实现 ----
// 原因见本文件头: 构造/析构写全局单例槽, 9 参 newContext 的实参摆放待寄存器级核对,
// RenderResult 与 AddActorToBackScene 依赖大批未还原的渲染队列对象.
void SceneRenderer::AddActorToBackScene(Ogre::CullResult const*)
{
}

void SceneRenderer::RenderResult(Ogre::ShaderEnvData&, Ogre::CullResult const*, Ogre::RenderTarget*,
                                 unsigned int, unsigned int, float, unsigned int, unsigned int,
                                 Ogre::Plane*, Ogre::RenderUsage, unsigned int, int,
                                 _cg_tmpl_Ogre_TRect_float_const, Ogre::Viewport const*)
{
}

// ---- newContext_2 @ 0x00e7d370
Ogre::ShaderContext* SceneRenderer::newContext(Ogre::RenderLayer, Ogre::ShaderEnvData const&,
                                               Ogre::Material*, unsigned long, Ogre::VertexBuffer*,
                                               Ogre::IndexBuffer*, Ogre::PrimitiveType, unsigned int)
{
  return 0;
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_SceneRenderer_layout32) == 636, "sizeof mismatch for Ogre::SceneRenderer");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mFlag04) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mRenderLayer) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mShaderContextPoolSlot) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mDynamicBufferPoolSlot) == 576, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mUnk244) == 580, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mRenderTargetSlot) == 608, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mUnk264) == 612, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mClearParams) == 620, "offset mismatch");
// 多态类: 宿主 vptr 8 字节时整类比原库大 4 字节(ARM32 目标下与逻辑布局相等).
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::SceneRenderer) == 640 : sizeof(Ogre::SceneRenderer) == 636,
              "host sizeof must follow vptr width");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mFlag04) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mRenderLayer) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mShaderContextPoolSlot) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mDynamicBufferPoolSlot) == 576, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mUnk244) == 580, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mRenderTargetSlot) == 608, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mUnk264) == 612, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mUnk268) == 616, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneRenderer_layout32, mClearParams) == 620, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_SceneRenderer_layout32) == 636, "sizeof mismatch");
