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
  uint16_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iStack_74 = 0;
  int32_t iStack_70 = 0;
  int32_t iStack_6c = 0;
  int32_t iStack_68 = 0;
  uint32_t uStack_64 = 0;
  uint8_t auStack_60[32];
// 编译降级: iStack_74 = __nf<uint32_t>(this, 0x4);
// 编译降级: iStack_70 = __nf<uint32_t>(this, 0x8);
// 编译降级: iStack_6c = __nf<uint32_t>(this, 0xc);
// 编译降级: iStack_68 = __nf<uint32_t>(this, 0x10);
// 编译降级: uStack_64 = __nf<uint32_t>(this, 0x14);
  uVar2 = uStack_64 >> 0x10;
// 编译降级: uVar1 = __nf<uint16_t>(this, 0x168);
// 编译降级: iVar6 = __nf<uint32_t>(this, 0x0);
// 编译降级: __unres(((uintptr_t)this),uStack_64,auStack_60);
  __unres(&iStack_74,0,((uintptr_t)auStack_60),0x7c);
  uVar3 = __unres(&iStack_74);
// 编译降级: iVar4 = __unres(iVar6,((uintptr_t)auStack_60),uVar3,uVar1,(uintptr_t)((uintptr_t)((uintptr_t)this) + 100));
  if (iVar4 == 0) {
  iVar4 = uVar2 * 0x3c;
  __unres(((uint32_t)__unres()) + iVar4 + 0x34);
  __unres(((uint32_t)__unres()) + iVar4,0);
  __unres(((uint32_t)__unres()) + iVar4 + 0x34);
  __unres(iVar6 + 0x160);
// 编译降级: __unres()<__unres()>::__unres(iVar6 + 0x178,&iStack_74,__unres() + 0x102e874,__unres());
  __unres(iVar6 + 0x160);
  }
  else {
  iVar5 = uVar2 * 0x3c;
  // 未还原: *(int *)(*(int *)(iVar6 + 0x4c) + iVar5) = iVar4;
  __unres(((uint32_t)__unres()) + iVar5 + 4,&iStack_74);
  if (((uint32_t)__unres()) != 0) {
  __unres(iVar6 + 0x158);
// 编译降级: __unres()<__unres()>::__unres(iVar6 + 0x168,&iStack_74,__unres() + 0x102e82c,__unres());
  __unres(iVar6 + 0x158);
  }
  }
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
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
  uintptr_t x10 = 0;
  uintptr_t x11 = 0;
  uintptr_t x12 = 0;
  int32_t iVar1 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  int8_t acStack_29[5];
  uint32_t uStack_10 = 0;
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_10 = ((uintptr_t)this);
// 编译降级: uStack_c = n1;
// 编译降级: uStack_8 = p2;
  uStack_4 = n3;
// 编译降级: iVar1 = __unres(((uintptr_t)this),n1,p2,n3,p4,p5,n6,p7,x8, ((uintptr_t)acStack_29),x10,x11);
  if (iVar1 == 0) {
  iVar1 = __unres(p7,uStack_10,uStack_c,uStack_8,uStack_4,p4,1,1);
  if ((iVar1 != 0) && (acStack_29[0] == '\0')) {
  __unres(iVar1 + 0xf8,p5,n6,&uStack_10,((uintptr_t)((uintptr_t)&p7 + 664)), ((uint32_t)__unres()),x8,__unres() + 0x101db3e,x10,x11, x12);
  }
  }
  // 未还原: /* WARNING: Could not recover jumptable at 0x0101daf0. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)();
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
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uint16_t uVar11 = 0;
  int32_t iVar12 = 0;
  uint32_t uVar13 = 0;
  uint32_t uVar14 = 0;
  int32_t iVar15 = 0;
  uint32_t extraout_r1 = 0;
  uint32_t extraout_r1_00 = 0;
  uint32_t extraout_r1_01 = 0;
  uint32_t extraout_r1_02 = 0;
  uint32_t extraout_r1_03 = 0;
  uint32_t extraout_r1_04 = 0;
  uint32_t extraout_r1_05 = 0;
  int32_t iVar16 = 0;
  uint32_t uVar17 = 0;
  uint32_t uVar18 = 0;
  int32_t iVar19 = 0;
  int32_t extraout_r3 = 0;
  int32_t extraout_r3_00 = 0;
  uint32_t uVar20 = 0;
  uintptr_t pcVar21 = 0;
  uint32_t uVar22 = 0;
  uintptr_t pcVar23 = 0;
  uintptr_t piVar24 = 0;
  uintptr_t pcVar25 = 0;
  uintptr_t piVar26 = 0;
  uintptr_t puVar27 = 0;
  uintptr_t puVar28 = 0;
  bool bVar29;
  bool bVar30;
  uint64_t uVar31 = 0;
  uint8_t uStack00000018 = 0;
  uint8_t uStack0000001c = 0;
  uint8_t uStack00000020 = 0;
  uint8_t uStack00000024 = 0;
  uint8_t uStack00000028 = 0;
  uint8_t uStack0000002c = 0;
  uint8_t uStack00000030 = 0;
  uint8_t uStack00000037 = 0;
  uint8_t uStack00000038 = 0;
  uint8_t uStack0000003c = 0;
  uint8_t uStack00000044 = 0;
  uint8_t uStack0000004c = 0;
  uint8_t uStack00000054 = 0;
  uint8_t uStack00000064 = 0;
  uint8_t uStack0000007c = 0;
  uint8_t uStack00000080 = 0;
  uint8_t uStack0000009c = 0;
  uint8_t uStack000000dc = 0;
  uint8_t uStack000000e0 = 0;
  uint8_t uStack000000e4 = 0;
  uint8_t uStack000000f8 = 0;
  uint8_t auStack_7ffffffe[4];
  uint32_t auStack_7ffffffc[32];
  uint32_t auStack_c[4];
  iVar10 = __unres();
  iVar16 = __unres() + 0x7fffffc8;
  iVar15 = __unres() + 0x7fffffc8;
  iVar2 = __unres() + 0x7fffffc8;
  iVar19 = __unres() + 0x7fffffc8;
  iVar3 = __unres() + 0x7fffffc8;
  iVar4 = __unres() + 0x7fffffc8;
  iVar5 = __unres() + 0x7fffffc8;
  iVar6 = __unres() + 0x7fffffc8;
  iVar7 = __unres() + 0x7fffffc8;
  iVar8 = __unres() + 0x7fffffc8;
  iVar9 = __unres() + 0x7fffffc8;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam0101be58 + 0x444) = param_1;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam0101be58 + 0x448) = param_2;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam0101be58 + 0x44c) = param_3;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam0101be58 + 0x450) = param_4;
  piVar26 = ((uint32_t)__unres());
