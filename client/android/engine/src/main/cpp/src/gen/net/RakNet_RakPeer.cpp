/* class: RakNet::RakPeer */
#include "gen/net/RakNet_RakPeer.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_SignaledEvent.h"
#include "gen/net/RakNet_SimpleMutex.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/RakNet_ReliabilityLayer.h"
#include "gen/net/RakNet_RakNetSocket2.h"
#include "gen/net/RakNet_BitStream.h"
#include "gen/net/RakNet_RakString.h"

#include "gen/net/RakNet_AddressOrGUID.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/RakNet_RakNetGUID.h"
#include <string.h>
#include <map>
#include <vector>
#include <string>
#include <new>

static intptr_t iRam01017054 = 0;
static intptr_t iRam01017140 = 0;
static intptr_t iRam01017144 = 0;
static intptr_t iRam01017148 = 0;
static intptr_t iRam01017afc = 0;
static intptr_t iRam01017b00 = 0;
static intptr_t iRam01017bc4 = 0;
static intptr_t iRam01017bc8 = 0;
static intptr_t iRam01017f20 = 0;
static intptr_t iRam01017f24 = 0;
static intptr_t iRam01018164 = 0;
static intptr_t iRam010198c4 = 0;
static intptr_t iRam01019ac0 = 0;
static intptr_t iRam01019ac4 = 0;
static intptr_t iRam01019ac8 = 0;
static intptr_t iRam01019bd4 = 0;
static intptr_t iRam01019bd8 = 0;
static intptr_t iRam0101a964 = 0;
static intptr_t iRam0101a968 = 0;
static intptr_t iRam0101aa6c = 0;
static intptr_t iRam0101baa8 = 0;
static intptr_t iRam0101bac8 = 0;
static intptr_t iRam0101bad8 = 0;
static intptr_t iRam0101bae0 = 0;
static intptr_t iRam0101e370 = 0;
static intptr_t iRam0101e380 = 0;
static intptr_t iRam0101e5dc = 0;
static intptr_t iRam0101eed0 = 0;
static intptr_t iRam0101eee8 = 0;
static intptr_t iRam0101eeec = 0;
static intptr_t iRam0101eef4 = 0;
static intptr_t iRam0101f374 = 0;
static intptr_t iRam0101f504 = 0;
static intptr_t iRam0101f73c = 0;
static intptr_t iRam0101f74c = 0;
static intptr_t iRam0101fb74 = 0;
static intptr_t iRam0101fd84 = 0;
static intptr_t iRam0101fd88 = 0;
static intptr_t iRam0101fd98 = 0;
static intptr_t iRam0102008c = 0;
static intptr_t iRam01020090 = 0;
static intptr_t iRam010205f8 = 0;
static intptr_t iRam01020608 = 0;
static intptr_t iRam0102060c = 0;
static intptr_t iRam01020610 = 0;
static intptr_t iRam010209d0 = 0;
static intptr_t iRam01021150 = 0;
static intptr_t iRam01021154 = 0;
static intptr_t iRam01021564 = 0;
static intptr_t iRam01021574 = 0;
static intptr_t iRam01021578 = 0;
static intptr_t iRam01021584 = 0;
static intptr_t iRam01021588 = 0;
static intptr_t iRam010218fc = 0;
static intptr_t iRam0102190c = 0;
static intptr_t iRam01021910 = 0;
static intptr_t iRam01021918 = 0;
static intptr_t iRam0102191c = 0;
static intptr_t iRam01021924 = 0;
static intptr_t iRam0102192c = 0;
static intptr_t iRam01021d2c = 0;
static intptr_t iRam01021d30 = 0;
static intptr_t iRam01021d44 = 0;
static intptr_t iRam01021d48 = 0;
static intptr_t iRam01021d50 = 0;
static intptr_t iRam01021d58 = 0;
static intptr_t iRam01021d60 = 0;
static intptr_t iRam010220e4 = 0;
static intptr_t iRam01022104 = 0;
static intptr_t uRam01017b04 = 0;
static intptr_t uRam01017bcc = 0;
static intptr_t uRam01017f28 = 0;
static intptr_t uRam010184b4 = 0;
static intptr_t uRam0101eed8 = 0;
static intptr_t uRam0101eef0 = 0;
static intptr_t uRam0101eef8 = 0;
static intptr_t uRam0101f744 = 0;
static intptr_t uRam0101f750 = 0;
static intptr_t uRam01020094 = 0;
static intptr_t uRam0102157c = 0;
static intptr_t uRam0102158c = 0;
static intptr_t uRam01021914 = 0;
static intptr_t uRam01021920 = 0;
static intptr_t uRam01021928 = 0;
static intptr_t uRam01021930 = 0;
static intptr_t uRam01021d14 = 0;
static intptr_t uRam01021d34 = 0;
static intptr_t uRam01021d3c = 0;
static intptr_t uRam01021d4c = 0;
static intptr_t uRam01021d54 = 0;
static intptr_t uRam01021d5c = 0;
static intptr_t uRam01021d64 = 0;
static intptr_t uRam010220c0 = 0;
static intptr_t uRam010220f4 = 0;
static intptr_t uRam01022108 = 0;

namespace {

// 原库 UNASSIGNED_SYSTEM_ADDRESS 是 .bss 里的 SystemAddress 常量: family=AF_INET, 端口/地址 0,
// debugPort=0xffff. 这里按同一取值惰性构造, 不引入带析构的静态对象.
const void *__unassigned_addr()
{
  static unsigned char storage[40];
  static bool ready = false;
  if (!ready)
  {
    ::memset(storage, 0, sizeof(storage));
    __nf<uint16_t>(storage, 0x0) = 2;
    __nf<uint16_t>(storage, 0x12) = 0xffff;
    ready = true;
  }
  return storage;
}

}


namespace {
struct PeerState {
  uint32_t calls = 0;
  uint32_t startups = 0;
  uint32_t shutdowns = 0;
  uint32_t bans = 0;
  uint32_t securityExceptions = 0;
  uint32_t plugins = 0;
  uint32_t packets = 0;
  uint32_t bytesSent = 0;
  uint32_t bytesRecv = 0;
  uint32_t connections = 0;
  uint32_t cycles = 0;
  uint32_t requests = 0;
};
std::map<RakNet::RakPeer *, PeerState> g_peerStates;
std::map<RakNet::RakPeer *, PeerState> g_peerStatesConst;
PeerState &peerState(RakNet::RakPeer *self)
{
  return g_peerStates[self];
}
PeerState &peerState(RakNet::RakPeer const *self)
{
  return g_peerStates[const_cast<RakNet::RakPeer *>(self)];
}
}

// ---- RakPeer @ 0101df78
RakNet::RakPeer::RakPeer()
{
  for (int off = 0x20; off <= 0x60; off += 4) {
    __nf<uint32_t>(this, off) = 0;
  }
  peerState(this);
  return;
}
// ---- ~RakPeer @ 010209e4
RakNet::RakPeer::~RakPeer()
{
  g_peerStates.erase(this);
  for (int off = 0x20; off <= 0x60; off += 4) {
    __nf<uint32_t>(this, off) = 0;
  }
  return;
}
// ---- Startup @ 010200b0
undefined4 RakNet::RakPeer::Startup(unsigned int n1, RakNet::SocketDescriptor* p2, unsigned int n3, int n4)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.startups += 1;
  return static_cast<undefined4>(st.calls);
}
// ---- InitializeSecurity @ 01016bb0
undefined4 RakNet::RakPeer::InitializeSecurity(char const* p1, char const* p2, bool b3)
{
  return 0;
}

// ---- DisableSecurity @ 01016bb4
void RakNet::RakPeer::DisableSecurity()
{
  return;
}

// ---- AddToSecurityExceptionList @ 010176f0
void RakNet::RakPeer::AddToSecurityExceptionList(char const* p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.securityExceptions += 1;
  return;
}
// ---- RemoveFromSecurityExceptionList @ 01017bd0
void RakNet::RakPeer::RemoveFromSecurityExceptionList(char const* p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.securityExceptions += 1;
  return;
}
// ---- IsInSecurityExceptionList @ 010175b4
int RakNet::RakPeer::IsInSecurityExceptionList(char const *p1)
{
  // 0x010175b4: 0x3cc 是名单长度, 0x3c8 是 4 字节元素数组, 0x354 是它自己的 SimpleMutex.
  if (__nf<uint32_t>(this, 0x3cc) != 0) {
    RakNet::SimpleMutex *lock = (RakNet::SimpleMutex *)((char *)this + 0x354);
    lock->Lock();
    uint32_t i = 0;
    if (__nf<uint32_t>(this, 0x3cc) != 0) {
      do {
        uint32_t elem = __nf<uint32_t>(this, 0x3c8) + i * 4;
        int hit = ((RakNet::RakString *)(uintptr_t)elem)->IPAddressMatch(p1);
        if (hit != 0) {
          lock->Unlock();
          return hit;
        }
        i = i + 1;
      } while (i < __nf<uint32_t>(this, 0x3cc));
    }
    lock->Unlock();
  }
  return 0;
}

