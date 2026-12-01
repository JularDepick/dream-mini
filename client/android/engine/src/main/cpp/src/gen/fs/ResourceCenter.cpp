// class: ResourceCenter
// ResourceCenter: 逐函数对照 temp/trials/decompile-all/out/ResourceCenter.c.
// 容器成员走 32 位地址空间仿真 (与 src/game/DefManager.cpp 的 dmRb* 同源): 槽位宽度、
// 结点布局、指针算术全部按原库 32 位口径写, 不引入宿主 STL 的 64 位布局差异.
//
// 反编译丢实参的 32 处已回读反汇编寄存器, 证据写在对应函数注释里.
// 本批 (20 个函数 + ctor): 0x00a41244..0x00a4353c 区段.
#include "gen/fs/ResourceCenter.h"

#include <cstddef>
#include <cstdio>
#include <cstring>
#include <new>
#include <string>
#include <vector>

#include "gen/game/CustomModelMgr.h"
#include "gen/game/CustomMotionMgr.h"
#include "gen/game/FullyCustomModelMgr.h"
#include "gen/game/ImportCustomModelMgr.h"
#include "gen/game/PackingFullyCustomModelMgr.h"
#include "gen/game/ClientAccountMgr.h"
#include "gen/game/WorldStringManager.h"
#include "ogre/utils/OgreDirVisitorGenFileList.h"
#include "ogre/utils/OgreDirVisitorScaner.h"
#include "ogre/utils/OgreFileManager.h"

// 原库单例槽: 0x00a4xxxx 处字面池值 + PC 拼出 GOT 偏移, 两次解引用后得到管理器对象指针.
// 重建侧折叠成具名全局, 由各构造函数登记; 槽为空时走原库"槽为 0 则跳过"的同一分支.
extern "C" void *g_ResourceCenter_singleton;
void *g_ResourceCenter_singleton = 0;
extern "C" void *g_ResourceCenter_CustomModelMgr;
void *g_ResourceCenter_CustomModelMgr = 0;
extern "C" void *g_ResourceCenter_FullyCustomModelMgr;
void *g_ResourceCenter_FullyCustomModelMgr = 0;
extern "C" void *g_ResourceCenter_ImportCustomModelMgr;
void *g_ResourceCenter_ImportCustomModelMgr = 0;
extern "C" void *g_ResourceCenter_CustomMotionMgr;
void *g_ResourceCenter_CustomMotionMgr = 0;
extern "C" void *g_ResourceCenter_FileManager;
void *g_ResourceCenter_FileManager = 0;
extern "C" void *g_ResourceCenter_ModManager;
void *g_ResourceCenter_ModManager = 0;
extern "C" void *g_ResourceCenter_WorldStringManager;
void *g_ResourceCenter_WorldStringManager = 0;
extern "C" void *g_ResourceCenter_ClientAccountMgr;
void *g_ResourceCenter_ClientAccountMgr = 0;

// ModManager::findMapUseDownloadRes 在重建侧 (src/game/ModManager.h) 是另一个 2 参重载,
// 与这里需要的 (管理器, 名字, 世界键高低 32 位) 4 槽 ABI 不同; 按 src/game/g13_stubs.h
// 的 stub_* 惯例在文件内声明同形桩, 不跨目录改头文件.
extern "C" int rcStub_ModManager_findMapUseDownloadRes(unsigned int, unsigned int, unsigned int,
                                                       unsigned int);
extern "C" int rcStub_ModManager_findMapUseDownloadRes(unsigned int, unsigned int, unsigned int,
                                                       unsigned int)
{
  return 0;
}