// 编译降级: puVar1 = ((uintptr_t)&uStack0000009c + __unres)();
  // 未还原: *(int *)(&uStack00000020 + iRam0101be58) = (uintptr_t)iRam0101be5c;
  __unres((int)__reg_00000054 + __unres() + 0x444,0,puVar1,0x7c);
  iVar12 = __unres();
  if (iVar12 != 0) {
  if (((uint32_t)__unres()) != 0) {
  iVar19 = ((uint32_t)__unres());
  uVar13 = 0;
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000018 + iVar10) = 0x29c;
  // 未还原: *(undefined4 *)(&uStack0000001c + iVar10) = uVar14;
  do {
  while( true ) {
  piVar24 = ((uint32_t)__unres());
  pcVar23 = ((uint32_t)__unres());
  if (pcVar23 == ((uint32_t)__unres())) break;
  uVar14 = ((uint32_t)__unres());
  uVar18 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar16) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x448);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffcc) = uVar14;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd0) = uVar18;
  uVar13 = uVar13 + 1;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd4) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x454);
  // 未还原: (*pcVar23)(piVar24,*(undefined4 *)((int)register0x00000054 + iVar10 + 0x458),iVar19 << 3, *(undefined4 *)((int)register0x00000054 + iVar10 + 0x444));
  if (((uint32_t)__unres()) <= uVar13) goto LAB_0101bbb4;
  }
  uVar13 = uVar13 + 1;
  } while (uVar13 < ((uint32_t)__unres()));
  }
  LAB_0101bbb4:
  iVar16 = (int)__reg_00000054 + iVar10 + 0x308;
  // 未还原: *(int *)(&uStack00000028 + iVar10) = iVar16;
  __unres(iVar16);
  puVar1 = (uintptr_t)((int)__reg_00000054 + iVar10 + 500);
  // 未还原: *puVar1 = 0x17;
  __unres(iVar16,puVar1,8,1);
  __unres(((uint32_t)__unres()),__unres() + 0x101bbde,0x10);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar15) = *(undefined4 *)((uintptr_t)iRam0101be68);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffcc) = *(undefined4 *)((uintptr_t)iRam0101be68);
  uVar14 = __unres();
  iVar16 = __unres();
  if (iVar16 == 0) {
  __unres(uVar14,((uintptr_t)&uStack000000dc + iVar10),8);
  __unres(((uint32_t)__unres()),((uintptr_t)&uStack000000dc + iVar10),0x40,1);
  }
  else {
  __unres(((uint32_t)__unres()),uVar14,0x40,1);
  }
  __unres((int)__reg_00000054 + iVar10 + 0x1fc);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar10 + 0x210) = 0;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar10 + 500) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x314);
  // 未还原: *(uint *)((int)register0x00000054 + iVar10 + 0x1f8) = *(int *)((int)register0x00000054 + iVar10 + 0x308) + 7U >> 3;
  __unres((int)__reg_00000054 + iVar10 + 0x1fc,(int)__reg_00000054 + iVar10 + 0x444);
  if (((uint32_t)__unres()) != 0) {
  uVar13 = 0;
  pcVar23 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000024 + iVar10) = 0x29c;
  // 未还原: *(int *)(&uStack0000002c + iVar10) = (int)register0x00000054 + iVar10 + 0x448;
  do {
  while( true ) {
  piVar24 = ((uint32_t)__unres());
  // 未还原: *(int **)(&uStack00000018 + iVar10) = piVar24;
  pcVar25 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack0000001c + iVar10) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x314);
  // 未还原: *(undefined4 *)(&uStack00000020 + iVar10) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x308);
  if (pcVar25 == pcVar23) break;
  puVar28 = ((uint32_t)__unres());
  uVar14 = ((uint32_t)__unres());
  uVar18 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar2) = *puVar28;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffcc) = uVar14;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd0) = uVar18;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd4) = puVar28[3];
  // 未还原: (*pcVar25)(*(undefined4 *)(&uStack00000018 + iVar10), *(undefined4 *)(&uStack0000001c + iVar10), *(undefined4 *)(&uStack00000020 + iVar10), *(undefined4 *)((int)register0x00000054 + iVar10 + 0x444));
  uVar13 = uVar13 + 1;
  if (((uint32_t)__unres()) <= uVar13) goto LAB_0101bcb2;
  }
  uVar13 = uVar13 + 1;
  } while (uVar13 < ((uint32_t)__unres()));
  }
  LAB_0101bcb2:
  __unres();
  __unres(((uint32_t)__unres()));
  uVar13 = extraout_r1;
  goto SUB_0101bcd2;
  }
  if (((uint32_t)__unres()) < 3) {
// 编译降级: *((uint32_t)__unres()) = 1;
  }
  else {
// 编译降级: uVar13 = (uint)*((uint32_t)__unres());
  iVar12 = (int)(uVar13 * 0x1000000) >> 0x18;
  if (uVar13 * 0x1000000 - 0x1000000 >> 0x18 < 2) {
  if (((uint32_t)__unres()) < 0x19) {
  LAB_0101c3e6:
  bVar29 = iVar12 == 0x19;
  uVar13 = (uint)bVar29;
  bVar30 = ((uint32_t)__unres()) == 0x1a;
  if (!bVar30 || !bVar29) {
  // 未还原: *(bool *)*(undefined4 *)((int)register0x00000054 + iVar10 + 0x468) = bVar30 && bVar29;
  iVar12 = 0;
  goto SUB_0101bcd2;
  }
  iVar12 = ((uint32_t)__unres()) + 2;
  iVar16 = __unres() + 0x101cb90;
  }
  else {
  LAB_0101c0ec:
  iVar12 = ((uint32_t)__unres()) + 9;
  iVar16 = __unres() + 0x101c0fa;
  }
  }
  else if ((iVar12 == 0x1c) && (0x1c < ((uint32_t)__unres()))) {
  iVar12 = ((uint32_t)__unres()) + 0x11;
  iVar16 = __unres() + 0x101be48;
  }
  else {
  bVar29 = ((uint32_t)__unres()) < 0x19;
  if ((iVar12 == 0xd) && (!bVar29)) goto LAB_0101c0ec;
  if (((3 < (uVar13 - 5 & 0xff) && (iVar12 != 0x1a && (iVar12 != 0x14 && iVar12 != 0x17))) && (1 < (uVar13 - 0x11 & 0xff))) || (bVar29)) goto LAB_0101c3e6;
  iVar12 = ((uint32_t)__unres()) + 1;
  iVar16 = __unres() + 0x101c4ec;
  }
  uVar31 = (uint32_t)memcmp((void const *)iVar12,(void const *)iVar16,0x10);
  uVar13 = (uint)((uint64_t)uVar31 >> 0x20);
  bVar29 = (int)uVar31 == 0;
  // 未还原: *(bool *)*(undefined4 *)((int)register0x00000054 + iVar10 + 0x468) = bVar29;
  if (!bVar29) {
  iVar12 = 0;
  goto SUB_0101bcd2;
  }
  }
  if (((uint32_t)__unres()) != 0) {
  iVar12 = ((uint32_t)__unres());
  uVar13 = 0;
  pcVar23 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000018 + iVar10) = 0x29c;
  // 未还原: *(int **)((int)register0x00000054 + iVar10 + 0x460) = piVar26;
  do {
  while( true ) {
  piVar26 = ((uint32_t)__unres());
  pcVar25 = ((uint32_t)__unres());
  if (pcVar25 == pcVar23) break;
  uVar14 = ((uint32_t)__unres());
  uVar18 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar19) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x448);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffcc) = uVar14;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd0) = uVar18;
  uVar13 = uVar13 + 1;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd4) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x454);
  // 未还原: (*pcVar25)(piVar26,*(undefined4 *)((int)register0x00000054 + iVar10 + 0x458),iVar12 << 3, *(undefined4 *)((int)register0x00000054 + iVar10 + 0x444));
  if (((uint32_t)__unres()) <= uVar13) goto LAB_0101bd86;
  }
  uVar13 = uVar13 + 1;
  } while (uVar13 < ((uint32_t)__unres()));
  LAB_0101bd86:
  piVar26 = ((uint32_t)__unres());
  }
