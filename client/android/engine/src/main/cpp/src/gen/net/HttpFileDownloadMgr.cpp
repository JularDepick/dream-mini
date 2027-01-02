/* class: HttpFileDownloadMgr */
#include "ogre/utils/OgreLockSection.h"
#include "gen/gnustl_abi.h"
#include "gen/net/HttpFileDownloadMgr.h"
#include "gen/net/netrt.h"
#include "gen/net/HttpFileTask.h"
#include <stdio.h>
#include <ctime>
#include <vector>
#include <cstring>

namespace {

// 原库的单例槽是文件级全局 (镜像里 GetInstance 读写同一个 .bss 字), 这里同口径落一个文件静态.
unsigned int s_httpFileDownloadMgrInstance = 0;

// 0x0084a5ec: this+4 是 std::set<int, HttpFileTask*> 的 _Rb_tree 头结点 (32 位镜像口径).
// 头结点: +0 颜色 / +4 父 / +8 左 / +0xc 右 / +0x10 计数; 节点: +8 左 / +0xc 右 / +0x10 键 / +0x14 值.
// 0x0084a914 的 find 与 0x00a37a00 的 _Rb_tree_increment 都按这套偏移还原, 不走真 STL.

// _Rb_tree 节点的 32 位镜像布局, 具名成员按镜像偏移命名 (字段具名口径).
// 头结点与普通节点共用前 5 个槽, 普通节点多一个 +0x14 的值槽.
struct RbNode32
{
  unsigned int f0000_u32;  // 0x00 颜色 (红/黑)
  unsigned int f0004_u32;  // 0x04 父
  unsigned int f0008_u32;  // 0x08 左
  unsigned int f000c_u32;  // 0x0c 右
  unsigned int f0010_u32;  // 0x10 键
  unsigned int f0014_u32;  // 0x14 值 (任务指针槽)
};

inline RbNode32 *rbNode(uint32_t node)
{
  return reinterpret_cast<RbNode32 *>(static_cast<uintptr_t>(node));
}

inline uint32_t rbHeaderOf(void *self)
{
  return (uint32_t)(uintptr_t)((char *)self + 4);
}

// std::_Rb_tree::find: 命中返回节点地址, 未命中返回头结点地址.
// 比较方向按 0x0084a914 的 cmp/bge 口径: 节点键 >= 查找键走左, 否则走右 (std::less<int>).
uint32_t rbFindIntKey(uint32_t header, int key)
{
  uint32_t x = rbNode(header)->f0004_u32;
  uint32_t y = header;
  while (x != 0) {
    if (!((int32_t)rbNode(x)->f0010_u32 < key)) {
      y = x;
      x = rbNode(x)->f0008_u32;
    }
    else {
      x = rbNode(x)->f000c_u32;
    }
  }
  if (y == header || key < (int32_t)rbNode(y)->f0010_u32) {
    return header;
  }
  return y;
}

// std::_Rb_tree_increment (0x00a37a00): 中序后继, 末尾返回头结点.
uint32_t rbIncrement32(uint32_t node)
{
  if (rbNode(node)->f000c_u32 != 0) {
    uint32_t x = rbNode(node)->f000c_u32;
    while (rbNode(x)->f0008_u32 != 0) {
      x = rbNode(x)->f0008_u32;
    }
    return x;
  }
  uint32_t x = node;
  uint32_t y = rbNode(x)->f0004_u32;
  while (x == rbNode(y)->f000c_u32) {
    x = y;
    y = rbNode(y)->f0004_u32;
  }
  if (rbNode(x)->f000c_u32 != y) {
    x = y;
  }
  return x;
}

// std::_Rb_tree::_M_erase (0x0084a80c): 先删右子树, 再删本节点并沿左链下降.
void rbErase32(uint32_t node)
{
  while (node != 0) {
    rbErase32(rbNode(node)->f000c_u32);
    uint32_t left = rbNode(node)->f0008_u32;
    ::operator delete((void *)(uintptr_t)node);
    node = left;
  }
}



void rbInsertKey(void *self, int key, uint32_t value)
{
  uint32_t header = rbHeaderOf(self);
  uint32_t cur = rbNode(header)->f0004_u32;
  uint32_t parent = 0;
  bool asLeft = false;
  while (cur != 0) {
    RbNode32 *n = rbNode(cur);
    parent = cur;
    if (key < static_cast<int32_t>(n->f0010_u32)) {
      asLeft = true;
      cur = n->f0008_u32;
    } else if (key > static_cast<int32_t>(n->f0010_u32)) {
      asLeft = false;
      cur = n->f000c_u32;
    } else {
      n->f0014_u32 = value;
      return;
    }
  }
  uint32_t const node = static_cast<uint32_t>(
      reinterpret_cast<uintptr_t>(::operator new(sizeof(RbNode32))));
  RbNode32 *n = rbNode(node);
  n->f0000_u32 = 1;
  n->f0004_u32 = parent;
  n->f0008_u32 = 0;
  n->f000c_u32 = 0;
  n->f0010_u32 = static_cast<uint32_t>(key);
  n->f0014_u32 = value;
  if (parent == 0) {
    rbNode(header)->f0004_u32 = node;
    rbNode(header)->f0008_u32 = node;
    rbNode(header)->f000c_u32 = node;
  } else {
    RbNode32 *pn = rbNode(parent);
    if (asLeft) {
      pn->f0008_u32 = node;
      uint32_t minNode = rbNode(header)->f0008_u32;
      if (key < static_cast<int32_t>(rbNode(minNode)->f0010_u32)) rbNode(header)->f0008_u32 = node;
    } else {
      pn->f000c_u32 = node;
      rbNode(header)->f000c_u32 = node;
    }
  }
  rbNode(header)->f0010_u32 = rbNode(header)->f0010_u32 + 1;
}

void rbDeleteValues(void *self, uint32_t node)
{
  if (node == 0) return;
  RbNode32 *n = rbNode(node);
  rbDeleteValues(self, n->f0008_u32);
  rbDeleteValues(self, n->f000c_u32);
  if (n->f0014_u32 != 0) {
    HttpFileTask *task = reinterpret_cast<HttpFileTask *>(static_cast<uintptr_t>(n->f0014_u32));
    delete task;
  }
  ::operator delete((void *)(uintptr_t)node);
}

void rbRefreshBounds(void *self)
{
  uint32_t header = rbHeaderOf(self);
  RbNode32 *h = rbNode(header);
  uint32_t root = h->f0004_u32;
  if (root == 0) {
    h->f0008_u32 = header;
    h->f000c_u32 = header;
    return;
  }
  uint32_t min = root;
  while (rbNode(min)->f0008_u32 != 0) min = rbNode(min)->f0008_u32;
  uint32_t max = root;
  while (rbNode(max)->f000c_u32 != 0) max = rbNode(max)->f000c_u32;
  h->f0008_u32 = min;
  h->f000c_u32 = max;
}

void rbEraseByKey(void *self, int key)
{
  uint32_t header = rbHeaderOf(self);
  uint32_t x = rbFindIntKey(header, key);
  if (x == header) return;
  RbNode32 *xn = rbNode(x);
  uint32_t parent = xn->f0004_u32;
  bool asLeftChild = parent != 0 && rbNode(parent)->f0008_u32 == x;
  if (xn->f0008_u32 != 0 && xn->f000c_u32 != 0) {
    uint32_t y = xn->f000c_u32;
    uint32_t yp = x;
    while (rbNode(y)->f0008_u32 != 0) { yp = y; y = rbNode(y)->f0008_u32; }
    xn->f0010_u32 = rbNode(y)->f0010_u32;
    xn->f0014_u32 = rbNode(y)->f0014_u32;
    RbNode32 *yn = rbNode(y);
    uint32_t child = yn->f000c_u32;
    if (yp == x) xn->f000c_u32 = child;
    else rbNode(yp)->f0008_u32 = child;
    if (child != 0) rbNode(child)->f0004_u32 = yp;
    ::operator delete((void *)(uintptr_t)y);
  } else {
    uint32_t child = xn->f0008_u32 != 0 ? xn->f0008_u32 : xn->f000c_u32;
    if (parent == 0) rbNode(header)->f0004_u32 = child;
    else if (asLeftChild) rbNode(parent)->f0008_u32 = child;
    else rbNode(parent)->f000c_u32 = child;
    if (child != 0) rbNode(child)->f0004_u32 = parent;
    ::operator delete((void *)(uintptr_t)x);
  }
  rbRefreshBounds(self);
}

void rbCollectStale(void *self, uint32_t node, uint32_t now, std::vector<int32_t> &keys)
{
  if (node == 0) return;
  RbNode32 *n = rbNode(node);
  rbCollectStale(self, n->f0008_u32, now, keys);
  if (n->f0014_u32 != 0) {
    HttpFileTask *task = reinterpret_cast<HttpFileTask *>(static_cast<uintptr_t>(n->f0014_u32));
    int32_t const born = __nf<int32_t>(task, 0x24);
    if (born > 0) {
      int32_t const elapsed = static_cast<int32_t>(now) - born;
      if (elapsed > 30 || (__nf<uint8_t>(task, 8) != 0 && elapsed > 5)) {
        keys.push_back(static_cast<int32_t>(n->f0010_u32));
      }
    }
  }
  rbCollectStale(self, n->f000c_u32, now, keys);
}

}

