// class: ScriptSupportLoad
// 依据 temp/trials/decompile-all/out/ScriptSupportLoad.c (0x00f8e630..0x00f90166, 25 函数)
// 与 temp/trials/struct-extract 的偏移证据. 原库 32 位布局 (sizeof = 0xe8):
//   +0x00 vptr (2 槽 16 字节虚表, D1/D0)
//   +0x04 std::vector<ScriptLoadInfo>   m_luaScripts    (12 字节, 元素 20 字节)
//   +0x10 std::vector<ScriptLoadInfo>   m_pythonScripts (12 字节)
//   +0x1c std::map<std::string, ModPacketLoadInfo>      (24 字节: 分配器 4 + 红黑树头 20)
//   +0x34 PluginAllocatedInfo           m_pluginAllocated (0xb4 = 180 字节:
//         +0x00 插件类型键串 4 字节, +0x04..+0xa4 七个 std::map<std::string,int>
//         (每个 24 字节, stride 0x18), +0xa4..0xac 尾巴 8 字节)
// 布局证据: 构造器写入的 7 组 "left/right = self+header" 自指指针, 与 LeaveWorld /
// LoadPluginAllocated 里 0x3c..0xcc、stride 0x18 的遍历完全吻合.
//
// 4 字节 std::string 槽按 libstdc++ COW ABI 走 gen/audio/audio_rt.h 的侧表
// (cow_assign / cow_share / cow_dispose / cow_length), 与 ScriptLoadInfo 同口径.
#ifndef CODEGEN_SCRIPTSUPPORTLOAD_H
#define CODEGEN_SCRIPTSUPPORTLOAD_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <map>
#include <string>
#include <vector>

#include "gen/lua/ScriptLoadInfo.h"

// 原库 ModPacketLoadInfo 的真身: 7 个 std::vector<int>, 共 0x54 字节.
// 证据: LeaveWorld / ~ScriptSupportLoad 的析构循环从 node+0x14 到 node+0x68 步长 3 字,
// 正好 7 个 vector; RunModPacket 也按 7 个槽逐个填 lua 表.
// types.h 里的同名类是 0x40 字节不透明壳 (另一批次独占, 不可改), 故按原语义另立镜像.
struct ScriptSupportLoad_ModPacketInfo7
{
  std::vector<int> slots[7];
};

// 原库 +0x34 的 PluginAllocatedInfo (0xb4 = 180 字节): 类型键串 + 7 个
// std::map<std::string,int>. types.h 的同名类是不透明壳且被独占, 这里按原语义重建.
struct ScriptSupportLoad_PluginAllocatedTable
{
  std::string f0000_key;                      // +0x00
  std::map<std::string, int> f0004_slots[7];  // +0x04..+0xa4
};

// 原库 RunModPacket 的装载模式 (mangled 里是 ScriptSupportMgr::ModPacketLoadMode 的内嵌枚举;
// types.h 只有以 _cg_ns_ 命名的 0x40 字节不透明壳, 这里按原语义给出枚举).
enum ScriptSupportLoad_ModPacketLoadMode
{
  SCRIPTSUPPORTLOAD_MODPACKET_VARLIB = 0,  // 原库 RunModPacket_VarLib @ 00f8e90c
  SCRIPTSUPPORTLOAD_MODPACKET_SCRIPT = 1   // 原库 RunModPacket_Script @ 00f8e918
};

class ScriptSupportLoad
{
public:
  ScriptSupportLoad();
  // ---- virtual functions, in vtable slot order ----
  virtual ~ScriptSupportLoad();  // vt[0..1]
  // ---- non-virtual member functions ----
  void AddLuaScript(ScriptLoadInfo const&);  // 0x00f8f9f8
  void AddPythonScript(ScriptLoadInfo const&);  // 0x00f8faf0
  void AddScriptCode(ScriptLang, ScriptLoadInfo const&);  // 0x00f8fbe8
  void ClearLuaScript();  // 0x00f8e9e4
  void ClearPythonScript();  // 0x00f8f100
  void ClearScriptCode();  // 0x00f8f1e8
  void EnterWorld(long long);  // 0x00f8f630
  void LeaveWorld();  // 0x00f8f380
  undefined4 LoadAllScript(long long);  // 0x00f8e924
  undefined4 LoadModPacket(char const*, ModPacketLoadInfo const&);  // 0x00f90044
  void LoadPluginAllocate();  // 0x00f8f428
  undefined4 LoadPluginAllocated(PluginAllocatedInfo const&);  // 0x00f8fc04
  void RunLuaScript();  // 0x00f8eb00
  void RunModPacket(ScriptSupportLoad_ModPacketLoadMode);  // 0x00f8e704
  void RunModPacket_Script();  // 0x00f8e918
  void RunModPacket_VarLib();  // 0x00f8e90c
  uint RunPythonScript();  // 0x00f8f1f8
  void RunScriptCode();  // 0x00f8f224
  void TickLuaScript();  // 0x00f8f0dc
  void TickPythonScript();  // 0x00f8f234 (原库空实现)
  void TickScriptCode();  // 0x00f8f238
  char* delUTF8FileHeader(char const*);  // 0x00f8e6c8

  // ---- 字段 (原库 32 位偏移 / 类型) ----
  std::vector<ScriptLoadInfo> m_luaScripts;     // +0x04
  std::vector<ScriptLoadInfo> m_pythonScripts;  // +0x10
  std::map<std::string, ScriptSupportLoad_ModPacketInfo7> m_modPackets;  // +0x1c
  ScriptSupportLoad_PluginAllocatedTable m_pluginAllocated;              // +0x34

  // ---- static data members (原库 4 字节 COW string 槽) ----
  static unsigned int m_strCodeClear;
  static unsigned int m_strCodeRunBeg;
  static unsigned int m_strCodeRunEnd;
  static unsigned int m_strCodeRunParam_Mod;
  static unsigned int m_strCodeRunParam_ModPacket;
  static unsigned int m_strCodeRunParam_ScriptName;
  static unsigned int m_strCodeRunParam_ScriptStr;
  static unsigned int m_strCodeTick;
  static unsigned int ms_szPluginTypeKey;
};

// 32 位目标布局镜像: 指针 4 字节, std::string 4 字节, std::vector 12 字节,
// std::map 24 字节 (分配器 4 字节 + 红黑树头 20 字节, 头自址在 +4).
#pragma pack(push, 1)
struct ScriptSupportLoad_layout32
{
  unsigned int f0000_vfptr;               // +0x00
  unsigned int f0004_lua_script[3];       // +0x04 std::vector<ScriptLoadInfo>
  unsigned int f0010_py_script[3];        // +0x10 std::vector<ScriptLoadInfo>
  unsigned int f001c_packet_map[6];       // +0x1c std::map<std::string, ModPacketLoadInfo>
  unsigned int f0034_plugin_key;          // +0x34 std::string (插件类型键)
  unsigned int f0038_plugin_maps[7 * 6];  // +0x38..+0xdf 七个 std::map<std::string,int>
};
#pragma pack(pop)

static_assert(sizeof(ScriptSupportLoad_layout32) == 0xe0,
    "32 位布局: 0x34 + 4 + 7*24 = 0xe0 (对象尾 +0xe0..0xe7 由编译器对齐补)");
static_assert(offsetof(ScriptSupportLoad_layout32, f001c_packet_map) == 0x1c, "offset mismatch");
static_assert(offsetof(ScriptSupportLoad_layout32, f0034_plugin_key) == 0x34, "offset mismatch");
static_assert(offsetof(ScriptSupportLoad_layout32, f0038_plugin_maps) == 0x38, "offset mismatch");

#endif
