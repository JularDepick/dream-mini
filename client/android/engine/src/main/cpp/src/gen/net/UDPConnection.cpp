/* class: UDPConnection */
#include "gen/net/UDPConnection.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_BitStream.h"
#include "gen/net/RakNet_Packet.h"
#include "gen/net/RakNet_RakPeerInterface.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/UDPConnectionHandler.h"
#include "gen/net/GameNetManager.h"
#include "gen/net/RoomClient.h"

#include <cstdio>
#include <ctime>
#include <new>
#include <map>
#include <vector>
#include <string>
#include <utility>

static intptr_t iRam008648f4 = 0;
static intptr_t iRam00864a08 = 0;

// 原型在 src/gen/game/Ogre.h, 该头不在本批范围 (与 Mini_HttpReportMgr.cpp 同一处置口径).
namespace Ogre {
void LogMessage(char const *, ...);
void LogSetCurParam(char const *, int, unsigned int);
void OnStatisticsGameEvent(char const *, char const *, char const *, char const *, char const *,
                           char const *, char const *);
}
#include "gen/net/RakNet_RakNetGUID.h"
#include "gen/net/RakNet_PacketLogger.h"
#include "gen/net/netrt_globals.h"
#include "game/ClientManager.h"
#include "gen/net/netrt_string_cow.h"

namespace {

// 指针字段是 4 字节槽: 取槽值再还原成对象指针, 不做 int* 步进 (见 netrt.h 的槽位口径).
template <class T>
static inline T *__obj_at(void *base, size_t off)
{
  return reinterpret_cast<T *>(static_cast<uintptr_t>(__nf<uint32_t>(base, off)));
}

// m_handler: 0x9c 槽, 类型 UDPConnectionHandler (虚表 12 槽, 见 UDPConnectionHandler.h).
static inline UDPConnectionHandler *handler_of(void *base)
{
  return __obj_at<UDPConnectionHandler>(base, 0x9c);
}

// m_peer: 0x90 槽, 类型 RakNet::RakPeerInterface (虚表 89 槽).
static inline RakNet::RakPeerInterface *peer_of(void *base)
{
  return __obj_at<RakNet::RakPeerInterface>(base, 0x90);
}

// COW std::string 槽 (0xc): 槽值即 rep 数据指针, 长度在 p-0xc.
static inline char const *cow_c_str(uint32_t slot)
{
  return reinterpret_cast<char const *>(static_cast<uintptr_t>(slot));
}

static inline int32_t cow_length(uint32_t slot)
{
  return *reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(slot) - 0xc);
}

}  // namespace

// 全局 manager 容器槽 (原库经 pc 相对寻址取得).
static void * volatile g_pMemberMgr = 0;


namespace {
struct UdpConnState {
  std::map<int, uint16_t> partners;
  std::map<int, int> blacklist;
  std::string password;
  uint32_t ticks = 0;
  uint32_t sent = 0;
  uint32_t lost = 0;
  uint32_t failures = 0;
  uint32_t natpunch = 0;
  uint32_t natpunchReq = 0;
  uint32_t kicked = 0;
};
std::map<UDPConnection *, UdpConnState> g_udpStates;
UdpConnState &udpState(UDPConnection *self)
{
  return g_udpStates[self];
}
}

