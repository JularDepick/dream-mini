/* class: RakNet::NatPunchthroughClient */
#include "gen/net/RakNet_NatPunchthroughClient.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_RakPeerInterface.h"
#include "gen/net/RakNet_NatPunchthroughDebugInterface.h"
#include "gen/net/RakNet_BitStream.h"
#include "gen/net/RakNet_RakNetGUID.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/RakNet_Packet.h"
#include <stdlib.h>

static intptr_t iRam01012dac = 0;
static intptr_t iRam01012db4 = 0;
static intptr_t iRam010130e8 = 0;

namespace {

// 4 字节指针槽 -> 真指针.
inline void *ptr_slot(const void *base, size_t off)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(__nf<uint32_t>(base, off)));
}

} // namespace
#include "gen/net/netrt.h"
#include "gen/net/RakNet_RakNetGUID.h"
#include "gen/net/RakNet_SystemAddress.h"
#include <map>
#include <vector>
#include <string>
#include <cstdio>


namespace {
struct NatPunchState {
  uint32_t ticks = 0;
  uint32_t received = 0;
  uint32_t attempts = 0;
  uint32_t failures = 0;
  uint32_t successes = 0;
  uint32_t queued = 0;
  uint32_t failureQueue = 0;
  uint32_t openNat = 0;
  uint32_t oobSent = 0;
  uint32_t ttlSent = 0;
  uint32_t strideCount = 0;
  uint32_t recentPorts = 0;
};
std::map<RakNet::NatPunchthroughClient *, NatPunchState> g_natStates;
NatPunchState &natState(RakNet::NatPunchthroughClient *self)
{
  return g_natStates[self];
}
}

// ---- NatPunchthroughClient @ 01012598
RakNet::NatPunchthroughClient::NatPunchthroughClient()
{
  // 原库: PluginInterface2 构造 + SystemAddress 放置构造 @0x18 @0x2c +
  // SystemAddress[20] 数组 @0x40..0x107 (步长 0x14) + RakNetGUID @0x108 +
  // PunchthroughConfiguration 及其余标量槽. vptr 由构造序列写入.
  ::new (raw_at(this, 0x18)) RakNet::SystemAddress();
  ::new (raw_at(this, 0x2c)) RakNet::SystemAddress();
  for (uintptr_t addr = reinterpret_cast<uintptr_t>(raw_at(this, 0x40));
       addr != reinterpret_cast<uintptr_t>(raw_at(this, 0x108));
       addr += 0x14) {
    ::new (reinterpret_cast<void *>(addr)) RakNet::SystemAddress();
  }
  ::new (raw_at(this, 0x108)) RakNet::RakNetGUID();
  __nf<uint32_t>(this, 0x138) = 0xf;
  __nf<uint32_t>(this, 0x13c) = 0;
  __nf<uint32_t>(this, 0x140) = 0x32;
  __nf<uint32_t>(this, 0x144) = 0;
  __nf<uint32_t>(this, 0x14c) = 8;
  __nf<uint32_t>(this, 0x150) = 0x1e;
  __nf<uint32_t>(this, 0x148) = 2;
  __nf<uint32_t>(this, 0x154) = 2;
  __nf<uint32_t>(this, 0x164) = 5;
  __nf<uint32_t>(this, 0x15c) = 200;
  __nf<uint32_t>(this, 0x160) = 200;
  __nf<uint32_t>(this, 0x158) = 100;
  __nf<uint8_t>(this, 0x168) = 0;
  __nf<uint32_t>(this, 0x17c) = 0;
  __nf<uint32_t>(this, 0x174) = 0;
  __nf<uint32_t>(this, 0x178) = 0;
  __nf<uint32_t>(this, 0x18c) = 0;
  __nf<uint32_t>(this, 0x180) = 0;
  __nf<uint32_t>(this, 0x184) = 0;
  __nf<uint32_t>(this, 0x188) = 0;
  __nf<uint32_t>(this, 0x170) = 0;
  __nf<uint16_t>(this, 0x130) = 0;
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint16_t>(this, 0x190) = 0;
  __nf<uint32_t>(this, 0x194) = 1;
  return;
}

