/* class: Ogre::DirVisitorCopy */
#include "gen/render/Ogre_DirVisitorCopy.h"

#include <cstdio>

Ogre::DirVisitorCopy::DirVisitorCopy()
{
}

// ---- handleDirBegin @ 0x00ea484c ----
// 反汇编: 0x400 字节栈缓冲 sprintf(sz, "%s%s", *(char**)(this+0x1c), path + strlen(this->0x08)),
// 再 Ogre::DirVisitor::makeDir(sz). 0x00642448 已定名为 sprintf (同 Ogre_CJpg.cpp 的工具函数对照表).
// 0x1c 是本类自己的 4 字节指针槽: 目标根目录串; 0x08 是基类 DirVisitor::mRootBak(源根目录),
// 原库用其 COW 头的长度把全路径左移成相对路径, 重建侧直接取真实成员 mRootBak.size().
void Ogre::DirVisitorCopy::handleDirBegin(char const* path)
{
  char szPath[0x400];
  ::sprintf(szPath, "%s%s", (const char*)(uintptr_t)f001c_u32, path + mRootBak.size());
  Ogre::DirVisitor::makeDir(szPath);
}


void Ogre::DirVisitorCopy::handleFile(char const*)
{
}

static_assert(sizeof(Ogre::Ogre_DirVisitorCopy_layout32) == 32, "sizeof mismatch for Ogre::DirVisitorCopy");
static_assert(offsetof(Ogre::Ogre_DirVisitorCopy_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DirVisitorCopy_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DirVisitorCopy_layout32, f001c_u32) == 28, "offset mismatch");
