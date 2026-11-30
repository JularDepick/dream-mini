// LuaScriptWrap: 原库 17 函数, 按 temp/trials/decompile-all/out/LuaScriptWrap.c 重写.
// 布局: struct-extract 字段证据 + 反编译 param_1 访问点:
//   +0x00 vptr (4 槽 24 字节虚表: D1/D0/OnMsg/Trigger)
//   +0x04 Ogre::ScriptVM*
// 原库单例指针存于全局槽 (原库 0x1bba0cc 间接指向), 重建用文件内 g_instance 复刻.
#ifndef CODEGEN_LUASCRIPTWRAP_H
#define CODEGEN_LUASCRIPTWRAP_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <string>
#include <vector>

namespace Ogre { class ScriptVM; }

class LuaScriptWrap
{
public:
  LuaScriptWrap();
  LuaScriptWrap(Ogre::ScriptVM* vm);
  // ---- virtual functions, in vtable slot order ----
  virtual ~LuaScriptWrap();  // vt[0..1]
  virtual void OnMsg(char const* msg);  // vt[2]
  virtual void Trigger(char const* msg, void* data);  // vt[3]
  // ---- non-virtual member functions ----
  undefined4 Call(char const* a, char const* b, char const* c);  // 0x00f8c9a4
  undefined4 CallApi(char const* a, char const* b, char const* c);  // 0x00f8ca74
  bool CallLoadSystem(long long id, bool flag,
      std::vector<std::string> const& names);  // 0x00f8cb44
  void CleanDebugFiles();  // 0x00f8cc54
  void Init(char const* param);  // 0x00f8c8f8
  void LoadContent(char const* content);  // 0x00f8c83c
  undefined4 LoadDebugFile(char const* a, char const* b,
      std::string& out);  // 0x00f8cc50
  void LoadPackage(char const* pkg);  // 0x00f8c830
  void Update(double dt);  // 0x00f8c860
  void callFile(char const* file);  // 0x00f8c854
  void callScript(char const* script);  // 0x00f8c848

  // 具名字段: 偏移取自反编译访问点 (struct-extract certain).
  Ogre::ScriptVM* mVM;  // +0x04
};
#endif
