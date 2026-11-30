// ScriptSupportMgr: 逐函数对照 temp/trials/decompile-all/out/ScriptSupportMgr.c
// (0x00f891e8..0x00f8b594) 重写. 头文件保留 namespace 自由函数签名, 对象状态落到
// 模块级单例 MgrState (见 ScriptSupportMgr.h 布局表).
//
// 反编译里 "iRamXXXXXXXX + 0xYYYYYY" 是 Thumb 的 add rd,pc 取址惯用式:
// 值 = 镜像字面量池字 + (add 指令地址 + 4). 本文件用到的实例都在注释里给出解析结果,
// 字符串与日志行号均从镜像字面量池核验.
#include "gen/lua/ScriptSupportMgr.h"

extern "C" {
#include "lua.h"
}

#include <cstdarg>
#include <cstring>

#include "gen/game/ObserverEventManager.h"
#include "gen/game/PluginAllocatedInfo.h"
#include "gen/game/PythonScriptWrap.h"
#include "gen/lua/LuaScriptWrap.h"
#include "gen/lua/ScriptLoadInfo.h"
#include "gen/lua/ScriptSupportEvent.h"
#include "gen/lua/ScriptSupportLoad.h"
#include "gen/lua/ScriptSupportMgr_D2GCallData.h"
#include "gen/lua/lua_vm_compat.h"
#include "gen/net/WebSocketService.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "ogre/core/OgreLog.h"
#include "ogre/utils/OgreDataStream.h"
#include "ogre/utils/OgreDirVisitorGenFileList.h"
#include "ogre/utils/OgreFileManager.h"

