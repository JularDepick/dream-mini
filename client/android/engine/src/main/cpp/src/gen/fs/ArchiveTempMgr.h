// ArchiveTempMgr: 原库 14 函数; 非多态, struct-extract 下界 56 字节.
// 本轮按 temp/trials/decompile-all/out/ArchiveTempMgr.c 恢复核心状态与名单操作;
// Save/Load/Create 依赖 flatbuffers FBSave 与 jsonxx, 保留具名结构入口.
#ifndef CODEGEN_ARCHIVETEMPMGR_H
#define CODEGEN_ARCHIVETEMPMGR_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <map>
#include <string>
#include <vector>

class ArchiveTempMgr
{
public:
  ArchiveTempMgr();
  ~ArchiveTempMgr();
  void AddSig(long long uin, std::string const& sig);
  void AddUin2HistoryList(long long uin, int worldId, std::string const& sig);
  void Clear();
  void Create(long long uin, int worldId, int style);
  static ArchiveTempMgr* GetInstancePtr();
  std::string GetSig(long long uin);
  void GetTempHistoryUinList(std::vector<int>& out);
  uint IsUinInHistoryList(long long uin, int worldId);
  uint IsUsedDownloadedCM(long long uin);
  void IsUsedDownloadedModpkg(long long uin);
  void Load(long long uin, int worldId);
  undefined4 Save();

  /* 原库静态单例指针, 不占对象内偏移. */
  static ArchiveTempMgr* m_pInstance;

  /* 32 位布局, ctor 0x00a64b04 / dtor 0x00a66788 / Clear 0x00a667e8 /
     Create 0x00a669f8 交叉核对:
     +0x00..0x0b 历史 UIN vector<int>(begin/finish/eos 三槽);
     +0x0c..0x23 排序容器(比较器槽 +0x0c, 树头 color@0x10 parent@0x14 left@0x18 right@0x1c
                 count@0x20), 源码按 vector 声明, 实际是 24 字节 map;
     +0x24      签名 string(COW 指针槽, dtor 在 -0xc 处递减引用计数);
     +0x28..0x2f 当前 uin(8 字节, IsUinInHistoryList/AddSig 逐字比较两半);
     +0x30/+0x34 两个 int, Create 从入参写入; 合计 0x38 = 56. */
  std::vector<int> mHistoryUins;   // +0x00
  long long mCurrentUin;           // +0x28 8 字节
  int mCurrentWorld;               // +0x30
  std::string mSignature;          // +0x24
  std::vector<int> mSortedUins;    // +0x0c 实际为 24 字节 map
  uint mVersion;                   // +0x34
};
static_assert(sizeof(ArchiveTempMgr) >= 56, "ArchiveTempMgr layout below extracted lower bound");
#endif
