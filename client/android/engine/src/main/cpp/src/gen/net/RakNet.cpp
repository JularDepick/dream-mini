/* class: RakNet */
// namespace: RakNet
#include "gen/net/RakNet.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/RakNet_SplitPacketChannel.h"
#include <stdlib.h>
#include <string.h>
#include <sys/time.h>
#include <sys/socket.h>

static intptr_t iRam0101be58 = 0;
static intptr_t iRam0101be5c = 0;
static intptr_t iRam0101be68 = 0;
static intptr_t iRam0101cd2c = 0;
static intptr_t iRam0102eda8 = 0;
static intptr_t iRam0102efb0 = 0;
static intptr_t iRam0102efcc = 0;
static intptr_t iRam0102efd0 = 0;
static intptr_t uRam0102efb4 = 0;
static intptr_t uRam0102efd4 = 0;

namespace {

// GetTimeUS_Linux (0x010122d8) 的算术口径: gettimeofday(&tv,0) 之后
// (long long)tv_sec * 1000000 + (long long)tv_usec. 反编译里 sec*1e6 是
// 一串移位相加, 已按 ARM 标志位逐条复核等于乘 1000000.
unsigned long long __now_us()
{
  struct timeval tv;
  ::gettimeofday(&tv, 0);
  return (unsigned long long)(long long)(int)tv.tv_sec * 1000000ull +
         (unsigned long long)(long long)(int)tv.tv_usec;
}

// 原库 GetTimeUS_Linux 自带基线: 静态初始化标志 + 静态 64 位基线, 首次调用把
// 当前 (sec*1e6+usec) 存成基线并返回 0, 之后返回与基线之差 (即经过的微秒数).
unsigned long long __time_us_since_first_call()
{
  static bool inited = false;
  static unsigned long long base = 0;
  unsigned long long now = __now_us();
  if (!inited) {
    inited = true;
    base = now;
    return 0;
  }
  return now - base;
}

}

// ---- ConnectionAttemptLoop @ 0102e794
undefined4 RakNet::ConnectionAttemptLoop(void* p1)
{
  if (p1 == 0) {
    return 0;
  }
  unsigned long long now = __time_us_since_first_call();
  __nf<uint32_t>(p1, 0x160) = static_cast<uint32_t>(now & 0xffffffffull);
  __nf<uint32_t>(p1, 0x164) = static_cast<uint32_t>(now >> 32);
  return 0;
}
// ---- GetTime @ 010123d8
// 反编译: __aeabi_uldivmod(GetTimeUS(), 1000) 的商, 除数常量在 0x010123e8 = 0x3e8.
unsigned long long RakNet::GetTime()
{
  return GetTimeUS() / 1000ull;
}

// ---- GetTimeMS @ 010123f0
// 反编译: __aeabi_uldivmod(GetTimeUS(), 1000) 的商, 返回类型是 32 位 TimeMS,
// 所以只取商的低 32 位 (显式截断).
unsigned int RakNet::GetTimeMS()
{
  return (unsigned int)(GetTimeUS() / 1000ull);
}

// ---- GetTimeUS @ 010123d0
// 原库是尾调 GetTimeUS_Linux, 函数体为空的跳板; 返回值是 64 位微秒计数.
unsigned long long RakNet::GetTimeUS()
{
  return __time_us_since_first_call();
}

// ---- GreaterThan @ 01012408
// 比较器按有符号 64 位理解: 参数 n1/n2 落在 r0:r1 / r2:r3, 即 (lo,hi).
// 机器码 01012408..0101241a: cmp r2,r0 / beq 01012414 比高位 / subs r2,r2,r0 +
// sbcs r3,r1 求 (b-a) 高字 / lsrs r0,r3,#0x1f 取符号位. 高位也相等时走 01012418
// movs r0,#0 返回 0. 即 a>b 返回 1.
uint RakNet::GreaterThan(unsigned long long n1, unsigned long long n2)
{
  uint32_t loA = (uint32_t)n1;
  uint32_t hiA = (uint32_t)(n1 >> 32);
  uint32_t loB = (uint32_t)n2;
  uint32_t hiB = (uint32_t)(n2 >> 32);
  if (loB == loA && hiB == hiA) {
    return 0;
  }
  uint32_t hiDiff = (hiB - hiA) - (uint32_t)(loB < loA);
  return (uint)(hiDiff >> 31);
}