namespace ScriptSupportMgr {

namespace {

// ss_find_all_dirs 用的访问者: 与 Ogre::DirVisitorGenFileList 同布局, 构造时把
// 遍历深度上限写 1 (原库在 0x00f8909a 直接写对象 +0x0c).
class GenFileListDepth1 : public Ogre::DirVisitorGenFileList
{
public:
  GenFileListDepth1() { mMaxDepth = 1; }
};

// 原库日志源文件路径 (字面量 0x1a7f630).
const char* const kLogFile = "F:/trunk/env2/client/miniGame/scriptsupport/ScriptSupportMgr.cpp";

// 模块级单例本体. 原库构造时把 this 写进全局槽 0x1bb6748, 析构时清 0.
MgrState g_mgr;

// 原库 ScriptVM::game() / getLuaState() 是无 this 的静态访问器 (反编译调用点不带
// this 传参), 重建类把两者写成了实例方法; 这里按静态语义直取单例槽 s_ScriptVM.
Ogre::ScriptVM* GameVM()
{
  return (Ogre::ScriptVM*)(uintptr_t)Ogre::ScriptVM::s_ScriptVM;
}

lua_State* GameLua()
{
  Ogre::ScriptVM* vm = GameVM();
  if (vm == 0) {
    return 0;
  }
  return (lua_State*)(uintptr_t)vm->getLuaState();
}

// ---- 全局槽 0x1bb68fc: 指向 ObserverEventManager 单例指针的指针 ----
// 单例由 game 侧创建, 重建类没有 getSingleton; 以弱符号钩子取实例, 空即视为未初始化.
extern "C" ObserverEventManager* ScriptSupportMgr_EventManagerSlot(void) __attribute__((weak));
extern "C" ObserverEventManager* ScriptSupportMgr_EventManagerSlot(void) { return 0; }

// ---- 全局槽 0x1bb6834 -> WorldStringManager 单例 ----
// 原库在 ReportWorldString 里调 WorldStringManager::insert / remove, 形参是
// (key, value, SAVEFILETYPE, long long, int) 与 (key, SAVEFILETYPE, long long, int).
// 重建类把这些形参写成了 0x40 字节模板占位类, 无法直接调用; 以同形弱符号承接,
// 空实现即 "world string 表不更新", 不影响本函数其余分支.
extern "C" void ScriptSupportMgr_WorldStringInsert(char const* key, char const* value,
    int type, long long worldId, int flag) __attribute__((weak));
extern "C" void ScriptSupportMgr_WorldStringInsert(char const*, char const*, int, long long, int) {}
extern "C" void ScriptSupportMgr_WorldStringRemove(char const* key, int type, long long worldId,
    int flag) __attribute__((weak));
extern "C" void ScriptSupportMgr_WorldStringRemove(char const*, int, long long, int) {}

// ---- 全局槽 0x1bb56d8: Exe_Dev2GameCall 的结果回调单例 (虚表槽 0x124) ----
// 该类不属于本批, 且原库回调前会先走 jsonxx::Array::parse 拆参数; 重建以同形钩子承接.
extern "C" void ScriptSupportMgr_Dev2GameCallDone(int key, char const* value) __attribute__((weak));
extern "C" void ScriptSupportMgr_Dev2GameCallDone(int, char const*) {}

// ================= 静态 lua 闭包 (注册进全局 "scriptsupport" 表) =================
// 这 15 个闭包在镜像里没有符号 (夹在命名函数之间的空隙), 按反汇编逐条重建.

// ---- 闭包 log 之外的第 1 个: call @ 00f89888 ----
// 参数 (串, 串, 数[, 串]), 调 Game2DevCall; 返回值非空则压栈并返回 1.
int cb_call(lua_State* L)
{
  if (!lua_isstring(L, 1) || !lua_isstring(L, 2) || !lua_isnumber(L, 3)) {
    return 0;
  }
  char const* a = lua_tolstring(L, 1, 0);
  char const* b = lua_tolstring(L, 2, 0);
  int c = (int)lua_tonumber(L, 3);
  char const* d = lua_isstring(L, 4) ? lua_tolstring(L, 4, 0) : 0;
  undefined4 r = Game2DevCall(a, b, c, d);
  if (r != 0) {
    lua_pushstring(L, (char const*)(uintptr_t)r);
    return 1;
  }
  return 0;
}

// ---- 闭包 ss_call_api @ 00f89950 ----
// (串, 串[, 串]) -> CallDevApi(a, b, 0, 第三参或空串).
int cb_call_api(lua_State* L)
{
  if (!lua_isstring(L, 1) || !lua_isstring(L, 2)) {
    return 0;
  }
  char const* a = lua_tolstring(L, 1, 0);
  char const* b = lua_tolstring(L, 2, 0);
  char const* d = lua_isstring(L, 3) ? lua_tolstring(L, 3, 0) : "";
  CallDevApi(a, b, 0, d);
  return 0;
}

// ---- 闭包 send @ 00f899e0 ----
// (串, 数) -> Game2DevMsg(串, (int)数).
int cb_send(lua_State* L)
{
  if (!lua_isstring(L, 1) || !lua_isnumber(L, 2)) {
    return 0;
  }
  char const* s = lua_tolstring(L, 1, 0);
  int n = (int)lua_tonumber(L, 2);
  Game2DevMsg(s, n);
  return 0;
}

// ---- 闭包 trigger @ 00f89d40 ----
// (串, 数, 轻用户数据) -> Trigger(串, (int)数, 指针).
int cb_trigger(lua_State* L)
{
  if (!lua_isstring(L, 1) || !lua_isnumber(L, 2)) {
    return 0;
  }
  if (lua_isstring(L, 3)) {
    return 0;
  }
  if (lua_type(L, 3) != LUA_TLIGHTUSERDATA) {
    return 0;
  }
  char const* s = lua_tolstring(L, 1, 0);
  int n = (int)lua_tonumber(L, 2);
  void* p = lua_touserdata(L, 3);
  Trigger(s, n, p);
  return 0;
}

// ---- 闭包 load @ 00f89580 ----
// (串, 数) -> LoadPackage(串, (int)数).
int cb_load(lua_State* L)
{
  if (!lua_isstring(L, 1) || !lua_isnumber(L, 2)) {
    return 0;
  }
  char const* s = lua_tolstring(L, 1, 0);
  int n = (int)lua_tonumber(L, 2);
  LoadPackage(s, n);
  return 0;
}

// ---- 闭包 dostring @ 00f895e8 ----
// (串[, 数]) -> LoadContent(串, 有数则取整, 否则 0).
int cb_dostring(lua_State* L)
{
  if (!lua_isstring(L, 1)) {
    return 0;
  }
  char const* s = lua_tolstring(L, 1, 0);
  if (lua_isnumber(L, 2)) {
    LoadContent(s, (int)lua_tonumber(L, 2));
  } else {
    LoadContent(s, 0);
  }
  return 0;
}

// ---- 闭包 init @ 00f8aab0 ----
// 第 1 参不是字符串时先记一条日志 (行 0x7e, 级别 2), 随后仍按 tolstring 取串交给 Init.
int cb_init(lua_State* L)
{
  if (!lua_isstring(L, 1)) {
    Ogre::LogSetCurParam(kLogFile, 0x7e, 2);
    Ogre::LogMessage("dev->game lua wrap init%s\n", lua_tolstring(L, 1, 0));
  }
  if (Instance().m_lua == 0) {
    return 0;
  }
  Init(lua_tolstring(L, 1, 0));
  return 0;
}

// ---- 闭包 tick @ 00f8aeb8 ----
// 第 1 参是数 (帧间隔), 转 double 交给 Update.
int cb_tick(lua_State* L)
{
  if (!lua_isnumber(L, 1)) {
    return 0;
  }
  Update((double)lua_tonumber(L, 1));
  return 0;
}

// ---- 闭包 reg_event_listen @ 00f89dd4 / unreg @ 00f89e18 / clear @ 00f89e5c ----
int cb_reg_event_listen(lua_State* L)
{
  if (!lua_isstring(L, 1)) {
    return 0;
  }
  char const* s = lua_tolstring(L, 1, 0);
  if (Instance().m_lua != 0) {
    RegListen(s);
  }
  return 0;
}

int cb_unreg_event_listen(lua_State* L)
{
  if (!lua_isstring(L, 1)) {
    return 0;
  }
  char const* s = lua_tolstring(L, 1, 0);
  if (Instance().m_lua != 0) {
    UnregListen(s);
  }
  return 0;
}

int cb_clear_event_listen(lua_State*)
{
  if (Instance().m_lua != 0) {
    UnregAllListen();
  }
  return 0;
}

// ---- 闭包 push_ss_pushscript @ 00f89e9c ----
// (数, 串[, 串][, 串, 数][, 串]) -> 组一个 ScriptLoadInfo 交给 PushScript.
// 字段: f0000=第2参, f0004=第3参, f0008=第4参+第5参整型, f0010=第6参; 其余为空串/-1.
int cb_push_ss_pushscript(lua_State* L)
{
  if (!lua_isnumber(L, 1) || !lua_isstring(L, 2)) {
    return 0;
  }
  int lang = (int)lua_tonumber(L, 1);
  // 原库在栈上就地构造 ScriptLoadInfo: 四个 COW string 先置空串, +0xc = -1.
  std::string s0 = lua_tolstring(L, 2, 0);
  std::string s1;
  std::string s2;
  std::string s4;
  int n5 = -1;
  if (lua_isstring(L, 3)) {
    s1 = lua_tolstring(L, 3, 0);
  }
  if (lua_isstring(L, 4) && lua_isnumber(L, 5)) {
    s2 = lua_tolstring(L, 4, 0);
    n5 = (int)lua_tonumber(L, 5);
  }
  if (lua_isstring(L, 6)) {
    s4 = lua_tolstring(L, 6, 0);
  }
  // 重建的 ScriptLoadInfo 是 5 个 32 位槽 (原库 4 个 COW string + 1 个 int);
  // 槽位在这里按原库顺序装配, 局部 std::string 的生命周期覆盖到调用返回为止.
  ScriptLoadInfo info;
  info.f0000_str = (unsigned int)(uintptr_t)s0.c_str();
  info.f0004_str = (unsigned int)(uintptr_t)s1.c_str();
  info.f0008_str = (unsigned int)(uintptr_t)s2.c_str();
  info.f000c_i32 = (unsigned int)n5;
  info.f0010_str = (unsigned int)(uintptr_t)s4.c_str();
  if (Instance().m_lua != 0) {
    PushScript(lang, info);
  }
  return 0;
}

// ---- 闭包 ss_trigger_event @ 00f8a080 ----
// (串, 轻用户数据) -> TriggerEvent(串, 指针).
int cb_ss_trigger_event(lua_State* L)
{
  if (!lua_isstring(L, 1)) {
    return 0;
  }
  if (lua_type(L, 2) != LUA_TLIGHTUSERDATA) {
    return 0;
  }
  char const* s = lua_tolstring(L, 1, 0);
  void* p = lua_touserdata(L, 2);
  if (Instance().m_lua != 0) {
    TriggerEvent(s, p);
  }
  return 0;
}

// ---- 闭包 ss_report_string @ 00f8b40c ----
// (串[, 串]) -> ReportWorldString(key, value 或 0).
int cb_ss_report_string(lua_State* L)
{
  if (!lua_isstring(L, 1)) {
    return 0;
  }
  char const* key = lua_tolstring(L, 1, 0);
  if (!lua_isstring(L, 2)) {
    if (Instance().m_lua != 0) {
      ReportWorldString(key, 0);
    }
    return 0;
  }
  char const* value = lua_tolstring(L, 2, 0);
  if (Instance().m_lua != 0) {
    ReportWorldString(key, value);
  }
  return 0;
}

// ---- 闭包 ss_find_all_dirs @ 00f89000 ----
// 入参是游戏路径; 转成 stdio 路径后递归扫一层目录, 返回文件名 (相对入参) 的 lua 数组.
// 原库用 DirVisitorGenFileList (mMaxDepth=1) 收集, 这里同名同序.
int cb_ss_find_all_dirs(lua_State* L)
{
  if (!lua_isstring(L, 1)) {
    return 0;
  }
  char const* dir = lua_tolstring(L, 1, 0);
  if (dir == 0) {
    return 0;
  }
  if (dir[0] == '\0') {
    return 0;
  }
  // 原库: FileManager::gamePath2StdioPath(std::string& 返回槽, 游戏路径).
  std::string root = Ogre::FileManager::getSingleton().gamePath2StdioPath(dir);
  // 原库把访问者的 +0x0c (mMaxDepth) 直接写 1; 该成员在重建基类里是 protected,
  // 故用一个就地派生类完成同样的初始化.
  GenFileListDepth1 visitor;
  visitor.scanTreeRecursive(root.c_str());
  size_t skip = root.size();
  // 入参末字符不是 '/' 时, 名字前缀要比路径短一 (原库把尾部 '\\' 也算进比较).
  if (skip > 0) {
    char last = root[skip - 1];
    if (last != '/') {
      skip -= (last == '\\') ? 0 : 1;
      if (last == '\\') {
        --skip;
      }
    }
  }
  lua_createtable(L, 0, 0);
  int n = 0;
  const std::vector<std::string>& files = visitor.files();
  for (size_t i = 0; i < files.size(); ++i) {
    if (files[i].size() <= skip) {
      continue;
    }
    lua_pushstring(L, files[i].c_str() + skip);
    lua_rawseti(L, -2, ++n);
  }
  return 1;
}

}  // namespace

// ============================ 单例 ============================

MgrState::MgrState()
    : m_initStamp(0.0),
      m_lua(0),
      m_python(0),
      m_event(0),
      m_load(0),
      m_ws(0),
      m_dev2GameCalls(),
      m_enteredWorld(false),
      m_supportRunning(false)
{
  // ---- ScriptSupportMgr @ 00f8a148 ----
  // 原库: +0x08..+0x18 五个指针清 0, +0x1c/+0x20 指向自己的链表头, +0x24/+0x25 两字节清 0,
  // 随后 *全局槽 = this, 再 new(0x58) 出 WebSocketService 挂 +0x18.
  // (std::list 自带哨兵与计数, 前 6 个字段的零值即原库语义.)
}

MgrState::~MgrState()
{
  // ---- ~ScriptSupportMgr @ 00f8ace0 ----
  // 原库顺序: ReleaseSupportScripts(); 删 m_ws; 逐个删 m_dev2GameCalls 节点;
  // 最后 *全局槽 = 0. 这里 m_dev2GameCalls 由 std::list 析构回收.
  ReleaseSupportScripts();
  if (m_ws != 0) {
    delete m_ws;
    m_ws = 0;
  }
}

MgrState& Instance()
{
  return g_mgr;
}

// 原库 Init 压栈的数值取对象 +0x00 的 double; LuaScriptWrap.cpp 里是弱定义兜底,
// 这里给强定义.
extern "C" double LuaScriptWrap_InitNumber(void)
{
  return Instance().m_initStamp;
}

// ============================ 生命周期 ============================

// ---- Initialize @ 00f891e8 ----
// 先把 15 个闭包写进全局表 "scriptsupport", 再依次构造四个子对象.
void Initialize(Ogre::ScriptVM* vm)
{
  MgrState& self = Instance();
  lua_State* L = GameLua();
  if (L != 0) {
    int top = lua_gettop(L);
    lua_getfield(L, LUA_GLOBALSINDEX, "scriptsupport");
    if (lua_type(L, -1) == LUA_TNIL) {
      lua_createtable(L, 0, 0);
      lua_setfield(L, LUA_GLOBALSINDEX, "scriptsupport");
      lua_getfield(L, LUA_GLOBALSINDEX, "scriptsupport");
    }
    struct Entry {
      char const* name;
      lua_CFunction fn;
    };
    // 名字与闭包地址取自字面量池 (0x1a4f934 起) 与闭包入口 (odd 地址 = Thumb 位).
    Entry const entries[] = {
        {"call", cb_call},                             // 0xf89889
        {"send", cb_send},                             // 0xf899e1
        {"trigger", cb_trigger},                       // 0xf89d41
        {"load", cb_load},                             // 0xf89581
        {"tick", cb_tick},                             // 0xf8aeb9
        {"dostring", cb_dostring},                     // 0xf895e9
        {"init", cb_init},                             // 0xf8aab1
        {"reg_event_listen", cb_reg_event_listen},      // 0xf89dd5
        {"unreg_event_listen", cb_unreg_event_listen},  // 0xf89e19
        {"clear_event_listen", cb_clear_event_listen},  // 0xf89e5d
        {"push_ss_pushscript", cb_push_ss_pushscript},  // 0xf89e9d
        {"ss_trigger_event", cb_ss_trigger_event},      // 0xf8a081
        {"ss_call_api", cb_call_api},                   // 0xf89951
        {"ss_report_string", cb_ss_report_string},      // 0xf8b40d
        {"ss_find_all_dirs", cb_ss_find_all_dirs},      // 0xf89001
    };
    for (unsigned int i = 0; i < sizeof(entries) / sizeof(entries[0]); ++i) {
      lua_pushstring(L, entries[i].name);
      lua_pushcclosure(L, entries[i].fn, 0);
      lua_settable(L, -3);
    }
    lua_settop(L, top);
  }
  self.m_lua = new LuaScriptWrap(vm);
  self.m_python = new PythonScriptWrap();
  self.m_event = new ScriptSupportEvent();
  self.m_load = new ScriptSupportLoad();
}

// ---- Destroy @ 00f894f8 ----
// 顺序: lua, python, load, event (均经删除式析构), 各自置空.
void Destroy()
{
  MgrState& self = Instance();
  if (self.m_lua != 0) {
    delete self.m_lua;
    self.m_lua = 0;
  }
  if (self.m_python != 0) {
    delete self.m_python;
    self.m_python = 0;
  }
  if (self.m_load != 0) {
    delete self.m_load;
    self.m_load = 0;
  }
  if (self.m_event != 0) {
    delete self.m_event;
    self.m_event = 0;
  }
}

// ---- startWebSocketService @ 00f89548 / stopWebSocketService @ 00f89558 ----
void startWebSocketService()
{
  if (Instance().m_ws != 0) {
    Instance().m_ws->start();
  }
}

void stopWebSocketService()
{
  if (Instance().m_ws != 0) {
    Instance().m_ws->stop();
  }
}

// ---- LoadPackage @ 00f89568 / LoadContent @ 00f895d0 ----
// 第二个实参是 "跳过 lua 执行" 标志: 0 且 lua 包装在时才转给 LuaScriptWrap, 否则成败记为 1.
undefined4 LoadPackage(char const* pkg, int flag)
{
  MgrState& self = Instance();
  if (flag == 0 && self.m_lua != 0) {
    // 原库把 LuaScriptWrap::LoadPackage 的成败标志原样返回; 重建包装是 void,
    // 成功与否不外传, 这里按成功记 1.
    self.m_lua->LoadPackage(pkg);
  }
  return 1;
}

undefined4 LoadContent(char const* content, int flag)
{
  MgrState& self = Instance();
  if (flag == 0 && self.m_lua != 0) {
    self.m_lua->LoadContent(content);
    return 0;
  }
  return 1;
}

// ---- LoadDefaultDevGameTpl @ 00f8964c ----
// 原库即空实现 (函数体只有一条 ret).
void LoadDefaultDevGameTpl() {}

// ---- LoadScriptTOC @ 00f89650 ----
// 逐行读 toc: 只处理含 ".lua" 且不以 "##" 开头的行; flag==0 走 LoadPackage, 否则 callFile.
// 返回值: 打不开文件或某行装载返回 0 时为 0, 正常读完为 1.
undefined4 LoadScriptTOC(char const* path, bool flag)
{
  MgrState& self = Instance();
  if (self.m_lua == 0) {
    return 0;
  }
  Ogre::DataStream* in = Ogre::FileManager::getSingleton().openFile(path, true);
  if (in == 0) {
    return 0;
  }
  char buf[0x100];
  undefined4 result = 1;
  while (!in->eof()) {
    // 原库经文件对象虚表 +0x10 读一行 (readLine(buf, 0x100, delim)).
    in->readLine(buf, 0x100, "\n");
    std::string line(buf);
    if (line.find(".lua") != std::string::npos && line.find("##") != 0) {
      // 原库在装载返回 0 时打 "=====LoadPreDefinedScripts error occurs :%s ===="
      // (行 0x23e) 并中止; 重建的两个包装都是 void, 该失败分支不可达.
      if (!flag) {
        self.m_lua->LoadPackage(line.c_str());
      } else {
        self.m_lua->callFile(line.c_str());
      }
    }
  }
  in->close();
  return result;
}

// ---- LoadPreDefinedScripts @ 00f8980c ----
// 两个固定 toc, 第二个只按 flag=0 装载.
void LoadPreDefinedScripts(bool flag)
{
  LoadScriptTOC("luascript/scriptsupport/lua/scriptsupportlua.toc", flag);
  LoadScriptTOC("luascript/scriptsupport/lua/trigger/Trigger.toc", false);
}

// ---- CallDevScript @ 00f89834 ----
// 语言 0 走 LuaScriptWrap::callScript, 语言 1 走 PythonScriptWrap::CPy_CallScript, 其余返回 0.
undefined4 CallDevScript(char const* script, int lang)
{
  MgrState& self = Instance();
  if (lang == 0) {
    if (self.m_lua != 0) {
      // 同上: 原库返回 callScript 的成败标志, 重建包装是 void, 按成功记 1.
      self.m_lua->callScript(script);
      return 1;
    }
  } else if (lang == 1 && self.m_python != 0) {
    return (undefined4)(uintptr_t)self.m_python->CPy_CallScript(script);
  }
  return 0;
}

// ---- Game2DevCall @ 00f8985c ----
// 语言 0 走 LuaScriptWrap::Call, 语言 1 经 PythonScriptWrap 虚表槽 3 (call) 派发.
undefined4 Game2DevCall(char const* a, char const* b, int lang, char const* c)
{
  MgrState& self = Instance();
  if (lang == 0) {
    if (self.m_lua != 0) {
      return (undefined4)(uintptr_t)self.m_lua->Call(a, b, c);
    }
  } else if (lang == 1 && self.m_python != 0) {
    return (undefined4)(uintptr_t)self.m_python->call(a, b, c);
  }
  return 0;
}

// ---- CallDevApi @ 00f89938 ----
undefined4 CallDevApi(char const* api, char const* func, int lang, char const* arg)
{
  MgrState& self = Instance();
  if (lang == 0 && self.m_lua != 0) {
    return (undefined4)(uintptr_t)self.m_lua->CallApi(api, func, arg);
  }
  return 0;
}

// ---- Game2DevMsg @ 00f899cc ----
// 经 LuaScriptWrap 虚表槽 8 (OnMsg) 派发.
void Game2DevMsg(char const* msg, int lang)
{
  MgrState& self = Instance();
  if (lang == 0 && self.m_lua != 0) {
    self.m_lua->OnMsg(msg);
  }
}

// ---- Dev2GameMsg @ 00f89a30 ----
// 取全局 __dev_to_game_msg__, 以 (串, 数) 调; 结果是字符串时返回其指针, 否则 0.
undefined4 Dev2GameMsg(char const* msg, int n)
{
  lua_State* L = GameLua();
  if (L == 0) {
    return 0;
  }
  int top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "__dev_to_game_msg__");
  undefined4 result = 0;
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, msg);
    lua_pushnumber(L, (lua_Number)n);
    lua_vpcall(L, 2, 1, 0, 0);
    if (lua_isstring(L, -1)) {
      result = (undefined4)(uintptr_t)lua_tolstring(L, -1, 0);
    }
  }
  lua_settop(L, -2);
  lua_settop(L, top);
  return result;
}

