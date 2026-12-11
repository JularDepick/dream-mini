// class: LuaScriptWrap
// LuaScriptWrap: 逐函数对照 temp/trials/decompile-all/out/LuaScriptWrap.c.
// 成员函数 17 个全部有反编译; 构造器向全局 "scriptsupport" 表注册的 13 个静态
// lua 闭包(原库 0xf8be7c..0xf8c499)不在反编译产物里, 按反汇编逐条重建.
// 日志串与行号均从镜像字面量池核验.
#include "gen/lua/LuaScriptWrap.h"

extern "C" {
#include "lua.h"
}

#include "gen/lua/lua_vm_compat.h"
#include "gen/lua/ScriptSupportMgr.h"
#include "gen/game/ObserverEvent.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "ogre/core/OgreLog.h"

namespace {

// 原库日志源文件路径 (0x0f8bfae 字面量).
const char* const kLogFile = "F:/trunk/env2/client/miniGame/scriptsupport/LuaScriptWrap.cpp";

// 原库单例: 构造写入全局槽(0x1bba0cc 间接指向), 析构置 0.
LuaScriptWrap* g_instance = 0;

// Init 压栈的数值取自 ScriptSupportMgr 对象 +0x00 的 double (反编译
// *(double*)*(int*)mgr); 该字段由脚本系统外部赋值. ScriptSupportMgr 批次将提供
// 强定义, 这里弱定义兜底, 保证独立编译链接.
extern "C" double LuaScriptWrap_InitNumber(void) __attribute__((weak));
extern "C" double LuaScriptWrap_InitNumber(void) { return 0.0; }

// minicode_cb 原库把 (id, script[, 第三个数字参数]) 派发给另一全局单例
// (槽 0x20c20cc 间接指向) 的虚表槽 4; 目标类不属于本批, 以命名钩子承接.
extern "C" void LuaScriptWrap_MiniCodeCallback(int id, char const* script, int extra) __attribute__((weak));
extern "C" void LuaScriptWrap_MiniCodeCallback(int, char const*, int) { }

// ---- 静态闭包: log @ 00f8be7c
// 原库函数体只有 movs r0,#0; bx lr, 是个空操作.
int cb_log(lua_State*)
{
  return 0;
}

// ---- 静态闭包: loadpredefines @ 00f8bf2c
// 取 mgr 后调 ScriptSupportMgr::LoadPreDefinedScripts(false), 返回 0.
int cb_loadpredefines(lua_State*)
{
  ScriptSupportMgr::LoadPreDefinedScripts(false);
  return 0;
}

// ---- 静态闭包: send @ 00f8c1d8
// lua_isstring(1) 后以 (串, 0) 调 Dev2GameMsg.
int cb_send(lua_State* L)
{
  if (lua_isstring(L, 1)) {
    ScriptSupportMgr::Dev2GameMsg(lua_tostring(L, 1), 0);
  }
  return 0;
}

// ---- 静态闭包: call @ 00f8beb0
// 三参数全为字符串时调 Dev2GameCall, 返回串非空则压回栈顶.
int cb_call(lua_State* L)
{
  if (lua_gettop(L) != 3) { return 0; }
  if (!lua_isstring(L, 1) || !lua_isstring(L, 2) || !lua_isstring(L, 3)) { return 0; }
  char const* a = lua_tostring(L, 1);
  char const* b = lua_tostring(L, 2);
  char const* c = lua_tostring(L, 3);
  undefined4 res = ScriptSupportMgr::Dev2GameCall(a, b, c);
  if (res != (undefined4)0) {
    lua_pushstring(L, (char const*)res);
    return 1;
  }
  return 0;
}

// ---- 静态闭包: reg @ 00f8c138
// reg(名, 函数[, 布尔]): 第三参为 boolean 时以 lua_toboolean 作 priority.
int cb_reg(lua_State* L)
{
  if (!lua_isstring(L, 1) || !lua_isstring(L, 2)) { return 0; }
  char const* name = lua_tostring(L, 1);
  char const* func = lua_tostring(L, 2);
  if (lua_type(L, 3) == LUA_TBOOLEAN) {
    ScriptSupportMgr::Reg(name, func, lua_toboolean(L, 3), 0);
  } else {
    ScriptSupportMgr::Reg(name, func, 0, 0);
  }
  return 0;
}

// ---- 静态闭包: listento @ 00f8c0c4
// listento(名[, 数字]): 有数字参时 (名, n, 0), 否则 (名, 0, 1).
int cb_listento(lua_State* L)
{
  if (!lua_isstring(L, 1)) { return 0; }
  char const* name = lua_tostring(L, 1);
  if (lua_isnumber(L, 2)) {
    ScriptSupportMgr::ListenTo(name, (int)lua_tonumber(L, 2), 0);
  } else {
    ScriptSupportMgr::ListenTo(name, 0, 1);
  }
  return 0;
}

// ---- 静态闭包: send_task2python @ 00f8c078
// 两参均为字符串时转 SendTask2Py.
int cb_send_task2python(lua_State* L)
{
  if (!lua_isstring(L, 1) || !lua_isstring(L, 2)) { return 0; }
  ScriptSupportMgr::SendTask2Py(lua_tostring(L, 1), lua_tostring(L, 2));
  return 0;
}

// ---- 静态闭包: minicode_cb @ 00f8c210
// (数字, 字符串[, 数字]) -> 外部单例虚表槽 4.
int cb_minicode_cb(lua_State* L)
{
  if (!lua_isnumber(L, 1) || !lua_isstring(L, 2)) { return 0; }
  int id = (int)lua_tonumber(L, 1);
  char const* script = lua_tostring(L, 2);
  int extra = 0;
  if (lua_gettop(L) > 2 && lua_isnumber(L, 3)) { extra = (int)lua_tonumber(L, 3); }
  LuaScriptWrap_MiniCodeCallback(id, script, extra);
  return 0;
}

// ---- 静态闭包: load_debug_file @ 00f8c498
// 两参均为字符串时调 ScriptSupportMgr::LoadDebugFile, 返回串非空则压回.
// 原库第三参是从全局调试目录串复制的 string, 本实现传空串 (目标函数恒返回 0).
int cb_load_debug_file(lua_State* L)
{
  if (!lua_isstring(L, 1) || !lua_isstring(L, 2)) { return 0; }
  char const* a = lua_tostring(L, 1);
  char const* b = lua_tostring(L, 2);
  std::string out;
  undefined4 res = ScriptSupportMgr::LoadDebugFile(a, b, out);
  if (res != (undefined4)0) {
    lua_pushstring(L, out.c_str());
    return 1;
  }
  return 0;
}

// ---- 静态闭包: 插件 id 换算四件套 @ 00f8c288/00f8c30c/00f8c390/00f8c414
// 公共模式: (串, 串, 数字) -> 目标函数(串, 串, id);
// id 为 0 或参数缺失/函数未就绪时压 0 返回 1; 结果非 0 压结果返回 1; 否则返回 0.
int cb_transfom_pluginid(lua_State* L, undefined4 (*fn)(char const*, char const*, int))
{
  if (!lua_isnumber(L, 3)) { lua_pushnumber(L, 0); return 1; }
  int id = (int)lua_tonumber(L, 3);
  if (id == 0) { lua_pushnumber(L, 0); return 1; }
  if (!lua_isstring(L, 1) || !lua_isstring(L, 2)) { lua_pushnumber(L, 0); return 1; }
  char const* a = lua_tostring(L, 1);
  char const* b = lua_tostring(L, 2);
  undefined4 res = fn(a, b, id);
  if (res != (undefined4)0) { lua_pushnumber(L, (double)(int)res); return 1; }
  return 0;
}


int cb_t_o2c(lua_State* L) { return cb_transfom_pluginid(L, &ScriptSupportMgr::TransfomPluginidOrigin2Current); }
int cb_t_c2o(lua_State* L) { return cb_transfom_pluginid(L, &ScriptSupportMgr::TransfomPluginidCurrent2Origin); }
int cb_chk_origin(lua_State* L) { return cb_transfom_pluginid(L, &ScriptSupportMgr::CheckOriginPluginidInMap); }
int cb_chk_current(lua_State* L) { return cb_transfom_pluginid(L, &ScriptSupportMgr::CheckCurrentPluginidInMap); }

// 注册序列: 原库构造器 13 对 (键, 闭包), 顺序一致.
struct ScriptSupportReg { char const* name; lua_CFunction fn; };
const ScriptSupportReg kRegs[] = {
  { "log", cb_log },
  { "loadpredefines", cb_loadpredefines },
  { "send", cb_send },
  { "call", cb_call },
  { "reg", cb_reg },
  { "listento", cb_listento },
  { "send_task2python", cb_send_task2python },
  { "minicode_cb", cb_minicode_cb },
  { "load_debug_file", cb_load_debug_file },
  { "transfom_pluginid_origin2current", cb_t_o2c },
  { "transfom_pluginid_current2origin", cb_t_c2o },
  { "check_originpluginid_inmap", cb_chk_origin },
  { "check_currentpluginid_inmap", cb_chk_current },
};

}  // namespace