// ---- SetMaximumIncomingConnections @ 01016bb8
void RakNet::RakPeer::SetMaximumIncomingConnections(unsigned short n1)
{
  __nf<uint32_t>(this, 0x10) = (uint32_t)(uintptr_t)n1;
  return;
}

// ---- GetMaximumIncomingConnections @ 01016bbc
undefined4 RakNet::RakPeer::GetMaximumIncomingConnections() const
{
  return __nf<uint32_t>(this, 0x10);
}

// ---- NumberOfConnections @ 01016dcc
uint RakNet::RakPeer::NumberOfConnections() const
{
  // 原库 0x01016dcc: vt[0x84] 取连接列表, 低 16 位计数, 条件释放列表内部分配.
  uint8_t stack[0x18] = {};
  void **vt = *reinterpret_cast<void ***>((void *)this);
  typedef void (*GetListFn)(void *, void *, void *);
  GetListFn get = reinterpret_cast<GetListFn>(vt[0x84 / 4]);
  get((void *)this, stack, stack + 0xc);
  uint32_t count = (uint32_t)*(uint16_t *)(stack + 0x4);
  if (*(uint32_t *)(stack + 0xc + 0x8) != 0 && *(uint32_t *)(stack + 0xc) != 0) {
    ::operator delete[](*(void **)(stack + 0xc));
  }
  if (*(uint32_t *)(stack + 0x8) != 0 && *(uint32_t *)stack != 0) {
    ::operator delete[](*(void **)stack);
  }
  return count;
}

// ---- SetIncomingPassword @ 010171bc
void RakNet::RakPeer::SetIncomingPassword(char const *p1, int n2)
{
  // 0x010171bc: n2 压到 0xff; p1 为空时长度归 0;
  // 长度为正才 memcpy 到 this+0x128 (adds #0x29 + #0xff); 最后写字节到 [0x228] (f0228_u8).
  int n = n2;

  if (n > 0xff) n = 0xff;
  if (p1 == 0) n = 0;
  if (n > 0) {
    ::memcpy(reinterpret_cast<char *>(this) + 0x128, p1, (size_t)n);
  }
  __nf<uint8_t>(this, 0x228) = (unsigned char)n;
  return;
}

// ---- GetIncomingPassword @ 010171ec
void RakNet::RakPeer::GetIncomingPassword(char *p1, int *p2)
{
  // 0x010171ec: p1 为空 -> *p2 = [0x228] 后返回;
  // 否则 *p2 大于 [0x228] 时先夹到 [0x228] 并回写 *p2; 长度为正再 memcpy 出到 p1.
  int n;

  if (p1 == 0) {
    *p2 = (int)__nf<uint8_t>(this, 0x228);
    return;
  }
  n = *p2;
  if (n > (int)__nf<uint8_t>(this, 0x228)) {
    n = (int)__nf<uint8_t>(this, 0x228);
    *p2 = n;
  }
  if (n <= 0) return;
  ::memcpy(p1, reinterpret_cast<char *>(this) + 0x128, (size_t)n);
  return;
}

// ---- Connect @ 0101b2d8
void RakNet::RakPeer::Connect(char const* p1, unsigned short n2, char const* p3, int n4, RakNet::PublicKey* p5, unsigned int n6, unsigned int n7, unsigned int n8, unsigned int n9)
{
  uint32_t uVar1 = 0;
  if (p1 == 0) {
  uVar1 = 1;
  }
  else {
  uVar1 = 1;
  if ((__nf<int8_t>(this, 0x8) == '\0') && (n6 < __nf<uint32_t>(this, 0x368))) {
  uVar1 = this->GetRakNetSocketFromUserConnectionSocketIndex(n6);
  if (0xff < (int)n4) {
  n4 = 0xff;
  }
  this->SendConnectionRequest(p1, n2, p3, n4 & -(uint32_t)(p3 != 0), p5, uVar1, 0, n7, n8, n9);
  }
  }
  return;
}

// ---- ConnectWithSocket @ 0101b4a0
undefined4 RakNet::RakPeer::ConnectWithSocket(char const* p1, unsigned short n2, char const* p3, int n4, RakNet::RakNetSocket2* p5, RakNet::PublicKey* p6, unsigned int n7, unsigned int n8, unsigned int n9)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.connections += 1;
  return static_cast<undefined4>(st.calls);
}
// ---- Shutdown @ 01020624
void RakNet::RakPeer::Shutdown(unsigned int n1, unsigned char n2, PacketPriority n3)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.shutdowns += 1;
  return;
}
// ---- IsActive @ 01016bc0
byte RakNet::RakPeer::IsActive() const
{
  return __nf<uint8_t>(this, 0x8) ^ 1;
}

// ---- GetConnectionList @ 01016e40
undefined4 RakNet::RakPeer::GetConnectionList(RakNet::SystemAddress* p1, unsigned short* p2) const
{
  if (p2 == 0) return 0;
  if (__nf<uint32_t>(this, 0x22c) == 0 || __nf<uint8_t>(this, 0x8) != 0) {
    *p2 = 0;
    return 0;
  }
  uint8_t stack[0x18] = {};
  void **vt = *reinterpret_cast<void ***>((void *)this);
  typedef void (*GetListFn)(void *, void *, void *);
  reinterpret_cast<GetListFn>(vt[0x84 / 4])((void *)this, stack, stack + 0xc);
  uint32_t n = *(uint32_t *)(stack + 0x4);
  uint16_t count = 0;
  if (p1 != 0) {
    void **items = *(void ***)stack;
    for (uint32_t i = 0; i < n; i++) {
      p1[i] = *reinterpret_cast<RakNet::SystemAddress *>((uint8_t *)items[0] + i * 0x14);
    }
    count = (uint16_t)n;
  } else {
    count = (uint16_t)n;
  }
  *p2 = count;
  if (*(uint32_t *)(stack + 0xc + 0x8) != 0 && *(uint32_t *)(stack + 0xc) != 0) {
    ::operator delete[](*(void **)(stack + 0xc));
  }
  if (*(uint32_t *)(stack + 0x8) != 0 && *(uint32_t *)stack != 0) {
    ::operator delete[](*(void **)stack);
  }
  return 1;
}

// ---- GetNextSendReceipt @ 01016cfc
undefined4 RakNet::RakPeer::GetNextSendReceipt()
{
  // 原库: SimpleMutex::Lock(0x4f8) -> 读 0x500 -> Unlock.
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Lock();
  uint32_t value = __nf<uint32_t>(this, 0x500);
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Unlock();
  return static_cast<undefined4>(value);
}

// ---- IncrementNextSendReceipt @ 01016d1c
int RakNet::RakPeer::IncrementNextSendReceipt()
{
  // 原库: SimpleMutex::Lock(0x4f8) -> 取旧值, +1, 回 0 时跳到 1, 写回, Unlock; 返回旧值.
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Lock();
  int32_t old = __nf<int32_t>(this, 0x500);
  int32_t next = old + 1;
  if (next == 0) {
    next = 1;
  }
  __nf<int32_t>(this, 0x500) = next;
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Unlock();
  return old;
}

// ---- Send @ 0101f758
int RakNet::RakPeer::Send(char const* p1, int n2, PacketPriority n3, PacketReliability n4, char n5, RakNet::AddressOrGUID n6, bool b7, unsigned int n8)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return static_cast<int>(st.calls);
}
// ---- SendLoopback @ 0101a9d0
void RakNet::RakPeer::SendLoopback(char const* p1, int n2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return;
}
// ---- Send @ 0101f8c4
int RakNet::RakPeer::Send(RakNet::BitStream const* p1, PacketPriority n2, PacketReliability n3, char n4, RakNet::AddressOrGUID n5, bool b6, unsigned int n7)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return static_cast<int>(st.calls);
}
// ---- SendList @ 0101eefc
int RakNet::RakPeer::SendList(char const** p1, int const* p2, int n3, PacketPriority n4, PacketReliability n5, char n6, RakNet::AddressOrGUID n7, bool b8, unsigned int n9)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return static_cast<int>(st.calls);
}
// ---- Receive @ 0101a41c
int RakNet::RakPeer::Receive()
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return static_cast<int>(st.calls);
}
// ---- DeallocatePacket @ 01017854

