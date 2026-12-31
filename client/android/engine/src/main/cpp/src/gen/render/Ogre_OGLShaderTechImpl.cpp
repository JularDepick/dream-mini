/* class: Ogre::OGLShaderTechImpl */
#include "gen/render/Ogre_OGLShaderTechImpl.h"
#include "gen/render/Ogre_OGLShaderProgram.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/th_abi.h"

// ---- OGLShaderTechImpl @ 0x00f88850
// 原库调基类 ShaderTechImpl 构造后重写 vptr; 宿主侧基类构造自动完成, vptr 由语言负责.
Ogre::OGLShaderTechImpl::OGLShaderTechImpl()
{
}

// ---- ~OGLShaderTechImpl @ 00f88534
// 释放着色程序 (vt[1]=release) 后交给 ShaderTechImpl 的析构.
Ogre::OGLShaderTechImpl::~OGLShaderTechImpl()

{
  Ogre::OGLShaderProgram* program = Ogre::RenderSlot::Ptr<Ogre::OGLShaderProgram>(this, 0xe4, this->mProgramSlot);
  if (program != 0) {
    program->release();
    this->mProgramSlot = 0;
  }
}








undefined4 Ogre::OGLShaderTechImpl::isParamUsed(Ogre::ShaderParamUsage)

{
  return (undefined4)0;
}

void Ogre::OGLShaderTechImpl::getSamplerIndex(char const*)

{
}

void Ogre::OGLShaderTechImpl::beginPass(Ogre::ShaderContext*)

{
}

// ---- endPass @ 00f88528
void Ogre::OGLShaderTechImpl::endPass()

{
  return;
}

// ---- setConstant#0 @ 00f8852c
void Ogre::OGLShaderTechImpl::setConstant(char const*, void const*, Ogre::ShaderParamType, unsigned int)

{
  // 原库空实现.
}

// ---- setConstant#1 @ 00f8852c
void Ogre::OGLShaderTechImpl::setConstant(Ogre::ShaderParamUsage, void const*, Ogre::ShaderParamType, unsigned int)

{
  // 原库空实现.
}

// ---- setTexture#0 @ 00f88530
void Ogre::OGLShaderTechImpl::setTexture(char const*, Ogre::HardwarePixelBuffer*, int)
{
  // 原库空实现.
}

// ---- setTexture#1 @ 00f88534 ----
void Ogre::OGLShaderTechImpl::setTexture(Ogre::ShaderParamUsage, Ogre::HardwarePixelBuffer*, int)
{
}

// ---- initProgram @ 0x00f88578 ----
// 原库 new(0xb0) 出 OGLShaderProgram, 用 +0x98/+0x9c 的两个已编译着色器与 +0x08 的材质模板初始化,
// 再把对象指针存进 +0xe4 槽 (析构 release 的同一槽).
void Ogre::OGLShaderTechImpl::initProgram()
{
  const unsigned int vertexShader = *thAt<0x0098, unsigned int>(this);
  const unsigned int fragmentShader = *thAt<0x009c, unsigned int>(this);
  const unsigned int materialTemplate = *thAt<0x0008, unsigned int>(this);

  Ogre::OGLShaderProgram* program = new Ogre::OGLShaderProgram();
  this->mProgramSlot = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(program));
  program->init(
      reinterpret_cast<Ogre::OGLCompiledShader*>(static_cast<uintptr_t>(vertexShader)),
      reinterpret_cast<Ogre::OGLCompiledShader*>(static_cast<uintptr_t>(fragmentShader)),
      reinterpret_cast<_cg_ns_Ogre_MaterialTemplate*>(static_cast<uintptr_t>(materialTemplate)));
}

// ---- begin @ 00f88520
void Ogre::OGLShaderTechImpl::begin()

{
  return;
}

// ---- end @ 00f88524
void Ogre::OGLShaderTechImpl::end()

{
  return;
}

static_assert(sizeof(Ogre::Ogre_OGLShaderTechImpl_layout32) == 232, "sizeof mismatch for Ogre::OGLShaderTechImpl");
static_assert(offsetof(Ogre::Ogre_OGLShaderTechImpl_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderTechImpl_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderTechImpl_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderTechImpl_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderTechImpl_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderTechImpl_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderTechImpl_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderTechImpl_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderTechImpl_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderTechImpl_layout32, mProgramSlot) == 228, "offset mismatch");
