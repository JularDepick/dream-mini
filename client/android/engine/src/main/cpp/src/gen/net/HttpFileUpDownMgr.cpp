/* class: HttpFileUpDownMgr */
#include "gen/net/HttpFileUpDownMgr.h"
#include "gen/net/HttpFileTask.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"
#include "gen/gnustl_abi.h"
#include "gen/audio/audio_rt.h"
#include "gen/render/Ogre_OSEvent.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/th_abi.h"
#include <ctime>
#include <vector>

namespace {

struct UpDownRbNode {
  uint32_t color;
  uint32_t parent;
  uint32_t left;
  uint32_t right;
  uint32_t key;
  uint32_t value;
};

inline UpDownRbNode *updownNode(uint32_t node)
{
  return reinterpret_cast<UpDownRbNode *>(static_cast<uintptr_t>(node));
}

void updownTreeInsert(void *self, int32_t key, uint32_t value)
{
  uint32_t cur = __nf<uint32_t>(self, 0x28);
  uint32_t parent = 0;
  bool asLeft = false;
  while (cur != 0) {
    UpDownRbNode *n = updownNode(cur);
    parent = cur;
    if (key < static_cast<int32_t>(n->key)) {
      asLeft = true;
      cur = n->left;
    } else if (key > static_cast<int32_t>(n->key)) {
      asLeft = false;
      cur = n->right;
    } else {
      n->value = value;
      return;
    }
  }
  uint32_t const node = static_cast<uint32_t>(
      reinterpret_cast<uintptr_t>(::operator new(sizeof(UpDownRbNode))));
  UpDownRbNode *n = updownNode(node);
  n->color = 1;
  n->parent = parent;
  n->left = 0;
  n->right = 0;
  n->key = static_cast<uint32_t>(key);
  n->value = value;
  if (parent == 0) {
    __nf<uint32_t>(self, 0x28) = node;
    __nf<uint32_t>(self, 0x2c) = node;
    __nf<uint32_t>(self, 0x30) = node;
  } else {
    UpDownRbNode *p = updownNode(parent);
    if (asLeft) {
      p->left = node;
      if (key < static_cast<int32_t>(updownNode(__nf<uint32_t>(self, 0x2c))->key)) {
        __nf<uint32_t>(self, 0x2c) = node;
      }
    } else {
      p->right = node;
      __nf<uint32_t>(self, 0x30) = node;
    }
  }
  __nf<uint32_t>(self, 0x34) = __nf<uint32_t>(self, 0x34) + 1;
}


uint32_t updownFind(void *self, int32_t key)
{
  uint32_t cur = __nf<uint32_t>(self, 0x28);
  while (cur != 0) {
    UpDownRbNode *n = updownNode(cur);
    if (key < static_cast<int32_t>(n->key)) cur = n->left;
    else if (key > static_cast<int32_t>(n->key)) cur = n->right;
    else return cur;
  }
  return 0;
}

void updownRefreshBounds(void *self)
{
  uint32_t root = __nf<uint32_t>(self, 0x28);
  uint32_t header = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(self, 0x24)));
  if (root == 0) {
    __nf<uint32_t>(self, 0x2c) = header;
    __nf<uint32_t>(self, 0x30) = header;
    return;
  }
  uint32_t min = root;
  while (updownNode(min)->left != 0) min = updownNode(min)->left;
  uint32_t max = root;
  while (updownNode(max)->right != 0) max = updownNode(max)->right;
  __nf<uint32_t>(self, 0x2c) = min;
  __nf<uint32_t>(self, 0x30) = max;
}

void updownTreeErase(void *self, int32_t key)
{
  uint32_t x = updownFind(self, key);
  if (x == 0) return;
  UpDownRbNode *xn = updownNode(x);
  uint32_t parent = xn->parent;
  bool asLeftChild = parent != 0 && updownNode(parent)->left == x;
  if (xn->left != 0 && xn->right != 0) {
    uint32_t y = xn->right;
    uint32_t yp = x;
    while (updownNode(y)->left != 0) { yp = y; y = updownNode(y)->left; }
    xn->key = updownNode(y)->key;
    xn->value = updownNode(y)->value;
    UpDownRbNode *yn = updownNode(y);
    uint32_t child = yn->right;
    if (yp == x) xn->right = child;
    else updownNode(yp)->left = child;
    if (child != 0) updownNode(child)->parent = yp;
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(y)));
  } else {
    uint32_t child = xn->left != 0 ? xn->left : xn->right;
    if (parent == 0) __nf<uint32_t>(self, 0x28) = child;
    else if (asLeftChild) updownNode(parent)->left = child;
    else updownNode(parent)->right = child;
    if (child != 0) updownNode(child)->parent = parent;
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(x)));
  }
  updownRefreshBounds(self);
}

