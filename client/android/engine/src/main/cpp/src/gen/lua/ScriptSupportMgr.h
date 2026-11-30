// namespace: ScriptSupportMgr  (原库是对象单例: 50 个成员函数 + 构造/析构)
//
// 依据 temp/trials/decompile-all/out/ScriptSupportMgr.c (0x00f891e8..0x00f8b594),
// 外加对象布局证据:
//   全局槽 0x1bb6748 存 "指向 this 的指针" 的指针 (构造时 *槽 = this, 析构时 *槽 = 0),
//   0x1bb675c 存 Init 压栈的 double 时间戳 -> 即对象 +0x00.
//   0x1bb66a8 是 libstdc++ COW string 的空串表示基址, 反编译里所有 "空串" 都写
//   *(int*)(0x1bb66a8)+0xc; 重建用 std::string 默认构造等价替换.
//
// 对象布局 (32 位):
//   +0x00 double                     m_initStamp   (Init 时压给 lua 的数值, 外部赋值)
//   +0x08 LuaScriptWrap*             m_lua
//   +0x0c PythonScriptWrap*          m_python
//   +0x10 ScriptSupportEvent*        m_event
//   +0x14 ScriptSupportLoad*         m_load
//   +0x18 WebSocketService*          m_ws
//   +0x1c std::list<D2GCallData>     m_dev2GameCalls (next/prev/size = 12 字节)
//   +0x24 bool                       m_enteredWorld   (EnterSupportScripts 置 1)
//   +0x25 bool                       m_supportRunning (LoadSupportScripts 置 1)
//
// 历史头文件按 namespace 自由函数生成 (调用点 LuaScriptWrap.cpp 与 game 侧桩都按此写),
// 本批做法: 保留 50 个自由函数签名不变, 把对象状态落成模块级单例 MgrState,
// 自由函数内部经 Instance() 取状态, 与原库 "this" 语义一一对应.
#ifndef CODEGEN_SCRIPTSUPPORTMGR_H
#define CODEGEN_SCRIPTSUPPORTMGR_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <list>
#include <string>
#include <vector>

class LuaScriptWrap;
class PythonScriptWrap;
class ScriptSupportEvent;
class ScriptSupportLoad;
class WebSocketService;

namespace Ogre {
class ScriptVM;
}

namespace ScriptSupportMgr {

class D2GCallData;

// 原库对象本体 (见文件头布局表). 单例经 Instance() 取, 构造/析构语义对应原库
// ScriptSupportMgr() @ 0x00f8a148 与 ~ScriptSupportMgr() @ 0x00f8ace0.
class MgrState
{
public:
  MgrState();
  ~MgrState();

  double m_initStamp;                     // +0x00
  LuaScriptWrap* m_lua;                   // +0x08
  PythonScriptWrap* m_python;             // +0x0c
  ScriptSupportEvent* m_event;            // +0x10
  ScriptSupportLoad* m_load;              // +0x14
  WebSocketService* m_ws;                 // +0x18
  std::list<D2GCallData> m_dev2GameCalls; // +0x1c
  bool m_enteredWorld;                    // +0x24
  bool m_supportRunning;                  // +0x25
};

// 模块级单例: 原库全局槽 0x1bb6748 的等价物.
MgrState& Instance();

// ---- 原库 50 个成员函数 (签名与历史头文件一致, 语义上 "this" 换成 Instance()) ----
void Initialize(Ogre::ScriptVM*);
void Destroy();
void startWebSocketService();
void stopWebSocketService();
undefined4 LoadPackage(char const*, int);
undefined4 LoadContent(char const*, int);
void LoadDefaultDevGameTpl();
undefined4 LoadScriptTOC(char const*, bool);
void LoadPreDefinedScripts(bool);
undefined4 CallDevScript(char const*, int);
undefined4 Game2DevCall(char const*, char const*, int, char const*);
undefined4 CallDevApi(char const*, char const*, int, char const*);
void Game2DevMsg(char const*, int);
undefined4 Dev2GameMsg(char const*, int);
undefined4 Dev2GameCall(char const*, char const*, char const*);
void Reg(char const*, char const*, int, int);
void ListenTo(char const*, int, int);
void SendTask2Py(char const*, char const*);
undefined4 LoadDebugFile(char const*, char const*, std::string&);
void Trigger(char const*, int, void*);
void RegListen(char const*);
void UnregListen(char const*);
void UnregAllListen();
void PushScript(int, ScriptLoadInfo const&);
void TriggerEvent(char const*, void*);
void Push_Dev2GameCall(std::string const&, std::string const&, std::string const&, int,
    unsigned int);
undefined4 Pop_Dev2GameCall(std::string&, std::string&, std::string&, int&, unsigned int&);
void Exe_Dev2GameCall();
void CallModuleFunction(char const*, char const*, char const*, ...);
void CallModuleFunction(char const*, char const*);
void InitSupportScripts();
void Init(char const*);
undefined4 SetLibvarCloudData(long long, int, char const*);
std::string GetLibvarCloudData(long long, int);
void ReleaseRealSupportScripts();
void QuitSupportScripts();
void ReleaseSupportScripts();
void EnterSupportScripts(long long);
void TickSupportScripts();
void Update(double);
undefined4 LuaInitSystem(long long);
void LoadSupportScripts(long long);
void ReportWorldString(char const*, char const*);
undefined4 LoadModPacket(char const*, ModPacketLoadInfo const&);
undefined4 LoadPluginAllocated(PluginAllocatedInfo const&);
void DeleteModPacket(char const*);
undefined4 TransfomPluginidOrigin2Current(char const*, char const*, int);
undefined4 TransfomPluginidCurrent2Origin(char const*, char const*, int);
undefined4 CheckOriginPluginidInMap(char const*, char const*, int);
undefined4 CheckCurrentPluginidInMap(char const*, char const*, int);

}  // namespace ScriptSupportMgr

#endif
