// class: ScriptSupportLoad
// ScriptSupportLoad: 逐函数对照 temp/trials/decompile-all/out/ScriptSupportLoad.c
// (0x00f8e630..0x00f90166) 重写. 布局见 ScriptSupportLoad.h 文件头.
//
// 4 字节 std::string 槽统一走 gen/audio/audio_rt.h 的 COW 侧表 (与原库 libstdc++ COW
// ABI 同口径): cow_length / cow_assign / cow_share / cow_dispose, 不在业务代码里算偏移.
#include "gen/lua/ScriptSupportLoad.h"

extern "C" {
#include "lua.h"
}

#include <cstring>

#include "gen/audio/audio_rt.h"
#include "gen/game/PluginAllocatedInfo.h"
#include "gen/lua/ScriptSupportMgr.h"
#include "gen/lua/lua_vm_compat.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "ogre/core/OgreLog.h"

namespace {

const char* const kLogFile =
    "F:/trunk/env2/client/miniGame/scriptsupport/ScriptSupportLoad.cpp";

// 原库 0x1bba120 起 7 个名字指向的字面量表 (0x1be93a0): 插件/模组包的类型键.
char const* const kPluginTypeKeys[7] = {"block", "actor", "item", "craft", "furnace", "plot",
    "status"};

// 原库 ScriptVM::game() / getLuaState() 是无 this 的静态访问器, 重建类写成实例方法,
// 这里按静态语义直取单例槽.
lua_State* GameLua()
{
  Ogre::ScriptVM* vm = (Ogre::ScriptVM*)(uintptr_t)Ogre::ScriptVM::s_ScriptVM;
  if (vm == 0) {
    return 0;
  }
  return (lua_State*)(uintptr_t)vm->getLuaState();
}

// 4 字节 COW 槽 -> C 串 (空槽给空串).
char const* cowCstr(unsigned int p)
{
  if (p == 0) {
    return "";
  }
  return (char const*)(uintptr_t)p;
}

}  // namespace

// 原库静态模板串由未反编译的全局初始化填写; 重建里保持空串, 见各函数注释.
unsigned int ScriptSupportLoad::m_strCodeClear = (unsigned int)audio_rt::cow_empty();
unsigned int ScriptSupportLoad::m_strCodeRunBeg = (unsigned int)audio_rt::cow_empty();
unsigned int ScriptSupportLoad::m_strCodeRunEnd = (unsigned int)audio_rt::cow_empty();
unsigned int ScriptSupportLoad::m_strCodeRunParam_Mod = (unsigned int)audio_rt::cow_empty();
unsigned int ScriptSupportLoad::m_strCodeRunParam_ModPacket =
    (unsigned int)audio_rt::cow_empty();
unsigned int ScriptSupportLoad::m_strCodeRunParam_ScriptName =
    (unsigned int)audio_rt::cow_empty();
unsigned int ScriptSupportLoad::m_strCodeRunParam_ScriptStr =
    (unsigned int)audio_rt::cow_empty();
unsigned int ScriptSupportLoad::m_strCodeTick = (unsigned int)audio_rt::cow_empty();
unsigned int ScriptSupportLoad::ms_szPluginTypeKey = (unsigned int)audio_rt::cow_empty();

// ---- ScriptSupportLoad @ 00f8e630 ----
// 原库在这里把 vptr 装好, 两个 vector / 一张 map / 一个 PluginAllocatedInfo 全部
// 置空 (后者内部是 "键串空 + 7 张空 map"), 与成员的默认构造一致.
ScriptSupportLoad::ScriptSupportLoad() {}

// ---- ~ScriptSupportLoad @ 00f8f640 / 删除式 @ 00f8f7ac ----
// 原库析构顺序: 7 张插件表, 再 map (按节点释放 7 个 vector + 键串), 最后两个 vector.
// 重建全部由标准容器析构完成.
ScriptSupportLoad::~ScriptSupportLoad() {}