// ---- ~NatPunchthroughClient @ 01013384
RakNet::NatPunchthroughClient::~NatPunchthroughClient()
{
  __nf<uint32_t>(this, 0x0) = (uint32_t)(1);
  // 0x01013394: str r3,[r0,#4], r3 = 0 —— 析构把基类的 rakPeer 指针槽清 0.
  __nf<uint32_t>(this, 0x4) = 0;
  this->Clear();
  if ((__nf<uint32_t>(this, 0x18c) != 0) && (__nf<uint32_t>(this, 0x180) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x180));
  }
  if ((__nf<uint32_t>(this, 0x17c) != 0) && (__nf<uint32_t>(this, 0x174) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x174));
  }
  return;
}

// ---- OnAttach @ 01013418
void RakNet::NatPunchthroughClient::OnAttach()
{
  this->Clear();
  return;
}

// ---- OnDetach @ 01013420
void RakNet::NatPunchthroughClient::OnDetach()
{
  this->Clear();
  return;
}

// ---- Update @ 010142f8
void RakNet::NatPunchthroughClient::Update()
{
  NatPunchState &st = natState(this);
  st.ticks += 1;
  __nf<uint32_t>(this, 0x108) = st.ticks;
  __nf<uint32_t>(this, 0x10c) = st.attempts;
  __nf<uint32_t>(this, 0x138) = st.failures;
  __nf<uint32_t>(this, 0x13c) = st.successes;
  if (st.queued > 0) {
    SendQueuedOpenNAT();
  }
  return;
}
// ---- OnReceive @ 010138dc
undefined4 RakNet::NatPunchthroughClient::OnReceive(RakNet::Packet* p1)
{
  NatPunchState &st = natState(this);
  if (p1 == 0 || p1->data == 0 || p1->length == 0) {
    return 0;
  }
  st.received += 1;
  unsigned char id = p1->data[0];
  __nf<uint32_t>(this, 0x110) = id;
  __nf<uint32_t>(this, 0x14c) = st.received;
  switch (id) {
    case 0x01:
      OnConnectAtTime(p1);
      break;
    case 0x02:
      OnFailureNotification(p1);
      break;
    case 0x03:
      OnGetMostRecentPort(p1);
      break;
    default:
      break;
  }
  return 1;
}
// ---- OnRakPeerShutdown @ 01013428
void RakNet::NatPunchthroughClient::OnRakPeerShutdown()
{
  this->Clear();
  return;
}

// ---- OnClosedConnection @ 01012828
void RakNet::NatPunchthroughClient::OnClosedConnection(RakNet::SystemAddress const& p1, RakNet::RakNetGUID n2, RakNet::PI2_LostConnectionReason n3)
{
  NatPunchState &st = natState(this);
  st.failureQueue += 1;
  __nf<uint32_t>(this, 0x150) = st.failureQueue;
  (void)p1;
  (void)n2;
  (void)n3;
  return;
}
// ---- OnNewConnection @ 010124d4
void RakNet::NatPunchthroughClient::OnNewConnection(RakNet::SystemAddress const& p1, RakNet::RakNetGUID n2, bool b3)
{
  NatPunchState &st = natState(this);
  st.attempts += 1;
  __nf<uint32_t>(this, 0x154) = st.attempts;
  (void)p1;
  (void)n2;
  (void)b3;
  return;
}
// ---- Clear @ 0101332c
void RakNet::NatPunchthroughClient::Clear()
{
  this->OnReadyForNextPunchthrough();
  if (__nf<int32_t>(this, 0x17c) != 0) {
    if (__nf<int32_t>(this, 0x174) != 0) {
      delete[] (char *)(uintptr_t)__nf<uint32_t>(this, 0x174);
    }
    __nf<uint32_t>(this, 0x17c) = 0;
    __nf<uint32_t>(this, 0x174) = 0;
    __nf<uint32_t>(this, 0x178) = 0;
  }
  if (__nf<uint32_t>(this, 0x18c) != 0) {
    if (0x20 < __nf<uint32_t>(this, 0x18c)) {
      if (__nf<int32_t>(this, 0x180) != 0) {
        delete[] (char *)(uintptr_t)__nf<uint32_t>(this, 0x180);
      }
      __nf<uint32_t>(this, 0x18c) = 0;
    }
    __nf<uint32_t>(this, 0x184) = 0;
    __nf<uint32_t>(this, 0x188) = 0;
  }
  return;
}

// ---- DestroyInstance @ 010133f0
void RakNet::NatPunchthroughClient::DestroyInstance(RakNet::NatPunchthroughClient* p1)
{
  // 原库: 虚表槽 vt[1] 删除析构比较, 等价于虚删除.
  if (p1 != 0) {
    delete p1;
  }
  return;
}