// ---- Dev2GameCall @ 00f89ac8 ----
// 取全局 __dev_to_game_call__, 以 3 个串调; pcall 成功且结果为串时返回其指针.
undefined4 Dev2GameCall(char const* a, char const* b, char const* c)
{
  lua_State* L = GameLua();
  if (L == 0) {
    return 0;
  }
  lua_getfield(L, LUA_GLOBALSINDEX, "__dev_to_game_call__");
  int top = lua_gettop(L);
  undefined4 result = 0;
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, a);
    lua_pushstring(L, b);
    lua_pushstring(L, c);
    if (lua_vpcall(L, 3, 1, 0, 0) == 0) {
      if (lua_isstring(L, -1)) {
        result = (undefined4)(uintptr_t)lua_tolstring(L, -1, 0);
      } else {
        Ogre::LogSetCurParam(kLogFile, 0x2de, 2);
        Ogre::LogMessage("dev->game lua wrap call %s\n", lua_tolstring(L, -1, 0));
      }
    }
  }
  lua_settop(L, top);
  lua_settop(L, -2);
  return result;
}

// ---- Reg @ 00f89ba4 ----
// 取全局 __dev_to_game_reg__, 以 (串, 串, 数, 数) 调; pcall 出错时按级别 0x40 记日志.
void Reg(char const* name, char const* func, int flag, int extra)
{
  lua_State* L = GameLua();
  if (L == 0) {
    return;
  }
  lua_getfield(L, LUA_GLOBALSINDEX, "__dev_to_game_reg__");
  int top = lua_gettop(L);
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, name);
    lua_pushstring(L, func);
    lua_pushnumber(L, (lua_Number)flag);
    lua_pushnumber(L, (lua_Number)extra);
    if (lua_vpcall(L, 4, 0, 0, 0) != 0) {
      Ogre::LogSetCurParam(kLogFile, 0x2fd, 0x40);
      Ogre::LogMessage("dev->game lua wrap reg %s\n", lua_tolstring(L, -1, 0));
    }
  }
  lua_settop(L, top);
  lua_settop(L, -2);
}

