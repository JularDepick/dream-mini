/* class: HttpDownloadMgr */
#include "gen/net/HttpDownloadMgr.h"
#include "gen/net/HttpDownloadTask.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_string_cow.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/render/Ogre_Downloader.h"
#include <ctime>
#include <cstring>
#include <string>
namespace Ogre { int GameApiId(); }

namespace {

struct DlNode {
  uint32_t color;
  uint32_t parent;
  uint32_t left;
  uint32_t right;
  uint32_t key;
  uint32_t value;
};

inline DlNode *dlNode(uint32_t addr)
{
  return reinterpret_cast<DlNode *>(static_cast<uintptr_t>(addr));
}

inline uint32_t dlHeader(void *self)
{
  return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(self, 0x138)));
}

inline Ogre::LockSection *dlLock(void *self)
{
  return reinterpret_cast<Ogre::LockSection *>(raw_at(self, 0x130));
}

void dlRefreshBounds(void *self)
{
  uint32_t const root = __nf<uint32_t>(self, 0x13c);
  uint32_t const header = dlHeader(self);
  if (root == 0) {
    __nf<uint32_t>(self, 0x140) = header;
    __nf<uint32_t>(self, 0x144) = header;
    return;
  }
  uint32_t min = root;
  while (dlNode(min)->left != 0) min = dlNode(min)->left;
  uint32_t max = root;
  while (dlNode(max)->right != 0) max = dlNode(max)->right;
  __nf<uint32_t>(self, 0x140) = min;
  __nf<uint32_t>(self, 0x144) = max;
}

uint32_t dlFindNode(void *self, int32_t key)
{
  uint32_t cur = __nf<uint32_t>(self, 0x13c);
  while (cur != 0) {
    DlNode *n = dlNode(cur);
    if (key < static_cast<int32_t>(n->key)) cur = n->left;
    else if (key > static_cast<int32_t>(n->key)) cur = n->right;
    else return cur;
  }
  return 0;
}

void dlInsert(void *self, int32_t key, uint32_t value)
{
  uint32_t cur = __nf<uint32_t>(self, 0x13c);
  uint32_t parent = 0;
  bool asLeft = false;
  while (cur != 0) {
    DlNode *n = dlNode(cur);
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
      reinterpret_cast<uintptr_t>(::operator new(sizeof(DlNode))));
  DlNode *n = dlNode(node);
  n->color = 1;
  n->parent = parent;
  n->left = 0;
  n->right = 0;
  n->key = static_cast<uint32_t>(key);
  n->value = value;
  if (parent == 0) {
    __nf<uint32_t>(self, 0x13c) = node;
  } else if (asLeft) {
    dlNode(parent)->left = node;
  } else {
    dlNode(parent)->right = node;
  }
  uint32_t const header = dlHeader(self);
  __nf<uint32_t>(self, 0x148) = __nf<uint32_t>(self, 0x148) + 1;
  if (__nf<uint32_t>(self, 0x140) == header) {
    __nf<uint32_t>(self, 0x140) = node;
    __nf<uint32_t>(self, 0x144) = node;
  }
  dlRefreshBounds(self);
}

void dlEraseNode(void *self, int32_t key)
{
  uint32_t x = dlFindNode(self, key);
  if (x == 0) return;
  DlNode *xn = dlNode(x);
  if (xn->left != 0 && xn->right != 0) {
    uint32_t y = xn->right;
    uint32_t yp = x;
    while (dlNode(y)->left != 0) { yp = y; y = dlNode(y)->left; }
    xn->key = dlNode(y)->key;
    xn->value = dlNode(y)->value;
    DlNode *yn = dlNode(y);
    uint32_t child = yn->right;
    if (yp == x) xn->right = child;
    else dlNode(yp)->left = child;
    if (child != 0) dlNode(child)->parent = yp;
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(y)));
  } else {
    uint32_t parent = xn->parent;
    uint32_t child = xn->left != 0 ? xn->left : xn->right;
    if (parent == 0) __nf<uint32_t>(self, 0x13c) = child;
    else if (dlNode(parent)->left == x) dlNode(parent)->left = child;
    else dlNode(parent)->right = child;
    if (child != 0) dlNode(child)->parent = parent;
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(x)));
  }
  uint32_t const count = __nf<uint32_t>(self, 0x148);
  __nf<uint32_t>(self, 0x148) = count > 0 ? count - 1 : 0;
  dlRefreshBounds(self);
}

