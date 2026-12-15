// class: Ogre::WebSocket 行为还原.
// 依据: temp/trials/decompile-all/out/Ogre__WebSocket.c 与池字实测
//   (0x00e5f8a4/0x00e5f8a8/0x00e5f89c/0x00e5f8a0/0x00e5f268/0x00e5f26c 六处 add+池字
//    解出源文件名 F:/trunk/env2/client/miniEngine/OgreMain/network/OgreWebSocket.cpp 与两条格式串).
// 回调对象取 +0x04 (WebSocketCallback), 逐槽调用:
//   vt[2] onOpen / vt[3] onClose / vt[5] onError / vt[6] onStateChange.
// websocket 上下文在 +0x24, wsi 在 +0x20, readyState 在 +0x1c.
// 外部依赖 libwebsockets 与本仓其他 render 文件同口径: 弱符号声明 + 弱定义兜底.
#include "gen/render/Ogre_WebSocket.h"
#include "gen/render/Ogre_WebSocketCallback.h"
#include "stubs.h"

extern "C" {

// 原库调用点: lws_context_destroy / lws_callback_on_writable / lws_service.
void lws_context_destroy(lws* ctx) __attribute__((weak));
int lws_callback_on_writable(lws* wsi) __attribute__((weak));
int lws_service(lws* ctx, int timeout_ms) __attribute__((weak));

void lws_context_destroy(lws* ctx) { (void)ctx; }
int lws_callback_on_writable(lws* wsi) { (void)wsi; return 0; }
int lws_service(lws* ctx, int timeout_ms) { (void)ctx; (void)timeout_ms; return 0; }

}  // extern "C"

namespace {

// 原库日志点: 源文件名 0x01a6aff8, 格式串 0x01a6b11c / 0x01a6b168 / 0x01a6b074.
const char* const kWebSocketSrc = "F:/trunk/env2/client/miniEngine/OgreMain/network/OgreWebSocket.cpp";

inline Ogre::WebSocketCallback* ws_callback(unsigned int raw)
{
  return reinterpret_cast<Ogre::WebSocketCallback*>(static_cast<uintptr_t>(raw));
}

inline lws* ws_handle(unsigned int raw)
{
  return reinterpret_cast<lws*>(static_cast<uintptr_t>(raw));
}

}  // namespace

Ogre::WebSocket::WebSocket()
{
}

Ogre::WebSocket::~WebSocket()
{
}

// ---- _onThreadEnd @ 0x00e5f1d4 ----
// 原库: +0x24 的 lws 上下文非空即 lws_context_destroy (原库不回写该槽).
void Ogre::WebSocket::_onThreadEnd()
{
  if (f0024_u32 != 0) {
    lws_context_destroy(ws_handle(f0024_u32));
  }
}

void Ogre::WebSocket::_onThreadStart()
{
}

// ---- close @ 0x00e5f1e4 ----
// 原库: readyState 已是 3 (closed) 就什么都不做; 否则置 3, 销毁上下文, 再回调 vt[3].
void Ogre::WebSocket::close()
{
  if (getReadyState() == 3u) {
    return;
  }
  setReadyState(3);
  _onThreadEnd();
  Ogre::WebSocketCallback* callback = ws_callback(f0004_ptr);
  if (callback != 0) {
    callback->onClose(this);
  }
}

// ---- getReadyState @ 0x00e5f09c
undefined4 Ogre::WebSocket::getReadyState()
{
  return f001c_u32;
}

void Ogre::WebSocket::init(Ogre::WebSocketCallback*, char const*, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

int Ogre::WebSocket::onClientReceivedData(void*, unsigned int)
{
  return (int)0;
}

void Ogre::WebSocket::onClientWritable()
{
}

// ---- onConnectionClosed @ 0x00e5f844 ----
// 原库: 已 closed 只记日志 (行 0x254, 参数 2); 否则记日志 (行 600) -> 置状态 3 -> 回调 vt[3].
void Ogre::WebSocket::onConnectionClosed()
{
  if (getReadyState() == 3u) {
    stub_Ogre_LogSetCurParam(kWebSocketSrc, 0x254, 2);
    stub_Ogre_LogMessage("onConnectionClosed: WebSocket (%p) was closed, no need to close it again!\n", this);
    return;
  }
  stub_Ogre_LogSetCurParam(kWebSocketSrc, 600, 2);
  stub_Ogre_LogMessage("WebSocket (%p) onConnectionClosed ...\n", this);
  setReadyState(3);
  Ogre::WebSocketCallback* callback = ws_callback(f0004_ptr);
  if (callback != 0) {
    callback->onClose(this);
  }
}

// ---- onConnectionError @ 0x00e5f230 ----
// 原库: 记日志 (行 0x248) -> 置状态 2 -> 回调 vt[5] onError(this, 2).
void Ogre::WebSocket::onConnectionError()
{
  stub_Ogre_LogSetCurParam(kWebSocketSrc, 0x248, 2);
  stub_Ogre_LogMessage("WebSocket (%p) onConnectionError ...\n", this);
  setReadyState(2);
  Ogre::WebSocketCallback* callback = ws_callback(f0004_ptr);
  if (callback != 0) {
    callback->onError(this, 2);
  }
}

// ---- onConnectionOpened @ 0x00e5f20c ----
// 原库: wsi 登记可写 -> 置状态 1 -> 回调 vt[2] onOpen(this).
void Ogre::WebSocket::onConnectionOpened()
{
  lws_callback_on_writable(ws_handle(f0020_u32));
  setReadyState(1);
  Ogre::WebSocketCallback* callback = ws_callback(f0004_ptr);
  if (callback != 0) {
    callback->onOpen(this);
  }
}

void Ogre::WebSocket::onSocketCallback(lws*, int, void*, void*, unsigned int)
{
}

void Ogre::WebSocket::pushMessage(int, Ogre::WsMsgData*)
{
}

void Ogre::WebSocket::sendBin(void const*, unsigned int)
{
}

void Ogre::WebSocket::sendText(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
}

// ---- setReadyState @ 0x00e5f1bc ----
// 原库: +0x1c 落新状态, 回调对象非空即回调 vt[6] onStateChange(this, state).
void Ogre::WebSocket::setReadyState(int state)
{
  f001c_u32 = static_cast<unsigned int>(state);
  Ogre::WebSocketCallback* callback = ws_callback(f0004_ptr);
  if (callback != 0) {
    callback->onStateChange(this, state);
  }
}

// ---- tick @ 0x00e5f0a0 ----
// 原库: 仅在 (state - 2) > 1 (无符号比较, 即 state <= 1) 且上下文非空时服务;
// 待发队列 (+0x4c) 与已发队列 (+0x3c) 不相等就先登记可写.
void Ogre::WebSocket::tick()
{
  if (f0024_u32 == 0) {
    return;
  }
  const unsigned int state = static_cast<unsigned int>(getReadyState());
  if (!((state - 2u) > 1u)) {
    return;
  }
  if (f004c_ptr != f003c_ptr) {
    lws_callback_on_writable(ws_handle(f0020_u32));
  }
  lws_service(ws_handle(f0024_u32), 0);
}

static_assert(sizeof(Ogre::Ogre_WebSocket_layout32) == 92, "sizeof mismatch for Ogre::WebSocket");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_WebSocket_layout32, f0058_u32) == 88, "offset mismatch");
