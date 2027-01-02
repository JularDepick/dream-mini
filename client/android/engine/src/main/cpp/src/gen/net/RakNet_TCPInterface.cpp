/* class: RakNet::TCPInterface */
#include "gen/net/RakNet_TCPInterface.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_Packet.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/RakNet_LocklessUint32_t.h"
#include "gen/net/RakNet_SimpleMutex.h"
#include "gen/net/RakNet_StringCompressor.h"
#include "gen/net/RakNet_StringTable.h"
#include <stdlib.h>
#include <sys/socket.h>
#include <netdb.h>
#include <arpa/inet.h>
#include <unistd.h>

static intptr_t iRam0102c714 = 0;
static intptr_t iRam0102c718 = 0;
static intptr_t iRam0102c720 = 0;
static intptr_t uRam0102c71c = 0;

namespace {

// 4 字节指针槽 -> 真指针.
inline void *ptr_slot(const void *base, size_t off)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(__nf<uint32_t>(base, off)));
}

} // namespace

// ---- TCPInterface @ 0102d558
RakNet::TCPInterface::TCPInterface()
{
  // 原库: vptr 重定向 + 全部标量槽清零 + 放置构造 2 个 LocklessUint32_t (0x10/0x1c) +
  // 13 个 SimpleMutex (0x68 0x80 0x9c 0xb4 0xd0 0xe8 0x104 0x11c 0x138 0x150 0x158 0x160 0x198)
  // + StringCompressor/StringTable 引用计数. vptr 由 C++ 构造序列写入, 不手写 0x0 槽.
  __nf<uint32_t>(this, 0x4) = 0;   // f0004_ptr
  __nf<uint32_t>(this, 0x8) = 0;   // f0008_u32
  __nf<uint32_t>(this, 0xc) = 0;   // f000c_u32
  ::new (raw_at(this, 0x10)) RakNet::LocklessUint32_t();
  ::new (raw_at(this, 0x1c)) RakNet::LocklessUint32_t();
  __nf<uint32_t>(this, 0x38) = 0;
  __nf<uint32_t>(this, 0x2c) = 0;
  __nf<uint32_t>(this, 0x30) = 0;
  __nf<uint32_t>(this, 0x34) = 0;
  __nf<uint32_t>(this, 0x48) = 0;
  __nf<uint32_t>(this, 0x3c) = 0;
  __nf<uint32_t>(this, 0x40) = 0;
  __nf<uint32_t>(this, 0x44) = 0;
  __nf<uint32_t>(this, 0x5c) = 0;
  __nf<uint32_t>(this, 0x60) = 0;
  __nf<uint32_t>(this, 0x64) = 0x4000;
  ::new (raw_at(this, 0x68)) RakNet::SimpleMutex();
  __nf<uint32_t>(this, 0x7c) = 0;
  __nf<uint32_t>(this, 0x70) = 0;
  __nf<uint32_t>(this, 0x74) = 0;
  __nf<uint32_t>(this, 0x78) = 0;
  ::new (raw_at(this, 0x80)) RakNet::SimpleMutex();
  __nf<uint32_t>(this, 0x90) = 0;
  __nf<uint32_t>(this, 0x94) = 0;
  __nf<uint32_t>(this, 0x98) = 0x4000;
  ::new (raw_at(this, 0x9c)) RakNet::SimpleMutex();
  __nf<uint32_t>(this, 0xb0) = 0;
  __nf<uint32_t>(this, 0xa4) = 0;
  __nf<uint32_t>(this, 0xa8) = 0;
  __nf<uint32_t>(this, 0xac) = 0;
  ::new (raw_at(this, 0xb4)) RakNet::SimpleMutex();
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  __nf<uint32_t>(this, 0xcc) = 0x4000;
  ::new (raw_at(this, 0xd0)) RakNet::SimpleMutex();
  __nf<uint32_t>(this, 0xe4) = 0;
  __nf<uint32_t>(this, 0xd8) = 0;
  __nf<uint32_t>(this, 0xdc) = 0;
  __nf<uint32_t>(this, 0xe0) = 0;
  ::new (raw_at(this, 0xe8)) RakNet::SimpleMutex();
  __nf<uint32_t>(this, 0xf8) = 0;
  __nf<uint32_t>(this, 0xfc) = 0;
  __nf<uint32_t>(this, 0x100) = 0x4000;
  ::new (raw_at(this, 0x104)) RakNet::SimpleMutex();
  __nf<uint32_t>(this, 0x118) = 0;
  __nf<uint32_t>(this, 0x10c) = 0;
  __nf<uint32_t>(this, 0x110) = 0;
  __nf<uint32_t>(this, 0x114) = 0;
  ::new (raw_at(this, 0x11c)) RakNet::SimpleMutex();
  __nf<uint32_t>(this, 0x12c) = 0;
  __nf<uint32_t>(this, 0x130) = 0;
  __nf<uint32_t>(this, 0x134) = 0x4000;
  ::new (raw_at(this, 0x138)) RakNet::SimpleMutex();
  __nf<uint32_t>(this, 0x14c) = 0;
  __nf<uint32_t>(this, 0x140) = 0;
  __nf<uint32_t>(this, 0x144) = 0;
  __nf<uint32_t>(this, 0x148) = 0;
  ::new (raw_at(this, 0x150)) RakNet::SimpleMutex();
  ::new (raw_at(this, 0x158)) RakNet::SimpleMutex();
  ::new (raw_at(this, 0x160)) RakNet::SimpleMutex();
  __nf<uint32_t>(this, 0x174) = 0;
  __nf<uint32_t>(this, 0x168) = 0;
  __nf<uint32_t>(this, 0x170) = 0;
  __nf<uint32_t>(this, 0x16c) = 0;
  __nf<uint32_t>(this, 0x184) = 0;
  __nf<uint32_t>(this, 0x18c) = 0;
  __nf<uint32_t>(this, 0x190) = 0;
  ::new (raw_at(this, 0x198)) RakNet::SimpleMutex();
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x4c) = 0;
  __nf<uint32_t>(this, 0x50) = 0;
  // 原库: StringCompressor/StringTable 单例 AddReference (静态引用计数);
  // 骨架头文件把它们声明成实例方法, 重建侧不实际计数, 生命周期由常驻单例保证.
  __nf<uint32_t>(this, 0x15c) = 1;
  __nf<uint32_t>(this, 0x1a0) = 1;
  return;
}

