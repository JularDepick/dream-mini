/* 内存文件管理器: 原库 0x00afef10..0x00b00ee8 共 5 个函数.
 * 依据 temp/trials/decompile-all/out/MemFileMgr.c 逐函数对照重写.
 * 非多态类, 无 vptr.
 * 布局(32 位): mMemFiles(std::map<std::string, MemmapWrapper*>)@0x04..0x17
 *             (树头在 +0x08: color@0x08 parent@0x0c left@0x10 right@0x14 count@0x18),
 *             +0x00 为比较器槽, 合计 0x18 = 24 字节.
 * 构造把 this 写入静态单例指针, 析构清空单例. */
#ifndef CODEGEN_MEMFILEMGR_H
#define CODEGEN_MEMFILEMGR_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <map>
#include <string>

class MemmapWrapper;

class MemFileMgr
{
public:
  MemFileMgr();
  ~MemFileMgr();
  // ---- non-virtual member functions ----
  void DeleteMemFile(std::string const& key);  // 0x00b00c2c
  std::string ReadMemFile(std::string const& key, std::string const& section);  // 0x00b00d68
  undefined4 WriteMemFile(std::string const& key, std::string const& section, std::string const& data);  // 0x00b00b24

  // ---- fields (offset / type / confidence), from struct-extract ----
  unsigned int mReserved00;                        // +0x00 比较器槽
  std::map<std::string, MemmapWrapper*> mMemFiles; // +0x04

  /* 原库静态单例指针(0x00afef28 链). */
  static MemFileMgr* singleton;
};

#pragma pack(push, 1)
struct MemFileMgr_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned int f000c_u32;
  unsigned int f0010_u32;
  unsigned int f0014_u32;
};
#pragma pack(pop)
#endif