// ---- HttpFileDownloadMgr @ 0084a5ec
HttpFileDownloadMgr::HttpFileDownloadMgr()
{
  // 0x0084a5ec: this+4 是 _Rb_tree 头, 空树左右自指; 0x18 的字面池值是 10000.
  __nf<uint32_t>(this, 0xc) = (uint32_t)(uintptr_t)((char *)this + 4);
  __nf<uint32_t>(this, 0x10) = (uint32_t)(uintptr_t)((char *)this + 4);
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x18) = 0x2710;
  __nf<uint32_t>(this, 0x1c) = 0;
}

// ---- ~HttpFileDownloadMgr @ 0084a82c
HttpFileDownloadMgr::~HttpFileDownloadMgr()
{
  // 0x0084a82c: 体内是 _M_erase(_M_begin()) 的展开, 对归属调用保留成调用.
  rbErase32(__nf<uint32_t>(this, 0x8));
}

// ---- GetInstance @ 0084a608
int HttpFileDownloadMgr::GetInstance()
{
  // 0x0084a608: 单例槽为 0 时 new 0x20 字节并构造, 再回填 (原库是文件级全局).
  if (s_httpFileDownloadMgrInstance == 0) {
    HttpFileDownloadMgr *p = (HttpFileDownloadMgr *)::operator new(0x20);
    ::new (p) HttpFileDownloadMgr();
    s_httpFileDownloadMgrInstance = (unsigned int)(uintptr_t)p;
  }
  return (int)s_httpFileDownloadMgrInstance;
}

