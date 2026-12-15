// tolua 注册表回放: 直接链接 tolua++ 1.0.93 运行时(third_party/lua/tolua).
// 包装函数由 lua_wrap_tbl.cpp 的地址表解析(见 temp/lua03/README.md 的口径),
// 表里落在空包装档位的地址仍按原样记账, 便于启动期区分"没收录"和"收录了但目标未知".
// tolua++ 侧头文件: lua.h / tolua++.h, 路径由 CMake 的 target_include_directories 提供.
#include "gen/lua/lua_registry.h"
#include "gen/lua/lua_wrap_tbl.h"

#include <string.h>

extern "C" {
#include "lua.h"
#include "tolua++.h"
}

namespace LuaReg {
namespace {

// 未命中记账: 按原库地址去重, 上限 kMissSlotCap 条; 超出后不再扩表, 只累加 dropped.
const uint32_t kMissSlotCap = 16384;

struct MissSlot {
  uint32_t addr;
  uint32_t hits;
};

MissSlot g_miss[kMissSlotCap];
Stats g_last;
uint32_t g_missUsed = 0;
uint32_t g_missTotal = 0;
uint32_t g_missDropped = 0;

void RecordMiss(uint32_t addr) {
  ++g_missTotal;
  for (uint32_t i = 0; i < g_missUsed; ++i) {
    if (g_miss[i].addr == addr) {
      ++g_miss[i].hits;
      return;
    }
  }
  if (g_missUsed < kMissSlotCap) {
    g_miss[g_missUsed].addr = addr;
    g_miss[g_missUsed].hits = 1;
    ++g_missUsed;
    return;
  }
  ++g_missDropped;
}

// 序列表里常量以 double 原始位模式存放, 这里按位重解释, 不经过浮点转换.
double AsDouble(const Entry &e) {
  unsigned long long bits = ((unsigned long long)e.n2 << 32) | e.n;
  double d;
  memcpy(&d, &bits, sizeof(d));
  return d;
}

}  // namespace

bool Ready() {
  return true;
}

lua_CFunction FindWrapper(uint32_t addr) {
  if (addr == 0) {
    return 0;
  }
  // 原库地址 -> 本侧重写包装函数. 表由 temp/lua03/emit.py 从注册序列 + 重建头文件签名
  // 机械生成, 覆盖全部 10,652 个地址; 落在空包装档位的也在表内, 但仍然记账,
  // 以便启动期日志能区分"地址完全没收录"和"收录了但目标未知".
  const LuaWrapGen::Entry *e = LuaWrapGen::Find(addr);
  if (e && e->fn) {
    if (e->tier == LuaWrapGen::T_C || e->tier == LuaWrapGen::T_X ||
        e->tier == LuaWrapGen::T_V) {
      RecordMiss(addr);
    }
    return e->fn;
  }
  RecordMiss(addr);
  return 0;
}

uint32_t WrapperMissTotal() {
  return g_missTotal;
}

uint32_t WrapperMissUnique() {
  return g_missUsed;
}

uint32_t WrapperMissDropped() {
  return g_missDropped;
}

bool WrapperMissAt(uint32_t i, uint32_t *addr, uint32_t *hits) {
  if (i >= g_missUsed) {
    return false;
  }
  if (addr) {
    *addr = g_miss[i].addr;
  }
  if (hits) {
    *hits = g_miss[i].hits;
  }
  return true;
}

void WrapperMissReset() {
  g_missUsed = 0;
  g_missTotal = 0;
  g_missDropped = 0;
}

__attribute__((noinline)) Stats Apply(const Module &m, lua_State *L) {
  Stats s;
  memset(&s, 0, sizeof(s));
  if (!Ready() || L == 0) {
    s.backend_missing = m.count;
    g_last = s;
    return s;
  }
  // 序列表里 K_MODULE 与尾部 K_ENDMODULE 配对: 7 个文件里有 5 个的 K_ENDMODULE 比
  // K_BEGINMODULE 多一次, 说明 tolua_module 之后必然还有一个作用域处于打开状态;
  // 而 tolua++ 1.0.93 的 tolua_module 自己会弹出模块表, 所以这里补一次 tolua_beginmodule。
  // 另外 2 个文件(ClientToLua / UITolua)两者相等, 末尾会剩一层作用域, 由函数尾部收回。
  const int depth0 = lua_gettop(L);
  for (uint32_t i = 0; i < m.count; ++i) {
    const Entry &e = m.entries[i];
    switch (e.kind) {
      case K_OPEN:
        tolua_open(L);
        ++s.registered;
        break;
      case K_MODULE:
        // 名字为空表示挂到全局表, tolua_module 用 NULL 表达该语义.
        tolua_module(L, e.a, (int)e.aux);
        tolua_beginmodule(L, e.a);
        ++s.registered;
        break;
      case K_USERTYPE:
        if (!e.a) {
          ++s.skipped_name;
          break;
        }
        tolua_usertype(L, e.a);
        ++s.registered;
        break;
      case K_BEGINMODULE: {
        // 序列表里有 20 个类只有 beginmodule、没有配对的 cclass(重建时丢了一条),
        // 这类类的 metatable 由 K_USERTYPE 建过, 却没挂到所在模块表下, 于是
        // tolua_beginmodule 取到 nil, 紧随其后的 variable/function 会 rawset 到非表上。
        // 这里按其余 518 处 cclass 的同位形补一次(基类沿用空串), 补齐后再开作用域。
        if (e.a && lua_istable(L, -1)) {
          lua_pushstring(L, e.a);
          lua_rawget(L, -2);
          const int present = lua_istable(L, -1);
          lua_pop(L, 1);
          if (!present) {
            tolua_cclass(L, e.a, e.a, "", 0);
            ++s.filled_cclass;
          }
        }
        tolua_beginmodule(L, e.a);
        ++s.registered;
        break;
      }
      case K_ENDMODULE:
        // 作用域已退到入口深度时再 pop 会把调用方栈压穿, 这里按深度拒绝.
        if (lua_gettop(L) <= depth0) {
          ++s.skipped_scope;
          break;
        }
        tolua_endmodule(L);
        ++s.registered;
        break;
      case K_CCLASS:
        if (!e.a || !e.b) {
          ++s.skipped_name;
          break;
        }
        // tolua++ 的 tolua_cclass 需要 5 个参数: 本地名, 真名, 基类, collector.
        // 无基类时原库传空串, 上游 mapinheritance 对空串走 tolua_commonclass 分支.
        tolua_cclass(L, e.a, e.b, e.c ? e.c : "", 0);
        ++s.registered;
        break;
      case K_FUNCTION: {
        if (!lua_istable(L, -1)) {
          // 作用域已不是表(缺 cclass 或已被关闭), 注册进去会压穿栈, 直接记账跳过.
          ++s.skipped_scope;
          break;
        }
        if (!e.a) {
          // 名字为空时 tolua_function 会把 nil 当键 rawsert, 直接压穿, 这里先挡掉.
          ++s.skipped_name;
          break;
        }
        lua_CFunction fn = FindWrapper(e.f1);
        if (!fn) {
          ++s.skipped_wrapper;
          break;
        }
        tolua_function(L, e.a, fn);
        ++s.registered;
        break;
      }
      case K_CONSTANT:
        if (!e.a) {
          ++s.skipped_name;
          break;
        }
        tolua_constant(L, e.a, AsDouble(e));
        ++s.registered;
        break;
      case K_VARIABLE: {
        if (!lua_istable(L, -1)) {
          ++s.skipped_scope;
          break;
        }
        if (!e.a) {
          ++s.skipped_name;
          break;
        }
        lua_CFunction get = FindWrapper(e.f1);
        lua_CFunction set = e.f2 ? FindWrapper(e.f2) : 0;
        if (!get) {
          ++s.skipped_wrapper;
          break;
        }
        tolua_variable(L, e.a, get, set);
        ++s.registered;
        break;
      }
      case K_ARRAY: {
        if (!lua_istable(L, -1)) {
          ++s.skipped_scope;
          break;
        }
        if (!e.a) {
          ++s.skipped_name;
          break;
        }
        lua_CFunction get = FindWrapper(e.f1);
        if (!get) {
          ++s.skipped_wrapper;
          break;
        }
        tolua_array(L, e.a, get, e.f2 ? FindWrapper(e.f2) : 0);
        ++s.registered;
        break;
      }
      default:
        break;
    }
    ++s.applied;
  }
  // 尾部残留在栈上的作用域一律收回, 保证调用方看到的栈深与调用前一致.
  if (lua_gettop(L) != depth0) {
    lua_settop(L, depth0);
    ++s.stack_repaired;
  }
  g_last = s;
  return s;
}

const Stats &LastStats() {
  return g_last;
}

}  // namespace LuaReg