// ---- delUTF8FileHeader @ 00f8e6c8 ----
// 去掉 UTF-8 BOM (EF BB BF), 不足 3 字节或不是 BOM 时原样返回.
char* ScriptSupportLoad::delUTF8FileHeader(char const* p)
{
  if (p == 0) {
    return 0;
  }
  if (p[1] != '\0' && std::strlen(p) > 2 && (unsigned char)p[0] == 0xef &&
      (unsigned char)p[1] == 0xbb && (unsigned char)p[2] == 0xbf) {
    return const_cast<char*>(p + 3);
  }
  return const_cast<char*>(p);
}

// ---- RunModPacket @ 00f8e704 ----
// 取全局 SSMainManager, 按模式取 LoadModPacket_VarLib / LoadModPacket_Script,
// 对 map 里每个模组包以 (表自身, 包名[, 7 个类型子表]) 调一次.
// 类型子表只在 Script 模式下发, 内容是 slots[i] 里的整数按 1..n 顺序塞进数组.
void ScriptSupportLoad::RunModPacket(ScriptSupportLoad_ModPacketLoadMode mode)
{
  lua_State* L = GameLua();
  if (L == 0) {
    return;
  }
  int top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "SSMainManager");
  if (lua_type(L, -1) != LUA_TTABLE) {
    lua_settop(L, -2);
    return;
  }
  char const* fn = 0;
  bool withSlots = false;
  if (mode == SCRIPTSUPPORTLOAD_MODPACKET_VARLIB) {
    fn = "LoadModPacket_VarLib";
  } else if (mode == SCRIPTSUPPORTLOAD_MODPACKET_SCRIPT) {
    fn = "LoadModPacket_Script";
    withSlots = true;
  } else {
    Ogre::LogSetCurParam(kLogFile, 0xc4, 2);
    Ogre::LogMessage("RunModPacket use error loadmode! mode=%d", (int)mode);
    return;
  }
  for (std::map<std::string, ScriptSupportLoad_ModPacketInfo7>::const_iterator it =
           m_modPackets.begin();
       it != m_modPackets.end(); ++it) {
    lua_getfield(L, -1, fn);
    if (lua_type(L, -1) != LUA_TFUNCTION) {
      break;
    }
    lua_pushvalue(L, -2);
    lua_pushstring(L, it->first.c_str());
    int nargs = 2;
    if (withSlots) {
      lua_createtable(L, 0, 0);
      for (int i = 0; i < 7; ++i) {
        if (!it->second.slots[i].empty()) {
          lua_createtable(L, 0, 0);
          std::vector<int> const& v = it->second.slots[i];
          for (size_t k = 0; k < v.size(); ++k) {
            lua_pushnumber(L, (lua_Number)v[k]);
            lua_rawseti(L, -2, (int)(k + 1));
          }
          lua_setfield(L, -2, kPluginTypeKeys[i]);
        }
      }
      nargs = 3;
    }
    if (lua_vpcall(L, nargs, 0, 0, 0) != 0) {
      Ogre::LogSetCurParam(kLogFile, 0xea, 2);
      Ogre::LogMessage("ScriptSupportLoad::RunModPacket failed! %s", lua_tolstring(L, -1, 0));
    }
  }
  lua_settop(L, top);
}

// ---- RunModPacket_VarLib @ 00f8e90c / RunModPacket_Script @ 00f8e918 ----
void ScriptSupportLoad::RunModPacket_VarLib()
{
  RunModPacket(SCRIPTSUPPORTLOAD_MODPACKET_VARLIB);
}

// ---- RunModPacket_Script @ 0x00f8e918
void ScriptSupportLoad::RunModPacket_Script()
{
  RunModPacket(SCRIPTSUPPORTLOAD_MODPACKET_SCRIPT);
}

