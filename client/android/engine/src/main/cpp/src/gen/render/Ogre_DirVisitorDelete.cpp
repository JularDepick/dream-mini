// class: Ogre::DirVisitorDelete
// 依据: temp/trials/decompile-all/out/Ogre__DirVisitorDelete.c
//       + 反汇编 0x00e954d0(handleDir) / 0x00e954dc(handleFile):
//       两者都是把入参 r1(路径) 直接交给 0x00642754, PLT 解析为 remove.
//       remove 在 POSIX 上同时删文件和空目录, 正是这两个回调的区别所在.
#include <cstdio>

#include "gen/render/Ogre_DirVisitorDelete.h"

Ogre::DirVisitorDelete::DirVisitorDelete()
{
}

// ---- handleDir @ 00e954d0 ----
void Ogre::DirVisitorDelete::handleDir(char const* path)
{
  std::remove(path);
}

// ---- handleFile @ 00e954dc ----
void Ogre::DirVisitorDelete::handleFile(char const* path)
{
  std::remove(path);
}