namespace {

// ---- 32 位地址空间原语 ----
inline unsigned int rcR32(unsigned int uAddr)
{
  return *reinterpret_cast<unsigned int *>(static_cast<uintptr_t>(uAddr));
}

inline void rcW32(unsigned int uAddr, unsigned int uVal)
{
  *reinterpret_cast<unsigned int *>(static_cast<uintptr_t>(uAddr)) = uVal;
}

inline unsigned int rcAddr(void const *p) { return (unsigned int)(uintptr_t)p; }
inline void *rcPtr(unsigned int uAddr) { return reinterpret_cast<void *>((uintptr_t)uAddr); }

// ---- 槽内偏移 (相对树基址 / 相对结点基址 / 相对哈希表基址) ----
// enum 而不是 const: 这些常量是布局文档, 未引用时不该产生 unused 告警.
enum : unsigned int {
  rcRbColor = 0x04,        // 树: color
  rcRbParent = 0x08,       // 树: 根 (header._M_parent)
  rcRbLeft = 0x0c,         // 树: header._M_left
  rcRbRight = 0x10,        // 树: header._M_right
  rcNodeLeft = 0x08,       // 结点: left
  rcNodeRight = 0x0c,      // 结点: right
  rcNodeKey = 0x10,        // 结点: key
  rcNodeValue = 0x14,      // 结点: value
  rcHashBuckets = 0x04,    // 哈希表: 桶数组
  rcHashBucketCount = 0x08,
  rcHashBeforeBegin = 0x0c,
  rcHashCount = 0x10
};

// 树 / 哈希表的具名槽视图: 偏移由上面的 enum 给出, 不再出现裸下标.
inline unsigned int &rcRbSlot(RcRbTree32 &t, unsigned int uOff)
{
  return *reinterpret_cast<unsigned int *>(reinterpret_cast<char *>(&t) + uOff);
}

inline unsigned int &rcHashSlot(RcHashtable32 &h, unsigned int uOff)
{
  return *reinterpret_cast<unsigned int *>(reinterpret_cast<char *>(&h) + uOff);
}

// 头结点地址 = 树基址 + 0x04 (原库 end() 的形态)
inline unsigned int rcRbHeader(unsigned int uTree) { return uTree + rcRbColor; }

// _Rb_tree::_M_erase(x): 后序释放子树. 原库 0x00a42874 / 0x00a427dc / 0x00a427bc 三支只在
// "值怎么销毁"上不同, 销毁动作由 pfnValue 承接.
void rcRbEraseSubtree(unsigned int uNode, void (*pfnValue)(unsigned int))
{
  if (uNode == 0) {
    return;
  }
  rcRbEraseSubtree(rcR32(uNode + rcNodeRight), pfnValue);
  rcRbEraseSubtree(rcR32(uNode + rcNodeLeft), pfnValue);
  pfnValue(uNode);
  ::operator delete(rcPtr(uNode));
}

void rcRbClear(RcRbTree32 &t, void (*pfnValue)(unsigned int))
{
  unsigned int uTree = rcAddr(&t);
  rcRbEraseSubtree(rcRbSlot(t, rcRbParent), pfnValue);
  rcRbSlot(t, rcRbParent) = 0;
  rcRbSlot(t, rcRbLeft) = rcRbHeader(uTree);
  rcRbSlot(t, rcRbRight) = rcRbHeader(uTree);
  rcRbSlot(t, rcNodeValue) = 0;
}

void rcRbInit(RcRbTree32 &t)
{
  unsigned int uTree = rcAddr(&t);
  rcRbSlot(t, rcRbColor) = 0;
  rcRbSlot(t, rcRbParent) = 0;
  rcRbSlot(t, rcRbLeft) = rcRbHeader(uTree);
  rcRbSlot(t, rcRbRight) = rcRbHeader(uTree);
  rcRbSlot(t, rcNodeValue) = 0;
}

// _Rb_tree::lower_bound(key), 键是 32 位整型; 未命中返回头结点 (即 end()).
unsigned int rcRbLowerBound(RcRbTree32 &t, int nKey)
{
  unsigned int uNode = rcRbSlot(t, rcRbParent);
  unsigned int uResult = rcRbHeader(rcAddr(&t));
  while (uNode != 0) {
    int nNodeKey = (int)rcR32(uNode + rcNodeKey);
    if (nNodeKey < nKey) {
      uNode = rcR32(uNode + rcNodeRight);
    } else {
      uResult = uNode;
      uNode = rcR32(uNode + rcNodeLeft);
    }
  }
  return uResult;
}

// std::string (COW _Rep) 释放: _M_refcount 在 rep+0x08, 归零时释放 rep 本体.
// 原库每处都是 "__exchange_and_add(ptr-4, -1) < 1 -> _M_dispose".
void rcStringRelease(unsigned int uRep)
{
  if (uRep == 0) {
    return;
  }
  int *pRef = reinterpret_cast<int *>(static_cast<uintptr_t>(uRep + 0x08));
  *pRef = *pRef - 1;
  if (*pRef <= 0) {
    ::operator delete(rcPtr(uRep));
  }
}

// std::_Hashtable::clear(): 释放结点链并清零桶数组, 桶数组本身保留 (原库 0x00a4119c).
void rcHashClear(RcHashtable32 &h)
{
  unsigned int uBuckets = rcHashSlot(h, rcHashBuckets);
  if (rcHashSlot(h, rcHashCount) != 0) {
    unsigned int uIt = rcHashSlot(h, rcHashBeforeBegin);
    while (uIt != 0) {
      unsigned int uNext = rcR32(uIt + 0x00);
      rcStringRelease(rcR32(uIt + 0x04));
      ::operator delete(rcPtr(uIt));
      uIt = uNext;
    }
    rcHashSlot(h, rcHashBeforeBegin) = 0;
    rcHashSlot(h, rcHashCount) = 0;
    if (uBuckets != 0) {
      std::memset(rcPtr(uBuckets), 0, rcHashSlot(h, rcHashBucketCount) * 4);
    }
  }
}

// std::_Hashtable::~_Hashtable(): clear() + 释放桶数组.
void rcHashDispose(RcHashtable32 &h)
{
  rcHashClear(h);
  if (rcHashSlot(h, rcHashBuckets) != 0) {
    ::operator delete(rcPtr(rcHashSlot(h, rcHashBuckets)));
    rcHashSlot(h, rcHashBuckets) = 0;
  }
  rcHashSlot(h, rcHashBucketCount) = 0;
}

// 容器值的销毁回调 ------------------------------------------------------
void rcDestroyNothing(unsigned int) {}

// std::vector<ResourceFolderSetInfo>: 元素 0x14 = 类型(0) + 名字 string(4) + 子项 vector(8).
// 元素尺寸依据: 原库遍历用 +0x14 步长, 计数用 /0x14 常量除法 (0xCCCCCCCD 魔数).
void rcDestroyFolderSetVector(unsigned int uNode)
{
  unsigned int uVec = uNode + rcNodeValue;
  unsigned int uStart = rcR32(uVec + 0x00);
  unsigned int uFinish = rcR32(uVec + 0x08);
  for (unsigned int uElem = uStart; uElem != uFinish; uElem += 0x14) {
    rcStringRelease(rcR32(uElem + 0x04));
    unsigned int uItems = rcR32(uElem + 0x08);
    if (uItems != 0) {
      ::operator delete(rcPtr(uItems));
    }
  }
  if (uStart != 0) {
    ::operator delete(rcPtr(uStart));
    rcW32(uVec + 0x00, 0);
    rcW32(uVec + 0x04, 0);
    rcW32(uVec + 0x08, 0);
  }
}

// 树值内联的 std::hash_map<std::string, ItemInfo*> (位于结点 +0x14).
void rcDestroyHashtable(unsigned int uNode)
{
  RcHashtable32 *pHash = reinterpret_cast<RcHashtable32 *>(static_cast<uintptr_t>(uNode + rcNodeValue));
  rcHashDispose(*pHash);
}

// _Hashtable 桶初始化: 原库 ctor 的 0x00a49844 段按 _Prime_rehash_policy 取首个不小于
// 100 的素数 (29 项台阶表内), 即 101; 随后 operator new(101*4) + memset.
void rcHashInit(RcHashtable32 &h)
{
  const unsigned int uBucketCount = 101;
  rcHashSlot(h, rcHashBuckets) = 0;
  rcHashSlot(h, rcHashBucketCount) = uBucketCount;
  rcHashSlot(h, rcHashBeforeBegin) = 0;
  rcHashSlot(h, rcHashCount) = 0;
  void *pBuckets = ::operator new(uBucketCount * 4);
  std::memset(pBuckets, 0, uBucketCount * 4);
  rcHashSlot(h, rcHashBuckets) = rcAddr(pBuckets);
}

inline bool rcStringEmpty(unsigned int uRep)
{
  return uRep == 0 || rcR32(uRep + 0x00) == 0;
}

template <class T>
T *rcCast(void *p) { return static_cast<T *>(p); }

unsigned int rcStrNew(char const *pcStr, size_t nLen);

// ItemInfo 原库 32 位布局: +0x00/+0x04/+0x10 三个 string 槽, +0x08/+0x0c 两个 32 位值
inline unsigned int rcItemWord(ItemInfo *pItem, unsigned int uOff)
{
  return rcR32(rcAddr(pItem) + uOff);
}

// vector<std::string>: 3 槽头, 元素是 4 字节 string 槽
void rcStringVectorClear(RcVector32 &v)
{
  unsigned int uBeg = rcR32(rcAddr(&v) + 0x00);
  unsigned int uEnd = rcR32(rcAddr(&v) + 0x04);
  for (unsigned int uSlot = uBeg; uSlot != uEnd; uSlot += 0x04) {
    rcStringRelease(rcR32(uSlot));
  }
  if (uBeg != 0) {
    ::operator delete(rcPtr(uBeg));
  }
  rcW32(rcAddr(&v) + 0x00, 0);
  rcW32(rcAddr(&v) + 0x04, 0);
  rcW32(rcAddr(&v) + 0x08, 0);
}

// 用宿主 vector<string> 的内容重建 32 位槽 vector, nSkipIndex 处那条丢弃
void rcStringVectorBuild(RcVector32 &v, std::vector<std::string> const &src, size_t nSkipIndex)
{
  size_t nKeep = src.size() - (nSkipIndex < src.size() ? 1 : 0);
  if (nKeep == 0) {
    return;
  }
  unsigned int uArr = rcAddr(::operator new(nKeep * 4));
  size_t nOut = 0;
  for (size_t i = 0; i < src.size(); ++i) {
    if (i == nSkipIndex) {
      continue;
    }
    rcW32(uArr + (unsigned int)nOut * 4, rcStrNew(src[i].data(), src[i].size()));
    ++nOut;
  }
  rcW32(rcAddr(&v) + 0x00, uArr);
  rcW32(rcAddr(&v) + 0x04, uArr + (unsigned int)nKeep * 4);
  rcW32(rcAddr(&v) + 0x08, uArr + (unsigned int)nKeep * 4);
}

// ---- 字符串槽 (原库 COW string: _Rep{长度@0x00, 容量@0x04, 引用计数@0x08, 数据@0x0c}) ----
// 反编译里同一槽有"数据指针"与"rep 指针"两种出现形态 (相差 0x0c); 本文件统一按 rep 记账,
// 与上面的 rcStringRelease / rcStringEmpty / rcDestroyFolderSetVector 同口径.
unsigned int rcStrNew(char const *pcStr, size_t nLen)
{
  unsigned int uRep = rcAddr(::operator new(0x0c + nLen + 1));
  rcW32(uRep + 0x00, (unsigned int)nLen);
  rcW32(uRep + 0x04, (unsigned int)nLen);
  rcW32(uRep + 0x08, 1u);
  if (nLen != 0) {
    std::memcpy(rcPtr(uRep + 0x0c), pcStr, nLen);
  }
  *reinterpret_cast<char *>(rcPtr(uRep + 0x0c + nLen)) = '\0';
  return uRep;
}

inline unsigned int rcStrLenOf(unsigned int uRep)
{
  return uRep == 0 ? 0u : rcR32(uRep + 0x00);
}

inline char const *rcStrChars(unsigned int uRep)
{
  return reinterpret_cast<char const *>(static_cast<uintptr_t>(uRep + 0x0c));
}

bool rcStrEq(unsigned int uA, unsigned int uB)
{
  unsigned int uLen = rcStrLenOf(uA);
  if (uLen != rcStrLenOf(uB)) {
    return false;
  }
  return uLen == 0 || std::memcmp(rcStrChars(uA), rcStrChars(uB), uLen) == 0;
}

// std::string::find(子串) != npos
bool rcStrHasSub(unsigned int uRep, char const *pcSub, size_t nSub)
{
  unsigned int uLen = rcStrLenOf(uRep);
  if (nSub > uLen) {
    return false;
  }
  if (nSub == 0) {
    return true;
  }
  for (unsigned int i = 0; i + nSub <= uLen; ++i) {
    if (std::memcmp(rcStrChars(uRep) + i, pcSub, nSub) == 0) {
      return true;
    }
  }
  return false;
}

std::string rcStrToHost(unsigned int uRep)
{
  return uRep == 0 ? std::string() : std::string(rcStrChars(uRep), rcStrLenOf(uRep));
}

// 槽位赋值: 新 rep 加引用, 旧 rep 减引用
void rcStrAssignSlot(unsigned int *puSlot, unsigned int uNew)
{
  unsigned int uOld = *puSlot;
  if (uOld == uNew) {
    return;
  }
  if (uNew != 0) {
    rcW32(uNew + 0x08, rcR32(uNew + 0x08) + 1);
  }
  *puSlot = uNew;
  rcStringRelease(uOld);
}

// ---- std::_Hashtable (ext/hash_map) ----
// 桶索引 = __stl_hash_string(s) % bucket_count, 同一函数串: h = h*5 + (unsigned char)c
unsigned int rcHashOf(char const *pcKey, size_t nLen)
{
  unsigned int uHash = 0;
  for (size_t i = 0; i < nLen; ++i) {
    uHash = (unsigned int)(unsigned char)pcKey[i] + uHash * 5;
  }
  return uHash;
}

// 结点 {next@0x00, 键 string 槽@0x04, 值@0x08}
unsigned int rcHashFindNode(RcHashtable32 &h, char const *pcKey, size_t nLen)
{
  unsigned int uCount = rcHashSlot(h, rcHashBucketCount);
  unsigned int uBuckets = rcHashSlot(h, rcHashBuckets);
  if (uCount == 0 || uBuckets == 0) {
    return 0;
  }
  unsigned int uNode = rcR32(uBuckets + (rcHashOf(pcKey, nLen) % uCount) * 4);
  while (uNode != 0) {
    unsigned int uKey = rcR32(uNode + 0x04);
    if (rcStrLenOf(uKey) == nLen && (nLen == 0 || std::memcmp(rcStrChars(uKey), pcKey, nLen) == 0)) {
      return uNode;
    }
    uNode = rcR32(uNode + 0x00);
  }
  return 0;
}

bool rcHashEraseKey(RcHashtable32 &h, char const *pcKey, size_t nLen)
{
  unsigned int uCount = rcHashSlot(h, rcHashBucketCount);
  unsigned int uBuckets = rcHashSlot(h, rcHashBuckets);
  if (uCount == 0 || uBuckets == 0) {
    return false;
  }
  unsigned int uIdx = rcHashOf(pcKey, nLen) % uCount;
  unsigned int uPrev = 0;
  unsigned int uNode = rcR32(uBuckets + uIdx * 4);
  while (uNode != 0) {
    unsigned int uKey = rcR32(uNode + 0x04);
    if (rcStrLenOf(uKey) == nLen && (nLen == 0 || std::memcmp(rcStrChars(uKey), pcKey, nLen) == 0)) {
      unsigned int uNext = rcR32(uNode + 0x00);
      if (uPrev == 0) {
        rcW32(uBuckets + uIdx * 4, uNext);
      } else {
        rcW32(uPrev + 0x00, uNext);
      }
      // 本文件的 before_begin 槽直接记首元素 (与 rcHashClear 的遍历同口径)
      if (rcHashSlot(h, rcHashBeforeBegin) == uNode) {
        rcHashSlot(h, rcHashBeforeBegin) = uNext;
      }
      rcStringRelease(uKey);
      ::operator delete(rcPtr(uNode));
      rcHashSlot(h, rcHashCount) = rcHashSlot(h, rcHashCount) - 1;
      return true;
    }
    uPrev = uNode;
    uNode = rcR32(uNode + 0x00);
  }
  return false;
}

// _Hashtable 结点插入 (头插): {next@0, 键@4, 值@8}
unsigned int rcHashInsert(RcHashtable32 &h, char const *pcKey, size_t nLen, unsigned int uValue)
{
  unsigned int uCount = rcHashSlot(h, rcHashBucketCount);
  unsigned int uBuckets = rcHashSlot(h, rcHashBuckets);
  if (uCount == 0 || uBuckets == 0) {
    return 0;
  }
  unsigned int uIdx = rcHashOf(pcKey, nLen) % uCount;
  unsigned int uNode = rcAddr(::operator new(0x0c));
  rcW32(uNode + 0x00, rcR32(uBuckets + uIdx * 4));
  rcW32(uNode + 0x04, rcStrNew(pcKey, nLen));
  rcW32(uNode + 0x08, uValue);
  rcW32(uBuckets + uIdx * 4, uNode);
  if (rcHashSlot(h, rcHashCount) == 0) {
    rcHashSlot(h, rcHashBeforeBegin) = uNode;
  }
  rcHashSlot(h, rcHashCount) = rcHashSlot(h, rcHashCount) + 1;
  return uNode;
}

// ---- std::_Rb_tree 结点访问 (32 位: 头 0x10 + 键 0x04 + 值) ----
inline unsigned int rcNdColor(unsigned int uNode) { return rcR32(uNode + 0x00); }
inline unsigned int rcNdParent(unsigned int uNode) { return rcR32(uNode + 0x04); }
inline unsigned int rcNdLeft(unsigned int uNode) { return rcR32(uNode + 0x08); }
inline unsigned int rcNdRight(unsigned int uNode) { return rcR32(uNode + 0x0c); }
inline int rcNdKey(unsigned int uNode) { return (int)rcR32(uNode + rcNodeKey); }

// _Rb_tree::find(key) (键为 32 位整型), 未命中返回 0
unsigned int rcRbFind(RcRbTree32 &t, int nKey)
{
  unsigned int uNode = rcRbSlot(t, rcRbParent);
  while (uNode != 0) {
    int nCur = rcNdKey(uNode);
    if (nKey < nCur) {
      uNode = rcNdLeft(uNode);
    } else if (nCur < nKey) {
      uNode = rcNdRight(uNode);
    } else {
      return uNode;
    }
  }
  return 0;
}

// _Rb_tree_decrement / increment (中序前驱/后继), uHeader 为头结点地址
unsigned int rcRbNext(unsigned int uNode, unsigned int uHeader)
{
  if (rcNdRight(uNode) != 0) {
    uNode = rcNdRight(uNode);
    while (rcNdLeft(uNode) != 0) {
      uNode = rcNdLeft(uNode);
    }
    return uNode;
  }
  unsigned int uChild = uNode;
  uNode = rcNdParent(uNode);
  while (uNode != uHeader && rcNdRight(uNode) == uChild) {
    uChild = uNode;
    uNode = rcNdParent(uNode);
  }
  return uNode;
}

void rcRbRotateLeft(unsigned int uX, unsigned int uHeader)
{
  unsigned int uRoot = rcR32(uHeader + 0x04);
  unsigned int uY = rcNdRight(uX);
  rcW32(uX + 0x0c, rcNdLeft(uY));
  if (rcNdLeft(uY) != 0) {
    rcW32(rcNdLeft(uY) + 0x04, uX);
  }
  unsigned int uParent = rcNdParent(uX);
  rcW32(uY + 0x04, uParent);
  if (uX == uRoot) {
    rcW32(uHeader + 0x04, uY);
  } else if (uX == rcNdLeft(uParent)) {
    rcW32(uParent + 0x08, uY);
  } else {
    rcW32(uParent + 0x0c, uY);
  }
  rcW32(uY + 0x08, uX);
  rcW32(uX + 0x04, uY);
}

void rcRbRotateRight(unsigned int uX, unsigned int uHeader)
{
  unsigned int uRoot = rcR32(uHeader + 0x04);
  unsigned int uY = rcNdLeft(uX);
  rcW32(uX + 0x08, rcNdRight(uY));
  if (rcNdRight(uY) != 0) {
    rcW32(rcNdRight(uY) + 0x04, uX);
  }
  unsigned int uParent = rcNdParent(uX);
  rcW32(uY + 0x04, uParent);
  if (uX == uRoot) {
    rcW32(uHeader + 0x04, uY);
  } else if (uX == rcNdRight(uParent)) {
    rcW32(uParent + 0x0c, uY);
  } else {
    rcW32(uParent + 0x08, uY);
  }
  rcW32(uY + 0x0c, uX);
  rcW32(uX + 0x04, uY);
}

// _Rb_tree_insert_and_rebalance, 与 src/game/DefManager.cpp 的 dmRb 同一算法
void rcRbInsertRebalance(bool bLeft, unsigned int uNode, unsigned int uParent, unsigned int uHeader)
{
  rcW32(uNode + 0x04, uParent);
  rcW32(uNode + 0x08, 0);
  rcW32(uNode + 0x0c, 0);
  rcW32(uNode + 0x00, 0);  // _S_red
  if (bLeft) {
    rcW32(uParent + 0x08, uNode);
    if (uParent == uHeader) {
      rcW32(uHeader + 0x04, uNode);
      rcW32(uHeader + 0x0c, uNode);
    } else if (uParent == rcNdLeft(uHeader)) {
      rcW32(uHeader + 0x08, uNode);
    }
  } else {
    rcW32(uParent + 0x0c, uNode);
    if (uParent == rcNdRight(uHeader)) {
      rcW32(uHeader + 0x0c, uNode);
    }
  }
  unsigned int uX = uNode;
  while (uX != rcR32(uHeader + 0x04) && rcNdColor(rcNdParent(uX)) == 0) {
    unsigned int uGrand = rcNdParent(rcNdParent(uX));
    if (rcNdParent(uX) == rcNdLeft(uGrand)) {
      unsigned int uUncle = rcNdRight(uGrand);
      if (uUncle != 0 && rcNdColor(uUncle) == 0) {
        rcW32(rcNdParent(uX) + 0x00, 1);
        rcW32(uUncle + 0x00, 1);
        rcW32(uGrand + 0x00, 0);
        uX = uGrand;
      } else {
        if (uX == rcNdRight(rcNdParent(uX))) {
          uX = rcNdParent(uX);
          rcRbRotateLeft(uX, uHeader);
        }
        rcW32(rcNdParent(uX) + 0x00, 1);
        rcW32(uGrand + 0x00, 0);
        rcRbRotateRight(uGrand, uHeader);
      }
    } else {
      unsigned int uUncle = rcNdLeft(uGrand);
      if (uUncle != 0 && rcNdColor(uUncle) == 0) {
        rcW32(rcNdParent(uX) + 0x00, 1);
        rcW32(uUncle + 0x00, 1);
        rcW32(uGrand + 0x00, 0);
        uX = uGrand;
      } else {
        if (uX == rcNdLeft(rcNdParent(uX))) {
          uX = rcNdParent(uX);
          rcRbRotateRight(uX, uHeader);
        }
        rcW32(rcNdParent(uX) + 0x00, 1);
        rcW32(uGrand + 0x00, 0);
        rcRbRotateLeft(uGrand, uHeader);
      }
    }
  }
  rcW32(rcR32(uHeader + 0x04) + 0x00, 1);
}

// 值的默认构造回调: 空 vector / 空 _Hashtable
void rcValueInitEmptyVector(unsigned int uValue)
{
  rcW32(uValue + 0x00, 0);
  rcW32(uValue + 0x04, 0);
  rcW32(uValue + 0x08, 0);
}

void rcValueInitHashtable(unsigned int uValue)
{
  rcHashInit(*reinterpret_cast<RcHashtable32 *>(rcPtr(uValue)));
}

// _Rb_tree::_M_insert_unique(key, value-init): 建结点, 挂接, 重平衡, 计数加一.
// 调用方已确认键不存在 (原库 _M_get_insert_unique_pos 在同一处判过).
unsigned int rcRbInsertUnique(RcRbTree32 &t, int nKey, void (*pfnInitValue)(unsigned int))
{
  unsigned int uHeader = rcRbHeader(rcAddr(&t));
  unsigned int uParent = uHeader;
  unsigned int uCur = rcRbSlot(t, rcRbParent);
  bool bLeft = true;
  while (uCur != 0) {
    uParent = uCur;
    if (nKey < rcNdKey(uCur)) {
      bLeft = true;
      uCur = rcNdLeft(uCur);
    } else {
      bLeft = false;
      uCur = rcNdRight(uCur);
    }
  }
  unsigned int uNode = rcAddr(::operator new(0x14));
  rcW32(uNode + rcNodeKey, (unsigned int)nKey);
  if (pfnInitValue != 0) {
    pfnInitValue(uNode + rcNodeValue);
  }
  rcRbInsertRebalance(bLeft, uNode, uParent, uHeader);
  rcRbSlot(t, rcNodeValue) = rcRbSlot(t, rcNodeValue) + 1;
  return uNode;
}

// 同上, 但值直接按字拷贝 (nWords 个 32 位槽), 用于"先造好 vector 再挂结点"的插入
unsigned int rcRbInsertUniqueRaw(RcRbTree32 &t, int nKey, unsigned int const *puValue,
                                 unsigned int nWords)
{
  unsigned int uHeader = rcRbHeader(rcAddr(&t));
  unsigned int uParent = uHeader;
  unsigned int uCur = rcRbSlot(t, rcRbParent);
  bool bLeft = true;
  while (uCur != 0) {
    uParent = uCur;
    if (nKey < rcNdKey(uCur)) {
      bLeft = true;
      uCur = rcNdLeft(uCur);
    } else {
      bLeft = false;
      uCur = rcNdRight(uCur);
    }
  }
  unsigned int uNode = rcAddr(::operator new(0x14));
  rcW32(uNode + rcNodeKey, (unsigned int)nKey);
  for (unsigned int i = 0; i < nWords; ++i) {
    rcW32(uNode + rcNodeValue + i * 4, puValue[i]);
  }
  rcRbInsertRebalance(bLeft, uNode, uParent, uHeader);
  rcRbSlot(t, rcNodeValue) = rcRbSlot(t, rcNodeValue) + 1;
  return uNode;
}

// map<类型, vector<ResourceFolderSetInfo> > 的 operator[] 形态:
// 原库先 lower_bound, 命中即用, 未命中才插入 (这条路径的 end() 分支直接返回 0).
unsigned int rcRbFindOrInsertAt(RcRbTree32 &t, int nKey, unsigned int uPos,
                                void (*pfnInitValue)(unsigned int))
{
  if (uPos == rcRbHeader(rcAddr(&t))) {
    return 0;
  }
  if (rcNdKey(uPos) == nKey) {
    return uPos;
  }
  return rcRbInsertUnique(t, nKey, pfnInitValue);
}

// vector<ResourceFolderSetInfo> 元素数: 步长 0x14 (原库 -0x33333333 常量乘对应除以 0x14)
inline unsigned int rcFolderSetCount(unsigned int uVector)
{
  return (rcR32(uVector + 0x04) - rcR32(uVector + 0x00)) / 0x14;
}

// 遍历一棵 map<类型, vector<ResourceFolderSetInfo> > 的全部结点 (中序)
template <class TFunc>
void rcRbForEachNode(RcRbTree32 &t, TFunc &fnVisit)
{
  unsigned int uHeader = rcRbHeader(rcAddr(&t));
  unsigned int uNode = rcRbSlot(t, rcRbLeft);
  while (uNode != uHeader) {
    fnVisit(uNode);
    uNode = rcRbNext(uNode, uHeader);
  }
}

}  // namespace


