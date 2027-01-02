/* class: UDPConnectionResult */
#include "gen/net/UDPConnectionResult.h"
#include "gen/th_abi.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_Packet.h"
#include "gen/net/RakNet_BitStream.h"
#include "gen/net/RakNet_RakNetGUID.h"
#include "gen/net/UDPConnection.h"
#include "gen/game/Ogre.h"
#include <ctime>
#include <cstdio>
#include <cstring>

// ---- UDPConnectionResult @ 00862cd0
UDPConnectionResult::UDPConnectionResult()
{
  // 反编译头部写 vptr = _ZTV + 8 由编译器自动完成 (类带虚析构), 这里不再重写;
  // 本体只剩 f0004 清零.
  this->f0004_u32 = 0;
  return;
}

UDPConnectionResult::UDPConnectionResult(UDPConnection* p1)
{
  // 0x00862cd0 (Thumb 直读): 头两条是 vptr = _ZTV + 8, 由编译器按虚表布置自动完成;
  // 本体只剩镜像 +0x04 = 形参. 用 thAt<0x04> 而不是 f0004_u32: 基类
  // RakNet::UDPProxyClientResultHandler 自带数据, 宿主侧字段被推到 0x104,
  // 镜像 +0x04 必须按虚表槽补偿后的偏移访问.
  *thAt<0x04, uint32_t>(this) = (uint32_t)(uintptr_t)p1;
  return;
}

// ---- ~UDPConnectionResult @ 00862bcc
UDPConnectionResult::~UDPConnectionResult()
{
  return;
}

// ---- OnLoginProxySuccess @ 00862d14
void UDPConnectionResult::OnLoginProxySuccess(RakNet::Packet* p1)
{
  uint32_t const now = static_cast<uint32_t>(::time(0));
  char *const addr = p1->systemAddress.ToString(true, '|');
  LogLocal("time %d OnLoginProxySuccess  proxyAddress %s", now, addr);
  Ogre::OnStatisticsGameEvent("OnLoginProxySuccess", "proxy_ip", addr, "", "", "", "");
  UDPConnection *const conn = reinterpret_cast<UDPConnection *>(
      static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4)));
  if (conn != 0) {
    conn->onClearTimeout();
    conn->onHostReady();
  }
  return;
}

// ---- OnProxyProxySuccess @ 008634cc
void UDPConnectionResult::OnProxyProxySuccess(RakNet::Packet* p1)
{
  uint32_t const now = static_cast<uint32_t>(::time(0));
  char *const addr = p1->systemAddress.ToString(true, '|');
  LogLocal("time %d OnProxyProxySuccess proxyAddress %s", now, addr);
  Ogre::OnStatisticsGameEvent("OnProxyProxySuccess", "proxy_ip", addr, "", "", "", "");
  UDPConnection *const conn = reinterpret_cast<UDPConnection *>(
      static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4)));
  if (conn != 0) {
    conn->onClearTimeout();
    conn->onHostAuthed();
  }
  return;
}

// ---- OnProxyProxyFailed @ 00862c5c
void UDPConnectionResult::OnProxyProxyFailed(RakNet::Packet* p1)
{
  uint32_t const now = static_cast<uint32_t>(::time(0));
  uint8_t const reason = p1->data != 0 ? p1->data[1] : 0;
  char *const addr = p1->systemAddress.ToString(true, '|');
  LogLocal("time %d OnProxyProxyFailed[%d] proxyAddress %s", now, reason, addr);
  char reasonBuf[32];
  std::snprintf(reasonBuf, sizeof(reasonBuf), "%lld", static_cast<long long>(reason));
  Ogre::OnStatisticsGameEvent("OnProxyProxyFailed", "proxy_ip", addr, "reason", reasonBuf, "", "");
  return;
}

// ---- OnNewClientIncoming @ 00864cc4
void UDPConnectionResult::OnNewClientIncoming(RakNet::Packet* p1)
{
  uint32_t const now = static_cast<uint32_t>(::time(0));
  uint8_t const proto = p1->data != 0 ? p1->data[1] : 0;
  char *const addr = p1->systemAddress.ToString(true, '|');
  LogLocal("time %d OnNewClientIncoming[%d] proxyAddress %s", now, proto, addr);
  Ogre::OnStatisticsGameEvent("OnNewClientIncoming", "proxy_ip", addr, "", "", "", "");
  if (p1->data == 0 || p1->length < 10) {
    return;
  }
  RakNet::BitStream bs(p1->data, p1->length, false);
  bs.IgnoreBytes(2);
  RakNet::RakNetGUID guid;
  if (bs.IsNetworkOrderInternal()) {
    bs.ReadBits(reinterpret_cast<unsigned char *>(&guid), 0x40, true);
  } else {
    unsigned char raw[8];
    std::memset(raw, 0, sizeof(raw));
    if (bs.ReadBits(raw, 0x40, true) != 0) {
      RakNet::BitStream::ReverseBytes(raw, reinterpret_cast<unsigned char *>(&guid), 8);
    }
  }
  uint32_t const uin = RakNet::RakNetGUID::ToUint32(guid);
  UDPConnection *const conn = reinterpret_cast<UDPConnection *>(
      static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4)));
  if (conn != 0) {
    conn->addNewPartner(static_cast<int>(uin), p1->systemAddress);
  }
  return;
}

static_assert(sizeof(UDPConnectionResult_layout32) == 8, "sizeof mismatch for UDPConnectionResult");
static_assert(offsetof(UDPConnectionResult_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(UDPConnectionResult_layout32, f0004_u32) == 4, "offset mismatch");
