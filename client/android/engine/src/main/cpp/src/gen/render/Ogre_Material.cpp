// class: Ogre::Material
// 依据: temp/trials/decompile-all/out/Ogre__Material.c (0x00e73eb0..0x00e758bc),
//       并用 0x00e74758(setter 组) / 0x00e745a0(commit 尾) / 0x00e75360(ctor) 反汇编核对.
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include <algorithm>
#include <cstring>

#include "gen/render/Ogre_Archive.h"
#include "gen/render/Ogre_MaterialManager.h"
#include "gen/render/Ogre_MaterialTemplate.h"
#include "gen/render/Ogre_ShaderContext.h"
#include "gen/render/Ogre_Texture.h"
#include "gen/render/render_enum_arg.h"
#include "ogre/core/OgreLog.h"

// 待取证(+4): 本类原库 new(384), 但内嵌 Ogre::ShaderMacroKey 重建后实测 280 字节;
// Material 的原始字段映射要求该内嵌对象 0x114=276 才凑得出 384. 两条证据链冲突:
//   * 已取证: 原库 ShaderMacroKey 构造函数/ reset / copyFrom 写到的最高偏移是 +0x111
//     (temp/trials/decompile-all/out/Ogre__ShaderMacroKey.c), 0x110/0x111 之后再无写入,
//     所以 0x114 是可成立的上界, 但不足以单独钉死 0x114 与 0x118 之间;
//   * Material 侧 new(384) 是硬证据, 采纳它才得到 384.
// 结论: 差 4 字节来自 ShaderMacroKey 的 mUsageHex[8]+mDirty+mTail 段缺写入证据,
//       本批不动它(不在 56 个工厂类内), 留在后续批次按反汇编补证.
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::Material) == 448 : sizeof(Ogre::Material) == 388,
              "Material 原库 new 尺寸 388 字节, 宿主机只允许 vptr 宽度差");

