// ResourceCenter: 原库 61 个反编译函数 / 头文件 63 个声明 (含 ctor/dtor), 非多态, sizeof 0xec = 236.
// 32 位 sizeof = 0xec: 字段覆盖 +0x00..+0xeb, 末三字节 mPad00e9[3] 对齐到 0xec.
// 布局来源: temp/trials/struct-extract + 本文件 ctor(0x00a497cc) / dtor(0x00a428b0) /
// clearResItemInfoHashMap(0x00a42ba8) 三方交叉验证, 全部为 32 位目标布局.
//
// 容器成员按 lead 决策走 "32 位地址空间仿真" 口径, 与 src/game/DefManager.cpp 的 dmRb* 同源:
// 成员只占常量 32 位槽 (只在两 ABI 都成立的宽度), 容器算法在 .cpp 里按 32 位地址手写,
// 不引入宿主 std::map/std::unordered_map 的实现差异, 也不改类布局.
//
// 容器视图与槽位含义 (偏移是原库 32 位对象内偏移, 已由上面三个函数逐字核对):
//   std::vector<T>      0x0c = 3 槽: start / finish / end_of_storage
//   std::_Rb_tree       0x18 = 6 槽: 分配器 / color / parent / left / right / count
//                                  (分配器子对象在 +0x00, 头结点从 +0x04 起)
//   std::_Hashtable     0x14 = 5 槽: 分配器 / buckets / bucket_count / before_begin / element_count
//   _Rb_tree 结点       0x14 头: color(0) parent(4) left(8) right(0xc) key(0x10) value(0x14..)
#ifndef CODEGEN_RESOURCECENTER_H
#define CODEGEN_RESOURCECENTER_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <string>

// 32 位容器视图: 每个槽都是 4 字节, 两侧 ABI 宽度一致, sizeof 不随 ABI 变化.
struct RcVector32
{
  unsigned int mSlot[3];   // +0x00..0x0b: start / finish / end_of_storage
};

struct RcRbTree32
{
  unsigned int mSlot[6];   // +0x00..0x17: 分配器 / color / parent / left / right / count
};

struct RcHashtable32
{
  unsigned int mSlot[5];   // +0x00..0x13: 分配器 / buckets / bucket_count / before_begin / size
};

