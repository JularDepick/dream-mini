// LuaWebSocket: 原库 15 函数, 按 temp/trials/decompile-all/out/LuaWebSocket.c 重写.
// 布局: struct-extract 字段证据 (certain) + 反编译 param_1 访问点:
//   +0x00 vptr (基类 Ogre::WebSocketCallback, 7 槽 36 字节虚表)
//   +0x04 Ogre::WebSocket*   构造置 0, open() 时 new
//   +0x08 Ogre::ScriptVM*    构造传入
//   +0x0c 回调函数名字符串    (原库 SGI COW string, 重建用 std::string 等价替换)
//   +0x10 状态回调函数名字符串
#ifndef CODEGEN_LUAWEBSOCKET_H
#define CODEGEN_LUAWEBSOCKET_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <string>

#include "gen/render/Ogre_WebSocketCallback.h"

namespace Ogre { class ScriptVM; class WebSocket; }

class LuaWebSocket : public Ogre::WebSocketCallback
{
public:
  LuaWebSocket();
  LuaWebSocket(Ogre::ScriptVM* vm);
  // ---- virtual functions, in vtable slot order ----
  virtual ~LuaWebSocket();  // vt[0..1]
  virtual void onOpen(Ogre::WebSocket* ws);  // vt[2]
  virtual void onClose(Ogre::WebSocket* ws);  // vt[3]
  virtual void onMessage(Ogre::WebSocket* ws, Ogre::WsMsgData const& msg);  // vt[4]
  virtual void onError(Ogre::WebSocket* ws, int err);  // vt[5]
  virtual void onStateChange(Ogre::WebSocket* ws, int state);  // vt[6]
  // ---- non-virtual member functions ----
  void close();  // 0x00df77e0
  undefined4 getState();  // 0x00df7894
  void open(char const* url);  // 0x00df77b0
  void send(char const* data, int len);  // 0x00df7884
  void setLuaCallback(char const* name);  // 0x00df7778
  void setLuaStateCallback(char const* name);  // 0x00df7794
  void tick();  // 0x00df7768

  // 具名字段: 偏移取自反编译访问点与 struct-extract certain 字段.
  Ogre::WebSocket* mSocket;       // +0x04
  Ogre::ScriptVM* mVM;            // +0x08
  std::string mCallback;          // +0x0c (原库 4 字节 SGI string)
  std::string mStateCallback;     // +0x10
};
#endif