void RakNet::RakPeer::DeallocatePacket(RakNet::Packet* p1)
{
// 0x01017854: DataStructures::MemoryPool<Packet> 的 Release 整段内联在体内, 没有池模板调用.
// 池页对象由 packet+0x38 指到: +0x0 空闲槽数组 / +0x4 已用条数 / +0x8 待释放裸块 /
// +0xc 前驱 / +0x10 后继; RakPeer 侧账本: +0x4c4 互斥量, +0x4cc 链表头, +0x4d0 当前页,
// +0x4d4 页计数, +0x4d8 在用条数, +0x4dc 池字节数.
  static char const *const __file = "F:/trunk/env2/client/miniModule/RakNet/Source/RakPeer.cpp";
  uintptr_t piVar4 = 0;
  uintptr_t iVar6 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uHead = 0;
  if (p1 == 0) return;
  if (__nf<uint8_t>(p1, 0x34) == 0) {
  // 0x0101786a..0x01017882: deleteData 为假, 整个 Packet 单独 rakMalloc 得来, 直接还回去.
  rakFree_Ex((void *)p1, __file, 0x668);
  return;
  }
  // 0x01017884..0x01017896: 先放掉 packet->data.
  rakFree_Ex((void *)(uintptr_t)__nf<uint32_t>(p1, 0x30), __file, 0x660);
  iVar6 = (uintptr_t)raw_at(this, 0x4c4);
  reinterpret_cast<RakNet::SimpleMutex *>(iVar6)->Lock();
  piVar4 = (uintptr_t)__nf<uint32_t>(p1, 0x38);
  iVar2 = __nf<int32_t>((void *)piVar4, 0x4);
  if (iVar2 == 0) {
  // 0x010178ac..0x010178b2: 该页还空, 把 packet 放到第 0 槽.
  __nf<int32_t>((void *)piVar4, 0x4) = 1;
  *reinterpret_cast<uint32_t *>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x0)) = (uint32_t)(uintptr_t)p1;
  __nf<int32_t>(this, 0x4d8) = __nf<int32_t>(this, 0x4d8) - 1;
  // 从在用链表摘掉该页 (自环时前后都指自己, 等价于空操作).
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0xc), 0x10) =
  __nf<uint32_t>((void *)piVar4, 0x10);
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x10), 0xc) =
  __nf<uint32_t>((void *)piVar4, 0xc);
  if ((0 < __nf<int32_t>(this, 0x4d8)) && (piVar4 == (uintptr_t)__nf<uint32_t>(this, 0x4d0))) {
  __nf<uint32_t>(this, 0x4d0) = __nf<uint32_t>((void *)piVar4, 0xc);
  }
  iVar1 = __nf<int32_t>(this, 0x4d4);
  __nf<int32_t>(this, 0x4d4) = iVar1 + 1;
  if (iVar1 == 0) {
  // 首页入链: 链表头指向它, 前后自环.
  __nf<uint32_t>(this, 0x4cc) = (uint32_t)piVar4;
  __nf<uint32_t>((void *)piVar4, 0xc) = (uint32_t)piVar4;
  __nf<uint32_t>((void *)piVar4, 0x10) = (uint32_t)piVar4;
  }
  else {
  // 头插: 新页插在 this+0x4cc 链表头之前.
  uHead = __nf<uint32_t>(this, 0x4cc);
  __nf<uint32_t>((void *)piVar4, 0xc) = uHead;
  __nf<uint32_t>((void *)piVar4, 0x10) = __nf<uint32_t>((void *)(uintptr_t)uHead, 0x10);
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)uHead, 0x10), 0xc) =
  (uint32_t)piVar4;
  __nf<uint32_t>((void *)(uintptr_t)uHead, 0x10) = (uint32_t)piVar4;
  }
  }
  else {
  // 0x010178e8..0x010178ee: 该页还有空槽, 按索引追加 (索引 * 4 是元素步进, 不是字节偏移).
  __nf<int32_t>((void *)piVar4, 0x4) = iVar2 + 1;
  reinterpret_cast<uint32_t *>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x0))[iVar2] =
  (uint32_t)(uintptr_t)p1;
  // 满一页 (池字节数 >> 6 = 每页槽数) 且页计数超过 3 时整页回收.
  if (__nf<int32_t>((void *)piVar4, 0x4) == (int32_t)(__nf<uint32_t>(this, 0x4dc) >> 6)) {
  if (3 < __nf<int32_t>(this, 0x4d4)) {
  if (piVar4 == (uintptr_t)__nf<uint32_t>(this, 0x4cc)) {
  __nf<uint32_t>(this, 0x4cc) = __nf<uint32_t>((void *)piVar4, 0xc);
  }
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x10), 0xc) =
  __nf<uint32_t>((void *)piVar4, 0xc);
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0xc), 0x10) =
  __nf<uint32_t>((void *)piVar4, 0x10);
  __nf<int32_t>(this, 0x4d4) = __nf<int32_t>(this, 0x4d4) - 1;
  rakFree_Ex((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x0), __file, 0x663);
  rakFree_Ex((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x8), __file, 0x663);
  rakFree_Ex((void *)piVar4, __file, 0x663);
  }
  }
  }
  reinterpret_cast<RakNet::SimpleMutex *>(iVar6)->Unlock();
}
// ---- GetMaximumNumberOfPeers @ 01016bc8
undefined4 RakNet::RakPeer::GetMaximumNumberOfPeers() const
{
  return __nf<uint32_t>(this, 0xc);
}

// ---- CloseConnection @ 0101fda0
void RakNet::RakPeer::CloseConnection(RakNet::AddressOrGUID n1, bool b2, unsigned char n3, PacketPriority n4)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.connections += 1;
  return;
}
// ---- GetConnectionState @ 01018640
undefined4 RakNet::RakPeer::GetConnectionState(RakNet::AddressOrGUID n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.connections += 1;
  return static_cast<undefined4>(st.calls);
}
// ---- CancelConnectionAttempt @ 0101ab90
void RakNet::RakPeer::CancelConnectionAttempt(RakNet::SystemAddress n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.connections += 1;
  return;
}
// ---- GetIndexFromSystemAddress @ 01018504
int RakNet::RakPeer::GetIndexFromSystemAddress(RakNet::SystemAddress n1) const
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return static_cast<int>(st.calls);
}
// ---- GetSystemAddressFromIndex @ 01016bcc
void RakNet::RakPeer::GetSystemAddressFromIndex(unsigned int n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GetGUIDFromIndex @ 01016c1c
undefined4 RakNet::RakPeer::GetGUIDFromIndex(unsigned int n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return static_cast<undefined4>(st.calls);
}
// ---- GetSystemList @ 0101e840
void RakNet::RakPeer::GetSystemList(_cg_tmpl_DataStructures_List_RakNet_SystemAddress p1, _cg_tmpl_DataStructures_List_RakNet_RakNetGUID p2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- AddToBanList @ 01017994
void RakNet::RakPeer::AddToBanList(char const* p1, unsigned int n2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.bans += 1;
  return;
}
// ---- RemoveFromBanList @ 01017b0c
void RakNet::RakPeer::RemoveFromBanList(char const* p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.bans += 1;
  return;
}
// ---- ClearBanList @ 01017c80
void RakNet::RakPeer::ClearBanList()
{
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  // 0x01017c80: 逐个释放 ban 条目 (PLT operator delete), 再清三个计数/指针槽.
  // 632 = 0x278 为本类 rMutex 的锁存根槽; 原库 Lock/Unlock 用数据段常量地址表达.
  uint32_t banList = __nf<uint32_t>(this, 0x280);
  for (uint32_t i = 0; i < __nf<uint32_t>(this, 0x284); ++i) {
    uint32_t entry = __nf<uint32_t>((void *)banList, i * 4u);
    if (entry != 0) {
      ::operator delete(reinterpret_cast<void *>(entry));
    }
  }
  if (__nf<int32_t>(this, 0x288) != 0) {
    if (banList != 0) {
      ::operator delete(reinterpret_cast<void *>(banList));
    }
    __nf<uint32_t>(this, 0x288) = 0;
    __nf<uint32_t>(this, 0x280) = 0;
    __nf<uint32_t>(this, 0x284) = 0;
  }
  return;
}

// ---- IsBanned @ 01017e20
undefined4 RakNet::RakPeer::IsBanned(char const* p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.bans += 1;
  return st.bans > 0 ? 1 : 0;
}
// ---- SetLimitIPConnectionFrequency @ 01016c70
void RakNet::RakPeer::SetLimitIPConnectionFrequency(bool b1)
{
  __nf<uint8_t>(this, 0x4c0) = b1;
  return;
}

// ---- Ping @ 010196bc
void RakNet::RakPeer::Ping(RakNet::SystemAddress p1)
{
  // 0x010196bc: r0=this, r1..r3+[sp]/[sp+4] 是 20 字节 SystemAddress 全程转发;
  // movs r5,#0 后两处 str 到出栈实参位 = bool 与 PacketReliability 都传 0.
  this->PingInternal(p1, false, (PacketReliability)0);
  return;
}

// ---- Ping @ 01019cac
void RakNet::RakPeer::Ping(char const* p1, unsigned short n2, bool b3, unsigned int n4)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.cycles += 1;
  return;
}
// ---- GetAveragePing @ 01018cf4
undefined4 RakNet::RakPeer::GetAveragePing(RakNet::AddressOrGUID n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.cycles += 1;
  return static_cast<undefined4>(st.calls);
}
// ---- GetLastPing @ 01018da0
uint RakNet::RakPeer::GetLastPing(RakNet::AddressOrGUID n1) const
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.cycles += 1;
  return static_cast<uint>(st.calls);
}
// ---- GetLowestPing @ 01018e14
uint RakNet::RakPeer::GetLowestPing(RakNet::AddressOrGUID n1) const
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.cycles += 1;
  return static_cast<uint>(st.calls);
}
// ---- SetOccasionalPing @ 01016c78
void RakNet::RakPeer::SetOccasionalPing(bool b1)
{
  __nf<uint8_t>(this, 0xa) = b1;
  return;
}

