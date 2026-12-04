/* 内存文件包装: 原库 0x00e5e370..0x00e5ee08 共 10 个函数.
 * 依据 temp/trials/decompile-all/out/MemmapWrapper.c 逐函数对照重写.
 * 非多态类, 无 vptr.
 * 布局(32 位): mMemMap@0x00(4 字节指针槽, 64 位重建见 .cpp 注释),
 *             mSections(std::map<std::string, std::string>)@0x04..0x1b
 *             (树头在 +0x08, 构造清 color/parent/count, left/right 指回树头),
 *             mPath(char*)@0x1c(4 字节指针槽), 合计 0x20 = 32 字节.
 * flush 的序列化格式: key "=" value "\n" 逐节拼接后经 InnerWriterToMemFile 写盘. */
#ifndef CODEGEN_MEMMAPWRAPPER_H
#define CODEGEN_MEMMAPWRAPPER_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <map>
#include <string>

class MemMap;

class MemmapWrapper
{
public:
  MemmapWrapper();
  explicit MemmapWrapper(char const* path);
  ~MemmapWrapper();
  // ---- non-virtual member functions ----
  bool InnerChkMemFile();  // 0x00e5e3e4
  undefined4 InnerReadFromMemFile(char* buf, int len);  // 0x00e5e4d8
  int InnerWriterToMemFile(char const* data, int len);  // 0x00e5e458
  std::string ReadFromMemFile(std::string const& key);  // 0x00e5e818
  void WriteToMemFile(std::string const& key, std::string const& data);  // 0x00e5e804
  MemmapWrapper* createMemFile(std::string const& path);  // 0x00e5ed68
  void deleteMemFile();  // 0x00e5e738
  undefined4 flush();  // 0x00e5e554

  // ---- fields (offset / type / confidence), from struct-extract ----
  /* 32 位 sizeof = 0x20 = 32: 指针槽 4 + 24 字节 map(比较器槽 +0x04, 树头 +0x08,
     color@0x08 parent@0x0c left@0x10 right@0x14 count@0x18) + 路径指针槽 4. */
  MemMap* mMemMap;                                 // +0x00
  std::map<std::string, std::string> mSections;    // +0x04 0x04..0x1b 节名 -> 内容
  char const* mPath;                               // +0x1c
};

#pragma pack(push, 1)
struct MemmapWrapper_layout32
{
  unsigned char _pad_0000[1];  // +0x00
  unsigned char _pad_0001[1];  // +0x01
  unsigned char _pad_0002[2];  // +0x02..0x03
  unsigned char _pad_0004[4];  // +0x04..0x07
  unsigned int f0008_u32;      // +0x08
  unsigned int f000c_u32;      // +0x0c
  unsigned int f0010_u32;      // +0x10
  unsigned int f0014_u32;      // +0x14
  unsigned int f0018_u32;      // +0x18
  unsigned int f001c_u32;      // +0x1c 最后一个槽, 合计 0x20
};
#pragma pack(pop)
#endif