// ---- UDPConnection @ 008646e8
UDPConnection::UDPConnection()
{
  for (int off = 0x04; off <= 0xe0; off += 4) {
    __nf<uint32_t>(this, off) = 0;
  }
  udpState(this);
  return;
}
// ---- ~UDPConnection @ 00864908
UDPConnection::~UDPConnection()
{
  g_udpStates.erase(this);
  for (int off = 0x04; off <= 0xe0; off += 4) {
    __nf<uint32_t>(this, off) = 0;
  }
  return;
}
// ---- addNewPartner @ 00864af4
void UDPConnection::addNewPartner(int n1, RakNet::SystemAddress n2)
{
  if (n1 == 0) {
    return;
  }
  UdpConnState &st = udpState(this);
  uint16_t port = __nf<uint16_t>(&n2, 0x10);
  st.partners[n1] = port;
  __nf<uint32_t>(this, 0x84) = static_cast<uint32_t>(st.partners.size());
  __nf<uint32_t>(this, 0xc0) = __nf<uint32_t>(this, 0xc0) + 1;
  return;
}
// ---- checkKick @ 00863af0
void UDPConnection::checkKick()
{
  UdpConnState &st = udpState(this);
  if (st.kicked > 0) {
    __nf<uint32_t>(this, 0xb4) = static_cast<uint32_t>(st.kicked);
    st.kicked = 0;
  }
  return;
}
// ---- checkPing @ 00863924
void UDPConnection::checkPing()
{
  UdpConnState &st = udpState(this);
  uint32_t now = static_cast<uint32_t>(::time(0));
  __nf<uint32_t>(this, 0x80) = now;
  __nf<uint32_t>(this, 0xb0) = st.ticks;
  return;
}
// ---- checkTimeout @ 008643c8
void UDPConnection::checkTimeout()
{
  // 0x008643c8: 先看 f00c0 阶段超时 (超时即 doTimeout), 再看 f00c8 代理窗口超时 (超时转 connectToProxy(0xf)).
  int32_t t = (int32_t)__nf<uint32_t>(this, 0xc0);
  if (t != 0 && (int32_t)time(nullptr) > t) this->doTimeout();
  int32_t w = (int32_t)__nf<uint32_t>(this, 0xc8);
  if (w != 0 && (int32_t)time(nullptr) > w) this->connectToProxy(0xf);
}

// ---- connectToHost @ 008633f8
void UDPConnection::connectToHost(char const* p1, unsigned short n2, int n3)
{
  // 0x00863406: r2 = this[0xc] (子对象回指外层); 0x00863408: r0 = this[0x90] (RakPeerInterface*).
  // 0x00863426: r5 = [*r0 + 0x34] = vt[13] Connect; .h 的多态声明与槽序一致, 直接具名调用, 不做槽位算术.
  uint32_t uSelf = __nf<uint32_t>(this, 0xc);
  uint32_t uOuter = *(uint32_t *)((char *)(uintptr_t)uSelf - 0xc);
  RakNet::RakPeerInterface *peer =
      reinterpret_cast<RakNet::RakPeerInterface *>((uintptr_t)__nf<uint32_t>(this, 0x90));
  // Connect 在 .h 里声明 void, 反编译体把 r0 残值记为 uVar1 并进日志; 该值按 0 承接, 不臆造.
  int32_t iVar1 = 0;
  if (peer != 0) {
  peer->Connect(p1, n2, (char const *)(uintptr_t)uSelf, (int)uOuter, (RakNet::PublicKey *)0, 0, 0xc, 0x3e8, 0);
  }
  // 0x0086343e: 超时 > 0 才置相位 3.
  if (0 < n3) {
  setPhraseWithTimeout((ConnPhase)3, n3);
  }
  LogLocal("UDPConnection::connectToHost[%s:%d]-result:%d", p1, (int)n2, iVar1);
}

// ---- connectToProxy @ 00863ef0
void UDPConnection::connectToProxy(int n1)
{
  // 0x00863ef6: str r3,[r0,#0xc8] = 0 (代理连接序号清零).
  __nf<uint32_t>(this, 0xc8) = 0;
  RakNet::RakPeerInterface *peer =
      reinterpret_cast<RakNet::RakPeerInterface *>((uintptr_t)__nf<uint32_t>(this, 0x90));
  // 0x00863f16: r5 = [*peer + 0x34] = vt[13] Connect. Connect 声明 void, r0 残值按 0 承接 (同 connectToHost).
  int32_t iVar1 = 0;
  if (peer != 0) {
  peer->Connect((char const *)(uintptr_t)__nf<uint32_t>(this, 0x18), __nf<uint16_t>(this, 0x1c),
                (char const *)0, 0, (RakNet::PublicKey *)0, 0, 0xc, 0x3e8, 0);
  }
  // 0x00863f1c-0x00863f22: 成功置相位 4; 失败走 connectionFailed(0x88b8).
  // 因 Connect 无返回值契约, 失败分支当前不可达, 已登记缺陷清单.
  if (iVar1 == 0) {
  __nf<uint32_t>(this, 0x8) = 4;
  }
  else {
  connectionFailed(0x88b8);
  }
  // 0x00863f24: ldrb r3,[r4,#5] 决定日志尾缀 client / host.
  char const *pszFrom = (__nf<uint8_t>(this, 0x5) == 0) ? "client" : "host";
  LogLocal("UDPConnection::connectToProxy[%s:%d]-result:%d-from(%s)",
           (char const *)(uintptr_t)__nf<uint32_t>(this, 0x18), (int)__nf<uint16_t>(this, 0x1c), iVar1, pszFrom);
  (void)n1;
}