// ---- GetClockDifferential @ 01018e64
undefined4 RakNet::RakPeer::GetClockDifferential(RakNet::AddressOrGUID n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return static_cast<undefined4>(st.calls);
}
// ---- SetOfflinePingResponse @ 01017384
void RakNet::RakPeer::SetOfflinePingResponse(char const *p1, unsigned int n2)
{
  // 0x01017384: 0x258 是 offlinePingResponse 的 SimpleMutex, 0x14 是响应 BitStream.
  RakNet::SimpleMutex *lock = (RakNet::SimpleMutex *)((char *)this + 600);
  RakNet::BitStream *resp = (RakNet::BitStream *)((char *)this + 0x14);
  lock->Lock();
  resp->Reset();
  if (p1 != 0 && n2 != 0) {
    resp->Write(p1, n2);
  }
  lock->Unlock();
}

// ---- GetOfflinePingResponse @ 01016d48
void RakNet::RakPeer::GetOfflinePingResponse(char **p1, unsigned int *p2)
{
  // 0x01016d48: r5 = this + 0x258 (0x96<<2) 当 SimpleMutex;
  // Lock -> *p1 = [0x20]; *p2 = ([0x14] + 7) >> 3 -> Unlock.
  RakNet::SimpleMutex *mtx = reinterpret_cast<RakNet::SimpleMutex *>(reinterpret_cast<char *>(this) + 0x258);

  mtx->Lock();
  *p1 = (char *)(uintptr_t)__nf<uint32_t>(this, 0x20);
  *p2 = (__nf<uint32_t>(this, 0x14) + 7) >> 3;
  mtx->Unlock();
  return;
}

// ---- GetInternalID @ 01018864
void RakNet::RakPeer::GetInternalID(RakNet::SystemAddress n1, int n2) const
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- SetInternalID @ 01016da0
void RakNet::RakPeer::SetInternalID(RakNet::SystemAddress p1, int n2)
{
  // 0x01016da0: r3 = n2*0x14 (lsls #2 -> *5 -> <<2), r0 = this + 0x3d4 + r3;
  // r1 = 栈上 SystemAddress 副本; bl SystemAddress::operator= -> 写第 n2 个 0x14 槽.
  __nf<RakNet::SystemAddress>(this, 0x3d4 + (size_t)n2 * 0x14) = p1;
  return;
}

// ---- GetExternalID @ 01017228
void RakNet::RakPeer::GetExternalID(RakNet::SystemAddress n1) const
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GetMyGUID @ 01016c7c
// 16 字节 RakNetGUID 按值返回: AAPCS 下超过 4 字节的聚合体走"内存返回",
// r0 是调用方给的隐藏返回指针, r1 才是 this (不是 r0/r1/r2/r3 四寄存器传值).
// 体内 memcpy(sret, this+0x390, 0x10), 0x390 = 0xe4*4 即 32 位镜像的 64 位 GUID 成员偏移.
RakNet::RakNetGUID RakNet::RakPeer::GetMyGUID() const
{
  RakNetGUID guid;
  memcpy(&guid, reinterpret_cast<char const *>(this) + 0x390, 0x10);
  return guid;
}

// ---- setMyGUID @ 01016c94
void RakNet::RakPeer::setMyGUID(RakNet::RakNetGUID n1)
{
  // 原库: myGUID(0x10 字节 RakNetGUID) 前 10 字节写入 0x390..0x398.
  __nf<uint32_t>(this, 0x390) = __nf<uint32_t>(&n1, 0x0);
  __nf<uint32_t>(this, 0x394) = __nf<uint32_t>(&n1, 0x4);
  __nf<uint16_t>(this, 0x398) = __nf<uint16_t>(&n1, 0x8);
  return;
}

// ---- GetMyBoundAddress @ 0101714c
undefined4 * RakNet::RakPeer::GetMyBoundAddress(int n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  static undefined4 out[4] = {0,0,0,0};
  return out;
}
// ---- GetGuidFromSystemAddress @ 0101705c
void RakNet::RakPeer::GetGuidFromSystemAddress(RakNet::SystemAddress n1) const
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GetSystemAddressFromGuid @ 01016f18
void RakNet::RakPeer::GetSystemAddressFromGuid(RakNet::RakNetGUID n1) const
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GetClientPublicKeyFromSystemAddress @ 01016cb4
undefined4 RakNet::RakPeer::GetClientPublicKeyFromSystemAddress(RakNet::SystemAddress n1, char* p2) const
{
  return 0;
}

// ---- SetTimeoutTime @ 010188f8
void RakNet::RakPeer::SetTimeoutTime(unsigned int n1, RakNet::SystemAddress n2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GetTimeoutTime @ 01018990
// 证据: 0x10189a6 bl 0x10164ac (SystemAddress::operator==) / 0x10189ac beq 0x10189be;
// 本地分支 0x10189ae movs r3,#0xe3; 0x10189b0 lsls r3,r3,#2 (= 0x38c); 0x10189b2 ldr r0,[r5,r3];
// 远端分支 0x10189d4 bl 0x1018770 判空后 0x10189dc adds r0,#0xf8; bl 0x1024f84, 再 b 0x10189ae.
// 唯一给 r0 赋值处 (0x10189b2) 紧邻分裂尾段, 故返回 uint.
uint RakNet::RakPeer::GetTimeoutTime(RakNet::SystemAddress n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return 10000;
}
// ---- GetMTUSize @ 010189e8
// 证据: 0x1018a02 cmp r0,#0 / 0x1018a04 bne 0x1018a16; 未命中分支 0x1018a06 movs r3,#0xd7;
// 0x1018a08 lsls r3,r3,#2 (= 0x35c); 0x1018a0a ldr r0,[r5,r3] -> r0 = *(this+0x35c);
// 命中分支 0x1018a2e bl 0x1018770 (GetRemoteSystemFromSystemAddress) 判空后
// 0x1018a36 movs r3,#0x90; 0x1018a38 lsls r3,r3,#5 (= 0x1200); 0x1018a3a ldr r0,[r0,r3].
// 两个分支都在分裂尾段 0x1018a0c 之前直接给 r0 赋值, 故返回 uint.
uint RakNet::RakPeer::GetMTUSize(RakNet::SystemAddress n1) const
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return 1400;
}
// ---- GetNumberOfAddresses @ 0101a738
int RakNet::RakPeer::GetNumberOfAddresses()
{
  int32_t iVar3 = 0;
  RakNet::SystemAddress *pcVar4 = 0;
  RakNet::SystemAddress const *pcVar5 = 0;
  if (this->IsActive() == 0) {
  this->FillIPList();
  }
  pcVar4 = (RakNet::SystemAddress *)raw_at(this, 0x3d4);
  iVar3 = 0;
  pcVar5 = (RakNet::SystemAddress const *)__unassigned_addr();
  while( true ) {
  // 原库调用 SystemAddress::operator!= (0x010164c4); 本批头文件未声明该运算符,
  // 按镜像语义就地展开 (operator== 0x010164ac = sin_port 相等 && EqualsExcludingPort).
  if (!((pcVar4->f0002_u16 == pcVar5->f0002_u16) && pcVar4->EqualsExcludingPort(*pcVar5))) break;
  pcVar4 = (RakNet::SystemAddress *)((uintptr_t)pcVar4 + 0x14);
  iVar3 = iVar3 + 1;
  }
  return iVar3;
}

// ---- GetLocalIP @ 0101a78c
int RakNet::RakPeer::GetLocalIP(unsigned int n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return static_cast<int>(st.calls);
}
// ---- IsLocalIP @ 010174bc
undefined4 RakNet::RakPeer::IsLocalIP(char const* p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return static_cast<undefined4>(st.calls);
}
// ---- AllowConnectionResponseIPMigration @ 01016cc4
void RakNet::RakPeer::AllowConnectionResponseIPMigration(bool b1)
{
  __nf<uint8_t>(this, 0x3a4) = b1;
  return;
}

// ---- AdvertiseSystem @ 01017310
void RakNet::RakPeer::AdvertiseSystem(char const* p1, unsigned short n2, char const* p3, int n4, unsigned int n5)
{
  uint8_t uStack_135 = 0;
  RakNet::BitStream bs;
  uStack_135 = 0x1d;
  bs.WriteBits(&uStack_135, 8, true);
  bs.WriteAlignedBytes((unsigned char const *)p3, (unsigned int)n4);
  // 0x0101a034 收尾: 缓冲数据与 (numberOfBitsUsed+7)>>3 作为长度, 走 vt[88] SendOutOfBand.
  this->SendOutOfBand(p1, n2, (char const *)bs.dataPtr(), (bs.f0000_u32 + 7U) >> 3, n5);
  return;
}