// 编译降级: uVar17 = (uint)*((uint32_t)__unres());
  iVar12 = (int)(uVar17 * 0x1000000) >> 0x18;
  if (uVar17 * 0x1000000 - 0x1000000 >> 0x18 < 2) {
  if (((uint32_t)__unres()) < 0x19) {
  LAB_0101bdb2:
  if (iVar12 == 6) {
  if (((uint32_t)__unres()) != 0) {
  iVar12 = ((uint32_t)__unres());
  uVar13 = 0;
  pcVar23 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000018 + iVar10) = 0x29c;
  do {
  piVar24 = ((uint32_t)__unres());
  pcVar25 = ((uint32_t)__unres());
  if (pcVar25 != pcVar23) {
  uVar14 = ((uint32_t)__unres());
  uVar18 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar6) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x448);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffcc) = uVar14;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd0) = uVar18;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd4) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x454);
  // 未还原: (*pcVar25)(piVar24,*(undefined4 *)((int)register0x00000054 + iVar10 + 0x458), iVar12 << 3,*(undefined4 *)((int)register0x00000054 + iVar10 + 0x444));
  }
  uVar13 = uVar13 + 1;
  } while (uVar13 < ((uint32_t)__unres()));
  }
  iVar16 = (int)__reg_00000054 + iVar10 + 500;
  __unres(iVar16,((uint32_t)__unres()), ((uint32_t)__unres()),0);
  __unres(iVar16,1);
  __unres(iVar16,0x10);
  // 未还原: *(undefined1 **)(&uStack00000024 + iVar10) = &uStack0000007c + iVar10;
  __unres(((uintptr_t)&uStack0000007c + iVar10));
  iVar12 = __unres();
  if (iVar12 == 0) {
  // 未还原: *(undefined1 **)(&uStack00000018 + iVar10) = &uStack00000064 + iVar10;
  iVar12 = __unres(iVar16,((uintptr_t)&uStack00000064 + iVar10),0x40,1);
  if (iVar12 != 0) {
  __unres();
  }
  }
  else {
  __unres(iVar16,((uint32_t)__unres()),0x40,1);
  }
  pcVar21 = ((uintptr_t)&uStack00000037 + iVar10);
  // 未还原: *(char **)(&uStack00000018 + iVar10) = pcVar21;
  __unres(iVar16,pcVar21,8,1);
  if (((uint32_t)__unres()) != '\0') {
  iVar12 = __unres();
  if (iVar12 != 0) {
  __unres();
  }
  iVar12 = __unres(iVar16,((uintptr_t)&uStack0000004c + iVar10),0x20,1);
  if (iVar12 != 0) {
  __unres();
  }
  }
  iVar12 = (int)__reg_00000054 + iVar10 + 0x308;
  // 未还原: *(int *)(&uStack00000028 + iVar10) = iVar12;
  __unres(iVar12);
  puVar1 = ((uintptr_t)&uStack000000dc + iVar10);
  // 未还原: *puVar1 = 7;
  __unres(iVar12,puVar1,8,1);
  __unres(iVar12,__unres() + 0x101c62a,0x10);
if (0) {
  iVar12 = __unres();
  if (iVar12 == 0) {
  __unres(((uintptr_t)&uStack00000044 + iVar10),((uintptr_t)&uStack00000054 + iVar10),4);
  __unres(((uint32_t)__unres()),((uintptr_t)&uStack00000054 + iVar10),0x20,1);
  }
  else {
  __unres(((uint32_t)__unres()),((uintptr_t)&uStack00000044 + iVar10),0x20,1);
  }
  }
  // 未还原: *(int **)(&uStack0000001c + iVar10) = piVar26 + 0xad;
  __unres(piVar26 + 0xad);
  uVar13 = 0;
  while( true ) {
  uVar22 = ((uint32_t)__unres());
  uVar17 = ((uint32_t)__unres());
  if (uVar17 < uVar22) {
  uVar17 = uVar17 + ((uint32_t)__unres());
  }
  if (uVar17 - uVar22 <= uVar13) {
  __unres(((uint32_t)__unres()));
  uVar14 = ((uint32_t)__unres());
  goto SUB_0101bfcc;
  }
  uVar22 = uVar13 + uVar22;
  if ((uintptr_t)((uint32_t)__unres()) <= uVar22) {
  uVar22 = uVar22 - ((uint32_t)__unres());
  }
  puVar28 = ((uint32_t)__unres());
  iVar12 = __unres(puVar28,(int)__reg_00000054 + iVar10 + 0x444);
  if (iVar12 != 0) break;
  uVar13 = uVar13 + 1;
  }
