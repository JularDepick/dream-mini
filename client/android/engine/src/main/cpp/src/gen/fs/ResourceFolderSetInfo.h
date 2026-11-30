/* 资源文件夹集合信息: 原库 0x00a45cd0 仅 1 个函数(拷贝构造).
 * 依据 temp/trials/decompile-all/out/ResourceFolderSetInfo.c 逐函数对照重写.
 * 非多态类, 无 vptr.
 * 布局(32 位): mFolderName(std::string)@0x00..0x0b,
 *             mSubFolders(std::vector<std::string>)@0x0c..0x17, 合计 0x18 = 24 字节.
 * 反编译: *param_1 = *param_2 (string 数据指针), func_0x01871e10(param_1+1, param_2+1)
 * 是 string 尾部两字; 之后 3 字为 vector 头, 按源 vector 尺寸 new 并逐元素拷
 * (元素为 12 字节 std::string, 拷贝仅搬首字数据指针语义已由 std::string 完成). */
#ifndef CODEGEN_RESOURCEFOLDERSETINFO_H
#define CODEGEN_RESOURCEFOLDERSETINFO_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <string>
#include <vector>

class ResourceFolderSetInfo
{
public:
  ResourceFolderSetInfo();
  ResourceFolderSetInfo(ResourceFolderSetInfo const& other);
  ResourceFolderSetInfo& operator=(ResourceFolderSetInfo const& other);

  // ---- fields (offset / type / confidence), from struct-extract ----
  std::string mFolderName;             // +0x00
  std::vector<std::string> mSubFolders;  // +0x0c
};

#pragma pack(push, 1)
struct ResourceFolderSetInfo_layout32
{
  unsigned char _pad_0000[24];
};
#pragma pack(pop)
#endif
