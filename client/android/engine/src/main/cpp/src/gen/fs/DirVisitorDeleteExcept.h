/* 目录删除例外访问者: 原库 0x0100cfc0(handleDir)/0x0100d188(析构) 2 个函数.
 * 依据 temp/trials/decompile-all/out/DirVisitorDeleteExcept.c 逐函数对照重写.
 * 多态类(vtable 3 槽, 本类只覆写 vt[1] handleDir), 以隐式 vptr 为锚.
 * 布局(32 位): 基类 24 字节, mExceptList(std::vector<std::string>)@0x18..0x23,
 *             mClearList(std::vector<std::string>)@0x24..0x2f, 合计 0x30 = 48 字节.
 * 语义: handleDir(path) 时 path 含 mExceptList 任一子串则整目录跳过;
 *       含 mClearList 任一子串则用删除访问者递归清空该目录(原库栈上构造
 *       Ogre::DirVisitorDelete, 重建里该类未实装, 用同语义的本地访问者). */
#ifndef CODEGEN_DIRVISITORDELETEEXCEPT_H
#define CODEGEN_DIRVISITORDELETEEXCEPT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "src/ogre/utils/OgreDirVisitor.h"

#include <string>
#include <vector>

class DirVisitorDeleteExcept : public Ogre::DirVisitor
{
public:
  DirVisitorDeleteExcept();
  ~DirVisitorDeleteExcept();
  // ---- virtual functions, in vtable slot order ----
  virtual void handleDir(char const* path);  // vt[1], 0x0100cfc0

  // ---- fields (offset / type / confidence), from struct-extract ----
  std::vector<std::string> mExceptList;  // +0x18 命中即跳过
  std::vector<std::string> mClearList;   // +0x24 命中即递归清空
};

#pragma pack(push, 1)
struct DirVisitorDeleteExcept_layout32
{
  unsigned int f0000_vfptr;
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned char _pad_000c[12];
  unsigned int f0018_u32;
  unsigned int f001c_u32;
  unsigned char _pad_0020[4];
  unsigned int f0024_u32;
  unsigned int f0028_u32;
  unsigned char _pad_002c[4];
};
#pragma pack(pop)
#endif