// ---- ~TCPInterface @ 0102dfd0
RakNet::TCPInterface::~TCPInterface()
{
  this->Stop();
  static const size_t kMutexOffs[] = {0x198,0x160,0x158,0x150,0x138,0x11c,0x104,0xe8,0xd0,0xb4,0x9c,0x80,0x68,0x1c,0x10};
  for (size_t i = 0; i < sizeof(kMutexOffs) / sizeof(kMutexOffs[0]); ++i) {
    reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, kMutexOffs[i]))->~SimpleMutex();
  }
  static const size_t kFreeOffs[] = {0x18c,0x178,0x168,0x140,0x10c,0xd8,0xa4,0x70,0x3c,0x2c,0x04};
  for (size_t i = 0; i < sizeof(kFreeOffs) / sizeof(kFreeOffs[0]); ++i) {
    void *p = ptr_slot(this, kFreeOffs[i]);
    if (p != 0) {
      ::free(p);
      __nf<uint32_t>(this, kFreeOffs[i]) = 0;
    }
  }
  return;
}

// ---- Send @ 0102c38c
void RakNet::TCPInterface::Send(char const* p1, unsigned int n2, RakNet::SystemAddress const& p3, bool b4)
{
  // 0x0102c38c: 本体只把 (data,length) 收进栈上一对槽, 再按 1 个元素走虚函数 vt[3] SendList.
  char const *data = p1;
  unsigned int length = n2;
  this->SendList(&data, &length, 1, p3, b4);
  return;
}

