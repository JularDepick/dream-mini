/* class: RoomSyncResMgr */
#include "gen/net/RoomSyncResMgr.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_globals.h"
#include "gen/net/HttpFileUpDownMgr.h"
#include <map>
#include <vector>
#include <string>
#include <utility>

static intptr_t iRam00862ad8 = 0;
static intptr_t iRam00862bc8 = 0;


namespace {
struct RoomSyncState {
  std::vector<std::string> servers;
  std::map<int, std::string> urls;
  std::map<std::string, std::string> resolved;
  std::map<int, std::string> uploads;
  std::map<int, std::string> preUploads;
  std::map<int, std::string> finished;
  std::vector<uintptr_t> uploadInfos;
  uint32_t events = 0;
  uint32_t seq = 0;
};
std::map<RoomSyncResMgr *, RoomSyncState> g_roomSyncStates;
RoomSyncState &syncState(RoomSyncResMgr *self)
{
  return g_roomSyncStates[self];
}
}

// ---- RoomSyncResMgr @ 00860404
RoomSyncResMgr::RoomSyncResMgr()
{
  netrt::gslotSet(netrt::kSlotRoomSyncResMgr, this);
  __nf<uint32_t>(this, 0x0) = 1;
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0xc) = 0;
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x18) = 0;
  __nf<uint32_t>(this, 0x1c) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  return;
}

// ---- ~RoomSyncResMgr @ 0086068c
RoomSyncResMgr::~RoomSyncResMgr()
{
  g_roomSyncStates.erase(this);
  for (int off = 0; off <= 0x24; off += 4) {
    __nf<uint32_t>(this, off) = 0;
  }
  return;
}
// ---- addDownloadServer @ 00860438
void RoomSyncResMgr::addDownloadServer(char const* p1)
{
  if (p1 == 0 || *p1 == 0) {
    return;
  }
  RoomSyncState &st = syncState(this);
  st.servers.push_back(p1);
  ++st.seq;
  return;
}
// ---- getDownloadServerNum @ 0086042c
int RoomSyncResMgr::getDownloadServerNum()
{
  return __nf<int32_t>(this, 0x20) - __nf<int32_t>(this, 0x1c) >> 2;
}

// ---- onGameEvent @ 00862688
void RoomSyncResMgr::onGameEvent(GameEvent* p1)
{
  RoomSyncState &st = syncState(this);
  ++st.events;
  if (p1 != 0) {
    __nf<uint32_t>(this, 0x18) = static_cast<uint32_t>(st.events);
  }
  return;
}
// ---- reqDownloadFile @ 0086288c
void RoomSyncResMgr::reqDownloadFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, _cg_tmpl_std_function_void_int_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const const& p5)
{
  RoomSyncState &st = syncState(this);
  std::string key = p1 + ":" + std::to_string(n3);
  st.urls[n3] = p2;
  st.resolved[key] = p4;
  st.finished[n3] = "requested";
  ++st.seq;
  (void)p5;
  return;
}
// ---- reqDownloadUrl @ 0086094c
void RoomSyncResMgr::reqDownloadUrl(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int n3)
{
  RoomSyncState &st = syncState(this);
  st.urls[n1] = p2;
  st.finished[n3] = "url_requested";
  ++st.seq;
  return;
}
// ---- reqDownloadUrlToHost @ 00862a28
void RoomSyncResMgr::reqDownloadUrlToHost(RoomResType n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2)
{
  RoomSyncState &st = syncState(this);
  st.urls[static_cast<int>(n1)] = p2;
  st.resolved[p2] = p2;
  ++st.seq;
  return;
}
// ---- reqPreUploadRoomRes @ 008607c4
void RoomSyncResMgr::reqPreUploadRoomRes(UploadResFileInfo& p1)
{
  RoomSyncState &st = syncState(this);
  st.uploadInfos.push_back(reinterpret_cast<uintptr_t>(&p1));
  st.preUploads[static_cast<int>(st.uploadInfos.size())] = "pending";
  ++st.seq;
  return;
}
// ---- reqUploadRoomRes @ 0086090c
// 原库: 先 LogLocal 打 UploadResFileInfo 首字段, 再取 g_httpFileUpDownMgr (0x01bff7cc) 转
// HttpFileUpDownMgr::uploadFile(+0x10 的串, +0xc 的串), 结果落 +0x4.
void RoomSyncResMgr::reqUploadRoomRes(UploadResFileInfo &p1)
{
  LogLocal("@reqUploadTempFile [%d]", __nf<uint32_t>(&p1, 0x0));
  HttpFileUpDownMgr *mgr = netrt::httpFileUpDownMgr();
  int32_t &argA = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(&p1) + 16);
  int32_t &argB = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(&p1) + 12);
  uint32_t id = mgr->uploadFile(
      *reinterpret_cast<_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *>(&argA),
      *reinterpret_cast<_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *>(&argB));
  __nf<uint32_t>(&p1, 0x4) = id;
}

