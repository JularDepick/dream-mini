// class: Ogre::Resource
// 依据: temp/trials/decompile-all/out/Ogre__Resource.c 与原库 _ZTV(0x01ba0e98, 40 字节).
// 原库 _ZTV 8 槽: getRTTI/release 由本类覆盖, addRef/getRefCount/_serialize/deleteThis
// 仍是 Ogre::BaseObject 的实现, 所以本类不声明这四个 override(声明空体会抢走虚表槽).
// 原库 32 位布局 sizeof=0x18:
//   +0x00 vptr  +0x04 引用计数  +0x08 资源名(4 字节裸指针)  +0x0c 标志字节
//   +0x10 收集用指针槽(32 位)  +0x14 未识别 4 字节
#ifndef CODEGEN_OGRE_RESOURCE_H
#define CODEGEN_OGRE_RESOURCE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_BaseObject.h"
#include "ogre/core/OgreFixedString.h"

namespace Ogre {

class Resource : public Ogre::BaseObject
{
public:
  Resource();
  // ---- virtual functions, in vtable slot order ----
  virtual Ogre::RuntimeClass const* getRTTI() const;  // vt[0] 0x00ee2610
  virtual void release();  // vt[1] 0x00ee265c
  virtual ~Resource();  // vt[5..6] 0x00ee261c / 0x00ee2638
  // ---- non-virtual member functions ----
  void save(Ogre::FixedString const&);  // 0x00ee2694
  void setDebugName(char const*);  // 0x00ee26ac 空体
  void setDebugName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const);  // 0x00ee26b0 空体
  // ---- static data members ----
  static Ogre::RuntimeClass m_RTTI;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  Ogre::FixedString mName;      // 原库 +0x08, 析构时 FixedString::release
  unsigned char mFlag0c;        // 原库 +0x0c
  unsigned char _pad_000d[3];   // 原库 +0x0d..0x0f
  unsigned int mCollectionArg;  // 原库 +0x10, 32 位指针槽, release 时交给 resourceNeedCollected
  unsigned int mUnk14;          // 原库 +0x14, 本批无函数读写
  unsigned char _pad_0018[4];   // 对齐到 8 字节指针宽度
  // 供 Material 等上层按名字取出资源名.
  Ogre::FixedString const& getResourceName() const { return mName; }
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_Resource_layout32
{
  unsigned char _pad_0000[4];   // 0x00 vptr
  unsigned int mRefCount;       // 0x04
  unsigned int mName;           // 0x08
  unsigned char mFlag0c;        // 0x0c
  unsigned char _pad_000d[3];
  unsigned int mCollectionArg;  // 0x10
  unsigned int mUnk14;          // 0x14
};
#pragma pack(pop)
}

#endif