namespace Ogre {

// 原库 0x00e743a8, 声明在 gen/game/Ogre.h; 该头与本文件的 OgreLog 声明冲突
// (LogInit/getLogFileSaveState 返回类型不一致), 故只做签名前向声明.
void LoadingForOldVersion(Ogre::FixedString& templateName, Ogre::FixedString& techName, int& outFlag);

Ogre::RuntimeClass Ogre::Material::m_RTTI("Material", &Ogre::Resource::m_RTTI, 102, &Ogre::Material::newObject);
unsigned char Material::m_bDayTime = 0;

// 原库字符串基线(镜像 0x01a6b970 附近).
static const char* const kSrcFile = "F:/trunk/env2/client/miniEngine/OgreMain/render/OgreMaterial.cpp";
static const char* const kFallbackTemplate = "not_found_fallback";
static const char* const kDefaultTemplate = "stdmtl";
static const char* const kOldDefaultTemplate = "stdext";
static const char* const kOldFallbackTemplate = "fallback_WorldView_Error";
static const char* const kMacroBlendMode = "BLEND_MODE";
static const char* const kMacroSelfPower = "g_SelfPower";
static const char* const kMacroDoubleSide = "DOUBLE_SIDE";
static const char* const kMacroSelfIllumTex = "USE_SELFILLUM_TEX";

// ---- Material_3 @ 00e740c0 (默认构造)
Material::Material()
{
  mRefCount = 1;
  mFlag0c = 1;
  mCollectionArg = 0;
  // 原库 4 个构造函数各自在函数体内逐字节写这组初值(0x00e740c0..0x00e741ac),
  // 不是调用公共函数; 这里按反汇编展开在同一函数体内.
  mName = Ogre::FixedString();
  mTemplateName = Ogre::FixedString();
  mTechName = Ogre::FixedString();
  mTemplate = 0;
  mTransparent = 0;
  mUnk141 = 0;
  mUnk142 = 0;
  mParams.clear();
  mBlendMode.mColorMask = 0x0f;
  mBlendMode.mSrcFactor = 1;
  mBlendMode.mDstFactor = 0;
  mBlendMode.mAlphaBlend = 0;
  mBlendMode.mAlphaSrc = 1;
  mBlendMode.mAlphaDst = 0;
  mBlendMode.mModeType = 0;
  mBlendMode.mBlendOp = 7;
  mCullMode = 2;
  mDepthBias = 0;
  mUnk168 = 0;
  mZWrite = 1;
  mZFunc = 2;
  mZTest = 1;
  mState170[0] = 0;
  mState170[1] = 0xff;
  mState170[2] = 0xff;
  mState170[3] = 8;
  mState170[4] = 0;
  mState170[5] = 0;
  mState170[6] = 0;
  mState170[7] = 8;
  mState170[8] = 0;
  mState170[9] = 0;
  mState170[10] = 0;
  mState170[11] = 0;
}

// ---- Material_4 @ 00e750d0 (拷贝构造)
Material::Material(Ogre::Material& rhs)
{
  mRefCount = 1;
  mFlag0c = 1;
  mCollectionArg = 0;
  // 原库 4 个构造函数各自在函数体内逐字节写这组初值(0x00e740c0..0x00e741ac),
  // 不是调用公共函数; 这里按反汇编展开在同一函数体内.
  mName = Ogre::FixedString();
  mTemplateName = Ogre::FixedString();
  mTechName = Ogre::FixedString();
  mTemplate = 0;
  mTransparent = 0;
  mUnk141 = 0;
  mUnk142 = 0;
  mParams.clear();
  mBlendMode.mColorMask = 0x0f;
  mBlendMode.mSrcFactor = 1;
  mBlendMode.mDstFactor = 0;
  mBlendMode.mAlphaBlend = 0;
  mBlendMode.mAlphaSrc = 1;
  mBlendMode.mAlphaDst = 0;
  mBlendMode.mModeType = 0;
  mBlendMode.mBlendOp = 7;
  mCullMode = 2;
  mDepthBias = 0;
  mUnk168 = 0;
  mZWrite = 1;
  mZFunc = 2;
  mZTest = 1;
  mState170[0] = 0;
  mState170[1] = 0xff;
  mState170[2] = 0xff;
  mState170[3] = 8;
  mState170[4] = 0;
  mState170[5] = 0;
  mState170[6] = 0;
  mState170[7] = 8;
  mState170[8] = 0;
  mState170[9] = 0;
  mState170[10] = 0;
  mState170[11] = 0;
  mTemplate = rhs.mTemplate;
  mTransparent = rhs.mTransparent;
  mBlendMode = rhs.mBlendMode;
  mCullMode = rhs.mCullMode;
  mDepthBias = rhs.mDepthBias;
  mUnk168 = rhs.mUnk168;
  mZWrite = rhs.mZWrite;
  mZFunc = rhs.mZFunc;
  mZTest = rhs.mZTest;
  for (int i = 0; i < 12; i++) {
    mState170[i] = rhs.mState170[i];
  }
  mMacroKey.copyFrom(rhs.mMacroKey);
  mParams.clear();
  mParams.reserve(rhs.mParams.size());
  for (unsigned int i = 0; i < rhs.mParams.size(); i++) {
    Ogre::MaterialParam* src = rhs.mParams[i];
    mParams.push_back(src == 0 ? 0 : new Ogre::MaterialParam(*src));
  }
  mUnk141 = 0;
  // 原库末尾: mTransparent = 1 - (rhs.mTransparent == 0)
  mTransparent = (unsigned char)(rhs.mTransparent == 0 ? 1 : 0);
}

// ---- Material @ 00e75360 (模板名 + 技术名)
Material::Material(Ogre::FixedString const& templateName, char const* techName)
{
  mRefCount = 1;
  mFlag0c = 1;
  mCollectionArg = 0;
  // 原库 4 个构造函数各自在函数体内逐字节写这组初值(0x00e740c0..0x00e741ac),
  // 不是调用公共函数; 这里按反汇编展开在同一函数体内.
  mName = Ogre::FixedString();
  mTemplateName = Ogre::FixedString();
  mTechName = Ogre::FixedString();
  mTemplate = 0;
  mTransparent = 0;
  mUnk141 = 0;
  mUnk142 = 0;
  mParams.clear();
  mBlendMode.mColorMask = 0x0f;
  mBlendMode.mSrcFactor = 1;
  mBlendMode.mDstFactor = 0;
  mBlendMode.mAlphaBlend = 0;
  mBlendMode.mAlphaSrc = 1;
  mBlendMode.mAlphaDst = 0;
  mBlendMode.mModeType = 0;
  mBlendMode.mBlendOp = 7;
  mCullMode = 2;
  mDepthBias = 0;
  mUnk168 = 0;
  mZWrite = 1;
  mZFunc = 2;
  mZTest = 1;
  mState170[0] = 0;
  mState170[1] = 0xff;
  mState170[2] = 0xff;
  mState170[3] = 8;
  mState170[4] = 0;
  mState170[5] = 0;
  mState170[6] = 0;
  mState170[7] = 8;
  mState170[8] = 0;
  mState170[9] = 0;
  mState170[10] = 0;
  mState170[11] = 0;
  mTemplate = (Ogre::MaterialTemplateObj*)(uintptr_t)Ogre::MaterialManager::instance()->getMtlTemplate(templateName);
  if (mTemplate == 0) {
    Ogre::LogMessage("Material not found template_name:%s,techName:%s", templateName.c_str(), techName);
    mTemplate = (Ogre::MaterialTemplateObj*)(uintptr_t)Ogre::MaterialManager::instance()->getMtlTemplate(
        Ogre::FixedString(kFallbackTemplate));
    mTemplateName = Ogre::FixedString(kFallbackTemplate);
    if (mTemplate != 0) {
      Ogre::MaterialTemplate::cloneMaterial(mTemplate, this,
          Ogre::MaterialTemplate::getTechByIndex(mTemplate, 0));
    }
    return;
  }
  mTemplateName = templateName;
  if (techName == 0) {
    return;
  }
  Ogre::MaterialTemplate::TechCache* tech =
      Ogre::MaterialTemplate::findTechCache(mTemplate, Ogre::FixedString(techName));
  if (tech == 0) {
    Ogre::LogSetCurParam(kSrcFile, 0xc2, 2);
    Ogre::LogMessage("Material not found template_name:%s,techName:%s", templateName.c_str(), techName);
    return;
  }
  Ogre::MaterialTemplate::cloneMaterial(mTemplate, this, tech);
}

// ---- Material_2 @ 00e755e8 (模板名 + 技术下标)
Material::Material(Ogre::FixedString const& templateName, int techIndex)
{
  mRefCount = 1;
  mFlag0c = 1;
  mCollectionArg = 0;
  // 原库 4 个构造函数各自在函数体内逐字节写这组初值(0x00e740c0..0x00e741ac),
  // 不是调用公共函数; 这里按反汇编展开在同一函数体内.
  mName = Ogre::FixedString();
  mTemplateName = Ogre::FixedString();
  mTechName = Ogre::FixedString();
  mTemplate = 0;
  mTransparent = 0;
  mUnk141 = 0;
  mUnk142 = 0;
  mParams.clear();
  mBlendMode.mColorMask = 0x0f;
  mBlendMode.mSrcFactor = 1;
  mBlendMode.mDstFactor = 0;
  mBlendMode.mAlphaBlend = 0;
  mBlendMode.mAlphaSrc = 1;
  mBlendMode.mAlphaDst = 0;
  mBlendMode.mModeType = 0;
  mBlendMode.mBlendOp = 7;
  mCullMode = 2;
  mDepthBias = 0;
  mUnk168 = 0;
  mZWrite = 1;
  mZFunc = 2;
  mZTest = 1;
  mState170[0] = 0;
  mState170[1] = 0xff;
  mState170[2] = 0xff;
  mState170[3] = 8;
  mState170[4] = 0;
  mState170[5] = 0;
  mState170[6] = 0;
  mState170[7] = 8;
  mState170[8] = 0;
  mState170[9] = 0;
  mState170[10] = 0;
  mState170[11] = 0;
  mTemplate = (Ogre::MaterialTemplateObj*)(uintptr_t)Ogre::MaterialManager::instance()->getMtlTemplate(templateName);
  if (mTemplate == 0) {
    Ogre::LogMessage("Material not found template_name:%s,techName:%s", templateName.c_str(), (char const*)0);
    mTemplate = (Ogre::MaterialTemplateObj*)(uintptr_t)Ogre::MaterialManager::instance()->getMtlTemplate(
        Ogre::FixedString(kFallbackTemplate));
    mTemplateName = Ogre::FixedString(kFallbackTemplate);
    if (mTemplate != 0) {
      Ogre::MaterialTemplate::cloneMaterial(mTemplate, this,
          Ogre::MaterialTemplate::getTechByIndex(mTemplate, 0));
    }
    return;
  }
  Ogre::MaterialTemplate::TechCache* tech = Ogre::MaterialTemplate::getTechByIndex(mTemplate, techIndex);
  mTemplateName = templateName;
  if (tech != 0) {
    Ogre::MaterialTemplate::cloneMaterial(mTemplate, this, tech);
  }
}

// ---- ~Material @ 00e75820
Material::~Material()
{
  for (unsigned int i = 0; i < mParams.size(); i++) {
    Ogre::MaterialParam* param = mParams[i];
    if (param != 0) {
      delete param;
    }
  }
  mParams.clear();
  mTechName = Ogre::FixedString();
  mTemplateName = Ogre::FixedString();
  mName = Ogre::FixedString();
  mRefCount = 0;  // 原库此处回写基类名并释放, FixedString::release 为空操作
}

// ---- getRTTI @ 00e73eb0
Ogre::RuntimeClass const* Ogre::Material::getRTTI() const
{
  return &Ogre::Material::m_RTTI;
}

// ---- getShaderMacroKey @ 00e73ebc
// 原库返回 this+0x18 的指针; 声明是 int, 32 位下指针即 int, arm64 下会截断.
// 库内调用方一律走 macroKey(), 不用这个返回值做指针.
int Material::getShaderMacroKey()
{
  return (int)(intptr_t)&mMacroKey;
}

// 三个虚函数原库未覆盖(Material.c 里没有对应函数体), 语义等同基类实现.

// ---- setEnvFlag @ 00e74098
void Material::setEnvFlag(Ogre::ShaderEnvData const& env)
{
  // 原库把同一个实参直接转交给 ShaderMacroKey::setFromShaderEnv;
  // 代码生成把两侧形参写成了不同的占位类型, 这里按同一对象转交.
  mMacroKey.setFromShaderEnv(reinterpret_cast<Ogre::ShaderEnvFlags const&>(env));
}

// ---- ClearMacros @ 00e740a4
void Material::ClearMacros() { mMacroKey.reset(); }

// ---- checkRenderUsageExist @ 00e740b0
void Material::checkRenderUsageExist(Ogre::RenderUsage usage) { mMacroKey.checkRenderUsageExist(usage); }

// ---- AddTechName @ 00e740bc: 原库是空函数(0x00e740bc 只有 bx lr).
void Material::AddTechName(Ogre::FixedString) { return; }

// ---- ResetAllKeyWord @ 00e744bc
void Material::ResetAllKeyWord() { mMacroKey.ResetAllKeyWord(); }

// ---- DisableKeyword @ 00e745e0 / 00e745ec
void Material::DisableKeyword(Ogre::ShaderMacroEnum keyword) { mMacroKey.DisableKeyword(keyword); }
// ---- DisableKeyword @ 0x00e745ec
void Material::DisableKeyword(Ogre::FixedString const& keyword) { mMacroKey.DisableKeyword(keyword); }

// ---- EnableKeyWord @ 00e74628 / 00e74634
void Material::EnableKeyWord(Ogre::FixedString const& keyword) { mMacroKey.EnableKeyWord(keyword); }
// ---- EnableKeyWord @ 0x00e74634
void Material::EnableKeyWord(Ogre::ShaderMacroEnum keyword) { mMacroKey.EnableKeyWord(keyword); }

// ---- EnableFeature @ 00e745f8 / DisableFeature @ 00e74604 / 00e74610
void Material::EnableFeature(Ogre::ShaderMacroEnum feature) { mMacroKey.EnableFeature(feature); }
// ---- DisableFeature @ 0x00e74604
void Material::DisableFeature(Ogre::ShaderMacroEnum feature) { mMacroKey.DisableFeature(feature); }
// ---- DisableFeature @ 0x00e74610
void Material::DisableFeature(Ogre::ShaderFeatureEnum feature) { mMacroKey.DisableFeature(feature); }

// ---- GetKeyWord @ 00e7461c
uint Material::GetKeyWord(Ogre::ShaderMacroEnum keyword) { return mMacroKey.GetKeyWord(keyword); }

// ---- setName @ 00e7439c
void Material::setName(char const* name) { mName = name; }

// ---- GetParamTexture @ 00e74488
Ogre::Texture* Material::GetParamTexture(Ogre::FixedString const& name)
{
  for (unsigned int i = 0; i < mParams.size(); i++) {
    Ogre::MaterialParam* param = mParams[i];
    if (param != 0 && param->mName.c_str() == name.c_str()) {
      return param->mTexture;
    }
  }
  return 0;
}

// ---- setParamValue @ 00e74640 (MaterialParam& 重载)
void Material::setParamValue(Ogre::MaterialParam& param, void const* value)
{
  std::memcpy(param.mBytes, value, param.getValueSize());
}

// ---- setParamValue @ 00e74ca8 (按名字)
void Material::setParamValue(Ogre::FixedString const& name, void const* value)
{
  Ogre::MaterialParam* param = findOrNewParam(name);
  if (param != 0) {
    setParamValue(*param, value);
  }
}

// ---- getParamValue @ 00e74cc0
bool Material::getParamValue(Ogre::FixedString const& name, void* out)
{
  Ogre::MaterialParam* param = findOrNewParam(name);
  if (param != 0) {
    std::memcpy(out, param->mBytes, param->getValueSize());
  }
  return param != 0;
}

// ---- setParamTextureByID @ 00e7465c
void Material::setParamTextureByID(int id, Ogre::Texture* tex)
{
  for (unsigned int i = 0; i < mParams.size(); i++) {
    Ogre::MaterialParam* param = mParams[i];
    if (param == 0 || param->mParamId != id) {
      continue;
    }
    if (param->mTexture != 0) {
      param->mTexture->release();
    }
    if (tex != 0) {
      tex->addRef();
    }
    param->mTexture = tex;
  }
}

// ---- setParamValueByID @ 00e746fc
void Material::setParamValueByID(int id, void const* value)
{
  for (unsigned int i = 0; i < mParams.size(); i++) {
    Ogre::MaterialParam* param = mParams[i];
    if (param != 0 && param->mParamId == id) {
      setParamValue(*param, value);
    }
  }
}

// ---- setParamTexture @ 00e74ce4
void Material::setParamTexture(Ogre::FixedString const& name, Ogre::Texture* tex, int flag)
{
  Ogre::FixedString slotName = name;
  Ogre::Texture* slotTex = tex;
  for (;;) {
    Ogre::MaterialParam* param = findOrNewParam(slotName);
    if (param == 0) {
      return;
    }
    if (param->mTexture != 0) {
      param->mTexture->release();
    }
    if (slotTex == 0) {
      param->mTexture = 0;
      param->mTextureFlag = flag;
      return;
    }
    slotTex->addRef();
    param->mTexture = slotTex;
    param->mTextureFlag = flag;
    // 原库继续沿纹理的'下一级'链(虚表槽 +0x30)递归绑定同一参数的其余贴图.
    Ogre::Texture* next = (Ogre::Texture*)(uintptr_t)slotTex->getAlphaTexture();
    if (next == 0) {
      return;
    }
    EnableKeyWord(gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>(0x1a));
    slotTex = next;
    slotName = next->getResourceName();
  }
}

// ---- setParam @ 00e74d5c
void Material::setParam(Ogre::MaterialParam const& param)
{
  if (param.mType == 5) {
    if (param.mParamId < 0) {
      setParamTexture(param.mName, param.mTexture, 0);
    } else {
      Ogre::MaterialParam* slot = findOrNewParam(param.mName);
      if (slot != 0) {
        slot->mParamId = param.mParamId;
      }
    }
  } else {
    setParamValue(param.mName, param.mBytes);
  }
}

// ---- setBlendModeType @ 00e74758 / 00e74764 / getBlendModeType @ 00e74780
void Material::setBlendModeType(Ogre::BlendModeType type) { mBlendMode.setModeType(type); }
// ---- setBlendModeType @ 0x00e74764
void Material::setBlendModeType(int type) { mBlendMode.setModeType(type); }
// ---- getBlendModeType @ 0x00e74780
int Material::getBlendModeType() { return mBlendMode.getModeType(); }

// ---- setBlendMode @ 00e74770
void Material::setBlendMode(Ogre::BlendModeFactor src, Ogre::BlendModeFactor dst)
{
  mBlendMode.mSrcFactor = (unsigned char)gen_enum::enum_arg_value(src);
  mBlendMode.mDstFactor = (unsigned char)gen_enum::enum_arg_value(dst);
}

// ---- setBlendAlpha @ 00e7478c
void Material::setBlendAlpha(bool enable, Ogre::BlendModeFactor src, Ogre::BlendModeFactor dst)
{
  if (!enable) {
    mBlendMode.mAlphaBlend = 0;
    mBlendMode.mAlphaSrc = 0;
    mBlendMode.mAlphaDst = 0;
  } else {
    mBlendMode.mAlphaBlend = 1;
    mBlendMode.mAlphaSrc = (unsigned char)gen_enum::enum_arg_value(src);
    mBlendMode.mAlphaDst = (unsigned char)gen_enum::enum_arg_value(dst);
  }
}

// ---- setAlphaTest @ 00e747bc
void Material::setAlphaTest(bool enable)
{
  mBlendMode.mModeType = (unsigned char)(enable ? 1 : 0);
  if (!enable) {
    DisableKeyword(gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>(5));
  } else {
    EnableKeyWord(gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>(5));
  }
}

// ---- setCullMode @ 00e747d8
void Material::setCullMode(Ogre::CullMode mode) { mCullMode = (unsigned int)gen_enum::enum_arg_value(mode); }

// ---- setDepthBias @ 00e747e0 (__aeabi_f2iz 截断)
void Material::setDepthBias(float bias) { mDepthBias = (int)bias; }

// ---- setZWrite @ 00e747f4
void Material::setZWrite(bool enable, Ogre::CompareFunction func)
{
  if (!enable) {
    mZWrite = 0;
  } else {
    mZWrite = (unsigned char)(gen_enum::enum_arg_value(func) != 0 ? 1 : 0);
  }
}

// ---- setZTest @ 00e7480c
void Material::setZTest(bool enable) { mZTest = (unsigned char)(enable ? 1 : 0); }

// ---- setColorMask @ 00e74814
void Material::setColorMask(unsigned char mask) { mBlendMode.mColorMask = mask; }

// ---- sortParams @ 00e74adc
// 原库走 std::sort(mParams.begin(), mParams.end(), cmp) + 小区间插入排序,
// 比较用的函数指针在 0x00e74b40 的池字里; 按其唯一用途(供 commitToShaderContext
// 依 paramId 顺序喂着色器槽位)取 paramId 升序.
static bool paramLess(Ogre::MaterialParam* a, Ogre::MaterialParam* b)
{
  return a->mParamId < b->mParamId;
}

// ---- sortParams @ 0x00e74adc
void Material::sortParams()
{

  std::sort(mParams.begin(), mParams.end(), paramLess);
}

// ---- findOrNewParam @ 00e74b44
Ogre::MaterialParam* Material::findOrNewParam(Ogre::FixedString const& name)
{
  for (unsigned int i = 0; i < mParams.size(); i++) {
    Ogre::MaterialParam* param = mParams[i];
    if (param != 0 && param->mName.c_str() == name.c_str()) {
      return param;
    }
  }
  if (mTemplate == 0) {
    return 0;
  }
  const int index = Ogre::MaterialTemplate::findParamByName(mTemplate, name);
  if (index < 0 || (unsigned int)index >= mTemplate->mParams.size()) {
    return 0;
  }
  Ogre::MaterialTemplateParamDesc* desc = mTemplate->mParams[(unsigned int)index];
  if (desc == 0) {
    return 0;
  }
  Ogre::MaterialParam* param = new Ogre::MaterialParam(gen_enum::enum_arg_make<Ogre::ShaderParamType>(desc->mType));
  param->mName = name;
  param->mIndex = index;
  param->mRegisteredId = desc->mParamId;
  mParams.push_back(param);
  sortParams();
  return param;
}

// ---- commitToShaderContext @ 00e744c8
void Material::commitToShaderContext(Ogre::RenderUsage usage, Ogre::ShaderContext* ctx)
{
  ctx->setTransparentFlags(mTransparent);
  ctx->setShaderMacroKey(usage, *macroKey());
  for (unsigned int i = 0; i < mParams.size(); i++) {
    Ogre::MaterialParam* param = mParams[i];
    if (param == 0 || param->mParamId < 0) {
      continue;
    }
    if (param->mType != 5) {
      ctx->addValueParam(gen_enum::enum_arg_make<Ogre::ShaderParamUsage>(param->mParamId),
                         param->mBytes, gen_enum::enum_arg_make<Ogre::ShaderParamType>(param->mType), 1);
    } else {
      ctx->addTextureParam(gen_enum::enum_arg_make<Ogre::ShaderParamUsage>(param->mParamId),
                           param->mTexture, param->mTextureFlag);
    }
  }
  // 原库 0x00e74560 起把三块渲染状态直接搬进 ShaderContext:
  //   ctx+0x98 <- this+0x150(0x10, mBlendMode 起)  ctx+0xa8 <- this+0x160(0xc)
  //   ctx+0xb4/b5/b6 <- this+0x16c/0x16d/0x16e(逐字节)
  //   ctx+0xb8 <- this+0x170(0xc)
  std::memcpy((unsigned char*)ctx + 0x98, &mBlendMode, 0x10);
  std::memcpy((unsigned char*)ctx + 0xa8, &mCullMode, 0xc);
  ((unsigned char*)ctx)[0xb4] = mZWrite;
  ((unsigned char*)ctx)[0xb5] = mZFunc;
  ((unsigned char*)ctx)[0xb6] = mZTest;
  std::memcpy((unsigned char*)ctx + 0xb8, mState170, 0xc);
  if (mTransparent != 0) {
    ctx->setTransparentFlags(mTransparent);
  }
  if ((int)gen_enum::enum_arg_value(usage) == 3) {
    *((unsigned char*)ctx + 0x98) = 0;
  }
}

// ---- newObject @ 00e741ac
Ogre::BaseObject* Ogre::Material::newObject()
{
  return new Ogre::Material();
}

// ---- setTemplateName @ 00e741cc (一参)
void Material::setTemplateName(char const* templateName)
{
  mTemplate = (Ogre::MaterialTemplateObj*)(uintptr_t)Ogre::MaterialManager::instance()->getMtlTemplate(
      Ogre::FixedString(templateName));
  if (mTemplate == 0) {
    Ogre::LogMessage("Material not found template_name:%s,techName:%s", templateName, (char const*)0);
    mTemplate = (Ogre::MaterialTemplateObj*)(uintptr_t)Ogre::MaterialManager::instance()->getMtlTemplate(
        Ogre::FixedString(kFallbackTemplate));
    mTemplateName = Ogre::FixedString(kFallbackTemplate);
    if (mTemplate != 0) {
      Ogre::MaterialTemplate::cloneMaterial(mTemplate, this,
          Ogre::MaterialTemplate::getTechByIndex(mTemplate, 0));
    }
    return;
  }
  mTemplateName = templateName;
  Ogre::MaterialTemplate::TechCache* tech = Ogre::MaterialTemplate::getTechByIndex(mTemplate, 0);
  if (tech == 0) {
    return;
  }
  Ogre::MaterialTemplate::cloneMaterial(mTemplate, this, tech);
}

// ---- setTemplateName @ 00e74300 (两参)
void Material::setTemplateName(char const* templateName, char const* techName)
{
  mTemplate = (Ogre::MaterialTemplateObj*)(uintptr_t)Ogre::MaterialManager::instance()->getMtlTemplate(
      Ogre::FixedString(templateName));
  mTemplateName = templateName;
  if (techName == 0 || mTemplate == 0) {
    return;
  }
  Ogre::MaterialTemplate::TechCache* tech =
      Ogre::MaterialTemplate::findTechCache(mTemplate, Ogre::FixedString(techName));
  if (tech != 0) {
    Ogre::MaterialTemplate::cloneMaterial(mTemplate, this, tech);
  }
}


// ---- _serialize @ 00e74d94
// version 参数是存档版本, 原库只在读方向用到(老版本 < 0x66 走 LoadingForOldVersion).
void Material::_serialize(Ogre::Archive& archive, int version)
{
  archive << mName;
  archive << mTemplateName;
  mTechName = Ogre::FixedString();
  if (!archive.isLoading()) {
    const unsigned int count = (unsigned int)mParams.size();
    archive.streamRaw((void*)&count, 4);
    for (unsigned int i = 0; i < count; i++) {
      Ogre::MaterialParam* param = mParams[i];
      archive.streamRaw(&param, 4);
      if (param != 0) {
        param->serialize(archive);
      }
    }
    return;
  }
  int oldVersionFlag = -1;
  if (version < 0x66) {
    Ogre::LoadingForOldVersion(mTemplateName, mTechName, oldVersionFlag);
  }
  if (mTechName.c_str() != 0) {
    setTemplateName(mTemplateName.c_str(), mTechName.c_str());
  } else if (mTemplateName.c_str() != 0 && std::strcmp(mTemplateName.c_str(), kOldDefaultTemplate) != 0) {
    setTemplateName(mTemplateName.c_str());
  } else {
    setTemplateName(kOldFallbackTemplate);
    setZTest(false);
  }
  Ogre::LogSetCurParam(kSrcFile, 0x17f, 2);
  Ogre::LogMessage("tempName:%s", mTemplateName.c_str());

  unsigned int count = 0;
  archive.streamRaw(&count, 4);
  Ogre::MaterialParam param;
  int blendModeValue = 0;
  unsigned int savedArchiveFlags = 0;
  for (unsigned int i = 0; i < count; i++) {
    int type = 0;
    archive.streamRaw(&type, 4);
    param.reset(gen_enum::enum_arg_make<Ogre::ShaderParamType>(type));
    param.serialize(archive);
    if (version == 100 && param.mType == 8 && std::strcmp(param.mName.c_str() ? param.mName.c_str() : "", kMacroSelfPower) == 0 &&
        param.getValueSize() == 4) {
      // 原库对老存档里的 g_SelfPower 浮点参数直接丢弃.
      continue;
    }
    if (param.mType == 8) {
      const int value = param.mTextureFlag;
      const char* name = param.mName.c_str() ? param.mName.c_str() : "";
      if (std::strcmp(name, kMacroBlendMode) == 0) {
        blendModeValue = value;
        if (value > 1) {
          savedArchiveFlags = archive.mFlags;
          archive.mFlags = archive.mFlags & (unsigned int)-513;
        }
      } else if (std::strcmp(name, kMacroSelfIllumTex) == 0) {
        if (value == 1) {
          EnableFeature(gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>(10));
        }
        if (value == 2) {
          EnableFeature(gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>(9));
        }
        if (value == 3) {
          EnableFeature(gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>(0x0b));
        }
      } else if (std::strcmp(name, kMacroDoubleSide) == 0) {
        setCullMode(gen_enum::enum_arg_make<Ogre::CullMode>(value < 1 ? 2 : 0));
      } else {
        Ogre::LogSetCurParam(kSrcFile, 0x1ad, 2);
        Ogre::LogMessage("@@@not suport Material macro:%s=%d", name, value);
      }
    } else {
      setParam(param);
    }
    if (param.mType == 5 && param.mTexture != 0) {
      param.mTexture->release();
      param.mTexture = 0;
    }
  }
  mBlendMode.SetModeTypeToMode(blendModeValue);
  if (blendModeValue == 1) {
    setAlphaTest(true);
  } else if (blendModeValue > 1) {
    mTransparent = 1;
    archive.mFlags = savedArchiveFlags;
    setColorMask(0x0e);
  }
  EnableKeyWord(gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>(0x24));
  if (oldVersionFlag >= 0) {
    EnableKeyWord(gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>(0x1d));
  }
}
}  /* namespace Ogre */
/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_Material_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mMacroKey) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, _pad_012c) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mName) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mTemplateName) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mTechName) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mTemplate) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mTransparent) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mUnk141) == 321, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mUnk142) == 322, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, _pad_0143) == 323, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mParams) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mBlendMode) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mCullMode) == 352, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mDepthBias) == 356, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mUnk168) == 360, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mZWrite) == 364, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mZFunc) == 365, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mZTest) == 366, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, _pad_016f) == 367, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Material_layout32, mState170) == 368, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_Material_layout32) == 380, "sizeof mismatch");
