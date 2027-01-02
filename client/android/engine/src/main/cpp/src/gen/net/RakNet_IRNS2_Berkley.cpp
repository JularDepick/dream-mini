/* class: RakNet::IRNS2_Berkley */
#include "gen/net/RakNet_IRNS2_Berkley.h"
#include "gen/net/netrt.h"
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <cerrno>
#include <cstring>

RakNet::IRNS2_Berkley::IRNS2_Berkley()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

RakNet::IRNS2_Berkley::~IRNS2_Berkley()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- IsPortInUse @ 01016064
bool RakNet::IRNS2_Berkley::IsPortInUse(unsigned short n1, char const* p2, unsigned short n3, int n4)
{
  (void)n4;
  int family = (n3 == 10) ? AF_INET6 : AF_INET;
  int fd = ::socket(family, SOCK_DGRAM, 0);
  if (fd < 0) {
    return false;
  }
  int reuse = 0;
  ::setsockopt(fd, SOL_SOCKET, SO_REUSEADDR, &reuse, sizeof(reuse));
  int bound = -1;
  if (family == AF_INET) {
    struct sockaddr_in addr;
    ::memset(&addr, 0, sizeof(addr));
    addr.sin_family = AF_INET;
    addr.sin_port = htons(n1);
    if (p2 != 0 && p2[0] != '\0' && ::strcmp(p2, "0.0.0.0") != 0) {
      if (::inet_pton(AF_INET, p2, &addr.sin_addr) != 1) {
        ::close(fd);
        return false;
      }
    }
    else {
      addr.sin_addr.s_addr = htonl(INADDR_ANY);
    }
    bound = ::bind(fd, (struct sockaddr *)&addr, sizeof(addr));
  }
  else {
    struct sockaddr_in6 addr;
    ::memset(&addr, 0, sizeof(addr));
    addr.sin6_family = AF_INET6;
    addr.sin6_port = htons(n1);
    if (p2 != 0 && p2[0] != '\0' && ::strcmp(p2, "::") != 0) {
      if (::inet_pton(AF_INET6, p2, &addr.sin6_addr) != 1) {
        ::close(fd);
        return false;
      }
    }
    else {
      addr.sin6_addr = in6addr_any;
    }
    bound = ::bind(fd, (struct sockaddr *)&addr, sizeof(addr));
  }
  int inUse = 0;
  if (bound != 0) {
    inUse = (errno == EADDRINUSE) ? 1 : 0;
  }
  ::close(fd);
  return inUse != 0;
}