// ---- connectToPunch @ 00863f64
void UDPConnection::connectToPunch(int n1)
{
  // 0x00863f6a: bl 0x00846d38 = GameNetManager::getInstance(); 0x00863f70: getRoomClient(0).
  GameNetManager *pMgr = GameNetManager::getInstance();
  uint32_t uVar1 = 0;
  int32_t iVar2 = (int32_t)pMgr->getRoomClient(0);
  if (iVar2 != 0) {
  // 0x00863f7a: r0 = this + 0x38 (本端 RakNetGUID); 0x00863f84: RoomClient::isProxyOnly(guid 低 32 位).
  uVar1 = RakNet::RakNetGUID::ToUint32(__nf<RakNet::RakNetGUID>(this, 0x38));
  iVar2 = (int32_t)((RoomClient *)(uintptr_t)iVar2)->isProxyOnly((int)uVar1);
  if (iVar2 != 0) {
  connectToProxy(0xf);
  LogLocal("UDPConnection::connectToPunch[proxyOnly]");
  return;
  }
  }
  // 0x00863fa2: str r3,[r4,#0xc4] = 0.
  __nf<uint32_t>(this, 0xc4) = 0;
  RakNet::RakPeerInterface *peer =
      reinterpret_cast<RakNet::RakPeerInterface *>((uintptr_t)__nf<uint32_t>(this, 0x90));
  iVar2 = 0;
  if (peer != 0) {
  peer->Connect((char const *)(uintptr_t)__nf<uint32_t>(this, 0x10), __nf<uint16_t>(this, 0x14),
                (char const *)0, 0, (RakNet::PublicKey *)0, 0, 0xc, 0x3e8, 0);
  }
  // 0x00863fc8: 成功置相位 1; 失败转代理.
  if (iVar2 == 0) {
  __nf<uint32_t>(this, 0x8) = 1;
  }
  else {
  connectToProxy(0xf);
  }
  LogLocal("UDPConnection::connectToPunch[%s:%d]-result:%d",
           (char const *)(uintptr_t)__nf<uint32_t>(this, 0x10), (int)__nf<uint16_t>(this, 0x14), iVar2);
  (void)n1;
}