// ---- ListenTo @ 00f89c70 ----
void ListenTo(char const* name, int a, int b)
{
  lua_State* L = GameLua();
  if (L == 0) {
    return;
  }
  lua_getfield(L, LUA_GLOBALSINDEX, "__dev_to_game_listento__");
  int top = lua_gettop(L);
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, name);
    lua_pushnumber(L, (lua_Number)a);
    lua_pushnumber(L, (lua_Number)b);
    lua_vpcall(L, 3, 0, 0, 0);
  }
  lua_settop(L, top);
  lua_settop(L, -2);
}

// ---- SendTask2Py @ 00f89d04 ----
void SendTask2Py(char const* a, char const* b)
{
  MgrState& self = Instance();
  if (self.m_python != 0) {
    self.m_python->CPy_Task2Python(a, b);
  }
}

// ---- LoadDebugFile @ 00f89d14 ----
undefined4 LoadDebugFile(char const* a, char const* b, std::string& out)
{
  MgrState& self = Instance();
  if (self.m_lua == 0) {
    return 0;
  }
  return self.m_lua->LoadDebugFile(a, b, out);
}

// ---- Trigger @ 00f89d28 ----
// 经 LuaScriptWrap 虚表槽 0xc (Trigger) 派发; 原库把中间的 int 实参丢弃, 只传 (串, 指针).
void Trigger(char const* name, int, void* data)
{
  MgrState& self = Instance();
  if (self.m_lua != 0) {
    self.m_lua->Trigger(name, data);
  }
}