HttpDownloadTask *dlFindTask(void *self, int32_t key)
{
  uint32_t node = dlFindNode(self, key);
  if (node == 0) return 0;
  return reinterpret_cast<HttpDownloadTask *>(static_cast<uintptr_t>(dlNode(node)->value));
}

void dlCollectStale(void *self, uint32_t node, uint32_t now, uint32_t *out, size_t *count, size_t cap)
{
  if (node == 0) return;
  DlNode *n = dlNode(node);
  dlCollectStale(self, n->left, now, out, count, cap);
  if (n->value != 0 && *count < cap) {
    HttpDownloadTask *task = reinterpret_cast<HttpDownloadTask *>(static_cast<uintptr_t>(n->value));
    uint32_t const ts = __nf<uint32_t>(task, 0x17c);
    if (ts > 0) {
      uint32_t const elapsed = now - ts;
      bool const finished = __nf<uint8_t>(task, 0x16d) != 0 || __nf<uint8_t>(task, 0x185) != 0;
      if (elapsed > 30 || (finished && elapsed > 5)) {
        out[(*count)++] = n->key;
      }
    }
  }
  dlCollectStale(self, n->right, now, out, count, cap);
}

HttpDownloadTask *dlNewTask(void *self,
                            _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const url,
                            _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const file,
                            void *callback)
{
  int32_t const id = __nf<int32_t>(self, 0x14c) + 1;
  __nf<int32_t>(self, 0x14c) = id;
  HttpDownloadTask *task = new HttpDownloadTask();
  netrt::cow::Slot *urlSlot = reinterpret_cast<netrt::cow::Slot *>(raw_at(task, 0x164));
  char const *urlStr = url.c_str();
  if (urlStr != 0) netrt::cow::assign_range(urlSlot, urlStr, static_cast<uint32_t>(::strlen(urlStr)));
  netrt::cow::Slot *fileSlot = reinterpret_cast<netrt::cow::Slot *>(raw_at(task, 0x168));
  char const *fileStr = file.c_str();
  if (fileStr != 0) netrt::cow::assign_range(fileSlot, fileStr, static_cast<uint32_t>(::strlen(fileStr)));
  __nf<uint32_t>(task, 0x174) = static_cast<uint32_t>(id);
  __nf<uint32_t>(task, 0x188) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(callback));
  dlInsert(self, id, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(task)));
  return task;
}

}

// ---- HttpDownloadMgr @ 0084ea88
HttpDownloadMgr::HttpDownloadMgr()
{
  ::memset(this, 0, 336);
  ::new (raw_at(this, 0x130)) Ogre::LockSection();
  uint32_t const header = dlHeader(this);
  __nf<uint32_t>(this, 0x138) = 0;
  __nf<uint32_t>(this, 0x13c) = 0;
  __nf<uint32_t>(this, 0x140) = header;
  __nf<uint32_t>(this, 0x144) = header;
  __nf<uint32_t>(this, 0x148) = 0;
  __nf<uint32_t>(this, 0x14c) = 0;
  return;
}

// ---- ~HttpDownloadMgr @ 0084e468
HttpDownloadMgr::~HttpDownloadMgr()
{
  release();
  reinterpret_cast<Ogre::LockSection *>(raw_at(this, 0x130))->~LockSection();
  return;
}

