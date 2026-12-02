// class: Ogre::Material
// RTTI chain: Ogre::Material -> Ogre::Resource -> Ogre::BaseObject
// vtable: 9 slots (44 bytes)
// 依据: temp/trials/decompile-all/out/Ogre__Material.c (0x00e73eb0..0x00e758bc)
//       与 0x00e74758 / 0x00e747bc 等处反汇编逐条核对.
// 布局(原库 32 位, sizeof 0x17c):
//   +0x18 ShaderMacroKey(0x114)  +0x130 name  +0x134 templateName  +0x138 techName
//   +0x13c 模板指针  +0x140 transparent  +0x144 参数表(3 字)  +0x150 BlendMode(0x10)
//   +0x160 cullMode  +0x164 depthBias  +0x168 ?  +0x16c zWrite/zFunc/zTest
//   +0x170 渲染状态尾块(0xc)
//   BlendMode 内嵌子字段(setBlendMode/setBlendAlpha/setAlphaTest 直接按字节写):
//   +0x151 mSrcFactor  +0x152 mDstFactor  +0x153 mAlphaBlend  +0x154 mAlphaSrc
//   +0x155 mAlphaDst  +0x15a mModeType
#ifndef CODEGEN_OGRE_MATERIAL_H
#define CODEGEN_OGRE_MATERIAL_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_Resource.h"
#include "gen/render/Ogre_BlendMode.h"
#include "gen/render/Ogre_ShaderMacroKey.h"
#include "gen/render/Ogre_MaterialParam.h"
#include "ogre/core/OgreFixedString.h"

#include <vector>