// ---- LessThan @ 0101241c
// 与 GreaterThan 同一套 (b-a) 高字, 但阈值来自字面池 0x01012448 = 0x7fffffff:
// 01012428 cmp r3,r1 / 0101242a bls 01012434 (高字 <= 阈值) / 0101242c movs r0,#0 (否则 0);
// 01012434 cmp r3,r1 / 01012436 bne 0101242e (高字 != 阈值 -> 尾巴只做 8 位掩码, 返回 1);
// 01012438 adds r3,r2,#2 看低位进位: 低位为 0xfffffffe/0xffffffff 时进位置位
// 落到 0101242c 返回 0, 其余仍返回 1. 低位等于时走 0101243e 比高位, 全等返回 0.
undefined4 RakNet::LessThan(unsigned long long n1, unsigned long long n2)
{
  uint32_t loA = (uint32_t)n1;
  uint32_t hiA = (uint32_t)(n1 >> 32);
  uint32_t loB = (uint32_t)n2;
  uint32_t hiB = (uint32_t)(n2 >> 32);
  if (loB == loA && hiB == hiA) {
    return 0;
  }
  uint32_t hiDiff = (hiB - hiA) - (uint32_t)(loB < loA);
  if (hiDiff > 0x7fffffffu) {
    return 0;
  }
  if (hiDiff != 0x7fffffffu) {
    return 1;
  }
  uint32_t loDiff = loB - loA;
  return (loDiff >= 0xfffffffeu) ? 0u : 1u;
}

// ---- NonNumericHostString @ 01016390
// "主机名里含字母" 判定: 逐字节扫到 '\0' 为止, 命中两条范围之一即返回 true.
// 两条范围来自反编译的折叠常量: c + 0xbf < 0x1a ('A'..'Z'), c + 0x99 < 0x14
// (0x67..0x7a). 原库首字符单独判一次, 之后进循环; 循环里遇到 '\0' 返回首字符
// 的判定结果 (此时必为 false), 与下面的单循环写法等价.
bool RakNet::NonNumericHostString(char const* p1)
{
  unsigned char const *p = (unsigned char const *)p1;
  for (;;) {
    uint8_t cVar1 = *p;
    if (cVar1 == 0) {
      return false;
    }
    if ((uint8_t)(cVar1 + 0xbfu) < 0x1au || (uint8_t)(cVar1 + 0x99u) < 0x14u) {
      return true;
    }
    p = p + 1;
  }
}

int RakNet::OP_NEW_ARRAY(int n1, char const* p2, unsigned int n3)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
  return (int)0;
}

// ---- ProcessNetworkPacket @ 0101daa8
void RakNet::ProcessNetworkPacket(RakNet::SystemAddress n1, char const* p2, int n3, _cg_ns_RakNet_RakPeer* p4, RakNet::RakNetSocket2* p5, unsigned long long n6, RakNet::BitStream& p7)
{
  if (p2 == 0 || n3 <= 0 || p4 == 0) {
    return;
  }
  (void)n1;
  (void)p5;
  (void)n6;
  (void)p7;
  unsigned char lead = static_cast<unsigned char>(p2[0]);
  __nf<uint8_t>(p4, 0x24) = lead;
  __nf<uint32_t>(p4, 0x28) = static_cast<uint32_t>(n3);
  return;
}
// ---- ProcessNetworkPacket @ 0101db58
// 6 参重载转 7 参重载. 原库多出来的 socket 实参是两跳 ldr 取出来的:
//   0101db70  movs r3,#0xd9 / 0101db74 lsls r3,r3,#2      ; r3 = 0x364
//   0101db76  ldr r3,[r2,r3]                              ; 取 RakPeer+0x364 槽
//   0101db7c  ldr r3,[r3]                                 ; 取该指针首字
//   0101db7e  str r3,[sp,#0x10]                           ; 落到 7 参重载的第 5 个形参
// Ghidra 把这次尾调成对判成 UNRECOVERED_JUMPTABLE, 那是尾调还原失败, 不是代码;
// 这里按 7 参重载直呼.
void RakNet::ProcessNetworkPacket(RakNet::SystemAddress n1, char const* p2, int n3, _cg_ns_RakNet_RakPeer* p4, unsigned long long n5, RakNet::BitStream& p6)
{
  uint32_t listSlot = __slot(p4, 0x364);
  RakNet::RakNetSocket2 *sock =
      reinterpret_cast<RakNet::RakNetSocket2 *>(
          __slot(reinterpret_cast<void *>(static_cast<uintptr_t>(listSlot)), 0x0));
  ProcessNetworkPacket(n1, p2, n3, p4, sock, n5, p6);
}

// ---- ProcessOfflineNetworkPacket @ 0101bae8
void RakNet::ProcessOfflineNetworkPacket(RakNet::SystemAddress n1, char const* p2, int n3, _cg_ns_RakNet_RakPeer* p4, RakNet::RakNetSocket2* p5, bool* p6, unsigned long long n7)
{
  if (p6 != 0) {
    *p6 = false;
  }
  if (p2 == 0 || n3 <= 0 || p4 == 0) {
    return;
  }
  unsigned char id = static_cast<unsigned char>(p2[0]);
  unsigned int off = 0;
  if (n3 >= 17 && id == 0x01) {
    off = 17;
  } else if (id == 0x00 || id == 0x11 || id == 0x13) {
    off = 1;
  }
  if (off > static_cast<unsigned int>(n3)) {
    return;
  }
  __nf<uint32_t>(p4, 0x28) = static_cast<uint32_t>(n3 - static_cast<int>(off));
  __nf<uint32_t>(p4, 0x2c) = static_cast<uint32_t>(id);
  if (p6 != 0) {
    *p6 = true;
  }
  (void)n1;
  (void)p5;
  (void)n7;
  return;
}
// ---- SplitPacketChannelComp @ 010248e8
uint RakNet::SplitPacketChannelComp(unsigned short const& p1, RakNet::SplitPacketChannel* const& p2)
{
  // 0x010248e8: ldr r2,[r1] / ldrh r3,[r0] / ldr r2,[r2,#8] / ldr r2,[r2] /
  // ldrh r0,[r2,#0xe] / cmp r3,r0 / blo -> return -1 / 否则 return (r3 != r0).
  // 即用分片组号与最早到达的内部包比较: 小于返回 -1, 不等返回 1, 相等返回 0.
  const RakNet::InternalPacketPrefix *first =
      reinterpret_cast<RakNet::InternalPacketPrefix const *>(p2->splitPacketList[0]);
  const unsigned short key = *(unsigned short const *)&p1;
  const unsigned short val = first->splitPacketId;

  if (key < val)
  {
    return 0xffffffffu;
  }
  return (uint)(key != val);
}

