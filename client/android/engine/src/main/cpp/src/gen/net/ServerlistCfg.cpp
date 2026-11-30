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
