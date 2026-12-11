// class: LuaWebSocket
// LuaWebSocket: 逐函数对照 temp/trials/decompile-all/out/LuaWebSocket.c.
// 虚调用一律 this->method(), 字段具名; 两个回调名在原库是 4 字节 SGI COW string,
// 重建用 std::string, 析构时自动引用计数回收, 行为等价.
#include "gen/lua/LuaWebSocket.h"

#include "gen/render/Ogre_ScriptVM.h"
#include "gen/render/Ogre_WebSocket.h"

// Ogre::WsMsgData 在 types.h 只有前置声明; 原库 32 位布局前两字是
// 载荷指针与载荷长度 (onMessage 反编译读 param_3[0]/param_3[1]), 这里用具名
// 镜像结构取值, 避免在访问点做硬编码偏移.
namespace {

struct WsMsgDataView
{
  void const* mPayload;  // 原库 +0x00
  unsigned int mLength;  // 原库 +0x04
};

}  // namespace

// ---- onOpen @ 00df76f4 / onClose @ 00df76f8 / onError @ 00df76fc
// 原库三函数均为立即返回.
void LuaWebSocket::onOpen(Ogre::WebSocket*) { return; }
void LuaWebSocket::onClose(Ogre::WebSocket*) {}
void LuaWebSocket::onError(Ogre::WebSocket*, int) {}

// ---- onMessage @ 00df7700
// 调 vm->callFunction(回调名, "u[LuaWebSocket]S", this, 载荷, 长度).
// orig: 0x00df7700
void LuaWebSocket::onMessage(Ogre::WebSocket*, Ogre::WsMsgData const& msg)
{
  WsMsgDataView const& view = reinterpret_cast<WsMsgDataView const&>(msg);
  mVM->callFunction(mCallback.c_str(), "u[LuaWebSocket]S", this, view.mPayload,
      view.mLength);
}

// ---- onStateChange @ 00df7724
// 调 vm->callFunction(状态回调名, "u[LuaWebSocket]i", this, state).
// orig: 0x00df7724
void LuaWebSocket::onStateChange(Ogre::WebSocket*, int state)
{
  mVM->callFunction(mStateCallback.c_str(), "u[LuaWebSocket]i", this, state);
}

// ---- LuaWebSocket @ 00df7740
// orig: 0x00df7740
LuaWebSocket::LuaWebSocket() : mSocket(0), mVM(0) {}

// ---- LuaWebSocket(ScriptVM*) @ 00df7740 (同函数, 第二参数为 vm)
// orig: 0x00df7740
LuaWebSocket::LuaWebSocket(Ogre::ScriptVM* vm) : mSocket(0), mVM(vm) {}

// ---- tick @ 00df7768
// orig: 0x00df7768
void LuaWebSocket::tick()
{
  if (mSocket != 0) { mSocket->tick(); }
}

// ---- setLuaCallback @ 00df7778
// 原库经 0x00642430 取串副本后 0x0187157c 赋给 +0xc; 重建等价于字符串赋值.
// orig: 0x00df7778
void LuaWebSocket::setLuaCallback(char const* name)
{
  mCallback = name ? name : "";
}

// ---- setLuaStateCallback @ 00df7794
// 同上, 目标 +0x10.
// orig: 0x00df7794
void LuaWebSocket::setLuaStateCallback(char const* name)
{
  mStateCallback = name ? name : "";
}

// ---- open @ 00df77b0
// 原库 new(0x5c) 构造 Ogre::WebSocket 并 init(this, url, 0); 第三参为
// std::vector<std::string>*, 原库传 0 (不带子协议头).
// orig: 0x00df77b0
void LuaWebSocket::open(char const* url)
{
  mSocket = new Ogre::WebSocket();
  // 原库第三参传 0 (std::vector<std::string>* 槽位); 头文件按占位类声明, 同样传默认临时.
  _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char noHeaders;
  if (url != 0) { mSocket->init(this, url, noHeaders); }
}

// ---- close @ 00df77e0
// 原库先 WebSocket::close(), 再走虚表删除槽位释放对象, 最后置空.
// orig: 0x00df77e0
void LuaWebSocket::close()
{
  if (mSocket != 0) {
    mSocket->close();
    delete mSocket;
    mSocket = 0;
  }
}

// ---- ~LuaWebSocket @ 00df7804 / 删除式 @ 00df7870
// 原库析构先复位基类 vptr 再 close(), 随后逐个回收两个字符串;
// 重建里字符串由 std::string 析构自动处理.
// orig: 0x00df7804, 0x00df7870
LuaWebSocket::~LuaWebSocket()
{
  close();
}

// ---- send @ 00df7884
// 原库 sendBin(this->mSocket, data, len).
// orig: 0x00df7884
void LuaWebSocket::send(char const* data, int len)
{
  if (mSocket != 0) { mSocket->sendBin(data, (unsigned int)len); }
}

// ---- getState @ 00df7894
// 未建立连接返回 -1, 否则透传 getReadyState().
// orig: 0x00df7894
undefined4 LuaWebSocket::getState()
{
  if (mSocket == 0) { return (undefined4)0xffffffff; }
  return (undefined4)mSocket->getReadyState();
}