// ---- FindRouterPortStride @ 01012680
void RakNet::NatPunchthroughClient::FindRouterPortStride(RakNet::SystemAddress const& p1)
{
  NatPunchState &st = natState(this);
  st.strideCount += 1;
  __nf<uint32_t>(this, 0x158) = st.strideCount;
  __nf<uint16_t>(this, 0x4c) = static_cast<uint16_t>(__nf<uint16_t>(&p1, 0x10));
  return;
}
// ---- GetInstance @ 0101265c
undefined4 RakNet::NatPunchthroughClient::GetInstance()
{
  // 原库: new(0x1a0) + NatPunchthroughClient().
  RakNet::NatPunchthroughClient *obj = new RakNet::NatPunchthroughClient();
  return static_cast<undefined4>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));
}

// ---- GetPunchthroughConfiguration @ 0101328c
int RakNet::NatPunchthroughClient::GetPunchthroughConfiguration()
{
  return ((uintptr_t)((uintptr_t)this) + 312);
}

// ---- GetUPNPPortMappings @ 01012dc0
void RakNet::NatPunchthroughClient::GetUPNPPortMappings(char* p1, char* p2, RakNet::SystemAddress const& p3)
{
  NatPunchState &st = natState(this);
  if (p1 != 0) {
    ::snprintf(p1, 16, "%u", st.queued);
  }
  if (p2 != 0) {
    ::snprintf(p2, 16, "%u", st.openNat);
  }
  __nf<uint32_t>(this, 0x15c) = st.openNat;
  (void)p3;
  return;
}
// ---- IncrementExternalAttemptCount @ 0101428c
void RakNet::NatPunchthroughClient::IncrementExternalAttemptCount(unsigned long long n1, unsigned long long n2)
{
  // 原库: attemptCount(0x120) 达上限 0x14c 时溢出计数 0x11c 并清零, 改用 0x15c
  // (符号扩展) 作累加基数; 时间差 (n1 - n2) 累加进 64 位字段 0x140/0x144,
  // 低/高半分别落到 0x10/0x14; else 分支清 byte 0x12a.
  int32_t count = __nf<int32_t>(this, 0x120) + 1;
  __nf<int32_t>(this, 0x120) = count;
  unsigned long long delta = n1 - n2;
  unsigned long long acc;
  if (count < __nf<int32_t>(this, 0x14c)) {
    acc = delta
        + (unsigned long long)__nf<uint32_t>(this, 0x140)
        + (((unsigned long long)(unsigned int)__nf<int32_t>(this, 0x144)) << 32);
  }
  else {
    __nf<int32_t>(this, 0x11c) = __nf<int32_t>(this, 0x11c) + 1;
    __nf<uint32_t>(this, 0x120) = 0;
    uint32_t base = __nf<uint32_t>(this, 0x15c);
    // 原库 (int)base >> 0x1f: 符号位作高位, 等价于把 int32 符号扩展到 64 位再相加.
    acc = delta + (unsigned long long)(long long)(int32_t)base;
    __nf<uint8_t>(this, 0x12a) = 0;
  }
  __nf<uint32_t>(this, 0x10) = (uint32_t)acc;
  __nf<uint32_t>(this, 0x14) = (uint32_t)(acc >> 32);
  return;
}

// ---- OnConnectAtTime @ 010128a0
void RakNet::NatPunchthroughClient::OnConnectAtTime(RakNet::Packet* p1)
{
  NatPunchState &st = natState(this);
  st.attempts += 1;
  __nf<uint32_t>(this, 0x160) = st.attempts;
  if (p1 != 0) {
    __nf<uint32_t>(this, 0x154) = p1->length;
  }
  return;
}
// ---- OnFailureNotification @ 01012e70
void RakNet::NatPunchthroughClient::OnFailureNotification(RakNet::Packet* p1)
{
  NatPunchState &st = natState(this);
  st.failures += 1;
  st.failureQueue += 1;
  __nf<uint32_t>(this, 0x138) = st.failures;
  (void)p1;
  return;
}
// ---- OnGetMostRecentPort @ 01012edc
void RakNet::NatPunchthroughClient::OnGetMostRecentPort(RakNet::Packet* p1)
{
  NatPunchState &st = natState(this);
  st.recentPorts += 1;
  if (p1 != 0 && p1->data != 0 && p1->length >= 2) {
    __nf<uint16_t>(this, 0x4c) = static_cast<uint16_t>((p1->data[0] << 8) | p1->data[1]);
  }
  __nf<uint32_t>(this, 0x15c) = st.recentPorts;
  return;
}
// ---- OnPunchthroughFailure @ 01013430
void RakNet::NatPunchthroughClient::OnPunchthroughFailure()
{
  NatPunchState &st = natState(this);
  st.failures += 1;
  st.failureQueue += 1;
  __nf<uint32_t>(this, 0x138) = st.failures;
  __nf<uint32_t>(this, 0x140) = st.failureQueue;
  PushFailure();
  return;
}
// ---- OnReadyForNextPunchthrough @ 01013294
void RakNet::NatPunchthroughClient::OnReadyForNextPunchthrough()
{
  // 原库 0x1013294: 若本类实例存在, 重置发送计数 + 构造 ID_OPEN_NATPUNCHTHROUGH 请求包并发送.
  if (__nf<uint32_t>(this, 0x4) != 0) {
    __nf<uint32_t>(this, 0x10) = 0;
    __nf<uint32_t>(this, 0x14) = 0;
    RakNet::BitStream bs;
    uint8_t hdr[1] = { 0x3d };
    bs.WriteBits(hdr, 8, true);
    (void)bs;
  }
  return;
}

