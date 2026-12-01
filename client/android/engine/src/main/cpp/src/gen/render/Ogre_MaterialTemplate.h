// class: Ogre::MaterialTemplate (材质模板, 多态: 虚表两槽均为析构)
// 依据: temp/trials/decompile-all/out/Ogre__MaterialTemplate.c (0x00e75a5c..0x00e779bc)
//       与 temp/trials/ghidra/symbols.tsv 的成员签名逐条核对.
// 布局(原库 32 位, sizeof 0x58): +0x00 vptr +0x04 name +0x08 参数表 +0x14 宏表
//   +0x20 技术缓存表 +0x2c 名字->缓存索引 +0x44 采样器表 +0x50 默认技术 +0x54 usage 掩码.
// 重建口径: 容器换原生 std::vector/std::map(承接原库 4 字节槽 COW 容器), 行为等价,
//   不承诺 32 位字节偏移. TechCache 为嵌套类(原库即嵌套), 类内声明, 完整定义在
//   Ogre_MaterialTemplate_TechCache.h 的类外嵌套定义里.
// 兼容外壳: Ogre_Material.h(非本批范围)以 MaterialTemplateObj* 持有模板对象并访问
//   mParams, 保留空派生别名 MaterialTemplateObj(不增布局); 该文件里的
//   'Ogre::MaterialTemplate::create(...) 等自由函数调用点由本类的 static 包装承接.
#ifndef CODEGEN_OGRE_MATERIALTEMPLATE_H
#define CODEGEN_OGRE_MATERIALTEMPLATE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "ogre/core/OgreFixedString.h"

#include <map>
#include <vector>

namespace Ogre {

class Material;
class XMLNode;
class MaterialTemplateObj;  // 兼容外壳, 定义在文件尾

// 模板里的着色器参数描述(原库 new(0x4c) 那块, sizeof 0x4c).
struct MaterialTemplateParamDesc
{
  Ogre::FixedString mName;      // +0x00
  int mType;                    // +0x04 ShaderParamType
  int mParamId;                 // +0x08 注册到 ShaderConfigMgr 的编号
  unsigned char mDefault[0x40]; // +0x0c 默认值(类型 0 走 %f, 类型 8 走 %d)
};

// 采样器描述(原库 push 到 +0x44 表里的 0x58 字节块).
struct MaterialTemplateSamplerDesc
{
  Ogre::FixedString mName;    // +0x00
  int mTextureParamId;        // +0x04
  unsigned int mAddressU[4];  // +0x08 0=wrap 1=clamp, 四个纹理阶段
  unsigned int mAddressV[4];  // +0x18
  unsigned int mMinFilter[4]; // +0x28
  unsigned int mMagFilter[4]; // +0x38
  unsigned int mMipFilter[4]; // +0x48
};

class MaterialTemplate
{
public:
  class TechCache;  // 定义见 gen/render/Ogre_MaterialTemplate_TechCache.h

  explicit MaterialTemplate(Ogre::FixedString const& name);  // 0x00e75fdc
  virtual ~MaterialTemplate();                               // 0x00e76794 (vt[0..1])

  // ---- 成员函数(原库成员签名) ----
  void applyTechCcheToMaterial(Ogre::Material* mat, TechCache* tech);   // 0x00e76564 原库空函数
  void cloneMaterial(Ogre::Material* mat, TechCache* tech);             // 0x00e760ec
  int findParamByName(Ogre::FixedString const& name);                   // 0x00e76478
  TechCache* findTechCache(Ogre::FixedString const& name);              // 0x00e76510
  TechCache* findTechCache(unsigned int paramId, Ogre::RenderUsage usage,
                           Ogre::FixedString const* name);              // 0x00e764b8
  void getCompiledVSPS(Ogre::COMPILED_TYPE type, Ogre::ContextMacro& macro);  // 0x00e75a5c
  void getRequiredParams(Ogre::ShaderParamUsage** out, Ogre::ContextMacro& macro,
                         unsigned int paramId, Ogre::RenderUsage usage);  // 0x00e76640
  void getShaderTechnique(Ogre::ContextMacro& macro, unsigned int paramId,
                          Ogre::RenderUsage usage);                     // 0x00e76568
  TechCache* getTechByIndex(int index);                                 // 0x00e76548
  undefined4 init(Ogre::XMLNode node);                                  // 0x00e76c10
  void onLostDevice();                                                  // 0x00e76028

  // ---- static 兼容包装(self 首参形态) ----
  // Ogre_Material.cpp 等非本批调用点仍按 'Ogre::MaterialTemplate::函数(self, ...)'
  // 形式调用; 包装只做 self 到真类的转换并转调成员函数.
  static MaterialTemplateObj* create(Ogre::FixedString const& name);
  static void destroy(MaterialTemplateObj* self);
  static void applyTechCcheToMaterial(MaterialTemplateObj* self, Ogre::Material* mat, TechCache* tech);
  static void cloneMaterial(MaterialTemplateObj* self, Ogre::Material* mat, TechCache* tech);
  static int findParamByName(MaterialTemplateObj* self, Ogre::FixedString const& name);
  static TechCache* findTechCache(MaterialTemplateObj* self, Ogre::FixedString const& name);
  static TechCache* findTechCache(MaterialTemplateObj* self, unsigned int paramId,
                                  Ogre::RenderUsage usage, Ogre::FixedString const* name);
  static void getCompiledVSPS(MaterialTemplateObj* self, Ogre::COMPILED_TYPE type, Ogre::ContextMacro& macro);
  static void getRequiredParams(MaterialTemplateObj* self, Ogre::ShaderParamUsage** out,
                                Ogre::ContextMacro& macro, unsigned int paramId, Ogre::RenderUsage usage);
  static void getShaderTechnique(MaterialTemplateObj* self, Ogre::ContextMacro& macro,
                                 unsigned int paramId, Ogre::RenderUsage usage);
  static TechCache* getTechByIndex(MaterialTemplateObj* self, int index);
  static undefined4 init(MaterialTemplateObj* self, Ogre::XMLNode node);
  static void onLostDevice(MaterialTemplateObj* self);

  // ---- fields (具名成员, 原库偏移见文件头) ----
  Ogre::FixedString mName;                       // +0x04
  std::vector<Ogre::MaterialTemplateParamDesc*> mParams;        // +0x08
  std::vector<int> mMacroEnums;                  // +0x14
  std::vector<TechCache*> mTechCaches;           // +0x20
  std::map<unsigned int, TechCache*> mTechByName;  // +0x2c 原库键为驻留串指针值
  std::vector<Ogre::MaterialTemplateSamplerDesc> mSamplers;  // +0x44
  TechCache* mDefaultTech;                       // +0x50
  unsigned int mUsageMask;                       // +0x54
};

// 兼容外壳: 空派生, 不增布局; Ogre_Material.h 里的 'class MaterialTemplateObj;'
// 前置声明仍成立.
class MaterialTemplateObj : public MaterialTemplate
{
public:
  using MaterialTemplate::MaterialTemplate;  // 继承 (FixedString const&) 构造
};

}

#endif
