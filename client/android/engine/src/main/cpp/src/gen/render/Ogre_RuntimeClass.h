// class: Ogre::RuntimeClass
// 依据: temp/trials/decompile-all/out/Ogre__RuntimeClass.c
//   构造 0x00e8d5cc 把 4 个入参依次写进 +0x00/+0x04/+0x08/+0x0c,
//   再把旧表头写到 +0x10 并把自己装成表头 (全局头在镜像 0x020c9e88);
//   fromName 0x00e8d5e8 沿 +0x10 链用 strcmp(0x00642454) 比 +0x00 的字符串.
// 原库 32 位布局 sizeof=0x14:
//   +0x00 char const* name   +0x04 RuntimeClass const* parent
//   +0x08 int kind           +0x0c void* user
//   +0x10 RuntimeClass* next
#ifndef CODEGEN_OGRE_RUNTIMECLASS_H
#define CODEGEN_OGRE_RUNTIMECLASS_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class RuntimeClass
{
public:
  RuntimeClass();
  RuntimeClass(char const* name, RuntimeClass const* parent, int kind, void* user);
  // 静态判据: 函数体不读 this, 调用点也不传 this (0x00e8d5e8 首参即名字).
  static RuntimeClass* fromName(char const* name);
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  char const* mName;             // 原库 +0x00, strcmp 比较的对象名
  RuntimeClass const* mpParent;  // 原库 +0x04, isKindOf 沿它上溯
  int mKind;                     // 原库 +0x08
  void* mpUser;                  // 原库 +0x0c
  RuntimeClass* mpNext;          // 原库 +0x10, 全局注册链
  // ---- static data members ----
  static RuntimeClass* msClassList;  // 原库 .bss 0x020c9e88
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct Ogre_RuntimeClass_layout32
{
  unsigned int mName;      // +0x00
  unsigned int mpParent;   // +0x04
  unsigned int mKind;      // +0x08
  unsigned int mpUser;     // +0x0c
  unsigned int mpNext;     // +0x10
};
#pragma pack(pop)
}

#endif