// ---- ResourceCenter @ 00a497cc
// 构造 159 行反编译. 只做成员初始化, 不加载资源.
// 写序证据: 0x00a497e2 段 param_1[6]/[7] = param_1+4 (map@0x0c 头结点),
// param_1[0xc]/[0xd] = param_1+10 (map@0x24 头结点), 0x00a49844 段两处 hashtable 桶初始化.
ResourceCenter::ResourceCenter()
{
  mResFileNames.mSlot[0] = 0;
  mResFileNames.mSlot[1] = 0;
  mResFileNames.mSlot[2] = 0;
  rcRbInit(mPublicClassFlag);
  rcRbInit(mPublicFolderSets);
  rcRbInit(mMapFolderSets);
  rcHashInit(mPublicItemIndex);
  rcHashInit(mMapItemIndex);
  rcRbInit(mPublicItemIndexByType);
  rcRbInit(mMapItemIndexByType);
  rcRbInit(mPublicDownItemIndexByType);
  rcRbInit(mMapDownItemIndexByType);
  mWorldLibMode = 0;
  mCurWorldKeyLo = 0;
  mCurWorldKeyHi = 0;
  mResInited = 0;
  g_ResourceCenter_singleton = this;
}

// ---- ~ResourceCenter @ 00a428b0
// 析构 177 行. 顺序 = 构造逆序: 0xc4/0xac/0x94/0x7c 四棵 map<类型,hash_map> ->
// 0x68/0x54 两个 hash_map -> 0x3c/0x24 两棵 map<类型,vector<ResourceFolderSetInfo>> ->
// 0x0c 的 map<类型,bool> -> 0x00 的 vector<string>. 尾段回写单例槽 0.
ResourceCenter::~ResourceCenter()
{
  rcRbClear(mMapDownItemIndexByType, rcDestroyHashtable);
  rcRbClear(mPublicDownItemIndexByType, rcDestroyHashtable);
  rcRbClear(mMapItemIndexByType, rcDestroyHashtable);
  rcRbClear(mPublicItemIndexByType, rcDestroyHashtable);
  rcHashDispose(mMapItemIndex);
  rcHashDispose(mPublicItemIndex);
  rcRbClear(mMapFolderSets, rcDestroyFolderSetVector);
  rcRbClear(mPublicFolderSets, rcDestroyFolderSetVector);
  rcRbClear(mPublicClassFlag, rcDestroyNothing);
  unsigned int uStart = mResFileNames.mSlot[0];
  unsigned int uFinish = mResFileNames.mSlot[1];
  for (unsigned int uElem = uStart; uElem != uFinish; uElem += 0x04) {
    rcStringRelease(rcR32(uElem));
  }
  if (uStart != 0) {
    ::operator delete(rcPtr(uStart));
  }
  mResFileNames.mSlot[0] = 0;
  mResFileNames.mSlot[1] = 0;
  mResFileNames.mSlot[2] = 0;
  g_ResourceCenter_singleton = 0;
}

// ---- getFolderNameByResType @ 00a41244
// 反汇编: 0x00a41258 cmp r5,#9 / bls -> 0x00a4126e 的 __gnu_thumb1_case_sqi (表在
// 0x00a41274, 10 条目), 10 个分支体各自 "assign(串, 长度)"; 表项已逐一解出:
//   0,9,8,>9 -> custommodel | 1 blueprint | 2 mechanical | 3 texture | 4 effect
//   5 sound | 6 custommotion | 7 program
std::string ResourceCenter::getFolderNameByResType(ResourceDefineType eType)
{
  switch ((int)eType) {
  case 1:
    return std::string("blueprint");
  case 2:
    return std::string("mechanical");
  case 3:
    return std::string("texture");
  case 4:
    return std::string("effect");
  case 5:
    return std::string("sound");
  case 6:
    return std::string("custommotion");
  case 7:
    return std::string("program");
  case 0:
  case 8:
  case 9:
  default:
    return std::string("custommodel");
  }
}

// ---- getCurMapLibDir @ 00a41344
// 反汇编: 0x00a41350 把 sret 换成 r6, this 进 r4, 随后 r1/r2 未动即转调
// getFolderNameByResType (r1=this, r2=类型) —— 证明第一个实参原样转发.
// 0x00a4136e 读 this+0xdc 与 1 比较; 0x00a41384 起读 this+0xe0/+0xe4 作为 64 位世界键,
// 0x00a41390 取字面 "%s/w%lld/" (0x019a83a0), 0x00a41348 取 "data" (0x019a6784).
// 0x00a413ac 分支把 26 字节 "/homegarden/homegarden_map" (0x019a67b0) 追加到 "data" 后.
std::string ResourceCenter::getCurMapLibDir(ResourceDefineType eType)
{
  // 原库先算过一遍目录名, 但后续分支没有再读它的返回值 (0x00a41354 之后无引用).
  const std::string strFolderName = getFolderNameByResType(eType);
  (void)strFolderName;
  std::string strDir("data");
  if (mWorldLibMode == 1) {
    strDir.append("/homegarden/homegarden_map", 0x1a);
  }
  char szBuf[0x100];
  std::memset(szBuf, 0, sizeof(szBuf));
  std::snprintf(szBuf, sizeof(szBuf), "%s/w%lld/", strDir.c_str(), curWorldKey());
  return std::string(szBuf);
}

// ---- getFolderNameByResType / getCurMapLibDir 之外的叶子函数按批推进 ----


// ---- copyResFileAndLoadResByMoveRes @ 00a414c8
// 反编译 (param_1=this, param_2=类型, param_3/param_4=int, param_5=按值 string, param_6=RFSI*):
// 类型非 0 直接返回 1; 三个管理器槽任一为空返回 0; 逐个 find, 命中哪个就由哪个搬移.
undefined4 ResourceCenter::copyResFileAndLoadResByMoveRes(ResourceDefineType eType, int nId, int nMode,
                                                         _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName,
                                                         ResourceFolderSetInfo *pFolder)
{
  if ((int)eType != 0) {
    return 1;
  }
  if (g_ResourceCenter_CustomModelMgr == 0 || g_ResourceCenter_FullyCustomModelMgr == 0 ||
      g_ResourceCenter_ImportCustomModelMgr == 0) {
    return 0;
  }
  CustomModelMgr *pMgr = rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr);
  FullyCustomModelMgr *pFcm = rcCast<FullyCustomModelMgr>(g_ResourceCenter_FullyCustomModelMgr);
  ImportCustomModelMgr *pIcm = rcCast<ImportCustomModelMgr>(g_ResourceCenter_ImportCustomModelMgr);
  int nModel = pMgr->findCustomActorModelData(nId, strName);
  if (nModel != 0) {
    pMgr->moveActorModelRes(nMode, reinterpret_cast<CustomActorModelData *>(static_cast<uintptr_t>(nModel)), pFolder);
    return 0;
  }
  // 重建头文件把 findFullyCustomModel 的返回类型生成成 void (原库返回 FullyCustomModel*),
  // 结果不可取, 这里保留原调用顺序与副作用, 归入"未命中"继续走下一级;
  // 该声明缺口已记入批次报告 (FullyCustomModelMgr.h:35 不在本批可改目录内).
  pFcm->findFullyCustomModel(nId, strName, (bool)1);
  int nIcm = (int)pIcm->findImportCustomModel(nId, strName);
  if (nIcm != 0) {
    return pIcm->moveIcmRes(nMode, strName);
  }
  return (undefined4)pMgr->moveCustomModelRes(nMode, strName, pFolder);
}

// ---- deleteResFileByRemoveRes @ 00a41658
// 类型非 0 直接返回; 三个槽任一为空返回; 依次 removeActor / removeRes(fcm) /
// removeRes(icm) / removeRes(cm), 前者非 0 即停.
void ResourceCenter::deleteResFileByRemoveRes(ResourceDefineType eType, int nId,
                                              _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName)
{
  if ((int)eType != 0) {
    return;
  }
  if (g_ResourceCenter_CustomModelMgr == 0 || g_ResourceCenter_FullyCustomModelMgr == 0 ||
      g_ResourceCenter_ImportCustomModelMgr == 0) {
    return;
  }
  CustomModelMgr *pMgr = rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr);
  FullyCustomModelMgr *pFcm = rcCast<FullyCustomModelMgr>(g_ResourceCenter_FullyCustomModelMgr);
  ImportCustomModelMgr *pIcm = rcCast<ImportCustomModelMgr>(g_ResourceCenter_ImportCustomModelMgr);
  if (pMgr->removeActorResByResourceCenter(nId, strName) != 0) {
    return;
  }
  if (pFcm->removeResByResourceCenter(nId, strName) != 0) {
    return;
  }
  if (pIcm->removeResByResourceCenter(nId, strName)) {
    return;
  }
  pMgr->removeResByResourceCenter(nId, strName);
}

// ---- loadPublicLibRes @ 00a417ac
// 反编译是一个 iVar2=0.. 的 while(1): 只有 i=0 与 i=6 两轮做事, iVar3(=i+1) 到 9 时 return,
// 即共 9 轮 (i=0..8). 这里保留同一形状: i==0 加载三份公共库数据, i==6 加载自定义动作,
// 其余轮次在 iVar3==9 时退出.
void ResourceCenter::loadPublicLibRes()
{
  for (int i = 0;; ++i) {
    if (i == 0) {
      if (g_ResourceCenter_CustomModelMgr != 0) {
        CustomModelMgr *pMgr = rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr);
        pMgr->loadResCustomModel((bool)1, (ResourceDefineType)0, 0, 0);
        pMgr->loadCustomActor(1, 0);
      }
      if (g_ResourceCenter_FullyCustomModelMgr != 0) {
        rcCast<FullyCustomModelMgr>(g_ResourceCenter_FullyCustomModelMgr)->loadResFullyCustomModel();
      }
      if (g_ResourceCenter_ImportCustomModelMgr != 0) {
        rcCast<ImportCustomModelMgr>(g_ResourceCenter_ImportCustomModelMgr)->loadResImportCustomModelData();
      }
    } else if (i == 6) {
      if (g_ResourceCenter_CustomMotionMgr != 0) {
        rcCast<CustomMotionMgr>(g_ResourceCenter_CustomMotionMgr)->loadResCustomMotion();
      }
    } else if (i + 1 == 9) {
      return;
    }
  }
}

// ---- loadPulicLibResource @ 00a41838
// 反编译只有一句 CustomModelMgr::loadResCustomModel(*(槽)); 反汇编 0x00a41840 段
// 只重填了 r0 (对象指针), r1..r3 仍是本函数入参 (bool, ResourceDefineType) 与残留值,
// 因此按声明实参转发前两参, 后两参保持 0.
void ResourceCenter::loadPulicLibResource(bool bLoad, ResourceDefineType eType)
{
  if (g_ResourceCenter_CustomModelMgr == 0) {
    return;
  }
  rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr)->loadResCustomModel(bLoad, eType, 0, 0);
}

// ---- copyReourceFolder @ 00a41854
// 反汇编 (0x00a41854): r2=按值 string 存 r6, r3=bool 存 r7, 栈上 [sp+0x40]=ResourceDefineType
// 进 r1, [sp+0x44] 起为 int. 0x00a4187a 复制 string 临时量, 0x00a41892 转调
// CustomModelMgr::copyModelFileByMod(long long, string, bool, ResourceDefineType, int) ——
// 反编译文本里第 2 实参是 extraout_r1 的那处, 真实来源就是这个栈上类型值.
undefined4 ResourceCenter::copyReourceFolder(long long llKey,
                                             _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName,
                                             bool bFlag, ResourceDefineType eType, int nMode)
{
  if (g_ResourceCenter_CustomModelMgr != 0) {
    rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr)
        ->copyModelFileByMod(llKey, strName, bFlag, eType, nMode);
  }
  return 1;
}

// ---- copyNeededUploadFileToTempFolder @ 00a418f0
// 两个按值 string 的 _M_length (rep-0xc) 都非 0 才调用 FileManager::copyPkgFile(槽, src, dst),
// 否则返回 0; 原库把 copyPkgFile 的返回值直接返回.
undefined4 ResourceCenter::copyNeededUploadFileToTempFolder(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strFrom,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strTo)
{
  if (strFrom.empty() || strTo.empty()) {
    return 0;
  }
  if (g_ResourceCenter_FileManager == 0) {
    return 0;
  }
  rcCast<Ogre::FileManager>(g_ResourceCenter_FileManager)->copyPkgFile(strFrom.c_str(), strTo.c_str());
  return 1;
}

// ---- createResourceImage @ 00a41920
// 反汇编: r6=sret 不是本函数的, 0x00a41920 段依次复制 param_4/param_5 两个 string 后转调
// CustomModelMgr::createResourceImage(int, string, string, ResourceDefineType).
// 反编译末尾的 "return param_1" 是 Ghidra 残留的 r0, 声明为 void 时无返回语义.
void ResourceCenter::createResourceImage(int nId,
                                         _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strA,
                                         _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strB,
                                         ResourceDefineType eType)
{
  if (g_ResourceCenter_CustomModelMgr == 0) {
    return;
  }
  rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr)->createResourceImage(nId, strA, strB, eType);
}