// ---- RegListen / UnregListen / UnregAllListen @ 00f89dc4/00f89e08/00f89e4c ----
void RegListen(char const* name)
{
  MgrState& self = Instance();
  if (self.m_event != 0) {
    self.m_event->RegListen(name);
  }
}

void UnregListen(char const* name)
{
  MgrState& self = Instance();
  if (self.m_event != 0) {
    self.m_event->UnregListen(name);
  }
}

void UnregAllListen()
{
  MgrState& self = Instance();
  if (self.m_event != 0) {
    self.m_event->UnregAllListen();
  }
}

// ---- PushScript @ 00f89e78 ----
// 语言 1/2 归 ScriptLang 0, 语言 3 归 1, 其余忽略.
void PushScript(int lang, ScriptLoadInfo const& info)
{
  MgrState& self = Instance();
  if (self.m_load == 0) {
    return;
  }
  if ((unsigned int)(lang - 1) < 2u) {
    self.m_load->AddScriptCode((ScriptLang)0, info);
  } else if (lang == 3) {
    self.m_load->AddScriptCode((ScriptLang)1, info);
  }
}

// ---- TriggerEvent @ 00f8a06c ----
void TriggerEvent(char const* name, void* data)
{
  ObserverEventManager* mgr = ScriptSupportMgr_EventManagerSlot();
  if (mgr != 0) {
    mgr->OnTriggerEvent(name, (ObserverEvent const*)data);
  }
}