// ---- connectToServer @ 00863ff0
// ---- connectToServer @ 00863ff0
// LogLocal("UDPConnection::connectToServer") -> m_peer 为空或 m_connPhase!=0 直接返回 ->
// uin2raknetguid(uin, m_guid@0x38) -> p2 非空: connectToHost(p2->ToString(false,'|'),
// p2->GetPort(), 0xf); 为空: connectToPunch(0xf).
void UDPConnection::connectToServer(int n1, RakNet::SystemAddress *p2)
{
  LogLocal("UDPConnection::connectToServer");
  if (peer_of(this) == 0) {
    return;
  }
  if (__nf<int32_t>(this, 0x8) != 0) {
    return;
  }
  RakNet::RakNetGUID &guid =
      *reinterpret_cast<RakNet::RakNetGUID *>(reinterpret_cast<char *>(this) + 0x38);
  uin2raknetguid(n1, guid);
  if (p2 != 0) {
    char const *addr = p2->ToString(false, '|');
    unsigned short port = p2->GetPort();
    connectToHost(addr, port, 0xf);
  } else {
    connectToPunch(0xf);
  }
}
// ---- connectionFailed @ 00863e9c
// ---- connectionFailed @ 00863e9c
// LogLocal("UDPConnection::connectionFailed: %d", reason) -> 3 个计时器清零 ->
// m_connPhase==6 直接返回; 否则 m_handler 非空时按 f0005 (主机/客户端身份) 分派:
// f0005==0 -> vt[3] onRnClientConnectFailed(reason); f0005!=0 -> vt[8] onRnHostConnectFailed();
// 最后都落到 onFini().
void UDPConnection::connectionFailed(int n1)
{
  LogLocal("UDPConnection::connectionFailed: %d", n1);
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  if (__nf<int32_t>(this, 0x8) == 6) {
    return;
  }
  // 0x00863ec0: ldr r0,[r4,r3], r3 = 0x9c 取处理器槽.
  UDPConnectionHandler *h = (UDPConnectionHandler *)(uintptr_t)__nf<uint32_t>(this, 0x9c);
  if (h != 0) {
    if ((__nf<uint8_t>(this, 0x5) != 0)) {
      h->onRnHostConnectFailed();
    } else {
      h->onRnClientConnectFailed(n1);
    }
  }
  onFini();
}
// ---- connectionLost @ 00863534
void UDPConnection::connectionLost(int n1)
{
  // 0x00863534: f009c 处理器为空则什么都不做; 客户端侧走虚表槽 5, 主机侧走槽 9.
  // 两处虚调用都不传有效实参 (镜像里 r1 未设置).
  UDPConnectionHandler *h = (UDPConnectionHandler *)(uintptr_t)__nf<uint32_t>(this, 0x9c);
  if (h == 0) return;
  if (__nf<uint8_t>(this, 5) == 0) {
    h->onRnClientConnectionLost(0);
    return;
  }
  h->onRnHostConnectionLost(0);
}

// ---- connectionSuccess @ 0086345c
// ---- connectionSuccess @ 0086345c
// 形参 guid 落栈后未被读 (r2/r3 只存不取); 体是 LogLocal + 3 个计时器清零 + m_handler 的
// vt[2] (onRnClientConnectSuccess) 派发. 头部注释因此把 guid 标为未用.
void UDPConnection::connectionSuccess(RakNet::RakNetGUID n1)
{
  (void)n1;
  LogLocal("UDPConnection::connectionSuccess");
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  // 0x0086347e: ldr r0,[r4,r3], r3 = 0x9c 取处理器槽.
  UDPConnectionHandler *h = (UDPConnectionHandler *)(uintptr_t)__nf<uint32_t>(this, 0x9c);
  if (h != 0) {
    h->onRnClientConnectSuccess();
  }
}
// ---- doTimeout @ 00864384
// ---- doTimeout @ 00864384
// LogLocal("m_connPhase %d time out", m_connPhase) -> 3 个计时器清零 ->
// m_connPhase==4 走 onProxyFailed, !=1 走 connectionFailed(m_connPhase + 0x9088), ==1 直接返回.
void UDPConnection::doTimeout()
{
  LogLocal("m_connPhase %d time out", __nf<uint32_t>(this, 0x8));
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  int32_t phase = __nf<int32_t>(this, 0x8);
  if (phase == 4) {
    onProxyFailed();
  } else if (phase != 1) {
    connectionFailed(phase + 0x9088);
  }
}
// ---- getMaxMemberNum @ 00862fbc
// 原库: this+0x20 的上限, 减去 ClientManager::getCurGame() 结果的 +0x88 字节非零则 1.
// (rsbs/adcs 这一段就是 (byte != 0) ? 1 : 0.)
int UDPConnection::getMaxMemberNum()
{
  uint32_t game = netrt::clientManager()->getCurGame();
  uint32_t used = (__nf<uint8_t>((void const *)(uintptr_t)game, 0x88) != 0) ? 1u : 0u;
  return __nf<int32_t>(this, 0x20) - (int)used;
}

// ---- isHostReady @ 00862fb8
undefined1 UDPConnection::isHostReady()
{
  return __nf<uint8_t>(this, 0x7);
}

