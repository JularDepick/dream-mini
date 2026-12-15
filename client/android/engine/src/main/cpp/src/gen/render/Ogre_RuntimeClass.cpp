// class: Ogre::RuntimeClass
// 逐函数对照 temp/trials/decompile-all/out/Ogre__RuntimeClass.c
// (0x00e8d5cc 构造 / 0x00e8d5e8 fromName).
#include "gen/render/Ogre_RuntimeClass.h"

#include <cstring>

namespace Ogre {

// 原库 .bss 0x020c9e88: 注册链头, 初值 0.
RuntimeClass* RuntimeClass::msClassList = 0;

// ---- RuntimeClass @ 00e8d5cc
// 原库末尾五条 str 的顺序: +0x08 取第三个入参, +0x04 第二个, +0x00 第一个,
// +0x0c 取第四个(走栈), 然后 +0x10 = 旧头, 头 = this.
RuntimeClass::RuntimeClass(char const* name, RuntimeClass const* parent, int kind,
                          Ogre::BaseObject* (*factory)())
{
  mName = name;
  mpParent = parent;
  mKind = kind;
  mpFactory = factory;
  mpNext = msClassList;
  msClassList = this;
}

// ---- fromName @ 00e8d5e8
// 原库: 从全局头沿 +0x10 走链, strcmp(节点名, 名字) == 0 即返回; 走空返回 0.
RuntimeClass* RuntimeClass::fromName(char const* name)
{
  for (RuntimeClass* rc = msClassList; rc != 0; rc = rc->mpNext)
  {
    if (std::strcmp(rc->mName, name) == 0)
      return rc;
  }
  return 0;
}

static_assert(sizeof(Ogre::Ogre_RuntimeClass_layout32) == 20, "sizeof mismatch for Ogre::RuntimeClass");
static_assert(offsetof(Ogre::Ogre_RuntimeClass_layout32, mpParent) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RuntimeClass_layout32, mKind) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RuntimeClass_layout32, mpFactory) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RuntimeClass_layout32, mpNext) == 16, "offset mismatch");

}

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_RuntimeClass_layout32, mName) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RuntimeClass_layout32, mpParent) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RuntimeClass_layout32, mKind) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RuntimeClass_layout32, mpFactory) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RuntimeClass_layout32, mpNext) == 16, "offset mismatch");
