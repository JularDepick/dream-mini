// class: GameNetCfg
// RTTI chain: GameNetCfg
// vtable: none (not polymorphic)
#ifndef CODEGEN_GAMENETCFG_H
#define CODEGEN_GAMENETCFG_H
#include "gen/prelude.h"
#include "gen/types.h"

// 布局口径 (32 位镜像, 来自析构函数 0x00846cbc 的逐槽 dispose 证据):
//   析构依次 dispose 0x10 / 0x08 / 0x00 三个槽, 槽里是 std::string 的数据指针 p,
//   rep 头固定在 p-12, 引用计数在 p-4; 三个槽间距 8 字节, 说明 0x04 / 0x0c 各有
//   一个 4 字节非字符串字段. sizeof = 0x14 = 20 (struct-extract 的字段上界).
class GameNetCfg
{
public:
  GameNetCfg();
  ~GameNetCfg();
  // ---- fields ----
  unsigned int f0000_str;  // 0x00 std::string 数据指针槽
  unsigned int f0004_u32;  // 0x04 非字符串字段
  unsigned int f0008_str;  // 0x08 std::string 数据指针槽
  unsigned int f000c_u32;  // 0x0c 非字符串字段
  unsigned int f0010_str;  // 0x10 std::string 数据指针槽
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
#pragma pack(push, 1)
struct GameNetCfg_layout32
{
  unsigned int f0000_str;
  unsigned int f0004_u32;
  unsigned int f0008_str;
  unsigned int f000c_u32;
  unsigned int f0010_str;
};
#pragma pack(pop)
#endif