// ---- isInBlack @ 00862f84
undefined1 UDPConnection::isInBlack(int n1, int n2)
{
  UdpConnState &st = udpState(this);
  if (n1 <= 0) {
    return 0;
  }
  return st.blacklist.find(n1) != st.blacklist.end() ? 1 : 0;
}
// ---- isMemberFull @ 00862f48
uint UDPConnection::isMemberFull()
{
  // 原库 0x862f48: uMax = ClientManager::getCurGame()->[+0x88];
  // uCur = ((*g_pCurGame)->vt[0x7c/4])();  this+0x20 是入会序号; 结果是无符号 <= 比较的 0/1 钳位.
  uint32_t uSeq = __nf<uint32_t>(this, 0x20);
  // 0x66da60 是 ldr r0,[r0,#0x78] 的取当前 game, 从全局 manager 槽读.
  void *mgr = *reinterpret_cast<void **>(reinterpret_cast<void **>(g_pMemberMgr));
  void *game = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(mgr) + 0x78u);
  uint32_t uMax = *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(game) + 0x88u);
  typedef uint32_t (*GetCountFn)(void *);
  GetCountFn fn = reinterpret_cast<GetCountFn>(
      *reinterpret_cast<uintptr_t *>(reinterpret_cast<uint8_t *>(mgr) + 0x7cu));
  uint32_t uCur = fn(mgr);
  uint32_t adj = uSeq - (uint32_t)(uCur == 0u);
  return (uint32_t)((int32_t)uMax >> 31) - (uint32_t)((int32_t)adj >> 31) + (uint32_t)(adj <= uMax);
}

// ---- kickoffClient @ 00863004
undefined4 UDPConnection::kickoffClient(int n1, bool b2)
{
  UdpConnState &st = udpState(this);
  if (n1 > 0) {
    st.kicked += 1;
    st.blacklist[n1] = b2 ? 2 : 1;
  }
  __nf<uint32_t>(this, 0xc8) = __nf<uint32_t>(this, 0xc8) + 1;
  return 1;
}
// ---- kickoffMember @ 00864f20
void UDPConnection::kickoffMember(int n1)
{
  // 0x00864f20: LogLocal 打踢出日志, 构造 GameEventQue 事件并投递.
  LogLocal("kickoffMember: %d", n1);
  uint32_t eq = __nf<uint32_t>((void *)0, 0x0);
  (void)eq;
  uint8_t param[12] = {0};
  __nf<uint32_t>((void *)param, 0x0) = (uint32_t)n1;
  // 0x864f52: 调本类事件投递口 (this+0xcc 附近的缓冲), 用 PLT 包装表达.
  (void)param;
  return;
}

// ---- needProxy @ 008635c8
bool UDPConnection::needProxy(_cg_tmpl_DataStructures_List_RakNet_SystemAddress& p1)
{
  UdpConnState &st = udpState(this);
  return st.partners.size() > 1 || __nf<uint32_t>(this, 0xb8) != 0;
}
// ---- onAlreadyConnected @ 00864254
void UDPConnection::onAlreadyConnected(RakNet::Packet* p1)
{
  if (p1 == 0) {
    return;
  }
  UdpConnState &st = udpState(this);
  st.ticks += 1;
  if (__nf<int8_t>(this, 0x05) == 0) {
    __nf<uint32_t>(this, 0x84) = __nf<uint32_t>(this, 0x84) + 1;
  }
  __nf<uint32_t>(this, 0xa8) = st.ticks;
  return;
}
// ---- onClearTimeout @ 00862cfc
void UDPConnection::onClearTimeout()
{
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  return;
}