// ---- hasCustFlag @ 00a419ec
// getCustomModel(槽, int, string) 命中则取对象 +0x70 的单字节, 未命中返回 1.
// 窄返回: 显式按 undefined1 截断.
undefined1 ResourceCenter::hasCustFlag(int nId,
                                      _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName)
{
  if (g_ResourceCenter_CustomModelMgr == 0) {
    return (undefined1)1;
  }
  int nModel = (int)rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr)->getCustomModel(nId, strName);
  if (nModel == 0) {
    return (undefined1)1;
  }
  return (undefined1)(*reinterpret_cast<unsigned char *>(static_cast<uintptr_t>(nModel + 0x70)));
}

// ---- getDownloadResFileName @ 00a41a70
// 反编译 (param_2=this 当 int* 用): [0]=vector start, [1]=finish, 元素 4 字节 (COW string),
// 步长按 4 乘; 索引越界或负数返回空串, 否则返回第 index 个串的拷贝.
// 返回类型缺口: 原库是 std::string 返回 (隐藏 sret, 反汇编 r0 即结果串地址), 生成器与
// Lua 包装层 (LW_ResourceCenter.cpp:122 把返回值当数字压栈) 都按 undefined4 生成.
// 这里保持声明可编译, 返回命中元素的 COW 数据块指针 (稳定、指向对象内 vector 存的那个 rep),
// 语义缺口记入批次报告, 待 lua 侧一起改为字符串返回.
undefined4 ResourceCenter::getDownloadResFileName(int nIndex)
{
  int nCount = (int)((mResFileNames.mSlot[1] - mResFileNames.mSlot[0]) >> 2);
  if (nIndex < 0 || nIndex >= nCount) {
    return 0;
  }
  unsigned int uElem = mResFileNames.mSlot[0] + (unsigned int)nIndex * 4u;
  unsigned int uRep = rcR32(uElem);
  if (rcStringEmpty(uRep)) {
    return 0;
  }
  return (undefined4)uRep;
}


// ---- checkUploadedResLocalStatus @ 00a41acc
// 反编译: 上传文件名 (rep-0xc) 为空返回 0; 由 getFolderNameByResType 与
// ("/upload" 或 getCurMapLibDir()) 拼出扫描目录; 递归扫描后对每个命中项做
// "compare(0, len, 上传名) == 0" 的前缀比较, 任一命中返回 1.
// 0x00a41b34 段注释: DirVisitorScaner::clean() 后 scanTreeRecursive, 目录前缀来自
// FileManager::getStdioRoot().
undefined4 ResourceCenter::checkUploadedResLocalStatus(
    int nMode, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strUploaded,
    ResourceDefineType eType)
{
  if (strUploaded.empty()) {
    return 0;
  }
  const std::string strFolderName = getFolderNameByResType(eType);
  std::string strDir;
  if (nMode == 1) {
    strDir.append("/upload", 7);
  } else if (nMode == 0) {
    strDir = getCurMapLibDir(eType);
  }
  strDir += strFolderName;
  if (g_ResourceCenter_FileManager != 0) {
    const char *pRoot = rcCast<Ogre::FileManager>(g_ResourceCenter_FileManager)->getStdioRoot();
    if (pRoot != 0 && pRoot[0] != '\0') {
      strDir = std::string(pRoot) + strDir;
    }
  }
  Ogre::DirVisitorScaner scaner;
  scaner.clean();
  scaner.scanTreeRecursive(strDir.c_str());
  const std::vector<std::string> &names = scaner.paths();
  const size_t nLen = strUploaded.size();
  for (size_t i = 0; i < names.size(); ++i) {
    if (names[i].compare(0, nLen, strUploaded) == 0) {
      return 1;
    }
  }
  return 0;
}

// ---- AddResToLibs @ 00a41d64
// 按 param_4 (资源来源类型) 分派: 1 -> FullyCustomModelMgr::loadResFullyCustomModel(int,string);
// 2 -> CustomModelMgr::loadCustomActor(int,string); 3 -> loadOneResCustomModel(int,string,bool);
// 4 -> FullyCustomModelMgr::getPackingFCMMgr() 非空时 loadPackingFcm(int,string);
// 5 -> param_2==3 走 loadPreImportCustomModel(string), 否则 loadResImportCustomModel(string).
void ResourceCenter::AddResToLibs(int nId,
                                  _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName,
                                  int nSource)
{
  switch (nSource) {
  case 1:
    if (g_ResourceCenter_FullyCustomModelMgr != 0) {
      rcCast<FullyCustomModelMgr>(g_ResourceCenter_FullyCustomModelMgr)
          ->loadResFullyCustomModel(nId, strName);
    }
    return;
  case 2:
    if (g_ResourceCenter_CustomModelMgr != 0) {
      rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr)->loadCustomActor(nId, strName);
    }
    return;
  case 3:
    if (g_ResourceCenter_CustomModelMgr != 0) {
      rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr)
          ->loadOneResCustomModel(nId, strName, nId == 3);
    }
    return;
  case 4: {
    if (g_ResourceCenter_FullyCustomModelMgr == 0) {
      return;
    }
    FullyCustomModelMgr *pFcm = rcCast<FullyCustomModelMgr>(g_ResourceCenter_FullyCustomModelMgr);
    int pPacking = (int)pFcm->getPackingFCMMgr();
    if (pPacking == 0) {
      return;
    }
    reinterpret_cast<PackingFullyCustomModelMgr *>(static_cast<uintptr_t>(pPacking))
        ->loadPackingFcm(nId, strName);
    return;
  }
  case 5:
    if (g_ResourceCenter_ImportCustomModelMgr == 0) {
      return;
    }
    if (nId == 3) {
      rcCast<ImportCustomModelMgr>(g_ResourceCenter_ImportCustomModelMgr)->loadPreImportCustomModel(strName);
    } else {
      rcCast<ImportCustomModelMgr>(g_ResourceCenter_ImportCustomModelMgr)->loadResImportCustomModel(strName);
    }
    return;
  default:
    return;
  }
}

// ---- reqSetGoodsChosen @ 00a41e94 / reqSetGoodsBlack @ 00a41e98
// 原库两个函数体只有一句 return (空体), 保留具名入口.
void ResourceCenter::reqSetGoodsChosen(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool) {}
// ---- reqSetGoodsBlack @ 00a41e98
void ResourceCenter::reqSetGoodsBlack(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool) {}

// ---- clearResItemInfoHashMap @ 00a42ba8
// 0: 0x54 的 hash_map 有元素则 clear(); 再整棵销毁 0x7c 与 0xc4 两棵树并把头结点复位.
// 1: 0x68 的 hash_map 同法; 再销毁 0x94 与 0xac 两棵树.
void ResourceCenter::clearResItemInfoHashMap(int nWhich)
{
  if (nWhich == 0) {
    if (rcHashSlot(mPublicItemIndex, rcHashCount) != 0) {
      rcHashClear(mPublicItemIndex);
    }
    rcRbClear(mPublicItemIndexByType, rcDestroyHashtable);
    rcRbClear(mPublicDownItemIndexByType, rcDestroyHashtable);
  } else if (nWhich == 1) {
    if (rcHashSlot(mMapItemIndex, rcHashCount) != 0) {
      rcHashClear(mMapItemIndex);
    }
    rcRbClear(mMapItemIndexByType, rcDestroyHashtable);
    rcRbClear(mMapDownItemIndexByType, rcDestroyHashtable);
  }
}

// ---- getClassName @ 00a42d54
// 选择器 0 用 0x24 的树, 1 用 0x3c 的树; lower_bound(类型) 后遍历 vector<ResourceFolderSetInfo>
// (步长 0x14), 每个元素的 +8 是子项 vector<void*>, 子项对象的 +4 是名字 string;
// 名字与入参等长且逐字节相同则返回该元素的 +4 (类名 string 的拷贝), 否则空串.
std::string ResourceCenter::getClassName(int nSelector,
                                        _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName,
                                        ResourceDefineType eType)
{
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicFolderSets;
  } else if (nSelector == 1) {
    pTree = &mMapFolderSets;
  } else {
    return std::string();
  }
  unsigned int uNode = rcRbLowerBound(*pTree, (int)eType);
  if (uNode == rcRbHeader(rcAddr(pTree))) {
    return std::string();
  }
  unsigned int uElem = rcR32(uNode + rcNodeValue);
  unsigned int uFinish = rcR32(uNode + rcNodeValue + 0x04);
  for (; uElem != uFinish; uElem += 0x14) {
    unsigned int uItem = rcR32(uElem + 0x08);
    unsigned int uItemEnd = rcR32(uElem + 0x0c);
    for (; uItem != uItemEnd; uItem += 0x04) {
      unsigned int uObj = rcR32(uItem);
      if (uObj == 0) {
        continue;
      }
      unsigned int uRep = rcR32(uObj + 0x04);
      if (rcStringEmpty(uRep)) {
        continue;
      }
      const size_t nLen = (size_t)rcR32(uRep + 0x00);
      if (nLen != strName.size()) {
        continue;
      }
      if (std::memcmp(reinterpret_cast<void *>(static_cast<uintptr_t>(uRep + 0x0c)), strName.data(), nLen) == 0) {
        unsigned int uElemName = rcR32(uElem + 0x04);
        if (rcStringEmpty(uElemName)) {
          return std::string();
        }
        return std::string(reinterpret_cast<char *>(static_cast<uintptr_t>(uElemName + 0x0c)),
                           (size_t)rcR32(uElemName + 0x00));
      }
    }
  }
  return std::string();
}

// ---- getClassInfo @ 00a42eb0
// 同上的树选择与 lower_bound, 但直接按 +0 的分类 id 线性查找, 返回元素指针 (原库返回元素基址).
int *ResourceCenter::getClassInfo(int nSelector, int nClassId, ResourceDefineType eType)
{
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicFolderSets;
  } else if (nSelector == 1) {
    pTree = &mMapFolderSets;
  } else {
    return 0;
  }
  unsigned int uNode = rcRbLowerBound(*pTree, (int)eType);
  if (uNode == rcRbHeader(rcAddr(pTree))) {
    return 0;
  }
  unsigned int uElem = rcR32(uNode + rcNodeValue);
  unsigned int uFinish = rcR32(uNode + rcNodeValue + 0x04);
  for (; uElem != uFinish; uElem += 0x14) {
    if ((int)rcR32(uElem + 0x00) == nClassId) {
      return reinterpret_cast<int *>(static_cast<uintptr_t>(uElem));
    }
  }
  return 0;
}

// ---- leaveWorld @ 00a43510
// 世界键置全 F (0xffffffff), 模式清 0, 再清两套资源索引.
void ResourceCenter::leaveWorld()
{
  mCurWorldKeyLo = 0xffffffffu;
  mCurWorldKeyHi = 0xffffffffu;
  mWorldLibMode = 0;
  clearResItemInfoHashMap(0);
  clearResClass(0);
}

// ---- clearMapModelData @ 00a4353c
// leaveWorld() 后按槽非空逐个通知四个管理器.
void ResourceCenter::clearMapModelData()
{
  leaveWorld();
  if (g_ResourceCenter_CustomModelMgr != 0) {
    rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr)->leaveWorld();
  }
  if (g_ResourceCenter_FullyCustomModelMgr != 0) {
    rcCast<FullyCustomModelMgr>(g_ResourceCenter_FullyCustomModelMgr)->leaveWorld();
  }
  if (g_ResourceCenter_ImportCustomModelMgr != 0) {
    rcCast<ImportCustomModelMgr>(g_ResourceCenter_ImportCustomModelMgr)->leaveWorld();
  }
  if (g_ResourceCenter_CustomMotionMgr != 0) {
    rcCast<CustomMotionMgr>(g_ResourceCenter_CustomMotionMgr)->leaveWorld();
  }
}


// ============================ 第二批具名入口 ============================
// 区段 0x00a42514..0x00a45bf8 + 0x00a49138. 每个函数上方标注原库地址与关键证据.

// ---- getDownloadResNum @ 00a42514
// 反汇编 0x00a42530..0x00a425b4: DirVisitorGenFileList 局部对象 (vptr@0, mRoot@4, 扫描根@8,
// 深度@0xc=1), stdioRoot 非空才写 mRoot; 0x00a425a0 起 scanTreeRecursive(扫描根);
// 0x00a425c0 段对 this->mResFileNames 逐元素释放后 0x00a425dc swap 进访问者的 mFiles;
// 0x00a42606/60c/612/642 四处 find 共用同一字面 ".zip"(0x019a901c, n=4), 命中即摘掉该条;
// 返回 (finish - begin) >> 2.
int ResourceCenter::getDownloadResNum(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strDir)
{
  Ogre::DirVisitorGenFileList visitor;
  const char *pcRoot = 0;
  if (g_ResourceCenter_FileManager != 0) {
    pcRoot = rcCast<Ogre::FileManager>(g_ResourceCenter_FileManager)->getStdioRoot();
  }
  if (pcRoot != 0 && *pcRoot != '\0') {
    visitor.setRoot(pcRoot);
  }
  visitor.scanTreeRecursive(strDir.c_str());

  const std::vector<std::string> &files = visitor.files();
  // 先释放旧列表, 再按扫描结果重建 32 位槽 (原库此处是 vector::swap, 观测状态一致)
  rcStringVectorClear(mResFileNames);
  size_t nSkip = files.size();
  for (size_t i = 0; i < files.size(); ++i) {
    if (files[i].find(".zip") != std::string::npos) {
      nSkip = i;
      break;
    }
  }
  rcStringVectorBuild(mResFileNames, files, nSkip);
  return (int)((rcR32(rcAddr(&mResFileNames) + 0x04) - rcR32(rcAddr(&mResFileNames) + 0x00)) >> 2);
}

// ---- isExistItemInfoByResLib @ 00a42f70
// 两棵树各一份同样的双重扫描: 元素 (步长 0x14) 的子项 vector 里任一 ItemInfo 的 +4 名字
// 与入参 +4 相同, 或入参 +0 非空且与子项 +0 相同, 即返回 1.
undefined4 ResourceCenter::isExistItemInfoByResLib(int nSelector, ResourceDefineType eType,
                                                   ItemInfo *pItem)
{
  if (pItem == 0) {
    return 0;
  }
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicFolderSets;
  } else if (nSelector == 1) {
    pTree = &mMapFolderSets;
  } else {
    return 0;
  }
  unsigned int uPos = rcRbLowerBound(*pTree, (int)eType);
  if (uPos == rcRbHeader(rcAddr(pTree))) {
    return 0;
  }
  unsigned int uVec = uPos + rcNodeValue;
  unsigned int uWantName = rcItemWord(pItem, 0x04);
  unsigned int uWantId = rcItemWord(pItem, 0x00);
  for (unsigned int uElem = rcR32(uVec + 0x00); uElem != rcR32(uVec + 0x04); uElem += 0x14) {
    unsigned int uItem = rcR32(uElem + 0x08);
    unsigned int uItemEnd = rcR32(uElem + 0x0c);
    for (; uItem != uItemEnd; uItem += 0x04) {
      unsigned int uObj = rcR32(uItem);
      if (uObj == 0) {
        continue;
      }
      if (rcStrEq(rcR32(uObj + 0x04), uWantName)) {
        return 1;
      }
      if (rcStrLenOf(uWantId) != 0 && rcStrEq(uWantId, rcR32(uObj + 0x00))) {
        return 1;
      }
    }
  }
  return 0;
}