// ---- clearOldTask @ 0084ed4c
void HttpDownloadMgr::clearOldTask()
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  uint32_t const now = static_cast<uint32_t>(::time(0));
  uint32_t stale[128];
  size_t count = 0;
  dlCollectStale(this, __nf<uint32_t>(this, 0x13c), now, stale, &count, 128);
  for (size_t i = 0; i < count; ++i) {
    uint32_t const node = dlFindNode(this, static_cast<int32_t>(stale[i]));
    if (node == 0) continue;
    uint32_t const val = dlNode(node)->value;
    if (val != 0) {
      HttpDownloadTask *task = reinterpret_cast<HttpDownloadTask *>(static_cast<uintptr_t>(val));
      task->release();
      delete task;
    }
    dlEraseNode(this, static_cast<int32_t>(stale[i]));
  }
  Ogre::unlockIf(lock);
  return;
}

// ---- downloadHttpFile @ 0084f2c4
int HttpDownloadMgr::downloadHttpFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3, void* p4, int n5)
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  clearOldTask();
  HttpDownloadTask *task = dlNewTask(this, p1, p2, p4);
  int const id = static_cast<int>(__nf<uint32_t>(task, 0x174));
  (void)p3;
  (void)n5;
  Ogre::unlockIf(lock);
  return id;
}

// ---- downloadHttpFileHttps @ 0084ef88
int HttpDownloadMgr::downloadHttpFileHttps(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3, void* p4, int n5, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p6, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p7, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p8)
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  clearOldTask();
  HttpDownloadTask *task = dlNewTask(this, p1, p2, p4);
  __nf<uint8_t>(task, 0x184) = 1;
  int const id = static_cast<int>(__nf<uint32_t>(task, 0x174));
  (void)p3; (void)n5; (void)p6; (void)p7; (void)p8;
  Ogre::unlockIf(lock);
  return id;
}

// ---- getCostTime @ 0084e2e0
undefined8 HttpDownloadMgr::getCostTime(int n1)
{
  (void)n1;
  return 0;
}

// ---- getDownloadHttpProgress @ 0084e68c
undefined4 HttpDownloadMgr::getDownloadHttpProgress(int n1)
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  HttpDownloadTask *task = dlFindTask(this, n1);
  undefined4 result = (undefined4)-2;
  if (task != 0) result = __nf<undefined4>(task, 0x180);
  Ogre::unlockIf(lock);
  return result;
}

// ---- getFileName @ 0084e7e8
int HttpDownloadMgr::getFileName(int n1)
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  HttpDownloadTask *task = dlFindTask(this, n1);
  int result = 0;
  if (task != 0) result = __nf<int>(task, 0x168);
  Ogre::unlockIf(lock);
  return result;
}

// ---- getHttpContentSize @ 0084e77c
undefined4 HttpDownloadMgr::getHttpContentSize(int n1)
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  HttpDownloadTask *task = dlFindTask(this, n1);
  undefined4 result = 0;
  if (task != 0) result = reinterpret_cast<Ogre::Downloader *>(task)->GetDownloadSize();
  Ogre::unlockIf(lock);
  return result;
}

// ---- getHttpContentStr @ 0084e6f4
undefined4 * HttpDownloadMgr::getHttpContentStr(int n1)
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  HttpDownloadTask *task = dlFindTask(this, n1);
  undefined4 *result = 0;
  if (task != 0) {
    __nf<uint8_t>(task, 0x185) = 1;
    result = reinterpret_cast<undefined4 *>(static_cast<uintptr_t>(__nf<uint32_t>(task, 0x164)));
  }
  Ogre::unlockIf(lock);
  return result;
}

// ---- getNetSpeed @ 0084e2f0
undefined8 HttpDownloadMgr::getNetSpeed(int n1)
{
  (void)n1;
  return 0;
}

// ---- getRemoteIp @ 0084e300
int HttpDownloadMgr::getRemoteIp(int n1)
{
  (void)n1;
  return static_cast<int>(reinterpret_cast<intptr_t>("no_ip"));
}

