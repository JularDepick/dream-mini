/* class: RakNet::RNS2_Windows_Linux_360 */
#include "gen/net/RakNet_RNS2_Windows_Linux_360.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/netrt.h"
#include <sys/socket.h>
#include <netinet/in.h>
#include <cstring>

RakNet::RNS2_Windows_Linux_360::RNS2_Windows_Linux_360()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- Send_Windows_Linux_360NoVDP @ 01015be8
int RakNet::RNS2_Windows_Linux_360::Send_Windows_Linux_360NoVDP(int n1, RakNet::RNS2_SendParameters* p2, char const* p3, unsigned int n4)
{
  (void)p3;
  (void)n4;
  if (n1 < 0 || p2 == 0) {
    return -1;
  }
  uintptr_t raw = (uintptr_t)p2;
  char *data = *(char **)raw;
  int length = *(int *)(raw + 4u);
  if (data == 0 || length < 0) {
    return -1;
  }
  struct sockaddr_in sa;
  ::memset(&sa, 0, sizeof(sa));
  ::memcpy(&sa, (void *)(raw + 8u), 16u);
  sa.sin_family = AF_INET;
  int ttl = *(int *)(raw + 0x1cu);
  if (ttl > 0) {
    ::setsockopt(n1, IPPROTO_IP, IP_TTL, &ttl, sizeof(ttl));
  }
  ssize_t sent = ::sendto(n1, data, (size_t)length, 0, (struct sockaddr *)&sa, sizeof(sa));
  return (int)sent;
}
