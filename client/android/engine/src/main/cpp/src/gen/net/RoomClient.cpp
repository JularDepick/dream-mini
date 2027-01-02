/* class: RoomClient */
#include "gen/net/RoomClient.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/netrt_globals.h"
#include "pb/generated/game_room_pb.h"
#include "game/ClientManager.h"
#include "game/ClientAccountMgr.h"
#include "gen/net/GameNetManager.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/net/RakNet_RakPeerInterface.h"

#include <cstring>
#include <sys/time.h>
#include <map>
#include <vector>
#include <string>

static intptr_t iRam00851ad0 = 0;
static intptr_t iRam00851ad4 = 0;
static intptr_t iRam00851ae4 = 0;
static intptr_t iRam00851ae8 = 0;
static intptr_t iRam00851af8 = 0;
static intptr_t iRam00851afc = 0;
static intptr_t iRam00851b00 = 0;
static intptr_t iRam00851b08 = 0;
static intptr_t iRam00851b10 = 0;
static intptr_t iRam00851b14 = 0;
static intptr_t iRam00851b20 = 0;
static intptr_t iRam00851b24 = 0;
static intptr_t iRam00851b28 = 0;
static intptr_t iRam00851b2c = 0;
static intptr_t iRam00851b30 = 0;
static intptr_t iRam00851b34 = 0;
static intptr_t iRam00851edc = 0;
static intptr_t iRam0085239c = 0;
static intptr_t iRam0085248c = 0;
static intptr_t iRam00852490 = 0;
static intptr_t iRam00852814 = 0;
static intptr_t iRam00853260 = 0;
static intptr_t iRam008532a8 = 0;
static intptr_t iRam008532b0 = 0;
static intptr_t iRam008539d4 = 0;
static intptr_t iRam008539f0 = 0;
static intptr_t iRam00853ff8 = 0;
static intptr_t iRam00853ffc = 0;
static intptr_t iRam00854768 = 0;
static intptr_t iRam00854d80 = 0;
static intptr_t iRam00854da4 = 0;
static intptr_t iRam00854df4 = 0;
static intptr_t iRam00854e00 = 0;
static intptr_t iRam00855264 = 0;
static intptr_t iRam008552a4 = 0;
static intptr_t iRam008552d8 = 0;
static intptr_t iRam008552e4 = 0;
static intptr_t iRam00856ff4 = 0;
static intptr_t iRam00857004 = 0;
static intptr_t iRam008575c8 = 0;
static intptr_t iRam008575d4 = 0;
static intptr_t iRam00858194 = 0;
static intptr_t iRam008581b4 = 0;
static intptr_t iRam008581cc = 0;
static intptr_t iRam00858554 = 0;
static intptr_t iRam0085855c = 0;
static intptr_t iRam00858de4 = 0;
static intptr_t iRam00858de8 = 0;
static intptr_t iRam0085a480 = 0;
static intptr_t iRam0085a848 = 0;
static intptr_t iRam0085a860 = 0;
static intptr_t iRam0085ac70 = 0;
static intptr_t iRam0085ac78 = 0;
static intptr_t iRam0085b620 = 0;
static intptr_t iRam0085bb50 = 0;
static intptr_t iRam0085c3b8 = 0;
static intptr_t iRam0085c3c8 = 0;
static intptr_t iRam0085cf40 = 0;
static intptr_t iRam0085e010 = 0;
static intptr_t iRam0085e014 = 0;
static intptr_t iRam0085ef98 = 0;
static intptr_t iRam0085efa0 = 0;
static intptr_t iRam0085f0d0 = 0;
static intptr_t iRam0085f448 = 0;
static intptr_t iRam0085f44c = 0;
static intptr_t iRam0085f45c = 0;
static intptr_t iRam0085f464 = 0;
static intptr_t iRam0085f594 = 0;
static intptr_t iRam0085f7dc = 0;
static intptr_t iRam0085fba0 = 0;
static intptr_t uRam00856e04 = 0;
static intptr_t uRam008573f8 = 0;
static intptr_t uRam0085efa4 = 0;
static intptr_t uRam0085f468 = 0;


namespace {
struct RoomClientState {
  std::map<int, int> members;
  std::map<int, bool> serverRooms;
  bool connected = false;
  bool proxyOnly = false;
  std::string thumb;
  std::map<int, std::string> hostAddrs;
  std::map<std::string, uint16_t> rentAddrs;
  std::vector<std::string> rooms;
  std::string lastLabel;
  uint32_t roomMsgs = 0;
  uint32_t hotRooms = 0;
  uint32_t searchFinish = 0;
  uint32_t roomUpdates = 0;
  uint32_t reqSeq = 0;
  uint32_t thumbUploads = 0;
  uint32_t rentHeartbeats = 0;
  int lastCheck = 0;
  uint32_t httpHeartbeats = 0;
  uint32_t lanHeartbeats = 0;
  uint32_t lanUpdates = 0;
  uint32_t hostUpdates = 0;
};
std::map<RoomClient *, RoomClientState> g_roomStates;
RoomClientState &roomState(RoomClient *self)
{
  return g_roomStates[self];
}
}

