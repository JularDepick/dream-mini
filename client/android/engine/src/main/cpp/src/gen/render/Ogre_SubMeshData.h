// class: Ogre::SubMeshData
// RTTI chain: Ogre::SubMeshData -> Ogre::Resource -> Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__SubMeshData.c (0x00ed1660..0x00edc5a8),
//       字符串/调用点用字面量池解析核对 ("stdmtl"/"g_DiffuseTex"/"%s_emi.png" 等).
// 原库 32 位布局 sizeof=0x38:
//   +0x14 图元类型  +0x18 图元数  +0x1c 未知4字节(随档序列化)  +0x20 IndexData*
//   +0x24 VertexData*  +0x28 Material*  +0x2c SkinPatch* 向量(0x2c..0x37)
#ifndef CODEGEN_OGRE_SUBMESHDATA_H
#define CODEGEN_OGRE_SUBMESHDATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_Resource.h"

#include <vector>

namespace Ogre {

class VertexData;
class IndexData;
class Material;
class SkinPatch;

class SubMeshData : public Ogre::Resource
{
public:
  SubMeshData();
  SubMeshData(Ogre::VertexData*, Ogre::IndexData*, Ogre::PrimitiveType, Ogre::Material*);
  // ---- virtual functions, in vtable slot order ----
  virtual undefined4 getRTTI();  // vt[0] orig 0x00ed1660
  virtual void release();  // vt[1] 原库未覆盖
  virtual void addRef();  // vt[2] 原库未覆盖
  virtual undefined4 getRefCount();  // vt[3] 原库未覆盖
  virtual void _serialize(Ogre::Archive&, int);  // vt[4] orig 0x00ed1b04
  virtual ~SubMeshData();  // vt[5..6] orig 0x00ed1770
  virtual void deleteThis();  // vt[7] 原库未覆盖
  // ---- non-virtual member functions ----
  undefined4 newObject();  // 0x00edc560
  // ---- static data members ----
  static unsigned int m_RTTI;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  Ogre::PrimitiveType mPrimitiveType;  // 原库 +0x14
  unsigned int mPrimitiveCount;        // 原库 +0x18, nVertex2nPrimitive 换算
  unsigned int mUnk1c;                 // 原库 +0x1c, 构造清零, 随档原样序列化
  Ogre::IndexData* mpIndexData;        // 原库 +0x20, 析构 release
  Ogre::VertexData* mpVertexData;      // 原库 +0x24, 析构 release, 默认构造带 "submesh" 名
  Ogre::Material* mpMaterial;          // 原库 +0x28, 引用计数对象, 随档读写
  std::vector<Ogre::SkinPatch*> mSkinPatches;  // 原库 +0x2c begin/end/cap 三字
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_SubMeshData_layout32
{
  unsigned char _pad_0000[4];   // vptr
  unsigned int refCount;        // 0x04
  unsigned int name;            // 0x08
  unsigned char flag0c;         // 0x0c
  unsigned char _pad_000d[3];
  unsigned int mUnk10;          // 0x10
  unsigned int mPrimitiveType;  // 0x14
  unsigned int mPrimitiveCount; // 0x18
  unsigned int mUnk1c;          // 0x1c
  unsigned int mpIndexData;     // 0x20
  unsigned int mpVertexData;    // 0x24
  unsigned int mpMaterial;      // 0x28
  unsigned int mSkinPatches[3]; // 0x2c
};
#pragma pack(pop)
}

#endif
