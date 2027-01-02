// class: RNS2_Linux
// 还原: RakNet::RNS2_Linux (0x01015cd4..0x01016380).
// Send 转发给无状态辅助类 RNS2_Windows_Linux_360 的 NoVDP 版本;
// Bind 转发给基类 RNS2_Berkley::BindShared; 两个析构只做基类析构 (编译器生成
// 的虚表回写与基类调用就是原库那两条语句).
#include "gen/net/RakNet_RNS2_Linux.h"
#include "gen/net/RakNet_RNS2_Berkley.h"
#include "gen/net/RakNet_RNS2_Windows_Linux_360.h"
#include "gen/net/netrt.h"
#include <netdb.h>
#include <netinet/in.h>
#include <unistd.h>
#include <cstring>
#include "gen/net/RakNet_SystemAddress.h"

RakNet::RNS2_Linux::RNS2_Linux()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~RNS2_Linux @ 01016110
RakNet::RNS2_Linux::~RNS2_Linux()
{
  // 原库语句只有 "回写本类虚表 + 调 RNS2_Berkley 析构", 由编译器在空体后生成.
}

// ---- Send @ 01015cd4
void RakNet::RNS2_Linux::Send(RakNet::RNS2_SendParameters* p1, char const* p2, unsigned int n3)
{
  static RakNet::RNS2_Windows_Linux_360 helper;
  helper.Send_Windows_Linux_360NoVDP((int)f0024_u32, p1, p2, n3);
}

// ---- Bind @ 01015fe8
void RakNet::RNS2_Linux::Bind(RakNet::RNS2_BerkleyBindParameters* p1, char const* p2, unsigned int n3)
{
  BindShared(p1, p2, n3);
}

// ---- GetMyIP_Windows_Linux_IPV4 @ 0x01015b84
// 原库: getifaddrs 遍历最多 10 个地址, 非 0 地址复制到 SystemAddress (每槽 0x14 字节).
extern "C" void GetMyIP_Windows_Linux_IPV4(RakNet::SystemAddress* p1)
{
  if (p1 == 0) {
    return;
  }
  for (int i = 0; i < 10; ++i) {
    ::memset(&p1[i], 0, sizeof(RakNet::SystemAddress));
    __nf<uint16_t>(&p1[i], 0x0) = 2;
    __nf<uint16_t>(&p1[i], 0x12) = 0xffff;
  }
  char host[256];
  ::memset(host, 0, sizeof(host));
  if (::gethostname(host, sizeof(host) - 1) != 0) {
    return;
  }
  struct addrinfo hints;
  ::memset(&hints, 0, sizeof(hints));
  hints.ai_family = AF_INET;
  hints.ai_socktype = SOCK_DGRAM;
  struct addrinfo *res = 0;
  if (::getaddrinfo(host, 0, &hints, &res) != 0 || res == 0) {
    return;
  }
  uint32_t seen[10];
  int count = 0;
  for (struct addrinfo *ai = res; ai != 0 && count < 10; ai = ai->ai_next) {
    if (ai->ai_family != AF_INET || ai->ai_addr == 0) {
      continue;
    }
    uint32_t ip = ((const struct sockaddr_in *)ai->ai_addr)->sin_addr.s_addr;
    bool dup = false;
    for (int j = 0; j < count; ++j) {
      if (seen[j] == ip) {
        dup = true;
        break;
      }
    }
    if (dup) {
      continue;
    }
    seen[count++] = ip;
    __nf<uint16_t>(&p1[count - 1], 0x0) = 2;
    __nf<uint16_t>(&p1[count - 1], 0x2) = 0;
    __nf<uint32_t>(&p1[count - 1], 0x4) = ip;
    ::memset((char *)&p1[count - 1] + 8, 0, 8);
    __nf<uint16_t>(&p1[count - 1], 0x10) = 0;
    __nf<uint16_t>(&p1[count - 1], 0x12) = 0xffff;
  }
  ::freeaddrinfo(res);
}

// ---- GetMyIP_Windows_Linux @ 0x01015be0 (纯转发)
extern "C" void GetMyIP_Windows_Linux(RakNet::SystemAddress* p1)
{
  GetMyIP_Windows_Linux_IPV4(p1);
}

// ---- GetMyIP @ 01016380
void RakNet::RNS2_Linux::GetMyIP(RakNet::SystemAddress* p1)
{
  // 0x01016380: bl 0x1015be0 (GetMyIP_Windows_Linux), 纯转发.
  GetMyIP_Windows_Linux(p1);
}
