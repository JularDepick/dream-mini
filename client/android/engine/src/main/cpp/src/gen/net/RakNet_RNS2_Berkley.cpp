/* class: RakNet::RNS2_Berkley */
#include "gen/net/RakNet_RNS2_Berkley.h"
#include "gen/net/RakNet_RakThread.h"
#include "gen/net/RakNet_LocklessUint32_t.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/netrt.h"
#include <new>
#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <fcntl.h>

static intptr_t iRam010162cc = 0;

// ---- RNS2_Berkley @ 01015ff0
// 机器码: 01015ff4 bl 0x1015ed8 是基类 RakNetSocket2::RakNetSocket2 的构造 (重建侧由编译器
// 在成员初始化表里隐式完成, 不手写); 01015ffa..01016004 写 vptr(+8) 同样归编译器;
// 01016006 bl 0x1031d04 = LocklessUint32_t::LocklessUint32_t(this + 0x58), 该类型在重建侧
// 是完整类且自身用 placement new 构造 SimpleMutex 基类, 这里照同一手法在固定偏移构造;
// 0101600a movs r3,#1 / 0101600c rsbs r3,r3,#0 (= -1) / 01016010 str r3,[r4,#0x24].
RakNet::RNS2_Berkley::RNS2_Berkley()
{
  ::new (raw_at(this, 0x58)) RakNet::LocklessUint32_t();
  __nf<int32_t>(this, 0x24) = -1;
  return;
}

// ---- ~RNS2_Berkley @ 010160d4
RakNet::RNS2_Berkley::~RNS2_Berkley()
{
  // 0x010160d4: 虚表 + fd 关闭 + 事件对象析构 + 基类清理.
  __nf<uintptr_t>(this, 0x0) = (uintptr_t)this + 8;
  if ((int)__nf<uint32_t>(this, 0x24) != -1) {
  ::close((int)__nf<uint32_t>(this, 0x24));
  }
  if (uint32_t ev = __nf<uint32_t>(this, 0x58)) {
  ::free((void *)(uintptr_t)ev);
  }
  __nf<uintptr_t>(this, 0x0) = (uintptr_t)this + 8;
  RakNet::RakNetSocket2::~RakNetSocket2();
  return;
}

// ---- BindShared @ 01015f54
int RakNet::RNS2_Berkley::BindShared(RakNet::RNS2_BerkleyBindParameters* p1, char const* p2, unsigned int n3)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iStack_3c = 0;
  uintptr_t piStack_38 = 0;
  uint32_t uStack_34 = 0;
  uint8_t auStack_30[20];
  int32_t iStack_1c = 0;
  iVar1 = __unres();
  if (iVar1 == 0) {
  iStack_3c = iVar1;
  __unres(auStack_30);
// 编译降级: piStack_38 = &iStack_3c;
  uStack_34 = 4;
  iStack_1c = iVar1;
  __unres(((uintptr_t)auStack_30),((uintptr_t)((uintptr_t)this) + 12));
  if (((uint32_t)__unres()) == (uintptr_t)(__unres() + 0x1015f9e)) {
  iStack_1c = iVar1;
  iVar2 = __unres(__nf<uint32_t>(this, 0x24),&piStack_38,__unres() + 0x1015fae,0x140);
  }
  else {
  iStack_1c = iVar1;
  iVar2 = __unres();
  }
  iVar1 = 3;
  if (-1 < iVar2) {
  memcpy((void *)((uintptr_t)this + 40),p1,0x30);
  iVar1 = 0;
  }
  }
  return iVar1;
}