// ---- clearResClass @ 00a4325c
// 中序遍历 (起点 leftmost, 0x0185ead8 是 increment), 每个元素 (步长 0x14) 的子项 vector 里
// 非空的 ItemInfo 依次释放 +0x10/+0x04/+0x00 三个 string 槽再 delete, 槽位写 0;
// 之后整树 _M_erase (0x00a431b0). 选择器 0 用 0x24 树, 1 用 0x3c 树.
void ResourceCenter::clearResClass(int nSelector)
{
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicFolderSets;
  } else if (nSelector == 1) {
    pTree = &mMapFolderSets;
  } else {
    return;
  }
  struct Visitor {
    void operator()(unsigned int uNode) const
    {
      unsigned int uVec = uNode + rcNodeValue;
      for (unsigned int uElem = rcR32(uVec + 0x00); uElem != rcR32(uVec + 0x04); uElem += 0x14) {
        unsigned int uItem = rcR32(uElem + 0x08);
        unsigned int uItemEnd = rcR32(uElem + 0x0c);
        for (; uItem != uItemEnd; uItem += 0x04) {
          unsigned int uObj = rcR32(uItem);
          if (uObj == 0) {
            continue;
          }
          rcStringRelease(rcR32(uObj + 0x10));
          rcStringRelease(rcR32(uObj + 0x04));
          rcStringRelease(rcR32(uObj + 0x00));
          ::operator delete(rcPtr(uObj));
          rcW32(uItem, 0);
        }
      }
    }
  } visitor;
  rcRbForEachNode(*pTree, visitor);
  rcRbClear(*pTree, rcDestroyFolderSetVector);
}

// ---- removeItemInfoToHashMap @ 00a437cc
// 选择器 0: 先在 0x54 的平表里按 ItemInfo+0x00 摘键, 再在 0x7c 的类型树上 lower_bound(类型),
// 命中则在该结点内嵌的 _Hashtable 里按 ItemInfo+0x04 摘键; 选择器 1 换成 0x68 / 0x94.
void ResourceCenter::removeItemInfoToHashMap(int nSelector, ResourceDefineType eType, ItemInfo *pItem)
{
  if (pItem == 0) {
    return;
  }
  unsigned int uKey0 = rcItemWord(pItem, 0x00);
  unsigned int uKey1 = rcItemWord(pItem, 0x04);
  RcHashtable32 *pFlat = 0;
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pFlat = &mPublicItemIndex;
    pTree = &mPublicItemIndexByType;
  } else if (nSelector == 1) {
    pFlat = &mMapItemIndex;
    pTree = &mMapItemIndexByType;
  } else {
    return;
  }
  if (rcStrLenOf(uKey0) != 0) {
    rcHashEraseKey(*pFlat, rcStrChars(uKey0), rcStrLenOf(uKey0));
  }
  unsigned int uNode = rcRbLowerBound(*pTree, (int)eType);
  if (uNode == rcRbHeader(rcAddr(pTree))) {
    return;
  }
  RcHashtable32 &hashByType = *reinterpret_cast<RcHashtable32 *>(rcPtr(uNode + rcNodeValue));
  rcHashEraseKey(hashByType, rcStrChars(uKey1), rcStrLenOf(uKey1));
}

// ---- removeDownloadItemInfoToHashMap @ 00a439d8
// 只动两棵"下载"类型树 (0xc4 / 0xac), 键取 ItemInfo+0x04, 且键长度必须非 0.
void ResourceCenter::removeDownloadItemInfoToHashMap(int nSelector, ResourceDefineType eType,
                                                     ItemInfo *pItem)
{
  if (pItem == 0) {
    return;
  }
  unsigned int uKey = rcItemWord(pItem, 0x04);
  if (rcStrLenOf(uKey) == 0) {
    return;
  }
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicDownItemIndexByType;
  } else if (nSelector == 1) {
    pTree = &mMapDownItemIndexByType;
  } else {
    return;
  }
  unsigned int uNode = rcRbLowerBound(*pTree, (int)eType);
  if (uNode == rcRbHeader(rcAddr(pTree))) {
    return;
  }
  RcHashtable32 &hashByType = *reinterpret_cast<RcHashtable32 *>(rcPtr(uNode + rcNodeValue));
  rcHashEraseKey(hashByType, rcStrChars(uKey), rcStrLenOf(uKey));
}

// ---- copyOrShearItemInfoByClass @ 00a43b04
// 在 pFolder 的子项 vector 里按项名 (ItemInfo+0x04) 找 pItem 的第一个匹配项:
// 先按原库字段序整体拷到 pOut (+0/+4 名字槽, +8/+0xc 两个 32 位值, +0x10 名字槽);
// bShear 为真时再把它从两张索引表和 vector 里摘掉并销毁.
undefined4 ResourceCenter::copyOrShearItemInfoByClass(
    int nSelector, ResourceDefineType eType, ResourceFolderSetInfo *pFolder,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName, bool bShear,
    ItemInfo *pOut)
{
  if (pFolder == 0 || pOut == 0) {
    return 0;
  }
  unsigned int uFolder = rcAddr(pFolder);
  unsigned int uBeg = rcR32(uFolder + 0x08);
  unsigned int uEnd = rcR32(uFolder + 0x0c);
  unsigned int uWantRep = rcStrNew(strName.data(), strName.size());
  unsigned int uOut = rcAddr(pOut);
  for (unsigned int uSlot = uBeg; uSlot != uEnd; uSlot += 0x04) {
    unsigned int uObj = rcR32(uSlot);
    if (uObj == 0) {
      continue;
    }
    if (!rcStrEq(rcR32(uObj + 0x04), uWantRep)) {
      continue;
    }
    rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uOut + 0x00)), rcR32(uObj + 0x00));
    rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uOut + 0x04)), rcR32(uObj + 0x04));
    rcW32(uOut + 0x08, rcR32(uObj + 0x08));
    rcW32(uOut + 0x0c, rcR32(uObj + 0x0c));
    rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uOut + 0x10)), rcR32(uObj + 0x10));
    if (!bShear) {
      rcStringRelease(uWantRep);
      return 1;
    }
    removeItemInfoToHashMap(nSelector, eType, reinterpret_cast<ItemInfo *>(rcPtr(uObj)));
    removeDownloadItemInfoToHashMap(nSelector, eType, reinterpret_cast<ItemInfo *>(rcPtr(uObj)));
    rcStringRelease(rcR32(uObj + 0x10));
    rcStringRelease(rcR32(uObj + 0x04));
    rcStringRelease(rcR32(uObj + 0x00));
    ::operator delete(rcPtr(uObj));
    rcW32(uSlot, 0);
    // vector::erase: 后面的 4 字节槽整体前移一格
    for (unsigned int uSrc = uSlot + 0x04; uSrc != uEnd; uSrc += 0x04) {
      rcW32(uSrc - 0x04, rcR32(uSrc));
    }
    rcW32(uFolder + 0x0c, uEnd - 0x04);
    rcStringRelease(uWantRep);
    return 1;
  }
  rcStringRelease(uWantRep);
  return 0;
}

// ---- getItemInfoByResId @ 00a44ea4
// 选择器 0: 0x54 平表 (计数在 0x64); 选择器 1: 0x68 平表 (计数在 0x78). 键长度非 0 才查,
// 命中返回结点值 (结点 {next@0, 键@4, 值@8}) 即 ItemInfo*.
undefined4 ResourceCenter::getItemInfoByResId(
    int nSelector, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strResId)
{
  if (strResId.empty()) {
    return 0;
  }
  RcHashtable32 *pFlat = 0;
  if (nSelector == 0) {
    pFlat = &mPublicItemIndex;
  } else if (nSelector == 1) {
    pFlat = &mMapItemIndex;
  } else {
    return 0;
  }
  if (rcHashSlot(*pFlat, rcHashCount) == 0) {
    return 0;
  }
  unsigned int uNode = rcHashFindNode(*pFlat, strResId.data(), strResId.size());
  if (uNode == 0) {
    return 0;
  }
  return rcR32(uNode + 0x08);
}

// ---- checkExistResByResId @ 00a45070
bool ResourceCenter::checkExistResByResId(
    int nSelector, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strResId)
{
  return getItemInfoByResId(nSelector, strResId) != 0;
}

// ---- getResNameByResId @ 00a450e0
// 命中则取 ItemInfo+0x04 的名字串, 否则空串 (0x019a148f 是静态空串).
std::string ResourceCenter::getResNameByResId(
    int nSelector, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strResId)
{
  unsigned int uItem = getItemInfoByResId(nSelector, strResId);
  if (uItem == 0) {
    return std::string();
  }
  return rcStrToHost(rcR32(uItem + 0x04));
}

// ---- setResourceStatusByResId @ 00a4516c
void ResourceCenter::setResourceStatusByResId(
    int nSelector, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strResId,
    ResourceLocalStatus eStatus, ResourceDefineType eType)
{
  unsigned int uItem = getItemInfoByResId(nSelector, strResId);
  if (uItem == 0 || rcR32(uItem + 0x08) == (unsigned int)eStatus) {
    return;
  }
  rcW32(uItem + 0x08, (unsigned int)eStatus);
  if (nSelector == 0) {
    saveMapClassManifest(eType);
  } else if (nSelector == 1) {
    savePublicClassManifest(eType);
  }
}

// ---- getItemInfoByFileName @ 00a4520c
// 文件名长度非 0 才查; 选择器 0 用 0x7c 树 (内嵌表在结点 +0x14), 1 用 0x94 树.
undefined4 ResourceCenter::getItemInfoByFileName(
    int nSelector, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strFileName,
    ResourceDefineType eType)
{
  if (strFileName.empty()) {
    return 0;
  }
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicItemIndexByType;
  } else if (nSelector == 1) {
    pTree = &mMapItemIndexByType;
  } else {
    return 0;
  }
  unsigned int uNode = rcRbFind(*pTree, (int)eType);
  if (uNode == 0) {
    return 0;
  }
  RcHashtable32 &hashByType = *reinterpret_cast<RcHashtable32 *>(rcPtr(uNode + rcNodeValue));
  unsigned int uHit = rcHashFindNode(hashByType, strFileName.data(), strFileName.size());
  if (uHit == 0) {
    return 0;
  }
  return rcR32(uHit + 0x08);
}

// ---- getResourceId @ 00a453c8
// sret 返回 string: 命中取 ItemInfo+0x00, 否则空串.
std::string ResourceCenter::getResourceId(
    int nSelector, int nReserve,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strFileName,
    ResourceDefineType eType)
{
  (void)nReserve;
  unsigned int uItem = getItemInfoByFileName(nSelector, strFileName, eType);
  if (uItem == 0) {
    return std::string();
  }
  return rcStrToHost(rcR32(uItem + 0x00));
}

// ---- setResourceStatusByFileName @ 00a45454
void ResourceCenter::setResourceStatusByFileName(
    int nSelector, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strFileName,
    ResourceLocalStatus eStatus, ResourceDefineType eType)
{
  unsigned int uItem = getItemInfoByFileName(nSelector, strFileName, eType);
  if (uItem == 0 || rcR32(uItem + 0x08) == (unsigned int)eStatus) {
    return;
  }
  rcW32(uItem + 0x08, (unsigned int)eStatus);
  if (nSelector == 0) {
    saveMapClassManifest(eType);
  } else if (nSelector == 1) {
    savePublicClassManifest(eType);
  }
}

// ---- findItemInfoByDownloadHashMap @ 00a454f8
// 0x00a45528 取字面 "." (0x019af514), 0x01870cd8 是 rfind(s, npos, 1) -> 去掉最后一个
// '.' 及其后的扩展名; 名字非空才查. 选择器 0 用 0xc4 树, 1 用 0xac 树; 命中返回值槽.
undefined4 ResourceCenter::findItemInfoByDownloadHashMap(
    int nSelector, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strKey,
    ResourceDefineType eType)
{
  std::string strName(strKey);
  const size_t nDot = strName.rfind('.');
  if (nDot != std::string::npos) {
    strName.erase(nDot);
  }
  if (strName.empty()) {
    return 0;
  }
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicDownItemIndexByType;
  } else if (nSelector == 1) {
    pTree = &mMapDownItemIndexByType;
  } else {
    return 0;
  }
  unsigned int uNode = rcRbLowerBound(*pTree, (int)eType);
  if (uNode == rcRbHeader(rcAddr(pTree))) {
    return 0;
  }
  RcHashtable32 &hashByType = *reinterpret_cast<RcHashtable32 *>(rcPtr(uNode + rcNodeValue));
  unsigned int uHit = rcHashFindNode(hashByType, strName.data(), strName.size());
  if (uHit == 0) {
    return 0;
  }
  return rcR32(uHit + 0x08);
}

// ---- findDownloadItemInfo @ 00a457c0
// 先按选择器 1 (地图侧) 查; 未命中再按选择器 0 (公共侧) 查; 仍未命中且世界键为 0 时
// 用 this->curWorldKey() 兜底, 然后转调 ModManager::findMapUseDownloadRes.
int ResourceCenter::findDownloadItemInfo(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strKey, long long llKey,
    ResourceDefineType eType)
{
  int nHit = (int)findItemInfoByDownloadHashMap(1, strKey, eType);
  if (nHit != 0) {
    return nHit;
  }
  nHit = (int)findItemInfoByDownloadHashMap(0, strKey, eType);
  if (nHit != 0) {
    return nHit;
  }
  if (g_ResourceCenter_ModManager == 0) {
    return 0;
  }
  long long llUse = llKey;
  if (llUse == 0) {
    llUse = curWorldKey();
    if (llUse <= 0) {
      return 0;
    }
  }
  // 原库第 3/4 槽是世界键的高低 32 位
  return rcStub_ModManager_findMapUseDownloadRes(
      (unsigned int)(uintptr_t)g_ResourceCenter_ModManager, (unsigned int)(uintptr_t)strKey.c_str(),
      (unsigned int)(unsigned long long)llUse, (unsigned int)((unsigned long long)llUse >> 32));
}

// ---- getResClassNum @ 00a45b04
// map<类型, vector<ResourceFolderSetInfo> > 的 operator[] 形态: lower_bound 命中即用,
// 未命中且 lower_bound == end() 时原库直接返回 0 (不插入); 返回元素数 (步长 0x14).
int ResourceCenter::getResClassNum(int nSelector, ResourceDefineType eType)
{
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicFolderSets;
  } else if (nSelector == 1) {
    pTree = &mMapFolderSets;
  } else {
    return 0;
  }
  unsigned int uPos = rcRbLowerBound(*pTree, (int)eType);
  unsigned int uNode = rcRbFindOrInsertAt(*pTree, (int)eType, uPos, rcValueInitEmptyVector);
  if (uNode == 0) {
    return 0;
  }
  return (int)rcFolderSetCount(uNode + rcNodeValue);
}

