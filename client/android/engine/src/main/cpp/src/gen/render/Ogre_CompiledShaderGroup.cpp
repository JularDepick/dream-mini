/* class: Ogre::CompiledShaderGroup */
#include "gen/render/Ogre_CompiledShaderGroup.h"

#include "gen/th_abi.h"
#include "gen/render/Ogre_CompiledShader.h"

Ogre::CompiledShaderGroup::CompiledShaderGroup()
{
}

Ogre::CompiledShaderGroup::~CompiledShaderGroup()
{
}

void Ogre::CompiledShaderGroup::createCompiledShader(Ogre::COMPILED_TYPE, _cg_ns_Ogre_MaterialTemplate*, Ogre::ContextMacro&, char const*)
{
}

void Ogre::CompiledShaderGroup::getCompiledShader(Ogre::COMPILED_TYPE, _cg_ns_Ogre_MaterialTemplate*, Ogre::ContextMacro&)
{
}

bool Ogre::CompiledShaderGroup::loadShaderCache()
{
  return (bool)0;
}

// ---- onLostDevice @ 0x00eb1714
// 原库沿 +0x14 与 +0x30 两条链表逐节点走: 节点 +0 是 next, +8 是 CompiledShader*,
// 对 shader 调 vt[10] onLostDevice (vtable +0x28).
// ---- onLostDevice_2 @ 0x00eb1714
void Ogre::CompiledShaderGroup::onLostDevice()
{
  uint32_t node = this->f0014_ptr;
  unsigned int guard1 = 0;
  while (node != 0 && guard1++ < 1024) {
    uint32_t shader = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(static_cast<uintptr_t>(node)) + 0x8);
    if (shader != 0) {
      reinterpret_cast<Ogre::CompiledShader*>(static_cast<uintptr_t>(shader))->onLostDevice();
    }
    node = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node));
  }
  node = this->f0030_ptr;
  unsigned int guard2 = 0;
  while (node != 0 && guard2++ < 1024) {
    uint32_t shader = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(static_cast<uintptr_t>(node)) + 0x8);
    if (shader != 0) {
      reinterpret_cast<Ogre::CompiledShader*>(static_cast<uintptr_t>(shader))->onLostDevice();
    }
    node = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node));
  }
}

undefined4 Ogre::CompiledShaderGroup::onResetDevice()
{
  return (undefined4)0;
}

static_assert(sizeof(Ogre::Ogre_CompiledShaderGroup_layout32) == 52, "sizeof mismatch for Ogre::CompiledShaderGroup");
static_assert(offsetof(Ogre::Ogre_CompiledShaderGroup_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CompiledShaderGroup_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_CompiledShaderGroup_layout32, f0030_ptr) == 48, "offset mismatch");
