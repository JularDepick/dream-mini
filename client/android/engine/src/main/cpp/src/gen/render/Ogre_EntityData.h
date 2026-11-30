// class: Ogre::EntityData
// RTTI chain: Ogre::EntityData -> Ogre::Resource -> Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__EntityData.c (0x00ec7524..0x00ec791c),
//       序列化辅助 0x00ec763c = Archive::operator<< <EntityMotionData>(vector&).
// 原库 32 位布局 sizeof=0x30:
//   +0x14 主资源(blockLoad 按路径)  +0x18 EntityMotionData* 向量
//   +0x24 附加资源向量(元素 Resource*, 按路径 blockLoad)
#ifndef CODEGEN_OGRE_ENTITYDATA_H
#define CODEGEN_OGRE_ENTITYDATA_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_Resource.h"

#include <vector>

namespace Ogre {

class EntityMotionData;

class EntityData : public Ogre::Resource
{
public:
  EntityData();
  // ---- virtual functions, in vtable slot order ----
  virtual undefined4 getRTTI();  // vt[0] orig 0x00ec7524
  virtual void release();  // vt[1] 原库未覆盖
  virtual void addRef();  // vt[2] 原库未覆盖
  virtual undefined4 getRefCount();  // vt[3] 原库未覆盖
  virtual void _serialize(Ogre::Archive&, int);  // vt[4] orig 0x00ec77cc
  virtual ~EntityData();  // vt[5..6] orig 0x00ec7530
  virtual void deleteThis();  // vt[7] 原库未覆盖
  // ---- non-virtual member functions ----
  undefined4 newObject();  // 0x00ec7620
  // ---- static data members ----
  static unsigned int m_RTTI;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  unsigned int mUnk10;                 // 原库 +0x10, 构造清零
  Ogre::Resource* mpMainRes;           // 原库 +0x14, 主资源, 析构 release
  std::vector<Ogre::EntityMotionData*> mMotionDatas;  // 原库 +0x18 begin/end/cap
  std::vector<Ogre::Resource*> mExtraReses;           // 原库 +0x24 begin/end/cap
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_EntityData_layout32
{
  unsigned char _pad_0000[4];   // vptr
  unsigned int refCount;        // 0x04
  unsigned int name;            // 0x08
  unsigned char flag0c;         // 0x0c
  unsigned char _pad_000d[3];
  unsigned int mUnk10;
  unsigned int mpMainRes;       // 0x14
  unsigned int mMotionDatas[3]; // 0x18
  unsigned int mExtraReses[3];  // 0x24
};
#pragma pack(pop)
}

#endif