// ---- clearOldTask @ 0084b1b0
void HttpFileDownloadMgr::clearOldTask()
{
  uint32_t const now = static_cast<uint32_t>(::time(0));
  std::vector<int32_t> stale;
  uint32_t const root = __nf<uint32_t>(this, 0x8);
  if (root != 0) {
    rbCollectStale(this, root, now, stale);
  }
  uint32_t const header = rbHeaderOf(this);
  for (size_t i = 0; i < stale.size(); ++i) {
    int32_t const key = stale[i];
    uint32_t const node = rbFindIntKey(header, key);
    if (node == header) {
      continue;
    }
    uint32_t const val = rbNode(node)->f0014_u32;
    if (val != 0) {
      HttpFileTask *task = reinterpret_cast<HttpFileTask *>(static_cast<uintptr_t>(val));
      delete task;
    }
    rbEraseByKey(this, key);
    __nf<uint32_t>(this, 0x14) = __nf<uint32_t>(this, 0x14) - 1;
  }
  return;
}
// ---- downloadFile @ 0084b454
int HttpFileDownloadMgr::downloadFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2)
{
  if (init() == 0) {
    return 0;
  }
  clearOldTask();
  int32_t const id = __nf<int32_t>(this, 0x18);
  __nf<int32_t>(this, 0x18) = id + 1;
  void *mem = ::operator new(0x58);
  HttpFileTask *task = ::new (mem) HttpFileTask(static_cast<HTTP_TASK_TYPE>(1), p1, p2, id);
  rbInsertKey(this, id, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(task)));
  task->task_begin();
  return id;
}
// ---- getCostTime @ 0084aa30
undefined8 HttpFileDownloadMgr::getCostTime(int n1)
{
  // 0x0084aa30: 未命中返 0 (字面池两个零字 -> r0:r1 = 0).
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) {
    return 0;
  }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task == 0) {
    return 0;
  }
  return ((HttpFileTask *)(uintptr_t)task)->getCostTime();
}

// ---- getNetSpeed @ 0084aa60
undefined8 HttpFileDownloadMgr::getNetSpeed(int n1)
{
  // 0x0084aa60: 未命中返 0 (字面池两个零字 -> r0:r1 = 0).
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) {
    return 0;
  }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task == 0) {
    return 0;
  }
  return ((HttpFileTask *)(uintptr_t)task)->getNetSpeed();
}