// ---- LoadAllScript @ 00f8e924 ----
// vm->callFunction("ScriptSupportInit", "d", (double)id), 再跑 Script 模式的模组包.
undefined4 ScriptSupportLoad::LoadAllScript(long long id)
{
  Ogre::ScriptVM* vm = (Ogre::ScriptVM*)(uintptr_t)Ogre::ScriptVM::s_ScriptVM;
  if (vm != 0) {
    vm->callFunction("ScriptSupportInit", "d", (double)id);
  }
  RunModPacket_Script();
  return 1;
}

// ---- ClearLuaScript @ 00f8e9e4 ----
// 逐个析构 lua 脚本项并把 end 收回 begin (不释放缓冲), 然后调 "清码" 脚本与
// ScriptSupportRelease.
void ScriptSupportLoad::ClearLuaScript()
{
  m_luaScripts.clear();
  ScriptSupportMgr::CallDevScript(cowCstr(m_strCodeClear), 0);
  Ogre::ScriptVM* vm = (Ogre::ScriptVM*)(uintptr_t)Ogre::ScriptVM::s_ScriptVM;
  if (vm != 0) {
    vm->callFunction("ScriptSupportRelease", "");
  }
}

// ---- ClearPythonScript @ 00f8f100 ----
void ScriptSupportLoad::ClearPythonScript()
{
  m_pythonScripts.clear();
}

// ---- ClearScriptCode @ 00f8f1e8 ----
void ScriptSupportLoad::ClearScriptCode()
{
  ClearPythonScript();
  ClearLuaScript();
}

// ---- RunLuaScript @ 00f8eb00 ----
// 原库把每条 lua 脚本按三段模板 (m_strCodeRunBeg / 参数 / m_strCodeRunEnd) 拼成一段
// lua 代码, 每条装好就 CallDevScript(码, 0). 参数表由 f0008 (键) 与 f000c (整数) 组成:
// 键为空时给 "{}", 否则给 "{['<键>']=<整数>}".
// 说明: 打包用的两个字符串辅助函数 (0x00f8e3b0 引号包裹, 0x018716c0 前缀比较) 在反编译
// 里没有符号也没有可信语义, 模板串本身由全局初始化填写; 这里保留 "逐条拼码 -> 调
// CallDevScript" 的可见结构, 拼接细节为最接近的可读形式.
void ScriptSupportLoad::RunLuaScript()
{
  if (m_luaScripts.empty()) {
    return;
  }
  for (size_t i = 0; i < m_luaScripts.size(); ++i) {
    ScriptLoadInfo const& info = m_luaScripts[i];
    std::string code = cowCstr(m_strCodeRunBeg);
    code += cowCstr(m_strCodeRunParam_ScriptName);
    code += cowCstr(info.f0004_str);
    code += "='";
    code += cowCstr(info.f0010_str);
    code += "'\n";
    code += cowCstr(m_strCodeRunParam_ScriptStr);
    code += "='";
    code += cowCstr(info.f0000_str);
    code += "'\n";
    code += cowCstr(m_strCodeRunParam_Mod);
    if (audio_rt::cow_length(info.f0008_str) == 0) {
      code += "{}";
    } else {
      char num[32];
      code += "{['";
      code += cowCstr(info.f0008_str);
      code += "']=";
      std::snprintf(num, sizeof(num), "%d", info.f000c_i32);
      code += num;
      code += "}";
    }
    code += cowCstr(m_strCodeRunParam_ModPacket);
    code += cowCstr(m_strCodeRunEnd);
    ScriptSupportMgr::CallDevScript(code.c_str(), 0);
  }
}

// ---- TickLuaScript @ 00f8f0dc ----
void ScriptSupportLoad::TickLuaScript()
{
  ScriptSupportMgr::CallDevScript(cowCstr(m_strCodeTick), 0);
}

// ---- RunPythonScript @ 00f8f1f8 ----
// 逐条以语言 1 调 CallDevScript, 结果按位与累积 (初值 1).
uint ScriptSupportLoad::RunPythonScript()
{
  uint result = 1;
  for (size_t i = 0; i < m_pythonScripts.size(); ++i) {
    undefined4 r = ScriptSupportMgr::CallDevScript(cowCstr(m_pythonScripts[i].f0000_str), 1);
    result = result & (uint)r;
  }
  return result;
}

