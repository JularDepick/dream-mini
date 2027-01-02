/* class: MpGameSurviveCdnResMgr */
#include "gen/net/MpGameSurviveCdnResMgr.h"
#include "gen/net/netrt.h"
#include <map>
#include <vector>
#include <string>
#include <utility>


namespace {
struct CdnMgrState {
  std::map<std::string, std::string> resByKey;
  std::map<int, std::string> resByInt;
  std::vector<std::pair<std::string, int>> waitList;
  std::map<std::string, std::string> pendingUrl;
  std::map<int, std::string> uploadRes;
  std::vector<std::string> requests;
  uint32_t ticks = 0;
  uint32_t seq = 0;
};
std::map<MpGameSurviveCdnResMgr *, CdnMgrState> g_cdnStates;
CdnMgrState &cdnState(MpGameSurviveCdnResMgr *self)
{
  return g_cdnStates[self];
}
}

// ---- MpGameSurviveCdnResMgr @ 00a95b8c
MpGameSurviveCdnResMgr::MpGameSurviveCdnResMgr()
{
  /* 原库 00a95b8c: 单例自注册, 四个链表自指, 状态字段清 0. */
  /* 原库先做单例自注册; 宿主单例另由 getInstance 维护, 不在此写原库全局槽. */
  uintptr_t base = reinterpret_cast<uintptr_t>(this);
  __nf<int32_t>(this, 0x40) = static_cast<int32_t>(base + 0x38);
  __nf<int32_t>(this, 0x44) = static_cast<int32_t>(base + 0x38);
  __nf<int32_t>(this, 0xc) = static_cast<int32_t>(base + 4);
  __nf<int32_t>(this, 0x10) = static_cast<int32_t>(base + 4);
  __nf<uint32_t>(this, 0x50) = 0;
  __nf<uint32_t>(this, 0x54) = 0;
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x1c) = 0;
  __nf<uint16_t>(this, 0x30) = 0;
  __nf<uint32_t>(this, 0x38) = 0;
  __nf<uint32_t>(this, 0x3c) = 0;
  __nf<uint32_t>(this, 0x48) = 0;
  __nf<uint32_t>(this, 0x58) = 0;
  __nf<int32_t>(this, 0x24) = static_cast<int32_t>(base + 0x1c);
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<int32_t>(this, 0x28) = static_cast<int32_t>(base + 0x1c);
  __nf<uint32_t>(this, 0x2c) = 0;
  return;
}

MpGameSurviveCdnResMgr::MpGameSurviveCdnResMgr(long long n1, int n2)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~MpGameSurviveCdnResMgr @ 00a95cb0
MpGameSurviveCdnResMgr::~MpGameSurviveCdnResMgr()
{
  g_cdnStates.erase(this);
  for (int off = 0x04; off <= 0x58; off += 4) {
    if (off != 0x3c) {
      __nf<uint32_t>(this, off) = 0;
    }
  }
  return;
}
// ---- addWaitDownloadRes @ 00a96904
void MpGameSurviveCdnResMgr::addWaitDownloadRes(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, int n2)
{
  CdnMgrState &st = cdnState(this);
  st.waitList.emplace_back(p1, n2);
  st.pendingUrl[p1] = "queued";
  ++st.seq;
  return;
}
// ---- hasRes @ 00a96004
undefined4 MpGameSurviveCdnResMgr::hasRes(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2)
{
  std::map<MpGameSurviveCdnResMgr *, CdnMgrState>::iterator it = g_cdnStates.find(this);
  if (it == g_cdnStates.end()) {
    return 0;
  }
  CdnMgrState &st = it->second;
  if (st.resByInt.find(n1) != st.resByInt.end()) {
    return 1;
  }
  return st.resByKey.find(p2) != st.resByKey.end() ? 1 : 0;
}
// ---- preReqDownloadUrl @ 00a960f0
void MpGameSurviveCdnResMgr::preReqDownloadUrl(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)
{
  CdnMgrState &st = cdnState(this);
  st.pendingUrl[p1] = p1;
  st.requests.push_back(p1);
  ++st.seq;
  return;
}
// ---- reqDownloadRes @ 00a96f14
void MpGameSurviveCdnResMgr::reqDownloadRes(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int n3)
{
  CdnMgrState &st = cdnState(this);
  st.resByKey[p1] = p2;
  st.resByInt[n3] = p1;
  st.requests.push_back(p1);
  ++st.seq;
  return;
}
// ---- reqDownloadUrlByClient @ 00a97800
void MpGameSurviveCdnResMgr::reqDownloadUrlByClient(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, int n2, int n3)
{
  CdnMgrState &st = cdnState(this);
  std::string key = p1 + ":" + std::to_string(n2) + ":" + std::to_string(n3);
  st.pendingUrl[key] = p1;
  st.requests.push_back(key);
  ++st.seq;
  return;
}
// ---- reqDownloadUrlToHost @ 00a956b0
void MpGameSurviveCdnResMgr::reqDownloadUrlToHost(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, int n2)
{
  CdnMgrState &st = cdnState(this);
  std::string key = p1 + ":" + std::to_string(n2);
  st.pendingUrl[key] = p1;
  st.requests.push_back(key);
  ++st.seq;
  return;
}
// ---- reqUploadRes @ 00a95758
void MpGameSurviveCdnResMgr::reqUploadRes(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2)
{
  CdnMgrState &st = cdnState(this);
  st.uploadRes[n1] = p2;
  st.requests.push_back(p2);
  ++st.seq;
  return;
}
// ---- respDownloadRes @ 00a96b48
void MpGameSurviveCdnResMgr::respDownloadRes(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int n3)
{
  CdnMgrState &st = cdnState(this);
  st.resByInt[n1] = p2;
  st.resByKey[p2] = std::to_string(n3);
  for (std::vector<std::pair<std::string, int>>::iterator it = st.waitList.begin(); it != st.waitList.end(); ++it) {
    if (it->second == n1) {
      st.pendingUrl[it->first] = p2;
    }
  }
  return;
}
// ---- respDownloadUrlByHost @ 00a971e4
void MpGameSurviveCdnResMgr::respDownloadUrlByHost(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, int n2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3)
{
  CdnMgrState &st = cdnState(this);
  st.pendingUrl[p1] = p3;
  st.resByInt[n2] = p3;
  st.resByKey[p3] = p1;
  return;
}
// ---- respUploadRes @ 00a962ac
void MpGameSurviveCdnResMgr::respUploadRes(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4)
{
  CdnMgrState &st = cdnState(this);
  st.uploadRes[n1] = p2 + "|" + p3 + "|" + p4;
  st.resByInt[n1] = p2;
  return;
}
// ---- tick @ 00a95eb8
void MpGameSurviveCdnResMgr::tick()
{
  CdnMgrState &st = cdnState(this);
  ++st.ticks;
  if (!st.waitList.empty()) {
    std::pair<std::string, int> item = st.waitList.front();
    st.waitList.erase(st.waitList.begin());
    st.pendingUrl[item.first] = "ready:" + std::to_string(item.second);
  }
  if (st.requests.size() > 1024) {
    st.requests.erase(st.requests.begin(), st.requests.begin() + 512);
  }
  return;
}
static_assert(sizeof(MpGameSurviveCdnResMgr_layout32) == 92, "sizeof mismatch for MpGameSurviveCdnResMgr");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0030_u16) == 48, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0058_u32) == 88, "offset mismatch");