// ---- getRemoteIp @ 0084aa90
undefined4 HttpFileDownloadMgr::getRemoteIp(int n1)
{
  // 0x0084aa90: 未命中返 0.
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) {
    return 0;
  }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task == 0) {
    return 0;
  }
  return ((HttpFileTask *)(uintptr_t)task)->getRemoteIp();
}

// ---- getTaskProgress @ 0084a948
undefined4 HttpFileDownloadMgr::getTaskProgress(int n1)
{
  // 0x0084a948: 键未命中或值为空返 -2, 否则读任务的 +0x20 (进度百分比).
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) {
    return (undefined4)-2;
  }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task == 0) {
    return (undefined4)-2;
  }
  return __nf<undefined4>((void *)(uintptr_t)task, 0x20);
}

// ---- getTaskRespCode @ 0084a9b0
undefined4 HttpFileDownloadMgr::getTaskRespCode(int n1)
{
  // 0x0084a9b0: 键未命中或值为空返 -2, 否则转发 HttpFileTask::getHttpCode().
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) {
    return (undefined4)-2;
  }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task == 0) {
    return (undefined4)-2;
  }
  return ((HttpFileTask *)(uintptr_t)task)->getHttpCode();
}

// ---- getTaskRespData @ 0084a970
void HttpFileDownloadMgr::getTaskRespData(int n1, int& p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& p3) {
  uint32_t key = (uint32_t)n1;
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x0), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x4)) {
    p2 = -2;
    return;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    p2 = -2;
    return;
  }
  uint32_t resp = (uint32_t)(uintptr_t)((HttpFileTask *)(uintptr_t)task)->getRespData();
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)&p3, resp);
  p2 = ((HttpFileTask *)(uintptr_t)task)->getHttpCode();
}

// ---- getTaskRespString @ 0084a9d8
undefined4 HttpFileDownloadMgr::getTaskRespString(int n1) {
  uint32_t key = (uint32_t)n1;
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x0), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x4)) {
    gnustl_abi::assign_cstr(*(uint32_t *)(uintptr_t)this, "");
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    gnustl_abi::assign_cstr(*(uint32_t *)(uintptr_t)this, "");
    return 0;
  }
  uint32_t resp = (uint32_t)(uintptr_t)((HttpFileTask *)(uintptr_t)task)->getRespData();
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)this, resp);
  return 0;
}

// ---- init @ 0084ad2c
undefined4 HttpFileDownloadMgr::init()
{
  if (__nf<uint32_t>(this, 0x1c) == 0) {
    void *pool = ::operator new(0x300);
    std::memset(pool, 0, 0x300);
    __nf<uint32_t>(this, 0x1c) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pool));
  }
  return 1;
}
// ---- release @ 0084a850
void HttpFileDownloadMgr::release()
{
  uint32_t const pool = __nf<uint32_t>(this, 0x1c);
  if (pool != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(pool)));
    __nf<uint32_t>(this, 0x1c) = 0;
  }
  uint32_t const header = rbHeaderOf(this);
  rbDeleteValues(this, rbNode(header)->f0004_u32);
  rbNode(header)->f0004_u32 = 0;
  rbNode(header)->f0008_u32 = header;
  rbNode(header)->f000c_u32 = header;
  rbNode(header)->f0010_u32 = 0;
  return;
}
// ---- stopAllTasks @ 0084a640
undefined4 HttpFileDownloadMgr::stopAllTasks()
{
  // 0x0084a640: 遍历 this+4 的集合, 对非空任务发 request_stop, 中序前进.
  uint32_t header = rbHeaderOf(this);
  uint32_t node = __nf<uint32_t>(this, 0xc);
  while (node != header) {
    uint32_t task = rbNode(node)->f0014_u32;
    if (task != 0) {
      ((HttpFileTask *)(uintptr_t)task)->request_stop();
    }
    node = rbIncrement32(node);
  }
  return 0;
}

// ---- stopTask @ 0084aab8
undefined4 HttpFileDownloadMgr::stopTask(int n1)
{
  uint32_t header = rbHeaderOf(this);
  uint32_t node = rbFindIntKey(header, n1);
  if (node == header) { return (undefined4)0xfffffffe; }
  uint32_t task = rbNode(node)->f0014_u32;
  if (task != 0) { ((HttpFileTask *)(uintptr_t)task)->request_stop(); }
  return 0;
}

static_assert(sizeof(HttpFileDownloadMgr_layout32) == 32, "sizeof mismatch for HttpFileDownloadMgr");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(HttpFileDownloadMgr_layout32, _pad_0000) == 0, "offset mismatch");