if (0) {
  // 未还原: *puVar1 = 0;
  __unres(((uint32_t)__unres()),puVar1,8,1);
  }
  iVar15 = __unres();
  if (iVar15 == 0) {
  iVar15 = __unres(iVar16,((uintptr_t)&uStack00000038 + iVar10),0x10,1);
  if (iVar15 != 0) {
  __unres(((uintptr_t)&uStack00000038 + iVar10),((uintptr_t)&uStack00000064 + iVar10),2);
  }
  }
  else {
  __unres(iVar16,((uintptr_t)&uStack00000064 + iVar10),0x10,1);
  }
// 编译降级: __unres()<__unres()> (((uint32_t)__unres()),puVar28);
  __unres(((uint32_t)__unres()));
  // 未还原: *(undefined1 **)(&uStack00000018 + iVar10) = &uStack00000064 + iVar10;
  // 未还原: *(short *)(&uStack00000064 + iVar10) = (short)piVar26[0xd7];
  iVar15 = __unres();
  if (iVar15 == 0) {
  __unres(((uint32_t)__unres()),((uintptr_t)&uStack0000003c + iVar10),2);
  __unres(((uint32_t)__unres()),((uintptr_t)&uStack0000003c + iVar10),0x10,1);
  }
  else {
  __unres(((uint32_t)__unres()), ((uint32_t)__unres()),0x10,1);
  }
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar7) = *(undefined4 *)((uintptr_t)iRam0101cd2c);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffcc) = *(undefined4 *)((uintptr_t)iRam0101cd2c);
  uVar14 = __unres();
  iVar15 = __unres();
  if (iVar15 == 0) {
  __unres(uVar14,puVar1,8);
  __unres(((uint32_t)__unres()),puVar1,0x40,1);
  }
  else {
  __unres(((uint32_t)__unres()),uVar14,0x40,1);
  }
  if (((uint32_t)__unres()) != 0) {
  uVar13 = 0;
  pcVar23 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000024 + iVar10) = 0x29c;
  // 未还原: *(undefined4 **)(&uStack00000030 + iVar10) = puVar28 + 1;
  do {
  // 未还原: *(int *)(&uStack00000018 + iVar10) = piVar26[0xa6];
  piVar24 = ((uint32_t)__unres());
  // 未还原: *(int **)(&uStack00000018 + iVar10) = piVar24;
  pcVar25 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack0000001c + iVar10) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x314);
  // 未还原: *(undefined4 *)(&uStack00000020 + iVar10) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x308);
  if (pcVar25 != pcVar23) {
  puVar27 = ((uint32_t)__unres());
  uVar14 = ((uint32_t)__unres());
  uVar18 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar8) = *puVar27;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffcc) = uVar14;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd0) = uVar18;
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack0000002c + iVar10) = uVar14;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd4) = uVar14;
  // 未还原: (*pcVar25)(*(undefined4 *)(&uStack00000018 + iVar10), *(undefined4 *)(&uStack0000001c + iVar10), *(undefined4 *)(&uStack00000020 + iVar10),*puVar28);
  }
  uVar13 = uVar13 + 1;
  } while (uVar13 < ((uint32_t)__unres()));
  }
  __unres(((uintptr_t)&uStack000000e4 + iVar10));
  // 未还原: *(undefined4 *)(&uStack000000f8 + iVar10) = 0;
  // 未还原: *(undefined4 *)(&uStack000000dc + iVar10) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x314);
  // 未还原: *(uint *)(&uStack000000e0 + iVar10) = *(int *)((int)register0x00000054 + iVar10 + 0x308) + 7U >> 3;
  __unres(((uintptr_t)&uStack000000e4 + iVar10),(int)__reg_00000054 + iVar10 + 0x444);
  __unres();
  __unres(((uint32_t)__unres()));
  __unres(iVar16);
  uVar13 = extraout_r1_05;
  goto SUB_0101bcd2;
  }
  if (iVar12 == 8) {
  __unres();
  uVar17 = extraout_r1_00;
  iVar12 = extraout_r3;
  }
  uVar13 = uVar17 - 0x17 & 0xff;
  if ((uVar13 < 4 || (uVar17 - 0x11 & 0xff) < 2) || (iVar12 == 0x14)) goto LAB_0101c144;
  if (iVar12 == 5) {
  __unres();
  uVar13 = extraout_r1_01;
  iVar12 = extraout_r3_00;
  }
  if (iVar12 == 7) {
  __unres();
  uVar13 = extraout_r1_02;
  }
  LAB_0101bdfe:
  iVar12 = 1;
  goto SUB_0101bcd2;
  }
  if (iVar12 != 1) {
  uVar31 = __unres(piVar26);
  uVar13 = (uint)((uint64_t)uVar31 >> 0x20);
  if ((int)uVar31 == 0) goto LAB_0101bdfe;
  }
  iVar16 = (int)__reg_00000054 + iVar10 + 500;
  __unres(iVar16,((uint32_t)__unres()), ((uint32_t)__unres()),0);
  __unres(iVar16,8);
  iVar12 = __unres();
  if (iVar12 != 0) {
  __unres();
  }
  iVar12 = __unres(iVar16,((uintptr_t)&uStack00000044 + iVar10),0x40,1);
  if (iVar12 != 0) {
  __unres();
  }
  __unres(iVar16,0x10);
  // 未还原: *(undefined1 **)(&uStack00000024 + iVar10) = &uStack0000007c + iVar10;
  memcpy((void *)(((uintptr_t)&uStack0000007c + iVar10)),(void const *)(__unres() + 0x101c292),0x10);
  iVar12 = __unres();
  if (iVar12 != 0) {
  __unres();
  }
  iVar12 = __unres(iVar16,((uintptr_t)&uStack0000004c + iVar10),0x40,1);
  if (iVar12 != 0) {
  __unres();
  }
  iVar12 = (int)__reg_00000054 + iVar10 + 0x308;
  // 未还原: *(int *)(&uStack00000028 + iVar10) = iVar12;
  __unres(iVar12);
  puVar1 = ((uintptr_t)&uStack000000dc + iVar10);
  // 未还原: *puVar1 = 0x1c;
  __unres(iVar12,puVar1,8,1);
  iVar12 = __unres();
  if (iVar12 != 0) {
  __unres();
  }
  __unres(((uintptr_t)&uStack0000003c + iVar10),((uintptr_t)&uStack00000054 + iVar10),8);
  __unres(((uint32_t)__unres()),((uintptr_t)&uStack00000054 + iVar10),0x40,1);
  iVar12 = __unres();
  piVar24 = piVar26 + 0xe4;
  if (iVar12 == 0) {
  piVar24 = (uintptr_t)(((uintptr_t)&uStack00000064 + iVar10));
  __unres(piVar26 + 0xe4,piVar24,8);
  }
  __unres(((uint32_t)__unres()),piVar24,0x40,1);
  uVar14 = ((uint32_t)__unres());
  __unres(uVar14,__unres() + 0x101c336,0x10);
  __unres(piVar26 + 0x96);
  __unres(uVar14,((uint32_t)__unres()),((uint32_t)__unres()) + 7U >> 3);
  __unres(piVar26 + 0x96);
  if (((uint32_t)__unres()) != 0) {
  uVar13 = 0;
  pcVar23 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000020 + iVar10) = 0x29c;
  // 未还原: *(int *)(&uStack00000030 + iVar10) = (int)register0x00000054 + iVar10 + 0x448;
  do {
  piVar24 = ((uint32_t)__unres());
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int **)(&uStack00000018 + iVar10) = piVar24;
  pcVar25 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack0000001c + iVar10) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x314);
  if (pcVar25 != pcVar23) {
  // 未还原: *(uint *)(&uStack0000002c + iVar10) = iVar12 + 7U >> 3;
  puVar28 = ((uint32_t)__unres());
  uVar14 = ((uint32_t)__unres());
  uVar18 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar5) = *puVar28;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffcc) = uVar14;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd0) = uVar18;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd4) = puVar28[3];
  // 未还原: (*pcVar25)(*(undefined4 *)(&uStack00000018 + iVar10), *(undefined4 *)(&uStack0000001c + iVar10), *(undefined4 *)(&uStack0000002c + iVar10), *(undefined4 *)((int)register0x00000054 + iVar10 + 0x444));
  }
  uVar13 = uVar13 + 1;
  } while (uVar13 < ((uint32_t)__unres()));
  }
  __unres(((uintptr_t)&uStack000000e4 + iVar10));
  // 未还原: *(undefined4 *)(&uStack000000f8 + iVar10) = 0;
  // 未还原: *(undefined4 *)(&uStack000000dc + iVar10) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x314);
  // 未还原: *(uint *)(&uStack000000e0 + iVar10) = *(int *)((int)register0x00000054 + iVar10 + 0x308) + 7U >> 3;
  __unres(((uintptr_t)&uStack000000e4 + iVar10),(int)__reg_00000054 + iVar10 + 0x444);
  __unres();
  iVar12 = __unres(piVar26,1,__unres() + 0x101cac8,__unres());
