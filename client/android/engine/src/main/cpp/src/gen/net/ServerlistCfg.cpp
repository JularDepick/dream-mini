// class: ServerlistCfg 行为还原
// 19 个 std::string 成员的析构走 netrt::cow::dispose_slot (GNU COW 语义).
#include "gen/net/ServerlistCfg.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

ServerlistCfg::ServerlistCfg()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~ServerlistCfg @ 00a0ccf4
ServerlistCfg::~ServerlistCfg()
{
  // 反编译的 dispose 顺序 (成员逆序): 0x8c 起, 每步 -8, 0x7c 与 0x78 相邻, 到 0x00.
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f008c_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0084_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f007c_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0078_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0070_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0068_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0060_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0058_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0050_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0048_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0040_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0038_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0030_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0028_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0020_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0018_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0010_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0008_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0000_str);
}

static_assert(sizeof(ServerlistCfg_layout32) == 144, "sizeof mismatch for ServerlistCfg");
static_assert(offsetof(ServerlistCfg_layout32, f008c_str) == 0x8c, "offset mismatch");
static_assert(sizeof(ServerlistCfg) == 144, "两个 ABI 的 sizeof 都必须等于 0x90");
static_assert(offsetof(ServerlistCfg_layout32, f0000_str) == 0, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0008_str) == 8, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0010_str) == 16, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0018_str) == 24, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0020_str) == 32, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0028_str) == 40, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0030_str) == 48, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0038_str) == 56, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0040_str) == 64, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0048_str) == 72, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0050_str) == 80, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0058_str) == 88, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0060_str) == 96, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0068_str) == 104, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0070_str) == 112, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0078_str) == 120, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f007c_str) == 124, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0084_str) == 132, "offset mismatch");
static_assert(offsetof(ServerlistCfg_layout32, f0088_u32) == 136, "offset mismatch");
