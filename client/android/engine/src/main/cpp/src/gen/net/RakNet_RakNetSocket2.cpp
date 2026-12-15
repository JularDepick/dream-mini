// class: RakNetSocket2
// 还原: RakNet::RakNetSocket2 (0x01015ed8..0x01015f4c).
// 偏移来自反编译: 0x4 事件处理器槽, 0x8 套接字类型, 0xc 起 SystemAddress 子对象,
// 0x20 用户连接套接字下标. 6 个访问器都是纯字段读写, 逐字节可比.
#include <new>
#include "gen/net/RakNet_RakNetSocket2.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/RakNet_RNS2_Linux.h"
#include "gen/net/netrt.h"
extern "C" void GetMyIP_Windows_Linux(RakNet::SystemAddress* p1);
#include <netdb.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <string.h>

// ---- RakNetSocket2 @ 01015ed8
RakNet::RakNetSocket2::RakNetSocket2()
{
  ::new (static_cast<void *>(&__nf<uint32_t>(this, 0x0c))) RakNet::SystemAddress();
  f0004_u32 = 0;
}

// ---- ~RakNetSocket2 @ 01015ef8
// 原库体为 bx lr, 不写虚表也不释放资源; C++ 语言语义补足 vptr 回写.
RakNet::RakNetSocket2::~RakNetSocket2()
{
  return;
}

// ---- DomainNameToIP @ 01015f4c
void RakNet::RakNetSocket2::DomainNameToIP(char const* p1, char* p2)
{
  // 原库尾调 DomainNameToIP_Berkley; 该函数在重建侧没有独立符号,
  // 按 RakNet_SystemAddress.cpp 中已用的 getaddrinfo 同构语义直译.
  addrinfo hints;
  addrinfo* res = 0;
  ::memset(&hints, 0, sizeof(hints));
  hints.ai_family = AF_INET;
  hints.ai_socktype = SOCK_STREAM;
  if (::getaddrinfo(p1, 0, &hints, &res) == 0 && res != 0)
  {
    const sockaddr_in* in = (const sockaddr_in*)res->ai_addr;
    if (in != 0 && ::inet_ntop(AF_INET, &in->sin_addr, p2, 64) != 0)
      p2[63] = '\0';
    ::freeaddrinfo(res);
  }
}

// ---- GetBoundAddress @ 01015f30
RakNet::SystemAddress RakNet::RakNetSocket2::GetBoundAddress()
{
  // 0x01015f30: sret=r0, this=r1 (ldm/stm 各 3+2 字 = 0x14 字节); 源是 this+0xc 的 SystemAddress 子对象.
  return __nf<RakNet::SystemAddress>(this, 0x0c);
}

// ---- GetEventHandler @ 01015f48
undefined4 RakNet::RakNetSocket2::GetEventHandler()
{
  return (undefined4)f0004_u32;
}

// ---- GetMyIP @ 01016388
void RakNet::RakNetSocket2::GetMyIP(RakNet::SystemAddress* p1)
{
  // 0x01016388: 纯转发 bl 0x1016380 -> 0x1015be0 -> GetMyIP_Windows_Linux_IPV4.
  GetMyIP_Windows_Linux(p1);
}

// ---- GetSocketType @ 01015f14
undefined4 RakNet::RakNetSocket2::GetSocketType()
{
  return (undefined4)f0008_u32;
}

// ---- GetUserConnectionSocketIndex @ 01015f40
undefined4 RakNet::RakNetSocket2::GetUserConnectionSocketIndex()
{
  return (undefined4)f0020_u32;
}

// ---- IsBerkleySocket @ 01015f1c
bool RakNet::RakNetSocket2::IsBerkleySocket()
{
  return f0008_u32 != 0 && f0008_u32 != 3;
}

// ---- SetRecvEventHandler @ 01015f10
void RakNet::RakNetSocket2::SetRecvEventHandler(RakNet::RNS2EventHandler* p1)
{
  f0004_u32 = (uint32_t)(uintptr_t)p1;
}

// ---- SetSocketType @ 01015f18
void RakNet::RakNetSocket2::SetSocketType(RakNet::RNS2Type n1)
{
  // 原库这里是一个枚举值, 骨架把 RNS2Type 建模成 64 字节值对象, 取首 4 字节.
  f0008_u32 = *reinterpret_cast<uint32_t *>(&n1);
}

// ---- SetUserConnectionSocketIndex @ 01015f44
void RakNet::RakNetSocket2::SetUserConnectionSocketIndex(unsigned int n1)
{
  f0020_u32 = n1;
}

static_assert(sizeof(RakNet::RakNet_RakNetSocket2_layout32) == 36, "sizeof mismatch for RakNet::RakNetSocket2");
static_assert(offsetof(RakNet::RakNet_RakNetSocket2_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakNetSocket2_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakNetSocket2_layout32, f0020_u32) == 32, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(RakNet::RakNet_RakNetSocket2_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakNetSocket2_layout32, f0010_u32) == 16, "offset mismatch");
