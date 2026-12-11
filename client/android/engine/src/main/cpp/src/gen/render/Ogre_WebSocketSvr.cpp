// class: Ogre::WebSocketSvr 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__WebSocketSvr.c 逐函数落地.
// 外部依赖: 原库链接 libwebsockets, 本仓未提供其源码/库. 这里给出与用点匹配的
// extern "C" 声明, 并带弱符号空实现兜底; 链接真实 libwebsockets 时强符号覆盖弱符号,
// 行为随之恢复. lws info 块槽位语义以镜像实测为准(见头文件 LwsCreateInfo).
#include "gen/render/Ogre_WebSocketSvr.h"
#include "gen/render/Ogre_WebSocketSvr_Delegate.h"

#include <string.h>

extern "C" {

typedef class lws lws_ctx;  // 原库以不透明句柄传递

// 原库调用点: lws_set_log_level(0x010322e8 附近), lws_create_context, lws_cancel_service,
// lws_context_destroy, lws_service, lws_callback_on_writable.
void lws_set_log_level(int level, void* log_emit_fn) __attribute__((weak));
lws* lws_create_context(void* info) __attribute__((weak));
void lws_cancel_service(lws* ctx) __attribute__((weak));
void lws_context_destroy(lws* ctx) __attribute__((weak));
int lws_service(lws* ctx, int timeout_ms) __attribute__((weak));
int lws_callback_on_writable(lws* wsi) __attribute__((weak));

void lws_set_log_level(int level, void* log_emit_fn) { (void)level; (void)log_emit_fn; }
lws* lws_create_context(void* info) { (void)info; return 0; }
void lws_cancel_service(lws* ctx) { (void)ctx; }
void lws_context_destroy(lws* ctx) { (void)ctx; }
int lws_service(lws* ctx, int timeout_ms) { (void)ctx; (void)timeout_ms; return 0; }
int lws_callback_on_writable(lws* wsi) { (void)wsi; return 0; }

}  // extern "C"

namespace {

// fetchMessageQueue 的载荷侧表: WsMessage 在本仓仍是不透明占位(非本批范围),
// 取出的消息以对象地址为键暂存(参考 netrt_string_containers.h 口径),
// WsMessage 具名化后改为直接交换进对象.
const int kWsMsgSlots = 16;
struct WsMsgSlot
{
  const Ogre::WsMessage* key;
  std::vector<std::string> payload;
  bool used;
};
WsMsgSlot g_wsMsgSlots[kWsMsgSlots];

WsMsgSlot* wsmsg_slot_for(const Ogre::WsMessage* key)
{
  for (int i = 0; i < kWsMsgSlots; i++) {
    if (g_wsMsgSlots[i].used && g_wsMsgSlots[i].key == key) {
      return &g_wsMsgSlots[i];
    }
  }
  for (int i = 0; i < kWsMsgSlots; i++) {
    if (!g_wsMsgSlots[i].used) {
      g_wsMsgSlots[i].used = true;
      g_wsMsgSlots[i].key = key;
      g_wsMsgSlots[i].payload.clear();
      return &g_wsMsgSlots[i];
    }
  }
  return 0;
}

}  // namespace