// ---- httpPost @ 0084f750
int HttpDownloadMgr::httpPost(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3, void* p4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p5)
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  clearOldTask();
  HttpDownloadTask *task = dlNewTask(this, p1, p2, p4);
  __nf<uint8_t>(task, 0x184) = 1;
  (void)p3; (void)p5;
  int const id = static_cast<int>(__nf<uint32_t>(task, 0x174));
  Ogre::unlockIf(lock);
  return id;
}

// ---- isMobileLitmited @ 0084e30c
undefined4 HttpDownloadMgr::isMobileLitmited()
{
  int id = ((int (*)())(void (*)())Ogre::GameApiId)();
  if (id == 0x12f || id == 0x136) {
    ((int (*)())(void (*)())Ogre::GameApiId)();
    return 0;
  }
  return 0;
}

// ---- release @ 0084e350
void HttpDownloadMgr::release()
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  uint32_t node = __nf<uint32_t>(this, 0x140);
  uint32_t const header = dlHeader(this);
  while (node != header && node != 0) {
    DlNode *n = dlNode(node);
    uint32_t next = n->right;
    if (next != 0) {
      while (dlNode(next)->left != 0) next = dlNode(next)->left;
    } else {
      uint32_t p = n->parent;
      while (p != 0 && node == dlNode(p)->right) { node = p; p = dlNode(p)->parent; }
      next = p;
    }
    if (n->value != 0) {
      HttpDownloadTask *task = reinterpret_cast<HttpDownloadTask *>(static_cast<uintptr_t>(n->value));
      task->release();
      delete task;
    }
    node = next != 0 ? next : header;
  }
  uint32_t cur = __nf<uint32_t>(this, 0x13c);
  while (cur != 0) {
    DlNode *n = dlNode(cur);
    uint32_t left = n->left;
    uint32_t right = n->right;
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(cur)));
    if (left != 0) {
      cur = left;
    } else {
      cur = right;
    }
    if (cur != 0) dlRefreshBounds(this);
  }
  __nf<uint32_t>(this, 0x13c) = 0;
  __nf<uint32_t>(this, 0x140) = header;
  __nf<uint32_t>(this, 0x144) = header;
  __nf<uint32_t>(this, 0x148) = 0;
  Ogre::unlockIf(lock);
  return;
}

// ---- report @ 0084f56c
void HttpDownloadMgr::report(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  clearOldTask();
  std::string emptyFile;
  HttpDownloadTask *task = dlNewTask(this, p1, emptyFile, 0);
  __nf<uint8_t>(task, 0x184) = 1;
  Ogre::unlockIf(lock);
  return;
}

// ---- reportPost @ 0084f158
int HttpDownloadMgr::reportPost(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, bool b3)
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  clearOldTask();
  HttpDownloadTask *task = dlNewTask(this, p1, p2, 0);
  __nf<uint8_t>(task, 0x184) = 1;
  __nf<uint8_t>(task, 0x8) = 1;
  __nf<uint8_t>(task, 0x9) = b3 ? 1 : 0;
  int const id = static_cast<int>(__nf<uint32_t>(task, 0x174));
  Ogre::unlockIf(lock);
  return id;
}

// ---- rpc @ 0084f4e0
void HttpDownloadMgr::rpc(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, void* p3, int n4)
{
  Ogre::LockSection *lock = dlLock(this);
  Ogre::lockIf(lock);
  clearOldTask();
  HttpDownloadTask *task = dlNewTask(this, p1, p2, p3);
  __nf<uint8_t>(task, 0x184) = 1;
  (void)n4;
  Ogre::unlockIf(lock);
  return;
}

static_assert(sizeof(HttpDownloadMgr_layout32) == 336, "sizeof mismatch for HttpDownloadMgr");
static_assert(offsetof(HttpDownloadMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0013) == 19, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_001a) == 26, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0026) == 38, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_002d) == 45, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0038) == 56, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0039) == 57, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0040) == 64, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0050) == 80, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0084) == 132, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_009c) == 156, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_00bc) == 188, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_00d0) == 208, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0108) == 264, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_011c) == 284, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0130) == 304, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0134) == 308, "offset mismatch");