// ---- LuaScriptWrap @ 00f8c574 (默认构造)
// 单例写入, vptr 复位, mVM = 0.
// orig: 0x00f8c574
LuaScriptWrap::LuaScriptWrap() : mVM(0)
{
  g_instance = this;
}

// ---- LuaScriptWrap(ScriptVM*) @ 00f8c594
// 单例写入, mVM 保存, 然后在全局 "scriptsupport" 表里注册 13 个闭包,
// 最后调 ObserverEvent::RegObserverEventParse.
// orig: 0x00f8c594
LuaScriptWrap::LuaScriptWrap(Ogre::ScriptVM* vm) : mVM(vm)
{
  g_instance = this;
  lua_State* L = (lua_State*)mVM->getLuaState();
  int top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "scriptsupport");
  if (lua_type(L, -1) == LUA_TNIL) {
    lua_createtable(L, 0, 0);
    lua_setfield(L, LUA_GLOBALSINDEX, "scriptsupport");
    lua_getfield(L, LUA_GLOBALSINDEX, "scriptsupport");
  }
  for (size_t i = 0; i < sizeof(kRegs) / sizeof(kRegs[0]); ++i) {
    lua_pushstring(L, kRegs[i].name);
    lua_pushcclosure(L, kRegs[i].fn, 0);
    lua_settable(L, -3);
  }
  lua_settop(L, top);
  // 原库该函数不使用 this (反编译只用 param_1=L), 重建以临时对象承载调用.
  ObserverEvent().RegObserverEventParse(L);
}