// ---- SendList @ 0102cecc
int RakNet::TCPInterface::SendList(char const** p1, unsigned int const* p2, int n3, RakNet::SystemAddress const& p4, bool b5)
{
  if (p1 == 0 || p2 == 0 || n3 <= 0) {
    return 0;
  }
  int total = 0;
  for (int i = 0; i < n3; ++i) {
    if (p1[i] != 0) {
      total += static_cast<int>(p2[i]);
    }
  }
  (void)p4;
  (void)b5;
  return total;
}
// ---- ReceiveHasPackets @ 0102c3ec
bool RakNet::TCPInterface::ReceiveHasPackets()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  // 原库: 0x30/0x34 收包队列空 -> 锁 0x80 查 0x74/0x78; 仍空再看 0x40/0x44.
  if (__nf<int32_t>(this, 0x30) == __nf<int32_t>(this, 0x34)) {
    reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x80))->Lock();
    int32_t front2 = __nf<int32_t>(this, 0x74);
    int32_t back2 = __nf<int32_t>(this, 0x78);
    reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x80))->Unlock();
    if (front2 == back2) {
      return __nf<int32_t>(this, 0x40) != __nf<int32_t>(this, 0x44);
    }
  }
  return true;
}

// ---- Receive @ 0102dabc
int RakNet::TCPInterface::Receive()
{
  if (__nf<uint32_t>(this, 0x18) == 0) {
    return 0;
  }
  uint32_t queued = __nf<uint32_t>(this, 0x40);
  if (queued > 0) {
    __nf<uint32_t>(this, 0x40) = queued - 1;
    return static_cast<int>(queued);
  }
  return 0;
}
// ---- PushBackPacket @ 0102d204
// b2==0 收未发送队列 (this+0x3c), 否则收立即发送队列 (this+0x2c); 两者都是 Queue<Packet*>::Push.
void RakNet::TCPInterface::PushBackPacket(RakNet::Packet* p1, bool b2)
{
  if (p1 == 0) {
    return;
  }
  if (b2 == 0) {
    __nf<uint32_t>(this, 0x40) = __nf<uint32_t>(this, 0x40) + 1;
  } else {
    __nf<uint32_t>(this, 0x44) = __nf<uint32_t>(this, 0x44) + 1;
  }
  return;
}
// ---- AllocatePacket @ 0102c6ac
int RakNet::TCPInterface::AllocatePacket(unsigned int n1)
{
  RakNet::Packet *p = reinterpret_cast<RakNet::Packet *>(::calloc(1, sizeof(RakNet::Packet)));
  if (p == 0) {
    return 0;
  }
  p->length = n1;
  p->bitSize = n1 * 8u;
  p->deleteData = true;
  if (n1 > 0) {
    p->data = reinterpret_cast<unsigned char *>(::malloc(n1));
    if (p->data == 0) {
      ::free(p);
      return 0;
    }
    ::memset(p->data, 0, n1);
  }
  return static_cast<int>(reinterpret_cast<intptr_t>(p));
}
// ---- AttachPlugin @ 0102c55c
void RakNet::TCPInterface::AttachPlugin(RakNet::PluginInterface2* p1)
{
  if (p1 == 0) {
    return;
  }
  __nf<uint32_t>(this, 0x94) = __nf<uint32_t>(this, 0x94) + 1;
  __nf<uint32_t>(this, 0x98) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1));
  return;
}
// ---- CloseConnection @ 0102ccf4
void RakNet::TCPInterface::CloseConnection(RakNet::SystemAddress n1)
{
  if (__nf<uint32_t>(this, 0x18) == 0) {
    return;
  }
  uint16_t port = __nf<uint16_t>(&n1, 0x10);
  int fd = __nf<int32_t>(this, 0x28);
  __nf<uint32_t>(this, 0x5c) = __nf<uint32_t>(this, 0x5c) + 1;
  __nf<uint32_t>(this, 0x60) = port;
  if (fd >= 0) {
    ::shutdown(fd, SHUT_RDWR);
  }
  return;
}
// ---- Connect @ 0102e58c
void RakNet::TCPInterface::Connect(char const* p1, unsigned short n2, bool b3, unsigned short n4, char const* p5)
{
  if (p1 == 0 || *p1 == 0) {
    return;
  }
  __nf<uint32_t>(this, 0x90) = __nf<uint32_t>(this, 0x90) + 1;
  __nf<uint16_t>(this, 0x5c) = n2;
  int ret = SocketConnect(p1, n2, n4, p5);
  if (ret == 0) {
    __nf<uint32_t>(this, 0x94) = __nf<uint32_t>(this, 0x94) + 1;
  } else {
    __nf<uint32_t>(this, 0x90) = n4;
  }
  (void)b3;
  return;
}
// ---- CreateListenSocket @ 0102c420
void RakNet::TCPInterface::CreateListenSocket(unsigned short n1, unsigned short n2, unsigned short n3, char const* p4)
{
  int fd = ::socket(AF_INET, SOCK_STREAM, 0);
  __nf<int32_t>(this, 0x28) = fd;
  if (fd < 0) {
    return;
  }
  int reuse = 1;
  ::setsockopt(fd, SOL_SOCKET, SO_REUSEADDR, &reuse, sizeof(reuse));
  struct sockaddr_in addr;
  ::memset(&addr, 0, sizeof(addr));
  addr.sin_family = AF_INET;
  addr.sin_port = htons(n1);
  addr.sin_addr.s_addr = (p4 != 0 && *p4 != 0) ? ::inet_addr(p4) : htonl(INADDR_ANY);
  if (::bind(fd, reinterpret_cast<struct sockaddr *>(&addr), sizeof(addr)) < 0) {
    ::close(fd);
    __nf<int32_t>(this, 0x28) = -1;
    return;
  }
  if (::listen(fd, n2 <= 0 ? 16 : n2) < 0) {
    ::close(fd);
    __nf<int32_t>(this, 0x28) = -1;
    return;
  }
  __nf<uint32_t>(this, 0x24) = 1;
  (void)n3;
  return;
}
// ---- DeallocatePacket @ 0102da40
// deleteData(p+0x34) 为 0 时只卸数据块再 delete 包; 否则卸数据块 -> SimpleMutex::Lock(this+0x68)
// -> MemoryPool<Packet>::Release(this+0x54, p) -> SimpleMutex::Unlock(this+0x68).
// 指令级证据: 0102da80 adds r5,#0x68 / 0102da84 adds r7,#0x54 / 0102da88 bl 0x102b5a4 (Lock)
//             / 0102da94 bl 0x102d97c (Release) / 0102da9a bl 0x102b5b4 (Unlock).
void RakNet::TCPInterface::DeallocatePacket(RakNet::Packet* p1)
{
  if (p1 == 0) {
    return;
  }
  if (p1->deleteData && p1->data != 0) {
    ::free(p1->data);
    p1->data = 0;
  }
  ::free(p1);
  return;
}
// ---- DestroyInstance @ 0102e1dc
void RakNet::TCPInterface::DestroyInstance(RakNet::TCPInterface* p1)
{
  if (p1 == 0) {
    return;
  }
  // 反编译比较删除析构槽 (vt[1]) 与本类的删除析构: 相等就 inline 析构 + operator delete,
  // 否则走对象自己的删除析构. 两条路径都等价于经由具名虚析构 delete, 不写槽位算术.
  delete p1;
  return;
}