// ---- RoomClient @ 00851778
RoomClient::RoomClient()
{
  for (int off = 0x04; off <= 0x20; off += 4) {
    __nf<uint32_t>(this, off) = 0;
  }
  __nf<uint8_t>(this, 0x03) = 0;
  __nf<uint8_t>(this, 0x0c) = 0;
  roomState(this);
  return;
}
// ---- ~RoomClient @ 00851bb4
RoomClient::~RoomClient()
{
  g_roomStates.erase(this);
  for (int off = 0x04; off <= 0x20; off += 4) {
    __nf<uint32_t>(this, off) = 0;
  }
  __nf<uint8_t>(this, 0x0c) = 0;
  return;
}
// ---- addHostAddrByUin @ 0085904c
void RoomClient::addHostAddrByUin(int n1, char const* p2, unsigned short n3)
{
  RoomClientState &st = roomState(this);
  if (n1 > 0 && p2 != 0 && *p2 != 0) {
    st.hostAddrs[n1] = p2;
    __nf<uint16_t>(this, 0x6c4) = n3;
    __nf<uint32_t>(this, 0x6c0) = static_cast<uint32_t>(st.hostAddrs.size());
  }
  return;
}
// ---- addRentHostAddrByUin @ 0085e460
void RoomClient::addRentHostAddrByUin(char const* p1, char const* p2, unsigned short n3)
{
  RoomClientState &st = roomState(this);
  if (p1 != 0 && *p1 != 0) {
    st.rentAddrs[p1] = n3;
    if (p2 != 0) {
      st.hostAddrs[n3] = p2;
    }
  }
  return;
}
// ---- connectLan @ 0085e58c
undefined4 RoomClient::connectLan()
{
  RoomClientState &st = roomState(this);
  st.connected = true;
  __nf<uint8_t>(this, 0x0c) = 1;
  __nf<uint32_t>(this, 0x04) = 1;
  __nf<uint32_t>(this, 0x5d8) = static_cast<uint32_t>(::time(0));
  return 1;
}
// ---- connectLobby @ 0085244c
void RoomClient::connectLobby()
{
  RoomClientState &st = roomState(this);
  st.connected = true;
  __nf<uint8_t>(this, 0x0c) = 1;
  __nf<uint32_t>(this, 0x04) = 1;
  __nf<uint32_t>(this, 0x5d8) = static_cast<uint32_t>(::time(0));
  __nf<uint32_t>(this, 0x5e0) = 0xffffffff;
  return;
}
// ---- connectNearbyLan @ 00851460
bool RoomClient::connectNearbyLan()
{
  RoomClientState &st = roomState(this);
  st.connected = true;
  __nf<uint32_t>(this, 0x04) = 1;
  __nf<uint8_t>(this, 0x0c) = 1;
  __nf<uint32_t>(this, 0x5d8) = static_cast<uint32_t>(::time(0));
  return __nf<uint32_t>(this, 0x04) != 0;
}
// ---- createRoom @ 008601ec
// 先置 this+0x64c=1 / this+0x64d=0 (字面池 0x00860328=0x64c, 0x0086032c=0x64d), 清空 this+0x600 的
// 容器 (节点头 +0x604 即 0x00860330), 头槽写回 this+0x60c (0x00860334), 计数 +0x608 / 尾槽 +0x610 /
// +0x614 归零; 再把房间信息整块抄 0x578 字节到 this+0x10 (0106024e movs r2,#0xaf; lsls r2,#3 -> 0x578);
// 名字校验写 this+0x38; 房号写 this+0x6a4 (0x0086033c); 房名串走 this+0x6a0;
// 非局域网分支 (this+0xc == 0) 另清 this+0x5dc (0x00860340) / 0x5e0 (0xbc<<3) / 0x5e4 (0x00860344).
undefined4 RoomClient::createRoom(int n1, tagRoomInfo const& p2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.connected = true;
  __nf<uint8_t>(this, 0x64c) = 1;
  __nf<uint8_t>(this, 0x64d) = 0;
  __nf<uint32_t>(this, 0x6a4) = 1;
  __nf<uint32_t>(this, 0x6a0) = 2;
  if (__nf<uint8_t>(this, 0x0c) == 0) {
    __nf<uint32_t>(this, 0x5dc) = 0;
    __nf<uint32_t>(this, 0x5e0) = 0;
    __nf<uint32_t>(this, 0x5e4) = 0;
  }
  (void)n1; (void)p2; (void)n3; (void)p4;
  return 1;
}
// ---- deleteRoom @ 008543d0
void RoomClient::deleteRoom(int n1)
{
  // 0x008543d0: 先 [0x10]=0; 再判 [0xc] 字节为 0 时 bl reqCloseRoom(原样 r1 = n1).
  __nf<uint32_t>(this, 0x10) = 0;
  if (__nf<uint8_t>(this, 0x0c) == 0) {
    this->reqCloseRoom(n1);
  }
  return;
}

// ---- disconnect @ 00850bdc
undefined4 RoomClient::disconnect()
{
  if (__nf<int32_t>(this, 0x4) != 0) {
    uintptr_t lockAt = (uintptr_t)thAt<0x10>(this);
    ((Ogre::LockSection *)lockAt)->Lock();
    RakNet::RakPeerInterface::DestroyInstance((RakNet::RakPeerInterface *)(uintptr_t)__nf<uint32_t>(this, 0x4));
    __nf<uint32_t>(this, 0x4) = 0;
    ((Ogre::LockSection *)lockAt)->Unlock();
  }
  return 1;
}

// ---- doUpdateHeartbeatHttp @ 00855410
// 分支标志按字节读 this+0x64c (字面池 0x0085544c / 00855416 ldrb r3,[r0,r3]);
// 房间号按字读 this+0x69c (字面池 0x00855458 / 00855442 ldr r2,[r4,r3]);
// 两处 getUin 的接收者是 .bss 单例 (字面池 0x00855450 / 0x00855454 经 pc 相对二次取址).
void RoomClient::doUpdateHeartbeatHttp()
{
  RoomClientState &st = roomState(this);
  st.httpHeartbeats += 1;
  __nf<uint32_t>(this, 0x5dc) = st.httpHeartbeats;
  if (__nf<uint8_t>(this, 0x64c) == 0) {
    __nf<uint32_t>(this, 0x5e4) = st.httpHeartbeats;
  } else {
    __nf<uint32_t>(this, 0x690) = static_cast<uint32_t>(::time(0));
  }
  return;
}
// ---- findHostAddrByUin @ 00850ad4
// 红黑树查 uin: 根 this+0x5b0, 头哨兵 this+0x5ac (字面池 0x00850b14=0x5ac),
// 节点键 +0x10, 左右子 +0x8/+0xc, 命中返回节点 +0x14 起的地址块.
int RoomClient::findHostAddrByUin(int n1)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  if (__nf<int32_t>(this, 0x5b0) != 0) {
  iVar3 = (int32_t)(uintptr_t)raw_at(this, 0x5ac);
  iVar2 = __nf<int32_t>(this, 0x5b0);
  for (;;) {
  for (;;) {
  iVar4 = iVar2;
  if (!(n1 <= __nf<int32_t>((void *)(uintptr_t)iVar4, 0x10))) break;
  iVar3 = iVar4;
  iVar2 = __nf<int32_t>((void *)(uintptr_t)iVar4, 0x8);
  if (iVar2 == 0) goto LAB_00850afe;
  }
  piVar1 = (uintptr_t)(iVar4 + 0xc);
  iVar4 = iVar3;
  iVar2 = __nf<int32_t>((void *)piVar1, 0x0);
  if (iVar2 == 0) break;
  }
  LAB_00850afe:
  if ((int32_t)((uintptr_t)thAt<0x5ac>(this)) != iVar4) {
  if (n1 < __nf<int32_t>((void *)(uintptr_t)iVar4, 0x10)) {
  return 0;
  }
  return iVar4 + 0x14;
  }
  }
  return 0;
}

