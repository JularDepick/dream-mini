/* 模组文件加密访问者: 原库 0x0080b7c0 仅 1 个函数(handleFile).
 * 依据 temp/trials/decompile-all/out/DirVisitorEncrypt.c 逐函数对照重写.
 * 多态类(vtable 3 槽: handleDirBegin/handleDir/handleFile, 析构非虚),
 * 以隐式 vptr 为锚, 不声明 _pad_0000.
 * 布局(32 位): 基类 Ogre::DirVisitor 24 字节(@0x00..0x17, 含 mCurDepth@0x10),
 *             mKey[16]@0x18..0x27, 合计 0x28 = 40 字节.
 * (骨架旧版把 sizeof 记成 0x1c 是因为只看到 +0x18 首字节访问, 密钥 16 字节
 *  连续区由 XOR 循环 i%0x10 反推得出.) */
#ifndef CODEGEN_DIRVISITORENCRYPT_H
#define CODEGEN_DIRVISITORENCRYPT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "src/ogre/utils/OgreDirVisitor.h"

class DirVisitorEncrypt : public Ogre::DirVisitor
{
public:
  DirVisitorEncrypt();
  // ---- virtual functions, in vtable slot order ----
  virtual void handleFile(char const* path);  // vt[2], 0x0080b7c0

  // ---- fields (offset / type / confidence), from struct-extract ----
  /* +0x10 是基类 mCurDepth; handleFile 在 mCurDepth == 1 时跳过加密. */
  unsigned char mKey[16];  // +0x18 周期异或密钥
};

#pragma pack(push, 1)
struct DirVisitorEncrypt_layout32
{
  unsigned int f0000_vfptr;
  unsigned char _pad_0004[12];
  unsigned int f0010_u32;
  unsigned char _pad_0014[4];
  unsigned char f0018_u8;
  unsigned char _pad_0019[15];
};
#pragma pack(pop)
#endif
