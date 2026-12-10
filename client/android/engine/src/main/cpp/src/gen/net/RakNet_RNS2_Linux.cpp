// class: RNS2_Linux
// 还原: RakNet::RNS2_Linux (0x01015cd4..0x01016380).
// Send 转发给无状态辅助类 RNS2_Windows_Linux_360 的 NoVDP 版本;
// Bind 转发给基类 RNS2_Berkley::BindShared; 两个析构只做基类析构 (编译器生成
// 的虚表回写与基类调用就是原库那两条语句).
#include "gen/net/RakNet_RNS2_Linux.h"
#include "gen/net/RakNet_RNS2_Berkley.h"
#include "gen/net/RakNet_RNS2_Windows_Linux_360.h"
#include "gen/net/netrt.h"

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
  for (uint32_t i = 0; i < 10; ++i) {
    uint32_t slot = __nf<uint32_t>((void *)p1, i * 0x14u);
    if (slot == 0) {
      break;
    }
    __nf<uint32_t>((void *)p1, i * 0x14u + 0x4u) = slot;
  }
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
