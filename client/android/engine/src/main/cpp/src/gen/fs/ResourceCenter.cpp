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

// 以下为后续批次待重写的具名入口 (本批未覆盖): 原库体非空, 当前保留空实现占位.
void ResourceCenter::AddDownLoadResource(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType)
{
}

void ResourceCenter::addClass(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType)
{
}

void ResourceCenter::addDownloadItemInfoToHashMap(int, ResourceDefineType, ItemInfo*)
{
}

void ResourceCenter::addItemInfoToClass(int, ResourceDefineType, ResourceFolderSetInfo*, ItemInfo*)
{
}

void ResourceCenter::addItemInfoToHashMap(int, ResourceDefineType, ItemInfo*)
{
}

void ResourceCenter::addOneResToClass(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool, int, int, ResourceDefineType)
{
}

void ResourceCenter::addServerRecordResToLocal(int, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType)
{
}

bool ResourceCenter::checkExistResByResId(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (bool)0;
}

void ResourceCenter::clearResClass(int)
{
}

void ResourceCenter::copyOrShearItemInfoByClass(int, ResourceDefineType, ResourceFolderSetInfo*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool, ItemInfo*)
{
}

undefined4 ResourceCenter::delClass(int, int, ResourceDefineType)
{
  return (undefined4)0;
}

int ResourceCenter::findDownloadItemInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, long long, ResourceDefineType)
{
  return (int)0;
}

void ResourceCenter::findItemInfoByDownloadHashMap(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType)
{
}

int ResourceCenter::getDownloadResNum(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (int)0;
}

void ResourceCenter::getItemInfoByFileName(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType)
{
}

undefined4 ResourceCenter::getItemInfoByResId(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

int ResourceCenter::getResClassNum(int, ResourceDefineType)
{
  return (int)0;
}

int ResourceCenter::getResFolderSetInfos(int, ResourceDefineType)
{
  return (int)0;
}

void ResourceCenter::getResNameByResId(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

void ResourceCenter::getResourceId(int, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType)
{
}

void ResourceCenter::initMapLibResourceManifest(long long, int)
{
}

void ResourceCenter::initPublicLibResourceManifest(bool)
{
}

void ResourceCenter::isExistItemInfoByResLib(int, ResourceDefineType, ItemInfo*)
{
}

void ResourceCenter::loadMapClassManifest(ResourceDefineType, long long, bool&)
{
}

void ResourceCenter::loadMapModelData(long long)
{
}

void ResourceCenter::loadPublicClassManifest(ResourceDefineType, bool&)
{
}

void ResourceCenter::modifyClassName(int, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType)
{
}

void ResourceCenter::moveResToClass(int, int, int, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType)
{
}

void ResourceCenter::onSwitchAccountSucceed(int)
{
}

void ResourceCenter::removeDownloadItemInfoToHashMap(int, ResourceDefineType, ItemInfo*)
{
}

void ResourceCenter::removeItemInfoToHashMap(int, ResourceDefineType, ItemInfo*)
{
}

void ResourceCenter::removeResource(int, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType)
{
}

void ResourceCenter::saveMapClassManifest(ResourceDefineType)
{
}

void ResourceCenter::savePublicClassManifest(ResourceDefineType)
{
}

void ResourceCenter::setClassInfoByHost(game::hc::PB_CustomModelClassHC*, ResourceDefineType)
{
}

void ResourceCenter::setResClassInfo(FBSave::CustomModelMgrData const*, ResourceDefineType, int, _cg_tmpl_std_map_ResourceDefineType_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo_std_less_ResourceDefineType_std_allocator_std_pair_ResourceDefineType_const_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo)
{
}

void ResourceCenter::setResClassInfo(FBSave::ResourceClassInfo const*, ResourceDefineType, int, _cg_tmpl_std_map_ResourceDefineType_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo_std_less_ResourceDefineType_std_allocator_std_pair_ResourceDefineType_const_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo)
{
}

void ResourceCenter::setResourceId(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType)
{
}

void ResourceCenter::setResourceStatusByFileName(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceLocalStatus, ResourceDefineType)
{
}

void ResourceCenter::setResourceStatusByResId(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceLocalStatus, ResourceDefineType)
{
}

void ResourceCenter::syncClassInfoToClient(int, ResourceDefineType)
{
}