// ---- Push_Dev2GameCall @ 00f8a1b0 ----
// 组一个 28 字节链表节点 (8 字节链 + 3 个 COW string + int + uint) 挂到 +0x1c.
void Push_Dev2GameCall(std::string const& a, std::string const& b, std::string const& c, int key,
    unsigned int flags)
{
  MgrState& self = Instance();
  D2GCallData node;
  node.f0000_str = a;
  node.f0004_str = b;
  node.f0008_str = c;
  node.f000c_i32 = key;
  node.f0010_u32 = flags;
  self.m_dev2GameCalls.push_back(node);
}

// ---- Pop_Dev2GameCall @ 00f8a32c ----
// 链表非空时取头部三串与两个字写进出参, 删节点并返回 1; 空链表返回 0.
undefined4 Pop_Dev2GameCall(std::string& a, std::string& b, std::string& c, int& key,
    unsigned int& flags)
{
  MgrState& self = Instance();
  if (self.m_dev2GameCalls.empty()) {
    return 0;
  }
  D2GCallData const& node = self.m_dev2GameCalls.front();
  a = node.f0000_str;
  b = node.f0004_str;
  c = node.f0008_str;
  key = node.f000c_i32;
  flags = node.f0010_u32;
  self.m_dev2GameCalls.pop_front();
  return 1;
}

// ---- Exe_Dev2GameCall @ 00f8a4e0 ----
// 取队首一项 -> 记日志 -> Dev2GameCall; 结果串按 json 数组形式交给回调单例.
//   res 为空: 回调收到 "空数组" (原库传 jsonxx::Array, 空)
//   res 非空: 原库先 jsonxx::Array::parse(res) 再回调; 解析失败/空数组时仍回调
// 原库的 jsonxx 与回调单例都不在本批重建范围内 (jsonxx 由 lua_batch_stubs 打桩先例),
// 这里统一交给同形钩子, 参数保留 "键 + 串" 两个原库可见量.
void Exe_Dev2GameCall()
{
  std::string a;
  std::string b;
  std::string c;
  int key = 0;
  unsigned int flags = 0;
  if (Pop_Dev2GameCall(a, b, c, key, flags) == 0) {
    return;
  }
  Ogre::LogSetCurParam(kLogFile, 0x38c, 2);
  Ogre::LogMessage("Exe_Dev2GameCall :%d", key);
  char const* res = (char const*)(uintptr_t)Dev2GameCall(a.c_str(), b.c_str(), c.c_str());
  if (res == 0) {
    ScriptSupportMgr_Dev2GameCallDone(key, 0);
    return;
  }
  ScriptSupportMgr_Dev2GameCallDone(key, res);
}

// ---- CallModuleFunction @ 00f8a7e8 ----
// 通用 "按格式串调 lua 模块函数" 桥: 先取全局表 [mod], 再取表中 [fn],
// 以表自身作 self, 按 fmt 里 '>' 之前每个字符压一个实参, '>' 之后每个字符接一个回填指针.
// 反编译在 0x00f8a83c 的跳表不可恢复, 可见的压栈/回填分支是:
//   入参 'b' 布尔 / 'i' 整数 / 'u' 无符号 / 'w' 长整数 (原库 __aeabi_l2d) /
//        'f' 双精度 / 's' 字符串指针
//   回填 'b' 一字节 / 'i' 整数 / 'w' 长整数 (原库 __aeabi_d2lz) / 's' 串拷进 char* 缓冲
void CallModuleFunction(char const* mod, char const* fn, char const* fmt, ...)
{
  lua_State* L = GameLua();
  if (L == 0) {
    return;
  }
  int base = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, mod);
  if (lua_type(L, -1) != LUA_TTABLE) {
    lua_settop(L, base);
    return;
  }
  lua_getfield(L, -1, fn);
  if (lua_type(L, -1) != LUA_TFUNCTION) {
    lua_settop(L, base);
    return;
  }
  lua_pushvalue(L, -2);  // 表格自身作 self
  va_list ap;
  va_start(ap, fmt);
  char const* p = fmt;
  int nargs = 1;
  while (*p != 0 && *p != '>') {
    switch (*p) {
      case 'b':
        lua_pushboolean(L, va_arg(ap, int) != 0);
        ++nargs;
        break;
      case 'i':
        lua_pushnumber(L, (lua_Number)va_arg(ap, int));
        ++nargs;
        break;
      case 'u':
        lua_pushnumber(L, (lua_Number)va_arg(ap, unsigned int));
        ++nargs;
        break;
      case 'w':
        lua_pushnumber(L, (lua_Number)va_arg(ap, long long));
        ++nargs;
        break;
      case 'f':
        lua_pushnumber(L, (lua_Number)va_arg(ap, double));
        ++nargs;
        break;
      case 's':
        lua_pushstring(L, va_arg(ap, char const*));
        ++nargs;
        break;
      default:
        break;
    }
    ++p;
  }
  int nres = 0;
  if (*p == '>') {
    for (char const* q = p + 1; *q != 0; ++q) {
      ++nres;
    }
    ++p;
  }
  int err = lua_vpcall(L, nargs, nres, 0, 0);
  if (err != 0) {
    Ogre::LogSetCurParam(kLogFile, 0x4a0, 2);
    Ogre::LogMessage("CallModuleFunction failed! %s", lua_tolstring(L, -1, 0));
  } else if (nres != 0) {
    int idx = -nres;
    for (char const* q = p; *q != 0; ++q, ++idx) {
      switch (*q) {
        case 'b': {
          unsigned char* out = va_arg(ap, unsigned char*);
          if (out != 0) {
            *out = lua_toboolean(L, idx) ? 1 : 0;
          }
          break;
        }
        case 'i': {
          int* out = va_arg(ap, int*);
          if (out != 0) {
            *out = (int)lua_tonumber(L, idx);
          }
          break;
        }
        case 'w': {
          long long* out = va_arg(ap, long long*);
          if (out != 0) {
            *out = (long long)lua_tonumber(L, idx);
          }
          break;
        }
        case 's': {
          char* out = va_arg(ap, char*);
          char const* s = lua_tolstring(L, idx, 0);
          if (out != 0 && s != 0) {
            std::strcpy(out, s);
          }
          break;
        }
        default:
          break;
      }
    }
  }
  va_end(ap);
  lua_settop(L, base);
}