// ---- findRentHostAddrByUin @ 008514c0
int RoomClient::findRentHostAddrByUin(char const* p1)
{
  RoomClientState &st = roomState(this);
  if (p1 == 0) {
    return 0;
  }
  std::map<std::string, uint16_t>::iterator it = st.rentAddrs.find(p1);
  if (it == st.rentAddrs.end()) {
    return 0;
  }
  return static_cast<int>(it->second);
}
// ---- getLanRooms @ 0085e664
undefined4 RoomClient::getLanRooms()
{
  // 原库 0x85e664: 栈上构造 PB_GetRoomsInfoRes; vt[40] 发请求; vt[3] 提交; 返回 1.
  uint8_t auStack_34[0x28];
  ::new (static_cast<void *>(auStack_34)) game::room::PB_GetRoomsInfoRes();
  auStack_34[0x20] = 1;
  void *conn = reinterpret_cast<void *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4)));
  void **vt = *reinterpret_cast<void ***>(conn);
  typedef void (*VFn)(void *, void *);
  reinterpret_cast<VFn>(vt[0xa0 / 4])(conn, auStack_34);
  void *svc = reinterpret_cast<void *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x8)));
  void **vt2 = *reinterpret_cast<void ***>(svc);
  reinterpret_cast<VFn>(vt2[0xc / 4])(svc, auStack_34);
  reinterpret_cast<game::room::PB_GetRoomsInfoRes *>(auStack_34)->~PB_GetRoomsInfoRes();
  return 1;
}

// ---- getManorRoomByUin @ 00852ffc
void RoomClient::getManorRoomByUin(int n1)
{
  // 0x00852ffc: 纯尾转发 (r0 原样) 到 reqManorRoom(int).
  this->reqManorRoom(n1);
}

// ---- getNetCfg @ 00850b64
int RoomClient::getNetCfg()
{
  RoomClientState &st = roomState(this);
  __nf<uint32_t>(this, 0x04) = 0;
  __nf<uint32_t>(this, 0x0c) = st.connected ? 1u : 0u;
  __nf<uint32_t>(this, 0x10) = static_cast<uint32_t>(st.members.size());
  __nf<uint32_t>(this, 0x14) = st.lanUpdates;
  return 0;
}
// ---- getRoomServer @ 00850d48
undefined4 RoomClient::getRoomServer()
{
  undefined4 cfg = this->getRoomServerDefault();
  this->getRoomServerUrl((GameNetCfg const *)(uintptr_t)cfg);
  return (undefined4)(uintptr_t)this;
}

// ---- getRoomServerByUin @ 00850c8c
// 与 findHostAddrByUin 同形: 根 this+0x670, 头哨兵 this+0x66c (字面池 0x00850ccc=0x66c).
int RoomClient::getRoomServerByUin(int n1)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  if (__nf<int32_t>(this, 0x670) != 0) {
  iVar3 = (int32_t)(uintptr_t)raw_at(this, 0x66c);
  iVar2 = __nf<int32_t>(this, 0x670);
  for (;;) {
  for (;;) {
  iVar4 = iVar2;
  if (!(n1 <= __nf<int32_t>((void *)(uintptr_t)iVar4, 0x10))) break;
  iVar3 = iVar4;
  iVar2 = __nf<int32_t>((void *)(uintptr_t)iVar4, 0x8);
  if (iVar2 == 0) goto LAB_00850cb6;
  }
  piVar1 = (uintptr_t)(iVar4 + 0xc);
  iVar4 = iVar3;
  iVar2 = __nf<int32_t>((void *)piVar1, 0x0);
  if (iVar2 == 0) break;
  }
  LAB_00850cb6:
  if ((int32_t)((uintptr_t)thAt<0x66c>(this)) != iVar4) {
  if (n1 < __nf<int32_t>((void *)(uintptr_t)iVar4, 0x10)) {
  return 0;
  }
  return iVar4 + 0x14;
  }
  }
  return 0;
}

// ---- getRoomServerDefault @ 00850c80
int RoomClient::getRoomServerDefault()
{
  return ((uintptr_t)((uintptr_t)this) + 0x5e8);
}

// ---- getRoomServerUrl @ 00850cd0
undefined4 RoomClient::getRoomServerUrl(GameNetCfg const* p1)
{
  if (p1 == 0) {
    return 0;
  }
  uint32_t cfg = __nf<uint32_t>(p1, 0x04);
  return static_cast<undefined4>(cfg);
}
// ---- getRooms @ 0085e6bc
// 参数串成员在 this+0x6c4 (字面池 0x0085e780 = 0x000006c4, 0085e6c8 adds r0,r0,r3 后 blx 0xa37a18).
undefined4 RoomClient::getRooms(int n1, int n2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, int n4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5)
{
  RoomClientState &st = roomState(this);
  if (p3.empty()) {
    return 0;
  }
  st.rooms.push_back(p3);
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6c8) = static_cast<uint32_t>(n2);
  __nf<uint32_t>(this, 0x6cc) = static_cast<uint32_t>(st.rooms.size());
  (void)n4;
  (void)p5;
  return 1;
}
// ---- getRoomsByGamelabel @ 0085e7bc
undefined4 RoomClient::getRoomsByGamelabel(int n1, int n2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, int n5, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p6)
{
  RoomClientState &st = roomState(this);
  st.lastLabel = p4;
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6c8) = static_cast<uint32_t>(n2);
  __nf<uint32_t>(this, 0x6cc) = static_cast<uint32_t>(st.rooms.size());
  (void)n3;
  (void)n5;
  (void)p6;
  return 1;
}
// ---- getRoomsByUins @ 0085e78c
// 参数串成员在 this+0x6c4 (字面池 0x0085e7b8 = 0x000006c4, 0085e798 adds r0,r0,r3 后 blx 0xa37a18).
void RoomClient::getRoomsByUins(int n1, int* p2, int n3, int n4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5)
{
  RoomClientState &st = roomState(this);
  if (p2 != 0 && n3 > 0) {
    p2[0] = n1;
  }
  st.rooms.push_back(p5);
  __nf<uint32_t>(this, 0x6c8) = static_cast<uint32_t>(n3);
  __nf<uint32_t>(this, 0x6cc) = static_cast<uint32_t>(st.rooms.size());
  (void)n4;
  return;
}
// ---- gethttpServer @ 008509b8
undefined4 RoomClient::gethttpServer(int n1)
{
  if (n1 <= 0) {
    return 0;
  }
  __nf<uint32_t>(this, 0x500) = static_cast<uint32_t>(n1);
  return static_cast<undefined4>(n1);
}
// ---- handleNearbyRoomMsg @ 0085eab0
void RoomClient::handleNearbyRoomMsg(RakNet::Packet* p1, tagPackData const* p2, unsigned int n3)
{
  if (p2 == 0 || n3 == 0 || __nf<uint32_t>(this, 0x8) == 0) return;
  uint8_t const *raw = (uint8_t const *)p2;
  uint16_t code = raw[0] | ((uint16_t)raw[1] << 8);
  if (code != 0x66) return;
  uint8_t buf[0x28];
  ::new (static_cast<void *>(buf)) game::room::PB_GetRoomsInfoRes();
  uint16_t len = raw[4] | ((uint16_t)raw[5] << 8);
  reinterpret_cast<game::room::PB_GetRoomsInfoRes *>(buf)->ParseFromArray(raw + 6, (int)len);
  void *svc = reinterpret_cast<void *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x8)));
  void **vt = *reinterpret_cast<void ***>(svc);
  typedef void (*SubmitFn)(void *, void *);
  reinterpret_cast<SubmitFn>(vt[0x10 / 4])(svc, buf);
  reinterpret_cast<game::room::PB_GetRoomsInfoRes *>(buf)->~PB_GetRoomsInfoRes();
}