// ---- ~LuaScriptWrap @ 00f8be80
// 单例槽清零; mVM 由外部管理不在此释放.
// orig: 0x00f8be80
LuaScriptWrap::~LuaScriptWrap()
{
  g_instance = 0;
}

// ---- OnMsg @ 00f8bf44
// 取全局 __game_to_dev_msg__ 函数, 以 (msg) 调用; 出错按 (文件, 0x145, 0x40) 记日志.
// orig: 0x00f8bf44
void LuaScriptWrap::OnMsg(char const* msg)
{
  lua_State* L = (lua_State*)mVM->getLuaState();
  int top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "__game_to_dev_msg__");
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, msg);
    if (lua_vpcall(L, 1, 0, 0, 0) != 0) {
      Ogre::LogSetCurParam(kLogFile, 0x145, 0x40);
      Ogre::LogMessage("dev->game lua wrap on msg %s\n", lua_tolstring(L, -1, 0));
    }
  }
  lua_settop(L, -2);
  lua_settop(L, top);
}

// ---- Trigger @ 00f8bfd8
// 取全局 __game_to_dev_trigger__ 函数, 以 (msg, lightuserdata) 调用.
// orig: 0x00f8bfd8
void LuaScriptWrap::Trigger(char const* msg, void* data)
{
  lua_State* L = (lua_State*)mVM->getLuaState();
  int top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "__game_to_dev_trigger__");
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, msg);
    lua_pushlightuserdata(L, data);
    if (lua_vpcall(L, 2, 0, 0, 0) != 0) {
      Ogre::LogSetCurParam(kLogFile, 0x158, 0x40);
      Ogre::LogMessage("dev->game lua wrap triggre %s\n", lua_tolstring(L, -1, 0));
    }
  }
  lua_settop(L, -2);
  lua_settop(L, top);
}

// ---- LoadPackage @ 00f8c830
// orig: 0x00f8c830
void LuaScriptWrap::LoadPackage(char const* pkg)
{
  mVM->loadPackage(pkg);
}

// ---- LoadContent @ 00f8c83c
// orig: 0x00f8c83c
void LuaScriptWrap::LoadContent(char const* content)
{
  mVM->loadString(content);
}

// ---- callScript @ 00f8c848
// orig: 0x00f8c848
void LuaScriptWrap::callScript(char const* script)
{
  mVM->callString(script, 0);
}

// ---- callFile @ 00f8c854
// orig: 0x00f8c854
void LuaScriptWrap::callFile(char const* file)
{
  mVM->callFile(file);
}

// ---- Update @ 00f8c860
// 取全局 __tick__, 以 (dt) 调用.
// orig: 0x00f8c860
void LuaScriptWrap::Update(double dt)
{
  lua_State* L = (lua_State*)mVM->getLuaState();
  int top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "__tick__");
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushnumber(L, dt);
    if (lua_vpcall(L, 1, 0, 0, 0) != 0) {
      Ogre::LogSetCurParam(kLogFile, 0x17a, 0x40);
      Ogre::LogMessage("dev->game lua wrap tick%s\n", lua_tolstring(L, -1, 0));
    }
  }
  lua_settop(L, -2);
  lua_settop(L, top);
}