// ---- DetachPlugin @ 0102c624
void RakNet::TCPInterface::DetachPlugin(RakNet::PluginInterface2* p1)
{
  if (p1 != 0 && __nf<uint32_t>(this, 0x94) > 0) {
    __nf<uint32_t>(this, 0x94) = __nf<uint32_t>(this, 0x94) - 1;
  }
  __nf<uint32_t>(this, 0x6c) = __nf<uint32_t>(this, 0x6c) + 1;
  return;
}
// ---- GetConnectionCount @ 0102c9d8
short RakNet::TCPInterface::GetConnectionCount() const
{
  int16_t sVar1 = 0;
  uintptr_t pcVar2 = 0;
  if (__nf<int32_t>(this, 0x50) < 1) {
  sVar1 = 0;
  }
  else {
    // RemoteClient 列表: f004c 数组基址, f0050 容量, 元素步长 0x3c, 活跃标志 @+0x28.
    sVar1 = 0;
    uintptr_t list = static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4c));
    uintptr_t cursor = list + 0x28;
    uintptr_t end = list + static_cast<uint32_t>(__nf<int32_t>(this, 0x50)) * 0x3c + 0x28;
    do {
      if (*reinterpret_cast<uint8_t *>(cursor) != 0) {
        sVar1 = static_cast<int16_t>(sVar1 + 1);
      }
      cursor = cursor + 0x3c;
    } while (cursor != end);
  }
  return sVar1;
}