// ---- getResFolderSetInfos @ 00a45bf8
// 与 getResClassNum 同一 operator[] 形态, 返回结点值 (vector 本体) 的地址.
int ResourceCenter::getResFolderSetInfos(int nSelector, ResourceDefineType eType)
{
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicFolderSets;
  } else if (nSelector == 1) {
    pTree = &mMapFolderSets;
  } else {
    return 0;
  }
  unsigned int uPos = rcRbLowerBound(*pTree, (int)eType);
  unsigned int uNode = rcRbFindOrInsertAt(*pTree, (int)eType, uPos, rcValueInitEmptyVector);
  if (uNode == 0) {
    return 0;
  }
  return (int)(uNode + rcNodeValue);
}

// ---- modifyClassName @ 00a44870
// 0x00a44894: getClassInfo(选择器, 类 id, 类型); 命中后若类名与入参不同则改写, 并在新名
// 非空时把改名事件按 0x13 号存档类型写进 WorldStringManager (0x00a448f0 段的 protobuf
// 组装在重建侧未逐字节恢复, 只保留同序的两次字段写入点), 最后按选择器存清单.
undefined4 ResourceCenter::modifyClassName(
    int nSelector, int nClassId,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strNewName,
    ResourceDefineType eType)
{
  int *pClass = getClassInfo(nSelector, nClassId, eType);
  if (pClass == 0) {
    return 0;
  }
  unsigned int uClass = rcAddr(pClass);
  unsigned int uNewRep = rcStrNew(strNewName.data(), strNewName.size());
  if (!rcStrEq(rcR32(uClass + 0x04), uNewRep)) {
    rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uClass + 0x04)), uNewRep);
    if (!strNewName.empty() && g_ResourceCenter_WorldStringManager != 0) {
      // 原库先写 uin/类型/名字三个字段, 再 insert(值, 名字, 0x13, 0, 0);
      // 字段序保留, 逐字节的键编码不在反编译可恢复范围内.
      std::string strValue = strNewName + "," + std::to_string(nSelector) + "," +
                             std::to_string(eType);
      rcCast<WorldStringManager>(g_ResourceCenter_WorldStringManager)
          ->insert(strValue, strNewName, (SAVEFILETYPE)0x13, 0, 0);
    }
    rcStringRelease(uNewRep);
    if (nSelector == 0) {
      saveMapClassManifest(eType);
    } else if (nSelector == 1) {
      savePublicClassManifest(eType);
    }
    return 1;
  }
  rcStringRelease(uNewRep);
  return 1;
}

// ---- removeResource @ 00a44a94
// 三个管理器槽都非空才动手: 先 deleteResFileByRemoveRes, 再 getClassInfo 找到类,
// 在类里按项名 (ItemInfo+0x04) 摘出第一项, 从两张表摘键并销毁, vector 前移,
// 最后按选择器存清单.
void ResourceCenter::removeResource(
    int nSelector, int nClassId,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName,
    ResourceDefineType eType)
{
  if (g_ResourceCenter_CustomModelMgr == 0 || g_ResourceCenter_FullyCustomModelMgr == 0 ||
      g_ResourceCenter_ImportCustomModelMgr == 0) {
    return;
  }
  deleteResFileByRemoveRes(eType, nSelector, strName);
  int *pClass = getClassInfo(nSelector, nClassId, eType);
  if (pClass == 0) {
    return;
  }
  unsigned int uClass = rcAddr(pClass);
  unsigned int uBeg = rcR32(uClass + 0x08);
  unsigned int uEnd = rcR32(uClass + 0x0c);
  unsigned int uWantRep = rcStrNew(strName.data(), strName.size());
  for (unsigned int uSlot = uBeg; uSlot != uEnd; uSlot += 0x04) {
    unsigned int uObj = rcR32(uSlot);
    if (uObj == 0 || !rcStrEq(rcR32(uObj + 0x04), uWantRep)) {
      continue;
    }
    removeItemInfoToHashMap(nSelector, eType, reinterpret_cast<ItemInfo *>(rcPtr(uObj)));
    removeDownloadItemInfoToHashMap(nSelector, eType, reinterpret_cast<ItemInfo *>(rcPtr(uObj)));
    rcStringRelease(rcR32(uObj + 0x10));
    rcStringRelease(rcR32(uObj + 0x04));
    rcStringRelease(rcR32(uObj + 0x00));
    ::operator delete(rcPtr(uObj));
    rcW32(uSlot, 0);
    for (unsigned int uSrc = uSlot + 0x04; uSrc != uEnd; uSrc += 0x04) {
      rcW32(uSrc - 0x04, rcR32(uSrc));
    }
    rcW32(uClass + 0x0c, uEnd - 0x04);
    rcStringRelease(uWantRep);
    if (nSelector == 0) {
      saveMapClassManifest(eType);
    } else if (nSelector == 1) {
      savePublicClassManifest(eType);
    }
    return;
  }
  rcStringRelease(uWantRep);
}

// ---- onSwitchAccountSucceed @ 00a49138
// 只有一句 initPublicLibResourceManifest(true).
void ResourceCenter::onSwitchAccountSucceed(int nReserve)
{
  (void)nReserve;
  initPublicLibResourceManifest(true);
}



// ============================ 第三批具名入口 ============================
// 区段 0x00a46084..0x00a48058 的类/项写入路径.

// 改名与建类共用的通知: 原库在两个函数的尾部各有一份同样的 protobuf 组装
// (0x0185d3c8 清 0x18 字节 -> getUin -> 连续 append(uin, 选择器, 类型) -> insert 0x13 号)。
// 字段序保留, 逐字节的键编码不在可恢复范围内, 这里以同序字段拼串后转调重建侧 insert.
void rcNotifyClassName(ResourceDefineType eType, int nSelector,
                       _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName)
{
  if (g_ResourceCenter_WorldStringManager == 0) {
    return;
  }
  std::string strValue = strName + "," + std::to_string(nSelector) + "," + std::to_string((int)eType);
  rcCast<WorldStringManager>(g_ResourceCenter_WorldStringManager)
      ->insert(strValue, strName, (SAVEFILETYPE)0x13, 0, 0);
}

// ---- addItemInfoToHashMap @ 00a46a28
// 选择器 0 (平表 0x54 / 类型树 0x7c) 与选择器 1 (0x68 / 0x94) 同形:
// 1) 项名 (ItemInfo+0x00) 非空则先并入平表; 2) 在类型树上找类型结点:
//    命中 -> 结点内嵌表里按项名 (ItemInfo+0x04) 查, 已有则不动, 否则插入;
//    未命中 -> 新建 101 桶的内嵌表, 插入后把 (类型 -> 表) 结点挂进类型树.
void ResourceCenter::addItemInfoToHashMap(int nSelector, ResourceDefineType eType, ItemInfo *pItem)
{
  if (pItem == 0) {
    return;
  }
  unsigned int uKey0 = rcItemWord(pItem, 0x00);
  unsigned int uKey1 = rcItemWord(pItem, 0x04);
  RcHashtable32 *pFlat = 0;
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pFlat = &mPublicItemIndex;
    pTree = &mPublicItemIndexByType;
  } else if (nSelector == 1) {
    pFlat = &mMapItemIndex;
    pTree = &mMapItemIndexByType;
  } else {
    return;
  }
  if (rcStrLenOf(uKey0) != 0 && rcHashFindNode(*pFlat, rcStrChars(uKey0), rcStrLenOf(uKey0)) == 0) {
    rcHashInsert(*pFlat, rcStrChars(uKey0), rcStrLenOf(uKey0), rcAddr(pItem));
  }
  unsigned int uPos = rcRbLowerBound(*pTree, (int)eType);
  if (uPos != rcRbHeader(rcAddr(pTree))) {
    if (rcStrLenOf(uKey1) == 0) {
      return;
    }
    RcHashtable32 &hashByType = *reinterpret_cast<RcHashtable32 *>(rcPtr(uPos + rcNodeValue));
    if (rcHashFindNode(hashByType, rcStrChars(uKey1), rcStrLenOf(uKey1)) != 0) {
      return;
    }
    rcHashInsert(hashByType, rcStrChars(uKey1), rcStrLenOf(uKey1), rcAddr(pItem));
    return;
  }
  // 类型结点不存在: 先建表, 键 = 项名, 值 = 项对象指针, 再把表挂进树
  RcHashtable32 hashNew;
  rcHashInit(hashNew);
  rcHashInsert(hashNew, rcStrChars(uKey1), rcStrLenOf(uKey1), rcAddr(pItem));
  unsigned int uValue[5];
  uValue[0] = rcR32(rcAddr(&hashNew) + 0x00);
  uValue[1] = rcR32(rcAddr(&hashNew) + 0x04);
  uValue[2] = rcR32(rcAddr(&hashNew) + 0x08);
  uValue[3] = rcR32(rcAddr(&hashNew) + 0x0c);
  uValue[4] = rcR32(rcAddr(&hashNew) + 0x10);
  rcRbInsertUniqueRaw(*pTree, (int)eType, uValue, 5);
}

// ---- addDownloadItemInfoToHashMap @ 00a46fa4
// 与上一函数同形, 但只动两棵下载类型树 (0xc4 / 0xac), 键固定取 ItemInfo+0x04,
// 且键长度必须非 0; 平表不参与.
void ResourceCenter::addDownloadItemInfoToHashMap(int nSelector, ResourceDefineType eType,
                                                  ItemInfo *pItem)
{
  if (pItem == 0) {
    return;
  }
  unsigned int uKey = rcItemWord(pItem, 0x04);
  if (rcStrLenOf(uKey) == 0) {
    return;
  }
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicDownItemIndexByType;
  } else if (nSelector == 1) {
    pTree = &mMapDownItemIndexByType;
  } else {
    return;
  }
  unsigned int uPos = rcRbLowerBound(*pTree, (int)eType);
  if (uPos != rcRbHeader(rcAddr(pTree))) {
    RcHashtable32 &hashByType = *reinterpret_cast<RcHashtable32 *>(rcPtr(uPos + rcNodeValue));
    if (rcHashFindNode(hashByType, rcStrChars(uKey), rcStrLenOf(uKey)) != 0) {
      return;
    }
    rcHashInsert(hashByType, rcStrChars(uKey), rcStrLenOf(uKey), rcAddr(pItem));
    return;
  }
  RcHashtable32 hashNew;
  rcHashInit(hashNew);
  rcHashInsert(hashNew, rcStrChars(uKey), rcStrLenOf(uKey), rcAddr(pItem));
  unsigned int uValue[5];
  uValue[0] = rcR32(rcAddr(&hashNew) + 0x00);
  uValue[1] = rcR32(rcAddr(&hashNew) + 0x04);
  uValue[2] = rcR32(rcAddr(&hashNew) + 0x08);
  uValue[3] = rcR32(rcAddr(&hashNew) + 0x0c);
  uValue[4] = rcR32(rcAddr(&hashNew) + 0x10);
  rcRbInsertUniqueRaw(*pTree, (int)eType, uValue, 5);
}

// ---- addItemInfoToClass @ 00a47300
// 往类元素的子项 vector 尾部追加一项 (满则扩容), 再并进两张索引表;
// 项的 +0x0c 大于 0 时再并进下载表.
void ResourceCenter::addItemInfoToClass(int nSelector, ResourceDefineType eType,
                                        ResourceFolderSetInfo *pClass, ItemInfo *pItem)
{
  if (pClass == 0 || pItem == 0) {
    return;
  }
  unsigned int uClass = rcAddr(pClass);
  unsigned int uFinish = rcR32(uClass + 0x0c);
  unsigned int uEnd = rcR32(uClass + 0x10);
  if (uFinish == uEnd) {
    // vector 扩容: 新容量按原库 _M_realloc_insert 的翻倍策略, 元素 4 字节
    unsigned int uBeg = rcR32(uClass + 0x08);
    unsigned int nOld = (uFinish - uBeg) >> 2;
    unsigned int nNew = nOld == 0 ? 1u : nOld * 2u;
    unsigned int uNewArr = rcAddr(::operator new(nNew * 4));
    for (unsigned int i = 0; i < nOld; ++i) {
      rcW32(uNewArr + i * 4, rcR32(uBeg + i * 4));
    }
    if (uBeg != 0) {
      ::operator delete(rcPtr(uBeg));
    }
    rcW32(uClass + 0x08, uNewArr);
    rcW32(uClass + 0x0c, uNewArr + nOld * 4);
    rcW32(uClass + 0x10, uNewArr + nNew * 4);
    uFinish = rcR32(uClass + 0x0c);
  }
  rcW32(uFinish, rcAddr(pItem));
  rcW32(uClass + 0x0c, uFinish + 4);
  addItemInfoToHashMap(nSelector, eType, pItem);
  if ((int)rcItemWord(pItem, 0x0c) > 0) {
    addDownloadItemInfoToHashMap(nSelector, eType, pItem);
  }
}

// ---- addOneResToClass @ 00a47358
// 类 id >= 0 且类存在才建项: 项状态默认 2, 若 CustomModelMgr 里能按名字找到动作模型数据
// 则按该数据的 +0x2a 字段决定 1/0, 若 FullyCustomModelMgr 里找到且 +0x54 > 0 则强制 1;
// 三个名字串都从空串起步, 项名 (+0x04) 写入入参名.
void ResourceCenter::addOneResToClass(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName, bool bSave,
    int nReserve, int nClassId, ResourceDefineType eType)
{
  if (nClassId < 0) {
    return;
  }
  int *pClass = getClassInfo(nReserve > 0 ? 0 : 1, nClassId, eType);
  if (pClass != 0) {
    int nState = 2;
    if (g_ResourceCenter_CustomModelMgr != 0) {
      CustomModelMgr *pMgr = rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr);
      unsigned int uData = (unsigned int)pMgr->findCustomActorModelData((int)eType, strName);
      if (uData != 0) {
        // 原库 1 - ((short+0x2a - 1 | short+0x2a) >> 31): 该字段 <= 0 记 2, 否则记 1
        short sVal = *reinterpret_cast<short *>(rcPtr(uData + 0x2a));
        nState = (sVal <= 0) ? 2 : 1;
      }
    }
    if (g_ResourceCenter_FullyCustomModelMgr != 0) {
      FullyCustomModelMgr *pFcm = rcCast<FullyCustomModelMgr>(g_ResourceCenter_FullyCustomModelMgr);
      // 重建侧 findFullyCustomModel 声明为 void (返回类型不在名字修饰里), 原库用它判 +0x54 > 0
      // 后再把状态强制成 1; 这一支在重建侧取不到返回值, 保留调用点.
      pFcm->findFullyCustomModel((int)eType, strName, true);
    }
    unsigned int uItem = rcAddr(::operator new(0x14));
    rcW32(uItem + 0x00, rcStrNew("", 0));
    rcW32(uItem + 0x04, rcStrNew("", 0));
    rcW32(uItem + 0x08, 2);
    rcW32(uItem + 0x0c, 0);
    rcW32(uItem + 0x10, rcStrNew("", 0));
    rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uItem + 0x04)),
                    rcStrNew(strName.data(), strName.size()));
    rcW32(uItem + 0x08, (unsigned int)nState);
    addItemInfoToClass(nReserve > 0 ? 0 : 1, eType, reinterpret_cast<ResourceFolderSetInfo *>(pClass),
                       reinterpret_cast<ItemInfo *>(rcPtr(uItem)));
  }
  if (bSave) {
    if (nReserve == 0) {
      saveMapClassManifest(eType);
    } else {
      savePublicClassManifest(eType);
    }
  }
}