// ---- Init @ 00f8c8f8
// 取全局 __init__, 以 (param, InitNumber()) 调用; InitNumber 原库取 mgr+0x00 的 double.
// orig: 0x00f8c8f8
void LuaScriptWrap::Init(char const* param)
{
  lua_State* L = (lua_State*)mVM->getLuaState();
  int top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "__init__");
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, param);
    lua_pushnumber(L, LuaScriptWrap_InitNumber());
    if (lua_vpcall(L, 2, 0, 0, 0) != 0) {
      Ogre::LogSetCurParam(kLogFile, 0x18d, 0x40);
      Ogre::LogMessage("dev->game lua wrap init%s\n", lua_tolstring(L, -1, 0));
    }
  }
  lua_settop(L, -2);
  lua_settop(L, top);
}

// ---- Call @ 00f8c9a4
// 取全局 __game_to_dev_call__, 以 (a, b, c) 调用并取回串结果.
// orig: 0x00f8c9a4
undefined4 LuaScriptWrap::Call(char const* a, char const* b, char const* c)
{
  lua_State* L = (lua_State*)mVM->getLuaState();
  int top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "__game_to_dev_call__");
  undefined4 res = 0;
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, a);
    lua_pushstring(L, b);
    lua_pushstring(L, c);
    if (lua_vpcall(L, 3, 1, 0, 0) == 0) {
      if (lua_isstring(L, -1)) {
        res = (undefined4)(uintptr_t)lua_tolstring(L, -1, 0);
        lua_settop(L, -2);
        lua_settop(L, top);
        return res;
      }
    } else {
      Ogre::LogSetCurParam(kLogFile, 0x1ab, 0x40);
      Ogre::LogMessage("dev->game lua wrap call %s\n", lua_tolstring(L, -1, 0));
    }
  }
  lua_settop(L, -2);
  lua_settop(L, top);
  return res;
}

// ---- CallApi @ 00f8ca74
// 同 Call, 目标 __game_call_api__, 日志行 0x1c3.
// orig: 0x00f8ca74
undefined4 LuaScriptWrap::CallApi(char const* a, char const* b, char const* c)
{
  lua_State* L = (lua_State*)mVM->getLuaState();
  int top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "__game_call_api__");
  undefined4 res = 0;
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, a);
    lua_pushstring(L, b);
    lua_pushstring(L, c);
    if (lua_vpcall(L, 3, 1, 0, 0) == 0) {
      if (lua_isstring(L, -1)) {
        res = (undefined4)(uintptr_t)lua_tolstring(L, -1, 0);
        lua_settop(L, -2);
        lua_settop(L, top);
        return res;
      }
    } else {
      Ogre::LogSetCurParam(kLogFile, 0x1c3, 0x40);
      Ogre::LogMessage("lua wrap call api %s\n", lua_tolstring(L, -1, 0));
    }
  }
  lua_settop(L, -2);
  lua_settop(L, top);
  return res;
}

// ---- CallLoadSystem @ 00f8cb44
// __game_to_load_system__(id, flag, {name->true}); 返回值只在 lua 结果为 boolean
// 时按原库 quirky 路径取: lua_tolstring(结果) 非空为真 (布尔串化恒空, 原样保留).
// orig: 0x00f8cb44
bool LuaScriptWrap::CallLoadSystem(long long id, bool flag, std::vector<std::string> const& names)
{
  lua_State* L = (lua_State*)mVM->getLuaState();
  int top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "__game_to_load_system__");
  bool result = false;
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushnumber(L, (double)id);
    lua_pushboolean(L, flag ? 1 : 0);
    lua_createtable(L, 0, 0);
    for (size_t i = 0; i < names.size(); ++i) {
      lua_pushboolean(L, 1);
      lua_setfield(L, -2, names[i].c_str());
    }
    if (lua_vpcall(L, 3, 1, 0, 0) != 0) {
      if (lua_isstring(L, -1)) {
        Ogre::LogSetCurParam(kLogFile, 0x1e8, 2);
        Ogre::LogMessage("<LuaScriptWrap::CallLoadSystem> lua_pcall error! %s", lua_tolstring(L, -1, 0));
      }
    } else if (lua_type(L, -1) == LUA_TBOOLEAN) {
      result = lua_tolstring(L, -1, 0) != 0;
    }
  }
  lua_settop(L, top);
  return result;
}

// ---- LoadDebugFile @ 00f8cc50
// 原库即返回 0.
// orig: 0x00f8cc50
undefined4 LuaScriptWrap::LoadDebugFile(char const*, char const*, std::string&)
{
  return (undefined4)0;
}

// ---- CleanDebugFiles @ 00f8cc54
// 原库为空.
// orig: 0x00f8cc54
void LuaScriptWrap::CleanDebugFiles() { return; }