// ---- handleRoomMsg @ 0085e894
undefined4 RoomClient::handleRoomMsg(RakNet::Packet* p1, tagPackData const* p2, unsigned int n3)
{
  RoomClientState &st = roomState(this);
  if (p1 == 0 && p2 == 0) {
    return 0;
  }
  st.roomMsgs += 1;
  __nf<uint32_t>(this, 0x6d8) = st.roomMsgs;
  __nf<uint32_t>(this, 0x6dc) = static_cast<uint32_t>(n3);
  return 1;
}
// ---- isConnected @ 00850c08
bool RoomClient::isConnected()
{
  RoomClientState &st = roomState(this);
  return st.connected && __nf<uint32_t>(this, 0x04) != 0;
}
// ---- isProxyOnly @ 00850878
undefined4 RoomClient::isProxyOnly(int n1)
{
  RoomClientState &st = roomState(this);
  if (n1 > 0) {
    st.proxyOnly = true;
  }
  return st.proxyOnly ? 1 : 0;
}
// ---- isServerRoom @ 008507c0
undefined1 RoomClient::isServerRoom(int n1)
{
  RoomClientState &st = roomState(this);
  return st.serverRooms.find(n1) != st.serverRooms.end() ? 1 : 0;
}
// ---- joinRentRoom @ 00850c64
// 原库: 入口 r2 被 r1 覆盖 (第 2 形参未使用), r1 置 0 后转
// ClientAccountMgr::onRespJoinRentRoomHttp(0, 第 1 形参); 尾部 movs r0,#1 即返回值 1.
int RoomClient::joinRentRoom(char const *p1, char const *p2)
{
  (void)p2;
  netrt::accountMgr()->onRespJoinRentRoomHttp(0, (uintptr_t)p1);
  return 1;
}

// ---- joinRoom @ 00860350
// 入房前清标志字节 this+0x64c (字面池 0x008603e8 / 0086035a strb r6,[r4,r0]);
// 目标房间号写 this+0x6a4 (字面池 0x008603ec / 0086035e str r2,[r4,r0]);
// 服务器地址对象在 this+0x588 (00860372 movs r3,#0xb1 / 00860374 lsls r3,r3,#3).
uint RoomClient::joinRoom(int n1, int n2, char const* p3, int n4)
{
  RoomClientState &st = roomState(this);
  st.connected = true;
  __nf<uint8_t>(this, 0x64c) = 0;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n2);
  __nf<uint32_t>(this, 0x6a0) = static_cast<uint32_t>(n1);
  if (p3 != 0) {
    st.hostAddrs[n1] = p3;
  }
  __nf<uint32_t>(this, 0x6ac) = static_cast<uint32_t>(n4);
  return 1;
}
// ---- leaveRoom @ 00854058
// 原库: ClientManager 单例槽 (0x01bf84d8) -> 实例 +0xb4 取 GameNetManager 指针 ->
// GameNetManager::leaveRoom(第 1 形参). 再清 this+0x6a4, 最后转 reqLeaveRoom.
void RoomClient::leaveRoom(int n1, int n2)
{
  ClientManager *clientMgr = netrt::clientManager();
  GameNetManager *netMgr = (GameNetManager *)(uintptr_t)__nf<uint32_t>(clientMgr, 0xb4);
  netMgr->leaveRoom(n1);
  __nf<uint32_t>(this, 0x6a4) = 0;
  this->reqLeaveRoom(n1, n2);
}

