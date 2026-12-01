// class: Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__BaseObject.c
//   addRef 0x006c5664 / getRefCount 0x006f5974 / getRTTI 0x00776e68 /
//   _serialize 0x00776e74 / ~BaseObject 0x00776e78 / deleteThis 0x00776e7c /
//   ~BaseObject_2 0x00776eb8 / release 0x007777a0 / isKindOf 0x00e8d618.
// 原库 32 位布局: +0x00 vptr, +0x04 引用计数(有符号 4 字节); 其余槽位无函数读写.
// 原库 _ZTV 8 槽 40 字节, 与本头文件声明顺序逐槽一致.
#ifndef CODEGEN_OGRE_BASEOBJECT_H
#define CODEGEN_OGRE_BASEOBJECT_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class Archive;
class RuntimeClass;

class BaseObject
{
public:
  BaseObject();
  // ---- virtual functions, in vtable slot order ----
  virtual Ogre::RuntimeClass const* getRTTI() const;  // vt[0] 0x00776e68, 返回本类静态 RTTI 对象地址
  virtual void release();  // vt[1] 0x007777a0, 原库走 __kuser_cmpxchg 原子递减
  virtual void addRef();  // vt[2] 0x006c5664, 原库走 __kuser_cmpxchg 原子递增
  virtual undefined4 getRefCount();  // vt[3] 0x006f5974
  virtual void _serialize(Ogre::Archive&, int);  // vt[4] 0x00776e74 空体
  virtual ~BaseObject();  // vt[5..6] 0x00776e78 / 0x00776eb8
  virtual void deleteThis();  // vt[7] 0x00776e7c, 等同 delete this
  // ---- non-virtual member functions ----
  undefined4 isKindOf(Ogre::RuntimeClass const*) const;  // 0x00e8d618 _ZNK..., 沿 +0x04 父链比对
  // ---- static data members ----
  static Ogre::RuntimeClass m_RTTI;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  int mRefCount;  // 原库 +0x04
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_BaseObject_layout32
{
  unsigned int mVfptr;         // +0x00 vptr
  int mRefCount;               // +0x04
};
#pragma pack(pop)
}

#endif
