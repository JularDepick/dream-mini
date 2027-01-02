/* class: WebSocketService */
#include "gen/net/WebSocketService.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"
#include "gen/audio/audio_rt.h"
#include "gen/lua/ScriptRPC.h"
#include "gen/render/Ogre_OSThread.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/render/Ogre_WebSocketSvr.h"
#include "gen/lua/ScriptRPC_MiniCodeScriptRPCHandler.h"
#include <vector>
#include <deque>
#include <string>

static intptr_t iRam00f8b968 = 0;
static intptr_t iRam00f8bc1c = 0;

namespace {

// +0x28 起的子对象在原库是 std::deque<std::string> (符号 0x00f8b694 = ~deque(),
// 0x00f8badc = _M_initialize_map); 头里只留了 4 字节槽位, 故按类型显式构造/析构.
typedef std::deque<std::string> WsDeque;

}


namespace {

struct WsSetNode {
  uint32_t color;
  uint32_t parent;
  uint32_t left;
  uint32_t right;
  uint32_t key;
};

inline WsSetNode *wsNode(uint32_t node)
{
  return reinterpret_cast<WsSetNode *>(static_cast<uintptr_t>(node));
}

uint32_t wsRoot(void *self) { return __nf<uint32_t>(self, 0x14); }

void wsRefreshBounds(void *self)
{
  uint32_t root = wsRoot(self);
  if (root == 0) {
    __nf<uint32_t>(self, 0x18) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(self, 0x10)));
    __nf<uint32_t>(self, 0x1c) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(self, 0x10)));
    return;
  }
  uint32_t min = root;
  while (wsNode(min)->left != 0) min = wsNode(min)->left;
  uint32_t max = root;
  while (wsNode(max)->right != 0) max = wsNode(max)->right;
  __nf<uint32_t>(self, 0x18) = min;
  __nf<uint32_t>(self, 0x1c) = max;
}

uint32_t wsFindNode(void *self, uint32_t key)
{
  uint32_t cur = wsRoot(self);
  while (cur != 0) {
    WsSetNode *n = wsNode(cur);
    if (key < n->key) cur = n->left;
    else if (key > n->key) cur = n->right;
    else return cur;
  }
  return 0;
}

void wsSetInsert(void *self, uint32_t key)
{
  uint32_t cur = wsRoot(self);
  uint32_t parent = 0;
  bool asLeft = false;
  while (cur != 0) {
    WsSetNode *n = wsNode(cur);
    parent = cur;
    if (key < n->key) { asLeft = true; cur = n->left; }
    else if (key > n->key) { asLeft = false; cur = n->right; }
    else return;
  }
  uint32_t const addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(::operator new(sizeof(WsSetNode))));
  WsSetNode *n = wsNode(addr);
  n->color = 1; n->parent = parent; n->left = 0; n->right = 0; n->key = key;
  if (parent == 0) {
    __nf<uint32_t>(self, 0x14) = addr;
  } else if (asLeft) {
    wsNode(parent)->left = addr;
  } else {
    wsNode(parent)->right = addr;
  }
  __nf<uint32_t>(self, 0x20) = __nf<uint32_t>(self, 0x20) + 1;
  wsRefreshBounds(self);
}

void wsSetErase(void *self, uint32_t key)
{
  uint32_t x = wsFindNode(self, key);
  if (x == 0) return;
  WsSetNode *xn = wsNode(x);
  uint32_t parent = xn->parent;
  bool asLeftChild = parent != 0 && wsNode(parent)->left == x;
  if (xn->left != 0 && xn->right != 0) {
    uint32_t y = xn->right;
    uint32_t yp = x;
    while (wsNode(y)->left != 0) { yp = y; y = wsNode(y)->left; }
    xn->key = wsNode(y)->key;
    WsSetNode *yn = wsNode(y);
    uint32_t child = yn->right;
    if (yp == x) {
      xn->right = child;
    } else {
      wsNode(yp)->left = child;
    }
    if (child != 0) wsNode(child)->parent = yp;
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(y)));
  } else {
    uint32_t child = xn->left != 0 ? xn->left : xn->right;
    if (parent == 0) {
      __nf<uint32_t>(self, 0x14) = child;
    } else if (asLeftChild) {
      wsNode(parent)->left = child;
    } else {
      wsNode(parent)->right = child;
    }
    if (child != 0) wsNode(child)->parent = parent;
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(x)));
  }
  __nf<uint32_t>(self, 0x20) = __nf<uint32_t>(self, 0x20) - 1;
  wsRefreshBounds(self);
}

void wsSetDestroy(uint32_t node)
{
  if (node == 0) return;
  WsSetNode *n = wsNode(node);
  wsSetDestroy(n->left);
  wsSetDestroy(n->right);
  ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(node)));
}

void wsStringSlotDtor(void *slot)
{
  netrt::cow::Slot *s = reinterpret_cast<netrt::cow::Slot *>(slot);
  if (*s != 0) {
    netrt::cow::dispose_slot(s);
  }
}

}