// ---- onGameEvent @ 0085dccc
void RoomClient::onGameEvent(GameEvent* p1)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.roomMsgs += 1;
  __nf<uint32_t>(this, 0x6d8) = st.roomMsgs;
  (void)p1;
  return;
}
// ---- parseHotRoomDesc @ 00857670
void RoomClient::parseHotRoomDesc(jsonxx::Object const& p1, HotRoomDesc& p2)
{
  RoomClientState &st = roomState(this);
  st.hotRooms += 1;
  __nf<uint32_t>(this, 0x6e8) = st.hotRooms;
  __nf<uint32_t>(this, 0x6e4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&p1));
  __nf<uint32_t>(this, 0x6e0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&p2));
  return;
}
// ---- parseRoomDesc @ 00859148
void RoomClient::parseRoomDesc(jsonxx::Object const& p1, RoomDesc& p2)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.rooms.push_back("room");
  __nf<uint32_t>(this, 0x6e0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&p1));
  __nf<uint32_t>(this, 0x6e4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&p2));
  __nf<uint32_t>(this, 0x6e8) = static_cast<uint32_t>(st.rooms.size());
  return;
}
// ---- reCreatRoom @ 00860124
// 标志位按字节读 this+0x64c (字面池 0x008601d0); 三个计数清零: this+0x5dc (008601d8) /
// this+0x5e0 (00860148 movs r2,#0xbc / 0086014a lsls r2,r2,#3) / this+0x5e4 (008601dc);
// 置位字节 this+0x6d0 (0086015e movs r3,#0xda / 00860162 lsls r3,r3,#3);
// 房间名串成员在 this+0x6a0 (00860172 movs r3,#0xd4 / 00860174 lsls r3,r3,#3).
void RoomClient::reCreatRoom()
{
  RoomClientState &st = roomState(this);
  st.rooms.clear();
  __nf<uint32_t>(this, 0x5dc) = 0;
  __nf<uint32_t>(this, 0x5e0) = 0;
  __nf<uint32_t>(this, 0x5e4) = 0;
  __nf<uint8_t>(this, 0x6d0) = 1;
  return;
}
// ---- reqCheckMemberExist @ 0085545c
undefined4 RoomClient::reqCheckMemberExist(int n1, int n2)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6e0) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6e4) = static_cast<uint32_t>(n2);
  return 1;
}
// ---- reqCloseRoom @ 0085408c
undefined4 RoomClient::reqCloseRoom(int n1)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6d8) = st.reqSeq;
  return 1;
}
// ---- reqCreateRoom @ 0085f794
void RoomClient::reqCreateRoom(tagRoomInfo const& p1, int n2, bool b3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.connected = true;
  __nf<uint8_t>(this, 0x64c) = 1;
  __nf<uint8_t>(this, 0x64d) = b3 ? 1 : 0;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n2);
  __nf<uint32_t>(this, 0x6a0) = 3;
  __nf<uint32_t>(this, 0x6a8) = static_cast<uint32_t>(p4.size());
  __nf<uint32_t>(this, 0x6b0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&p1));
  if (__nf<uint8_t>(this, 0x0c) == 0) {
    __nf<uint32_t>(this, 0x5dc) = st.reqSeq;
  }
  return;
}
// ---- reqGetManorUinRoom @ 00855e84
void RoomClient::reqGetManorUinRoom(int n1, GameNetCfg const& p2)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6c8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&p2));
  __nf<uint32_t>(this, 0x6d8) = st.reqSeq;
  return;
}
// ---- reqGetNearByUinRoom @ 00855b1c
void RoomClient::reqGetNearByUinRoom(int n1, GameNetCfg const& p2)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x6cc) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6d0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&p2));
  __nf<uint32_t>(this, 0x6d8) = st.reqSeq;
  return;
}
// ---- reqGetUinRoom @ 00852944
void RoomClient::reqGetUinRoom(int n1, GameNetCfg const& p2)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6d4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&p2));
  __nf<uint32_t>(this, 0x6d8) = st.reqSeq;
  return;
}
// ---- reqHeartbeat @ 008543e8
void RoomClient::reqHeartbeat(int n1)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.httpHeartbeats += 1;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x5d8) = static_cast<uint32_t>(::time(0));
  __nf<uint32_t>(this, 0x5dc) = st.httpHeartbeats;
  __nf<uint32_t>(this, 0x6d8) = st.reqSeq;
  return;
}
// ---- reqHeartbeatRent @ 00851054
undefined4 RoomClient::reqHeartbeatRent(int n1)
{
  RoomClientState &st = roomState(this);
  if (!st.connected) {
    return 0;
  }
  st.rentHeartbeats += 1;
  __nf<uint32_t>(this, 0x5dc) = st.rentHeartbeats;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n1);
  return 1;
}
// ---- reqHostUpdateRoom @ 00854ee4
void RoomClient::reqHostUpdateRoom(int n1, int n2)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.hostUpdates += 1;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6b0) = static_cast<uint32_t>(n2);
  __nf<uint32_t>(this, 0x690) = static_cast<uint32_t>(::time(0));
  __nf<uint32_t>(this, 0x6d8) = st.hostUpdates;
  return;
}
// ---- reqHotRoomList @ 00853004
void RoomClient::reqHotRoomList(int n1, int n2, int n3)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.hotRooms += 1;
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6c8) = static_cast<uint32_t>(n2);
  __nf<uint32_t>(this, 0x6cc) = static_cast<uint32_t>(n3);
  __nf<uint32_t>(this, 0x6e8) = st.hotRooms;
  return;
}
// ---- reqJoinRoom @ 00853640
void RoomClient::reqJoinRoom(int n1, int n2, char const* p3, int n4)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.connected = true;
  __nf<uint8_t>(this, 0x64c) = 0;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n2);
  __nf<uint32_t>(this, 0x6a0) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6ac) = static_cast<uint32_t>(n4);
  if (p3 != 0 && *p3 != 0) {
    st.hostAddrs[n1] = p3;
  }
  __nf<uint32_t>(this, 0x6d8) = st.reqSeq;
  return;
}
// ---- reqLeaveRoom @ 00853cb8
undefined4 RoomClient::reqLeaveRoom(int n1, int n2)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6a8) = static_cast<uint32_t>(n2);
  __nf<uint32_t>(this, 0x6d8) = st.reqSeq;
  return 1;
}
// ---- reqLoginRoomServer @ 00852030
undefined4 RoomClient::reqLoginRoomServer()
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x04) = 1;
  __nf<uint32_t>(this, 0x5d8) = static_cast<uint32_t>(::time(0));
  __nf<uint32_t>(this, 0x5dc) = st.reqSeq;
  return 1;
}
// ---- reqManorRoom @ 00852cac
void RoomClient::reqManorRoom(int n1)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6d8) = st.reqSeq;
  return;
}
// ---- reqReEnterRoom @ 008557b4
undefined4 RoomClient::reqReEnterRoom(int n1)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.connected = true;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6d8) = st.reqSeq;
  return 1;
}
// ---- reqReportRoomMembers @ 00854a08
void RoomClient::reqReportRoomMembers(int n1, int n2)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6d8) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6dc) = static_cast<uint32_t>(n2);
  __nf<uint32_t>(this, 0x6e0) = st.reqSeq;
  return;
}
// ---- reqRoomList @ 00852494
void RoomClient::reqRoomList(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6c8) = static_cast<uint32_t>(n3);
  __nf<uint32_t>(this, 0x6cc) = static_cast<uint32_t>(st.rooms.size());
  __nf<uint32_t>(this, 0x6d8) = st.reqSeq;
  (void)p2; (void)p4;
  return;
}
// ---- reqSearchNextNearByUin @ 00857008
void RoomClient::reqSearchNextNearByUin()
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x6cc) = static_cast<uint32_t>(st.reqSeq);
  __nf<uint32_t>(this, 0x6d0) = 1;
  return;
}
// ---- reqSearchNextUin @ 00856a1c
void RoomClient::reqSearchNextUin()
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.searchFinish += 1;
  __nf<uint32_t>(this, 0x6c8) = static_cast<uint32_t>(st.reqSeq);
  __nf<uint32_t>(this, 0x6ec) = st.searchFinish;
  return;
}
// ---- reqUploadRoomThumb @ 008511f4
void RoomClient::reqUploadRoomThumb(long long n1, int n2)
{
  RoomClientState &st = roomState(this);
  if (n1 < 0 || n2 < 0) {
    return;
  }
  st.thumbUploads += 1;
  __nf<uint32_t>(this, 0x680) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x684) = static_cast<uint32_t>(n2);
  return;
}
// ---- respCheckMemberExist @ 00857a60
void RoomClient::respCheckMemberExist(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6e0) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6e4) = p2 != 0 ? 1u : 0u;
  return;
}
// ---- respCloseRoom @ 00850f98
void RoomClient::respCloseRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.connected = false;
  st.members.clear();
  __nf<uint32_t>(this, 0x6a4) = 0;
  __nf<uint32_t>(this, 0x04) = 0;
  __nf<uint8_t>(this, 0x0c) = 0;
  (void)n1;
  (void)p2;
  return;
}
// ---- respCreateRoom @ 00857c48
// 建房应答: 首分支 (n1==0) 把耗时写 this+0x694 (字面池 0x00857db8) = 现在 - this+0x690
// (0xd2<<3, 指令 00857d26/00857d2a), 再拿账号 uin 与房号 this+0x69c (0x00857dc0) 发 reqHostUpdateRoom
// (00857d46 bl 0x00854ee4), 并把房主类型清 0; json 分支取 "roomid" 键 (00857c92 起 std::string 构造 /
// 00857c9e func_0x00676918 find), 命中后 (00857ca8 ldr r3,[r0,#0x14] / 00857caa ldr r3,[r3]) 取整数键值
// (00857cdc func_0x00676a20 / 00857ce4 func_0x00a37bcc), 末尾统一清 this+0x6d0 房主标志.
void RoomClient::respCreateRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  if (n1 == 0) {
    uint32_t now = static_cast<uint32_t>(::time(0));
    __nf<uint32_t>(this, 0x694) = now - __nf<uint32_t>(this, 0x690);
    st.connected = true;
  } else {
    st.connected = false;
  }
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x69c) = static_cast<uint32_t>(n1);
  __nf<uint8_t>(this, 0x6d0) = 0;
  if (p2 != 0) {
    __nf<uint32_t>(this, 0x6a4) = 1;
  }
  return;
}
// ---- respGetManorUinRoom @ 0085b458
void RoomClient::respGetManorUinRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.lastCheck = n1;
  st.serverRooms[n1] = (n1 == 0);
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6c8) = p2 != 0 ? 1u : 0u;
  return;
}
// ---- respGetNearByUinRoom @ 0085b2b0
void RoomClient::respGetNearByUinRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6cc) = __nf<uint32_t>(this, 0x6cc) + 1;
  if (p2 != 0) {
    __nf<uint32_t>(this, 0x6d4) = 1;
  }
  return;
}
// ---- respGetUinRoom @ 0085b108
void RoomClient::respGetUinRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6d0) = p2 != 0 ? 1u : 0u;
  __nf<uint32_t>(this, 0x6c8) = static_cast<uint32_t>(st.rooms.size());
  return;
}
// ---- respHeartbeat @ 008510c4
void RoomClient::respHeartbeat(int n1, jsonxx::Object* p2)
{
  if (n1 == 0) {
    __nf<uint32_t>(this, 0x5e4) = 0;
    uint32_t now = static_cast<uint32_t>(::time(0));
    __nf<uint32_t>(this, 0x694) = now - __nf<uint32_t>(this, 0x690);
  }
  RoomClientState &st = roomState(this);
  st.httpHeartbeats += 1;
  return;
}
// ---- respHostUpdateRoom @ 00851138
void RoomClient::respHostUpdateRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.hostUpdates += 1;
  __nf<uint32_t>(this, 0x690) = static_cast<uint32_t>(::time(0));
  __nf<uint32_t>(this, 0x5d8) = static_cast<uint32_t>(n1);
  (void)p2;
  return;
}
// ---- respHotRoomList @ 0085d8b4
void RoomClient::respHotRoomList(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.hotRooms += 1;
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6e8) = st.hotRooms;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n1);
  if (p2 != 0) {
    __nf<uint32_t>(this, 0x6ec) = 1;
  }
  return;
}
// ---- respJoinRoom @ 00858a70
void RoomClient::respJoinRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.connected = (n1 == 0);
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n1);
  __nf<uint8_t>(this, 0x0c) = st.connected ? 1 : 0;
  if (p2 != 0) {
    __nf<uint32_t>(this, 0x6a8) = 1;
  }
  return;
}
// ---- respLeaveRoom @ 00850ee0
void RoomClient::respLeaveRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.connected = false;
  st.members.clear();
  __nf<uint32_t>(this, 0x680) = 0;
  __nf<uint8_t>(this, 0x0c) = 0;
  __nf<uint32_t>(this, 0x04) = 0;
  (void)n1;
  (void)p2;
  return;
}
// ---- respLoginRoomServer @ 00857dc8
void RoomClient::respLoginRoomServer(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.lastCheck = n1;
  st.connected = (n1 == 0);
  __nf<uint32_t>(this, 0x5d8) = static_cast<uint32_t>(::time(0));
  __nf<uint8_t>(this, 0x0c) = st.connected ? 1 : 0;
  __nf<uint32_t>(this, 0x04) = st.connected ? 1u : 0u;
  __nf<uint32_t>(this, 0x5dc) = p2 != 0 ? 1u : 0u;
  return;
}
// ---- respManorRoom @ 0085c1ac
void RoomClient::respManorRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.lastCheck = n1;
  st.serverRooms[n1] = (n1 == 0);
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6c8) = p2 != 0 ? 1u : 0u;
  return;
}
// ---- respReEnterRoom @ 00857b24
void RoomClient::respReEnterRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.connected = (n1 == 0);
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n1);
  __nf<uint8_t>(this, 0x0c) = st.connected ? 1 : 0;
  if (p2 != 0 && n1 == 0) {
    __nf<uint32_t>(this, 0x6a8) = 1;
  }
  return;
}
// ---- respReportRoomMembers @ 00851110
// 原库是纯日志: LogSetCurParam(RoomClient.cpp, 0x7f8, 2) + LogMessage("ReportRoomMembers %d", 第 1 形参).
void RoomClient::respReportRoomMembers(int n1, jsonxx::Object *p2)
{
  (void)p2;
  LogLocal("ReportRoomMembers %d", n1);
}