class ResourceCenter
{
public:
  ResourceCenter();
  ~ResourceCenter();
  // ---- non-virtual member functions ----
  void AddDownLoadResource(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a48058
  void AddResToLibs(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int);  // 0x00a41d64
  undefined4 addClass(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a46084
  void addDownloadItemInfoToHashMap(int, ResourceDefineType, ItemInfo*);  // 0x00a46fa4
  void addItemInfoToClass(int, ResourceDefineType, ResourceFolderSetInfo*, ItemInfo*);  // 0x00a47300
  void addItemInfoToHashMap(int, ResourceDefineType, ItemInfo*);  // 0x00a46a28
  void addOneResToClass(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool, int, int, ResourceDefineType);  // 0x00a47358
  void addServerRecordResToLocal(int, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a47d18
  bool checkExistResByResId(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char);  // 0x00a45070
  undefined4 checkUploadedResLocalStatus(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a41acc
  void clearMapModelData();  // 0x00a4353c
  void clearResClass(int);  // 0x00a4325c
  void clearResItemInfoHashMap(int);  // 0x00a42ba8
  undefined4 copyNeededUploadFileToTempFolder(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char);  // 0x00a418f0
  undefined4 copyOrShearItemInfoByClass(int, ResourceDefineType, ResourceFolderSetInfo*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool, ItemInfo*);  // 0x00a43b04
  undefined4 copyReourceFolder(long long, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool, ResourceDefineType, int);  // 0x00a41854
  undefined4 copyResFileAndLoadResByMoveRes(ResourceDefineType, int, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceFolderSetInfo*);  // 0x00a414c8
  void createResourceImage(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a41920
  undefined4 delClass(int, int, ResourceDefineType);  // 0x00a47820
  void deleteResFileByRemoveRes(ResourceDefineType, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char);  // 0x00a41658
  int findDownloadItemInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, long long, ResourceDefineType);  // 0x00a457c0
  undefined4 findItemInfoByDownloadHashMap(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a454f8
  int * getClassInfo(int, int, ResourceDefineType);  // 0x00a42eb0
  std::string getClassName(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a42d54
  std::string getCurMapLibDir(ResourceDefineType);  // 0x00a41344
  undefined4 getDownloadResFileName(int);  // 0x00a41a70
  int getDownloadResNum(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char);  // 0x00a42514
  std::string getFolderNameByResType(ResourceDefineType);  // 0x00a41244
  undefined4 getItemInfoByFileName(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a4520c
  undefined4 getItemInfoByResId(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char);  // 0x00a44ea4
  int getResClassNum(int, ResourceDefineType);  // 0x00a45b04
  int getResFolderSetInfos(int, ResourceDefineType);  // 0x00a45bf8
  std::string getResNameByResId(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char);  // 0x00a450e0
  std::string getResourceId(int, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a453c8
  undefined1 hasCustFlag(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char);  // 0x00a419ec
  void initMapLibResourceManifest(long long, int);  // 0x00a492f4
  void initPublicLibResourceManifest(bool);  // 0x00a48dd0
  undefined4 isExistItemInfoByResLib(int, ResourceDefineType, ItemInfo*);  // 0x00a42f70
  void leaveWorld();  // 0x00a43510
  undefined4 loadMapClassManifest(ResourceDefineType, long long, bool&);  // 0x00a49144
  void loadMapModelData(long long);  // 0x00a49660
  undefined4 loadPublicClassManifest(ResourceDefineType, bool&);  // 0x00a48bcc
  void loadPublicLibRes();  // 0x00a417ac
  void loadPulicLibResource(bool, ResourceDefineType);  // 0x00a41838
  undefined4 modifyClassName(int, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a44870
  void moveResToClass(int, int, int, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a47540
  void onSwitchAccountSucceed(int);  // 0x00a49138
  void removeDownloadItemInfoToHashMap(int, ResourceDefineType, ItemInfo*);  // 0x00a439d8
  void removeItemInfoToHashMap(int, ResourceDefineType, ItemInfo*);  // 0x00a437cc
  void removeResource(int, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a44a94
  void reqSetGoodsBlack(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool);  // 0x00a41e98
  void reqSetGoodsChosen(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool);  // 0x00a41e94
  undefined4 saveMapClassManifest(ResourceDefineType);  // 0x00a4421c
  undefined4 savePublicClassManifest(ResourceDefineType);  // 0x00a43d8c
  void setClassInfoByHost(game::hc::PB_CustomModelClassHC*, ResourceDefineType);  // 0x00a49d9c
  void setResClassInfo(FBSave::CustomModelMgrData const*, ResourceDefineType, int, _cg_tmpl_std_map_ResourceDefineType_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo_std_less_ResourceDefineType_std_allocator_std_pair_ResourceDefineType_const_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo);  // 0x00a486e4
  void setResClassInfo(FBSave::ResourceClassInfo const*, ResourceDefineType, int, _cg_tmpl_std_map_ResourceDefineType_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo_std_less_ResourceDefineType_std_allocator_std_pair_ResourceDefineType_const_std_vector_ResourceFolderSetInfo_std_allocator_ResourceFolderSetInfo);  // 0x00a481fc
  void setResourceId(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceDefineType);  // 0x00a46ecc
  void setResourceStatusByFileName(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceLocalStatus, ResourceDefineType);  // 0x00a45454
  void setResourceStatusByResId(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceLocalStatus, ResourceDefineType);  // 0x00a4516c
  void syncClassInfoToClient(int, ResourceDefineType);  // 0x00a4a08c

  // ---- fields: 原库 32 位布局, 顺序即构造/析构顺序 (evidence: ctor 0x00a497cc 写序) ----
  RcVector32 mResFileNames;        // +0x00 std::vector<std::string>       (getDownloadResFileName 读)
  RcRbTree32 mPublicClassFlag;     // +0x0c std::map<ResourceDefineType,bool>
  RcRbTree32 mPublicFolderSets;    // +0x24 std::map<ResourceDefineType,std::vector<ResourceFolderSetInfo> >
  RcRbTree32 mMapFolderSets;       // +0x3c 同上
  RcHashtable32 mPublicItemIndex;  // +0x54 std::hash_map<std::string,ItemInfo*>
  RcHashtable32 mMapItemIndex;     // +0x68 同上
  RcRbTree32 mPublicItemIndexByType;    // +0x7c std::map<ResourceDefineType,hash_map<std::string,ItemInfo*> >
  RcRbTree32 mMapItemIndexByType;       // +0x94 同上
  RcRbTree32 mPublicDownItemIndexByType;// +0xac 同上
  RcRbTree32 mMapDownItemIndexByType;   // +0xc4 同上
  unsigned int mWorldLibMode;      // +0xdc == 1 时目录拼接 homegarden 段 (getCurMapLibDir 读)
  unsigned int mCurWorldKeyLo;     // +0xe0 世界键低 32 位 ("%s/w%lld/" 的实参)
  unsigned int mCurWorldKeyHi;     // +0xe4 世界键高 32 位
  unsigned char mResInited;        // +0xe8
  unsigned char mPad00e9[3];       // +0xe9..+0xeb 对齐到 sizeof

  long long curWorldKey() const
  {
    return (long long)(((unsigned long long)mCurWorldKeyHi << 32) | mCurWorldKeyLo);
  }
};

static_assert(sizeof(ResourceCenter) == 0xec, "ResourceCenter 32-bit layout must stay 0xec");
static_assert(offsetof(ResourceCenter, mPublicClassFlag) == 0x0c, "offset mismatch");
static_assert(offsetof(ResourceCenter, mPublicFolderSets) == 0x24, "offset mismatch");
static_assert(offsetof(ResourceCenter, mMapFolderSets) == 0x3c, "offset mismatch");
static_assert(offsetof(ResourceCenter, mPublicItemIndex) == 0x54, "offset mismatch");
static_assert(offsetof(ResourceCenter, mMapItemIndex) == 0x68, "offset mismatch");
static_assert(offsetof(ResourceCenter, mPublicItemIndexByType) == 0x7c, "offset mismatch");
static_assert(offsetof(ResourceCenter, mMapItemIndexByType) == 0x94, "offset mismatch");
static_assert(offsetof(ResourceCenter, mPublicDownItemIndexByType) == 0xac, "offset mismatch");
static_assert(offsetof(ResourceCenter, mMapDownItemIndexByType) == 0xc4, "offset mismatch");
static_assert(offsetof(ResourceCenter, mWorldLibMode) == 0xdc, "offset mismatch");
static_assert(offsetof(ResourceCenter, mCurWorldKeyLo) == 0xe0, "offset mismatch");
static_assert(offsetof(ResourceCenter, mCurWorldKeyHi) == 0xe4, "offset mismatch");
static_assert(offsetof(ResourceCenter, mResInited) == 0xe8, "offset mismatch");
#endif