// 编译降级: *((uint32_t)__unres()) = *((uint32_t)__unres());
  __unres(iVar12,(int)__reg_00000054 + iVar10 + 0x444);
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar12 + 0x18) = *(undefined4 *)(&uStack0000007c + iVar10);
  // 未还原: *(undefined4 *)(iVar12 + 0x1c) = uVar14;
  // 未还原: *(undefined2 *)(iVar12 + 0x20) = *(undefined2 *)(*(int *)(&uStack00000024 + iVar10) + 8);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd0) = 1;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar9) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x450);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffcc) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x454);
  uVar11 = __unres(piVar26,((uint32_t)__unres()), ((uint32_t)__unres()), ((uint32_t)__unres()));
  // 未还原: *(undefined2 *)(iVar12 + 0x12) = uVar11;
  // 未还原: *(undefined2 *)(iVar12 + 0x20) = uVar11;
  // 未还原: *(int *)(&uStack00000038 + iVar10) = iVar12;
  __unres(piVar26 + 0x138);
// 编译降级: __unres()<__unres()*>::__unres(piVar26 + 0x13a,((uintptr_t)&uStack00000038 + iVar10),__unres() + 0x101cb40,__unres());
  __unres(piVar26 + 0x138);
  uVar14 = ((uint32_t)__unres());
  SUB_0101bfcc:
  __unres(uVar14);
  __unres(iVar16);
  iVar12 = 1;
  uVar13 = extraout_r1_03;
  }
  else {
  if (iVar12 == 0x1c) {
  uVar13 = ((uint32_t)__unres()) - 0x21;
  if (uVar13 <= __unres()) {
  iVar12 = __unres(piVar26,((uint32_t)__unres()) + -0x1c, __unres() + 0x101bea0,__unres());
  iVar16 = (int)__reg_00000054 + iVar10 + 500;
  __unres(iVar16,((uint32_t)__unres()), ((uint32_t)__unres()),0);
  __unres(iVar16,1);
  iVar15 = __unres();
  if (iVar15 == 0) {
  // 未还原: *(undefined1 **)(&uStack00000024 + iVar10) = &uStack0000007c + iVar10;
  iVar15 = __unres(iVar16,((uintptr_t)&uStack0000007c + iVar10),0x40,1);
  if (iVar15 != 0) {
  __unres(((uint32_t)__unres()),((uintptr_t)&uStack00000064 + iVar10),8);
  }
  }
  else {
  __unres(iVar16,((uintptr_t)&uStack00000064 + iVar10),0x40,1);
  }
  iVar15 = __unres();
  if (iVar15 != 0) {
  __unres();
  }
  iVar15 = __unres(iVar16,((uintptr_t)&uStack000000dc + iVar10),0x40,1);
  if (iVar15 != 0) {
  __unres(((uintptr_t)&uStack000000dc + iVar10),iVar12 + 0x18,8);
  }
  iVar15 = (int)__reg_00000054 + iVar10 + 0x308;
  // 未还原: *(int *)(&uStack00000028 + iVar10) = iVar15;
  __unres(iVar15,((uint32_t)__unres()),((uint32_t)__unres()),0);
  __unres(iVar15);
  (&uStack000000dc)[iVar10] = 0x1c;
  __unres(iVar15,((uintptr_t)&uStack000000dc + iVar10),8,1);
  // 未还原: *(undefined4 *)(&uStack00000044 + iVar10) = *(undefined4 *)(&uStack00000064 + iVar10);
  iVar15 = __unres();
  if (iVar15 == 0) {
  __unres(((uintptr_t)&uStack00000044 + iVar10),((uintptr_t)&uStack00000054 + iVar10),4);
  __unres(((uint32_t)__unres()),((uintptr_t)&uStack00000054 + iVar10),0x20,1);
  }
  else {
  __unres(((uint32_t)__unres()),((uintptr_t)&uStack00000044 + iVar10),0x20,1);
  }
  uVar14 = ((uint32_t)__unres());
  __unres(uVar14,((uint32_t)__unres()) + 0x21,uVar13);
  __unres(iVar12,(int)__reg_00000054 + iVar10 + 0x444);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd0) = 1;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar3) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x450);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffcc) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x454);
  uVar11 = __unres(piVar26,((uint32_t)__unres()), ((uint32_t)__unres()), ((uint32_t)__unres()));
  // 未还原: *(undefined2 *)(iVar12 + 0x12) = uVar11;
  // 未还原: *(undefined2 *)(iVar12 + 0x20) = uVar11;
  // 未还原: *(int *)(&uStack0000004c + iVar10) = iVar12;
  __unres(piVar26 + 0x138);