void updownCollectStale(void *self, uint32_t node, uint32_t now, std::vector<int32_t> &keys)
{
  if (node == 0) return;
  UpDownRbNode *n = updownNode(node);
  updownCollectStale(self, n->left, now, keys);
  if (n->value != 0) {
    HttpFileTask *task = reinterpret_cast<HttpFileTask *>(static_cast<uintptr_t>(n->value));
    int32_t const born = __nf<int32_t>(task, 0x24);
    if (born > 0) {
      int32_t const elapsed = static_cast<int32_t>(now) - born;
      if (elapsed > 30 || (__nf<uint8_t>(task, 8) != 0 && elapsed > 5)) {
        keys.push_back(static_cast<int32_t>(n->key));
      }
    }
  }
  updownCollectStale(self, n->right, now, keys);
}

void updownTreeDestroy(uint32_t node)
{
  if (node == 0) return;
  UpDownRbNode *n = updownNode(node);
  updownTreeDestroy(n->left);
  updownTreeDestroy(n->right);
  ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(node)));
}

int enqueueHttpTask(void *self, HTTP_TASK_TYPE type,
                    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1,
                    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2,
                    bool bindCallback)
{
  int32_t const id = __nf<int32_t>(self, 0x40) + 1;
  __nf<int32_t>(self, 0x40) = id;
  void *mem = ::operator new(0x58);
  HttpFileTask *task = ::new (mem) HttpFileTask(type, p1, p2, id);
  if (bindCallback) {
    __nf<uint32_t>(task, 0x28) = __nf<uint32_t>(self, 0x3c);
  }
  updownTreeInsert(self, id, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(task)));
  audio_rt::Deque &dq = *reinterpret_cast<audio_rt::Deque *>(raw_at(self, 0x44));
  void *slot = audio_rt::deque_slot_back(dq, 4u);
  *reinterpret_cast<HttpFileTask **>(slot) = task;
  return id;
}

}

// ---- HttpFileUpDownMgr @ 0084d06c
HttpFileUpDownMgr::HttpFileUpDownMgr()
{
  ::new (raw_at(this, 0x1c)) Ogre::LockSection();
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x2c) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(this, 0x24)));
  __nf<uint32_t>(this, 0x30) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(this, 0x24)));
  __nf<uint32_t>(this, 0x34) = 0;
  netrt::cow::Slot *nameSlot = reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x38));
  netrt::cow::init_empty_slot(nameSlot);
  netrt::cow::assign_range(nameSlot, "httpFileMgr", 11u);
  __nf<uint32_t>(this, 0x3c) = 0;
  __nf<uint32_t>(this, 0x40) = 0x2710;
  audio_rt::deque_init(*reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x44)), 4u);
  this->start();
  return;
}

// ---- ~HttpFileUpDownMgr @ 0084cc74
HttpFileUpDownMgr::~HttpFileUpDownMgr()
{
  audio_rt::Deque &dq = *reinterpret_cast<audio_rt::Deque *>(raw_at(this, 0x44));
  audio_rt::deque_destroy(dq, 4u, 0);
  netrt::cow::Slot *nameSlot = reinterpret_cast<netrt::cow::Slot *>(raw_at(this, 0x38));
  if (*nameSlot != 0) {
    netrt::cow::dispose_slot(nameSlot);
  }
  gnustl_abi::rb_erase_trivial(
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(this, 0x24))),
      __nf<uint32_t>(this, 0x28));
  reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x1c))->~LockSection();
  return;
}