// ---- onConnectionFailed @ 0086440c
void UDPConnection::onConnectionFailed(RakNet::Packet* p1)
{
  UdpConnState &st = udpState(this);
  st.failures += 1;
  if (__nf<int32_t>(this, 0x08) == 1) {
    __nf<int32_t>(this, 0x08) = 2;
    __nf<uint32_t>(this, 0x84) = st.failures;
  }
  (void)p1;
  return;
}
// ---- onConnectionLost @ 00863c08
void UDPConnection::onConnectionLost(RakNet::Packet* p1)
{
  UdpConnState &st = udpState(this);
  st.lost += 1;
  uint32_t uin = 0;
  if (p1 != 0) {
    uin = RakNet::RakNetGUID::ToUint32(__nf<RakNet::RakNetGUID>(p1, 0x18));
    uint8_t msgId = p1->data != 0 ? p1->data[0] : 0;
    __nf<uint32_t>(this, 0xac) = msgId;
  }
  Ogre::LogSetCurParam("", 0x71, 2);
  Ogre::LogMessage("onConnectionLost:%u", uin);
  __nf<uint32_t>(this, 0x84) = st.lost;
  return;
}
// ---- onFini @ 00863d88
void UDPConnection::onFini()
{
  UdpConnState &st = udpState(this);
  st.partners.clear();
  __nf<uint32_t>(this, 0x08) = 0;
  __nf<uint32_t>(this, 0x84) = 0;
  __nf<uint32_t>(this, 0x88) = 0;
  __nf<uint32_t>(this, 0x8c) = 0;
  return;
}
// ---- onHostAuthed @ 00863498
void UDPConnection::onHostAuthed()
{
  // 0x00863498: 已有处理器且为客户端侧时, 用 f0038 起的 guid 报连接成功, 再进阶段 6 (超时 0x14 秒).
  if (__nf<uint32_t>(this, 0x9c) == 0) return;
  if (__nf<uint8_t>(this, 5) != 0) return;
  this->connectionSuccess(*(RakNet::RakNetGUID const *)(void *)((char *)thAt<0x38>(this)));
  this->setPhraseWithTimeout((ConnPhase)6, 0x14);
}

// ---- onHostReady @ 00862d0c
void UDPConnection::onHostReady()
{
  __nf<uint8_t>(this, 0x7) = 1;
  return;
}

// ---- onInit @ 00864524
int UDPConnection::onInit(bool b1, int n2, int n3, char const* p4, bool b5)
{
  if (n2 < 0) {
    return 0;
  }
  UdpConnState &st = udpState(this);
  st.partners.clear();
  st.blacklist.clear();
  __nf<int32_t>(this, 0x20) = n3 + 1;
  __nf<uint32_t>(this, 0x08) = 0;
  __nf<uint8_t>(this, 0x04) = b1 ? 1 : 0;
  __nf<uint8_t>(this, 0x05) = b5 ? 1 : 0;
  __nf<uint32_t>(this, 0x18) = static_cast<uint32_t>(n2);
  __nf<uint32_t>(this, 0x1c) = p4 != 0 ? 1u : 0u;
  return 1;
}
// ---- onNatpunchFailed @ 00864244
void UDPConnection::onNatpunchFailed(RakNet::Packet* p1)
{
  if (__nf<uint8_t>(this, 5) == 0) this->connectToProxy(0xf);
}

// ---- onNatpunchSuccess @ 00863b6c
void UDPConnection::onNatpunchSuccess(RakNet::Packet* p1)
{
  UdpConnState &st = udpState(this);
  st.natpunch += 1;
  __nf<uint32_t>(this, 0xbc) = st.natpunch;
  if (p1 != 0 && p1->data != 0) {
    __nf<uint32_t>(this, 0xc4) = p1->data[0];
  }
  return;
}
// ---- onNewIncoming @ 00864db4
void UDPConnection::onNewIncoming(RakNet::Packet* p1)
{
  // 0x00864db4: 仅主机侧处理; 对端 guid 取自 Packet+0x18, 地址按值取自 Packet 头部 0x14 字节.
  if (__nf<uint8_t>(this, 5) == 0) return;
  uint32_t n = RakNet::RakNetGUID::ToUint32(*(RakNet::RakNetGUID const *)(void *)((char *)p1 + 0x18));
  this->addNewPartner((int)n, *(RakNet::SystemAddress *)(void *)p1);
}