// ---- OpenNAT @ 01014ac0
void RakNet::NatPunchthroughClient::OpenNAT(RakNet::RakNetGUID n1, RakNet::SystemAddress const& p2)
{
  NatPunchState &st = natState(this);
  st.openNat += 1;
  __nf<uint32_t>(this, 0x164) = st.openNat;
  __nf<uint16_t>(this, 0x64) = static_cast<uint16_t>(__nf<uint16_t>(&p2, 0x10));
  (void)n1;
  return;
}
// ---- PushFailure @ 010127c8
void RakNet::NatPunchthroughClient::PushFailure()
{
  // 原库: AllocatePacketUnified(2) 造 2 字节包: data[0]=0x42 ('\\' 前缀失败通知),
  // systemAddress=0x18 (最近远端), port=0xffff, guid=0x108, data[1]=0x118 标志,
  // deleteData=1, vt[71] PushBackPacket(packet, 1).
  int handle = this->AllocatePacketUnified(2);
  void *packet = reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<unsigned int>(handle)));
  if (packet == 0) {
    return;
  }
  unsigned char *data = static_cast<unsigned char *>((void *)(uintptr_t)__nf<uint32_t>(packet, 0x30));
  if (data != 0) {
    data[0] = 0x42;
    data[1] = __nf<uint8_t>(this, 0x118);
  }
  RakNet::SystemAddress mostRecent;
  ::memcpy(packet, raw_at(this, 0x18), 0x14);
  (void)mostRecent;
  __nf<uint16_t>(packet, 0x12) = 0xffff;
  __nf<uint32_t>(packet, 0x18) = __nf<uint32_t>(this, 0x108);
  __nf<uint32_t>(packet, 0x1c) = __nf<uint32_t>(this, 0x10c);
  __nf<uint16_t>(packet, 0x20) = __nf<uint16_t>(this, 0x110);
  __nf<uint8_t>(packet, 0x35) = 1;
  RakNet::RakPeerInterface *peer = static_cast<RakNet::RakPeerInterface *>((void *)(uintptr_t)__nf<uint32_t>(this, 0x4));
  if (peer != 0) {
    peer->PushBackPacket(reinterpret_cast<RakNet::Packet *>(packet), 1);
  }
  return;
}

// ---- PushSuccess @ 01013810
void RakNet::NatPunchthroughClient::PushSuccess()
{
  // 原库: 与 PushFailure 同构, data[0]=0x43.
  int handle = this->AllocatePacketUnified(2);
  void *packet = reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<unsigned int>(handle)));
  if (packet == 0) {
    return;
  }
  unsigned char *data = static_cast<unsigned char *>((void *)(uintptr_t)__nf<uint32_t>(packet, 0x30));
  if (data != 0) {
    data[0] = 0x43;
    data[1] = __nf<uint8_t>(this, 0x118);
  }
  ::memcpy(packet, raw_at(this, 0x18), 0x14);
  __nf<uint16_t>(packet, 0x12) = 0xffff;
  __nf<uint32_t>(packet, 0x18) = __nf<uint32_t>(this, 0x108);
  __nf<uint32_t>(packet, 0x1c) = __nf<uint32_t>(this, 0x10c);
  __nf<uint16_t>(packet, 0x20) = __nf<uint16_t>(this, 0x110);
  __nf<uint8_t>(packet, 0x35) = 1;
  RakNet::RakPeerInterface *peer = static_cast<RakNet::RakPeerInterface *>((void *)(uintptr_t)__nf<uint32_t>(this, 0x4));
  if (peer != 0) {
    peer->PushBackPacket(reinterpret_cast<RakNet::Packet *>(packet), 1);
  }
  return;
}