// ---- RunScriptCode @ 00f8f224 ----
void ScriptSupportLoad::RunScriptCode()
{
  RunLuaScript();
  RunPythonScript();
}

// ---- TickPythonScript @ 00f8f234 ----
// 原库函数体只有一条 ret.
void ScriptSupportLoad::TickPythonScript() { return; }

// ---- TickScriptCode @ 00f8f238 ----
void ScriptSupportLoad::TickScriptCode()
{
  TickLuaScript();
  TickPythonScript();
}

// ---- LeaveWorld @ 00f8f380 ----
// 释放整张模组包表 (节点里 7 个 vector + 键串), 再把链表头复位并清插件分配表.
void ScriptSupportLoad::LeaveWorld()
{
  m_modPackets.clear();
  m_pluginAllocated.f0000_key.clear();
  for (int i = 0; i < 7; ++i) {
    m_pluginAllocated.f0004_slots[i].clear();
  }
}

// ---- LoadPluginAllocate @ 00f8f428 ----
// 取全局 SSMainManager, 以 (表自身, 插件类型键, 7 张类型表, 模组包表) 调
// LoadPluginAllocated; 完成后清空本对象的插件分配表.
void ScriptSupportLoad::LoadPluginAllocate()
{
  lua_State* L = GameLua();
  if (L == 0) {
    return;
  }
  int top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "SSMainManager");
  if (lua_type(L, -1) != LUA_TTABLE) {
    lua_settop(L, -2);
    return;
  }
  lua_getfield(L, -1, "LoadPluginAllocated");
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushvalue(L, -2);
    lua_pushstring(L, m_pluginAllocated.f0000_key.c_str());
    // 7 张 {节点键 -> 整数} 表.
    lua_createtable(L, 0, 0);
    for (int i = 0; i < 7; ++i) {
      std::map<std::string, int> const& slot = m_pluginAllocated.f0004_slots[i];
      if (slot.empty()) {
        continue;
      }
      lua_createtable(L, 0, 0);
      for (std::map<std::string, int>::const_iterator it = slot.begin(); it != slot.end(); ++it) {
        lua_pushnumber(L, (lua_Number)it->second);
        lua_setfield(L, -2, it->first.c_str());
      }
      lua_setfield(L, -2, kPluginTypeKeys[i]);
    }
    // 模组包表: {包名 -> {类型键 -> {整数键 -> true}}}.
    lua_createtable(L, 0, 0);
    for (std::map<std::string, ScriptSupportLoad_ModPacketInfo7>::const_iterator it =
             m_modPackets.begin();
         it != m_modPackets.end(); ++it) {
      lua_createtable(L, 0, 0);
      for (int i = 0; i < 7; ++i) {
        std::vector<int> const& v = it->second.slots[i];
        if (v.empty()) {
          continue;
        }
        lua_createtable(L, 0, 0);
        for (size_t k = 0; k < v.size(); ++k) {
          lua_pushboolean(L, 1);
          lua_rawseti(L, -2, v[k]);
        }
        lua_setfield(L, -2, kPluginTypeKeys[i]);
      }
      lua_setfield(L, -2, it->first.c_str());
    }
    if (lua_vpcall(L, 4, 0, 0, 0) != 0) {
      Ogre::LogSetCurParam(kLogFile, 0x143, 2);
      Ogre::LogMessage("ScriptSupportLoad:LoadPluginAllocate failed! %s",
          lua_tolstring(L, -1, 0));
    }
  }
  lua_settop(L, top);
  m_pluginAllocated.f0000_key.clear();
  for (int i = 0; i < 7; ++i) {
    m_pluginAllocated.f0004_slots[i].clear();
  }
}

// ---- EnterWorld @ 00f8f630 ----
void ScriptSupportLoad::EnterWorld(long long id)
{
  LoadPluginAllocate();
  RunModPacket_VarLib();
  (void)id;
}

