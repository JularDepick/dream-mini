/* class: RakNet::PacketLogger */
#include "gen/net/RakNet_PacketLogger.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_RakNetGUID.h"
#include "gen/net/RakNet_SystemAddress.h"
#include <stdio.h>
#include <cstring>

inline void pktAddrStr(RakNet::SystemAddress const &addr, char *out, size_t n)
{
  char *s = const_cast<RakNet::SystemAddress &>(addr).ToString(false, ' ');
  ::snprintf(out, n, "%s", s ? s : "");
}

// ---- PacketLogger @ 01014ff8
RakNet::PacketLogger::PacketLogger()
{
  this->f000c_u8 = 1;
  this->f000d_u8 = 1;
  this->f000e_u8 = 1;
  this->f000f_u8x256[0] = 0;
  this->f010f_u8x256[0] = 0;
  return;
}

// ---- ~PacketLogger @ 01014cec
RakNet::PacketLogger::~PacketLogger()
{
  return;
}

// ---- UsesReliabilityLayer @ 01014b98
undefined4 RakNet::PacketLogger::UsesReliabilityLayer() const
{
  return 1;
}

// ---- OnDirectSocketSend @ 01014d1c
void RakNet::PacketLogger::OnDirectSocketSend(char const* p1, unsigned int n2, RakNet::SystemAddress n3)
{
  if (this->f000c_u8 == 0) {
    return;
  }
  char addr[64];
  pktAddrStr(n3, addr, 32);
  char buf[512];
  unsigned int packetId = (p1 != 0 && n2 > 0) ? static_cast<unsigned char>(p1[0]) : 0;
  ::snprintf(buf, sizeof(buf), "%sSnd %s bits=%u firstByte=%u%s", this->f000f_u8x256, addr, n2, packetId, this->f010f_u8x256);
  AddToLog(buf);
  return;
}

// ---- OnDirectSocketReceive @ 01014dc0
void RakNet::PacketLogger::OnDirectSocketReceive(char const* p1, unsigned int n2, RakNet::SystemAddress n3)
{
  if (this->f000c_u8 == 0) {
    return;
  }
  char addr[64];
  pktAddrStr(n3, addr, 32);
  char buf[512];
  unsigned int packetId = (p1 != 0 && n2 > 0) ? static_cast<unsigned char>(p1[0]) : 0;
  ::snprintf(buf, sizeof(buf), "%sRcv %s bits=%u firstByte=%u%s", this->f000f_u8x256, addr, n2, packetId, this->f010f_u8x256);
  AddToLog(buf);
  return;
}

// ---- OnReliabilityLayerNotification @ 01014e84
void RakNet::PacketLogger::OnReliabilityLayerNotification(char const* p1, unsigned int n2, RakNet::SystemAddress n3, bool b4)
{
  char addr[64];
  pktAddrStr(n3, addr, 32);
  char buf[512];
  ::snprintf(buf, sizeof(buf), "%sReliability %s bits=%u %s%s", this->f000f_u8x256, addr, n2, b4 ? "lost" : "ok", this->f010f_u8x256);
  if (p1 != 0) {
    (void)p1;
  }
  AddToLog(buf);
  return;
}

// ---- OnInternalPacket @ 01014bb0
void RakNet::PacketLogger::OnInternalPacket(RakNet::InternalPacket* p1, unsigned int n2, RakNet::SystemAddress n3, unsigned int n4, int n5)
{
  char addr[64];
  pktAddrStr(n3, addr, 32);
  char buf[512];
  ::snprintf(buf, sizeof(buf), "%sIntPkt %s packet=%u flag=%u ack=%d%s", this->f000f_u8x256, addr, n4, n2, n5, this->f010f_u8x256);
  if (p1 != 0) {
    (void)p1;
  }
  AddToLog(buf);
  return;
}