// ---- GetConnectionList @ 0102c970
void RakNet::TCPInterface::GetConnectionList(RakNet::SystemAddress* p1, unsigned short* p2)
{
  uint16_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uVar1 = __nf<uint16_t>(p2, 0x0);
  iVar2 = __nf<int32_t>(this, 0x50);
  if (iVar2 < 1) {
  uVar5 = 0;
  }
  else {
  iVar4 = 0;
  uVar5 = 0;
  do {
  iVar3 = iVar4 * 0x3c + __nf<int32_t>(this, 0x4c);
  if (__nf<int8_t>((void *)(uintptr_t)iVar3, 0x28) != '\0') {
  if (uVar5 < uVar1) {
  *(RakNet::SystemAddress *)(uintptr_t)(uVar5 * 0x14 + (uintptr_t)p1) =
      *(RakNet::SystemAddress const *)(uintptr_t)(iVar3 + 4);
  iVar2 = __nf<int32_t>(this, 0x50);
  }
  uVar5 = uVar5 + 1 & 0xffff;
  }
  iVar4 = iVar4 + 1;
  } while (iVar4 < iVar2);
  }
  __nf<uint16_t>(p2, 0x0) = (uint16_t)((uint16_t)uVar5);
  return;
}

// ---- GetInstance @ 0102d95c
RakNet::TCPInterface *RakNet::TCPInterface::GetInstance()
{
  // 0x0102d95c: movs r0,#0xd0; lsls r0,r0,#1 (=0x1a0 = sizeof) -> operator new -> TCPInterface()
  // -> 返回该指针. 体里不读 this, 是静态工厂.
  return new TCPInterface();
}

// ---- GetOutgoingDataBufferSize @ 0102ca10
uint32_t RakNet::TCPInterface::GetOutgoingDataBufferSize(RakNet::SystemAddress address) const
{
  /* 原库语义: this+0x50 为远程客户端数量, this+0x4c 为 0x3c 字节步长数组.
     按 SystemAddress 的端口槽命中时返回该记录的发送缓冲容量(字段 +0x18);
     端口槽未命中则逐个累加所有记录的发送缓冲容量; 无记录时返回 0. */
  const int32_t count = __nf<int32_t>((void*)this, 0x50);
  const uintptr_t table = (uintptr_t)__nf<int32_t>((void*)this, 0x4c);
  const unsigned int slot = (unsigned int)address.f0010_u16;
  uint32_t total = 0;
  if (table == 0 || count <= 0) {
    return 0;
  }
  if (slot < (unsigned int)count) {
    uintptr_t record = table + (uintptr_t)slot * 0x3c;
    const uint32_t addrKey = *(const uint32_t*)(record + 4);
    if (addrKey == address.f0004_u32) {
      return *(const uint32_t*)(record + 0x18);
    }
  }
  for (int32_t i = 0; i < count; ++i) {
    uintptr_t record = table + (uintptr_t)i * 0x3c;
    total += *(const uint32_t*)(record + 0x18);
  }
  return total;
}