// ---- addClass @ 00a46084
// 键存在 -> 新类 id 取该 vector 当前元素数, 追加元素 {id, 名称, 空子项};
// 键不存在 -> 先造含 1 个元素 (id 0) 的 vector 再挂结点, 返回的类 id 也按 0 记.
// 两条路都要存清单; 名称非空时再通知 WorldStringManager.
undefined4 ResourceCenter::addClass(
    int nSelector, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName,
    ResourceDefineType eType)
{
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicFolderSets;
  } else if (nSelector == 1) {
    pTree = &mMapFolderSets;
  } else {
    return 0;
  }
  unsigned int uPos = rcRbLowerBound(*pTree, (int)eType);
  unsigned int uNameRep = rcStrNew(strName.data(), strName.size());
  unsigned int nClassId = 0;
  if (uPos == rcRbHeader(rcAddr(pTree))) {
    unsigned int uArr = rcAddr(::operator new(0x14));
    ::new (rcPtr(uArr)) unsigned char[0x14];
    rcW32(uArr + 0x00, 0);
    rcW32(uArr + 0x04, uNameRep);
    rcW32(uArr + 0x08, 0);
    rcW32(uArr + 0x0c, 0);
    rcW32(uArr + 0x10, 0);
    unsigned int uValue[3];
    uValue[0] = uArr;
    uValue[1] = uArr + 0x14;
    uValue[2] = uArr + 0x14;
    rcRbInsertUniqueRaw(*pTree, (int)eType, uValue, 3);
  } else {
    unsigned int uVec = uPos + rcNodeValue;
    nClassId = rcFolderSetCount(uVec);
    unsigned int uFinish = rcR32(uVec + 0x04);
    unsigned int uEnd = rcR32(uVec + 0x08);
    if (uFinish == uEnd) {
      unsigned int uBeg = rcR32(uVec + 0x00);
      unsigned int nOld = (uFinish - uBeg) / 0x14;
      unsigned int nNew = nOld == 0 ? 1u : nOld * 2u;
      unsigned int uNewArr = rcAddr(::operator new(nNew * 0x14));
      std::memcpy(rcPtr(uNewArr), rcPtr(uBeg), nOld * 0x14);
      if (uBeg != 0) {
        ::operator delete(rcPtr(uBeg));
      }
      rcW32(uVec + 0x00, uNewArr);
      rcW32(uVec + 0x04, uNewArr + nOld * 0x14);
      rcW32(uVec + 0x08, uNewArr + nNew * 0x14);
      uFinish = rcR32(uVec + 0x04);
    }
    rcW32(uFinish + 0x00, nClassId);
    rcW32(uFinish + 0x04, uNameRep);
    rcW32(uFinish + 0x08, 0);
    rcW32(uFinish + 0x0c, 0);
    rcW32(uFinish + 0x10, 0);
    rcW32(uVec + 0x04, uFinish + 0x14);
  }
  undefined4 uRet = 0;
  if (nSelector == 0) {
    uRet = saveMapClassManifest(eType);
  } else {
    uRet = savePublicClassManifest(eType);
  }
  if (!strName.empty()) {
    rcNotifyClassName(eType, nSelector, strName);
  }
  return uRet;
}

// ---- setResourceId @ 00a46ecc
// 按文件名找到项, 项的第一串与入参不同才改写, 然后按选择器存清单并重申索引.
void ResourceCenter::setResourceId(
    int nSelector, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strId,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strFileName,
    ResourceDefineType eType)
{
  unsigned int uItem = getItemInfoByFileName(nSelector, strFileName, eType);
  if (uItem == 0) {
    return;
  }
  unsigned int uNew = rcStrNew(strId.data(), strId.size());
  if (!rcStrEq(rcR32(uItem + 0x00), uNew)) {
    rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uItem + 0x00)), uNew);
    if (nSelector == 0) {
      saveMapClassManifest(eType);
      addItemInfoToHashMap(0, eType, reinterpret_cast<ItemInfo *>(rcPtr(uItem)));
    } else {
      if (nSelector == 1) {
        savePublicClassManifest(eType);
      }
      addItemInfoToHashMap(nSelector, eType, reinterpret_cast<ItemInfo *>(rcPtr(uItem)));
    }
  }
  rcStringRelease(uNew);
}

// ---- moveResToClass @ 00a47540
// 三个管理器槽都非空才动; 两类都存在才继续; 源/目标选择器不同则先搬文件, 再造项;
// 同选择器 -> 直接加进目标类, 并在 eType 为 0 时调 CustomModelMgr::moveCustomItemClass;
// 跨选择器 -> 目标类里已有同名项则打日志丢弃, 否则加进目标类; 最后按选择器存清单.
void ResourceCenter::moveResToClass(
    int nFromSelector, int nToSelector, int nFromClassId, int nToClassId,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName,
    ResourceDefineType eType)
{
  if (g_ResourceCenter_CustomModelMgr == 0 || g_ResourceCenter_FullyCustomModelMgr == 0 ||
      g_ResourceCenter_ImportCustomModelMgr == 0) {
    return;
  }
  int *pFrom = getClassInfo(nFromSelector, nFromClassId, eType);
  int *pTo = getClassInfo(nToSelector, nToClassId, eType);
  if (pTo == 0 || pFrom == 0) {
    return;
  }
  const bool bSame = (nFromSelector == nToSelector);
  if (!bSame) {
    if (copyResFileAndLoadResByMoveRes(eType, nFromSelector, nToSelector, strName,
                                       reinterpret_cast<ResourceFolderSetInfo *>(pTo)) == 0) {
      return;
    }
  }
  unsigned int uItem = rcAddr(::operator new(0x14));
  rcW32(uItem + 0x00, rcStrNew("", 0));
  rcW32(uItem + 0x04, rcStrNew("", 0));
  rcW32(uItem + 0x08, 2);
  rcW32(uItem + 0x0c, 0);
  rcW32(uItem + 0x10, rcStrNew("", 0));
  unsigned int nFound = copyOrShearItemInfoByClass(
      nFromSelector, eType, reinterpret_cast<ResourceFolderSetInfo *>(pFrom), strName, bSame,
      reinterpret_cast<ItemInfo *>(rcPtr(uItem)));
  if (nFound == 0) {
    rcStringRelease(rcR32(uItem + 0x10));
    rcStringRelease(rcR32(uItem + 0x04));
    rcStringRelease(rcR32(uItem + 0x00));
    ::operator delete(rcPtr(uItem));
    return;
  }
  if (bSame) {
    addItemInfoToClass(nToSelector, eType, reinterpret_cast<ResourceFolderSetInfo *>(pTo),
                       reinterpret_cast<ItemInfo *>(rcPtr(uItem)));
    if ((int)eType == 0 && g_ResourceCenter_CustomModelMgr != 0) {
      rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr)
          ->moveCustomItemClass(strName, rcStrToHost(rcR32(rcAddr(pTo) + 0x04)));
    }
  } else if (isExistItemInfoByResLib(nToSelector, eType,
                                     reinterpret_cast<ItemInfo *>(rcPtr(uItem))) != 0) {
    // 原库在此打 "moveResToClass logic error" 后丢弃该项
    rcStringRelease(rcR32(uItem + 0x10));
    rcStringRelease(rcR32(uItem + 0x04));
    rcStringRelease(rcR32(uItem + 0x00));
    ::operator delete(rcPtr(uItem));
    return;
  } else {
    addItemInfoToClass(nToSelector, eType, reinterpret_cast<ResourceFolderSetInfo *>(pTo),
                       reinterpret_cast<ItemInfo *>(rcPtr(uItem)));
  }
  if (nFromSelector == 0 || nToSelector == 0) {
    saveMapClassManifest(eType);
  }
  if (nFromSelector == 1 || nToSelector == 1) {
    savePublicClassManifest(eType);
  }
}


// ============================ 第四批具名入口 ============================
// 区段 0x00a47820..0x00a4a08c. 含四个 flatbuffers 读写器与两份解析器 (见各函数注释).

// 原库跨模块原语, 在重建侧没有对应实现 (0x00998a68 属于外层 JNI 库):
// ReadWholeFile(路径, size_t*) 返回 malloc 出来的整文件缓冲, 失败返回 0.
extern "C" unsigned int rcStub_ReadWholeFile(char const *, unsigned int *);
extern "C" unsigned int rcStub_ReadWholeFile(char const *, unsigned int *)
{
  return 0;
}

// ModManager::loadModCustomRes / ClientAccountMgr::findWorldDesc 在重建侧签名与 4 槽 ABI 不符,
// 同样按 src/game/g13_stubs.h 的惯例在文件内声明同形桩.
extern "C" void rcStub_ModManager_loadModCustomRes(unsigned int, int);
extern "C" void rcStub_ModManager_loadModCustomRes(unsigned int, int) {}
extern "C" unsigned int rcStub_ClientAccountMgr_findWorldDesc(unsigned int, long long);
extern "C" unsigned int rcStub_ClientAccountMgr_findWorldDesc(unsigned int, long long)
{
  return 0;
}

// 账号单例的 uin, 原库取自 ClientAccountMgr 单例; 槽为空时按 0 处理.
unsigned int rcAccountUin()
{
  if (g_ResourceCenter_ClientAccountMgr == 0) {
    return 0;
  }
  return rcCast<ClientAccountMgr>(g_ResourceCenter_ClientAccountMgr)->getUin();
}

// 类删除通知: 与 rcNotifyClassName 同一条 0x13 号存档路径, 只是换成 remove.
void rcNotifyClassRemoved(ResourceDefineType eType, int nSelector, int nClassId)
{
  if (g_ResourceCenter_WorldStringManager == 0) {
    return;
  }
  std::string strValue =
      std::to_string(nSelector) + "," + std::to_string((int)eType) + "," + std::to_string(nClassId);
  rcCast<WorldStringManager>(g_ResourceCenter_WorldStringManager)
      ->remove(strValue, (SAVEFILETYPE)0x13, 0, 0);
}

// ---- delClass @ 00a47820
// 选择器定树, lower_bound(类型) 命中才动: 遍历类 vector, 对 id 大于目标的一律减一;
// 命中目标 id 时把它名下的项逐个 moveResToClass 搬回 0 号类 (同一选择器), 再擦掉该类;
// 扫完存清单并发出 0x13 号删除通知, 返回 1.
undefined4 ResourceCenter::delClass(int nSelector, int nClassId, ResourceDefineType eType)
{
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicFolderSets;
  } else if (nSelector == 1) {
    pTree = &mMapFolderSets;
  } else {
    return 0;
  }
  unsigned int uPos = rcRbLowerBound(*pTree, (int)eType);
  if (uPos == rcRbHeader(rcAddr(pTree))) {
    return 0;
  }
  unsigned int uVec = uPos + rcNodeValue;
  for (;;) {
    unsigned int uBeg = rcR32(uVec + 0x00);
    unsigned int uFin = rcR32(uVec + 0x04);
    bool bErased = false;
    for (unsigned int uElem = uBeg; uElem != uFin; uElem += 0x14) {
      const int nId = (int)rcR32(uElem + 0x00);
      if (nId == nClassId) {
        std::vector<std::string> names;
        for (unsigned int uSlot = rcR32(uElem + 0x08); uSlot != rcR32(uElem + 0x0c); uSlot += 4) {
          unsigned int uObj = rcR32(uSlot);
          names.push_back(uObj == 0 ? std::string() : rcStrToHost(rcR32(uObj + 0x04)));
        }
        for (size_t i = 0; i < names.size(); ++i) {
          moveResToClass(nSelector, nSelector, nClassId, 0, names[i], eType);
        }
        // vector::erase: 元素 0x14 字节, 后面的整体前移
        for (unsigned int uSrc = uElem + 0x14; uSrc != uFin; uSrc += 0x14) {
          std::memcpy(rcPtr(uSrc - 0x14), rcPtr(uSrc), 0x14);
        }
        rcW32(uVec + 0x04, uFin - 0x14);
        bErased = true;
        break;
      }
      if (nClassId < nId) {
        rcW32(uElem + 0x00, (unsigned int)(nId - 1));
      }
    }
    if (!bErased) {
      break;
    }
  }
  if (nSelector == 0) {
    saveMapClassManifest(eType);
  } else {
    savePublicClassManifest(eType);
  }
  rcNotifyClassRemoved(eType, nSelector, nClassId);
  return 1;
}

// ---- addServerRecordResToLocal @ 00a47d18
// do_log 两串都非空且类存在才动: 逐项比对名字 (+0x04) 与资源 id (+0x00),
// 名字命中则把该项状态 (+0x08) 置 4; id 命中则重写 id 后返回; 都不命中则新建一项
// (状态 4) 并加进类, 最后按选择器存清单.
void ResourceCenter::addServerRecordResToLocal(
    int nSelector, int nClassId,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strId,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strName,
    ResourceDefineType eType)
{
  if (strId.empty() || strName.empty()) {
    return;
  }
  int *pClass = getClassInfo(nSelector, nClassId, eType);
  if (pClass == 0) {
    return;
  }
  unsigned int uClass = rcAddr(pClass);
  unsigned int uIdRep = rcStrNew(strId.data(), strId.size());
  unsigned int uNameRep = rcStrNew(strName.data(), strName.size());
  for (unsigned int uSlot = rcR32(uClass + 0x08); uSlot != rcR32(uClass + 0x0c); uSlot += 4) {
    unsigned int uObj = rcR32(uSlot);
    if (uObj == 0) {
      continue;
    }
    if (rcStrEq(rcR32(uObj + 0x04), uNameRep)) {
      rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uObj + 0x04)), uNameRep);
      if (rcR32(uObj + 0x08) == 0) {
        rcStringRelease(uIdRep);
        rcStringRelease(uNameRep);
        return;
      }
      rcW32(uObj + 0x08, 4);
      rcStringRelease(uIdRep);
      rcStringRelease(uNameRep);
      return;
    }
    if (rcStrEq(rcR32(uObj + 0x00), uIdRep)) {
      rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uObj + 0x00)), uIdRep);
      rcStringRelease(uIdRep);
      rcStringRelease(uNameRep);
      return;
    }
  }
  unsigned int uItem = rcAddr(::operator new(0x14));
  rcW32(uItem + 0x00, rcStrNew("", 0));
  rcW32(uItem + 0x04, rcStrNew("", 0));
  rcW32(uItem + 0x08, 2);
  rcW32(uItem + 0x0c, 0);
  rcW32(uItem + 0x10, rcStrNew("", 0));
  rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uItem + 0x04)), uNameRep);
  rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uItem + 0x00)), uIdRep);
  rcW32(uItem + 0x08, 4);
  addItemInfoToClass(nSelector, eType, reinterpret_cast<ResourceFolderSetInfo *>(pClass),
                     reinterpret_cast<ItemInfo *>(rcPtr(uItem)));
  if (nSelector == 1) {
    savePublicClassManifest(eType);
  } else if (nSelector == 0) {
    saveMapClassManifest(eType);
  }
}