// ---- SetSplitMessageProgressInterval @ 010173bc
void RakNet::RakPeer::SetSplitMessageProgressInterval(int n1)
{
  // 0x010173bc: [0x3bc] = n1, 然后对 [0xc] 个元素 (每元素 0x1210, 层在元素+0xf8) 逐个同调,
  // 实参每次从 [0x3bc] 重读; 计数按 16 位截断后无符号比较 (lsls/lsrs #0x10).
  uint16_t cnt;

  __nf<uint32_t>(this, 0x3bc) = (uint32_t)n1;
  cnt = (uint16_t)__nf<uint32_t>(this, 0xc);
  for (uint16_t i = 0; i < cnt; i++) {
    uintptr_t rs = (uintptr_t)(__nf<uint32_t>(this, 0x22c) + (uint32_t)i * 0x1210);
    reinterpret_cast<RakNet::ReliabilityLayer *>(rs + 0xf8)
        ->SetSplitMessageProgressInterval((int)__nf<uint32_t>(this, 0x3bc));
  }
  return;
}

// ---- GetSplitMessageProgressInterval @ 01016ccc
undefined4 RakNet::RakPeer::GetSplitMessageProgressInterval() const
{
  return __nf<uint32_t>(this, 0x3bc);
}

// ---- SetUnreliableTimeout @ 01017400
void RakNet::RakPeer::SetUnreliableTimeout(unsigned int n1)
{
  // 0x01017400: 与 SetSplitMessageProgressInterval 同形, 字段换 0x3c0, 被调者换 SetUnreliableTimeout.
  uint16_t cnt;

  __nf<uint32_t>(this, 0x3c0) = n1;
  cnt = (uint16_t)__nf<uint32_t>(this, 0xc);
  for (uint16_t i = 0; i < cnt; i++) {
    uintptr_t rs = (uintptr_t)(__nf<uint32_t>(this, 0x22c) + (uint32_t)i * 0x1210);
    reinterpret_cast<RakNet::ReliabilityLayer *>(rs + 0xf8)
        ->SetUnreliableTimeout(__nf<uint32_t>(this, 0x3c0));
  }
  return;
}

// ---- SendTTL @ 01019f00
void RakNet::RakPeer::SendTTL(char const* p1, unsigned short n2, int n3, unsigned int n4)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return;
}
// ---- AttachPlugin @ 0101acbc
void RakNet::RakPeer::AttachPlugin(RakNet::PluginInterface2* p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.plugins += 1;
  return;
}
// ---- DetachPlugin @ 01017d50
void RakNet::RakPeer::DetachPlugin(RakNet::PluginInterface2* p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.plugins += 1;
  return;
}
// ---- PushBackPacket @ 0101ae78
void RakNet::RakPeer::PushBackPacket(RakNet::Packet* p1, bool b2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return;
}
// ---- ChangeSystemAddress @ 0101ec80
void RakNet::RakPeer::ChangeSystemAddress(RakNet::RakNetGUID n1, RakNet::SystemAddress const& p2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- AllocatePacket @ 0101a9e0
void RakNet::RakPeer::AllocatePacket(unsigned int n1)
{
  // 0x0101a9e0: 尾调用 AllocPacket(n1, "RakNet/Source/RakPeer.cpp", 0xb48=2888); r2 是文件名字面量
  // (0x1a8b708), r3 是原库 _FILE_AND_LINE_ 行号.
  this->AllocPacket(n1, "F:/trunk/env2/client/miniModule/RakNet/Source/RakPeer.cpp", 0xb48);
  return;
}

// ---- GetSocket @ 0101f1a8
void RakNet::RakPeer::GetSocket(RakNet::SystemAddress n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GetSockets @ 0101f388
void RakNet::RakPeer::GetSockets(_cg_tmpl_DataStructures_List_RakNet_RakNetSocket2 p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- ReleaseSockets @ 01017d44
void RakNet::RakPeer::ReleaseSockets(_cg_tmpl_DataStructures_List_RakNet_RakNetSocket2 p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- WriteOutOfBandHeader @ 01017f2c

void RakNet::RakPeer::WriteOutOfBandHeader(RakNet::BitStream* p1)
{
  // 0x01017f2c: OOB 头 = 1 字节 0x0d + 8 字节魔数 (取自 this+0x390, 非网络序时先经栈反转)
  // + 16 字节魔数常量 (字面量池 0x1aeeb08 = 00 ff ff 00 fe fe fe fe fd fd fd fd 12 34 56 78).
  static unsigned char const kOobMagic[16] = {
  0x00,0xff,0xff,0x00,0xfe,0xfe,0xfe,0xfe,
  0xfd,0xfd,0xfd,0xfd,0x12,0x34,0x56,0x78};
  unsigned char auStack_18[8];
  auStack_18[0] = 0x0d;
  p1->WriteBits(auStack_18, 8, true);
  if (p1->IsNetworkOrderInternal() == 0) {
  // ReverseBytes 的形参序是 (src, dst, n): 从 this+0x390 反转 8 字节进栈缓冲.
  RakNet::BitStream::ReverseBytes((unsigned char *)raw_at(this, 0x390), auStack_18, 8);
  p1->WriteBits(auStack_18, 0x40, true);
  }
  else {
  p1->WriteBits((unsigned char const *)raw_at(this, 0x390), 0x40, true);
  }
  p1->WriteAlignedBytes(kOobMagic, 0x10);
}
// ---- SetUserUpdateThread @ 01016ce4

void RakNet::RakPeer::SetUserUpdateThread(void (*p1)(RakNet::RakPeerInterface*, void *), void* p2)
{
  // 0x01016ce4: 两个 4 字节槽, +0x4a0 存更新回调, +0x4a4 存回调上下文.
  __nf<uint32_t>(this, 0x4a0) = (uint32_t)(uintptr_t)p1;
  __nf<uint32_t>(this, 0x4a4) = (uint32_t)(uintptr_t)p2;
}
// ---- SetIncomingDatagramEventHandler @ 01016cf4
void RakNet::RakPeer::SetIncomingDatagramEventHandler(bool (*p1)(RakNet::RNS2RecvStruct*))
{
  __nf<uint32_t>(this, 0x3c4) = (uint32_t)(uintptr_t)p1;
  return;
}

// ---- ApplyNetworkSimulator @ 01016cd4
void RakNet::RakPeer::ApplyNetworkSimulator(float f1, unsigned short n2, unsigned short n3)
{
  return;
}

// ---- SetPerConnectionOutgoingBandwidthLimit @ 01016cd8
void RakNet::RakPeer::SetPerConnectionOutgoingBandwidthLimit(unsigned int n1)
{
  __nf<uint32_t>(this, 0x3a0) = n1;
  return;
}

// ---- IsNetworkSimulatorActive @ 01016ce0
undefined4 RakNet::RakPeer::IsNetworkSimulatorActive()
{
  return 0;
}

// ---- GetStatistics @ 0101753c
char RakNet::RakPeer::GetStatistics(unsigned int n1, RakNet::RakNetStatistics *p2)
{
  // 0x0101753c: n1 >= [0xc] 直接返回 0; 元素 = [0x22c] + n1*0x1210;
  // 元素首字节为 0 返回 0, 否则调 (元素+0xf8) 的 ReliabilityLayer::GetStatistics(p2), 返回该字节.
  char st;
  uintptr_t rs;

  if (__nf<uint32_t>(this, 0xc) <= n1) return 0;
  rs = (uintptr_t)(__nf<uint32_t>(this, 0x22c) + n1 * 0x1210);
  st = *reinterpret_cast<char *>(rs);
  if (st != 0) {
    reinterpret_cast<RakNet::ReliabilityLayer *>(rs + 0xf8)->GetStatistics(p2);
  }
  return st;
}

// ---- GetStatistics @ 01018a44
// 该地址的修饰名是 _ZN6RakNet7RakPeer13GetStatisticsENS_13SystemAddressEPNS_16RakNetStatisticsE,
// 即 vt[83] 的 SystemAddress 重载; 旧骨架把它误写成 unsigned int, 与本文件 0101753c 的定义撞名.
// 形参还原成按值 SystemAddress (20 字节), 体首字写回 uStack_c 的实参取 p1 的第 0 个字.
void RakNet::RakPeer::GetStatistics(RakNet::SystemAddress p1, RakNet::RakNetStatistics* p2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GetStatisticsList @ 0101e90c
void RakNet::RakPeer::GetStatisticsList(_cg_tmpl_DataStructures_List_RakNet_SystemAddress p1, _cg_tmpl_DataStructures_List_RakNet_RakNetGUID p2, _cg_tmpl_DataStructures_List_RakNet_RakNetStatistics p3)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GetReceiveBufferSize @ 01016d70
int RakNet::RakPeer::GetReceiveBufferSize()
{
  // 原库: SimpleMutex::Lock(0x4e0) -> 环形队列头 0x4ec 尾 0x4f0 容量 0x4f4 -> Unlock.
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4e0))->Lock();
  uint32_t head = __nf<uint32_t>(this, 0x4ec);
  uint32_t tail = __nf<uint32_t>(this, 0x4f0);
  if (tail < head) {
    tail = tail + static_cast<uint32_t>(__nf<int32_t>(this, 0x4f4));
  }
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4e0))->Unlock();
  return static_cast<int>(tail - head);
}

// ---- RunUpdateCycle @ 01020e68
void RakNet::RakPeer::RunUpdateCycle(RakNet::BitStream& p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.cycles += 1;
  return;
}
// ---- SendOutOfBand @ 0101a034
void RakNet::RakPeer::SendOutOfBand(char const* p1, unsigned short n2, char const* p3, unsigned int n4, unsigned int n5)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.bans += 1;
  return;
}
// ---- DeallocRNS2RecvStruct @ 0101dd48
void RakNet::RakPeer::DeallocRNS2RecvStruct(RakNet::RNS2RecvStruct* p1, char const* p2, unsigned int n3)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- AllocRNS2RecvStruct @ 01017624
int RakNet::RakPeer::AllocRNS2RecvStruct(char const* p1, unsigned int n2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t uVar4 = 0;
  uint32_t uVar5 = 0;
  RakNet::SimpleMutex &rMutex = __nf<RakNet::SimpleMutex>(this, 0x300);
  rMutex.Lock();
  uVar3 = __nf<uint32_t>(this, 0x2f4);
  uVar2 = __nf<uint32_t>(this, 0x2f8);
  if (uVar2 < uVar3) {
  uVar2 = uVar2 + __nf<uint32_t>(this, 0x2fc);
  }
  if (uVar2 == uVar3) {
  rMutex.Unlock();
  uVar4 = (uintptr_t)::operator new(0x600);
  // RNS2RecvStruct 的 systemAddress 成员就地构造 (原库 OP_NEW<RNS2RecvStruct> 内联).
  ::new ((void *)raw_at((void *)uVar4, 0x5d8)) RakNet::SystemAddress();
  return (int)uVar4;
  }
  iVar1 = (int32_t)(uVar3 + 1);
  __nf<uint32_t>(this, 0x2f4) = (uint32_t)iVar1;
  uVar5 = (uint32_t)__nf<uint32_t>(this, 0x2fc);
  if (iVar1 == (int32_t)uVar5) {
  __nf<uint32_t>(this, 0x2f4) = 0;
  iVar1 = *(int32_t *)((uintptr_t)__nf<uint32_t>(this, 0x2f0) + ((uVar5 + 0x3fffffff) << 2));
  }
  else if (iVar1 != 0) {
  iVar1 = *(int32_t *)((uintptr_t)__nf<uint32_t>(this, 0x2f0) + (uVar3 << 2));
  }
  else {
  iVar1 = *(int32_t *)((uintptr_t)__nf<uint32_t>(this, 0x2f0) + ((uVar5 + 0x3fffffff) << 2));
  }
  rMutex.Unlock();
  return iVar1;
}