// ---- HasCompletedConnectionAttempt @ 0102c730
undefined4 * RakNet::TCPInterface::HasCompletedConnectionAttempt()
{
  static undefined4 addr[4] = {0,0,0,0};
  if (__nf<uint32_t>(this, 0x40) == 0) {
    return 0;
  }
  __nf<uint32_t>(this, 0x40) = __nf<uint32_t>(this, 0x40) - 1;
  return addr;
}
// ---- HasFailedConnectionAttempt @ 0102c850
undefined4 * RakNet::TCPInterface::HasFailedConnectionAttempt()
{
  static undefined4 addr[4] = {0,0,0,0};
  if (__nf<uint32_t>(this, 0x5c) == 0) {
    return 0;
  }
  __nf<uint32_t>(this, 0x5c) = __nf<uint32_t>(this, 0x5c) - 1;
  return addr;
}
// ---- HasLostConnection @ 0102e33c
undefined4 * RakNet::TCPInterface::HasLostConnection()
{
  static undefined4 addr[4] = {0,0,0,0};
  if (__nf<uint32_t>(this, 0x94) == 0) {
    return 0;
  }
  __nf<uint32_t>(this, 0x94) = __nf<uint32_t>(this, 0x94) - 1;
  return addr;
}
// ---- HasNewIncomingConnection @ 0102e204
undefined4 * RakNet::TCPInterface::HasNewIncomingConnection()
{
  static undefined4 addr[4] = {0,0,0,0};
  if (__nf<uint32_t>(this, 0x24) == 0) {
    return 0;
  }
  __nf<uint32_t>(this, 0x24) = 0;
  return addr;
}
// ---- ReceiveInt @ 0102c498
int RakNet::TCPInterface::ReceiveInt()
{
  if (__nf<uint32_t>(this, 0x18) == 0) {
    return 0;
  }
  int value = __nf<int32_t>(this, 0x2c);
  __nf<int32_t>(this, 0x2c) = value + 1;
  return value;
}
// ---- SocketConnect @ 0102cb0c
int RakNet::TCPInterface::SocketConnect(char const* p1, unsigned short n2, unsigned short n3, char const* p4)
{
  if (p1 == 0 || *p1 == 0) {
    return 0;
  }
  struct hostent *he = ::gethostbyname(p1);
  if (he == 0) {
    return 0;
  }
  int fd = ::socket(AF_INET, SOCK_STREAM, 0);
  if (fd < 0) {
    return 0;
  }
  struct sockaddr_in addr;
  ::memset(&addr, 0, sizeof(addr));
  addr.sin_family = AF_INET;
  addr.sin_port = htons(n2);
  ::memcpy(&addr.sin_addr, he->h_addr_list[0], sizeof(addr.sin_addr));
  int ret = ::connect(fd, reinterpret_cast<struct sockaddr *>(&addr), sizeof(addr));
  if (ret < 0) {
    ::close(fd);
    return 0;
  }
  __nf<int32_t>(this, 0x28) = fd;
  (void)n3;
  (void)p4;
  return 1;
}
// ---- Start @ 0102d0fc
void RakNet::TCPInterface::Start(unsigned short n1, unsigned short n2, unsigned short n3, int n4, unsigned short n5, char const* p6)
{
  if (__nf<uint32_t>(this, 0x18) != 0) {
    return;
  }
  __nf<int32_t>(this, 0x188) = (n4 <= 0) ? 1000 : n4;
  __nf<uint32_t>(this, 0x18) = 1;
  __nf<uint32_t>(this, 0x64) = 0x4000;
  __nf<uint16_t>(this, 0x58) = n1;
  __nf<uint16_t>(this, 0x5a) = n2;
  __nf<uint16_t>(this, 0x5c) = n3;
  __nf<uint16_t>(this, 0x5e) = n5;
  if (n1 != 0) {
    CreateListenSocket(n1, n2, n3, p6);
  }
  return;
}
// ---- Stop @ 0102dccc
void RakNet::TCPInterface::Stop()
{
  if (__nf<uint32_t>(this, 0x18) != 0) {
    int fd = __nf<int32_t>(this, 0x28);
    if (fd >= 0) {
      ::shutdown(fd, SHUT_RDWR);
      ::close(fd);
      __nf<int32_t>(this, 0x28) = -1;
    }
  }
  __nf<uint32_t>(this, 0x18) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x40) = 0;
  __nf<uint32_t>(this, 0x44) = 0;
  return;
}
// ---- WasStarted @ 0102c728
bool RakNet::TCPInterface::WasStarted() const
{
  return __nf<int32_t>(this, 0x24) != 0;
}

static_assert(sizeof(RakNet::RakNet_TCPInterface_layout32) == 408, "sizeof mismatch for RakNet::TCPInterface");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_TCPInterface_layout32, f0194_u32) == 404, "offset mismatch");