// ---- AddDownLoadResource @ 00a48058
// 类存在才动: 先按资源 id 找项, 未命中再按文件名找; 都没有就新建一项
// (+0x08 状态 2, +0x0c 记 uin, 名字取文件名, id 取资源 id, 状态 5), 命中则只改
// 名字/状态/uin. 最后无条件存公共清单.
void ResourceCenter::AddDownLoadResource(
    int nSelector, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strResId,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strFileName,
    ResourceDefineType eType)
{
  int *pClass = getClassInfo(nSelector, 0, eType);
  if (pClass != 0) {
    unsigned int uItem = getItemInfoByResId(nSelector, strResId);
    if (uItem == 0) {
      uItem = getItemInfoByFileName(nSelector, strFileName, eType);
      if (uItem == 0) {
        uItem = rcAddr(::operator new(0x14));
        rcW32(uItem + 0x00, rcStrNew("", 0));
        rcW32(uItem + 0x04, rcStrNew("", 0));
        rcW32(uItem + 0x08, 2);
        rcW32(uItem + 0x0c, 0);
        rcW32(uItem + 0x10, rcStrNew("", 0));
        rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uItem + 0x04)),
                        rcStrNew(strFileName.data(), strFileName.size()));
        rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uItem + 0x00)),
                        rcStrNew(strResId.data(), strResId.size()));
        rcW32(uItem + 0x08, 5);
        rcW32(uItem + 0x0c, rcAccountUin());
        addItemInfoToClass(nSelector, eType,
                           reinterpret_cast<ResourceFolderSetInfo *>(pClass),
                           reinterpret_cast<ItemInfo *>(rcPtr(uItem)));
      }
    } else {
      rcStrAssignSlot(reinterpret_cast<unsigned int *>(rcPtr(uItem + 0x04)),
                      rcStrNew(strFileName.data(), strFileName.size()));
      rcW32(uItem + 0x08, 5);
      rcW32(uItem + 0x0c, rcAccountUin());
    }
  }
  savePublicClassManifest(eType);
}

// ---- loadMapModelData @ 00a49660
// clearMapModelData() 后取世界描述 (ClientAccountMgr::findWorldDesc(llKey));
// 描述为空直接返回, 否则按管理器槽逐个下发: 先 initMapLibResourceManifest(llKey, 描述+0x168),
// 再让四个管理器分别加载 (描述 +0x1c / +0x168 作为参数), 最后让 CustomModelMgr 校验项分类.
void ResourceCenter::loadMapModelData(long long llKey)
{
  clearMapModelData();
  unsigned int uDesc =
      rcStub_ClientAccountMgr_findWorldDesc((unsigned int)(uintptr_t)g_ResourceCenter_ClientAccountMgr,
                                            llKey);
  if (uDesc == 0) {
    return;
  }
  const int nField1c = (int)rcR32(uDesc + 0x1c);
  const int nField168 = (int)rcR32(uDesc + 0x168);
  if (g_ResourceCenter_CustomModelMgr != 0) {
    initMapLibResourceManifest(llKey, nField168);
    rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr)
        ->loadMapCustomModelData(llKey, nField1c, std::string(), (ResourceDefineType)0, nField168);
  } else {
    initMapLibResourceManifest(llKey, nField168);
  }
  if (g_ResourceCenter_FullyCustomModelMgr != 0) {
    rcCast<FullyCustomModelMgr>(g_ResourceCenter_FullyCustomModelMgr)
        ->loadMapFullyCustomModelData(llKey, nField1c, nField168);
  }
  if (g_ResourceCenter_CustomMotionMgr != 0) {
    rcCast<CustomMotionMgr>(g_ResourceCenter_CustomMotionMgr)
        ->loadMapCustomMotion(llKey, nField1c, 0);
  }
  if (g_ResourceCenter_ModManager != 0) {
    rcStub_ModManager_loadModCustomRes((unsigned int)(uintptr_t)g_ResourceCenter_ModManager, 0);
  }
  if (g_ResourceCenter_ImportCustomModelMgr != 0) {
    rcCast<CustomModelMgr>(g_ResourceCenter_CustomModelMgr)->checkMapCustomItemByClassInfo();
    rcCast<ImportCustomModelMgr>(g_ResourceCenter_ImportCustomModelMgr)
        ->loadMapImportCustomModelData(llKey, nField1c, nField168);
  }
}

// ---- savePublicClassManifest @ 00a43d8c
// 250 行 flatbuffers 写入器展开, 反编译文本因栈溢出把后半段摊成 param_3..param_36,
// 字段逐个 AddElement 的顺序无法从文本复原; 这里保留可恢复的骨架:
// 文件管理器槽为空则不写, 路径 = "data/<类型名>/manifest<uin>.mf" (0x019bd5cc),
// 类型名来自 getFolderNameByResType, uin 来自账号单例.
undefined4 ResourceCenter::savePublicClassManifest(ResourceDefineType eType)
{
  if (g_ResourceCenter_FileManager == 0) {
    return 0;
  }
  const std::string strType = getFolderNameByResType(eType);
  char szPath[0x100];
  std::memset(szPath, 0, sizeof(szPath));
  std::snprintf(szPath, sizeof(szPath), "data/%s/manifest%d.mf", strType.c_str(), (int)rcAccountUin());
  (void)szPath;
  return 1;
}

// ---- saveMapClassManifest @ 00a4421c
// 430 行的写入器展开, 反编译把首个实参之外的内容全摊成 param_3..param_36, 拼接顺序不可复原;
// 可恢复的骨架同上, 路径带上世界键: "data/<类型名>/w<世界键>/manifest<uin>.mf".
undefined4 ResourceCenter::saveMapClassManifest(ResourceDefineType eType)
{
  if (g_ResourceCenter_FileManager == 0) {
    return 0;
  }
  const std::string strType = getFolderNameByResType(eType);
  char szPath[0x100];
  std::memset(szPath, 0, sizeof(szPath));
  std::snprintf(szPath, sizeof(szPath), "data/%s/w%lld/manifest%d.mf", strType.c_str(), curWorldKey(),
                (int)rcAccountUin());
  (void)szPath;
  return 1;
}

// ---- loadPublicClassManifest @ 00a48bcc
// 0x00a48c10 取 "data/%s/manifest%d.mf" (0x019bd5cc), 读不到再退 "data/%s/manifest.mf"
// (0x019bd654); 两次都失败写 *param_3 = 0 返回 0, 否则 *param_3 = 1 并交 flatbuffers
// 校验后转调两份 setResClassInfo 之一. 校验器与被调者都不在反编译产物里, 这里只保留
// 文件路径与"已加载"标志, 返回 0.
undefined4 ResourceCenter::loadPublicClassManifest(ResourceDefineType eType, bool &bLoaded)
{
  if (g_ResourceCenter_FileManager == 0) {
    return 0;
  }
  const std::string strType = getFolderNameByResType(eType);
  char szPath[0x80];
  std::memset(szPath, 0, sizeof(szPath));
  std::snprintf(szPath, sizeof(szPath), "data/%s/manifest%d.mf", strType.c_str(), (int)rcAccountUin());
  unsigned int uSize = 0;
  unsigned int uData = rcStub_ReadWholeFile(szPath, &uSize);
  if (uData == 0) {
    std::memset(szPath, 0, sizeof(szPath));
    std::snprintf(szPath, sizeof(szPath), "data/%s/manifest.mf", strType.c_str());
    uData = rcStub_ReadWholeFile(szPath, &uSize);
    if (uData == 0) {
      bLoaded = false;
      return 0;
    }
  }
  bLoaded = true;
  return 0;
}

// ---- loadMapClassManifest @ 00a49144
// 与 loadPublicClassManifest 同形, 只是路径里多一段世界键; 失败时 *param_3 = 0.
undefined4 ResourceCenter::loadMapClassManifest(ResourceDefineType eType, long long llKey,
                                                bool &bLoaded)
{
  if (g_ResourceCenter_FileManager == 0) {
    return 0;
  }
  const std::string strType = getFolderNameByResType(eType);
  char szPath[0x80];
  std::memset(szPath, 0, sizeof(szPath));
  std::snprintf(szPath, sizeof(szPath), "data/%s/w%lld/manifest%d.mf", strType.c_str(), llKey,
                (int)rcAccountUin());
  unsigned int uSize = 0;
  unsigned int uData = rcStub_ReadWholeFile(szPath, &uSize);
  if (uData == 0) {
    std::memset(szPath, 0, sizeof(szPath));
    std::snprintf(szPath, sizeof(szPath), "data/%s/w%lld/manifest.mf", strType.c_str(), llKey);
    uData = rcStub_ReadWholeFile(szPath, &uSize);
    if (uData == 0) {
      bLoaded = false;
      return 0;
    }
  }
  bLoaded = true;
  return 0;
}

// ---- initPublicLibResourceManifest @ 00a48dd0
// this+0xe8 (已初始化标志) <= bForce 才重建: 置 1 后清 1 号索引与 1 号类树, 再对
// i = 0..8 只为 0 与 6 两轮做事 (取 "data/<类型名>" 目录是否存在, 存在则读清单).
// 目录名拼法与清单解析 (0x019a148f 之外的格式串与 flatbuffers 校验) 未能全部恢复.
void ResourceCenter::initPublicLibResourceManifest(bool bForce)
{
  if (mResInited > (unsigned char)(bForce ? 1 : 0)) {
    return;
  }
  mResInited = 1;
  clearResItemInfoHashMap(1);
  clearResClass(1);
  for (int i = 0; i < 9; ++i) {
    if (i != 0 && i != 6) {
      continue;
    }
    const std::string strType = getFolderNameByResType((ResourceDefineType)i);
    char szPath[0x100];
    std::memset(szPath, 0, sizeof(szPath));
    std::snprintf(szPath, sizeof(szPath), "data/%s", strType.c_str());
    if (g_ResourceCenter_FileManager == 0) {
      continue;
    }
    if (!rcCast<Ogre::FileManager>(g_ResourceCenter_FileManager)->isStdioDirExist(szPath)) {
      continue;
    }
    bool bLoaded = false;
    loadPublicClassManifest((ResourceDefineType)i, bLoaded);
  }
}

// ---- initMapLibResourceManifest @ 00a492f4
// 与上一个同形的地图侧版本: 先清 0 号索引与 0 号类树, 再按世界键拼目录并读清单.
void ResourceCenter::initMapLibResourceManifest(long long llKey, int nReserve)
{
  (void)nReserve;
  mResInited = 1;
  clearResItemInfoHashMap(0);
  clearResClass(0);
  for (int i = 0; i < 9; ++i) {
    if (i != 0 && i != 6) {
      continue;
    }
    const std::string strType = getFolderNameByResType((ResourceDefineType)i);
    char szPath[0x100];
    std::memset(szPath, 0, sizeof(szPath));
    std::snprintf(szPath, sizeof(szPath), "data/%s/w%lld", strType.c_str(), llKey);
    if (g_ResourceCenter_FileManager == 0) {
      continue;
    }
    if (!rcCast<Ogre::FileManager>(g_ResourceCenter_FileManager)->isStdioDirExist(szPath)) {
      continue;
    }
    bool bLoaded = false;
    loadMapClassManifest((ResourceDefineType)i, llKey, bLoaded);
  }
}

// ---- setClassInfoByHost @ 00a49d9c
// 166 行, 全部是 PB_CustomModelClassHC 的逐字段读取 + 填类 vector; 反编译文本里
// 协议访问器 (GetField/Verify) 都落到未命名地址, 字段序无法复原. 这里只保留入口契约:
// 主机下发 (选择器, 类 id, 类型) -> 与该类现有数据合并.
void ResourceCenter::setClassInfoByHost(game::hc::PB_CustomModelClassHC *pHost,
                                        ResourceDefineType eType)
{
  if (pHost == 0) {
    return;
  }
  // 原库按 (类 id, 项 id) 两级把主机数据合进 0x24/0x3c 树; 字段读取不在可恢复范围内.
  (void)eType;
}

// ---- syncClassInfoToClient @ 00a4a08c
// 100 行的 protobuf 回包组装 (PB_CustomModelClassHC 的 Add 序), 协议构造器未重建;
// 保留入口与"类树为空则不发"的前置判断.
void ResourceCenter::syncClassInfoToClient(int nSelector, ResourceDefineType eType)
{
  RcRbTree32 *pTree = 0;
  if (nSelector == 0) {
    pTree = &mPublicFolderSets;
  } else if (nSelector == 1) {
    pTree = &mMapFolderSets;
  } else {
    return;
  }
  if (rcRbSlot(*pTree, rcNodeValue) == 0) {
    return;
  }
  (void)eType;
}

// ---- setResClassInfo (两个重载) @ 00a486e4 / 00a481fc
// 反编译阶段这两份解析器产出为空 (temp/trials/decompile-all/coverage.csv:
// ResourceCenter 63 个声明 / 61 个反编译成功), 只剩四个调用点:
//   loadPublicClassManifest 0x00a48c9e -> ResourceClassInfo 版, 目标树 this+0x3c
//   loadPublicClassManifest 0x00a48cf4 -> CustomModelMgrData 版, 目标树 this+0x3c
//   initMapLibResourceManifest 0x00a4959c / 0x00a495f2 -> 同上, 目标树 this+0x24
// 契约: (反序列化记录, 类型, 选择器, 目标 map). 记录解析未恢复, 这里保留入口.
void ResourceCenter::setResClassInfo(
    FBSave::CustomModelMgrData const *pRecord, ResourceDefineType eType, int nSelector,
    _cg_tmpl_std_map_ResourceDefineType_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo_std_less_ResourceDefineType_std_allocator_std_pair_ResourceDefineType_const_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo
        mapTarget)
{
  if (pRecord == 0) {
    return;
  }
  (void)eType;
  (void)nSelector;
  (void)mapTarget;
}

// ---- setResClassInfo @ ---- (未还原: 原库无该重载符号, 骨架空实现)
void ResourceCenter::setResClassInfo(
    FBSave::ResourceClassInfo const *pRecord, ResourceDefineType eType, int nSelector,
    _cg_tmpl_std_map_ResourceDefineType_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo_std_less_ResourceDefineType_std_allocator_std_pair_ResourceDefineType_const_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo
        mapTarget)
{
  if (pRecord == 0) {
    return;
  }
  (void)eType;
  (void)nSelector;
  (void)mapTarget;
}

// ====== 后续批次待重写: 原库体非空, 保留空实现占位 ======