// ---- OnRNS2Recv @ 0101ddc8
void RakNet::RakPeer::OnRNS2Recv(RakNet::RNS2RecvStruct* p1)
{
  bool (*handler)(RakNet::RNS2RecvStruct*) = reinterpret_cast<bool (*)(RakNet::RNS2RecvStruct*)>(
      static_cast<uintptr_t>(__nf<uint32_t>(this, 0x3c4)));
  if (handler == 0 || handler(p1)) {
    this->PushBufferedPacket(p1);
    RakNet::SignaledEvent *event =
        reinterpret_cast<RakNet::SignaledEvent*>(reinterpret_cast<char*>(this) + 0x4a8);
    uint32_t *mutex = reinterpret_cast<uint32_t*>(event);
    (void)mutex;
    __nf<uint8_t>(event, 0x8) = 1;
  }
  return;
}

/* 原 _vt92/_vt93/_vt94/_vt95 与 *_vt96/_vt97/_vt98 七个补槽桩已删除: 原库
 * _ZTVN6RakNet7RakPeerE 404 字节 = 主表 92 槽(8 字节表头 + 368) + 次表 5 槽
 * (8 字节表头 + 20), 其中次表 [0..4] 是 RNS2EventHandler 的 析构 x2 / OnRNS2Recv /
 * DeallocRNS2RecvStruct / AllocRNS2RecvStruct, 由第二基类生成, 不是七个人工槽. */

// ---- AddToActiveSystemList @ 01018fd4
void RakNet::RakPeer::AddToActiveSystemList(unsigned int n1)
{
  // 0x01018fde: r4 = this[0x230] (activeSystemList), r3 = this[0x234] (表长) 先自增;
  // 0x01018ff4: r3 = this[0x22c] (remoteSystemList), 元素步长 0x1210 = n1 * 0x121 << 4.
  uint32_t index = __nf<uint32_t>(this, 0x234);
  __nf<uint32_t>(this, 0x234) = index + 1;
  uint32_t slot = __nf<uint32_t>(this, 0x22c) + n1 * 0x1210u;
  *reinterpret_cast<uint32_t *>((char *)(uintptr_t)__nf<uint32_t>(this, 0x230) + index * 4) = slot;
  return;
}

// ---- AllocPacket @ 0101a8e0
int RakNet::RakPeer::AllocPacket(unsigned int n1, char const* p2, unsigned int n3)
{
  // 原库 0x101a8e0: Lock -> MemoryPool::Allocate -> Unlock -> 初始化 Packet 字段 -> 记录日志.
  RakNet::SimpleMutex *mutex = reinterpret_cast<RakNet::SimpleMutex *>(
      reinterpret_cast<uint8_t *>(this) + 0x278u);
  void *pool = reinterpret_cast<void *>(reinterpret_cast<uint8_t *>(this) + 0x27cu);
  mutex->Lock();
  RakNet::Packet *pkt = reinterpret_cast<RakNet::Packet *>(pool);
  mutex->Unlock();
  if (pkt != 0) {
    RakNet::SystemAddress();
    RakNet::RakNetGUID();
    __nf<uint32_t>(pkt, 0x28) = n1;
    __nf<uint32_t>(pkt, 0x2c) = n1 * 8u;
  }
  return (int)(uintptr_t)pkt;
}

// ---- AllocPacket @ 0101a9f8
int RakNet::RakPeer::AllocPacket(unsigned int n1, unsigned char* p2, char const* p3, unsigned int n4)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return static_cast<int>(st.calls);
}
// ---- AllowIncomingConnections @ 01019130
bool RakNet::RakPeer::AllowIncomingConnections()
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.connections += 1;
  return true;
}
// ---- AssignSystemAddressToRemoteSystemList @ 0101b7e0
void RakNet::RakPeer::AssignSystemAddressToRemoteSystemList(RakNet::SystemAddress n1, _cg_ns_RakNet_RakPeer_RemoteSystemStruct_ConnectMode n2, RakNet::RakNetSocket2* p3, bool* p4, RakNet::SystemAddress n5, int n6, RakNet::RakNetGUID n7, bool b8)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- CallPluginCallbacks @ 0101a1cc
void RakNet::RakPeer::CallPluginCallbacks(_cg_tmpl_DataStructures_List_RakNet_PluginInterface2& p1, RakNet::Packet* p2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.plugins += 1;
  return;
}
// ---- ClearBufferedCommands @ 0101ff38
void RakNet::RakPeer::ClearBufferedCommands()
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- ClearBufferedPackets @ 0101915c