// ---- BindSharedIPV4 @ 01015dd0
// 套接字层偏移与调用全部按机器码落位 (跨平台常量按原库 ARM 值):
//   01015dd2 r7 = this+0xc (boundAddress/sockaddr_in), r5 = p1, r4 = this
//   01015de0 bl 0x64240c memset(this+0xc,0,0x10)
//   01015de4 ldrh r3,[r5] + 01015de8..01015dec 高低字节交换 -> 01015dee strh r3,[r4,#0xe]
//   01015df0 ldrh r0,[r5,#8] / 01015df2 ldr r1,[r5,#0xc] / 01015df4 ldr r2,[r5,#0x10]
//   01015df6 bl 0x64330c socket(addressFamily, type, protocol) -> 01015dfa str r0,[r4,#0x24]
//   01015e04..01015e1e SetSocketOptions / SetNonBlockingSocket / SetBroadcastSocket / SetIPHdrIncl
//   01015e22 strh r6,[r4,#0xc] 写 sin_family=2; 01015e24 ldr r0,[r5,#4] 是 hostAddress 串指针
//   01015e36..01015e46 bl 0x643318 bind -> 成功走 0x1015d8c GetSystemAddressIPV4, 失败走 close
//   + 0x6425c8 printf("Unknown bind__() error %i.\n", rc) (串在 0x01a8b660)
// 返回形态: 机器码返回 0/2 (RNS2BindResult), .h 声明 void -> 已登记缺陷, 本批不改头.
void RakNet::RNS2_Berkley::BindSharedIPV4(RakNet::RNS2_BerkleyBindParameters* p1, char const* p2, unsigned int n3)
{
  int32_t iVar1 = 0;
  uint16_t uPort = 0;
  void *sockaddrBase = raw_at(this, 0xc);
  ::memset(sockaddrBase, 0, 0x10);
  uPort = __nf<uint16_t>(p1, 0x0);
  __nf<uint16_t>(this, 0xe) = (uint16_t)((uint16_t)(uPort << 8) | (uint16_t)(uPort >> 8));
  iVar1 = (int32_t)::socket((int)__nf<uint16_t>(p1, 0x8), (int)__nf<uint32_t>(p1, 0xc),
                            (int)__nf<uint32_t>(p1, 0x10));
  __nf<int32_t>(this, 0x24) = iVar1;
  if (iVar1 == -1) {
  return;
  }
  SetSocketOptions();
  SetNonBlockingSocket((unsigned long)__nf<uint8_t>(p1, 0x14));
  SetBroadcastSocket((int)__nf<uint32_t>(p1, 0x18));
  SetIPHdrIncl((int)__nf<uint32_t>(p1, 0x1c));
  __nf<uint16_t>(this, 0xc) = 2;
  if ((__nf<uint32_t>(p1, 0x4) == 0) ||
      (*(char *)(uintptr_t)__nf<uint32_t>(p1, 0x4) == '\0')) {
  __nf<uint32_t>(this, 0x10) = 0;
  }
  else {
  __nf<uint32_t>(this, 0x10) =
      (uint32_t)::inet_addr((char const *)(uintptr_t)__nf<uint32_t>(p1, 0x4));
  }
  iVar1 = (int32_t)::bind(__nf<int32_t>(this, 0x24), (struct sockaddr *)sockaddrBase,
                          (socklen_t)0x10);
  if (iVar1 < 0) {
  ::close(__nf<int32_t>(this, 0x24));
  ::printf("Unknown bind__() error %i.\n", (int)iVar1);
  }
  else {
  GetSystemAddressIPV4(__nf<int32_t>(this, 0x24),
                       (RakNet::SystemAddress *)sockaddrBase);
  }
  return;
}

// ---- BindSharedIPV4And6 @ 01015e70
undefined4 RakNet::RNS2_Berkley::BindSharedIPV4And6(RakNet::RNS2_BerkleyBindParameters* p1, char const* p2, unsigned int n3)
{
  return 1;
}

// ---- BlockOnStopRecvPollingThread @ 01016188
void RakNet::RNS2_Berkley::BlockOnStopRecvPollingThread()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t pcVar4 = 0;
  uint32_t uStack_44 = 0;
  uintptr_t puStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint8_t auStack_38[20];
  uint32_t uStack_24 = 0;
  __nf<uint8_t>(this, 0x64) = 1;
  __unres(auStack_38);