// ---- _run @ 0084ca38
undefined4 HttpFileUpDownMgr::_run() {
  if (__nf<uint32_t>(this, 0x14) == 0) {
    Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
    Ogre::lockIf(lock);
    uint32_t head = *(uint32_t *)((uintptr_t)this + 0x4c);
    uint32_t tail = *(uint32_t *)((uintptr_t)this + 0x5c);
    if (head == tail) {
      Ogre::unlockIf(lock);
      return 1;
    }
    uint32_t task = *(uint32_t *)head;
    uint32_t next = *(uint32_t *)((uintptr_t)this + 0x54);
    if (head + 4 == next) {
      Ogre::lockIf(lock);
      // consume the single queued task, refill ring buffer of 0x80 entries
      uint32_t base = *(uint32_t *)((uintptr_t)this + 0x50);
      ::operator delete((void *)base);
      uint32_t cursor = *(uint32_t *)((uintptr_t)this + 0x58);
      uint32_t nextBase = *(uint32_t *)(cursor + 4);
      *(uint32_t *)((uintptr_t)this + 0x50) = nextBase;
      *(uint32_t *)((uintptr_t)this + 0x5c) = nextBase;
      *(uint32_t *)((uintptr_t)this + 0x54) = nextBase + 0x200;
      *(uint32_t *)((uintptr_t)this + 0x4c) = nextBase;
      Ogre::unlockIf(lock);
    } else {
      *(uint32_t *)((uintptr_t)this + 0x4c) = head + 4;
    }
    Ogre::unlockIf(lock);
    if (task != 0 && *(uint8_t *)((uintptr_t)task + 8) == 0) {
      ((HttpFileTask *)(uintptr_t)task)->task_begin();
      return 2;
    }
    return 2;
  }
  return 0;
}

// ---- getClassName @ 0084ca2c
int HttpFileUpDownMgr::getClassName()
{
  // 0x0084ca2c: ldr r0,=<字面量池>; add r0,pc -> 返回 0x19a25f0 处的 "\"HttpFileUpDownMgr\"".
  // 原库返回 char const*, 但这条虚函数在 Ogre::OSThread (src/gen/render, 不在本批范围) 声明成
  // int 且 override 链固定, 32 位镜像里指针与 int 同为 4 字节, 这里按声明类型强转, 机器行为一致.
  return (int)(intptr_t)"HttpFileUpDownMgr";
}

// ---- clearOldTask @ 0084d33c
void HttpFileUpDownMgr::clearOldTask()
{
  if (__nf<int32_t>(this, 0x14) != 0) {
    return;
  }
  uint32_t const now = static_cast<uint32_t>(::time(0));
  std::vector<int32_t> stale;
  if (__nf<uint32_t>(this, 0x28) != 0) {
    updownCollectStale(this, __nf<uint32_t>(this, 0x28), now, stale);
  }
  for (size_t i = 0; i < stale.size(); ++i) {
    int32_t const key = stale[i];
    uint32_t const node = updownFind(this, key);
    if (node == 0) {
      continue;
    }
    uint32_t const val = updownNode(node)->value;
    if (val != 0) {
      HttpFileTask *task = reinterpret_cast<HttpFileTask *>(static_cast<uintptr_t>(val));
      delete task;
    }
    updownTreeErase(this, key);
    __nf<uint32_t>(this, 0x34) = __nf<uint32_t>(this, 0x34) - 1;
  }
  return;
}
// ---- downloadFile @ 0084d770
int HttpFileUpDownMgr::downloadFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2)
{
  if (__nf<int32_t>(this, 0x14) != 0) {
    return 0;
  }
  Ogre::LockSection *lock = reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x1c));
  Ogre::lockIf(lock);
  int const id = enqueueHttpTask(this, static_cast<HTTP_TASK_TYPE>(1), p1, p2, true);
  Ogre::unlockIf(lock);
  return id;
}
// ---- downloadFileLocal @ 0084d8e8
int HttpFileUpDownMgr::downloadFileLocal(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2)
{
  if (__nf<int32_t>(this, 0x14) != 0) {
    return 0;
  }
  Ogre::LockSection *lock = reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x1c));
  Ogre::lockIf(lock);
  int const id = enqueueHttpTask(this, static_cast<HTTP_TASK_TYPE>(1), p1, p2, false);
  Ogre::unlockIf(lock);
  return id;
}
// ---- getCostTime @ 0084cec8
undefined8 HttpFileUpDownMgr::getCostTime(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return 0;
  }
  undefined8 result = (undefined8)(((HttpFileTask *)(uintptr_t)task)->getCostTime());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getNetSpeed @ 0084cf40
undefined8 HttpFileUpDownMgr::getNetSpeed(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return 0;
  }
  undefined8 result = (undefined8)(((HttpFileTask *)(uintptr_t)task)->getNetSpeed());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getRemoteIp @ 0084cfb8
undefined4 HttpFileUpDownMgr::getRemoteIp(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return 0;
  }
  undefined4 result = (undefined4)(((HttpFileTask *)(uintptr_t)task)->getRemoteIp());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getTaskProgress @ 0084cd20
