// class: ServerlistCfg
// RTTI chain: ServerlistCfg
// vtable: none (not polymorphic)
#ifndef CODEGEN_SERVERLISTCFG_H
#define CODEGEN_SERVERLISTCFG_H
#include "gen/prelude.h"
#include "gen/types.h"

// 布局口径 (32 位镜像, 来自析构函数 0x00a0ccf4 的逐槽 dispose 证据):
// 析构按 0x8c,0x84,0x7c,0x78,0x70,...,0x08,0x00 逆序 dispose 19 个 std::string
// 数据指针槽 (rep 头在 p-12, 引用计数在 p-4); 其余 4 字节字段非字符串.
// sizeof = 0x90 = 144 (struct-extract 的字段上界).
class ServerlistCfg
{
public:
  ServerlistCfg();
  ~ServerlistCfg();
  // ---- fields ----
  unsigned int f0000_str;  // 0x00 std::string 数据指针槽
  unsigned int f0004_u32;  // 0x04 非字符串字段
  unsigned int f0008_str;  // 0x08 std::string 数据指针槽
  unsigned int f000c_u32;  // 0x0c 非字符串字段
  unsigned int f0010_str;  // 0x10 std::string 数据指针槽
  unsigned int f0014_u32;  // 0x14 非字符串字段
  unsigned int f0018_str;  // 0x18 std::string 数据指针槽
  unsigned int f001c_u32;  // 0x1c 非字符串字段
  unsigned int f0020_str;  // 0x20 std::string 数据指针槽
  unsigned int f0024_u32;  // 0x24 非字符串字段
  unsigned int f0028_str;  // 0x28 std::string 数据指针槽
  unsigned int f002c_u32;  // 0x2c 非字符串字段
  unsigned int f0030_str;  // 0x30 std::string 数据指针槽
  unsigned int f0034_u32;  // 0x34 非字符串字段
  unsigned int f0038_str;  // 0x38 std::string 数据指针槽
  unsigned int f003c_u32;  // 0x3c 非字符串字段
  unsigned int f0040_str;  // 0x40 std::string 数据指针槽
  unsigned int f0044_u32;  // 0x44 非字符串字段
  unsigned int f0048_str;  // 0x48 std::string 数据指针槽
  unsigned int f004c_u32;  // 0x4c 非字符串字段
  unsigned int f0050_str;  // 0x50 std::string 数据指针槽
  unsigned int f0054_u32;  // 0x54 非字符串字段
  unsigned int f0058_str;  // 0x58 std::string 数据指针槽
  unsigned int f005c_u32;  // 0x5c 非字符串字段
  unsigned int f0060_str;  // 0x60 std::string 数据指针槽
  unsigned int f0064_u32;  // 0x64 非字符串字段
  unsigned int f0068_str;  // 0x68 std::string 数据指针槽
  unsigned int f006c_u32;  // 0x6c 非字符串字段
  unsigned int f0070_str;  // 0x70 std::string 数据指针槽
  unsigned int f0074_u32;  // 0x74 非字符串字段
  unsigned int f0078_str;  // 0x78 std::string 数据指针槽
  unsigned int f007c_str;  // 0x7c std::string 数据指针槽
  unsigned int f0080_u32;  // 0x80 非字符串字段
  unsigned int f0084_str;  // 0x84 std::string 数据指针槽
  unsigned int f0088_u32;  // 0x88 非字符串字段
  unsigned int f008c_str;  // 0x8c std::string 数据指针槽
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct ServerlistCfg_layout32
{
  unsigned int f0000_str;
  unsigned int f0004_u32;
  unsigned int f0008_str;
  unsigned int f000c_u32;
  unsigned int f0010_str;
  unsigned int f0014_u32;
  unsigned int f0018_str;
  unsigned int f001c_u32;
  unsigned int f0020_str;
  unsigned int f0024_u32;
  unsigned int f0028_str;
  unsigned int f002c_u32;
  unsigned int f0030_str;
  unsigned int f0034_u32;
  unsigned int f0038_str;
  unsigned int f003c_u32;
  unsigned int f0040_str;
  unsigned int f0044_u32;
  unsigned int f0048_str;
  unsigned int f004c_u32;
  unsigned int f0050_str;
  unsigned int f0054_u32;
  unsigned int f0058_str;
  unsigned int f005c_u32;
  unsigned int f0060_str;
  unsigned int f0064_u32;
  unsigned int f0068_str;
  unsigned int f006c_u32;
  unsigned int f0070_str;
  unsigned int f0074_u32;
  unsigned int f0078_str;
  unsigned int f007c_str;
  unsigned int f0080_u32;
  unsigned int f0084_str;
  unsigned int f0088_u32;
  unsigned int f008c_str;
};
#pragma pack(pop)
#endif