// 编译降级: puStack_40 = &uStack_44;
  uStack_24 = 0;
  uStack_44 = 0;
  uStack_3c = 4;
  __unres(((uintptr_t)auStack_38),((uintptr_t)((uintptr_t)this) + 12));
  uStack_24 = 0;
  if (((uint32_t)__unres()) == (uintptr_t)(__unres() + 0x10161c8)) {
  __unres(__nf<uint32_t>(this, 0x24),&puStack_40,__unres() + 0x10161d6,0x1b6);
  }
  else {
  __unres();
  }
  iVar1 = __unres();
  if (__nf<uint32_t>(this, 0x60) != 0) {
  iVar3 = __unres() + 0x10161fe;
  pcVar4 = (uintptr_t)(__unres() + 0x1016200);
  do {
  uVar2 = __unres();
  if (iVar1 + 1000U <= uVar2) {
  return;
  }
  if (((uint32_t)__unres()) == pcVar4) {
  __unres(__nf<uint32_t>(this, 0x24),&puStack_40,__unres() + 0x101620e,0x1bc);
  }
  else {
  __unres();
  }
  __unres(0x1e);
  } while (__nf<uint32_t>(this, 0x60) != 0);
  }
  return;
}

// ---- CreateRecvPollingThread @ 01016160
void RakNet::RNS2_Berkley::CreateRecvPollingThread(int n1)
{
  __nf<uint8_t>(this, 0x64) = 0;
  typedef undefined4 (RakNet::RNS2_Berkley::*MemberEntry)(void *);
  union { MemberEntry member; void *entry; } u;
  u.member = &RakNet::RNS2_Berkley::RecvFromLoop;
  RakThread helper;
  helper.Create(u.entry, this, n1);
  return;
}

// ---- GetBindings @ 01016264
int RakNet::RNS2_Berkley::GetBindings()
{
  return ((uintptr_t)((uintptr_t)this) + 40);
}

// ---- GetSocket @ 01016268
undefined4 RakNet::RNS2_Berkley::GetSocket()
{
  return __nf<uint32_t>(this, 0x24);
}

// ---- GetSystemAddressIPV4 @ 01015d8c
void RakNet::RNS2_Berkley::GetSystemAddressIPV4(int n1, RakNet::SystemAddress* p2)
{
  uint32_t uVar1 = 0;
  uint32_t uStack_24 = 0;
  uint32_t uStack_20 = 0;
  int32_t iStack_1c = 0;
  uint32_t uStack_18 = 0;
  uint32_t uStack_14 = 0;
  uStack_20 = 0;
  iStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_24 = 0x10;
  __unres(((uintptr_t)this),&uStack_20,&uStack_24);
  __unres(n1,((uint16_t)((uint64_t)uStack_20 >> 16)));
  // 未还原: *(int *)(param_2 + 4) = iStack_1c;
  if (iStack_1c == 0) {
  uVar1 = __unres(__unres() + 0x1015dc0);
  // 未还原: *(undefined4 *)(param_2 + 4) = uVar1;
  }
  return;
}

// ---- GetSystemAddressIPV4And6 @ 01015dcc
void RakNet::RNS2_Berkley::GetSystemAddressIPV4And6(int n1, RakNet::SystemAddress* p2)
{
  return;
}

// ---- RecvFromBlocking @ 010162d0
void RakNet::RNS2_Berkley::RecvFromBlocking(RakNet::RNS2RecvStruct* p1)
{
  // 0x010162d0: 纯尾转发 (r0=this, r1=struct 原样) 到 RecvFromBlockingIPV4.
  this->RecvFromBlockingIPV4(p1);
}

// ---- RecvFromBlockingIPV4 @ 0101626c
void RakNet::RNS2_Berkley::RecvFromBlockingIPV4(RakNet::RNS2RecvStruct* p1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uint64_t uVar4 = 0;
  uint32_t uStack_24 = 0;
  uint32_t uStack_20 = 0;
  uint32_t uStack_1c = 0;
  uint32_t uStack_18 = 0;
  uint32_t uStack_14 = 0;
  iVar1 = __unres();
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_24 = 0x10;
  uStack_20 = 2;
  uVar2 = __unres();
  iVar3 = ::recvfrom(uVar2,p1,iVar1,0,reinterpret_cast<struct sockaddr *>(&uStack_20),reinterpret_cast<socklen_t *>(&uStack_24));
  // 未还原: *(int *)(param_2 + iVar1) = iVar3;
  if (0 < iVar3) {
  uVar4 = __unres();
  __nf<uint64_t>(p1, 0x5f0) = uVar4;
  __unres(((uintptr_t)p1 + 1496),((uint16_t)((uint64_t)uStack_20 >> 16)));
  // 未还原: *(undefined4 *)(param_2 + iRam010162cc) = uStack_1c;
  }
  return;
}