// 编译降级: __unres()<__unres()*>::__unres(piVar26 + 0x13a,((uintptr_t)&uStack0000004c + iVar10),__unres() + 0x101bfc0,__unres());
  __unres(piVar26 + 0x138);
  goto SUB_0101bfcc;
  }
  LAB_0101c118:
  uVar13 = uVar17 - 0x17 & 0xff;
  if ((3 < uVar13 && 1 < (uVar17 - 0x11 & 0xff)) && (iVar12 != 0x14)) goto LAB_0101bdfe;
  LAB_0101c144:
  iVar12 = (int)__reg_00000054 + iVar10 + 0x308;
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack00000028 + iVar10) = iVar12;
  __unres(iVar12,uVar14,((uint32_t)__unres()),0);
  __unres(iVar12,1);
  __unres(iVar12,0x10);
if (0) {
  __unres(((uint32_t)__unres()),1);
  }
  iVar12 = (int)__reg_00000054 + iVar10 + 500;
  __unres(iVar12);
  iVar16 = __unres();
  if (iVar16 == 0) {
  iVar16 = __unres(((uint32_t)__unres()),((uintptr_t)&uStack000000dc + iVar10),0x40, 1);
  if (iVar16 != 0) {
  __unres(((uintptr_t)&uStack000000dc + iVar10),iVar12,8);
  }
  }
  else {
  __unres(((uint32_t)__unres()),iVar12,0x40,1);
  }
  __unres(piVar26 + 0xad);
  uVar22 = 0;
  uVar17 = ((uint32_t)__unres());
  uVar13 = ((uint32_t)__unres());
  while( true ) {
  uVar20 = uVar13 - uVar17;
  if (uVar13 < uVar17) {
  uVar20 = (uVar13 + ((uint32_t)__unres())) - uVar17;
  }
  if (uVar20 <= uVar22) break;
  uVar20 = uVar17 + uVar22;
  if ((uintptr_t)((uint32_t)__unres()) <= uVar20) {
  uVar20 = uVar20 - ((uint32_t)__unres());
  }
  iVar12 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) == 1) {
  iVar12 = __unres(iVar12,(int)__reg_00000054 + iVar10 + 0x444);
  if (iVar12 != 0) {
  __unres();
  }
  uVar17 = ((uint32_t)__unres());
  uVar13 = ((uint32_t)__unres());
  uVar22 = uVar22 + 1;
  }
  else {
  uVar22 = uVar22 + 1;
  }
  }
  __unres(piVar26 + 0xad);
  }
  else {
  if (iVar12 != 0xd) goto LAB_0101bdb2;
  uVar13 = ((uint32_t)__unres()) - 0x1a;
  if (__unres() < uVar13) goto LAB_0101c118;
  iVar16 = __unres(piVar26,((uint32_t)__unres()) + -0x18, __unres() + 0x101bffc,__unres());
  iVar12 = (int)__reg_00000054 + iVar10 + 0x308;
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack00000028 + iVar10) = iVar12;
  __unres(iVar12,uVar14,((uint32_t)__unres()),0);
  __unres(iVar12,1);
  iVar12 = __unres();
  if (iVar12 == 0) {
  iVar12 = __unres(((uint32_t)__unres()), (int)__reg_00000054 + iVar10 + 500,0x40,1);
  if (iVar12 != 0) {
  __unres((int)__reg_00000054 + iVar10 + 500,iVar16 + 0x18,8);
  }
  }
  else {
  __unres(((uint32_t)__unres()),iVar16 + 0x18,0x40,1);
  }
  if (((uint32_t)__unres()) == '\x1d') {
  iVar12 = ((uint32_t)__unres()) + -1;
  // 未还原: *(int *)(iVar16 + 0x28) = iVar12;
  // 未还原: *(int *)(iVar16 + 0x2c) = iVar12 * 8;
// 编译降级: *((uint32_t)__unres()) = 0x1d;
  memcpy((void *)(((uint32_t)__unres()) + 1),(void const *)(((uint32_t)__unres()) + 0x1a),uVar13);
  }
  else {
// 编译降级: *((uint32_t)__unres()) = 0xd;
  memcpy((void *)(((uint32_t)__unres()) + 1),(void const *)(((uint32_t)__unres()) + 0x19), ((uint32_t)__unres()) + -0x19);
  }
  __unres(iVar16,(int)__reg_00000054 + iVar10 + 0x444);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffd0) = 1;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar4) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x450);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffcc) = *(undefined4 *)((int)register0x00000054 + iVar10 + 0x454);
  uVar11 = __unres(piVar26,((uint32_t)__unres()), ((uint32_t)__unres()), ((uint32_t)__unres()));
  // 未还原: *(undefined2 *)(iVar16 + 0x12) = uVar11;
  // 未还原: *(undefined2 *)(iVar16 + 0x20) = uVar11;
  // 未还原: *(int *)(&uStack000000dc + iVar10) = iVar16;
  __unres(piVar26 + 0x138);