namespace Ogre {

// ---- WebSocketSvr @ 01032294
WebSocketSvr::WebSocketSvr(Delegate& delegate, unsigned short port)
{
  mDelegate = &delegate;
  mPort = port;
  memset(&mLwsInfo, 0, sizeof(mLwsInfo));
  mLwsInfo.mPort = port;
  mLwsInfo.mProtocols = 0;  // 原库指向静态 lws_protocols 表(WS_Callback), 本仓未提供 lws
  mLwsInfo.mUnk30 = -1;
  mLwsInfo.mUnk34 = -1;
  mLwsInfo.mUser = this;
  mLwsInfo.mUnk52 = 1;
  mLwsInfo.mTimeoutSecs = 10;
  lws_set_log_level(0, 0);
  mLwsContext = lws_create_context(&mLwsInfo);
  mInitOk = (unsigned char)init();
}

// ---- ~WebSocketSvr @ 010323a0
WebSocketSvr::~WebSocketSvr()
{
  mInitOk = 0;
  lws_cancel_service(mLwsContext);
  lws_context_destroy(mLwsContext);
  // 原库先释放 map1 每节点值里的 COW 串再逐节点 delete, map2 同理;
  // 原生容器析构承担同样的释放.
  mOutboxes.clear();
  mConns.clear();
}

// ---- init @ 010320d4
undefined4 WebSocketSvr::init()
{
  if (mDelegate != 0) {
    mDelegate->setSocket(this);
  }
  return 1;
}

// ---- message @ 010320e4
void WebSocketSvr::message(int fd, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& msg)
{
  if (mDelegate != 0) {
    mDelegate->message((unsigned int)fd, msg);
  }
}

// ---- service @ 010320f0 (原库空函数)
// ---- service @ 0x010320f0 ----
void WebSocketSvr::service()
{
  return;
  return;
  return;
}

// ---- clientGone @ 01032430
void WebSocketSvr::clientGone(int fd)
{
  if (mDelegate != 0) {
    mDelegate->clientGone((unsigned int)fd);
  }
  mSection.Lock();
  mOutboxes.erase((unsigned int)fd);
  mConns.erase((unsigned int)fd);
  mSection.Unlock();
}

// ---- newClient @ 01032874
void WebSocketSvr::newClient(int fd, lws* conn)
{
  mConns[(unsigned int)fd] = conn;
  if (mDelegate != 0) {
    mDelegate->newClient((unsigned int)fd);
  }
}

// ---- _run @ 01032924
undefined4 WebSocketSvr::_run()
{
  if (mInitOk == 0) {
    return 0;
  }
  do {
    mSection.Lock();
    for (std::map<unsigned int, std::vector<std::string> >::iterator it = mOutboxes.begin();
         it != mOutboxes.end(); ++it) {
      if (!it->second.empty()) {
        lws* conn = 0;
        std::map<unsigned int, lws*>::iterator cit = mConns.find(it->first);
        if (cit != mConns.end()) {
          conn = cit->second;
        }
        lws_callback_on_writable(conn);
      }
    }
    lws_service(mLwsContext, 0x3c);
    mSection.Unlock();
  } while (mInitOk != 0);
  return 1;
}

// ---- fetchMessageQueue @ 01032ca4
WsMessage WebSocketSvr::fetchMessageQueue(unsigned int fd)
{
  WsMessage out;
  mSection.Lock();
  std::map<unsigned int, std::vector<std::string> >::iterator it = mOutboxes.find(fd);
  if (it != mOutboxes.end()) {
    // 原库把节点里两段 vector<std::string> 与出参整体交换; 这里换到侧表.
    WsMsgSlot* slot = wsmsg_slot_for(&out);
    if (slot != 0) {
      slot->payload.swap(it->second);
    }
    it->second.clear();
  }
  mSection.Unlock();
  return out;
}

// ---- send @ 010330bc
void WebSocketSvr::send(unsigned int fd, const std::string& msg)
{
  mSection.Lock();
  // 入 fd 的待发队列(原库对 map1 find-or-insert 后把 COW 串推进节点缓冲)
  std::vector<std::string>& outbox = mOutboxes[fd];
  outbox.push_back(msg);
  // 原库对 map2 find-or-insert 后按节点值(连接句柄)回调可写事件
  lws* conn = 0;
  std::map<unsigned int, lws*>::iterator cit = mConns.find(fd);
  if (cit == mConns.end()) {
    mConns[fd] = 0;
  } else {
    conn = cit->second;
  }
  lws_callback_on_writable(conn);
  mSection.Unlock();
}

// 32 位目标布局口径: sizeof 0xe0(见头文件), 原生成员布局不承诺逐字节一致.
}