namespace Ogre {

class Texture;
class MaterialTemplateObj;
class ShaderContext;

class Material : public Ogre::Resource
{
public:
  Material();
  Material(Ogre::Material& rhs);
  Material(Ogre::FixedString const& templateName, char const* techName);
  Material(Ogre::FixedString const& templateName, int techIndex);
  // ---- virtual functions, in vtable slot order ----
  // vt[1][2][3][7] 原库 _ZTV 指向基类实现, 本类不覆盖 (逐槽证据: temp/ovrbatch/REPORT.md)
  virtual Ogre::RuntimeClass const* getRTTI() const;  // vt[0] orig 0x00e73eb0
  virtual void _serialize(Ogre::Archive& archive, int version);  // vt[4] orig 0x00e74d94
  virtual ~Material();  // vt[5..6]
  virtual int getShaderMacroKey();  // vt[8] orig 0x00e73ebc
  // ---- non-virtual member functions ----
  void AddTechName(Ogre::FixedString);  // 0x00e740bc
  void ClearMacros();  // 0x00e740a4
  void DisableFeature(Ogre::ShaderFeatureEnum);  // 0x00e74610
  void DisableFeature(Ogre::ShaderMacroEnum);  // 0x00e74604
  void DisableKeyword(Ogre::FixedString const&);  // 0x00e745ec
  void DisableKeyword(Ogre::ShaderMacroEnum);  // 0x00e745e0
  void EnableFeature(Ogre::ShaderMacroEnum);  // 0x00e745f8
  void EnableKeyWord(Ogre::FixedString const&);  // 0x00e74628
  void EnableKeyWord(Ogre::ShaderMacroEnum);  // 0x00e74634
  uint GetKeyWord(Ogre::ShaderMacroEnum);  // 0x00e7461c
  Ogre::Texture* GetParamTexture(Ogre::FixedString const& name);  // 0x00e74488
  void ResetAllKeyWord();  // 0x00e744bc
  void checkRenderUsageExist(Ogre::RenderUsage);  // 0x00e740b0
  void commitToShaderContext(Ogre::RenderUsage, Ogre::ShaderContext*);  // 0x00e744c8
  Ogre::MaterialParam* findOrNewParam(Ogre::FixedString const& name);  // 0x00e74b44
  int getBlendModeType();  // 0x00e74780
  bool getParamValue(Ogre::FixedString const& name, void* out);  // 0x00e74cc0
  static Ogre::BaseObject* newObject();  // 0x00e741ac
  void setAlphaTest(bool enable);  // 0x00e747bc
  void setBlendAlpha(bool enable, Ogre::BlendModeFactor src, Ogre::BlendModeFactor dst);  // 0x00e7478c
  void setBlendMode(Ogre::BlendModeFactor src, Ogre::BlendModeFactor dst);  // 0x00e74770
  void setBlendModeType(Ogre::BlendModeType type);  // 0x00e74758
  void setBlendModeType(int type);  // 0x00e74764
  void setColorMask(unsigned char mask);  // 0x00e74814
  void setCullMode(Ogre::CullMode mode);  // 0x00e747d8
  void setDepthBias(float bias);  // 0x00e747e0
  void setEnvFlag(Ogre::ShaderEnvData const& env);  // 0x00e74098
  void setName(char const* name);  // 0x00e7439c
  void setParam(Ogre::MaterialParam const& param);  // 0x00e74d5c
  void setParamTexture(Ogre::FixedString const& name, Ogre::Texture* tex, int flag);  // 0x00e74ce4
  void setParamTextureByID(int id, Ogre::Texture* tex);  // 0x00e7465c
  void setParamValue(Ogre::FixedString const& name, void const* value);  // 0x00e74ca8
  void setParamValue(Ogre::MaterialParam& param, void const* value);  // 0x00e74640
  void setParamValueByID(int id, void const* value);  // 0x00e746fc
  void setTemplateName(char const* templateName);  // 0x00e741cc
  void setTemplateName(char const* templateName, char const* techName);  // 0x00e74300
  void setZTest(bool enable);  // 0x00e7480c
  void setZWrite(bool enable, Ogre::CompareFunction func);  // 0x00e747f4
  void sortParams();  // 0x00e74adc
  // ---- static data members ----
  static Ogre::RuntimeClass m_RTTI;
  static unsigned char m_bDayTime;
  // ---- fields (具名成员, offset 对齐 temp/trials/struct-extract) ----
  unsigned char _pad_0014[4];  // 原库 +0x14..0x17 无已知字段
  Ogre::ShaderMacroKey mMacroKey;      // +0x18 着色器宏键(0x114 字节)
  unsigned char _pad_012c[4];  // 原库 +0x12c..0x12f 无已知字段
  Ogre::FixedString mName;             // +0x130
  Ogre::FixedString mTemplateName;     // +0x134
  Ogre::FixedString mTechName;         // +0x138
  Ogre::MaterialTemplateObj* mTemplate;  // +0x13c
  unsigned char mTransparent;          // +0x140
  unsigned char mUnk141;               // +0x141
  unsigned char mUnk142;               // +0x142
  unsigned char _pad_0143;  // 原库 +0x143
  std::vector<Ogre::MaterialParam*> mParams;  // +0x144
  Ogre::BlendMode mBlendMode;          // +0x150
  unsigned int mCullMode;              // +0x160
  int mDepthBias;                      // +0x164
  unsigned int mUnk168;                // +0x168
  unsigned char mZWrite;               // +0x16c
  unsigned char mZFunc;                // +0x16d
  unsigned char mZTest;                // +0x16e
  unsigned char _pad_016f;  // 原库 +0x16f
  unsigned char mState170[12];         // +0x170..0x17b
  unsigned char _pad_017c[4];  // 原库 +0x17c..0x17f 无已知字段
  Ogre::ShaderMacroKey* macroKey() { return &mMacroKey; }
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_Material_layout32
{
  unsigned char _pad_0000[0x18];
  unsigned char mMacroKey[0x114];
  unsigned char _pad_012c[4];
  unsigned int mName;
  unsigned int mTemplateName;
  unsigned int mTechName;
  unsigned int mTemplate;
  unsigned char mTransparent;
  unsigned char mUnk141;
  unsigned char mUnk142;
  unsigned char _pad_0143;
  unsigned int mParams[3];
  unsigned char mBlendMode[0x10];
  unsigned int mCullMode;
  int mDepthBias;
  unsigned int mUnk168;
  unsigned char mZWrite;
  unsigned char mZFunc;
  unsigned char mZTest;
  unsigned char _pad_016f;
  unsigned char mState170[12];
};
#pragma pack(pop)
}

#endif
