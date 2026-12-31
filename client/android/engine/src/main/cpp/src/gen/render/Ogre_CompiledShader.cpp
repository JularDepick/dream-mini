/* class: Ogre::CompiledShader */
#include "gen/render/Ogre_CompiledShader.h"

Ogre::CompiledShader::CompiledShader()
{
  mRefCount = 1;  // +0x04 是 BaseObject 的引用计数槽 (原库 str 1,[r0,#4])
  f0008_u32 = 0;
  f000c_u32 = 0;
  f0010_u32 = 0;
  f0014_u32 = 0;
}

// ---- CompiledShader @ 0x01033274 (32 字节)
Ogre::CompiledShader::CompiledShader(Ogre::COMPILED_TYPE type)
{
  mRefCount = 1;  // +0x04 是 BaseObject 的引用计数槽 (原库 str 1,[r0,#4])
  f0008_u32 = (unsigned int)type;
  f000c_u32 = 0;
  f0010_u32 = 0;
  f0014_u32 = 0;
}

// ---- ~CompiledShader @ 0x01033294 (32 字节)
Ogre::CompiledShader::~CompiledShader()
{
  if (f000c_u32 != 0) {
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(f000c_u32)));
  }
}







static_assert(sizeof(Ogre::Ogre_CompiledShader_layout32) == 24, "sizeof mismatch for Ogre::CompiledShader");
static_assert(offsetof(Ogre::Ogre_CompiledShader_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CompiledShader_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CompiledShader_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CompiledShader_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CompiledShader_layout32, f0014_u32) == 20, "offset mismatch");
