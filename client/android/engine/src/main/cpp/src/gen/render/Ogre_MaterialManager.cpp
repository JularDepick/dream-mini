/* class: Ogre::MaterialManager */
#include "gen/render/Ogre_MaterialManager.h"
#include "gen/render/Ogre_CompiledShaderGroup.h"
#include "gen/render/Ogre_ShaderConfigMgr.h"
#include "gen/render/Ogre_MaterialTemplate.h"

Ogre::MaterialManager* Ogre::MaterialManager::ms_Singleton = 0;
#include "gen/render/Ogre_XMLNode.h"

Ogre::MaterialManager::MaterialManager()

{
}

Ogre::MaterialManager::~MaterialManager()

{
}

int Ogre::MaterialManager::loadTemplates(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)

{
  return (int)0;
}

// ---- loadShaderCache @ 00e758d4
void Ogre::MaterialManager::loadShaderCache()

{
  reinterpret_cast<Ogre::CompiledShaderGroup*>(static_cast<uintptr_t>(f0020_u32))->loadShaderCache();
}

// ---- onLostDevice @ 0x00e758e0 ----
void Ogre::MaterialManager::onLostDevice()

{
  // 原库先对 +0x20 的 CompiledShaderGroup 调 onLostDevice,
  // 再沿 +0x10 起算的链表逐节点对 +0x14 的 MaterialTemplate 调 onLostDevice.
  reinterpret_cast<Ogre::CompiledShaderGroup*>(static_cast<uintptr_t>(f0020_u32))->onLostDevice();
  uint32_t node = f0010_u32;
  unsigned int guard = 0;
  while (node != 0 && guard++ < 1024) {
    uint32_t tmpl = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node) + 0x14);
    if (tmpl != 0) {
      reinterpret_cast<Ogre::MaterialTemplate*>(static_cast<uintptr_t>(tmpl))->onLostDevice();
    }
    node = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node));
  }
}

// ---- onResetDevice @ 00e75908
void Ogre::MaterialManager::onResetDevice()

{
  reinterpret_cast<Ogre::CompiledShaderGroup*>(static_cast<uintptr_t>(f0020_u32))->onResetDevice();
}

// ---- saveShaders @ 00e758d0
void Ogre::MaterialManager::saveShaders()

{
  return;
}

// ---- getCompiledVSPS @ 00e75a34
void Ogre::MaterialManager::getCompiledVSPS(Ogre::COMPILED_TYPE type, _cg_ns_Ogre_MaterialTemplate* tmpl, Ogre::ContextMacro& macro)

{
  reinterpret_cast<Ogre::CompiledShaderGroup*>(static_cast<uintptr_t>(f0020_u32))->getCompiledShader(type, tmpl, macro);
}

void Ogre::MaterialManager::getFallBack(Ogre::COMPILED_TYPE, _cg_ns_Ogre_MaterialTemplate*, Ogre::ContextMacro&, Ogre::FixedString&)

{
}

undefined4 Ogre::MaterialManager::getMtlTemplate(Ogre::FixedString const&)

{
  return (undefined4)0;
}

// ---- getShaderCacheMgr @ 00e75a54
undefined4 Ogre::MaterialManager::getShaderCacheMgr()

{
  const unsigned int group = f0020_u32;
  return *reinterpret_cast<unsigned int*>(static_cast<uintptr_t>(group) + 8);
}

// ---- loadKeyWordCfg @ 00e759f0
void Ogre::MaterialManager::loadKeyWordCfg(Ogre::XMLNode node)

{
  reinterpret_cast<Ogre::ShaderConfigMgr*>(static_cast<uintptr_t>(f001c_u32))->loadKeyWordCfg(node);
}

int Ogre::MaterialManager::loadOneTemplate(Ogre::XMLNode)

{
  return (int)0;
}

static_assert(sizeof(Ogre::Ogre_MaterialManager_layout32) == 36, "sizeof mismatch for Ogre::MaterialManager");
static_assert(offsetof(Ogre::Ogre_MaterialManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_MaterialManager_layout32, f0020_u32) == 32, "offset mismatch");
