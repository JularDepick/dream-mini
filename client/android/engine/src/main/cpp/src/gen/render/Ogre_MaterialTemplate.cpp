// class: Ogre::MaterialTemplate 行为还原.
// 依据: temp/trials/decompile-all/out/Ogre__MaterialTemplate.c (0x00e75a5c..0x00e779bc).
// 成员函数为原库还原; static 包装承接 Ogre_Material.cpp(非本批范围)的
// 'Ogre::MaterialTemplate::函数(self, ...)' 旧调用形态, 仅做类型转换后转调成员.
#include "gen/render/Ogre_MaterialTemplate.h"
#include "gen/render/Ogre_MaterialTemplate_TechCache.h"
#include "gen/render/Ogre_ContextMacro.h"
#include "gen/render/Ogre_MaterialManager.h"
#include "ogre/core/OgreSingleton.h"

#include <cstring>

#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_MaterialParam.h"
#include "gen/render/Ogre_ShaderMacroKey.h"
#include "gen/render/Ogre_XMLNode.h"
#include "gen/render/render_enum_arg.h"

namespace Ogre {

// ---- MaterialTemplate @ 00e75fdc
MaterialTemplate::MaterialTemplate(Ogre::FixedString const& name)
{
  mName = name;
  mDefaultTech = 0;
  mUsageMask = 0;
}

// ---- ~MaterialTemplate @ 00e76794
MaterialTemplate::~MaterialTemplate()
{
  onLostDevice();
  for (unsigned int i = 0; i < mTechCaches.size(); i++) {
    delete mTechCaches[i];
  }
  mTechCaches.clear();
  for (unsigned int i = 0; i < mParams.size(); i++) {
    delete mParams[i];
  }
  mParams.clear();
  mName = Ogre::FixedString();
}

// ---- onLostDevice @ 00e76028
// 逐个技术缓存清空已编译着色器链(原库按 usage 取模扫桶), 这里按同一语义清桶.
// ---- onLostDevice_2 @ 0x00e76028
void MaterialTemplate::onLostDevice()
{
  for (unsigned int i = 0; i < mTechCaches.size(); i++) {
    TechCache* tech = mTechCaches[i];
    if (tech == 0) {
      continue;
    }
    tech->clearShaderTable();
  }
}

// ---- applyTechCcheToMaterial @ 00e76564: 原库是空函数(只有 bx lr).
void MaterialTemplate::applyTechCcheToMaterial(Ogre::Material*, TechCache*) { return; }

// ---- findParamByName @ 00e76478
int MaterialTemplate::findParamByName(Ogre::FixedString const& name)
{
  for (unsigned int i = 0; i < mParams.size(); i++) {
    Ogre::MaterialTemplateParamDesc* desc = mParams[i];
    if (desc == 0) {
      return -1;
    }
    if (desc->mName.c_str() == name.c_str()) {
      return (int)i;
    }
  }
  return -1;
}

// ---- getTechByIndex @ 00e76548
Ogre::MaterialTemplate::TechCache* MaterialTemplate::getTechByIndex(int index)
{
  if (index < 0 || (unsigned int)index >= mTechCaches.size()) {
    return 0;
  }
  return mTechCaches[(unsigned int)index];
}

// ---- findTechCache @ 00e76510 (按技术名)
Ogre::MaterialTemplate::TechCache* MaterialTemplate::findTechCache(Ogre::FixedString const& name)
{
  // 原库走 std::map<FixedString, TechCache*> 的 lower_bound, 键比较是驻留指针比大小;
  // 这里用同一个键(驻留串指针值)在 map 里查.
  std::map<unsigned int, TechCache*>::iterator it =
      mTechByName.find((unsigned int)(uintptr_t)name.c_str());
  if (it == mTechByName.end()) {
    return 0;
  }
  return it->second;
}

// ---- findTechCache @ 00e764b8 (按参数编号 + usage 位 + 可选名字)
Ogre::MaterialTemplate::TechCache* MaterialTemplate::findTechCache(unsigned int paramId,
                                                                   Ogre::RenderUsage usage,
                                                                   Ogre::FixedString const* name)
{
  const unsigned int usageBit = (unsigned int)gen_enum::enum_arg_value(usage);
  TechCache* last = 0;
  for (unsigned int i = 0; i < mTechCaches.size(); i++) {
    TechCache* tech = mTechCaches[i];
    if (tech == 0) {
      continue;
    }
    if (tech->mParamId != (int)paramId) {
      continue;
    }
    if ((tech->mUsage & (1u << (usageBit & 0xff))) == 0) {
      continue;
    }
    if (name == 0 || tech->mName.c_str() == name->c_str()) {
      return tech;
    }
    last = tech;
  }
  return last;
}

// ---- cloneMaterial @ 00e760ec
void MaterialTemplate::cloneMaterial(Ogre::Material* mat, TechCache* tech)
{
  if (tech == 0) {
    return;
  }
  const unsigned int count = (unsigned int)mParams.size();
  mat->mParams.resize(count);
  for (unsigned int i = 0; i < count; i++) {
    Ogre::MaterialTemplateParamDesc* desc = mParams[i];
    Ogre::MaterialParam* param = new Ogre::MaterialParam(gen_enum::enum_arg_make<Ogre::ShaderParamType>(desc->mType));
    param->mName = desc->mName;
    param->mIndex = (int)i;
    param->mType = desc->mType;
    param->mRegisteredId = desc->mParamId;
    if (param->mType == 5) {
      param->mTexture = 0;
      param->mTextureFlag = 0;
    } else {
      std::memcpy(param->mBytes, desc->mDefault, param->getValueSize());
    }
    mat->mParams[i] = param;
  }
  for (unsigned int i = 0; i < mMacroEnums.size(); i++) {
    mat->EnableKeyWord(gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>(mMacroEnums[i]));
  }
  for (unsigned int i = 0; i < tech->mMacroEnums.size(); i++) {
    mat->EnableKeyWord(gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>(tech->mMacroEnums[i]));
  }
  mat->mBlendMode = tech->mBlendMode;
  mat->mCullMode = tech->mCullMode;
  mat->mDepthBias = tech->mDepthBias;
  mat->mUnk168 = (unsigned int)tech->mUnk3c;
  mat->mZWrite = tech->mZWrite;
  mat->mZFunc = tech->mZFunc;
  mat->mZTest = tech->mZTest;
  for (int i = 0; i < 12; i++) {
    mat->mState170[i] = tech->mState170[i];
  }
  mat->mTransparent = tech->mTransparentFlag;
  if (mat->mBlendMode.mModeType != 0) {
    mat->EnableKeyWord(gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>(5));
  }
  mat->mTechName = tech->mName;
  for (int stage = 0; stage < 10; stage++) {
    if ((tech->mUsage & (1u << stage)) != 0) {
      mat->mMacroKey.setShaderName(
          gen_enum::enum_arg_make<Ogre::RenderUsage>(stage), tech->mShaderName);
    }
  }
  if (mDefaultTech != 0) {
    mat->mMacroKey.setShaderName(gen_enum::enum_arg_make<Ogre::RenderUsage>(3),
                                 mDefaultTech->mShaderName);
  }
}

// ---- init @ 00e76c10 / getShaderTechnique @ 00e76568 / getRequiredParams @ 00e76640
// ---- getCompiledVSPS @ 00e75a5c
// 这四个函数依赖 XMLNode 文档树解析、ContextMacro 哈希与 ShaderTechImpl 编译链,
// 其依赖类(ShaderConfigMgr/CompiledShaderGroup/ShaderTechImpl)不在本批范围, 仍为空桩.
undefined4 MaterialTemplate::init(Ogre::XMLNode) { return 0; }
// ---- getCompiledVSPS @ 00e75a5c ----
// 原库: GOT 槽 0x01bb9950 -> Ogre::Singleton<Ogre::MaterialManager>::ms_Singleton;
//       实参顺序 (type, this, macro) 原样转发.
void MaterialTemplate::getCompiledVSPS(Ogre::COMPILED_TYPE type, Ogre::ContextMacro& macro)
{
  Ogre::Singleton<Ogre::MaterialManager>::ms_Singleton->getCompiledVSPS(type, this, macro);
}
void MaterialTemplate::getShaderTechnique(Ogre::ContextMacro& macro, unsigned int paramId, Ogre::RenderUsage usage)
{
  /* find TechCache by param id and usage, then insert or locate shader hash node */
  TechCache* tech = this->findTechCache(paramId, usage, 0);
  if (tech == 0 || tech->mBuckets == 0 || tech->mBucketCount <= 0) {
    return;
  }
  const unsigned int hash = macro.getHashValue();
  const unsigned int bucket = hash % (unsigned int)tech->mBucketCount;
  ShaderTechNode* node = tech->mBuckets[bucket];
  while (node != 0) {
    if ((unsigned int)node->mHash == hash) {
      return;
    }
    node = node->mNext;
  }
  ShaderTechNode* created = new ShaderTechNode();
  created->mHash = (int)hash;
  created->mLod = tech->mLod;
  created->mTechImpl = 0;
  created->mNext = tech->mBuckets[bucket];
  tech->mBuckets[bucket] = created;
  tech->mShaderCount = tech->mShaderCount + 1;
}
void MaterialTemplate::getRequiredParams(Ogre::ShaderParamUsage**, Ogre::ContextMacro&, unsigned int, Ogre::RenderUsage) {
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ================= static 兼容包装 =================
// Ogre_Material.cpp(非本批范围)按 'Ogre::MaterialTemplate::函数(self, ...)' 调用;
// 这里转成真类成员调用. create/destroy 对应原库构造/析构(new/delete 形态).

MaterialTemplateObj* MaterialTemplate::create(Ogre::FixedString const& name)
{
  return new MaterialTemplateObj(name);
}

void MaterialTemplate::destroy(MaterialTemplateObj* self)
{
  delete self;
}

void MaterialTemplate::applyTechCcheToMaterial(MaterialTemplateObj* self, Ogre::Material* mat, TechCache* tech)
{
  if (self != 0) {
    self->applyTechCcheToMaterial(mat, tech);
  }
}

void MaterialTemplate::cloneMaterial(MaterialTemplateObj* self, Ogre::Material* mat, TechCache* tech)
{
  if (self != 0) {
    self->cloneMaterial(mat, tech);
  }
}

int MaterialTemplate::findParamByName(MaterialTemplateObj* self, Ogre::FixedString const& name)
{
  return self != 0 ? self->findParamByName(name) : -1;
}

Ogre::MaterialTemplate::TechCache* MaterialTemplate::findTechCache(MaterialTemplateObj* self, Ogre::FixedString const& name)
{
  return self != 0 ? self->findTechCache(name) : 0;
}

Ogre::MaterialTemplate::TechCache* MaterialTemplate::findTechCache(MaterialTemplateObj* self, unsigned int paramId,
                                                                   Ogre::RenderUsage usage, Ogre::FixedString const* name)
{
  return self != 0 ? self->findTechCache(paramId, usage, name) : 0;
}

void MaterialTemplate::getCompiledVSPS(MaterialTemplateObj* self, Ogre::COMPILED_TYPE type, Ogre::ContextMacro& macro)
{
  if (self != 0) {
    self->getCompiledVSPS(type, macro);
  }
}

void MaterialTemplate::getRequiredParams(MaterialTemplateObj* self, Ogre::ShaderParamUsage** out,
                                         Ogre::ContextMacro& macro, unsigned int paramId, Ogre::RenderUsage usage)
{
  if (self != 0) {
    self->getRequiredParams(out, macro, paramId, usage);
  }
}

void MaterialTemplate::getShaderTechnique(MaterialTemplateObj* self, Ogre::ContextMacro& macro,
                                          unsigned int paramId, Ogre::RenderUsage usage)
{
  if (self != 0) {
    self->getShaderTechnique(macro, paramId, usage);
  }
}

Ogre::MaterialTemplate::TechCache* MaterialTemplate::getTechByIndex(MaterialTemplateObj* self, int index)
{
  return self != 0 ? self->getTechByIndex(index) : 0;
}

undefined4 MaterialTemplate::init(MaterialTemplateObj* self, Ogre::XMLNode node)
{
  return self != 0 ? self->init(node) : 0;
}

void MaterialTemplate::onLostDevice(MaterialTemplateObj* self)
{
  if (self != 0) {
    self->onLostDevice();
  }
}

}