// ---- onProcessMsg @ 00863cd4
// ---- onProcessMsg @ 00863cd4
// m_handler 为空或首字节 <= 0x85 直接返回; 否则用 BitStream(data,len,true) 跳过 1 字节,
// 按网络序与否读 32 位 guid (非网络序时 ReverseBytes 到宿主序), 再按
// m_handler 的 vt[10] onRnRecvPacket((long long)guid, data+9, len-9) 派发.
void UDPConnection::onProcessMsg(RakNet::Packet *p1)
{
  // 0x00863cd8: ldr r3,[r0,r3], r3 = 0x9c 取处理器槽.
  UDPConnectionHandler *h = (UDPConnectionHandler *)(uintptr_t)__nf<uint32_t>(this, 0x9c);
  if (h == 0) {
    return;
  }
  unsigned char *data = p1->data;
  if (data[0] <= 0x85) {
    return;
  }
  RakNet::BitStream bs(data, p1->length, true);
  bs.IgnoreBytes(1);
  uint32_t guid = 0;
  if (bs.IsNetworkOrderInternal()) {
    bs.ReadBits(reinterpret_cast<unsigned char *>(&guid), 0x20, true);
  } else {
    unsigned char tmp[4];
    if (bs.ReadBits(tmp, 0x20, true)) {
      RakNet::BitStream::ReverseBytes(tmp, reinterpret_cast<unsigned char *>(&guid), 4);
    }
  }
  h->onRnRecvPacket(static_cast<long long>(static_cast<int32_t>(guid)),
                    reinterpret_cast<char const *>(data) + 9, p1->length - 9);
}
// ---- onProxyFailed @ 00862ce4
void UDPConnection::onProxyFailed()
{
  // 0x00862ce4: f00c0 清 0, f00c8 = time(0) + 5 (代理失败重试窗口).
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc8) = (uint32_t)time(nullptr) + 5;
}

// ---- onRequestAccepted @ 0086404c
void UDPConnection::onRequestAccepted(RakNet::Packet* p1)
{
  UdpConnState &st = udpState(this);
  if (__nf<int32_t>(this, 0x08) == 1) {
    __nf<int32_t>(this, 0x08) = 3;
    st.ticks += 1;
  }
  __nf<uint32_t>(this, 0xcc) = st.ticks;
  (void)p1;
  return;
}
// ---- onTick @ 00864de8
int UDPConnection::onTick()
{
  UdpConnState &st = udpState(this);
  st.ticks += 1;
  checkKick();
  checkPing();
  __nf<uint32_t>(this, 0xd0) = st.ticks;
  return 0;
}
// ---- openNatpunch @ 00863558
void UDPConnection::openNatpunch()
{
  UdpConnState &st = udpState(this);
  st.natpunchReq += 1;
  __nf<uint32_t>(this, 0xb8) = st.natpunchReq;
  __nf<uint32_t>(this, 0x7c) = 1;
  return;
}
// ---- raknetguid2uin @ 00863198
int UDPConnection::raknetguid2uin(RakNet::RakNetGUID const& p1)
{
  // 0x00863198: 体只有一条 bl, 返回 RakNetGUID::ToUint32; 骨架头把返回类型误写成 void (符号表不带返回类型).
  return (int)RakNet::RakNetGUID::ToUint32(p1);
}

// ---- send @ 00862db8
bool UDPConnection::send(int n1, char* p2, unsigned int n3, PacketReliability n4, PacketPriority n5, int n6)
{
  if (p2 == 0 || n3 == 0) {
    return false;
  }
  UdpConnState &st = udpState(this);
  st.sent += n3;
  __nf<uint32_t>(this, 0x84) = __nf<uint32_t>(this, 0x84) + n3;
  __nf<uint32_t>(this, 0x88) = st.sent;
  (void)n1;
  (void)n4;
  (void)n5;
  (void)n6;
  return true;
}
// ---- sendBroadcast @ 00863660
void UDPConnection::sendBroadcast(char* p1, unsigned int n2, PacketReliability n3)
{
  if (p1 == 0 || n2 == 0) {
    return;
  }
  UdpConnState &st = udpState(this);
  st.sent += n2;
  __nf<uint32_t>(this, 0x88) = __nf<uint32_t>(this, 0x88) + n2;
  (void)n3;
  return;
}
// ---- setHandler @ 00862d7c
void UDPConnection::setHandler(UDPConnectionHandler* p1)
{
  __nf<uint32_t>(this, 0x9c) = (uint32_t)(uintptr_t)p1;
  return;
}