// 编译降级: __unres()<__unres()*>::__unres(piVar26 + 0x13a,((uintptr_t)&uStack000000dc + iVar10),__unres() + 0x101c0ca,__unres());
  __unres(piVar26 + 0x138);
  }
  __unres(((uint32_t)__unres()));
  iVar12 = 1;
  uVar13 = extraout_r1_04;
  }
  SUB_0101bcd2:
  // 未还原: /* WARNING: Could not recover jumptable at 0x0101bce8. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  __unres();
  return;
}

void RakNet::RangeNode(int n1, char const* p2, unsigned int n3)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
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
  int32_t iVar1 = 0;
  uint8_t auStack_12c[32];
  __unres(((uintptr_t)auStack_12c),__unres());
// 编译降级: __nf<uint8_t>(this, 0x24) = 1;
  iVar1 = __unres();
if (0) {
if (0) {
  // 未还原: (*(code *)param_1[0x128])(param_1,*(undefined4 *)((int)param_1 + iVar1));
  }
  __unres();
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 1192),10);
  }
// 编译降级: __nf<uint8_t>(this, 0x24) = 0;
  __unres(auStack_12c);
  return 0;
}

// ---- UpdateTCPInterfaceLoop @ 0102ea50
undefined4 RakNet::UpdateTCPInterfaceLoop(void* p1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t piVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t uVar8 = 0;
  uint32_t uVar9 = 0;
  uintptr_t puVar10 = 0;
  int32_t iVar11 = 0;
  int32_t iVar12 = 0;
  uint32_t uVar13 = 0;
  uint32_t uStack_1fc = 0;
  uint32_t uStack_1d8 = 0;
  uint32_t uStack_1d4 = 0;
  int32_t iStack_1d0 = 0;
  int32_t iStack_1cc = 0;
  int32_t iStack_1c8 = 0;
  int32_t iStack_1c4 = 0;
  int32_t iStack_1c0 = 0;
  uint32_t uStack_1bc = 0;
  uint8_t auStack_1b8[4];
  uint16_t uStack_1b6 = 0;
  uint32_t uStack_1b4 = 0;
  uint32_t auStack_1a8[32];
  uint32_t auStack_128[32];
  uint32_t auStack_a8[32];
  puVar10 = ((uint32_t)__unres());
  // 未还原: uVar2 = (*(code *)*puVar10)(0x100000,(uintptr_t)iRam0102eda8,0x3b4);
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 28));
  uVar1 = __unres();
  uStack_1d8 = 0x10;
  iStack_1c0 = 0;
  uStack_1bc = __unres();
if (0) {
  do {
// 编译降级: uVar13 = __nf<uint32_t>(this, 0x50);
  iStack_1c0 = 0;
  uStack_1bc = uVar1;
  LAB_0102eaca:
  memset((void *)((uintptr_t)auStack_1a8),0,0x80);
  memset((void *)((uintptr_t)auStack_128),0,0x80);
  memset((void *)((uintptr_t)auStack_a8),0,0x80);
// 编译降级: uStack_1fc = __nf<uint32_t>(this, 0x28);
  if (uStack_1fc != 0) {
  uVar8 = 1 << (uStack_1fc & 0x1f);
  auStack_1a8[(int)uStack_1fc >> 5] = uVar8;
  auStack_128[(int)uStack_1fc >> 5] = uVar8;
  }
  if (uVar13 != 0) {
  iVar12 = 0;
  uVar13 = 0;
  do {
  while( true ) {
// 编译降级: __unres(__nf<int32_t>(this, 0x4c) + iVar12 + 0x34);
// 编译降级: puVar3 = (uintptr_t)(__nf<int32_t>(this, 0x4c) + iVar12);
  if (((char)((uint32_t)__unres()) == '\0') || (uVar8 = ((uint32_t)__unres()), uVar8 == 0)) break;
  iVar11 = (int)uVar8 >> 5;
  uVar9 = 1 << (uVar8 & 0x1f);
  auStack_1a8[iVar11] = auStack_1a8[iVar11] | uVar9;
  auStack_128[iVar11] = auStack_128[iVar11] | uVar9;
  iVar4 = __unres(puVar3 + 6);
  if (iVar4 != 0) {
  auStack_a8[iVar11] = uVar9 | auStack_a8[iVar11];
  }
  if ((int)uStack_1fc < (int)uVar8) {
  uStack_1fc = uVar8;
  }
  uVar13 = uVar13 + 1;
// 编译降级: __unres(__nf<int32_t>(this, 0x4c) + iVar12 + 0x34);
  iVar12 = iVar12 + 0x3c;
// 编译降级: if (__nf<uint32_t>(this, 0x50) <= uVar13) goto LAB_0102eba6;
  }
  __unres(puVar3 + 0xd);
  uVar13 = uVar13 + 1;
  iVar12 = iVar12 + 0x3c;
} while (0);
  }
  LAB_0102eba6:
  iVar12 = ::select(uStack_1fc + 1,(fd_set *)auStack_1a8,(fd_set *)auStack_a8,(fd_set *)auStack_128,(struct timeval *)&iStack_1c0);
  if (0 < iVar12) {
// 编译降级: uVar13 = __nf<uint32_t>(this, 0x28);
  if ((uVar13 == 0) || ((auStack_1a8[(int)uVar13 >> 5] & 1 << (uVar13 & 0x1f)) == 0)) {
  LAB_0102ebda:
// 编译降级: uVar13 = __nf<uint32_t>(this, 0x50);
  }
  else {
  iVar12 = ::accept(uVar13,(struct sockaddr *)auStack_1b8,(socklen_t *)&uStack_1d8);
// 编译降级: uVar13 = __nf<uint32_t>(this, 0x50);
  if ((iVar12 != 0) && (0 < (int)uVar13)) {
  iVar4 = 0;
  iVar11 = 0;
  do {
// 编译降级: __unres(__nf<int32_t>(this, 0x4c) + iVar4 + 0x34);
// 编译降级: piVar5 = (uintptr_t)(__nf<int32_t>(this, 0x4c) + iVar4);
  if ((char)((uint32_t)__unres()) == '\0') {
  // 未还原: *piVar5 = iVar12;
  // 未还原: *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar4 + 8) = uStack_1b4;
// 编译降级: __unres(__nf<int32_t>(this, 0x4c) + iVar4 + 4,uStack_1b6);
  // 未还原: *(short *)(*(int *)(param_1 + 0x4c) + iVar4 + 0x16) = (short)iVar11;
// 编译降级: __unres(__nf<int32_t>(this, 0x4c) + iVar4,1);
// 编译降级: __unres(__nf<int32_t>(this, 0x4c) + iVar4 + 0x34);
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 156));
// 编译降级: iVar12 = __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 136),__unres() + 0x102ecce,__unres());
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 156));
  if (iVar12 != 0) {
  __unres(iVar12);
  }
// 编译降级: __unres(iVar12,__nf<int32_t>(this, 0x4c) + iVar4 + 4);
  iStack_1d0 = iVar12;
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 180));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 164),&iStack_1d0,__unres() + 0x102ed06,0x3d);
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 180));
  break;
  }
  __unres(piVar5 + 0xd);
  iVar11 = iVar11 + 1;
  iVar4 = iVar4 + 0x3c;
} while (0);
  if (iVar11 == -1) {
// 编译降级: __unres(__nf<uint32_t>(this, 0x28));
  }
  goto LAB_0102ebda;
  }
  }
  uVar8 = 0;
  LAB_0102ebe2:
  if (uVar8 < uVar13) {
  while( true ) {
  iVar12 = uVar8 * 0x3c;
// 编译降级: puVar3 = (uintptr_t)(__nf<int32_t>(this, 0x4c) + iVar12);
  if (((char)((uint32_t)__unres()) == '\0') || (uVar9 = ((uint32_t)__unres()), uVar9 == 0)) break;
  iVar4 = (int)uVar9 >> 5;
  uVar13 = 1 << (uVar9 & 0x1f);
  if ((auStack_128[iVar4] & uVar13) != 0) {
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 208));
// 编译降级: iVar4 = __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 188),__unres() + 0x102ed38,__unres());
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 208));
  if (iVar4 != 0) {
  __unres(iVar4);
  }