// ---- CallModuleFunction @ 00f8abfc (两参重载) ----
// 原库此函数只是把 (mod, fn) 转给变参版本, 格式串为空串 (反编译里 0x19a148f = "") . 
void CallModuleFunction(char const* mod, char const* fn)
{
  CallModuleFunction(mod, fn, "");
}

// ---- InitSupportScripts @ 00f8aa70 ----
void InitSupportScripts()
{
  CallModuleFunction("SSClassMainManager", "Singleton", "b", 0);
}

// ---- Init @ 00f8aa98 ----
void Init(char const* param)
{
  MgrState& self = Instance();
  if (self.m_lua != 0) {
    self.m_lua->Init(param);
  }
  InitSupportScripts();
}

// ---- SetLibvarCloudData @ 00f8ab04 ----
// 三个条件都成立才下发: 串非空, flag 非零, id 非零.
undefined4 SetLibvarCloudData(long long id, int flag, char const* value)
{
  if (value != 0 && flag != 0 && id != 0) {
    CallModuleFunction("SSMainManager", "SetLibvarCloudData", "wis",
        (long long)id, flag, value);
  }
  return 0;
}

// ---- GetLibvarCloudData @ 00f8ab4c ----
// 原库: 返回槽先置空串; id 非零时用 0x2800 字节缓冲接回填串, 再按 strlen 赋给返回串.
std::string GetLibvarCloudData(long long id, int flag)
{
  std::string out;
  if (id == 0) {
    return out;
  }
  char buf[0x2800];
  std::memset(buf, 0, sizeof(buf));
  CallModuleFunction("SSMainManager", "GetLibvarCloudData", "wi>s", (long long)id, flag, buf);
  out.assign(buf, std::strlen(buf));
  return out;
}

// ---- ReleaseRealSupportScripts @ 00f8ac0c ----
void ReleaseRealSupportScripts()
{
  MgrState& self = Instance();
  if (!self.m_supportRunning) {
    return;
  }
  self.m_supportRunning = false;
  if (self.m_lua != 0) {
    CallModuleFunction("SSMainManager", "ToEditMode");
  }
  LoadContent("if ScriptSupportEvent then ScriptSupportEvent:unregAllEvent() end", 0);
  if (self.m_load != 0) {
    self.m_load->ClearScriptCode();
  }
  if (self.m_event != 0) {
    self.m_event->ReleaseEvents();
  }
  if (self.m_lua != 0) {
    self.m_lua->CleanDebugFiles();
  }
  if (self.m_python != 0) {
    self.m_python->CPy_Stop();
  }
  LoadContent("SSTReleaseTrigger()", 0);
  if (self.m_lua != 0) {
    Ogre::ScriptVM* vm = GameVM();
    if (vm != 0) {
      vm->callFunction("SetSSTimerUI", "");
    }
  }
}

// ---- QuitSupportScripts @ 00f8aca0 ----
void QuitSupportScripts()
{
  MgrState& self = Instance();
  if (!self.m_enteredWorld) {
    return;
  }
  self.m_enteredWorld = false;
  ReleaseRealSupportScripts();
  if (self.m_load != 0) {
    self.m_load->LeaveWorld();
  }
  CallModuleFunction("SSMainManager", "LeaveWorld");
}

// ---- ReleaseSupportScripts @ 00f8acd8 ----
// 原库只有一条转调 (8 字节).
void ReleaseSupportScripts()
{
  QuitSupportScripts();
}

// ---- EnterSupportScripts @ 00f8add4 ----
void EnterSupportScripts(long long id)
{
  MgrState& self = Instance();
  QuitSupportScripts();
  self.m_enteredWorld = true;
  CallModuleFunction("SSMainManager", "EnterWorld", "w", (long long)id);
  if (self.m_load != 0) {
    self.m_load->EnterWorld(id);
  }
}

// ---- TickSupportScripts @ 00f8ae1c ----
void TickSupportScripts()
{
  MgrState& self = Instance();
  if (!self.m_enteredWorld) {
    return;
  }
  CallModuleFunction("SSMainManager", "Tick");
  if (self.m_supportRunning) {
    if (self.m_load != 0) {
      self.m_load->TickScriptCode();
    }
    LoadContent("SSTTick()", 0);
  }
}

