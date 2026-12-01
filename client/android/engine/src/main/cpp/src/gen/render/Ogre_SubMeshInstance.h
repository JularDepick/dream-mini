// class: Ogre::SubMeshInstance
// 依据: temp/trials/decompile-all/out/Ogre__SubMeshInstance.c (0x00ed23e8..0x00ed3850).
// 非多态类(无 vtable 符号), 原库 32 位布局 sizeof=0x38:
//   +0x00 SubMeshData*  +0x04 自有材质  +0x08 自有 IndexData  +0x0c 自有 VertexData
//   +0x10 图元数(取自 SubMeshData+0x18)  +0x14 静态光索引向量(begin/end/cap)
//   +0x20 烘焙 VertexData  +0x24 未知4字节  +0x28 字节  +0x34 静态光模式  +0x35 字节
#ifndef CODEGEN_OGRE_SUBMESHINSTANCE_H
#define CODEGEN_OGRE_SUBMESHINSTANCE_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <vector>

namespace Ogre {

class SubMeshData;
class Material;
class IndexData;
class VertexData;
class Ray;
class ShaderContext;
class ShaderEnvData;
class Model;
class SceneRenderer;

class SubMeshInstance
{
public:
  SubMeshInstance();
  SubMeshInstance(Ogre::SubMeshData*);
  ~SubMeshInstance();
  // ---- non-virtual member functions ----
  void SwitchToStaticLight(bool mode);  // 0x00ed37b0
  Ogre::IndexData* getIndexData();  // 0x00ed2454, 自有槽为空时回退 SubMeshData+0x20
  Ogre::VertexData* getVertexData();  // 0x00ed2464, 自有槽为空时回退 SubMeshData+0x24
  Ogre::Material* getMaterial();  // 0x00ed2474, 自有槽为空时回退 SubMeshData+0x28
  bool intersectRay(Ogre::IntersectType, Ogre::Ray const&, float*);  // 0x00ed2484, 原库返回命中 1/0
  void makeBakeInstance();  // 0x00ed33cc
  void makeInstance(unsigned int flags);  // 0x00ed3350, bit0/1/2 分别克隆材质/顶点/索引
  void prepareContext(Ogre::ShaderContext*, Ogre::Material*, Ogre::ShaderEnvData const&, _cg_ns_Ogre_Model*, bool, int);  // 0x00ed3228
  void setSkinMaxInfl(int, Ogre::Material*);  // 0x00ed31fc
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  Ogre::SubMeshData* mpSubMeshData;   // +0x00
  Ogre::Material* mpMaterial;         // +0x04, makeInstance bit0 时克隆, 析构 release
  Ogre::IndexData* mpIndexData;       // +0x08, makeInstance bit2 时克隆, 析构 release
  Ogre::VertexData* mpVertexData;     // +0x0c, makeInstance bit1 时克隆, 析构 release
  unsigned int mPrimitiveCount;       // +0x10
  std::vector<unsigned int> mStaticLightIndices;  // +0x14 begin/end/cap, SwitchToStaticLight 数据源
  Ogre::VertexData* mpBakedVertexData;  // +0x20
  unsigned int mUnk24;                // +0x24
  unsigned char mUnk28;               // +0x28
  unsigned char _pad0029[11];         // +0x29..0x33
  unsigned char mStaticLightMode;     // +0x34
  unsigned char mUnk35;               // +0x35
  unsigned char _pad0036[2];          // +0x36..0x37
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_SubMeshInstance_layout32
{
  unsigned int mpSubMeshData;
  unsigned int mpMaterial;
  unsigned int mpIndexData;
  unsigned int mpVertexData;
  unsigned int mPrimitiveCount;
  unsigned int mStaticLightIndices[3];
  unsigned int mpBakedVertexData;
  unsigned int mUnk24;
  unsigned char mUnk28;
  unsigned char _pad0029[11];
  unsigned char mStaticLightMode;
  unsigned char mUnk35;
  unsigned char _pad0036[2];
};
#pragma pack(pop)
}

#endif