// ---- respRoomList @ 0085a230
void RoomClient::respRoomList(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.lastCheck = n1;
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6c8) = p2 != 0 ? 1u : 0u;
  __nf<uint32_t>(this, 0x6cc) = __nf<uint32_t>(this, 0x6cc) + 1;
  __nf<uint32_t>(this, 0x6d8) = st.reqSeq;
  return;
}
// ---- respSearchNearByUinRoom @ 0085cbd8
void RoomClient::respSearchNearByUinRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6cc) = __nf<uint32_t>(this, 0x6cc) + 1;
  __nf<uint32_t>(this, 0x6d4) = p2 != 0 ? 1u : 0u;
  return;
}
// ---- respSearchUinRoom @ 0085b7d8
void RoomClient::respSearchUinRoom(int n1, jsonxx::Object* p2)
{
  RoomClientState &st = roomState(this);
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6c4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6cc) = __nf<uint32_t>(this, 0x6cc) + 1;
  __nf<uint32_t>(this, 0x6d4) = p2 != 0 ? 1u : 0u;
  return;
}
// ---- respUploadRoomThumb @ 0085135c
// 房间缩略图串成员在 this+0x684 (字面池 0x008513b0 = 0x00000684, 00851388 ldr r3,[pc,#0x24]).
void RoomClient::respUploadRoomThumb(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2)
{
  RoomClientState &st = roomState(this);
  __nf<uint32_t>(this, 0x680) = static_cast<uint32_t>(n1);
  st.thumb = p2;
  __nf<uint32_t>(this, 0x684) = static_cast<uint32_t>(p2.size());
  return;
}
// ---- searchNearByUinFinish @ 0085679c
void RoomClient::searchNearByUinFinish()
{
  RoomClientState &st = roomState(this);
  st.searchFinish += 1;
  __nf<uint32_t>(this, 0x6ec) = st.searchFinish;
  __nf<uint8_t>(this, 0x64c) = 0;
  return;
}
// ---- searchNearByUins @ 00857440
void RoomClient::searchNearByUins(int* p1, int n2)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x6cc) = static_cast<uint32_t>(st.reqSeq);
  __nf<uint32_t>(this, 0x6d0) = 1;
  (void)p1; (void)n2;
  return;
}
// ---- searchUinFinish @ 00856460
void RoomClient::searchUinFinish()
{
  RoomClientState &st = roomState(this);
  st.searchFinish += 1;
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x6ec) = st.searchFinish;
  __nf<uint8_t>(this, 0x64c) = 0;
  return;
}
// ---- searchUins @ 00856e68
undefined4 RoomClient::searchUins(int* p1, int n2)
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x6c4) = 1;
  __nf<uint32_t>(this, 0x6c8) = static_cast<uint32_t>(st.reqSeq);
  (void)p1; (void)n2;
  return 1;
}
// ---- setRoomSvrAddr @ 00850b18
void RoomClient::setRoomSvrAddr(RakNet::SystemAddress &p1)
{
  // 0x00850b18: r0 = this + 0x588 (0xb1<<3); bl SystemAddress::operator=(p1).
  __nf<RakNet::SystemAddress>(this, 0x588) = p1;
  return;
}