// ---- WebSocketService @ 00f8bb8c
WebSocketService::WebSocketService()
{
  ::new (raw_at(this, 0x8)) Ogre::LockSection();
  this->f0010_u32 = 0;
  this->f0014_u32 = 0;
  this->f0020_u32 = 0;
  this->f0018_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(this, 0x10)));
  this->f001c_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(this, 0x10)));
  ::new (raw_at(this, 0x24)) Ogre::LockSection();
  for (int off = 0x28; off <= 0x4c; off += 4) { __nf<uint32_t>(this, off) = 0; }
  audio_rt::deque_init(*reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x28)), 4u);
  this->f0050_u32 = 0;
  this->f0054_u8 = 1;
  return;
}
// ---- ~WebSocketService @ 00f8b90c
WebSocketService::~WebSocketService()
{
  this->f0054_u8 = 0;
  if (this->f0050_u32 != 0) {
    delete reinterpret_cast<Ogre::OSThread *>(static_cast<uintptr_t>(this->f0050_u32));
    this->f0050_u32 = 0;
  }
  audio_rt::deque_destroy(*reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x28)), 4u, &wsStringSlotDtor);
  reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x24))->~LockSection();
  wsSetDestroy(wsRoot(this));
  reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x8))->~LockSection();
  return;
}
// ---- newClient @ 00f8b594
void WebSocketService::newClient(unsigned int n1)
{
  Ogre::LockSection *lock = reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x8));
  Ogre::lockIf(lock);
  wsSetInsert(this, n1);
  Ogre::unlockIf(lock);
  return;
}
// ---- message @ 00f8ba8c
void WebSocketService::message(unsigned int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& p2)
{
  (void)n1;
  Ogre::LockSection *lock = reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x24));
  Ogre::lockIf(lock);
  audio_rt::Deque &dq = *reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x28));
  void *slotMem = audio_rt::deque_slot_back(dq, 4u);
  netrt::cow::Slot *dst = reinterpret_cast<netrt::cow::Slot *>(slotMem);
  netrt::cow::init_empty_slot(dst);
  netrt::cow::assign_slot(dst, reinterpret_cast<netrt::cow::Slot const *>(&p2));
  Ogre::unlockIf(lock);
  return;
}
// ---- clientGone @ 00f8b820
void WebSocketService::clientGone(unsigned int n1)
{
  Ogre::LockSection *lock = reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x8));
  Ogre::lockIf(lock);
  wsSetErase(this, n1);
  Ogre::unlockIf(lock);
  return;
}
// ---- start @ 00f8b638
void WebSocketService::start()
{
  ScriptRPC::rpcInit();
  ScriptRPC::MiniCodeScriptRPCHandler *handler = new ScriptRPC::MiniCodeScriptRPCHandler();
  ScriptRPC::addScriptRPCHandler(handler);
  void *mem = ::operator new(0xe0);
  Ogre::WebSocketSvr *srv = ::new (mem) Ogre::WebSocketSvr(
      *static_cast<Ogre::WebSocketSvr::Delegate *>(this), static_cast<unsigned short>(0x2704));
  this->f0050_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(srv));
  srv->start();
  return;
}
// ---- stop @ 00f8b67c
void WebSocketService::stop()
{
  // 0x00f8b67c: 先撤 RPC 端点, 再停 0x50 的 WebSocketSvr (OSThread 子对象), 最后清标志.
  ScriptRPC::rpcUninit();
  reinterpret_cast<Ogre::OSThread *>((uintptr_t)this->f0050_u32)->shutdown();
  this->f0054_u8 = 0;
}

// ---- update @ 00f8bc20
void WebSocketService::update()
{
  if (this->f0054_u8 == 0 || this->f0040_u32 == this->f0030_u32) {
    return;
  }
  audio_rt::Deque local;
  std::memset(&local, 0, sizeof(local));
  audio_rt::deque_init(local, 4u);
  Ogre::LockSection *msgLock = reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x24));
  Ogre::lockIf(msgLock);
  audio_rt::Deque *selfDq = reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x28));
  std::memcpy(&local, selfDq, sizeof(audio_rt::Deque));
  std::memset(selfDq, 0, sizeof(audio_rt::Deque));
  audio_rt::deque_init(*selfDq, 4u);
  Ogre::unlockIf(msgLock);

  std::vector<std::string> msgs;
  while (!audio_rt::deque_empty(local)) {
    void *slot = audio_rt::deque_slot_front(local, 4u);
    netrt::cow::Slot *s = reinterpret_cast<netrt::cow::Slot *>(slot);
    if (s != 0 && *s != 0) {
      char *data = reinterpret_cast<char *>(static_cast<uintptr_t>(*s));
      int32_t const len = reinterpret_cast<netrt::cow::Rep *>(data - sizeof(netrt::cow::Rep))->length;
      msgs.emplace_back(data, static_cast<size_t>(len > 0 ? len : 0));
      netrt::cow::dispose_slot(s);
    }
  }
  audio_rt::deque_destroy(local, 4u, 0);

  Ogre::LockSection *clientLock = reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x8));
  Ogre::lockIf(clientLock);
  Ogre::lockIf(msgLock);
  std::vector<uint32_t> clients;
  uint32_t cur = wsRoot(this);
  while (cur != 0) {
    WsSetNode *n = wsNode(cur);
    if (n->left != 0) { cur = n->left; continue; }
    break;
  }
  for (uint32_t node = this->f0018_u32; node != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(this, 0x10))); ) {
    clients.push_back(wsNode(node)->key);
    uint32_t x = node;
    if (wsNode(x)->right != 0) {
      x = wsNode(x)->right;
      while (wsNode(x)->left != 0) x = wsNode(x)->left;
      node = x;
      continue;
    }
    uint32_t p = wsNode(x)->parent;
    while (p != 0 && x == wsNode(p)->right) { x = p; p = wsNode(p)->parent; }
    node = p != 0 ? p : static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(this, 0x10)));
  }
  for (size_t i = 0; i < clients.size(); ++i) {
    for (size_t j = 0; j < msgs.size(); ++j) {
      this->send(clients[i], msgs[j]);
    }
  }
  Ogre::unlockIf(msgLock);
  Ogre::unlockIf(clientLock);
  return;
}
static_assert(sizeof(WebSocketService_layout32) == 88, "sizeof mismatch for WebSocketService");
static_assert(offsetof(WebSocketService_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WebSocketService_layout32, f0054_u8) == 84, "offset mismatch");
