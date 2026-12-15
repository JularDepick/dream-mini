// class: GameNetCfg 行为还原
// 三个 std::string 成员的析构走 netrt::cow::dispose_slot (GNU COW 语义: 空串 rep
// 跳过, 否则引用计数减一, 旧值 <= 0 才归还 rep).
#include "gen/net/GameNetCfg.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"

GameNetCfg::GameNetCfg()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~GameNetCfg @ 00846cbc
GameNetCfg::~GameNetCfg()
{
  // 反编译的 dispose 顺序是 0x10 -> 0x08 -> 0x00 (成员逆序析构).
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0010_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0008_str);
  netrt::cow::dispose_slot((netrt::cow::Slot *)&f0000_str);
}

static_assert(sizeof(GameNetCfg_layout32) == 20, "sizeof mismatch for GameNetCfg");
static_assert(offsetof(GameNetCfg_layout32, f0008_str) == 8, "offset mismatch");
static_assert(offsetof(GameNetCfg_layout32, f0010_str) == 16, "offset mismatch");
static_assert(sizeof(GameNetCfg) == 20, "两个 ABI 的 sizeof 都必须等于 0x14");
static_assert(offsetof(GameNetCfg_layout32, f0000_str) == 0, "offset mismatch");
static_assert(offsetof(GameNetCfg_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(GameNetCfg_layout32, f000c_u32) == 12, "offset mismatch");