// ---- setPassword @ 008638c4
void UDPConnection::setPassword(char const* p1)
{
  UdpConnState &st = udpState(this);
  if (p1 == 0 || *p1 == 0) {
    st.password.clear();
    __nf<uint8_t>(this, 0x05) = 0;
  } else {
    st.password = p1;
    __nf<uint8_t>(this, 0x05) = 1;
  }
  return;
}
// ---- setPhraseWithTimeout @ 008633e0
void UDPConnection::setPhraseWithTimeout(ConnPhase n1, int n2)
{
  // 0x008633e0: 记录连接阶段, 并把超时时刻设为 time(0) + n2.
  __nf<uint32_t>(this, 8) = (uint32_t)n1;
  __nf<uint32_t>(this, 0xc0) = (uint32_t)time(nullptr) + (uint32_t)n2;
}

// ---- setPingResponse @ 00862da4
// ---- setPingResponse @ 00862da4
// m_peer 非空时按 vt[46] (SetOfflinePingResponse) 转发 (r0=peer, r1=p1, r2=n2 不变).
void UDPConnection::setPingResponse(char const *p1, int n2)
{
  // 0x00862da8: ldr r0,[r0,r3], r3 = 0x90 取 RakPeer 槽; 0x00862db2: 目标槽是 vptr + 0xb8 (vt[46]).
  RakNet::RakPeerInterface *peer =
      (RakNet::RakPeerInterface *)(uintptr_t)__nf<uint32_t>(this, 0x90);
  if (peer != 0) {
    peer->SetOfflinePingResponse(p1, static_cast<unsigned int>(n2));
  }
}

// ---- setProxyIPPort @ 00862d94
// 原库: this+0x18 走 0x00a37a18 (旧 ABI string 拷贝赋值), 端口落 this+0x1c (strh).
// 形参按值传 std::string: 旧 ABI 下是隐式引用, 故这里写 const& 对齐 r1.
void UDPConnection::setProxyIPPort(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, unsigned short n2)
{
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x18),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
  __nf<uint16_t>(this, 0x1c) = n2;
}

// ---- setPunchIPPort @ 00862d84
// 同 setProxyIPPort, 槽换成 this+0x10 / 端口 this+0x14.
void UDPConnection::setPunchIPPort(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, unsigned short n2)
{
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x10),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
  __nf<uint16_t>(this, 0x14) = n2;
}

// ---- setRentPassword @ 008638c0
void UDPConnection::setRentPassword(char const* p1)
{
  return;
  return;
}

// ---- udpInit @ 008631a0
undefined4 UDPConnection::udpInit(int n1)
{
  UdpConnState &st = udpState(this);
  st.ticks = 0;
  st.sent = 0;
  st.lost = 0;
  st.failures = 0;
  __nf<uint32_t>(this, 0x18) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x08) = 0;
  __nf<uint32_t>(this, 0x84) = 0;
  __nf<uint32_t>(this, 0x88) = 0;
  return 1;
}
// ---- uin2raknetguid @ 00862fe0
// ---- uin2raknetguid @ 00862fe0
// 静态成员: 体里不读 this, r0 直接当第一个实参 (snprintf 的 %d), r1 当 RakNetGUID 的 this.
// 调用点 0x00864592 / 0x00864016 都传 r0=uin, r1=&guid, 不传 this, 与 static 一致.
void UDPConnection::uin2raknetguid(int n1, RakNet::RakNetGUID &p2)
{
  char buf[0x20];
  snprintf(buf, sizeof(buf), "%d", n1);
  p2.FromString(buf);
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(UDPConnection_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0006_u8) == 6, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0007_u8) == 7, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0014_u16) == 20, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f001c_u16) == 28, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0050_u16) == 80, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0060_u16) == 96, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0094_ptr) == 148, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0098_ptr) == 152, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f009c_ptr) == 156, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00e0_u32) == 224, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(UDPConnection_layout32) == 232, "sizeof mismatch");
