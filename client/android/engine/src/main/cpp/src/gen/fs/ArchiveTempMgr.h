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

  static ArchiveTempMgr* m_pInstance;

  // +0x04..+0x08 历史 UIN vector; +0x0c..+0x14 复制容器; +0x24 签名 string.
  std::vector<int> mHistoryUins;
  long long mCurrentUin;
  int mCurrentWorld;
  std::string mSignature;
  std::vector<int> mSortedUins;
  uint mVersion;
};
static_assert(sizeof(ArchiveTempMgr) >= 56, "ArchiveTempMgr layout below extracted lower bound");
#endif