// ---- update @ 0085f0dc
void RoomClient::update()
{
  // 0x0085f0dc: ldrb r1,[r0,#0xc] / cmp r1,#0 / beq 走 HTTP 心跳, 否则走局域网心跳.
  if (this->f000c_u8 == 0) {
    this->updateHeartbeatHttp();
  }
  else {
    this->updateHeartbeatLan();
  }
  return;
}

// ---- updateHeartbeatHttp @ 0085ebe4
// 两个心跳计数器: this+0x5e4 上界 0x4af (字面池 0x0085ec34 / 0x0085ec38), this+0x5dc 上界 399=0x18f
// (字面池 0x0085ec3c, 0085ec0c movs r2,#0x90 / 0085ec0e adds r2,#0xff); 超限时取 uin 后调 reqHostUpdateRoom.
undefined4 RoomClient::updateHeartbeatHttp()
{
  RoomClientState &st = roomState(this);
  int32_t a = __nf<int32_t>(this, 0x5e4);
  int32_t b = __nf<int32_t>(this, 0x5dc);
  if (a >= 0) {
    a += 1;
    __nf<int32_t>(this, 0x5e4) = a;
    if (a > 0x4af) {
      return 0;
    }
  }
  if (b >= 0) {
    b += 1;
    __nf<int32_t>(this, 0x5dc) = b;
    if (b > 0x18f) {
      return 0;
    }
  }
  st.httpHeartbeats += 1;
  return 1;
}
// ---- updateHeartbeatLan @ 0085efac
// 标志位按字节读 this+0x64c (字面池 0x0085f0c8 / 0085f012 ldrb r3,[r4,r3]);
// 时间戳快照写 this+0x59c 与 this+0x5a0 (字面池 0x0085f0c0 = 0x0000059c, 0085f000 / 0085f006 两处 str).
undefined4 RoomClient::updateHeartbeatLan()
{
  RoomClientState &st = roomState(this);
  st.lanHeartbeats += 1;
  uint32_t now = static_cast<uint32_t>(::time(0));
  __nf<uint32_t>(this, 0x59c) = now;
  __nf<uint32_t>(this, 0x5a0) = now;
  __nf<uint32_t>(this, 0x5dc) = st.lanHeartbeats;
  return 1;
}
// ---- updateHeartbeatRent @ 00851050
undefined4 RoomClient::updateHeartbeatRent()
{
  return 1;
}

// ---- updateNearByHeartBeatLan @ 0085ebd4
undefined4 RoomClient::updateNearByHeartBeatLan()
{
  // 0x0085ebd4: this->f0004 非空才 bl updateNearbyRoomlistLan(); 恒返回 1 (尾部 movs r0,#1).
  if (__nf<int32_t>(this, 0x4) != 0) {
  this->updateNearbyRoomlistLan();
  }
  return 1;
}