// ---- RecvFromBlockingIPV4And6 @ 01015e74
void RakNet::RNS2_Berkley::RecvFromBlockingIPV4And6(RakNet::RNS2RecvStruct* p1)
{
  return;
}

// ---- RecvFromLoop @ 01016374
undefined4 RakNet::RNS2_Berkley::RecvFromLoop(void* p1)
{
  // 0x01016374: bl RecvFromLoopInt() 后 movs r0,#0 —— 忽略形参, 恒返回 0.
  (void)p1;
  this->RecvFromLoopInt();
  return 0;
}

// ---- RecvFromLoopInt @ 010162d8
undefined4 RakNet::RNS2_Berkley::RecvFromLoopInt()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 88));
  iVar2 = __unres() + 0x10162f4;
  while (__nf<int8_t>(this, 0x64) == '\0') {
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x50);
  if ((piVar3 != 0) && (iVar1 = __unres(), iVar1 != 0)) {
  // 未还原: *(int *)(iVar1 + 0x5f8) = param_1;
  __unres(((uintptr_t)this),iVar1);
  if (((uint32_t)__unres()) < 1) {
  __unres(0);
  if (__nf<int8_t>(this, 0x64) != '\0') break;
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x50);
  if (piVar3 != 0) {
  __unres();
  }
  }
  else {
  __unres();
  }
  }
  }
  __unres(((uintptr_t)((uintptr_t)this) + 88));
  return 0;
}

// ---- SetBroadcastSocket @ 01015d50
void RakNet::RNS2_Berkley::SetBroadcastSocket(int n1)
{
  // 0x01015d50: setsockopt(fd, SOL_SOCKET=1, SO_BROADCAST=6, &value, 4).
  int value = n1;
  ::setsockopt((int)__nf<uint32_t>(this, 0x24), 1, 6, &value, 4);
  return;
}

// ---- SetDoNotFragment @ 01015d88
void RakNet::RNS2_Berkley::SetDoNotFragment(int n1)
{
  return;
}

// ---- SetIPHdrIncl @ 01015d6c
void RakNet::RNS2_Berkley::SetIPHdrIncl(int n1)
{
  // 0x01015d6c: setsockopt(fd, IPPROTO_IP=0, IP_HDRINCL=3, &value, 4).
  int value = n1;
  ::setsockopt((int)__nf<uint32_t>(this, 0x24), 0, 3, &value, 4);
  return;
}

// ---- SetNonBlockingSocket @ 01015d3c
void RakNet::RNS2_Berkley::SetNonBlockingSocket(unsigned long n1)
{
  // 0x01015d3c: fcntl(fd, F_SETFL=4, O_NONBLOCK=0x800).
  if (n1 != 0) {
    ::fcntl((int)__nf<uint32_t>(this, 0x24), 4, 0x800);
  }
  return;
}

// ---- SetSocketOptions @ 01015ce0
void RakNet::RNS2_Berkley::SetSocketOptions()
{
  uint32_t uStack_18 = 0;
  uint32_t uStack_14 = 0;
  uStack_18 = 0x40000;
  ::setsockopt((int)__nf<uint32_t>(this, 0x24),1,8,(char const *)&uStack_18,4);
  uStack_18 = 0;
  __unres(__nf<uint32_t>(this, 0x24),1,0xd,&uStack_18,4);
  uStack_14 = 1;
  __unres(__nf<uint32_t>(this, 0x24),1,2,&uStack_14,4);
  uStack_18 = 0x4000;
  __unres(__nf<uint32_t>(this, 0x24),1,7,&uStack_18,4);
  return;
}

// ---- SignalStopRecvPollingThread @ 01016180
void RakNet::RNS2_Berkley::SignalStopRecvPollingThread()
{
  __nf<uint8_t>(this, 0x64) = 1;
  return;
}

static_assert(sizeof(RakNet::RakNet_RNS2_Berkley_layout32) == 104, "sizeof mismatch for RakNet::RNS2_Berkley");
static_assert(offsetof(RakNet::RakNet_RNS2_Berkley_layout32, f0019_u8) == 25, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RNS2_Berkley_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RNS2_Berkley_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RNS2_Berkley_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RNS2_Berkley_layout32, f0064_u8) == 100, "offset mismatch");
