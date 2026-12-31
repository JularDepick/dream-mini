/* class: Ogre::OGLCompiledShader */
#include "gen/render/Ogre_OGLCompiledShader.h"

// ---- OGLCompiledShader @ 0x00f88920 ----
Ogre::OGLCompiledShader::OGLCompiledShader()
{
  // 原库先调用基类 CompiledShader 构造, 写 vptr, 再清 +0x18..0x28 的 5 个槽; vptr 区 0x0 跳过.
  unsigned char* sub = reinterpret_cast<unsigned char*>(this);
  *reinterpret_cast<uint32_t*>(sub + 0x18) = 0;
  *reinterpret_cast<uint32_t*>(sub + 0x1c) = 0;
  *reinterpret_cast<uint32_t*>(sub + 0x20) = 0;
  *reinterpret_cast<uint32_t*>(sub + 0x24) = 0;
  *reinterpret_cast<uint32_t*>(sub + 0x28) = 0;
}

// ---- OGLCompiledShader @ 0x00f8892c ----
Ogre::OGLCompiledShader::OGLCompiledShader(Ogre::COMPILED_TYPE)
{
}

Ogre::OGLCompiledShader::~OGLCompiledShader()
{
}







void Ogre::OGLCompiledShader::compileCode(_cg_ns_Ogre_MaterialTemplate*, Ogre::ContextMacro&, char const*)
{
}

// ---- onCreate @ 0x00f88870
undefined4 Ogre::OGLCompiledShader::onCreate()
{
  return 1;
}

// ---- onLostDevice @ 00f88874
void Ogre::OGLCompiledShader::onLostDevice()
{
  if ((int)this->f0018_u32 != 0) {
    this->f0018_u32 = 0;
  }
}

bool Ogre::OGLCompiledShader::onResetDevice()
{
  return (bool)0;
}

void Ogre::OGLCompiledShader::bindAttr(unsigned int)
{
}

// ---- loadShaderProgram @ 0x00f889e4
undefined4 * Ogre::OGLCompiledShader::loadShaderProgram(char const*, int)
{
  return 0;
}

static_assert(sizeof(Ogre::Ogre_OGLCompiledShader_layout32) == 44, "sizeof mismatch for Ogre::OGLCompiledShader");
static_assert(offsetof(Ogre::Ogre_OGLCompiledShader_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLCompiledShader_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLCompiledShader_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLCompiledShader_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLCompiledShader_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLCompiledShader_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLCompiledShader_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLCompiledShader_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLCompiledShader_layout32, f0028_u32) == 40, "offset mismatch");
