/* class: Ogre::ShaderTechImpl */
#include "gen/render/Ogre_ShaderTechImpl.h"
#include "gen/th_abi.h"

Ogre::ShaderTechImpl::ShaderTechImpl()
{
}

Ogre::ShaderTechImpl::~ShaderTechImpl()
{
}







void Ogre::ShaderTechImpl::init(Ogre::ContextMacro&, _cg_ns_Ogre_MaterialTemplate&, Ogre::FixedString&)
{
}

// ---- getRequiredParams @ 0x00e819e0
// 原库: 出参取 +0x0c 的用法表首址, 返回值是 +0x94 的用法个数.
undefined4 Ogre::ShaderTechImpl::getRequiredParams(Ogre::ShaderParamUsage** out)
{
  *out = reinterpret_cast<Ogre::ShaderParamUsage*>(reinterpret_cast<unsigned char*>(this) + 0x0c);
  return *thAt<0x94, unsigned int>(this);
}

// ---- isEqual @ 00e819ec
bool Ogre::ShaderTechImpl::isEqual(Ogre::ShaderTechImpl& other)
{
  if ((int)this->f0098_u32 != (int)other.f0098_u32) {
    return false;
  }
  return (int)this->f009c_u32 == (int)other.f009c_u32;
}

static_assert(sizeof(Ogre::Ogre_ShaderTechImpl_layout32) == 164, "sizeof mismatch for Ogre::ShaderTechImpl");
static_assert(offsetof(Ogre::Ogre_ShaderTechImpl_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderTechImpl_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderTechImpl_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderTechImpl_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderTechImpl_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderTechImpl_layout32, f00a0_u32) == 160, "offset mismatch");
