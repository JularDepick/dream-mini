// class: Ogre::SceneRenderer
// RTTI chain: Ogre::SceneRenderer
// vtable: 6 槽, 原库 _ZTV 尺寸 32 字节((6+2)*4, 与 symbols.tsv 一致).
// 依据: temp/trials/decompile-all/out/Ogre__SceneRenderer.c (0x00784eb8..0x00e7d414),
//       并用 0x00e7d33c / 0x00e7d35c / 0x00e7d3a0 / 0x00e7d3b0 / 0x00e7d404 反汇编核对.
// 原库 32 位布局 sizeof=0x27c:
//   +0x04 单字节标志  +0x0c 渲染层(RenderLayer)  +0x23c 着色器上下文池指针槽
//   +0x240 动态缓冲池指针槽  +0x260 渲染目标指针槽  +0x26c 清屏参数四连
// 多态类: 宿主 vptr 8 字节, 后续字段物理偏移 = 逻辑偏移 + 4, 差分 spec 用
//   classes.*.rebuilt_offsets 声明该位移.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
// 未落地: 构造 0x00e7d1b8 / 析构 0x00e7d2a4(写全局单例槽 + rodata 绝对取址),
//   9 参 newContext 0x00e7d370(实参要按寄存器逐个核, 见 .cpp 说明).
#ifndef CODEGEN_OGRE_SCENERENDERER_H
#define CODEGEN_OGRE_SCENERENDERER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class RenderableObject;
class Material;
class RenderTarget;
class ShaderContext;
class ShaderContextPool;
class DynamicBufferPool;
class DynamicIndexBuffer;
class DynamicVertexBuffer;
class VertexBuffer;
class IndexBuffer;
class VertexFormat;
class ShaderEnvData;

class SceneRenderer
{
public:
  SceneRenderer();
  // ---- virtual functions, in vtable slot order ----
  virtual ~SceneRenderer();  // vt[0..1]
  virtual void onLostDevice();  // vt[2] 0x00e6e8a8, 原库空实现
  virtual void onRestoreDevice();  // vt[3] 0x00e6e8ac, 原库空实现
  virtual void doRender() = 0;  // vt[4] descendant own=__cxa_pure_virtual
  virtual void vistRenderable(Ogre::RenderableObject*, Ogre::Material*);  // vt[5] 0x00784eb8, 原库空实现
  // ---- non-virtual member functions ----
  void AddActorToBackScene(Ogre::CullResult const*);  // 0x00e7d3c0
  void RenderResult(Ogre::ShaderEnvData&, Ogre::CullResult const*, Ogre::RenderTarget*, unsigned int, unsigned int, float, unsigned int, unsigned int, Ogre::Plane*, Ogre::RenderUsage, unsigned int, int, _cg_tmpl_Ogre_TRect_float_const, Ogre::Viewport const*);  // 0x00e7d6f0
  undefined4 getRenderTarget();  // 0x00e7d404
  undefined4 getShaderContextPool();  // 0x00e7d40c
  void newContext(Ogre::RenderLayer);  // 0x00e7d35c
  Ogre::ShaderContext* newContext(Ogre::RenderLayer, Ogre::ShaderEnvData const&, Ogre::Material*, unsigned long, Ogre::VertexBuffer*, Ogre::IndexBuffer*, Ogre::PrimitiveType, unsigned int);  // 0x00e7d370
  Ogre::DynamicIndexBuffer* newDynamicIB(unsigned int, bool);  // 0x00e7d3a0
  Ogre::DynamicVertexBuffer* newDynamicVB(Ogre::VertexFormat const&, unsigned int, bool);  // 0x00e7d3b0
  void setClearParams(unsigned int, unsigned int, float, unsigned int);  // 0x00e7d33c
  // ---- static data members ----
  static unsigned char ms_bBorderBackSceneAlreadyExist;
  // ---- fields (原库 32 位偏移, 具名) ----
  unsigned char mFlag04;              // +0x04 单字节标志
  unsigned char _pad_0005[2];         // +0x05..0x06
  unsigned char _pad_0007[5];         // +0x07..0x0b
  unsigned int mRenderLayer;          // +0x0c 渲染层(RenderLayer)
  unsigned char _pad_0010[0x22c];     // +0x10..0x23b
  unsigned int mShaderContextPoolSlot;// +0x23c ShaderContextPool* 指针槽
  unsigned int mDynamicBufferPoolSlot;// +0x240 DynamicBufferPool* 指针槽
  unsigned int mUnk244[7];            // +0x244..0x25f
  unsigned int mRenderTargetSlot;     // +0x260 RenderTarget* 指针槽
  unsigned int mUnk264;               // +0x264
  unsigned int mUnk268;               // +0x268
  unsigned int mClearParams[4];       // +0x26c 清屏参数(第三项按 float 位模式存)
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_SceneRenderer_layout32
{
  unsigned char _pad_0000[4];  // vptr
  unsigned char mFlag04;
  unsigned char _pad_0005[2];
  unsigned char _pad_0007[5];
  unsigned int mRenderLayer;
  unsigned char _pad_0010[0x22c];
  unsigned int mShaderContextPoolSlot;
  unsigned int mDynamicBufferPoolSlot;
  unsigned int mUnk244[7];
  unsigned int mRenderTargetSlot;
  unsigned int mUnk264;
  unsigned int mUnk268;
  unsigned int mClearParams[4];
};
#pragma pack(pop)
}

#endif