// ---- respDownloadFile @ 00862518
void RoomSyncResMgr::respDownloadFile(int n1, int n2)
{
  RoomSyncState &st = syncState(this);
  st.finished[n1] = "file:" + std::to_string(n2);
  if (st.urls.find(n1) == st.urls.end()) {
    st.urls[n1] = "";
  }
  return;
}
// ---- respDownloadUrl @ 00860ad0
void RoomSyncResMgr::respDownloadUrl(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3)
{
  RoomSyncState &st = syncState(this);
  st.urls[n1] = p3;
  st.resolved[p2] = p3;
  st.finished[n1] = "url";
  return;
}
// ---- respDownloadUrlToClient @ 00862adc
void RoomSyncResMgr::respDownloadUrlToClient(int* p1, int n2, RoomResType n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5)
{
  RoomSyncState &st = syncState(this);
  if (p1 != 0) {
    *p1 = n2;
  }
  st.urls[n2] = p4;
  st.resolved[p5] = p4;
  st.finished[n2] = "client:" + std::to_string(static_cast<int>(n3));
  return;
}
// ---- respPreUploadRoomRes @ 00860ff8
void RoomSyncResMgr::respPreUploadRoomRes(UploadResFileInfo& p1, int n2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3)
{
  RoomSyncState &st = syncState(this);
  st.preUploads[n2] = p3;
  st.uploadInfos.push_back(reinterpret_cast<uintptr_t>(&p1));
  return;
}
// ---- respUploadRoomRes @ 00861bac
void RoomSyncResMgr::respUploadRoomRes(UploadResFileInfo& p1, int n2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p4)
{
  RoomSyncState &st = syncState(this);
  st.uploads[n2] = std::to_string(n3) + ":" + p4;
  if (n2 >= 100 || n2 < 0) {
    st.finished[n2] = p4;
  }
  return;
}
// ---- uploadRoomRes @ 00861f8c
int RoomSyncResMgr::uploadRoomRes(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, _cg_tmpl_std_function_void_int_std_basic_string_char_std_char_traits_char_std_allocator_char_std_basic_string_char_std_char_traits_char_std_allocator_char_std_basic_string_char_std_char_traits_char_std_allocator_char_const const& p5)
{
  RoomSyncState &st = syncState(this);
  st.uploads[n1] = p3 + "|" + p4;
  st.finished[n1] = "uploading";
  ++st.seq;
  (void)p2;
  (void)p5;
  return 1;
}
// ---- uploadRoomResFinish @ 00860e70
void RoomSyncResMgr::uploadRoomResFinish(UploadResFileInfo& p1, int n2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3)
{
  RoomSyncState &st = syncState(this);
  st.finished[n2] = p3;
  st.uploadInfos.push_back(reinterpret_cast<uintptr_t>(&p1));
  return;
}
static_assert(sizeof(RoomSyncResMgr_layout32) == 40, "sizeof mismatch for RoomSyncResMgr");
static_assert(offsetof(RoomSyncResMgr_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0024_ptr) == 36, "offset mismatch");
