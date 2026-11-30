// class: ScriptSupportMgr::D2GCallData
// 布局依据: Push_Dev2GameCall @ 0x00f8a1b0 分配 0x1c 字节节点, 前 8 字节是
// std::list 的 next/prev, 数据体 20 字节; Pop_Dev2GameCall @ 0x00f8a32c 读
// 节点 +0x08/+0x0c/+0x10 三个串与 +0x14/+0x18 两个字; ~D2GCallData @ 0x00f8a0cc
// 只释放三个串 (三次 COW 引用计数动作), +0x0c/+0x10 是纯 POD.
// 因此数据体 = 3 个 std::string + 1 个 int + 1 个 unsigned int = 20 字节,
// 与 ScriptLoadInfo 同形但语义不同 (这里是 dev->game 调用的排队项).
#ifndef CODEGEN_SCRIPTSUPPORTMGR_D2GCALLDATA_H
#define CODEGEN_SCRIPTSUPPORTMGR_D2GCALLDATA_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <string>

namespace ScriptSupportMgr {

class D2GCallData
{
public:
  D2GCallData();
  ~D2GCallData();
  // ---- fields (原库 32 位偏移 / 类型) ----
  std::string f0000_str;   // +0x00
  std::string f0004_str;   // +0x04
  std::string f0008_str;   // +0x08
  int f000c_i32;           // +0x0c
  unsigned int f0010_u32;  // +0x10
};

// 32 位目标布局镜像 (原库 SGI COW string 每个 4 字节). 真实成员在宿主机上是
// 64 位 std::string, 偏移不成立, 故断言只落在 pack(1) 镜像上.
#pragma pack(push, 1)
struct ScriptSupportMgr_D2GCallData_layout32
{
  unsigned int f0000_str;
  unsigned int f0004_str;
  unsigned int f0008_str;
  int f000c_i32;
  unsigned int f0010_u32;
};
#pragma pack(pop)
}

static_assert(sizeof(ScriptSupportMgr::ScriptSupportMgr_D2GCallData_layout32) == 20,
    "sizeof mismatch for ScriptSupportMgr::D2GCallData");
static_assert(offsetof(ScriptSupportMgr::ScriptSupportMgr_D2GCallData_layout32, f000c_i32) == 12,
    "offset mismatch");
static_assert(offsetof(ScriptSupportMgr::ScriptSupportMgr_D2GCallData_layout32, f0010_u32) == 16,
    "offset mismatch");

#endif