// 编译降级: __unres(iVar4,__nf<int32_t>(this, 0x4c) + iVar12 + 4);
  iStack_1cc = iVar4;
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 232));
// 编译降级: piVar5 = &iStack_1cc;
  iVar4 = __unres() + 0x102ed72;
  LAB_0102ed70:
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 216),piVar5,iVar4,0x3d);
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 232));
// 编译降级: __unres(__nf<int32_t>(this, 0x4c) + iVar12 + 0x34);
// 编译降级: __unres(__nf<int32_t>(this, 0x4c) + iVar12,0);
// 编译降级: __unres(__nf<int32_t>(this, 0x4c) + iVar12 + 0x34);
// 编译降级: uVar13 = __nf<uint32_t>(this, 0x50);
  goto LAB_0102ebe2;
  }
  if ((auStack_1a8[iVar4] & uVar13) == 0) {
  uVar9 = auStack_a8[iVar4];
  }
  else {
  iVar11 = __unres(puVar3,uVar2,0x100000);
  if (iVar11 < 1) {
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 208));
// 编译降级: iVar4 = __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 188),__unres() + 0x102eed6,__unres());
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 208));
  if (iVar4 != 0) {
  __unres(iVar4);
  }
// 编译降级: __unres(iVar4,__nf<int32_t>(this, 0x4c) + iVar12 + 4);
  iStack_1c4 = iVar4;
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 232));
// 编译降级: piVar5 = &iStack_1c4;
  iVar4 = __unres() + 0x102ef10;
  goto LAB_0102ed70;
  }
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 104));
// 编译降级: iVar6 = __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 84),__unres() + 0x102edf4,__unres());
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 104));
  if (iVar6 != 0) {
  __unres(iVar6);
  __unres(iVar6 + 0x18);
  }
  // 未还原: uVar7 = (*(code *)*puVar10)(iVar11 + 1,(uintptr_t)iRam0102efb0,uRam0102efb4);
  // 未还原: *(undefined4 *)(iVar6 + 0x30) = uVar7;
  memcpy((void *)uVar7,(void const *)uVar2,iVar11);
  // 未还原: *(undefined1 *)(*(int *)(iVar6 + 0x30) + iVar11) = 0;
  // 未还原: *(int *)(iVar6 + 0x28) = iVar11;
  // 未还原: *(undefined1 *)(iVar6 + 0x34) = 1;
// 编译降级: __unres(iVar6,__nf<int32_t>(this, 0x4c) + iVar12 + 4);
  iStack_1c8 = iVar6;
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 128));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 112),&iStack_1c8,__unres() + 0x102ee84,0x3d);
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 128));
  uVar9 = auStack_a8[iVar4];
  }
  if ((uVar9 & uVar13) != 0) {
// 编译降级: iVar12 = __nf<int32_t>(this, 0x4c) + iVar12;
  __unres(iVar12 + 0x2c);
  iVar4 = iVar12 + 0x18;
  uVar13 = __unres(iVar4);
  if (uVar13 != 0) {
  uVar7 = __unres(iVar4,&uStack_1d4);
  if ((uStack_1d4 < uVar13) && (uStack_1d4 <= __unres())) {
  uStack_1fc = 0x100000;
  if (uVar13 < 0x100001) {
  uStack_1fc = uVar13;
  }
  __unres(iVar4,uVar2,uStack_1fc,1);
  iVar11 = __unres(iVar12,uVar2,uStack_1fc);
  }
  else {
  iVar11 = __unres(iVar12,uVar7);
  }
  if (0 < iVar11) {
  __unres(iVar4);
  }
  __unres(iVar4);
  }
  __unres(iVar12 + 0x2c);
  }
// 编译降级: uVar13 = __nf<uint32_t>(this, 0x50);
  uVar8 = uVar8 + 1;
  if (uVar13 <= uVar8) goto LAB_0102eaca;
  }
  uVar8 = uVar8 + 1;
  goto LAB_0102ebe2;
  }
  goto LAB_0102eaca;
  }
  __unres(0x1e);
} while (0);
  }
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 28));
  // 未还原: (*(code *)**(undefined4 **)((uintptr_t)iRam0102efcc)) (uVar2,(uintptr_t)iRam0102efd0,uRam0102efd4);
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
