// 自动生成, 勿手改. 生成器: temp/lua03/emit.py
// 原库包装函数地址 -> 本侧重写包装函数 的映射表, 由 LuaReg::FindWrapper 查询.
#ifndef CODEGEN_LUA_WRAP_TBL_H
#define CODEGEN_LUA_WRAP_TBL_H

#include <stdint.h>

struct lua_State;
typedef int (*lua_CFunction)(lua_State *);

namespace LuaWrapGen {

// 三级归类的档位码; 与报告口径一致.
enum Tier : uint8_t {
  T_A = 1,  // 目标函数体已实现, 真实转发
  T_B = 2,  // 目标函数体仍是骨架空体, 真实转发
  T_C = 3,  // 目标查不到, 统一空包装
  T_X = 4,  // 目标查得到, 但参数/返回类型无法机械化
  T_V = 5   // 字段存取器, 统一空包装
};

struct Entry {
  uint32_t addr;         // 原库包装函数地址
  lua_CFunction fn;      // 本侧重写实现
  uint8_t tier;          // Tier
  const char *owner;     // 所属类(空表示未知)
  const char *name;      // lua 侧注册名
};

struct Counts {
  uint32_t total;
  uint32_t a;
  uint32_t b;
  uint32_t c;
  uint32_t x;
  uint32_t v;
};

const Entry *Find(uint32_t addr);
uint32_t Count();
const Entry &At(uint32_t i);
const Counts &Tiers();
const char *TierName(uint8_t tier);

}  // namespace LuaWrapGen

#endif
