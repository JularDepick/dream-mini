// tolua 模块 SFActivityToLua 的注册序列, 由原库 tolua_SFActivityToLua_open @ 反汇编逐条还原.
// 入口符号与原库一致: _Z*tolua_SFActivityToLua_openP9lua_State
#include "gen/lua/lua_registry.h"

namespace {
using namespace LuaReg;

// 操作码 K_*; 字段顺序 kind, aux, n, n2, f1, f2, a, b, c
const LuaReg::Entry s_ops[] = {
  {K_OPEN,0,0,0,0,0,0,0,0},
  {K_USERTYPE,0,0,0,0,0,"SFActivityData",0,0},
  {K_USERTYPE,0,0,0,0,0,"SpringFestivalActivityMgr",0,0},
  {K_USERTYPE,0,0,0,0,0,"SFActivityInfo",0,0},
  {K_USERTYPE,0,0,0,0,0,"std::vector<SFActivityData>",0,0},
  {K_MODULE,0,0,0,0,0,0,0,0},
  {K_CONSTANT,0,0x00000000,0x40340000,0,0,"SFATYPE_MAX",0,0},
  {K_CCLASS,0,0,0,0,0,"SFActivityData","SFActivityData",""},
  {K_BEGINMODULE,0,0,0,0,0,"SFActivityData",0,0},
  {K_VARIABLE,0,0,0,0x00fa68a8,0x00fa6410,"id",0,0},
  {K_VARIABLE,0,0,0,0x00fa6870,0x00fa63a8,"value",0,0},
  {K_FUNCTION,0,0,0,0x00fa69b4,0,"new",0,0},
  {K_FUNCTION,0,0,0,0x00fa6948,0,"new_local",0,0},
  {K_ENDMODULE,0,0,0,0,0,0,0,0},
  {K_CCLASS,0,0,0,0,0,"SFActivityInfo","SFActivityInfo",""},
  {K_BEGINMODULE,0,0,0,0,0,"SFActivityInfo",0,0},
  {K_VARIABLE,0,0,0,0x00fa6838,0x00fa6340,"type",0,0},
  {K_VARIABLE,0,0,0,0x00fa6784,0x00fa6df4,"item",0,0},
  {K_FUNCTION,0,0,0,0x00fa6a14,0,"getSFActivityDataNum",0,0},
  {K_FUNCTION,0,0,0,0x00fa6528,0,"getSFActivityData",0,0},
  {K_ENDMODULE,0,0,0,0,0,0,0,0},
  {K_CCLASS,0,0,0,0,0,"SpringFestivalActivityMgr","SpringFestivalActivityMgr",""},
  {K_BEGINMODULE,0,0,0,0,0,"SpringFestivalActivityMgr",0,0},
  {K_FUNCTION,0,0,0,0x00fa66b0,0,"enterWorld",0,0},
  {K_FUNCTION,0,0,0,0x00fa68e0,0,"leaveWorld",0,0},
  {K_FUNCTION,0,0,0,0x00fa65e0,0,"clearSpringFestivalActivityFBS",0,0},
  {K_FUNCTION,0,0,0,0x00fa67bc,0,"getSFActivityInfoListNum",0,0},
  {K_FUNCTION,0,0,0,0x00fa6478,0,"getSFActivityInfoListData",0,0},
  {K_FUNCTION,0,0,0,0x00fa62b0,0,"setActivityState",0,0},
  {K_ENDMODULE,0,0,0,0,0,0,0,0},
  {K_ENDMODULE,0,0,0,0,0,0,0,0},
};

const LuaReg::Module s_mod = {"SFActivityToLua", s_ops, 31};

}  // namespace

int tolua_SFActivityToLua_open(lua_State *L) {
  LuaReg::Stats s = LuaReg::Apply(s_mod, L);
  return s.applied && !s.backend_missing ? 1 : 0;
}