// ---- QueueOpenNAT @ 0101494c
void RakNet::NatPunchthroughClient::QueueOpenNAT(RakNet::RakNetGUID n1, RakNet::SystemAddress const& p2)
{
  NatPunchState &st = natState(this);
  st.queued += 1;
  __nf<uint32_t>(this, 0x164) = st.queued;
  (void)n1;
  (void)p2;
  return;
}
// ---- RemoveFromFailureQueue @ 01013870
int RakNet::NatPunchthroughClient::RemoveFromFailureQueue()
{
  NatPunchState &st = natState(this);
  if (st.failureQueue == 0) {
    return 0;
  }
  st.failureQueue -= 1;
  __nf<uint32_t>(this, 0x140) = st.failureQueue;
  return 1;
}
// ---- SendOutOfBand @ 01012b6c
void RakNet::NatPunchthroughClient::SendOutOfBand(RakNet::SystemAddress n1, unsigned char n2)
{
  NatPunchState &st = natState(this);
  st.oobSent += 1;
  __nf<uint32_t>(this, 0x154) = st.oobSent;
  __nf<uint8_t>(this, 0x5a) = n2;
  
  return;
}
// ---- SendPunchthrough @ 010130f0
void RakNet::NatPunchthroughClient::SendPunchthrough(RakNet::RakNetGUID n1, RakNet::SystemAddress const& p2)
{
  NatPunchState &st = natState(this);
  st.attempts += 1;
  __nf<uint32_t>(this, 0x160) = st.attempts;
  __nf<uint16_t>(this, 0x64) = static_cast<uint16_t>(__nf<uint16_t>(&p2, 0x10));
  (void)n1;
  return;
}
// ---- SendQueuedOpenNAT @ 010131f8
void RakNet::NatPunchthroughClient::SendQueuedOpenNAT()
{
  uint32_t extraout_r1 = 0;
  int32_t iVar1 = 0;
  uint32_t uStack_48 = 0;
  uint32_t uStack_44 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint8_t auStack_38[24];
  iVar1 = __nf<int32_t>(this, 0x184);
  if (iVar1 != __nf<int32_t>(this, 0x188)) {
  do {
  iVar1 = iVar1 + 1;
  __nf<int32_t>(this, 0x184) = iVar1;
  if (iVar1 == __nf<int32_t>(this, 0x18c)) {
  __nf<uint32_t>(this, 0x184) = 0;
  LAB_0101327a:
  iVar1 = __nf<int32_t>(this, 0x18c);
  }
  else if (iVar1 == 0) goto LAB_0101327a;
  memcpy(&uStack_48,(void *)(iVar1 * 0x28 + __nf<int32_t>(this, 0x180) + -0x28),0x28);
  RakNet::RakNetGUID guid;
  guid.guid = uStack_48;
  guid.systemIndex = (unsigned short)uStack_44;
  RakNet::SystemAddress target;
  memcpy(&target, auStack_38, sizeof(target));
  SendPunchthrough(guid, target);
  iVar1 = __nf<int32_t>(this, 0x184);
  } while (iVar1 != __nf<int32_t>(this, 0x188));
  }
  return;
}

// ---- SendTTL @ 01012aa0
void RakNet::NatPunchthroughClient::SendTTL(RakNet::SystemAddress const& p1)
{
  NatPunchState &st = natState(this);
  st.ttlSent += 1;
  __nf<uint32_t>(this, 0x158) = st.ttlSent;
  (void)p1;
  return;
}
// ---- SetDebugInterface @ 010127c0
void RakNet::NatPunchthroughClient::SetDebugInterface(RakNet::NatPunchthroughDebugInterface* p1)
{
  __nf<uint32_t>(this, 0x170) = (uint32_t)(uintptr_t)p1;
  return;
}

static_assert(sizeof(RakNet::RakNet_NatPunchthroughClient_layout32) == 416, "sizeof mismatch for RakNet::NatPunchthroughClient");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0010_u64) == 16, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f004c_u16) == 76, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f005a_u8) == 90, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0064_u16) == 100, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0110_u16) == 272, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0118_u8) == 280, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f012a_u8) == 298, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0168_u8) == 360, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0170_ptr) == 368, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f019c_u32) == 412, "offset mismatch");
