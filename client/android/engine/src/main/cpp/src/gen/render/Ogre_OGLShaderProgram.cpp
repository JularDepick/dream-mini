/* class: Ogre::OGLShaderProgram */
#include "gen/render/Ogre_OGLShaderProgram.h"

Ogre::OGLShaderProgram::OGLShaderProgram()
{
}

// ---- ~OGLShaderProgram @ 0x00f88164
// 原库重写 vptr 后, 若 f00a4_ptr 非空则 operator delete 该指针.
Ogre::OGLShaderProgram::~OGLShaderProgram()
{
  if (this->f00a4_ptr != 0u) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(this->f00a4_ptr)));
  }
}







void Ogre::OGLShaderProgram::cacheParamHandle()
{
}

void Ogre::OGLShaderProgram::getSamplerIndex(char const*)
{
}

int Ogre::OGLShaderProgram::getUniformPtr(char const*)
{
  return (int)0;
}

// ---- hasConstant @ 0x00f88320
// 原库: 用法槽只要不是 -1 就说明该常量已被声明.
bool Ogre::OGLShaderProgram::hasConstant(Ogre::ShaderParamUsage usage)
{
  return this->getUniformPtr(usage) != 0xffffffffu;
}

bool Ogre::OGLShaderProgram::init(Ogre::OGLCompiledShader*, Ogre::OGLCompiledShader*, _cg_ns_Ogre_MaterialTemplate*)
{
  return (bool)0;
}

void Ogre::OGLShaderProgram::requestUniformPtr(char const*)
{
}

void Ogre::OGLShaderProgram::setConstant(Ogre::ShaderParamUsage, void const*, Ogre::ShaderParamType, unsigned int)
{
}

void Ogre::OGLShaderProgram::setConstant(char const*, void const*, Ogre::ShaderParamType, unsigned int)
{
}

void Ogre::OGLShaderProgram::setConstant(void*, void const*, Ogre::ShaderParamType, unsigned int)
{
}

static_assert(sizeof(Ogre::Ogre_OGLShaderProgram_layout32) == 176, "sizeof mismatch for Ogre::OGLShaderProgram");
static_assert(offsetof(Ogre::Ogre_OGLShaderProgram_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderProgram_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderProgram_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderProgram_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderProgram_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderProgram_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderProgram_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLShaderProgram_layout32, f00ac_u32) == 172, "offset mismatch");

undefined4 Ogre::OGLShaderProgram::getUniformPtr(Ogre::ShaderParamUsage)
{
  return (undefined4)0;
}