// ---- Update @ 00f8ae64 ----
// 原库先把 dt 存进对象 +0x00 (即 Init 取的那个 double), 再驱动 lua/python/websocket,
// 最后执行待发的 dev->game 调用并 tick 脚本.
void Update(double dt)
{
  MgrState& self = Instance();
  self.m_initStamp = dt;
  if (self.m_lua != 0) {
    self.m_lua->Update(dt);
  }
  if (self.m_python != 0) {
    self.m_python->Update(dt);
  }
  if (self.m_ws != 0) {
    self.m_ws->update();
  }
  Exe_Dev2GameCall();
  TickSupportScripts();
  Ogre::ScriptVM* vm = GameVM();
  if (vm != 0) {
    vm->callFunction("TickSSTimerUI", "");
  }
}

// ---- LuaInitSystem @ 00f8aee8 ----
// 1) 取调试开关 (lua 回填 bool);
// 2) 锁定装载模式计数, 逐个取模式名收进 vector, 再解锁;
// 3) 清调试文件后把这些交给 LuaScriptWrap::CallLoadSystem.
undefined4 LuaInitSystem(long long id)
{
  MgrState& self = Instance();
  Ogre::ScriptVM* vm = GameVM();
  bool debugToggle = false;
  int count = -1;
  if (vm != 0) {
    vm->callFunction("GetScriptSupportDebugToggle", ">b", &debugToggle);
    vm->callFunction("ScriptSupport_LockLoadModeCount", ">i", &count);
  }
  std::vector<std::string> modes;
  if (count >= 0) {
    if (count != 0) {
      for (int i = 1; i <= count; ++i) {
        char buf[0x80];
        std::memset(buf, 0, sizeof(buf));
        vm->callFunction("ScriptSupport_GetLoadModeByIndex", "i>s", i, buf);
        if (buf[0] == '\0') {
          continue;
        }
        modes.push_back(std::string(buf));
      }
    }
    if (vm != 0) {
      vm->callFunction("ScriptSupport_UnockLoadModeCount", "");
    }
  }
  if (self.m_lua != 0) {
    self.m_lua->CleanDebugFiles();
  }
  bool ok = false;
  if (self.m_lua != 0) {
    ok = self.m_lua->CallLoadSystem(id, debugToggle, modes);
  }
  return (undefined4)(ok ? 1 : 0);
}

// ---- LoadSupportScripts @ 00f8b244 ----
// 三个子对象齐备才启动: 先释放上一轮, 标记运行中, 转运行模式, 初始化 lua 系统,
// 启 python, 注册事件, 装载并执行全部脚本, 最后让事件系统开始监听.
void LoadSupportScripts(long long id)
{
  MgrState& self = Instance();
  if (self.m_python == 0 || self.m_load == 0 || self.m_event == 0) {
    return;
  }
  ReleaseRealSupportScripts();
  self.m_supportRunning = true;
  CallModuleFunction("SSMainManager", "ToRunMode", "w", (long long)id);
  LuaInitSystem(id);
  self.m_python->CPy_Start();
  self.m_event->InitEvents();
  self.m_load->LoadAllScript(id);
  self.m_load->RunScriptCode();
  LoadContent("if ScriptSupportEvent then ScriptSupportEvent:listenEventList() end", 0);
}

// ---- ReportWorldString @ 00f8b2c8 ----
// 串表: value 为空 (或空串) 时删键, 否则插入; 类型固定 0x14.
void ReportWorldString(char const* key, char const* value)
{
  if (key == 0 || key[0] == '\0') {
    return;
  }
  if (value == 0 || value[0] == '\0') {
    ScriptSupportMgr_WorldStringRemove(key, 0x14, 0, 0);
    return;
  }
  ScriptSupportMgr_WorldStringInsert(key, value, 0x14, 0, 0);
}

// ---- LoadModPacket @ 00f8b474 ----
undefined4 LoadModPacket(char const* name, ModPacketLoadInfo const& info)
{
  MgrState& self = Instance();
  if (self.m_load == 0) {
    return 1;
  }
  return self.m_load->LoadModPacket(name, info);
}

// ---- LoadPluginAllocated @ 00f8b488 ----
undefined4 LoadPluginAllocated(PluginAllocatedInfo const& info)
{
  MgrState& self = Instance();
  if (self.m_load == 0) {
    return 1;
  }
  return self.m_load->LoadPluginAllocated(info);
}

// ---- DeleteModPacket @ 00f8b49c ----
void DeleteModPacket(char const* name)
{
  CallModuleFunction("SSMainManager", "DeleteModPacket", "s", name);
}

// ---- TransfomPluginid* / CheckPluginid* @ 00f8b4c4/00f8b4f8/00f8b52c/00f8b560 ----
// 四者同形: 以 (串, 串, 整数) 调 SSMainManager 的同名函数并把整数结果回填.
static undefined4 CallPluginidFn(char const* fn, char const* a, char const* b, int in)
{
  int out = in;
  CallModuleFunction("SSMainManager", fn, "ssi>i", a, b, in, &out);
  return (undefined4)out;
}

undefined4 TransfomPluginidOrigin2Current(char const* a, char const* b, int in)
{
  return CallPluginidFn("TransfomOrigin2Current", a, b, in);
}

undefined4 TransfomPluginidCurrent2Origin(char const* a, char const* b, int in)
{
  return CallPluginidFn("TransfomCurrent2Origin", a, b, in);
}

undefined4 CheckOriginPluginidInMap(char const* a, char const* b, int in)
{
  return CallPluginidFn("CheckOriginPluginidInMap", a, b, in);
}

undefined4 CheckCurrentPluginidInMap(char const* a, char const* b, int in)
{
  return CallPluginidFn("CheckCurrentPluginidInMap", a, b, in);
}

}  // namespace ScriptSupportMgr
