// tolua 注册表运行时: 承载 7 个 tolua 模块入口的序列表与回放.
// 数据由 temp/lua01/tools 从原库镜像的 tolua_*_open 反汇编逐条还原, 保持原库调用顺序.
// 运行时已改为真实链接 tolua++ 1.0.93(third_party/lua/tolua), 不再依赖弱符号降级.
#ifndef CODEGEN_LUA_REGISTRY_H
#define CODEGEN_LUA_REGISTRY_H

#include <stdint.h>

struct lua_State;
typedef int (*lua_CFunction)(lua_State *);

namespace LuaReg {

enum Kind : uint8_t {
  K_OPEN = 1,
  K_MODULE,
  K_USERTYPE,
  K_CCLASS,
  K_BEGINMODULE,
  K_ENDMODULE,
  K_FUNCTION,
  K_CONSTANT,
  K_VARIABLE,
  K_ARRAY
};

// 一条注册动作. a/b/c 是字符串操作数, f1/f2 是包装函数地址(原库 32 位地址).
// 常量值以 double 的原始位模式存放在 n/n2 里, 回放时原样重解释.
struct Entry {
  uint8_t kind;
  uint8_t aux;
  uint32_t n;
  uint32_t n2;
  uint32_t f1;
  uint32_t f2;
  const char *a;
  const char *b;
  const char *c;
};

struct Module {
  const char *name;
  const Entry *entries;
  uint32_t count;
};

// 回放结果计数, 便于启动期判定缺件.
struct Stats {
  uint32_t applied;         // 已处理的条目数(含被跳过的条目)
  uint32_t registered;      // 真正落到 tolua++ 的注册动作数
  uint32_t skipped_name;    // 条目缺少名字操作数而跳过
  uint32_t skipped_wrapper; // 包装函数未实现而跳过
  uint32_t skipped_scope;   // 作用域已关闭, 多余的 K_ENDMODULE 被丢弃
  uint32_t stack_repaired;  // 尾部栈深不配平, 已被恢复到入口深度
  uint32_t filled_cclass;   // 序号表缺 cclass 的类, 由回放器补登记的次数
  uint32_t backend_missing; // tolua++ 运行时不可用而整模块跳过
};

// tolua++ 已静态链接, 恒为 true; 保留该函数是为了让 7 个入口的回放逻辑不必分支.
bool Ready();

// 包装函数解析钩子: 按原库 32 位地址返回 lua_CFunction.
// 地址表由 lua_wrap_tbl.cpp 承载(temp/lua03/emit.py 机械生成), 10,652 个地址全部收录;
// 其中目标查不到/类型无法机械化的档位指向统一空包装, 仍然照旧记账, 不计入"已接通".
lua_CFunction FindWrapper(uint32_t addr);

// 回放一个模块的注册序列.
Stats Apply(const Module &m, lua_State *L);

// 最近一次 Apply 的计数, 供启动期日志与诊断使用.
const Stats &LastStats();

// 未命中记账: 去重累计, 容量满了只累加 dropped.
uint32_t WrapperMissTotal();
uint32_t WrapperMissUnique();
uint32_t WrapperMissDropped();
bool WrapperMissAt(uint32_t i, uint32_t *addr, uint32_t *hits);
void WrapperMissReset();

}  // namespace LuaReg

// 7 个模块入口, 与原库符号 _Z*tolua_*_openP9lua_State 一致.
int tolua_ClientToLua_open(lua_State *L);
int tolua_UITolua_open(lua_State *L);
int tolua_ReportToLua_open(lua_State *L);
int tolua_SFActivityToLua_open(lua_State *L);
int tolua_BodyARToLua_open(lua_State *L);
int tolua_btaiToLua_open(lua_State *L);
int tolua_MiniCodeToLua_open(lua_State *L);

#endif