// ---- OnAck @ 01015220
void RakNet::PacketLogger::OnAck(unsigned int n1, RakNet::SystemAddress n2, unsigned int n3)
{
  if (this->f000e_u8 == 0) {
    return;
  }
  char addr[64];
  pktAddrStr(n2, addr, 32);
  char buf[512];
  ::snprintf(buf, sizeof(buf), "%sAck %s ack=%u sentTime=%u%s", this->f000f_u8x256, addr, n1, n3, this->f010f_u8x256);
  AddToLog(buf);
  return;
}

// ---- OnPushBackPacket @ 010152b8
void RakNet::PacketLogger::OnPushBackPacket(char const* p1, unsigned int n2, RakNet::SystemAddress n3)
{
  char addr[64];
  pktAddrStr(n3, addr, 32);
  char buf[512];
  unsigned int packetId = (p1 != 0 && n2 > 0) ? static_cast<unsigned char>(p1[0]) : 0;
  ::snprintf(buf, sizeof(buf), "%sPushBack %s bits=%u firstByte=%u%s", this->f000f_u8x256, addr, n2, packetId, this->f010f_u8x256);
  AddToLog(buf);
  return;
}

// ---- FormatLine @ 010150bc
void RakNet::PacketLogger::FormatLine(char* p1, char const* p2, char const* p3, unsigned int n4, unsigned int n5, unsigned char n6, unsigned int n7, unsigned long long n8, RakNet::SystemAddress const& p9, RakNet::SystemAddress const& p10, unsigned int n11, unsigned int n12, unsigned int n13, unsigned int n14)
{
  char s1[64];
  char s2[64];
  pktAddrStr(p9, s1, 32);
  pktAddrStr(p10, s2, 32);
  ::snprintf(p1, 1024, "%s%s,%s,%u,%u,%u,%u,%llu,%s,%s,%u,%u,%u,%u%s", this->f000f_u8x256,
             p2 ? p2 : "", p3 ? p3 : "", n4, n5, static_cast<unsigned int>(n6), n7, n8,
             s1, s2, n11, n12, n13, n14, this->f010f_u8x256);
  return;
}

// ---- FormatLine @ 0101515c
void RakNet::PacketLogger::FormatLine(char* p1, char const* p2, char const* p3, unsigned int n4, unsigned int n5, char const* p6, unsigned int n7, unsigned long long n8, RakNet::SystemAddress const& p9, RakNet::SystemAddress const& p10, unsigned int n11, unsigned int n12, unsigned int n13, unsigned int n14)
{
  char s1[64];
  char s2[64];
  pktAddrStr(p9, s1, 32);
  pktAddrStr(p10, s2, 32);
  ::snprintf(p1, 1024, "%s%s,%s,%u,%u,%s,%u,%llu,%s,%s,%u,%u,%u,%u%s", this->f000f_u8x256,
             p2 ? p2 : "", p3 ? p3 : "", n4, n5, p6 ? p6 : "", n7, n8,
             s1, s2, n11, n12, n13, n14, this->f010f_u8x256);
  return;
}

// ---- LogHeader @ 01014b9c
void RakNet::PacketLogger::LogHeader()
{
  AddToLog("Clock,S|R,Typ,Reliable#,Frm #,PktID,BitLn,Time  ");
  return;
}

// ---- WriteLog @ 01014f58
void RakNet::PacketLogger::WriteLog(char const* p1)
{
  ::puts(p1);
}

// ---- WriteMiscellaneous @ 0101536c
void RakNet::PacketLogger::WriteMiscellaneous(char const* p1, char const* p2)
{
  char buf[512];
  ::snprintf(buf, sizeof(buf), "%s%s %s%s", this->f000f_u8x256, p1 ? p1 : "", p2 ? p2 : "", this->f010f_u8x256);
  AddToLog(buf);
  return;
}

// ---- SetPrintID @ 01014ce4
void RakNet::PacketLogger::SetPrintID(bool b1)
{
  this->f000d_u8 = b1;
  return;
}

// ---- SetPrintAcks @ 01014ce8
void RakNet::PacketLogger::SetPrintAcks(bool b1)
{
  this->f000e_u8 = b1;
  return;
}

