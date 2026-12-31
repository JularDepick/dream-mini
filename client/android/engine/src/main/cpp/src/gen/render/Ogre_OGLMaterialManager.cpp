/* class: Ogre::OGLMaterialManager */
#include "gen/render/Ogre_OGLMaterialManager.h"
#include "gen/render/Ogre_OGLCompiledShader.h"
#include "gen/render/Ogre_OGLShaderTechImpl.h"

#include <new>

Ogre::OGLMaterialManager::OGLMaterialManager()

{
}

Ogre::OGLMaterialManager::~OGLMaterialManager()

{
}



// ---- onLostDevice @ 00f87d60
void Ogre::OGLMaterialManager::onLostDevice()

{
  Ogre::MaterialManager::onLostDevice();
  clearPrograms();
}

// ---- onResetDevice @ 00f87d70
void Ogre::OGLMaterialManager::onResetDevice()

{
  Ogre::MaterialManager::onResetDevice();
}


// ---- newCompiledShader @ 00f87994
undefined4 Ogre::OGLMaterialManager::newCompiledShader(Ogre::COMPILED_TYPE type)

{
  void* p = ::operator new(0x2c);
  new (p) Ogre::OGLCompiledShader(type);
  return static_cast<unsigned int>(reinterpret_cast<uintptr_t>(p));
}

// ---- newShaderTechImpl @ 00f879b4
undefined4 Ogre::OGLMaterialManager::newShaderTechImpl()

{
  void* p = ::operator new(0xe8);
  new (p) Ogre::OGLShaderTechImpl();
  return static_cast<unsigned int>(reinterpret_cast<uintptr_t>(p));
}

void Ogre::OGLMaterialManager::clearPrograms()

{
}

void Ogre::OGLMaterialManager::getShaderProgram(Ogre::OGLCompiledShader*, Ogre::OGLCompiledShader*, _cg_ns_Ogre_MaterialTemplate*)

{
}

static_assert(sizeof(Ogre::Ogre_OGLMaterialManager_layout32) == 68, "sizeof mismatch for Ogre::OGLMaterialManager");
static_assert(offsetof(Ogre::Ogre_OGLMaterialManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLMaterialManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLMaterialManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLMaterialManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLMaterialManager_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLMaterialManager_layout32, f0040_u32) == 64, "offset mismatch");