undefined4 HttpFileUpDownMgr::getTaskProgress(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return (undefined4)-2;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return (undefined4)-2;
  }
  undefined4 result = (undefined4)(__nf<undefined4>((void *)(uintptr_t)task, 0x20));
  Ogre::unlockIf(lock);
  return result;
}

// ---- getTaskRespCode @ 0084cdf4
undefined4 HttpFileUpDownMgr::getTaskRespCode(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return (undefined4)-2;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return (undefined4)-2;
  }
  undefined4 result = (undefined4)(((HttpFileTask *)(uintptr_t)task)->getHttpCode());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getTaskRespData @ 0084cd78
void HttpFileUpDownMgr::getTaskRespData(int n1, int& p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& p3) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    p2 = -2;
    return;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    p2 = -2;
    return;
  }
  uint32_t resp = (uint32_t)(uintptr_t)((HttpFileTask *)(uintptr_t)task)->getRespData();
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)&p3, resp);
  p2 = ((HttpFileTask *)(uintptr_t)task)->getHttpCode();
  Ogre::unlockIf(lock);
}

// ---- getTaskRespString @ 0084ce5c
undefined4 HttpFileUpDownMgr::getTaskRespString(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    gnustl_abi::assign_cstr(*(uint32_t *)(uintptr_t)this, "");
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    gnustl_abi::assign_cstr(*(uint32_t *)(uintptr_t)this, "");
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t resp = (uint32_t)(uintptr_t)((HttpFileTask *)(uintptr_t)task)->getRespData();
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)this, resp);
  Ogre::unlockIf(lock);
  return 0;
}

// ---- release @ 0084cae4
void HttpFileUpDownMgr::release()
{
  Ogre::LockSection *lock = reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x1c));
  Ogre::lockIf(lock);
  uint32_t nodeMin = __nf<uint32_t>(this, 0x2c);
  uint32_t header = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(this, 0x24)));
  while (nodeMin != header && nodeMin != 0) {
    UpDownRbNode *n = updownNode(nodeMin);
    uint32_t next = n->right;
    if (next != 0) {
      while (updownNode(next)->left != 0) next = updownNode(next)->left;
    } else {
      uint32_t p = n->parent;
      while (p != 0 && nodeMin == updownNode(p)->right) { nodeMin = p; p = updownNode(p)->parent; }
      next = p;
    }
    if (n->value != 0) {
      HttpFileTask *task = reinterpret_cast<HttpFileTask *>(static_cast<uintptr_t>(n->value));
      delete task;
    }
    nodeMin = next != 0 ? next : header;
  }
  updownTreeDestroy(__nf<uint32_t>(this, 0x28));
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x2c) = header;
  __nf<uint32_t>(this, 0x30) = header;
  __nf<uint32_t>(this, 0x34) = 0;
  Ogre::unlockIf(lock);
  return;
}
// ---- setDownloadSpeed @ 0084caac
void HttpFileUpDownMgr::setDownloadSpeed(int n1)
{
  LogLocal("setDownloadSpeed=[%d]", n1);
  __nf<uint32_t>(this, 0x3c) = (uint32_t)n1;
  return;
}

// ---- start_next @ 0084cad4
void HttpFileUpDownMgr::start_next()
{
  // 0x0084cad4: [0x14] 为 0 才 blx Ogre::OSEvent::trigger(), 对象基址 = this+8.
  if (__nf<uint32_t>(this, 0x14) == 0) {
    reinterpret_cast<Ogre::OSEvent *>(reinterpret_cast<char *>(this) + 8)->trigger();
  }
  return;
}

// ---- stopTask @ 0084d01c
undefined4 HttpFileUpDownMgr::stopTask(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return (undefined4)0xfffffffe;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return (undefined4)0xfffffffe;
  }
  undefined4 result = (undefined4)(((HttpFileTask *)(uintptr_t)task)->request_stop(), (undefined4)0);
  Ogre::unlockIf(lock);
  return result;
}

// ---- uploadFile @ 0084d5fc
int HttpFileUpDownMgr::uploadFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2)
{
  if (__nf<int32_t>(this, 0x14) != 0) {
    return 0;
  }
  Ogre::LockSection *lock = reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x1c));
  Ogre::lockIf(lock);
  int const id = enqueueHttpTask(this, static_cast<HTTP_TASK_TYPE>(0), p1, p2, false);
  Ogre::unlockIf(lock);
  return id;
}
static_assert(sizeof(HttpFileUpDownMgr_layout32) == 108, "sizeof mismatch for HttpFileUpDownMgr");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_000e) == 14, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0020) == 32, "offset mismatch");