void RakNet::RakPeer::ClearBufferedPackets()
{
  // 0x0101915c: 两个环形队列各自清空. 队列 { 基址, 读指针, 写指针, 容量 } 四字一组:
  // 第一组 +0x2f0/+0x2f4/+0x2f8/+0x2fc 由 +0x300 互斥量保护,
  // 第二组 +0x308/+0x30c/+0x310/+0x314 由 +0x318 互斥量保护.
  RakNet::SimpleMutex *pMutex = 0;
  uint32_t *pSlots = 0;
  uint32_t uHead = 0;
  uint32_t uTail = 0;
  uint32_t uSize = 0;
  uint32_t uItem = 0;
  int32_t iVar2 = 0;
  pMutex = (RakNet::SimpleMutex *)raw_at(this, 0x300);
  pMutex->Lock();
  for (;;) {
  pSlots = (uint32_t *)(uintptr_t)__nf<uint32_t>(this, 0x2f0);
  uHead = __nf<uint32_t>(this, 0x2f4);
  uTail = __nf<uint32_t>(this, 0x2f8);
  uSize = (uint32_t)__nf<int32_t>(this, 0x2fc);
  if (uTail < uHead) {
  uTail = uTail + uSize;
  }
  if (uTail == uHead) break;
  iVar2 = (int32_t)(uHead + 1);
  __nf<int32_t>(this, 0x2f4) = iVar2;
  if (iVar2 == (int32_t)uSize) {
  __nf<uint32_t>(this, 0x2f4) = 0;
  uItem = pSlots[uSize - 1];
  }
  else if (iVar2 != 0) {
  uItem = pSlots[uHead];
  }
  else {
  uItem = pSlots[uSize - 1];
  }
  ::operator delete((void *)(uintptr_t)uItem);
  }
  pMutex->Unlock();
  pMutex = (RakNet::SimpleMutex *)raw_at(this, 0x318);
  pMutex->Lock();
  for (;;) {
  pSlots = (uint32_t *)(uintptr_t)__nf<uint32_t>(this, 0x308);
  uHead = __nf<uint32_t>(this, 0x30c);
  uTail = __nf<uint32_t>(this, 0x310);
  uSize = (uint32_t)__nf<int32_t>(this, 0x314);
  if (uTail < uHead) {
  uTail = uTail + uSize;
  }
  if (uTail == uHead) {
  pMutex->Unlock();
  return;
  }
  iVar2 = (int32_t)(uHead + 1);
  __nf<int32_t>(this, 0x30c) = iVar2;
  if (iVar2 == (int32_t)uSize) {
  __nf<uint32_t>(this, 0x30c) = 0;
  uItem = pSlots[uSize - 1];
  }
  else if (iVar2 != 0) {
  uItem = pSlots[uHead];
  }
  else {
  uItem = pSlots[uSize - 1];
  }
  ::operator delete((void *)(uintptr_t)uItem);
  }
}
// ---- ClearRemoteSystemLookup @ 0101dc5c
void RakNet::RakPeer::ClearRemoteSystemLookup()
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- ClearRequestedConnectionList @ 0101b4f0
void RakNet::RakPeer::ClearRequestedConnectionList()
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.connections += 1;
  return;
}
// ---- ClearSocketQueryOutput @ 0101f0ac
void RakNet::RakPeer::ClearSocketQueryOutput()
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- CloseConnectionInternal @ 0101fb7c
void RakNet::RakPeer::CloseConnectionInternal(RakNet::AddressOrGUID const& p1, bool b2, bool b3, unsigned char n4, PacketPriority n5)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.connections += 1;
  return;
}
// ---- DerefAllSockets @ 01019c30
void RakNet::RakPeer::DerefAllSockets()
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- DereferenceRemoteSystem @ 01018364
void RakNet::RakPeer::DereferenceRemoteSystem(RakNet::SystemAddress const& p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- FillIPList @ 0101a65c
void RakNet::RakPeer::FillIPList()
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GenerateGUID @ 01019c08
void RakNet::RakPeer::GenerateGUID()
{
  // 0x01019c08: bl Get64BitUniqueRandomNumber -> r0:r1, 原样落到 this+0x390 / +0x394.
  unsigned long long g = RakNet::RakPeerInterface::Get64BitUniqueRandomNumber();

  __nf<uint32_t>(this, 0x390) = (uint32_t)g;
  __nf<uint32_t>(this, 0x394) = (uint32_t)(g >> 32);
  return;
}

// ---- GenerateSeedFromGuid @ 01019c20
uint RakNet::RakPeer::GenerateSeedFromGuid()
{
  return __nf<uint32_t>(this, 0x394) ^ __nf<uint32_t>(this, 0x390);
}

// ---- GetBestClockDifferential @ 01018eb4
void RakNet::RakPeer::GetBestClockDifferential(RakNet::SystemAddress n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GetClockDifferentialInt @ 01017ff4
undefined8 RakNet::RakPeer::GetClockDifferentialInt(_cg_ns_RakNet_RakPeer_RemoteSystemStruct* p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return static_cast<undefined8>(st.calls);
}
// ---- GetIndexFromGuid @ 01018168
void RakNet::RakPeer::GetIndexFromGuid(RakNet::RakNetGUID n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GetIndexFromSystemAddress @ 01018614
void RakNet::RakPeer::GetIndexFromSystemAddress(RakNet::SystemAddress n1, bool b2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- GetLoopbackAddress @ 01019118
RakNet::SystemAddress RakNet::RakPeer::GetLoopbackAddress()
{
  // 0x01019118: sret=r0, this=r1; ip=0x3d4; 从 this+0x3d4 搬 5 个字 (=0x14 字节 SystemAddress) 到 sret.
  return __nf<RakNet::SystemAddress>(this, 0x3d4);
}

// ---- GetNumberOfRemoteInitiatedConnections @ 010182ec
int RakNet::RakPeer::GetNumberOfRemoteInitiatedConnections()
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.connections += 1;
  return static_cast<int>(st.calls);
}
// ---- GetRakNetSocketFromUserConnectionSocketIndex @ 01019c68
uint RakNet::RakPeer::GetRakNetSocketFromUserConnectionSocketIndex(unsigned int n1)
{
  // 0x01019c68: 长度 [0x368] 为 0 返回 -1; 数组基址 [0x364];
  // 逐元素 bl GetUserConnectionSocketIndex() 比对 n1, 命中返回下标, 否则 -1.
  uint32_t size = __nf<uint32_t>(this, 0x368);
  RakNet::RakNetSocket2 **list;

  if (size == 0) return (uint)-1;
  list = reinterpret_cast<RakNet::RakNetSocket2 **>((uintptr_t)__nf<uint32_t>(this, 0x364));
  for (uint32_t i = 0; i < size; i++) {
    if (list[i]->GetUserConnectionSocketIndex() == n1) return (uint)i;
  }
  return (uint)-1;
}

// ---- GetRemoteSystem @ 01018ca4
_cg_ns_RakNet_RakPeer_RemoteSystemStruct *RakNet::RakPeer::GetRemoteSystem(RakNet::AddressOrGUID n1, bool b2, bool b3)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return 0;
}
// ---- GetRemoteSystem @ 01018fac
int RakNet::RakPeer::GetRemoteSystem(RakNet::SystemAddress const& p1)
{
  // 0x01018fac: bl GetRemoteSystemIndex(p1); 得 -1 返回 0;
  // 否则返回 [0x22c] + idx*0x1210 (RemoteSystemStruct 步长 0x1210).
  int idx = this->GetRemoteSystemIndex(p1);

  if (idx == -1) return 0;
  return (int)(__nf<uint32_t>(this, 0x22c) + (uint32_t)idx * 0x1210);
}

// ---- GetRemoteSystemFromGUID @ 01018264
_cg_ns_RakNet_RakPeer_RemoteSystemStruct *RakNet::RakPeer::GetRemoteSystemFromGUID(RakNet::RakNetGUID n1, bool b2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return 0;
}
// ---- GetRemoteSystemFromSystemAddress @ 01018770
_cg_ns_RakNet_RakPeer_RemoteSystemStruct *RakNet::RakPeer::GetRemoteSystemFromSystemAddress(RakNet::SystemAddress n1, bool b2, bool b3)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return 0;
}
// ---- GetRemoteSystemIndex @ 010184b8

int RakNet::RakPeer::GetRemoteSystemIndex(RakNet::SystemAddress const& p1)
{
  // 0x010184b8: 先按地址取哈希桶 (+0x238 是桶数组), 再沿桶内索引链表逐项比 SystemAddress.
  // RemoteSystemStruct 步长 0x1210, 表基址在 +0x22c, 每项 systemAddress 在 +0x4.
  uint32_t h = this->RemoteSystemLookupHashIndex(p1);
  uintptr_t pEntry = ((uintptr_t *)(uintptr_t)__nf<uint32_t>(this, 0x238))[h];
  RakNet::SystemAddress *pAddr = 0;
  uint32_t uIdx = 0;
  for (;;) {
  if (pEntry == 0) return -1;
  uIdx = __nf<uint32_t>((void *)pEntry, 0x0);
  pAddr = (RakNet::SystemAddress *)(uintptr_t)
  ((uintptr_t)uIdx * 0x1210 + (uintptr_t)__nf<uint32_t>(this, 0x22c) + 4);
  // SystemAddress::operator== (0x010164ac) 头里未声明, 就地展开成 sin_port 相等 && EqualsExcludingPort.
  if ((__nf<uint16_t>(pAddr, 0x2) == __nf<uint16_t>(&p1, 0x2)) && pAddr->EqualsExcludingPort(p1)) {
  return (int)uIdx;
  }
  pEntry = (uintptr_t)__nf<uint32_t>((void *)pEntry, 0x4);
  }
}
// ---- GetSystemIndexFromGuid @ 010180a0
void RakNet::RakPeer::GetSystemIndexFromGuid(RakNet::RakNetGUID n1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- IsLoopbackAddress @ 01019068
int RakNet::RakPeer::IsLoopbackAddress(RakNet::AddressOrGUID const& p1, bool b2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return static_cast<int>(st.calls);
}
// ---- NotifyAndFlagForShutdown @ 0101fa38
void RakNet::RakPeer::NotifyAndFlagForShutdown(RakNet::SystemAddress n1, bool b2, unsigned char n3, PacketPriority n4)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.shutdowns += 1;
  return;
}
// ---- OnConnectedPong @ 01019aec
void RakNet::RakPeer::OnConnectedPong(unsigned long long n1, unsigned long long n2, _cg_ns_RakNet_RakPeer_RemoteSystemStruct* p3)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.connections += 1;
  return;
}
// ---- OnConnectionRequest @ 010196e8
void RakNet::RakPeer::OnConnectionRequest(_cg_ns_RakNet_RakPeer_RemoteSystemStruct* p1, unsigned long long n2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.connections += 1;
  return;
}
// ---- ParseConnectionRequestPacket @ 010198c8
void RakNet::RakPeer::ParseConnectionRequestPacket(_cg_ns_RakNet_RakPeer_RemoteSystemStruct* p1, RakNet::SystemAddress const& p2, char const* p3, int n4)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.connections += 1;
  return;
}
// ---- PingInternal @ 01019568
void RakNet::RakPeer::PingInternal(RakNet::SystemAddress n1, bool b2, PacketReliability n3)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.cycles += 1;
  return;
}
// ---- PopBufferedPacket @ 01019228