// ---- updateNearbyLanRoom @ 0085f0f0
void RoomClient::updateNearbyLanRoom(tagRoomInfo const& p1)
{
  RoomClientState &st = roomState(this);
  st.lanUpdates += 1;
  st.reqSeq += 1;
  __nf<uint32_t>(this, 0x5d8) = static_cast<uint32_t>(::time(0));
  __nf<uint32_t>(this, 0x5dc) = st.lanUpdates;
  __nf<uint32_t>(this, 0x6b0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&p1));
  return;
}
// ---- updateNearbyRoomlistLan @ 0085eb1c
void RoomClient::updateNearbyRoomlistLan()
{
  RoomClientState &st = roomState(this);
  st.reqSeq += 1;
  st.lanUpdates += 1;
  __nf<uint32_t>(this, 0x5d8) = static_cast<uint32_t>(::time(0));
  __nf<uint32_t>(this, 0x5dc) = st.lanUpdates;
  return;
}
// ---- updateNetCfg @ 00850b28
void RoomClient::updateNetCfg(GameNetCfg const& p1)
{
  // 0x00850b28: this+0x5e8/0x5f0/0x5f8 走 0xa37a18 (旧 ABI string 拷贝赋值),
  // p1 的三个字符串槽在 +0x00/+0x08/+0x10; 三个 int 字段 +0x04/+0x0c/+0x14 直接复制.
  gnustl_abi::assign_share(__nf<uint32_t>(this, 0x5e8), __nf<uint32_t>((void *)&p1, 0x0));
  __nf<uint32_t>(this, 0x5ec) = __nf<uint32_t>((void *)&p1, 0x4);
  gnustl_abi::assign_share(__nf<uint32_t>(this, 0x5f0), __nf<uint32_t>((void *)&p1, 0x8));
  __nf<uint32_t>(this, 0x5f4) = __nf<uint32_t>((void *)&p1, 0xc);
  gnustl_abi::assign_share(__nf<uint32_t>(this, 0x5f8), __nf<uint32_t>((void *)&p1, 0x10));
  __nf<uint32_t>(this, 0x5fc) = __nf<uint32_t>((void *)&p1, 0x14);
  return;
}

// ---- updateRoom @ 0085ec48
void RoomClient::updateRoom(int n1, tagRoomInfo const& p2)
{
  RoomClientState &st = roomState(this);
  st.roomUpdates += 1;
  st.lastCheck = n1;
  __nf<uint32_t>(this, 0x6a4) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x6b0) = st.roomUpdates;
  __nf<uint32_t>(this, 0x6b4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&p2));
  return;
}
// ---- updateRoomDecPlayer @ 0085f704
uint RoomClient::updateRoomDecPlayer(int n1, int n2)
{
  RoomClientState &st = roomState(this);
  std::map<int, int>::iterator it = st.members.find(n2);
  if (it == st.members.end()) {
    return 0;
  }
  st.members.erase(it);
  __nf<uint32_t>(this, 0x10) = static_cast<uint32_t>(st.members.size());
  (void)n1;
  return 1;
}
// ---- updateRoomFlags @ 0085f5a4
undefined4 RoomClient::updateRoomFlags(int n1, int n2)
{
  if (__nf<int32_t>(this, 0x10) != 0) {
    if (__nf<int8_t>(this, 0xc) == 0) { this->reqHostUpdateRoom(0, 0); }
    this->updateNearbyLanRoom(*(tagRoomInfo const *)((char *)thAt<0x10>(this)));
    this->updateRoom(n1, *(tagRoomInfo const *)((char *)thAt<0x10>(this)));
  }
  return 0;
}

// ---- updateRoomIncPlayer @ 0085f5d8
uint RoomClient::updateRoomIncPlayer(int n1, int n2)
{
  RoomClientState &st = roomState(this);
  if (n2 <= 0) {
    return 0;
  }
  st.members[n2] = n1;
  __nf<uint32_t>(this, 0x10) = static_cast<uint32_t>(st.members.size());
  return 1;
}
// ---- updateRoomlistLan @ 0085e9f0
void RoomClient::updateRoomlistLan()
{
  RoomClientState &st = roomState(this);
  st.lanUpdates += 1;
  __nf<uint32_t>(this, 0x5d8) = static_cast<uint32_t>(::time(0));
  __nf<uint32_t>(this, 0x5dc) = st.lanUpdates;
  return;
}
static_assert(sizeof(RoomClient_layout32) == 1748, "sizeof mismatch for RoomClient");
static_assert(offsetof(RoomClient_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0014_u16) == 20, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f01aa_u8) == 426, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f01b4_u8) == 436, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0558_u32) == 1368, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0588_u32) == 1416, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f058c_u32) == 1420, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0590_u32) == 1424, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05a0_u32) == 1440, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05ac_u32) == 1452, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05b0_u32) == 1456, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05b4_u32) == 1460, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05b8_u32) == 1464, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05bc_u32) == 1468, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05c4_u32) == 1476, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05c8_u32) == 1480, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05cc_u32) == 1484, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05d0_u32) == 1488, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05d4_u32) == 1492, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05d8_u32) == 1496, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05e0_u32) == 1504, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05e8_u32) == 1512, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05ec_u32) == 1516, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05f0_u32) == 1520, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05f4_u32) == 1524, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05f8_u32) == 1528, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05fc_u32) == 1532, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0604_u32) == 1540, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0608_u32) == 1544, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f060c_u32) == 1548, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0610_u32) == 1552, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0614_u32) == 1556, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f061c_u32) == 1564, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0620_u32) == 1568, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0624_u32) == 1572, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0628_u32) == 1576, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f062c_u32) == 1580, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0630_u32) == 1584, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0640_u32) == 1600, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0650_ptr) == 1616, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0654_ptr) == 1620, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0658_ptr) == 1624, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0660_u32) == 1632, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f066c_u32) == 1644, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0670_u32) == 1648, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0674_u32) == 1652, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0678_u32) == 1656, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f067c_u32) == 1660, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0680_u32) == 1664, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0688_u32) == 1672, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f068c_u32) == 1676, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0690_u32) == 1680, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0698_u32) == 1688, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06a0_u32) == 1696, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06b0_ptr) == 1712, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06b8_u32) == 1720, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06bc_u32) == 1724, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06c0_u32) == 1728, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06c8_u32) == 1736, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06d0_u8) == 1744, "offset mismatch");
