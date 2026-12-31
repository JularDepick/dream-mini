/* class: MiniCodeRule */
#include "gen/game/MiniCodeRule.h"

// ---- MiniCodeRule @ 00fcd2cc ----
MiniCodeRule::MiniCodeRule()
{
  reset();
  return;
}

// ---- reset @ 00fcd2b8 ----
void MiniCodeRule::reset()
{
  // 原库逐字节写 6 个规则开关: 前两项关闭, 后三项打开, 末字节关闭.
  *reinterpret_cast<unsigned char *>(this) = 0;
  f0001_u8 = 0;
  f0002_u8 = 1;
  f0003_u8 = 1;
  f0004_u8 = 1;
  f0005_u8 = 0;
  return;
}

// ---- setRule @ 00fcd2d8 ----
void MiniCodeRule::setRule(_cg_ns_MiniCodeRule_MiniCodeRuleEnum arg1, bool arg2)
{
  // 原库按枚举项的负数编号把开关写到 +0x02..+0x05 各自的字节上; 其它编号不改写.
  // 原库枚举类型在本仓库只有不透明占位, 取它首 4 字节即原库的整型枚举值.
  int32_t key = *reinterpret_cast<int32_t const *>(&arg1);
  unsigned char value = static_cast<unsigned char>(arg2 ? 1 : 0);
  if (key == -1) {
    f0002_u8 = value;
  } else if (key == -2) {
    f0003_u8 = value;
  } else if (key == -3) {
    f0004_u8 = value;
  } else if (key == -5) {
    f0005_u8 = value;
  }
  return;
}

static_assert(sizeof(MiniCodeRule_layout32) == 8, "sizeof mismatch for MiniCodeRule");
static_assert(offsetof(MiniCodeRule_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(MiniCodeRule_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(MiniCodeRule_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(MiniCodeRule_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(MiniCodeRule_layout32, f0005_u8) == 5, "offset mismatch");