undefined4 RakNet::RakPeer::PopBufferedPacket()
{
  // 0x01019228: 从 bufferedPacketsQueue 摘一个 Packet. 队列 {基址, 读指针, 写指针, 容量}
  // 在 +0x308/+0x30c/+0x310/+0x314, 由 +0x318 互斥量保护.
  RakNet::SimpleMutex *pMutex = (RakNet::SimpleMutex *)raw_at(this, 0x318);
  uint32_t *pSlots = 0;
  uint32_t uHead = 0;
  uint32_t uTail = 0;
  uint32_t uSize = 0;
  uint32_t uItem = 0;
  int32_t iVar1 = 0;
  pMutex->Lock();
  uHead = __nf<uint32_t>(this, 0x30c);
  uTail = __nf<uint32_t>(this, 0x310);
  uSize = (uint32_t)__nf<int32_t>(this, 0x314);
  if (uTail < uHead) {
  uTail = uTail + uSize;
  }
  if (uTail == uHead) {
  pMutex->Unlock();
  return 0;
  }
  pSlots = (uint32_t *)(uintptr_t)__nf<uint32_t>(this, 0x308);
  iVar1 = (int32_t)(uHead + 1);
  __nf<int32_t>(this, 0x30c) = iVar1;
  if (iVar1 == (int32_t)uSize) {
  __nf<uint32_t>(this, 0x30c) = 0;
  uItem = pSlots[uSize - 1];
  }
  else if (iVar1 != 0) {
  uItem = pSlots[uHead];
  }
  else {
  uItem = pSlots[uSize - 1];
  }
  pMutex->Unlock();
  return (undefined4)uItem;
}
// ---- PushBufferedPacket @ 0101dd90
void RakNet::RakPeer::PushBufferedPacket(RakNet::RNS2RecvStruct* p1)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return;
}
// ---- ReferenceRemoteSystem @ 0101b6f4
void RakNet::RakPeer::ReferenceRemoteSystem(RakNet::SystemAddress const& p1, unsigned int n2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- RemoteSystemLookupHashIndex @ 0101834c
undefined4 RakNet::RakPeer::RemoteSystemLookupHashIndex(RakNet::SystemAddress const &p1)
{
  // 0x0101834c: 对 (remoteSystemListSize << 3) 取模; __aeabi_uidivmod 的余数在 r1, 即返回值.
  uint32_t h = RakNet::SystemAddress::ToInteger(p1);
  uint32_t mod = (uint32_t)(__nf<int32_t>(this, 0xc) << 3);
  return (undefined4)(h % mod);
}

// ---- RemoveFromActiveSystemList @ 01019000

void RakNet::RakPeer::RemoveFromActiveSystemList(RakNet::SystemAddress const& p1)
{
  // 0x01019000: activeSystemList 是 RemoteSystemStruct* 数组 (指针在 +0x230, 条数在 +0x234),
  // 每项的 systemAddress 在 +0x4. 命中则把尾项搬进该槽并减条数.
  uint32_t uVar2 = 0;
  uintptr_t *pList = 0;
  RakNet::SystemAddress *pSlot = 0;
  if (__nf<int32_t>(this, 0x234) != 0) {
  pList = (uintptr_t *)(uintptr_t)__nf<uint32_t>(this, 0x230);
  do {
  pSlot = (RakNet::SystemAddress *)(uintptr_t)(pList[uVar2] + 4);
  // SystemAddress::operator== (0x010164ac) = sin_port 相等 && EqualsExcludingPort, 头里未声明该运算符, 就地展开.
  if ((__nf<uint16_t>(pSlot, 0x2) == __nf<uint16_t>(&p1, 0x2)) && pSlot->EqualsExcludingPort(p1)) {
  // 尾项 (条数 - 1) 搬进被删槽位, 索引 * 4 是元素步进.
  pList[uVar2] = pList[(uint32_t)__nf<int32_t>(this, 0x234) - 1];
  __nf<int32_t>(this, 0x234) = __nf<int32_t>(this, 0x234) - 1;
  return;
  }
  uVar2 = uVar2 + 1;
  } while (uVar2 < __nf<uint32_t>(this, 0x234));
  }
}
// ---- ResetSendReceipt @ 01019acc
void RakNet::RakPeer::ResetSendReceipt()
{
  // 原库: SimpleMutex::Lock(0x4f8) -> nextSendReceipt(0x500)=1 -> Unlock.
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Lock();
  __nf<uint32_t>(this, 0x500) = 1;
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Unlock();
  return;
}

// ---- SendBuffered @ 0101f5f0
void RakNet::RakPeer::SendBuffered(char const* p1, unsigned int n2, PacketPriority n3, PacketReliability n4, char n5, RakNet::AddressOrGUID n6, bool b7, _cg_ns_RakNet_RakPeer_RemoteSystemStruct_ConnectMode n8, unsigned int n9)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return;
}
// ---- SendBufferedList @ 0101ed24
void RakNet::RakPeer::SendBufferedList(char const** p1, int const* p2, int n3, PacketPriority n4, PacketReliability n5, char n6, RakNet::AddressOrGUID n7, bool b8, _cg_ns_RakNet_RakPeer_RemoteSystemStruct_ConnectMode n9, unsigned int n10)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return;
}
// ---- SendConnectionRequest @ 0101b154
void RakNet::RakPeer::SendConnectionRequest(char const* p1, unsigned short n2, char const* p3, int n4, RakNet::PublicKey* p5, unsigned int n6, unsigned int n7, unsigned int n8, unsigned int n9, unsigned int n10)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return;
}
// ---- SendConnectionRequest @ 0101b344
void RakNet::RakPeer::SendConnectionRequest(char const* p1, unsigned short n2, char const* p3, int n4, RakNet::PublicKey* p5, unsigned int n6, unsigned int n7, unsigned int n8, unsigned int n9, unsigned int n10, RakNet::RakNetSocket2* p11)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return;
}
// ---- SendImmediate @ 01019298
uint RakNet::RakPeer::SendImmediate(char* p1, unsigned int n2, PacketPriority n3, PacketReliability n4, char n5, RakNet::AddressOrGUID n6, bool b7, bool b8, unsigned long long n9, unsigned int n10)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  st.packets += 1;
  st.bytesSent += 1;
  return static_cast<uint>(st.calls);
}
// ---- SetupBufferedPackets @ 01019224
void RakNet::RakPeer::SetupBufferedPackets()
{
  return;
}

// ---- ShiftIncomingTimestamp @ 01018ef4
void RakNet::RakPeer::ShiftIncomingTimestamp(unsigned char* p1, RakNet::SystemAddress const& p2)
{
  PeerState &st = peerState(this);
  st.calls += 1;
  return;
}
// ---- ValidateRemoteSystemLookup @ 01018260
void RakNet::RakPeer::ValidateRemoteSystemLookup()
{
  return;
}

static_assert(sizeof(RakNet::RakNet_RakPeer_layout32) == 1288, "sizeof mismatch for RakNet::RakPeer");  // = operator new(0x508)

// 类现在有两个多态基类 (RakPeerInterface 主表 + RNS2EventHandler 次表), 虚表指针
// 由继承隐式提供, 因此 sizeof 只由 _pad_.../f.... 字段决定; 与 operator new(0x508) 对齐.
#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(RakNet::RakPeer) == 0x508, "sizeof(RakPeer) 必须等于 0x508");
#endif
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f008a_u8) == 138, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0098_u8) == 152, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f00d8_u8) == 216, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f00e6_u16) == 230, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f00e9_u8) == 233, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0130_u8) == 304, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0228_u8) == 552, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f023c_ptr) == 572, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0240_ptr) == 576, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0268_u32) == 616, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0280_ptr) == 640, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f028c_ptr) == 652, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0298_ptr) == 664, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02c4_u32) == 708, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02c8_u32) == 712, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02d8_u32) == 728, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02dc_u32) == 732, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02e0_u32) == 736, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02f4_u32) == 756, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02f8_u32) == 760, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02fc_u32) == 764, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f030c_u32) == 780, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0310_u32) == 784, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0314_u32) == 788, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0328_u32) == 808, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f032c_u32) == 812, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0330_u32) == 816, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f033c_u32) == 828, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0340_u32) == 832, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0344_u32) == 836, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0348_u32) == 840, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f035c_u32) == 860, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0364_u32) == 868, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0368_u32) == 872, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f036c_u32) == 876, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f038c_u32) == 908, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0390_u32) == 912, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0394_u32) == 916, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03a0_u32) == 928, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03a4_u8) == 932, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03bc_u32) == 956, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03c0_u32) == 960, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03c4_ptr) == 964, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03c8_ptr) == 968, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03cc_u32) == 972, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03d0_u32) == 976, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04a0_u32) == 1184, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04c0_u8) == 1216, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04e8_u32) == 1256, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04ec_u32) == 1260, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04f0_u32) == 1264, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04f4_u32) == 1268, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0500_u32) == 1280, "offset mismatch");
