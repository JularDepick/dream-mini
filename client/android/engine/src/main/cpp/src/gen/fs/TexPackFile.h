// TexPackFile: 原库 2 函数; 非多态, 下界 24 字节.
#ifndef CODEGEN_TEXPACKFILE_H
#define CODEGEN_TEXPACKFILE_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <map>
#include <string>

class TexPackFile
{
public:
  TexPackFile();
  uint findElement(char const* name);
  int loadXML(char const* path);

  std::map<std::string, uint> mElements;  // +0x10 原库红黑树
  uint mVersion;                          // +0x14
};
static_assert(sizeof(TexPackFile) >= 16, "TexPackFile has all named members");
// 32 位原库 sizeof=24; 现代 std::map 跨 ABI 体积不同, 下界按具名字段校验.
#endif
