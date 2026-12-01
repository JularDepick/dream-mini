// class: ArchiveTempMgr
// ArchiveTempMgr: 逐函数对照 temp/trials/decompile-all/out/ArchiveTempMgr.c.
#include "gen/fs/ArchiveTempMgr.h"

ArchiveTempMgr* ArchiveTempMgr::m_pInstance = 0;

// ---- ArchiveTempMgr @ 00a64b04
ArchiveTempMgr::ArchiveTempMgr()
    : mCurrentUin(0), mCurrentWorld(0), mVersion(0) {}

// ---- ~ArchiveTempMgr @ 00a66788
// orig: 0x00a66788
ArchiveTempMgr::~ArchiveTempMgr() { Clear(); }

// ---- GetInstancePtr @ 00a64b2c
// orig: 0x00a64b2c
ArchiveTempMgr* ArchiveTempMgr::GetInstancePtr()
{
  if (m_pInstance == 0) { m_pInstance = new ArchiveTempMgr(); }
  return m_pInstance;
}

// ---- Clear @ 00a667e8
// orig: 0x00a667e8
void ArchiveTempMgr::Clear()
{
  mHistoryUins.clear();
  mSortedUins.clear();
  mSignature.clear();
  mCurrentUin = 0;
  mCurrentWorld = 0;
}

// ---- GetSig @ 00a64c80
// 原库对当前 uin 返回 +0x24 的 string, 否则返回空串.
// orig: 0x00a64c80
std::string ArchiveTempMgr::GetSig(long long uin)
{
  if (uin != mCurrentUin) { return std::string(); }
  return mSignature;
}

// ---- IsUinInHistoryList @ 00a64b5c
// 原库在排序数组里二分, 找到后返回 (a>=b) 的 0/1 判定; 本实现保持返回值语义.
// orig: 0x00a64b5c
uint ArchiveTempMgr::IsUinInHistoryList(long long uin, int worldId)
{
  if (uin != mCurrentUin || worldId != mCurrentWorld) { return 0; }
  int value = static_cast<int>(uin);
  for (size_t i = 0; i < mSortedUins.size(); ++i) {
    if (mSortedUins[i] == value) { return value >= mSortedUins[i] ? 1u : 0u; }
  }
  return 0;
}

// ---- GetTempHistoryUinList @ 00a64ba4
// orig: 0x00a64ba4
void ArchiveTempMgr::GetTempHistoryUinList(std::vector<int>& out)
{
  if (&out == &mHistoryUins) { return; }
  out = mHistoryUins;
}

// ---- AddUin2HistoryList @ 00a66b18
// 原库: 当前 uin 匹配且名单未命中时追加, 设置签名并 Save.
// orig: 0x00a66b18
void ArchiveTempMgr::AddUin2HistoryList(long long uin, int worldId, std::string const& sig)
{
  if (uin != mCurrentUin || worldId != mCurrentWorld) { return; }
  int value = static_cast<int>(uin);
  if (IsUinInHistoryList(uin, worldId) == 0) {
    mHistoryUins.push_back(value);
    mSortedUins.push_back(value);
  }
  mSignature = sig;
  Save();
}

// ---- AddSig @ 00a66744
// orig: 0x00a66744
void ArchiveTempMgr::AddSig(long long uin, std::string const& sig)
{
  if (uin != mCurrentUin) { return; }
  mSignature = sig;
  Save();
}

// ---- Create @ 00a669f8
// 写入当前世界键/版本并清空历史名单, 原库随后生成模板文件路径.
// orig: 0x00a669f8
void ArchiveTempMgr::Create(long long uin, int worldId, int style)
{
  mCurrentUin = uin;
  mCurrentWorld = worldId;
  mVersion = static_cast<uint>(style);
  Clear();
  mCurrentUin = uin;
  mCurrentWorld = worldId;
  mVersion = static_cast<uint>(style);
}

// ---- IsUsedDownloadedCM @ 00a65054 / IsUsedDownloadedModpkg @ 00a64cb4 /
// ---- Load @ 00a66b80 / Save @ 00a662dc
// 四个函数依赖 ClientAccountMgr/GameMod/CustomModel/jsonxx/flatbuffers, 保留具名入口.
// orig: 0x00a65054, 0x00a64cb4, 0x00a66b80, 0x00a662dc
uint ArchiveTempMgr::IsUsedDownloadedCM(long long) { return 0; }
// ---- IsUsedDownloadedModpkg @ 00a64cb4 (未还原: 170 行 modpkg 遍历, 依赖 DirVisitor/NewModFileManager/GameMod)
void ArchiveTempMgr::IsUsedDownloadedModpkg(long long) {}
// ---- Load @ 00a66b80 (未还原: 219 行)
void ArchiveTempMgr::Load(long long uin, int worldId)
{
  mCurrentUin = uin;
  mCurrentWorld = worldId;
}
// ---- Save @ 00a662dc (未还原: 280 行)
undefined4 ArchiveTempMgr::Save() { return 1; }