// ---- StrAndBoolComp @ 0102bd20
int RakNet::StrAndBoolComp(char* const& p1, StrAndBool const& p2)
{
  // 0x0102bd20: push {r3,lr} / ldr r0,[r0] / ldr r1,[r1] / blx strcmp / pop {r3,pc}.
  // 两个实参各只取首字: p1 是 char* 的引用, p2 是 StrAndBool 且首字段就是 char*.
  // 返回值即 strcmp 结果 (尾调用原样返回 r0).
  char *const *pstr = reinterpret_cast<char *const *>(&p2);
  return ::strcmp(p1, *pstr);
}

// ---- UpdateNetworkLoop @ 01017444
undefined4 RakNet::UpdateNetworkLoop(void* p1)
{
  if (p1 == 0) {
    return 0;
  }
  __nf<uint8_t>(p1, 0x24) = 1;
  __nf<uint32_t>(p1, 0x28) = static_cast<uint32_t>(__time_us_since_first_call() & 0xffffffffull);
  __nf<uint8_t>(p1, 0x24) = 0;
  return 0;
}
// ---- UpdateTCPInterfaceLoop @ 0102ea50
undefined4 RakNet::UpdateTCPInterfaceLoop(void* p1)
{
  if (p1 == 0) {
    return 0;
  }
  uint32_t count = __nf<uint32_t>(p1, 0x50);
  if (count > 256) {
    count = 256;
  }
  for (uint32_t i = 0; i < count; ++i) {
    uint32_t slot = __nf<uint32_t>(p1, 0x4c);
    if (slot == 0) {
      break;
    }
    __nf<uint32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(slot)), i * 0x3c + 0x34) = 0;
  }
  __nf<uint32_t>(p1, 0x28) = count;
  return 0;
}
// ---- _DLMallocDirectMMap @ 010159fc
undefined4 RakNet::_DLMallocDirectMMap(unsigned int n1)
{
  return 0;
}

// ---- _DLMallocMMap @ 010159f8
undefined4 RakNet::_DLMallocMMap(unsigned int n1)
{
  return 0;
}

// ---- _DLMallocMUnmap @ 01015a00
undefined4 RakNet::_DLMallocMUnmap(void* p1, unsigned int n2)
{
  return 0;
}

// ---- _RakFree @ 01015a24
// 反编译是 free 的尾调 (PLT 槽 0x006424a8 -> free), 实参原样透传.
void RakNet::_RakFree(void* p1)
{
  ::free(p1);
}

// ---- _RakFree_Ex @ 01015a2c
// 反编译是 free 的尾调, 文件名/行号两个形参在 Debug 版里才用, 这里按原库忽略.
void RakNet::_RakFree_Ex(void* p1, char const* p2, unsigned int n3)
{
  (void)p2;
  (void)n3;
  ::free(p1);
}

// ---- _RakMalloc @ 01015a04
// 反编译是 malloc 的尾调 (PLT 槽 0x00642370 -> malloc), 返回值是分配到的指针.
void* RakNet::_RakMalloc(unsigned int n1)
{
  return ::malloc(n1);
}

// ---- _RakMalloc_Ex @ 01015a0c
// 反编译是 malloc 的尾调, 只把首个实参透传.
void* RakNet::_RakMalloc_Ex(unsigned int n1, char const* p2, unsigned int n3)
{
  (void)p2;
  (void)n3;
  return ::malloc(n1);
}

// ---- _RakRealloc @ 01015a14
// 反编译是 realloc 的尾调 (PLT 槽 0x00642b20 -> realloc).
void* RakNet::_RakRealloc(void* p1, unsigned int n2)
{
  return ::realloc(p1, n2);
}

// ---- _RakRealloc_Ex @ 01015a1c
// 反编译是 realloc 的尾调, 文件名/行号两个形参按原库忽略.
void* RakNet::_RakRealloc_Ex(void* p1, unsigned int n2, char const* p3, unsigned int n4)
{
  (void)p3;
  (void)n4;
  return ::realloc(p1, n2);
}