// ---- SetPrefix @ 01014f7c
void RakNet::PacketLogger::SetPrefix(char const* p1)
{
  ::strncpy((char *)this->f000f_u8x256, p1, 0xff);
  __nf<uint8_t>(this, 0x10e) = 0;
  return;
}

// ---- SetSuffix @ 01014f94
void RakNet::PacketLogger::SetSuffix(char const* p1)
{
  ::strncpy((char *)this->f010f_u8x256, p1, 0xff);
  this->f010f_u8x256[255] = 0;
  return;
}

// ---- AddToLog @ 01014fb0
void RakNet::PacketLogger::AddToLog(char const* p1)
{
  void (*slot)(RakNet::PacketLogger*, char const*) =
      reinterpret_cast<void (*)(RakNet::PacketLogger*, char const*)>(__nf<uint32_t>(this, 0x54));
  if (reinterpret_cast<uintptr_t>(slot) == 0x1014fbcu) {
    WriteLog(p1);
  } else if (slot != 0) {
    slot(this, p1);
  } else {
    WriteLog(p1);
  }
  return;
}

// ---- UserIDTOString @ 01014f64
int RakNet::PacketLogger::UserIDTOString(unsigned char n1)
{
  static char buffer[32];
  int value = (int)n1;
  char tmp[16];
  int len = 0;
  do {
    tmp[len++] = (char)('0' + value % 10);
    value /= 10;
  } while (value != 0);
  for (int i = 0; i < len; i++) {
    buffer[i] = tmp[len - 1 - i];
  }
  buffer[len] = '\0';
  return (int)(uintptr_t)buffer;
}

// ---- BaseIDTOString @ 01015044
undefined4 RakNet::PacketLogger::BaseIDTOString(unsigned char n1)
{
  static char buffer[32];
  ::snprintf(buffer, sizeof(buffer), "%u", (unsigned int)n1);
  return (undefined4)(uintptr_t)buffer;
}

// ---- DestroyInstance @ 01014fd0
void RakNet::PacketLogger::DestroyInstance(RakNet::PacketLogger* p1)
{
  if (p1 == 0) {
    return;
  }
  delete p1;
  return;
}

// ---- GetInstance @ 01015024
RakNet::PacketLogger *RakNet::PacketLogger::GetInstance()
{
  return new PacketLogger();
}

// ---- GetLocalTime @ 01015154
void RakNet::PacketLogger::GetLocalTime(char* p1)
{
  __nf<uint8_t>(p1, 0x0) = 0;
  return;
}

// ---- IDTOString @ 0101507c
int RakNet::PacketLogger::IDTOString(unsigned char n1)
{
  int r = BaseIDTOString(n1);
  return r;
}

// ---- SetLogDirectMessages @ 0101540c
void RakNet::PacketLogger::SetLogDirectMessages(bool b1)
{
  this->f000c_u8 = b1;
  return;
}

static_assert(sizeof(RakNet::RakNet_PacketLogger_layout32) == 528, "sizeof mismatch for RakNet::PacketLogger");
static_assert(sizeof(RakNet::PacketLogger) >= 528, "layout below decompiled lower bound");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f000e_u8) == 14, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f000f_u8x256) == 15, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f010f_u8x256) == 271, "offset mismatch");
#if UINTPTR_MAX == 0xffffffffu
// 32 位下 PluginInterface2 的 sizeof 恰为 0x0c (vptr 落在 _pad_0000[4] 里), 派生字段从 0x0c 起.
static_assert(offsetof(RakNet::PacketLogger, f000c_u8) == 12, "prefix/suffix 起点必须钉在 0x0c/0x0f/0x10f");
static_assert(offsetof(RakNet::PacketLogger, f000f_u8x256) == 15, "prefix 起点必须 0x0f");
static_assert(offsetof(RakNet::PacketLogger, f010f_u8x256) == 271, "suffix 起点必须 0x10f");
static_assert(sizeof(RakNet::PacketLogger) == 528, "32 位镜像 sizeof 必须精确等于 0x210");
#endif

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f0000_vfptr) == 0, "offset mismatch");