// ---- AddLuaScript @ 00f8f9f8 ----
// 只收脚本体非空的项: 新建一项, 把去掉 BOM 的脚本体拷进去, 追加到 lua 列表.
void ScriptSupportLoad::AddLuaScript(ScriptLoadInfo const& info)
{
  if (audio_rt::cow_length(info.f0000_str) == 0) {
    return;
  }
  ScriptLoadInfo item;
  audio_rt::cow_assign(item.f0000_str, delUTF8FileHeader(cowCstr(info.f0000_str)));
  m_luaScripts.push_back(item);
}

// ---- AddPythonScript @ 00f8faf0 ----
void ScriptSupportLoad::AddPythonScript(ScriptLoadInfo const& info)
{
  if (audio_rt::cow_length(info.f0000_str) == 0) {
    return;
  }
  ScriptLoadInfo item;
  audio_rt::cow_assign(item.f0000_str, delUTF8FileHeader(cowCstr(info.f0000_str)));
  m_pythonScripts.push_back(item);
}

// ---- AddScriptCode @ 00f8fbe8 ----
void ScriptSupportLoad::AddScriptCode(ScriptLang lang, ScriptLoadInfo const& info)
{
  if (lang == (ScriptLang)0) {
    AddLuaScript(info);
  } else if (lang == (ScriptLang)1) {
    AddPythonScript(info);
  }
}

// ---- LoadPluginAllocated @ 00f8fc04 ----
// 把入参插件分配表 (类型键 + 7 张表) 拷进本对象. types.h 的 PluginAllocatedInfo 是
// 0x40 字节不透明壳 (另一批次独占, 不可改), 与原库 0xb4 字节布局不等宽; 宽度不足时
// 只登记键串不可用, 记为布局缺口.
undefined4 ScriptSupportLoad::LoadPluginAllocated(PluginAllocatedInfo const& info)
{
  if (sizeof(PluginAllocatedInfo) >= sizeof(ScriptSupportLoad_PluginAllocatedTable)) {
    ScriptSupportLoad_PluginAllocatedTable const& src =
        reinterpret_cast<ScriptSupportLoad_PluginAllocatedTable const&>(info);
    m_pluginAllocated.f0000_key = src.f0000_key;
    for (int i = 0; i < 7; ++i) {
      m_pluginAllocated.f0004_slots[i] = src.f0004_slots[i];
    }
  }
  return 1;
}

// ---- LoadModPacket @ 00f90044 ----
// 包名空 -> 0; 否则在 map 里定位/插入该项, 再把入参的 7 个 vector<int> 逐槽拷进去.
undefined4 ScriptSupportLoad::LoadModPacket(char const* name, ModPacketLoadInfo const& info)
{
  if (name == 0 || name[0] == '\0') {
    return 0;
  }
  ScriptSupportLoad_ModPacketInfo7 item;
  if (sizeof(ModPacketLoadInfo) >= sizeof(ScriptSupportLoad_ModPacketInfo7)) {
    ScriptSupportLoad_ModPacketInfo7 const& src =
        reinterpret_cast<ScriptSupportLoad_ModPacketInfo7 const&>(info);
    for (int i = 0; i < 7; ++i) {
      item.slots[i] = src.slots[i];
    }
  }
  m_modPackets[name] = item;
  return 1;
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(ScriptSupportLoad_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScriptSupportLoad_layout32, f0004_lua_script) == 4, "offset mismatch");
static_assert(offsetof(ScriptSupportLoad_layout32, f0010_py_script) == 16, "offset mismatch");
static_assert(offsetof(ScriptSupportLoad_layout32, f001c_packet_map) == 28, "offset mismatch");
static_assert(offsetof(ScriptSupportLoad_layout32, f0034_plugin_key) == 52, "offset mismatch");
static_assert(offsetof(ScriptSupportLoad_layout32, f0038_plugin_maps) == 56, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(ScriptSupportLoad_layout32) == 224, "sizeof mismatch");
