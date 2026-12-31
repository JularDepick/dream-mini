/* class: RakNet::ReliabilityLayer */
#include "gen/net/RakNet_ReliabilityLayer.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet.h"
#include "gen/net/RakNet_BitStream.h"
#include "gen/net/RakNet_BPSTracker.h"
#include "gen/net/RakNet_CCRakNetSlidingWindow.h"

#include <cstring>

static intptr_t iRam01026558 = 0;
static intptr_t iRam010266a0 = 0;
static intptr_t iRam01026a30 = 0;
static intptr_t iRam01026a34 = 0;
static intptr_t iRam01026a40 = 0;
static intptr_t iRam01026a44 = 0;
static intptr_t iRam01026a48 = 0;
static intptr_t iRam01026a4c = 0;
static intptr_t iRam01026a50 = 0;
static intptr_t iRam01026a54 = 0;
static intptr_t iRam01026a58 = 0;
static intptr_t iRam01026a60 = 0;
static intptr_t iRam010273b0 = 0;
static intptr_t iRam010273b4 = 0;
static intptr_t iRam01028a20 = 0;
static intptr_t iRam01028a38 = 0;
static intptr_t iRam01028a3c = 0;
static intptr_t iRam01028a4c = 0;
static intptr_t iRam01028a50 = 0;
static intptr_t iRam01028ce0 = 0;
static intptr_t iRam01028cf8 = 0;
static intptr_t iRam01028cfc = 0;
static intptr_t iRam01028e00 = 0;
static intptr_t iRam010291f4 = 0;
static intptr_t iRam010291f8 = 0;
static intptr_t iRam01029200 = 0;
static intptr_t iRam01029214 = 0;
static intptr_t iRam01029608 = 0;
static intptr_t iRam0102960c = 0;
static intptr_t iRam01029614 = 0;
static intptr_t iRam01029a00 = 0;
static intptr_t iRam01029c78 = 0;
static intptr_t iRam0102a46c = 0;
static intptr_t iRam0102a470 = 0;
static intptr_t iRam0102a47c = 0;
static intptr_t iRam0102a484 = 0;
static intptr_t iRam0102a790 = 0;
static intptr_t iRam0102ab2c = 0;
static intptr_t iRam0102ab30 = 0;
static intptr_t iRam0102ab3c = 0;
static intptr_t iRam0102aec4 = 0;
static intptr_t iRam0102aec8 = 0;
static intptr_t iRam0102aecc = 0;
static intptr_t iRam0102aed0 = 0;
static intptr_t iRam0102aed4 = 0;
static intptr_t iRam0102aedc = 0;
static intptr_t iRam0102aee4 = 0;
static intptr_t iRam0102b258 = 0;
static intptr_t iRam0102b25c = 0;
static intptr_t uRam010256b4 = 0;
static intptr_t uRam010273b8 = 0;
static intptr_t uRam01028a34 = 0;
static intptr_t uRam01028a40 = 0;
static intptr_t uRam01028a54 = 0;
static intptr_t uRam01028d00 = 0;
static intptr_t uRam0102a770 = 0;
static intptr_t uRam0102a774 = 0;
static intptr_t uRam0102a784 = 0;
static intptr_t uRam0102aeec = 0;

// 原库把源文件路径常量放在字面池里 (0x01025d.. 池位 -> 0x1a8b9bc), 供协议层的
// 断言/池化调用记录出处. 重建侧同形保留, 只做记录不参与判定.
static const char *const kSourceFile =
    "F:/trunk/env2/client/miniModule/RakNet/Source/ReliabilityLayer.cpp";

// ---- ReliabilityLayer @ 010266e4
RakNet::ReliabilityLayer::ReliabilityLayer()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t puVar5 = 0;
  bool bVar6;
  __nf<uint32_t>(this, 0x40) = 0x4000;
  __nf<uint32_t>(this, 0x64) = 0x4000;
  iVar1 = __unres();
  __nf<uint32_t>(this, 0xc) = 0;
  __nf<uint32_t>(this, 0x0) = (uint32_t)(0);
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0x2c) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x38) = 0;
  __nf<uint32_t>(this, 0x3c) = 0;
  __nf<uint32_t>(this, 0x4c) = 0;
  __nf<uint32_t>(this, 0x44) = 0;
  __nf<uint32_t>(this, 0x48) = 0;
  __nf<uint32_t>(this, 0x5c) = 0;
  __nf<uint32_t>(this, 0x60) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a30) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 4) = 0;
  // 未还原: *(undefined1 *)((int)param_1 + iVar1 + 0xc) = 0;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a34 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a34) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 4) = 0;
  puVar5 = (uintptr_t)(__unres() + (uintptr_t)((uintptr_t)this));
  puVar3 = (uintptr_t)((uintptr_t)((uintptr_t)this) + __unres());
  do {
  // 未还原: puVar5[2] = 0;
  // 未还原: *puVar5 = 0;
  // 未还原: puVar5[1] = 0;
  // 未还原: *(undefined1 *)(puVar5 + 3) = 0;
  iVar1 = __unres();
  puVar5 = puVar5 + 4;
  } while (puVar3 != puVar5);
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a40 + 0xc) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a40) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 4) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 8) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 3744));
  iVar1 = __unres();
  iVar4 = 6;
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a44 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 4) = 0;
  __nf<uint32_t>(this, 0xf08) = 0;
  __nf<uint32_t>(this, 0xf00) = 0;
  iVar1 = __unres();
  __nf<uint32_t>(this, 0xf04) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a48) = 0;
  iVar2 = __unres();
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 4) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar2 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a4c) = 0;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)((int)param_1 + iVar2 + 4) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a50) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 4) = 0;
  __nf<uint32_t>(this, 0xf58) = 0;
  __nf<uint32_t>(this, 0xf50) = 0;
  __nf<uint32_t>(this, 0xf54) = 0;
  __nf<uint32_t>(this, 0xf68) = 0;
  __nf<uint32_t>(this, 0xf60) = 0;
  iVar1 = __unres();
  __nf<uint32_t>(this, 0xf64) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a54) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 4) = 0;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a58 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 0xc) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 0x10) = 0x4000;
  puVar5 = ((uintptr_t)((uintptr_t)this) + 3984);
  do {
  __unres(puVar5);
  puVar5 = puVar5 + 8;
  bVar6 = iVar4 != 0;
  iVar4 = iVar4 + -1;
  } while (bVar6);
  __nf<uint32_t>(this, 0x8c0) = __unres();
  __unres(((uintptr_t)this));
  __nf<uint32_t>(this, 0x40) = 0x400;
  __nf<uint32_t>(this, 0x64) = 0x780;
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026a60) = 0x100;
  return;
}

// ---- ~ReliabilityLayer @ 01026a98
RakNet::ReliabilityLayer::~ReliabilityLayer()
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  uintptr_t piVar4 = 0;
  __unres(((uintptr_t)this),1);
  piVar1 = (uintptr_t)((uintptr_t)((uintptr_t)this) + __unres());
  if (((uintptr_t)this) != (uintptr_t)0xfffff070) {
  do {
  piVar1 = piVar1 + -8;
  __unres(piVar1);
  } while (((uintptr_t)((uintptr_t)this) + 3984) != piVar1);
  }
// 编译降级: __unres()<__unres()>::__unres((uintptr_t)((uintptr_t)this) + __unres(),__unres() + 0x1026ac8,0x5b);
  iVar2 = (uintptr_t)((uintptr_t)this) + __unres();
  __unres(iVar2,1);
  __unres(iVar2,0);
  if (((uint32_t)__unres()) != 0) {
  __unres(((uint32_t)__unres()));
  }
  __unres(((uintptr_t)((uintptr_t)this) + 3936),1);
  __unres(((uintptr_t)((uintptr_t)this) + 3936),0);
  if (__nf<uint32_t>(this, 0xf68) != 0) {
  __unres(__nf<uint32_t>(this, 0xf60));
  }
  __unres(((uintptr_t)((uintptr_t)this) + 3920),1);
  __unres(((uintptr_t)((uintptr_t)this) + 3920),0);
  if (__nf<uint32_t>(this, 0xf58) != 0) {
  __unres(__nf<uint32_t>(this, 0xf50));
  }
  if (((uint32_t)__unres()) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  }
  if (((uint32_t)__unres()) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  }
  if (((uint32_t)__unres()) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  }
  if ((__nf<uint32_t>(this, 0xf08) != 0) && (__nf<uint32_t>(this, 0xf00) != 0)) {
  __unres();
  }
  if (((uint32_t)__unres()) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  }
  __unres(((uintptr_t)((uintptr_t)this) + 3744));
  if (((uint32_t)__unres()) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  }
  piVar4 = (uintptr_t)((uintptr_t)((uintptr_t)this) + __unres());
  piVar1 = (uintptr_t)((uintptr_t)((uintptr_t)this) + __unres());
  while (piVar3 = piVar1, piVar1 != piVar4) {
  while( true ) {
  piVar1 = piVar3 + -4;
  if ((((uint32_t)__unres()) == 0) || (((uint32_t)__unres()) == 0)) break;
  __unres();
  piVar3 = piVar1;
  if (piVar1 == piVar4) goto LAB_01026bd6;
  }
  }
  LAB_01026bd6:
  iVar2 = (uintptr_t)((uintptr_t)this) + __unres();
  __unres(iVar2);
  if (((uint32_t)__unres()) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  }
  if (((uint32_t)__unres()) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  }
// 编译降级: __unres()<__unres()>::__unres((uintptr_t)raw_at(this, 0x54),__unres() + 0x1026c14,0x5b);
  if ((__nf<uint32_t>(this, 0x4c) != 0) && (__nf<uint32_t>(this, 0x44) != 0)) {
  __unres();
  }
// 编译降级: __unres()<__unres()>::__unres((uintptr_t)raw_at(this, 0x30),__unres() + 0x1026c32,0x5b);
  if ((__nf<uint32_t>(this, 0x2c) != 0) && (__nf<uint32_t>(this, 0x20) != 0)) {
  __unres();
  }
  if ((__nf<uint32_t>(this, 0xc) != 0) && (__nf<uint32_t>(this, 0x0) != 0)) {
  __unres();
  }
  return;
}

// ---- AckTimeout @ 010253e8
byte RakNet::ReliabilityLayer::AckTimeout(unsigned long long n1)
{
  // 0x010253e8: f0870 与 n1 做 64 位差; 高半为 0 且低半 <= 10000 时不算超时.
  // 10000 取自字面池 0x01025428 (0x2710). 否则 n1 - f0870 高半非 0 直接真, 高半 0 时比 f08c0 与低半.
  uint32_t u = __nf<uint32_t>(this, 0x870);
  uint64_t d = (uint64_t)u - n1;
  if ((uint32_t)(d >> 32) == 0 && (uint32_t)d <= 0x2710) return 0;
  uint64_t e = n1 - (uint64_t)u;
  if ((uint32_t)(e >> 32) != 0) return 1;
  return (uint8_t)(__nf<uint32_t>(this, 0x8c0) >= (uint32_t)e);
}

// ---- AddFirstToDatagramHistory @ 01027d80 (3 参重载)
// 先把 datagramHistory(this+0x20) 的容量/下标算出来, 越界先 RemoveFromDatagramHistory 顶掉最老的;
// 再从 messageNumberNodePool(this+0x30) 分配 MessageNumberNode, 写 messageNumber/next;
// 最后把 DatagramHistoryNode 压进 this+0x20: 节点字 [0]=链表头, [8]/[0xc] = 64 位时间戳
// (指令 01027dc2 str r0,[sp] / 01027dcc str r2,[r7,#8] / 01027dce str r3,[r7,#0xc]).
_cg_ns_RakNet_ReliabilityLayer_MessageNumberNode *RakNet::ReliabilityLayer::AddFirstToDatagramHistory(RakNet::uint24_t n1, RakNet::uint24_t n2, unsigned long long n3)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t puVar1 = 0;
  uintptr_t iVar3 = 0;
  uint32_t auStack_28[4];
  uVar1 = __nf<uint32_t>(this, 0x28);
  if (uVar1 < __nf<uint32_t>(this, 0x24)) {
  uVar1 = uVar1 + __nf<int32_t>(this, 0x2c);
  }
  if (0x200 < uVar1 - __nf<uint32_t>(this, 0x24)) {
  auStack_28[0] = __nf<uint32_t>(this, 0x50);
  RemoveFromDatagramHistory((RakNet::uint24_t)auStack_28[0]);
  iVar2 = __nf<int32_t>(this, 0x24) + 1;
  __nf<int32_t>(this, 0x24) = iVar2;
  if (iVar2 == __nf<int32_t>(this, 0x2c)) {
  __nf<uint32_t>(this, 0x24) = 0;
  }
  __nf<uint32_t>(this, 0x50) = (__nf<int32_t>(this, 0x50) + 1U) & 0xffffff;
  }
  iVar3 = __unres() + 0x1027db2;
  puVar1 = (uintptr_t)__unres(raw_at(this, 0x30), iVar3, __unres());
  __nf<uint32_t>((void *)puVar1, 0x4) = 0;
  // 原库把 24 位消息号按引用传入: 01027dba mov r3,r8 / 01027dbc ldr r3,[r3] / 01027dc0 str r3,[r0].
  __nf<uint32_t>((void *)puVar1, 0x0) = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(n2));
  auStack_28[0] = (uint32_t)puVar1;
  auStack_28[2] = (uint32_t)(n3 & 0xffffffffULL);
  auStack_28[3] = (uint32_t)((n3 >> 32) & 0xffffffffULL);
  __unres(raw_at(this, 0x20), raw_at(auStack_28, 0), iVar3, 0xf1d);
  // 0x01027dda adds r0,r5,#0x0 (r5 = 新建 MessageNumberNode) 后 0x01027de2 pop {r4,r5,r6,r7,pc};
  // dec 亦写作 return puVar1; 分裂尾段被 Ghidra 记成尾调, 实际返回该节点指针.
  return (_cg_ns_RakNet_ReliabilityLayer_MessageNumberNode *)puVar1;
}

// ---- AddFirstToDatagramHistory @ 01027c04 (2 参重载)
// 与 3 参重载共用前半段; 本重载不建 MessageNumberNode, 直接把 64 位时间戳
// 拆成两个 32 位字写进 DatagramHistoryNode 的 [8]/[0xc]
// (指令 01027c38 str r6,[r5,#8] / 01027c3a str r7,[r5,#0xc], r6:r7 = 入参 r2:r3).
void RakNet::ReliabilityLayer::AddFirstToDatagramHistory(RakNet::uint24_t n1, unsigned long long n2)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t auStack_28[4];
  uVar1 = __nf<uint32_t>(this, 0x28);
  if (uVar1 < __nf<uint32_t>(this, 0x24)) {
  uVar1 = uVar1 + __nf<int32_t>(this, 0x2c);
  }
  if (0x200 < uVar1 - __nf<uint32_t>(this, 0x24)) {
  auStack_28[0] = __nf<uint32_t>(this, 0x50);
  RemoveFromDatagramHistory((RakNet::uint24_t)auStack_28[0]);
  iVar2 = __nf<int32_t>(this, 0x24) + 1;
  __nf<int32_t>(this, 0x24) = iVar2;
  if (iVar2 == __nf<int32_t>(this, 0x2c)) {
  __nf<uint32_t>(this, 0x24) = 0;
  }
  __nf<uint32_t>(this, 0x50) = (__nf<int32_t>(this, 0x50) + 1U) & 0xffffff;
  }
  auStack_28[0] = 0;
  auStack_28[2] = (uint32_t)(n2 & 0xffffffffULL);
  auStack_28[3] = (uint32_t)((n2 >> 32) & 0xffffffffULL);
  __unres(raw_at(this, 0x20), raw_at(auStack_28, 0), __unres() + 0x1027c38, 0xf0b);
  return;
}

// ---- AddSubsequentToDatagramHistory @ 01027e1c
// messageNumberNodePool(this+0x30) 分配 MessageNumberNode {messageNumber@0, next@4};
// 原库把 24 位消息号按引用传入 (指令 01027e32 ldr r3,[r5], r5=r2), 头契约按值声明, 见报告.
void RakNet::ReliabilityLayer::AddSubsequentToDatagramHistory(_cg_ns_RakNet_ReliabilityLayer_MessageNumberNode* p1, RakNet::uint24_t n2)
{
  uintptr_t puVar1 = 0;
  puVar1 = (uintptr_t)__unres(raw_at(this, 0x30), __unres() + 0x1027e28, __unres());
  __nf<uint32_t>((void *)(uintptr_t)p1, 0x4) = (uint32_t)puVar1;
  __nf<uint32_t>((void *)puVar1, 0x0) = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(n2));
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)p1, 0x4), 0x4) = 0;
  return;
}

// ---- AddToListTail @ 01025570
void RakNet::ReliabilityLayer::AddToListTail(RakNet::InternalPacket* p1, bool b2)
{
  // 0x01025570: b2 为真时先把该包的字数累加进 f0ef0 (字节数向下取整), 再挂到表尾.
  if (b2) {
    __nf<uint32_t>(this, 0xef0) += (__nf<uint32_t>(p1, 0x40) + __nf<uint32_t>(p1, 0x18) + 7) >> 3;
  }
  uint32_t self = (uint32_t)(uintptr_t)p1;
  if (__nf<uint32_t>(this, 0x868) == 0) {
    __nf<uint32_t>(p1, 0x60) = self;
    __nf<uint32_t>(p1, 0x5c) = self;
    __nf<uint32_t>(this, 0x868) = self;
    return;
  }
  RakNet::InternalPacket *head = (RakNet::InternalPacket *)(uintptr_t)__nf<uint32_t>(this, 0x868);
  RakNet::InternalPacket *headPrev = (RakNet::InternalPacket *)(uintptr_t)__nf<uint32_t>(head, 0x5c);
  __nf<uint32_t>(p1, 0x60) = __nf<uint32_t>(this, 0x868);
  __nf<uint32_t>(p1, 0x5c) = (uint32_t)(uintptr_t)headPrev;
  __nf<uint32_t>(headPrev, 0x60) = self;
  __nf<uint32_t>(head, 0x5c) = self;
}

// ---- AddToUnreliableLinkedList @ 01025750
void RakNet::ReliabilityLayer::AddToUnreliableLinkedList(RakNet::InternalPacket* p1)
{
  // 0x01025750: 只挂可靠性 0/1/5 的包; f086c 为表头, 节点 +0x64 前驱 / +0x68 后继.
  if (__nf<uint32_t>(p1, 0x1c) != 5 && __nf<uint32_t>(p1, 0x1c) >= 2) return;
  uint32_t self = (uint32_t)(uintptr_t)p1;
  if (__nf<uint32_t>(this, 0x86c) == 0) {
    __nf<uint32_t>(p1, 0x68) = self;
    __nf<uint32_t>(p1, 0x64) = self;
    __nf<uint32_t>(this, 0x86c) = self;
    return;
  }
  RakNet::InternalPacket *head = (RakNet::InternalPacket *)(uintptr_t)__nf<uint32_t>(this, 0x86c);
  RakNet::InternalPacket *headPrev = (RakNet::InternalPacket *)(uintptr_t)__nf<uint32_t>(head, 0x64);
  __nf<uint32_t>(p1, 0x68) = __nf<uint32_t>(this, 0x86c);
  __nf<uint32_t>(p1, 0x64) = (uint32_t)(uintptr_t)headPrev;
  __nf<uint32_t>(headPrev, 0x68) = self;
  __nf<uint32_t>(head, 0x64) = self;
}

// ---- AllocInternalPacketData @ 01025978
// 无池直挂: 数据指针写 p1+0x44, 归属标记 p1+0x48 清 0 (0102597a str r2,[r1,#0x44] / 0102597c str r3=0,[r1,#0x48]).
void RakNet::ReliabilityLayer::AllocInternalPacketData(RakNet::InternalPacket* p1, unsigned char* p2)
{
  /* 原库 01025978: str r2,[r1,#0x44]; movs r3,#0; str r3,[r1,#0x48]. */
  __nf<uint32_t>(p1, 0x44) = (uint32_t)(uintptr_t)p2;
  __nf<uint32_t>(p1, 0x48) = 0;
  return;
}

// ---- AllocInternalPacketData @ 01025980
// 小包内联: 长度 <= 0x80 且第 3 参非 0 时数据落 p1+0x6c, 标记置 2;
// 否则标记清 0, 经双间接钩子 (0102599a-010259aa) 分配后写 p1+0x44.
// 01025982 cmp r2,#0x80 / 0102598a movs r3,#2 / 01025990 adds r3,#0x6c / 010259aa blx r3.
void RakNet::ReliabilityLayer::AllocInternalPacketData(RakNet::InternalPacket* p1, unsigned int n2, bool b3, char const* p4, unsigned int n5)
{
  uint32_t uVar1 = 0;
  if ((n2 < 0x81) && (b3 != 0)) {
  __nf<uint32_t>(p1, 0x48) = 2;
  __nf<int32_t>(p1, 0x44) = (int32_t)((uintptr_t)p1 + 0x6c);
  }
  else {
  __nf<uint32_t>(p1, 0x48) = 0;
  uVar1 = (uint32_t)(uintptr_t)__unres(n2, p4, n5);
  __nf<uint32_t>(p1, 0x44) = uVar1;
  }
  return;
}

// ---- AllocInternalPacketData @ 01027f50
// 引用计数池: 池基址 this+0xf7c (字面池 0x01027f90), Allocate 行号 0xf3<<4=0xf30 (01027f74/01027f7c);
// 节点 +4 是引用计数, 节点 +0 是数据指针, 结果回写 *p2 并转存 p1+0x4c.
void RakNet::ReliabilityLayer::AllocInternalPacketData(RakNet::InternalPacket* p1, RakNet::InternalPacketRefCountedData** p2, unsigned char* p3, unsigned char* p4)
{
  uintptr_t iVar1 = 0;
  __nf<uint32_t>(p1, 0x48) = 1;
  __nf<uint32_t>(p1, 0x44) = (uint32_t)(uintptr_t)p4;
  iVar1 = __nf<uint32_t>(p2, 0x0);
  if (iVar1 == 0) {
  iVar1 = (uintptr_t)__unres(raw_at(this, 0xf7c), __unres() + 0x1027f82, 0xf30, 0xf7c, p3);
  __nf<uint32_t>(p2, 0x0) = (uint32_t)iVar1;
  __nf<uint32_t>((void *)(uintptr_t)iVar1, 0x4) = 1;
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>(p2, 0x0), 0x0) = (uint32_t)(uintptr_t)p3;
  }
  else {
  __nf<int32_t>((void *)(uintptr_t)iVar1, 0x4) = __nf<int32_t>((void *)(uintptr_t)iVar1, 0x4) + 1;
  }
  __nf<int32_t>(p1, 0x4c) = __nf<int32_t>(p2, 0x0);
  return;
}

// ---- AllocateFromInternalPacketPool @ 010271b8
// internalPacketPool(this+0x54) 取一个 InternalPacket 槽并按字段偏移清零:
// [0]=首字(原库由数据段常量填), 0x24 字节, [5]->0x14, [4]->0x10, 0xe 半字,
// [0x12]->0x48, [0x11]->0x44, [0xc]->0x30, [0xd]->0x34, (puVar1+0x14)->0x50 字节.
RakNet::InternalPacket *RakNet::ReliabilityLayer::AllocateFromInternalPacketPool()
{
  uintptr_t puVar1 = 0;
  // 0x010271b8: internalPacketPool(this+0x54) 分配一个 InternalPacket 槽.
  // 池按 4 字节槽对齐, 首字由数据段常量填 (r3 = [pc,#0x2c]).
  {
    uint32_t pool = __nf<uint32_t>(this, 0x54);
    if (pool != 0) {
      puVar1 = (uintptr_t)__nf<uint32_t>((void *)pool, 0x0);
    }
  }
  __nf<uint32_t>((void *)puVar1, 0x0) = 0x24u;
  __nf<uint8_t>((void *)puVar1, 0x24) = 0;
  __nf<uint32_t>((void *)puVar1, 0x14) = 0;
  __nf<uint32_t>((void *)puVar1, 0x10) = 0;
  __nf<uint16_t>((void *)puVar1, 0xe) = 0;
  __nf<uint32_t>((void *)puVar1, 0x48) = 0;
  __nf<uint32_t>((void *)puVar1, 0x44) = 0;
  __nf<uint32_t>((void *)puVar1, 0x30) = 0;
  __nf<uint32_t>((void *)puVar1, 0x34) = 0;
  __nf<uint8_t>((void *)puVar1, 0x50) = 0;
  // 0x010271c2 bl MemoryPool<InternalPacket>::Allocate 后 r0 未被改写, 直达 0x010271e8 的
  // pop {r3,r4,r5,pc}; 六个调用点 (010271f8/010273c8/01027588/010277ec/01028688/01028a58)
  // 都把结果当 InternalPacket* 使用, 故返回该指针.
  return (RakNet::InternalPacket *)puVar1;
}

// ---- ApplyNetworkSimulator @ 01024fb8
void RakNet::ReliabilityLayer::ApplyNetworkSimulator(double f1, unsigned int n2, unsigned int n3)
{
  return;
}

// ---- AreAcksWaiting @ 01024fa8
bool RakNet::ReliabilityLayer::AreAcksWaiting()
{
  // 0x01024fa8: 字面池 0x01024fb4 = 0xf64, 单字段判非零.
  return __nf<uint32_t>(this, 0xf64) != 0;
}

// ---- BuildPacketFromSplitPacketList @ 0102727c
int RakNet::ReliabilityLayer::BuildPacketFromSplitPacketList(RakNet::SplitPacketChannel* p1, unsigned long long n2)
{
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
// 编译降级: iVar1 = __unres(((uintptr_t)this),*((uint32_t)__unres()),0,0,n2,x3);
  // 未还原: *(undefined4 *)(iVar1 + 0x18) = 0;
  uVar2 = 0;
  if (__nf<int32_t>(p1, 0xc) != 0) {
  uVar6 = 0;
  do {
  iVar5 = uVar6 * 4;
  uVar6 = uVar6 + 1;
  uVar2 = uVar2 + ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar1 + 0x18) = uVar2;
  } while (uVar6 < __nf<uint32_t>(p1, 0xc));
  uVar2 = uVar2 + 7 >> 3;
  }
  // 未还原: uVar3 = (*(code *)**(undefined4 **)((uintptr_t)iRam010273b0)) (uVar2,(uintptr_t)iRam010273b4,uRam010273b8);
  // 未还原: *(undefined4 *)(iVar1 + 0x44) = uVar3;
  // 未还原: *(undefined4 *)(iVar1 + 0x48) = 0;
  uVar2 = __nf<uint32_t>(p1, 0xc);
  if (uVar2 != 0) {
  iVar5 = 0;
  uVar6 = 0;
  piVar4 = ((uint32_t)__unres());
  do {
  while (iVar9 = ((uint32_t)__unres()), uVar6 == ((uint32_t)__unres())) {
  iVar8 = 0;
  LAB_01027380:
  uVar6 = uVar6 + 1;
  memcpy((void *)((uintptr_t)((iVar5 + 7U >> 3) + ((uint32_t)__unres()))), (void const *)((uintptr_t)((uint32_t)__unres())), (size_t)(((uint32_t)__unres()) + 7U >> 3));
  piVar4 = ((uint32_t)__unres());
  iVar5 = iVar5 + ((uint32_t)__unres());
  uVar2 = __nf<uint32_t>(p1, 0xc);
  if (uVar2 <= uVar6) goto LAB_01027320;
  }
  uVar7 = 0;
  iVar8 = 4;
  while (uVar7 = uVar7 + 1, uVar7 != uVar2) {
  iVar9 = ((uint32_t)__unres());
  if (uVar6 == ((uint32_t)__unres())) goto LAB_01027380;
  iVar8 = iVar8 + 4;
  }
  uVar6 = uVar6 + 1;
  } while (uVar6 < uVar2);
  LAB_01027320:
  if (uVar2 != 0) {
  uVar2 = 0;
  iVar5 = __unres() + 0x102732c;
  while( true ) {
  __unres(((uintptr_t)this),((uint32_t)__unres()),iVar5,__unres());
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  uVar2 = uVar2 + 1;
  if (__nf<uint32_t>(p1, 0xc) <= uVar2) break;
  piVar4 = ((uint32_t)__unres());
  }
  }
  }
  if ((__nf<int32_t>(p1, 0x10) != 0) && (__nf<int32_t>(p1, 0x8) != 0)) {
  __unres();
  }
  __unres(p1);
  return iVar1;
}

// ---- BuildPacketFromSplitPacketList @ 01028294
// 分包表表头槽 this+0x8a8 (字面池 0x01028348 / 010282ae), 元素数 this+0x8ac (字面池 0x01028350 / 0102833e);
// 查找 helper 0x01026fb8 的 GOT 在字面池 0x0102834c (010282bc add r3,pc 后 ldr).
void RakNet::ReliabilityLayer::BuildPacketFromSplitPacketList(unsigned short n1, unsigned long long n2, RakNet::RakNetSocket2* p3, RakNet::SystemAddress& p4, RakNet::RakNetRandom* p5, RakNet::BitStream& p6)
{
  uintptr_t x7 = 0;
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t iVar7 = 0;
  uint16_t auStack_2a[4];
  uint8_t auStack_21[5];
  iVar7 = (uintptr_t)raw_at(this, 0x8a8);
  auStack_2a[0] = n1;
  uVar2 = __unres(iVar7,((uintptr_t)auStack_2a),((uintptr_t)auStack_21),((uint32_t)__unres()));
  iVar1 = 0x8a8;
  iVar6 = uVar2 * 4;
  uVar3 = 0;
  iVar4 = __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>(this, 0x8a8), iVar6);
  if (__nf<int32_t>((void *)(uintptr_t)iVar4, 0xc) == __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)iVar4, 0x8), 0x0), 0x14)) {
  __unres(((uintptr_t)this),p4,p5,x7,n2,p3,p6,x7);
  uVar3 = __unres(((uintptr_t)this),iVar4,n2,p3);
  if (uVar2 < __nf<uint32_t>(this, 0x8ac)) {
  uVar5 = __nf<uint32_t>(this, 0x8ac) - 1;
  if (uVar2 < uVar5) {
  do {
  uVar2 = uVar2 + 1;
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>(this, 0x8a8), iVar6) = __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>(this, 0x8a8), iVar6 + 4);
  uVar5 = __nf<uint32_t>(this, 0x8ac) - 1;
  iVar6 = iVar6 + 4;
  } while (uVar2 < uVar5);
  }
  __nf<uint32_t>(this, 0x8ac) = uVar5;
  }
  }
  return;
}

// ---- CheckSHA1 @ 010251f4
bool RakNet::ReliabilityLayer::CheckSHA1(char* p1, unsigned char* p2, unsigned int n3)
{
  // 0x010251f4: 原库返回 r0 为 0/1 (符号表不带返回类型, 骨架头误写成 void).
  // 先算 20 字节摘要, 再与 p1 逐字节比; 全等返回 1.
  char buf[20];
  this->GetSHA1(p2, n3, buf);
  for (int32_t i = 0; i < 0x14; ++i) {
    if (p1[i] != buf[i]) return false;
  }
  return true;
}

// ---- ClearPacketsAndDatagrams @ 01025b30
void RakNet::ReliabilityLayer::ClearPacketsAndDatagrams()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  iVar1 = __unres();
  uVar2 = 0;
  if (((uint32_t)__unres()) != 0) {
  do {
  while (((uint32_t)__unres()) == '\0') {
  uVar2 = uVar2 + 1;
  if (((uint32_t)__unres()) <= uVar2) goto LAB_01025b94;
  }
  iVar3 = uVar2 * 4;
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  __unres(((uintptr_t)this),((uint32_t)__unres()),__unres() + 0x1025b7a ,__unres());
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  uVar2 = uVar2 + 1;
  } while (uVar2 < ((uint32_t)__unres()));
  }
  LAB_01025b94:
  __unres((uintptr_t)raw_at(this, 0xf00),1);
  return;
}

// ---- CreateInternalPacketCopy @ 010271f8
// 先从 internalPacketPool(this+0x54) 取槽 (01027208 bl 0x010271b8), 再按源包逐字段抄:
// 源包 +0x44 数据指针 + 调用方偏移 n2 经 memcpy 拷 n3 字节 (01027266 ldr r3,[r5,#0x44] /
// 01027268 ldr r0,[r4,#0x44] / 0102726e adds r1,r3,r8 / 01027270 blx 0x64237c);
// 优先级/可靠性两字是 64 位形参拆成的两半 (01027216 ldr r2,[sp,#0x20] -> +0x28,
// 01027218 ldr r3,[sp,#0x24] -> +0x2c); 位置/有序两字清零 (+0x30/+0x34);
// 位数 = n3<<3 (01027228 lsls r6,r6,#3 -> +0x18); 抄 +0x4/+0x8/+0xc 字节/+0x0/+0x54/+0x1c.
void RakNet::ReliabilityLayer::CreateInternalPacketCopy(RakNet::InternalPacket* p1, int n2, int n3, unsigned long long n4)
{
  uintptr_t puVar1 = 0;
  puVar1 = (uintptr_t)AllocateFromInternalPacketPool();
  if (n3 < 1) {
  __nf<uint32_t>((void *)puVar1, 0x44) = 0;
  }
  else {
  AllocInternalPacketData((RakNet::InternalPacket *)puVar1, (unsigned int)(n3 + 7) >> 3, false, kSourceFile, 0xd10);
  memcpy((void *)(uintptr_t)__nf<uint32_t>((void *)puVar1, 0x44), (void *)(uintptr_t)(__nf<uint32_t>(p1, 0x44) + n2), (size_t)n3);
  }
  __nf<uint32_t>((void *)puVar1, 0x28) = (uint32_t)(n4 & 0xffffffffULL);
  __nf<uint32_t>((void *)puVar1, 0x2c) = (uint32_t)((n4 >> 32) & 0xffffffffULL);
  __nf<uint32_t>((void *)puVar1, 0x30) = 0;
  __nf<uint32_t>((void *)puVar1, 0x34) = 0;
  __nf<uint32_t>((void *)puVar1, 0x18) = (uint32_t)(n3 << 3);
  __nf<uint32_t>((void *)puVar1, 0x4) = __nf<uint32_t>(p1, 0x4);
  __nf<uint32_t>((void *)puVar1, 0x8) = __nf<uint32_t>(p1, 0x8);
  __nf<uint8_t>((void *)puVar1, 0xc) = __nf<uint8_t>(p1, 0xc);
  __nf<uint32_t>((void *)puVar1, 0x0) = __nf<uint32_t>(p1, 0x0);
  __nf<uint32_t>((void *)puVar1, 0x54) = __nf<uint32_t>(p1, 0x54);
  __nf<uint32_t>((void *)puVar1, 0x1c) = __nf<uint32_t>(p1, 0x1c);
  // 01027244 起 r0 一路是 r4 (新包指针), 六个调用点都把它当 InternalPacket* 用; 头声明 void.
  return;
}

// ---- CreateInternalPacketFromBitStream @ 01027588
// 位流解包: 剩余位 < 0x20 直接回 0 (010275a0 cmp r3,#0x1f); 可靠性 3 位读进包 +0x1c
// (010275d0 bl 0x0101130c ReadBits, 010275d4 ldrb r3,[r7] / 010275d6 str r3,[r5,#0x1c]);
// 分片标志按位取 (010275e4 lsrs r3,#3 取字节, 010275e8 movs r6,#0x80 / asrs 取掩码, 数据指针 this=+0xc);
// 位数 ReadAlignedVar16 落 +0x18; 可靠性 2..4 才读 24 位消息号, 否则 +0x 0 写 0xffffff (字面池 0x010277d4);
// 有序号 +0x8 / 顺序号 +0x4 / 字节标志 +0xc; 分片时 +0x14/+0xe/+0x10;
// 合法性门: 字节数 < 0x400001 且 +0x14 <= 0x28f6 (字面池 0x010277d8) 且 (+0x10 < +0x14 或未分片);
// 分配后末字节清零并把数据读进 +0x44, 失败走 FreeInternalPacketData(行号 0xb06) 再回池.
void RakNet::ReliabilityLayer::CreateInternalPacketFromBitStream(RakNet::BitStream* p1, unsigned long long n2)
{
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uint8_t uVar6 = 0;
  bool bVar7;
  uint8_t bStack_2b = 0;
  uint16_t auStack_2a[4];
  if (__nf<uint32_t>(p1, 0x0) - __nf<uint32_t>(p1, 0x8) < 0x20) {
  return;
  }
  puVar1 = (uintptr_t)AllocateFromInternalPacketPool();
  if (puVar1 == 0) {
  return;
  }
  __nf<uint32_t>((void *)puVar1, 0x28) = (uint32_t)(n2 & 0xffffffffULL);
  __nf<uint32_t>((void *)puVar1, 0x2c) = (uint32_t)((n2 >> 32) & 0xffffffffULL);
  __nf<uint32_t>(p1, 0x8) = (-__nf<uint32_t>(p1, 0x8) & 7) + __nf<uint32_t>(p1, 0x8);
  p1->ReadBits(&bStack_2b, 3, 1);
  __nf<uint32_t>((void *)puVar1, 0x1c) = (uint32_t)bStack_2b;
  uVar5 = __nf<uint32_t>(p1, 0x8);
  uVar3 = uVar5 + 1;
  bVar7 = uVar3 <= __nf<uint32_t>(p1, 0x0);
  if (bVar7) {
  uVar6 = (0x80 >> (uVar5 & 7) & (uint)__nf<uint8_t>((void *)(uintptr_t)(__nf<uint32_t>(p1, 0xc) + (uVar5 >> 3)), 0x0)) != 0;
  }
  else {
  uVar6 = 0;
  uVar3 = uVar5;
  }
  uVar5 = (uint)bVar7;
  __nf<uint32_t>(p1, 0x8) = (-uVar3 & 7) + uVar3;
  auStack_2a[0] = 0;
  p1->ReadAlignedVar16((char *)(auStack_2a));
  __nf<uint32_t>((void *)puVar1, 0x18) = (uint32_t)auStack_2a[0];
  if (__nf<int32_t>((void *)puVar1, 0x1c) - 2U < 3) {
  uVar3 = (-__nf<int32_t>(p1, 0x8) & 7) + __nf<uint32_t>(p1, 0x8);
  __nf<uint32_t>(p1, 0x8) = uVar3;
  if (uVar3 + 0x18 <= __nf<uint32_t>(p1, 0x0)) {
  __unres(p1,puVar1);
  uVar3 = __nf<uint32_t>(p1, 0x8);
  }
  }
  else {
  __nf<uint32_t>((void *)puVar1, 0x0) = 0xffffff;
  uVar3 = __nf<uint32_t>(p1, 0x8);
  }
  uVar3 = (-uVar3 & 7) + uVar3;
  __nf<uint32_t>(p1, 0x8) = uVar3;
  iVar4 = __nf<int32_t>((void *)puVar1, 0x1c);
  bVar7 = iVar4 == 4 || iVar4 == 1;
  if (iVar4 == 4 || iVar4 == 1) {
  uVar3 = (-uVar3 & 7) + uVar3;
  __nf<uint32_t>(p1, 0x8) = uVar3;
  if (uVar3 + 0x18 <= __nf<uint32_t>(p1, 0x0)) {
  __unres(p1,(uintptr_t)puVar1 + 8);
  }
  iVar4 = __nf<int32_t>((void *)puVar1, 0x1c);
  bVar7 = iVar4 == 1;
  }
  if (((bool)(bVar7 | iVar4 == 7)) || (iVar4 - 3U < 2)) {
  uVar3 = (-__nf<int32_t>(p1, 0x8) & 7) + __nf<uint32_t>(p1, 0x8);
  __nf<uint32_t>(p1, 0x8) = uVar3;
  if (uVar3 + 0x18 <= __nf<uint32_t>(p1, 0x0)) {
  __unres(p1,(uintptr_t)puVar1 + 4);
  }
  uVar5 = (uint32_t)p1->ReadAlignedVar8((char *)((uintptr_t)puVar1 + 0xc));
  }
  else {
  __nf<uint8_t>((void *)puVar1, 0xc) = 0;
  }
  if ((bool)uVar6) {
  p1->ReadAlignedVar32((char *)((uintptr_t)puVar1 + 0x14));
  p1->ReadAlignedVar16((char *)((uintptr_t)puVar1 + 0xe));
  uVar5 = (uint32_t)p1->ReadAlignedVar32((char *)((uintptr_t)puVar1 + 0x10));
  }
  else {
  __nf<uint32_t>((void *)puVar1, 0x14) = 0;
  }
  if (((__nf<uint32_t>((void *)puVar1, 0x18) == 0) < uVar5) &&
     (__nf<int32_t>((void *)puVar1, 0x1c) < 8) && (__nf<uint8_t>((void *)puVar1, 0xc) < 0x20)) {
  uVar3 = __nf<uint32_t>((void *)puVar1, 0x18) + 7 >> 3;
  if ((uVar3 < 0x400001) && (__nf<uint32_t>((void *)puVar1, 0x14) <= 0x28f6) &&
     ((!(bool)uVar6 || (__nf<uint32_t>((void *)puVar1, 0x10) < __nf<uint32_t>((void *)puVar1, 0x14))))) {
  AllocInternalPacketData((RakNet::InternalPacket *)puVar1, uVar3, false, kSourceFile, 0xaf0);
  if (__nf<uint32_t>((void *)puVar1, 0x44) != 0) {
  __nf<uint8_t>((void *)(uintptr_t)(__nf<uint32_t>((void *)puVar1, 0x44) + (__nf<uint32_t>((void *)puVar1, 0x18) + 7 >> 3) + -1), 0x0) = 0;
  iVar2 = (int32_t)p1->ReadAlignedBytes((unsigned char *)(uintptr_t)__nf<uint32_t>((void *)puVar1, 0x44), __nf<uint32_t>((void *)puVar1, 0x18) + 7 >> 3);
  if (iVar2 == 0) {
  FreeInternalPacketData((RakNet::InternalPacket *)puVar1, kSourceFile, 0xb06);
  ReleaseToInternalPacketPool((RakNet::InternalPacket *)puVar1);
  return;
  }
  return;
  }
  // 断言钩子经 0x01bba6xx 的 GOT 双间接 (字面池 0x010277e4), 实参 (源文件, 行号 0xaf6) 同形保留.
  __unres((uint32_t)(uintptr_t)kSourceFile,0xaf6);
  }
  }
  ReleaseToInternalPacketPool((RakNet::InternalPacket *)puVar1);
  return;
}

// ---- FreeInternalPacketData @ 010259b4
// 引用计数节点: p1+0x4c 指向节点, 节点 +0 数据指针, +4 计数, +8 归属池节点.
// 池基址 this+0xf7c (字面池 0x01025b28, 01025a44/01025a6c/01025abc 三处), 池上限 this+0xf8c
// (字面池 0x01025b2c, 01025a8c 之后 __aeabi_uidiv 的被除数); 池节点字段 +4 空闲链, +8 元素数, +0xc 在用数.
// 释放钩子经 0x01bba6xx 的 GOT 双间接取 (字面池 0x01025b20 / 0x01025b24), 实参同形保留占位.
void RakNet::ReliabilityLayer::FreeInternalPacketData(RakNet::InternalPacket* p1, char const* p2, unsigned int n3)
{
  int32_t iVar1 = 0;
  uintptr_t puVar2 = 0;
  uintptr_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t pNode = 0;
  if (p1 != 0) {
  if (__nf<int32_t>(p1, 0x48) == 1) {
  iVar3 = __nf<uint32_t>(p1, 0x4c);
  if (iVar3 != 0) {
  __nf<int32_t>((void *)(uintptr_t)iVar3, 0x4) = __nf<int32_t>((void *)(uintptr_t)iVar3, 0x4) - 1;
  pNode = __nf<uint32_t>(p1, 0x4c);
  if (__nf<uint32_t>((void *)(uintptr_t)pNode, 0x4) == 0) {
  puVar2 = __unres();
  __unres(__nf<uint32_t>((void *)(uintptr_t)pNode, 0x0),p2,n3);
  __nf<uint32_t>((void *)(uintptr_t)pNode, 0x0) = 0;
  iVar3 = __nf<uint32_t>(p1, 0x4c);
  piVar4 = __nf<uint32_t>((void *)(uintptr_t)iVar3, 0x8);
  iVar5 = __nf<int32_t>((void *)(uintptr_t)piVar4, 0x4);
  if (iVar5 == 0) {
  __nf<uint32_t>((void *)(uintptr_t)piVar4, 0x4) = 1;
  __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)piVar4, 0x0), 0x0) = (int32_t)iVar3;
  iVar3 = (uintptr_t)raw_at(this, 0xf7c);
  __nf<int32_t>((void *)(uintptr_t)iVar3, 0xc) = __nf<int32_t>((void *)(uintptr_t)iVar3, 0xc) - 1;
  __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)piVar4, 0xc), 0x10) = __nf<int32_t>((void *)(uintptr_t)piVar4, 0x10);
  __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)piVar4, 0x10), 0xc) = __nf<int32_t>((void *)(uintptr_t)piVar4, 0xc);
  if ((0 < __nf<int32_t>((void *)(uintptr_t)iVar3, 0xc)) && (piVar4 == __nf<uint32_t>((void *)(uintptr_t)iVar3, 0x4))) {
  __nf<int32_t>((void *)(uintptr_t)iVar3, 0x4) = __nf<int32_t>((void *)(uintptr_t)piVar4, 0xc);
  }
  iVar5 = 0xf7c;
  iVar1 = __nf<int32_t>((void *)(uintptr_t)iVar3, 0x8);
  __nf<int32_t>((void *)(uintptr_t)iVar3, 0x8) = iVar1 + 1;
  if (iVar1 == 0) {
  __nf<uint32_t>(this, 0xf7c) = (uint32_t)piVar4;
  __nf<uint32_t>((void *)(uintptr_t)piVar4, 0xc) = (uint32_t)piVar4;
  __nf<uint32_t>((void *)(uintptr_t)piVar4, 0x10) = (uint32_t)piVar4;
  }
  else {
  __nf<uint32_t>((void *)(uintptr_t)piVar4, 0xc) = __nf<uint32_t>(this, 0xf7c);
  __nf<uint32_t>((void *)(uintptr_t)piVar4, 0x10) = __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>(this, 0xf7c), 0x10);
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>(this, 0xf7c), 0x10), 0xc) = (uint32_t)piVar4;
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>(this, 0xf7c), 0x10) = (uint32_t)piVar4;
  }
  }
  else {
  __nf<int32_t>((void *)(uintptr_t)piVar4, 0x4) = iVar5 + 1;
  __nf<int32_t>((void *)(uintptr_t)(__nf<uint32_t>((void *)(uintptr_t)piVar4, 0x0) + (uint32_t)iVar5 * 4), 0x0) = (int32_t)iVar3;
  iVar3 = (uintptr_t)__unres(__nf<uint32_t>(this, 0xf8c),0xc);
  if (__nf<int32_t>((void *)(uintptr_t)piVar4, 0x4) == (int32_t)iVar3) {
  iVar3 = (uintptr_t)raw_at(this, 0xf7c);
  if (3 < __nf<int32_t>((void *)(uintptr_t)iVar3, 0x8)) {
  if (piVar4 == __nf<uint32_t>(this, 0xf7c)) {
  __nf<uint32_t>(this, 0xf7c) = __nf<uint32_t>((void *)(uintptr_t)piVar4, 0xc);
  }
  __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)piVar4, 0x10), 0xc) = __nf<int32_t>((void *)(uintptr_t)piVar4, 0xc);
  __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)piVar4, 0xc), 0x10) = __nf<int32_t>((void *)(uintptr_t)piVar4, 0x10);
  __nf<int32_t>((void *)(uintptr_t)iVar3, 0x8) = __nf<int32_t>((void *)(uintptr_t)iVar3, 0x8) - 1;
  __unres(puVar2,__nf<uint32_t>((void *)(uintptr_t)piVar4, 0x0),p2,n3);
  __unres(puVar2,__nf<uint32_t>((void *)(uintptr_t)piVar4, 0x8),p2,n3);
  __unres(puVar2,(uint32_t)piVar4,p2,n3);
  }
  }
  }
  __nf<uint32_t>(p1, 0x4c) = 0;
  }
  }
  }
  else if (__nf<int32_t>(p1, 0x48) == 0) {
  if (__nf<int32_t>(p1, 0x44) != 0) {
  __unres(__nf<uint32_t>(p1, 0x44),p2,n3);
  __nf<uint32_t>(p1, 0x44) = 0;
  }
  }
  else {
  __nf<uint32_t>(p1, 0x44) = 0;
  }
  }
  return;
}

// ---- FreeMemory @ 010266a8
void RakNet::ReliabilityLayer::FreeMemory(bool b1)
{
  // 0x010266a8: 形参未用, 体只转发 FreeThreadSafeMemory.
  this->FreeThreadSafeMemory();
}

// ---- FreeThreadSafeMemory @ 01026220
void RakNet::ReliabilityLayer::FreeThreadSafeMemory()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uint32_t uVar8 = 0;
  uintptr_t piVar9 = 0;
  uintptr_t puVar10 = 0;
  uintptr_t puVar11 = 0;
  uint32_t uVar12 = 0;
  uintptr_t piVar13 = 0;
  int32_t aiStack_2c[4];
  __unres();
  iVar3 = __unres();
  uVar12 = 0;
  if (((uint32_t)__unres()) != 0) {
  iVar1 = __unres() + 0x102624a;
  do {
  iVar2 = uVar12 * 4;
  uVar5 = 0;
  iVar6 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) != 0) {
  do {
  iVar7 = uVar5 * 4;
  __unres(((uintptr_t)this),((uint32_t)__unres()),iVar1,0x1e6);
  uVar5 = uVar5 + 1;
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  iVar6 = ((uint32_t)__unres());
  } while (uVar5 < ((uint32_t)__unres()));
  }
  if ((((uint32_t)__unres()) != 0) && (((uint32_t)__unres()) != 0)) {
  __unres();
  }
  __unres(iVar6);
  uVar12 = uVar12 + 1;
  } while (uVar12 < ((uint32_t)__unres()));
  }
  iVar3 = __unres();
  __unres((uintptr_t)((uintptr_t)this) + __unres());
  while( true ) {
  uVar5 = __nf<uint32_t>(this, 0x4);
  uVar12 = __nf<uint32_t>(this, 0x8);
  if (uVar12 < uVar5) {
  uVar12 = uVar12 + __nf<uint32_t>(this, 0xc);
  }
  if (uVar12 == uVar5) break;
  iVar1 = uVar5 + 1;
  __nf<uint32_t>(this, 0x4) = iVar1;
  if (iVar1 == __nf<uint32_t>(this, 0xc)) {
  __nf<uint32_t>(this, 0x4) = 0;
  LAB_01026306:
  uVar8 = ((uint32_t)__unres());
  }
  else {
  if (iVar1 == 0) goto LAB_01026306;
  uVar8 = ((uint32_t)__unres());
  }
  __unres(((uintptr_t)this),uVar8,iVar3 + 0x10262c8,0x1f7);
  __unres(((uintptr_t)this),uVar8);
  }
  if (__nf<uint32_t>(this, 0x0) != 0) {
  __unres();
  }
  iVar1 = __unres(0x20);
  __nf<uint32_t>(this, 0xc) = 0x20;
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  iVar3 = __unres();
  __nf<uint32_t>(this, 0x0) = (uint32_t)(iVar1);
  puVar10 = (uintptr_t)(iVar3 + (uintptr_t)((uintptr_t)this));
  puVar11 = (uintptr_t)(((uintptr_t)((uintptr_t)this) + 2992));
  piVar9 = (uintptr_t)((uintptr_t)((uintptr_t)this) + __unres());
  piVar13 = (uintptr_t)(__unres() + (uintptr_t)((uintptr_t)this));
  iVar3 = __unres() + 0x1026356;
  do {
  uVar12 = 0;
  if (((uint32_t)__unres()) != 0) {
  do {
  __unres(((uintptr_t)this),((uint32_t)__unres()),iVar3,__unres());
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  uVar12 = uVar12 + 1;
  } while (uVar12 < ((uint32_t)__unres()));
  }
  if (((uint32_t)__unres()) != 0) {
  if (0x200 < ((uint32_t)__unres())) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  // 未还原: *puVar11 = 0;
  // 未还原: *piVar9 = 0;
  }
  // 未还原: *puVar10 = 0;
  }
  piVar9 = piVar9 + 4;
  puVar10 = puVar10 + 4;
  puVar11 = puVar11 + 4;
  } while (piVar9 != piVar13);
  __unres(((uintptr_t)((uintptr_t)this) + 104),0,0x800);
  __nf<uint32_t>(this, 0x990) = 0;
  iVar3 = __unres();
  puVar4 = (uintptr_t)((uintptr_t)((uintptr_t)this) + __unres());
  // 未还原: *puVar4 = 0;
  // 未还原: puVar4[1] = 0;
  iVar1 = ((uint32_t)__unres());
  if (iVar1 != 0) {
  iVar2 = __unres() + 0x10263f2;
  while( true ) {
  if (((uint32_t)__unres()) != 0) {
  __unres(((uintptr_t)this),iVar1,iVar2,0x230);
  }
  iVar6 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) == iVar6) break;
  __unres(((uintptr_t)this),iVar1);
  iVar1 = iVar6;
  }
  __unres(((uintptr_t)this),iVar1);
  // 未还原: *(undefined4 *)((int)param_1 + iRam01026558) = 0;
  }
  __nf<uint32_t>(this, 0xef0) = 0;
  iVar3 = __unres();
  uVar12 = 0;
  if (((uint32_t)__unres()) != 0) {
  iVar1 = __unres() + 0x102643e;
  do {
  iVar2 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) != 0) {
  __unres(((uintptr_t)this),iVar2,iVar1,__unres());
  iVar2 = ((uint32_t)__unres());
  }
  __unres(((uintptr_t)this),iVar2);
  uVar12 = uVar12 + 1;
  } while (uVar12 < ((uint32_t)__unres()));
  }
  iVar3 = __unres();
  uVar12 = ((uint32_t)__unres());
  if (uVar12 != 0) {
  if (0x200 < uVar12) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  iVar1 = __unres();
  // 未还原: *(undefined4 *)((int)param_1 + iVar3 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1) = 0;
  }
  // 未还原: *(undefined4 *)((int)param_1 + iVar3 + 4) = 0;
  }
  if (__nf<uint32_t>(this, 0x4c) != 0) {
  if (__nf<uint32_t>(this, 0x44) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x4c) = 0;
  __nf<uint32_t>(this, 0x44) = 0;
  __nf<uint32_t>(this, 0x48) = 0;
  }
  iVar3 = (uintptr_t)((uintptr_t)this) + __unres();
  if (((uint32_t)__unres()) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  iVar1 = __unres();
  // 未还原: *(undefined4 *)(iVar3 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1) = 0;
  // 未还原: *(undefined4 *)(iVar3 + 4) = 0;
  }
// 编译降级: __unres()<__unres()*>::__unres(iVar3,0x200,__unres() + 0x10264dc,__unres());
  __unres((uintptr_t)raw_at(this, 0xf00),0);
  iVar3 = __unres();
  uVar12 = __nf<uint32_t>(this, 0xf08);
  if (uVar12 == 0) {
  uVar5 = 0x10;
  }
  else {
  uVar5 = uVar12;
  if (__unres() < uVar12) goto LAB_010265a6;
  }
  do {
  uVar5 = uVar5 * 2;
  } while (uVar5 <= __unres());
  if (uVar5 <= uVar12) goto LAB_010265a6;
  __nf<uint32_t>(this, 0xf08) = uVar5;
  iVar3 = __unres(uVar5,((uint32_t)__unres()));
  if (iVar3 == 0) goto LAB_010265a6;
  iVar1 = __nf<uint32_t>(this, 0xf00);
  if (iVar1 != 0) {
  if (__nf<uint32_t>(this, 0xf04) != 0) {
  uVar12 = 0;
  while( true ) {
  // 未还原: *(undefined1 *)(iVar3 + uVar12) = *(undefined1 *)(iVar1 + uVar12);
  uVar12 = uVar12 + 1;
  if ((uintptr_t)__nf<uint32_t>(this, 0xf04) <= uVar12) break;
  iVar1 = __nf<uint32_t>(this, 0xf00);
  }
  if (__nf<uint32_t>(this, 0xf00) == 0) goto LAB_010265a0;
  }
  __unres();
  }
  LAB_010265a0:
  __nf<uint32_t>(this, 0xf00) = iVar3;
  LAB_010265a6:
  iVar1 = (uintptr_t)((uintptr_t)this) + __unres();
  iVar3 = __unres() + 0x10265b2;
  __unres(iVar1,0);
  __unres(iVar1,0x80,iVar3,__unres());
  iVar1 = (uintptr_t)((uintptr_t)this) + __unres();
  __unres(iVar1,0);
  __unres(iVar1,0x80,iVar3,600);
// 编译降级: __unres()<__unres()>::__unres((uintptr_t)raw_at(this, 0x54),iVar3,__unres());
// 编译降级: __unres()<__unres()>::__unres((uintptr_t)((uintptr_t)this) + __unres(),iVar3,0x25c);
  uVar12 = __nf<uint32_t>(this, 0x24);
  while( true ) {
  uVar5 = __nf<uint32_t>(this, 0x28);
  if (uVar5 < uVar12) {
  uVar5 = uVar5 + __nf<uint32_t>(this, 0x2c);
  }
  if (uVar5 == uVar12) break;
  aiStack_2c[0] = __nf<uint32_t>(this, 0x50);
  __unres(((uintptr_t)this),aiStack_2c);
  uVar12 = __nf<uint32_t>(this, 0x24) + 1;
  __nf<uint32_t>(this, 0x24) = uVar12;
  if (uVar12 == __nf<uint32_t>(this, 0x2c)) {
  __nf<uint32_t>(this, 0x24) = 0;
  uVar12 = 0;
  }
  __nf<uint32_t>(this, 0x50) = __nf<uint32_t>(this, 0x50) + 1U & 0xffffff;
  }
// 编译降级: __unres()<__unres()>::__unres((uintptr_t)raw_at(this, 0x30),__unres() + 0x1026642,__unres());
  __nf<uint32_t>(this, 0x50) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 3936),1);
  __unres((uintptr_t)((uintptr_t)this) + __unres(),1);
  // 未还原: *(undefined4 *)((int)param_1 + iRam010266a0) = 0;
  return;
}

// ---- GetMaxDatagramSizeExcludingMessageHeaderBits @ 01025bcc
int RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBits()
{
  int32_t iVar1 = this->GetMaxDatagramSizeExcludingMessageHeaderBytes();
  return iVar1 << 3;
}

// ---- GetMaxDatagramSizeExcludingMessageHeaderBytes @ 01025bb8
int RakNet::ReliabilityLayer::GetMaxDatagramSizeExcludingMessageHeaderBytes()
{
  // 0x01025bb8: 0xea0 是内嵌的 CCRakNetSlidingWindow, 取 MTU 后减 9 字节数据报头.
  RakNet::CCRakNetSlidingWindow *sw = (RakNet::CCRakNetSlidingWindow *)(void *)((char *)this + 0xea0);
  return (int)sw->GetMTU() - 9;
}

// ---- GetMaxMessageHeaderLengthBits @ 01025038
void RakNet::ReliabilityLayer::GetMaxMessageHeaderLengthBits()
{
  // 0x01025038: 栈上摆一个不完整的 InternalPacket 假对象, 只写 +0x14=1 与 +0x1c=4,
  // 其余字节是栈残值; GetMessageHeaderLengthBits 只读这两个偏移.
  unsigned char pkt[0x20];
  __nf<uint32_t>(pkt, 0x14) = 1;
  __nf<uint32_t>(pkt, 0x1c) = 4;
  this->GetMessageHeaderLengthBits((RakNet::InternalPacket const *)(void *)pkt);
}

// ---- GetMessageHeaderLengthBits @ 01024fec
int RakNet::ReliabilityLayer::GetMessageHeaderLengthBits(RakNet::InternalPacket const* p1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uVar2 = __nf<uint32_t>(p1, 0x1c);
  if ((uVar2 - 6 < 2) || (iVar1 = 0x18, uVar2 - 2 < 3)) {
  iVar1 = 0x30;
  }
  if ((uVar2 == 1) || (uVar2 == 4)) {
  iVar1 = iVar1 + 0x18;
  }
  else if ((uVar2 & 0xfffffffb) != 3) goto LAB_01025024;
  iVar1 = iVar1 + 0x20;
  LAB_01025024:
  if (__nf<int32_t>(p1, 0x14) != 0) {
  iVar1 = iVar1 + 0x50;
  }
  return iVar1;
}

// ---- GetMessageNumberNodeByDatagramIndex @ 010257ac
// datagramHistory 环: 表头 this+0x20 / 读下标 this+0x24 / 写下标 this+0x28 / 容量 this+0x2c /
// 首 datagram 号 this+0x50; 元素步长 0x10 (010257f4 lsls r3,r3,#4 / 01025812);
// 元素内 +8 / +0xc 两字整体拷进 *p2 (010257fa ldr r0,[r3,#8] / 010257fc ldr r1,[r3,#0xc] /
// 010257fe str r0,[r5] / 01025800 str r1,[r5,#4]); 取值返 *(元素+0) (01025816 ldr r0,[r2]), 头声明 void 故不写回.
void RakNet::ReliabilityLayer::GetMessageNumberNodeByDatagramIndex(RakNet::uint24_t n1, unsigned long long* p2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uintptr_t puVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iStack_18 = 0;
  uint32_t uStack_14 = 0;
  if (__nf<int32_t>(this, 0x24) != __nf<int32_t>(this, 0x28)) {
  iStack_18 = (int32_t)n1;
  uStack_14 = __nf<uint32_t>(this, 0x50);
  // 010257c2 add r1,sp,#4 / 010257c4 mov r0,sp / 010257ca bl 0x0102f69c: 两实参都是栈地址,
  // 与头文件按值声明的 CCRakNetSlidingWindow::LessThan(uint24_t,uint24_t) 不一致, 保持占位.
  iVar1 = __unres(&iStack_18,&uStack_14);
  if (iVar1 == 0) {
  uVar2 = __nf<uint32_t>(this, 0x28);
  uVar6 = __nf<uint32_t>(this, 0x24);
  uVar4 = ((uint32_t)n1) - __nf<int32_t>(this, 0x50) & 0xffffff;
  if (uVar2 < uVar6) {
  uVar2 = uVar2 + __nf<int32_t>(this, 0x2c);
  }
  if (uVar4 < uVar2 - uVar6) {
  uVar6 = uVar4 + uVar6;
  if (uVar6 < __nf<uint32_t>(this, 0x2c)) {
  iVar1 = uVar6 * 0x10 + __nf<int32_t>(this, 0x20);
  }
  else {
  iVar1 = (uVar6 - __nf<uint32_t>(this, 0x2c)) * 0x10 + __nf<int32_t>(this, 0x20);
  }
  uVar3 = __nf<uint32_t>((void *)(uintptr_t)iVar1, 0xc);
  __nf<uint32_t>(p2, 0x0) = __nf<uint32_t>((void *)(uintptr_t)iVar1, 0x8);
  __nf<uint32_t>(p2, 0x4) = uVar3;
  uVar4 = uVar4 + __nf<int32_t>(this, 0x24);
  if (uVar4 < __nf<uint32_t>(this, 0x2c)) {
  puVar5 = (uintptr_t)(__nf<int32_t>(this, 0x20) + uVar4 * 0x10);
  }
  else {
  puVar5 = (uintptr_t) (__nf<int32_t>(this, 0x20) + (uVar4 - __nf<uint32_t>(this, 0x2c)) * 0x10);
  }
  (void)puVar5;
  return;
  }
  }
  }
  return;
}

// ---- GetNextSendTime @ 0102542c
undefined8 RakNet::ReliabilityLayer::GetNextSendTime()
{
  return __nf<uint64_t>(this, 0xe50);
}

// ---- GetNextWeight @ 01025e68
// 权重表元素基址 this+0x888 (字面池 0x01025efc), 步长 8 (01025e74 lsls r6,r1,#3);
// 堆已初始化判定读 this+0x878 (字面池 0x01025f00), 堆指针读 this+0x874 (字面池 0x01025f04).
undefined8 RakNet::ReliabilityLayer::GetNextWeight(int n1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uintptr_t puVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t *puVar8 = reinterpret_cast<uint32_t *>(raw_at(this, 0x888 + (size_t)n1 * 8));
  uVar6 = puVar8[0];
  uVar7 = puVar8[1];
  if (__nf<int32_t>(this, 0x878) == 0) {
  InitHeapWeights();
  }
  else {
  puVar5 = __nf<uint32_t>(this, 0x874);
  uVar2 = __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)puVar5, 8), 0x54);
  uVar3 = __nf<uint32_t>((void *)(uintptr_t)puVar5, 0) + uVar2;
  uVar1 = uVar2 << (uVar2 & 0xff);
  uVar4 = uVar3 - uVar1;
  uVar1 = (((__nf<uint32_t>((void *)(uintptr_t)puVar5, 4)) + ((int)uVar2 >> 0x1f) + (uint)__unres(__nf<uint32_t>((void *)(uintptr_t)puVar5, 0),uVar2)) - ((int)uVar1 >> 0x1f) ) - (uint)(uVar3 < uVar1);
  if ((uVar7 < uVar1) || ((uVar1 == uVar7 && (uVar6 < uVar4)))) {
  uVar7 = n1 << (n1 & 0xff);
  uVar6 = uVar7 + n1 + uVar4;
  uVar7 = ((int)uVar7 >> 0x1f) + ((int)n1 >> 0x1f) + (uint)__unres(uVar7,n1) + uVar1 + (uint)__unres(uVar7 + n1,uVar4);
  }
  uVar1 = n1 + 1 << (n1 & 0xff);
  puVar8[0] = n1 + uVar6 + uVar1;
  puVar8[1] = ((int)n1 >> 0x1f) + uVar7 + (uint)__unres(n1,uVar6) + ((int)uVar1 >> 0x1f) + (uint)__unres(n1 + uVar6,uVar1);
  }
  return CONCAT44(uVar7,uVar6);
}

// ---- GetResendListDataSize @ 010253e0
undefined4 RakNet::ReliabilityLayer::GetResendListDataSize()
{
  return __nf<uint32_t>(this, 0x990);
}

// ---- GetSHA1 @ 010251a8
void RakNet::ReliabilityLayer::GetSHA1(unsigned char* p1, unsigned int n2, char* p3)
{
  uint32_t uVar1 = 0;
  uint8_t auStack_dc[32];
  __unres(auStack_dc);
  __unres(auStack_dc);
  __unres(((uintptr_t)auStack_dc),p1,n2);
  __unres(auStack_dc);
  uVar1 = __unres(auStack_dc);
  __unres(p3,uVar1,0x14);
  __unres(auStack_dc);
  return;
}

// ---- GetStatistics @ 01025288
int RakNet::ReliabilityLayer::GetStatistics(RakNet::RakNetStatistics* p1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t puVar4 = 0;
  uintptr_t puVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  uintptr_t puVar9 = 0;
  uint64_t uVar10 = 0;
  int64_t lVar11 = 0;
  uint64_t uVar12 = 0;
  __unres();
  iVar7 = ((uintptr_t)((uintptr_t)this) + 3984);
  puVar9 = (uintptr_t)(__unres() + ((uintptr_t)this));
  puVar4 = puVar9;
  do {
  uVar3 = ((uint32_t)__unres());
  // 未还原: *puVar4 = *(undefined4 *)(iVar7 + 8);
  // 未还原: puVar4[1] = uVar3;
  uVar10 = __unres(iVar7);
  puVar5 = puVar4 + 2;
  // 未还原: *(undefined8 *)(puVar4 + 0xe) = uVar10;
  iVar7 = iVar7 + 0x20;
  puVar4 = puVar5;
  } while (puVar5 != (uintptr_t)(((uintptr_t)((uintptr_t)this) + 2304)));
  __unres(p1,puVar9,0xe0);
  uVar2 = __nf<uint32_t>(p1, 0x8);
  iVar7 = __nf<int32_t>(p1, 0xc);
if (0) {
  uVar3 = 0;
  }
  else {
  uVar10 = __unres();
  uVar3 = (uint32_t)((uint64_t)uVar10 >> 0x20);
  uVar12 = __unres(uVar2,iVar7);
  uVar12 = __unres((int)uVar12,(int)((uint64_t)uVar12 >> 0x20),(int)uVar10,uVar3);
  __unres((int)uVar10,uVar3,(int)uVar12,(int)((uint64_t)uVar12 >> 0x20));
  uVar3 = __unres();
  }
  __nf<uint32_t>(p1, 0xd8) = uVar3;
  __nf<uint32_t>(p1, 0xdc) = 0;
  uVar2 = __nf<uint32_t>(p1, 0x40);
  iVar7 = __nf<int32_t>(p1, 0x44);
  uVar6 = __nf<uint32_t>(p1, 0x48);
  iVar8 = __nf<int32_t>(p1, 0x4c);
  if ((uVar2 + uVar6 != 0 || iVar7 + iVar8 + (uint)__unres(uVar2,uVar6) != 0) && (lVar11 = __unres(uVar2,iVar7), lVar11 != 0)) {
  uVar10 = __unres(uVar6,iVar8);
  uVar3 = (uint32_t)((uint64_t)uVar10 >> 0x20);
  uVar12 = __unres(uVar2,iVar7);
  uVar12 = __unres((int)uVar12,(int)((uint64_t)uVar12 >> 0x20),(int)uVar10,uVar3);
  uVar1 = (uint32_t)((uint64_t)uVar12 >> 0x20);
  iVar7 = __unres((int)uVar12,uVar1,__unres(),__unres());
  if (iVar7 == 0) {
  __unres((int)uVar10,uVar3,(int)uVar12,uVar1);
  uVar3 = __unres();
  __nf<uint32_t>(p1, 0xdc) = uVar3;
  }
  }
  __nf<uint8_t>(p1, 0x78) = __nf<uint8_t>(this, 0x940);
// 编译降级: uVar3 = ((uintptr_t)(((uintptr_t)this) + __unres()))[1];
  __nf<uint32_t>(p1, 0x80) = ((uint32_t)__unres());
  __nf<uint32_t>(p1, 0x84) = uVar3;
  __nf<uint8_t>(p1, 0x88) = __nf<uint8_t>(this, 0x950);
// 编译降级: uVar3 = ((uintptr_t)(((uintptr_t)this) + __unres()))[1];
  __nf<uint32_t>(p1, 0x90) = ((uint32_t)__unres());
  __nf<uint32_t>(p1, 0x94) = uVar3;
  return (int)(uintptr_t)p1;
}

// ---- GetTimeBetweenPackets @ 0102543c
undefined8 RakNet::ReliabilityLayer::GetTimeBetweenPackets()
{
  return __nf<uint64_t>(this, 0xe48);
}

// ---- GetTimeoutTime @ 01024f84
undefined4 RakNet::ReliabilityLayer::GetTimeoutTime()
{
  return __nf<uint32_t>(this, 0x8c0);
}

// ---- HandleSocketReceiveFromConnectedPlayer @ 0102a168
void RakNet::ReliabilityLayer::HandleSocketReceiveFromConnectedPlayer(char const* p1, unsigned int n2, RakNet::SystemAddress& p3, _cg_tmpl_DataStructures_List_RakNet_PluginInterface2& p4, int n5, RakNet::RakNetSocket2* p6, RakNet::RakNetRandom* p7, unsigned long long n8, RakNet::BitStream& p9)
{
  uintptr_t x10 = 0;
  uintptr_t x11 = 0;
  uintptr_t x12 = 0;
  uintptr_t x13 = 0;
  uintptr_t x14 = 0;
  uintptr_t x15 = 0;
  uintptr_t x16 = 0;
  uintptr_t x17 = 0;
  uintptr_t x18 = 0;
  uintptr_t x19 = 0;
  uintptr_t x20 = 0;
  uintptr_t x21 = 0;
  uintptr_t x22 = 0;
  uintptr_t x23 = 0;
  uintptr_t x24 = 0;
  uintptr_t x25 = 0;
  uintptr_t x26 = 0;
  uintptr_t x27 = 0;
  uintptr_t x28 = 0;
  uintptr_t x29 = 0;
  uintptr_t x30 = 0;
  uintptr_t x31 = 0;
  uintptr_t x32 = 0;
  uintptr_t x33 = 0;
  uintptr_t x34 = 0;
  uintptr_t x35 = 0;
  uintptr_t x36 = 0;
  uintptr_t x37 = 0;
  uintptr_t x38 = 0;
  uintptr_t x39 = 0;
  uint32_t __reg_00000054 = 0;
  uint8_t bVar1 = 0;
  uint8_t uVar2 = 0;
  int8_t cVar3 = 0;
  uint8_t bVar4 = 0;
  uint16_t uVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  int32_t iVar12 = 0;
  int32_t iVar13 = 0;
  int32_t iVar14 = 0;
  int32_t iVar15 = 0;
  int32_t iVar16 = 0;
  int32_t iVar17 = 0;
  int32_t iVar18 = 0;
  int32_t iVar19 = 0;
  int32_t iVar20 = 0;
  int32_t iVar21 = 0;
  int32_t iVar22 = 0;
  int32_t iVar23 = 0;
  int32_t iVar24 = 0;
  int32_t iVar25 = 0;
  int32_t iVar26 = 0;
  uint32_t uVar27 = 0;
  uintptr_t puVar28 = 0;
  uint32_t uVar29 = 0;
  int32_t extraout_r1 = 0;
  int32_t iVar30 = 0;
  int32_t iVar31 = 0;
  int32_t iVar32 = 0;
  uintptr_t puVar33 = 0;
  uintptr_t extraout_r2 = 0;
  uintptr_t extraout_r2_00 = 0;
  int32_t iVar34 = 0;
  uintptr_t piVar35 = 0;
  uintptr_t puVar36 = 0;
  uintptr_t piVar37 = 0;
  uintptr_t puVar38 = 0;
  uint32_t extraout_r3 = 0;
  uint32_t extraout_r3_00 = 0;
  uint32_t uVar39 = 0;
  uint32_t uVar40 = 0;
  uintptr_t pcVar41 = 0;
  uint32_t uVar42 = 0;
  uint32_t uVar43 = 0;
  uint32_t uVar44 = 0;
  uintptr_t pcVar45 = 0;
  uintptr_t pcVar46 = 0;
  uint32_t uVar47 = 0;
  uint64_t uVar48 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack0000009c = 0;
  uint8_t uStack000000ac = 0;
  uint8_t uStack000000bc = 0;
  uint8_t uStack000000cc = 0;
  uint8_t uStack000000dc = 0;
  uint8_t uStack000000ec = 0;
  uint8_t uStack000000f0 = 0;
  uint8_t uStack000000f4 = 0;
  uint8_t uStack000000fc = 0;
  uint8_t uStack00000100 = 0;
  uint8_t uStack00000104 = 0;
  uint8_t uStack00000105 = 0;
  uint8_t uStack00000106 = 0;
  uint8_t uStack00000107 = 0;
  uint8_t uStack00000108 = 0;
  uint8_t uStack00000109 = 0;
  uint8_t uStack0000010a = 0;
  uint8_t uStack0000010c = 0;
  uint32_t auStack_7ffffffc[32];
  iVar26 = __unres();
  iVar34 = __unres() + 0x7fffffd8;
  iVar31 = __unres() + 0x7fffffd8;
  iVar32 = __unres() + 0x7fffffd8;
  iVar30 = __unres() + 0x7fffffd8;
  iVar6 = __unres() + 0x7fffffd8;
  iVar7 = __unres() + 0x7fffffd8;
  iVar8 = __unres() + 0x7fffffd8;
  iVar9 = __unres() + 0x7fffffd8;
  iVar10 = __unres() + 0x7fffffd8;
  iVar11 = __unres() + 0x7fffffd8;
  iVar12 = __unres() + 0x7fffffd8;
  iVar13 = __unres() + 0x7fffffd8;
  iVar14 = __unres() + 0x7fffffd8;
  iVar15 = __unres() + 0x7fffffd8;
  iVar16 = __unres() + 0x7fffffd8;
  iVar17 = __unres() + 0x7fffffd8;
  iVar18 = __unres() + 0x7fffffd8;
  iVar19 = __unres() + 0x7fffffd8;
  iVar20 = __unres() + 0x7fffffd8;
  iVar21 = __unres() + 0x7fffffd8;
  iVar22 = __unres() + 0x7fffffd8;
  iVar23 = __unres() + 0x7fffffd8;
  iVar24 = __unres() + 0x7fffffd8;
  iVar25 = __unres() + 0x7fffffd8;
  piVar37 = ((uint32_t)__unres());
  // 未还原: *(uint *)(&param_13 + iRam0102a46c) = param_3;
  // 未还原: *(uint *)((int)auStack_7ffffffc + (uintptr_t)iRam0102a46c) = param_3;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + (uintptr_t)iRam0102a46c) = 0;
  // 未还原: *(int *)(&param_14 + iRam0102a46c) = (uintptr_t)iRam0102a470;
// 编译降级: puVar36 = ((uintptr_t)&uStack0000010c + __unres)();
  // 未还原: *(undefined1 **)(&param_18 + iRam0102a46c) = puVar36;
  __unres(puVar36,p1,((uint32_t)__unres()), ((uint32_t)__unres()));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 4192),puVar36,__unres() + 0x102a1b2,0x59);
  __unres(puVar36);
  puVar38 = (uintptr_t)(((uintptr_t)this) + __unres());
  uVar27 = ((uint32_t)__unres());
  // 未还原: *puVar38 = uVar27 + param_3;
  // 未还原: puVar38[1] = puVar38[1] + (uint)CARRY4(uVar27,param_3);
  uVar27 = ((uint32_t)__unres());
  // 未还原: puVar38[2] = param_3 + uVar27;
  // 未还原: puVar38[3] = puVar38[3] + (uint)CARRY4(param_3,uVar27);
  uVar27 = (uint)(p1 == 0 || n2 < 3);
  // 未还原: *(uint *)(&param_15 + iVar26) = uVar27;
  if (uVar27 != 0) {
  uVar27 = ((uint32_t)__unres());
  if (uVar27 != 0) {
  iVar31 = ((uint32_t)__unres());
  uVar42 = 0;
  // 未还原: *(undefined4 *)(&param_8 + iVar26) = *(undefined4 *)(*(int *)(&param_14 + iVar26) + iRam0102a47c);
  iVar32 = __unres() + 0x102a210;
  // 未还原: *(undefined4 **)(&param_11 + iVar26) = param_4 + 1;
  // 未还原: *(int **)((int)register0x00000054 + iVar26 + 0x24c) = piVar37;
  do {
  while( true ) {
  piVar37 = ((uint32_t)__unres());
  pcVar45 = ((uint32_t)__unres());
  if (pcVar45 == ((uint32_t)__unres())) break;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe8) = 1;
  puVar33 = ((uint32_t)__unres());
  uVar42 = uVar42 + 1;
  uVar43 = ((uint32_t)__unres());
  uVar47 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar34) = *puVar33;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = uVar47;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = puVar33[3];
  // 未还原: (*pcVar45)(piVar37,iVar32,iVar31 << 3,*param_4);
  uVar27 = ((uint32_t)__unres());
  if (uVar27 <= uVar42) goto LAB_0102a25e;
  }
  uVar42 = uVar42 + 1;
  } while (uVar42 < uVar27);
  }
  goto LAB_0102a25e;
  }
  uVar43 = __unres();
  uVar47 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x870) = uVar43;
  __unres(uVar47,p1,((uint32_t)__unres()),0);
  piVar35 = (uintptr_t)(((uintptr_t)&uStack000000fc + iVar26));
  __unres(piVar35,uVar47);
  // 未还原: *(uint *)(&param_33 + iVar26) = (uint)(byte)(&uStack0000010a)[iVar26];
  if ((uint8_t)(&uStack0000010a)[iVar26] == 0) {
  uVar27 = ((uint32_t)__unres());
  if (uVar27 != 0) {
  uVar42 = 0;
  // 未还原: *(int *)(&param_8 + iVar26) = *(int *)(&param_13 + iVar26) << 3;
  pcVar45 = ((uint32_t)__unres());
  iVar34 = __unres() + 0x102a3ce;
  // 未还原: *(undefined4 **)(&param_11 + iVar26) = param_4 + 1;
  do {
  while( true ) {
  piVar35 = ((uint32_t)__unres());
  pcVar46 = ((uint32_t)__unres());
  if (pcVar46 == pcVar45) break;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe8) = 1;
  puVar33 = ((uint32_t)__unres());
  uVar43 = ((uint32_t)__unres());
  uVar47 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar32) = *puVar33;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = uVar47;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = puVar33[3];
  // 未还原: (*pcVar46)(piVar35,iVar34,*(undefined4 *)(&param_8 + iVar26),*param_4);
  uVar27 = ((uint32_t)__unres());
  uVar42 = uVar42 + 1;
  if (uVar27 <= uVar42) goto LAB_0102a418;
  }
  uVar42 = uVar42 + 1;
  } while (uVar42 < uVar27);
  }
  LAB_0102a418:
  // 未还原: *(undefined4 *)(&param_15 + iVar26) = 1;
  __unres(((uint32_t)__unres()));
  goto LAB_0102a25e;
  }
  if ((&uStack00000104)[iVar26] == '\0') {
  if ((&uStack00000105)[iVar26] == '\0') {
  uVar43 = ((uint32_t)__unres());
  uVar47 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack000000ec + iVar26) = *piVar35;
  // 未还原: *(undefined1 **)(&param_15 + iVar26) = &uStack000000ec + iVar26;
  uVar2 = (&uStack00000108)[iVar26];
  uVar39 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar11) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar47;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = uVar39;
  // 未还原: *(undefined1 **)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = &param_38 + iVar26;
  iVar34 = __unres(((uintptr_t)((uintptr_t)this) + 3744),((uintptr_t)&uStack000000ec + iVar26),uVar2);
  if (iVar34 != 0) {
  if ((&uStack00000106)[iVar26] != '\0') {
  __unres();
  }
  iVar31 = ((uintptr_t)this) + __unres();
  for (iVar34 = ((uint32_t)__unres()); iVar34 != 0; iVar34 = iVar34 + -1) {
  puVar38 = ((uint32_t)__unres());
  // 未还原: *puVar38 = *piVar35 - iVar34 & 0xffffff;
// 编译降级: __unres()<__unres()>::__unres(iVar31,puVar38);
  }
  // 未还原: *(undefined1 *)(param_1 + iRam0102ab2c) = (&uStack00000109)[iVar26];
  // 未还原: *(undefined4 *)(&uStack000000ec + iVar26) = *(undefined4 *)(&uStack000000fc + iVar26);
  __unres(((uintptr_t)this),((uint32_t)__unres()),0,0);
  iVar34 = __unres(((uintptr_t)this),((uint32_t)__unres()), ((uint32_t)__unres()), ((uint32_t)__unres()));
  // 未还原: *(int *)(&param_39 + iVar26) = iVar34;
  if (iVar34 == 0) {
  __unres();
  }
  uVar43 = __unres(((uint32_t)__unres()), ((uint32_t)__unres()), __unres(),__unres());
  // 未还原: *(undefined4 *)(&param_19 + iVar26) = uVar43;
  // 未还原: *(int *)(&param_32 + iVar26) = *(int *)(&param_13 + iVar26) << 3;
  do {
  iVar34 = __unres();
  uVar27 = ((uint32_t)__unres());
  if (uVar27 != 0) {
  uVar42 = 0;
  // 未还原: *(undefined4 *)(&param_13 + iVar26) = *(undefined4 *)(*(int *)(&param_14 + iVar26) + iRam0102ab30);
  do {
  while( true ) {
  piVar35 = ((uint32_t)__unres());
  // 未还原: *(int **)(&param_8 + iVar26) = piVar35;
  pcVar45 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&param_11 + iVar26) = *(undefined4 *)(&param_39 + iVar26);
  // 未还原: *(undefined4 *)(&param_12 + iVar26) = *(undefined4 *)(param_1 + iVar34);
  if (pcVar45 == ((uint32_t)__unres())) break;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe8) = *(undefined4 *)(&param_19 + iVar26);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffec) = 0;
  uVar43 = __nf<uint32_t>(&p3, 0x8);
  uVar47 = __nf<uint32_t>(&p3, 0xc);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar12) = param_4[1];
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = uVar47;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = param_4[4];
  // 未还原: (*pcVar45)(*(undefined4 *)(&param_8 + iVar26),*(undefined4 *)(&param_11 + iVar26), *(undefined4 *)(&param_12 + iVar26),*param_4);
  uVar27 = ((uint32_t)__unres());
  uVar42 = uVar42 + 1;
  if (uVar27 <= uVar42) goto LAB_0102a8bc;
  }
  uVar42 = uVar42 + 1;
  } while (uVar42 < uVar27);
  }
  LAB_0102a8bc:
  if (((uint32_t)__unres()) != '\0') {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  uVar43 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&param_8 + iVar26) = uVar43;
  uVar43 = __unres(0x200,uVar43);
  iVar34 = __unres();
  // 未还原: *(undefined4 *)(param_1 + iRam0102aec8) = uVar43;
  iVar34 = ((uintptr_t)this) + iVar34;
  // 未还原: *(undefined4 *)(iVar34 + 0xc) = 0x200;
  // 未还原: *(undefined4 *)(iVar34 + 4) = 0;
  // 未还原: *(undefined4 *)(iVar34 + 8) = 0;
  // 未还原: *(undefined4 *)(param_1 + iRam0102aec4) = 0;
  // 未还原: *(undefined1 *)(param_1 + iRam0102aedc) = 0;
  }
  iVar34 = __unres();
  piVar35 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  if (((iVar31 - 3U < 2) || (iVar31 == 1)) && (0x1f < ((uint32_t)__unres()))) {
  uVar27 = ((uint32_t)__unres());
  if (uVar27 != 0) {
  uVar42 = 0;
  iVar31 = ((uint32_t)__unres());
  iVar34 = __unres() + 0x102abde;
  // 未还原: *(undefined4 **)(&param_11 + iVar26) = param_4 + 1;
  do {
  while( true ) {
  piVar35 = ((uint32_t)__unres());
  iVar32 = ((uint32_t)__unres());
  // 未还原: *(int *)(&param_8 + iVar26) = iVar32;
  if (iVar32 == iVar31) break;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe8) = 1;
  puVar33 = ((uint32_t)__unres());
  uVar43 = ((uint32_t)__unres());
  uVar47 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar16) = *puVar33;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = uVar47;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = puVar33[3];
  __unres();
  uVar27 = ((uint32_t)__unres());
  uVar42 = uVar42 + 1;
  if (uVar27 <= uVar42) goto LAB_0102ac2c;
  }
  uVar42 = uVar42 + 1;
  } while (uVar42 < uVar27);
  LAB_0102ac2c:
  piVar35 = ((uint32_t)__unres());
  }
  puVar36 = ((uintptr_t)&x39 + iVar26);
  // 未还原: *(uint *)(&param_20 + iVar26) = piVar35[6] + 7U >> 3;
  // 未还原: *(undefined4 *)(&param_21 + iVar26) = 0;
  uVar43 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar17) = *(undefined4 *)(&param_20 + iVar26);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  __unres(puVar36,piVar35,((uint32_t)__unres()), ((uint32_t)__unres()));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 4128),puVar36,__unres() + 0x102ac5e,0x59);
  __unres(puVar36);
  iVar34 = __unres();
  uVar27 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  puVar38 = (uintptr_t)(((uintptr_t)this) + __unres());
  uVar42 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  // 未还原: *puVar38 = uVar27 + uVar42;
  // 未还原: puVar38[1] = iVar31 + puVar38[1] + (uint)CARRY4(uVar27,uVar42);
  uVar27 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  // 未还原: puVar38[2] = uVar27 + uVar44;
  // 未还原: puVar38[3] = iVar31 + puVar38[3] + (uint)CARRY4(uVar27,uVar44);
  __unres(((uintptr_t)this),((uint32_t)__unres()),iVar34 + 0x102ac8e,__unres());
  goto LAB_0102ac9a;
  }
  if (iVar31 - 2U < 3) {
  iVar31 = ((uint32_t)__unres());
  uVar27 = ((uint32_t)__unres()) - iVar31 & 0xffffff;
  if (uVar27 == 0) {
  iVar32 = ((uintptr_t)this) + __unres();
  uVar44 = ((uint32_t)__unres());
  uVar42 = ((uint32_t)__unres());
  if (uVar42 < uVar44) {
  uVar27 = ((uint32_t)__unres());
  uVar29 = ((uint32_t)__unres()) + uVar42;
  }
  else {
  uVar27 = ((uint32_t)__unres());
  uVar29 = uVar42;
  }
  if (uVar29 != uVar44) {
  uVar44 = uVar44 + 1;
  // 未还原: *(uint *)(iVar32 + 4) = uVar44;
  if (uVar44 == uVar27) {
  uVar44 = 0;
  // 未还原: *(undefined4 *)(iVar32 + 4) = 0;
  }
  }
  // 未还原: *(uint *)(param_1 + iRam0102aec4) = iVar31 + 1U & 0xffffff;
  goto LAB_0102acd4;
  }
  if (__unres() < uVar27) {
  puVar36 = ((uintptr_t)&uStack0000009c + iVar26);
  // 未还原: *(uint *)(&param_22 + iVar26) = piVar35[6] + 7U >> 3;
  // 未还原: *(undefined4 *)(&param_23 + iVar26) = 0;
  uVar43 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar19) = *(undefined4 *)(&param_22 + iVar26);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  __unres(puVar36,piVar35,((uint32_t)__unres()), ((uint32_t)__unres()));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 4128),puVar36,__unres() + 0x102af30,0x59);
  __unres(puVar36);
  uVar27 = ((uint32_t)__unres());
  iVar34 = ((uint32_t)__unres());
  puVar38 = (uintptr_t)(((uintptr_t)this) + __unres());
  uVar42 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  // 未还原: *puVar38 = uVar27 + uVar42;
  // 未还原: puVar38[1] = iVar34 + puVar38[1] + (uint)CARRY4(uVar27,uVar42);
  uVar27 = ((uint32_t)__unres());
  iVar34 = ((uint32_t)__unres());
  // 未还原: puVar38[2] = uVar27 + uVar44;
  // 未还原: puVar38[3] = iVar34 + puVar38[3] + (uint)CARRY4(uVar27,uVar44);
  uVar27 = ((uint32_t)__unres());
  if (uVar27 != 0) {
  uVar42 = 0;
  iVar31 = ((uint32_t)__unres());
  iVar34 = __unres() + 0x102af74;
  // 未还原: *(undefined4 **)(&param_11 + iVar26) = param_4 + 1;
  do {
  while( true ) {
  piVar35 = ((uint32_t)__unres());
  iVar32 = ((uint32_t)__unres());
  // 未还原: *(int *)(&param_8 + iVar26) = iVar32;
  if (iVar32 == iVar31) break;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe8) = 0;
  puVar33 = ((uint32_t)__unres());
  uVar43 = ((uint32_t)__unres());
  uVar47 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar20) = *puVar33;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = uVar47;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = puVar33[3];
  __unres();
  uVar27 = ((uint32_t)__unres());
  uVar42 = uVar42 + 1;
  if (uVar27 <= uVar42) goto LAB_0102afc2;
  }
  uVar42 = uVar42 + 1;
  } while (uVar42 < uVar27);
  }
  LAB_0102afc2:
  __unres(((uintptr_t)this),((uint32_t)__unres()),__unres() + 0x102afcc, __unres());
  }
  else {
  iVar31 = ((uintptr_t)this) + __unres();
  uVar29 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  uVar42 = uVar44 - uVar29;
  if (uVar44 < uVar29) {
  uVar42 = (uVar44 + ((uint32_t)__unres())) - uVar29;
  }
  if (uVar27 < uVar42) {
  uVar27 = uVar27 + uVar29;
  if (uVar27 < ((uint32_t)__unres())) {
  pcVar41 = (uintptr_t)(((uint32_t)__unres()) + uVar27);
  cVar3 = ((uint32_t)__unres());
  }
  else {
  pcVar41 = (uintptr_t)(((uint32_t)__unres()) + (uVar27 - ((uint32_t)__unres())));
  cVar3 = ((uint32_t)__unres());
  }
  if (cVar3 != '\0') {
  // 未还原: *pcVar41 = '\0';
  uVar42 = ((uint32_t)__unres());
  uVar27 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  goto LAB_0102acd4;
  }
  puVar36 = ((uintptr_t)&uStack000000ac + iVar26);
  // 未还原: *(uint *)(&param_24 + iVar26) = piVar35[6] + 7U >> 3;
  // 未还原: *(undefined4 *)(&param_25 + iVar26) = 0;
  uVar43 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar23) = *(undefined4 *)(&param_24 + iVar26);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  __unres(puVar36,piVar35,((uint32_t)__unres()) ,((uint32_t)__unres()));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 4128),puVar36,__unres() + 0x102b17a,0x59);
  __unres(puVar36);
  iVar34 = __unres();
  uVar27 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  puVar38 = (uintptr_t)(((uintptr_t)this) + __unres());
  uVar42 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  // 未还原: *puVar38 = uVar27 + uVar42;
  // 未还原: puVar38[1] = iVar31 + puVar38[1] + (uint)CARRY4(uVar27,uVar42);
  uVar27 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  // 未还原: puVar38[2] = uVar27 + uVar44;
  // 未还原: puVar38[3] = iVar31 + puVar38[3] + (uint)CARRY4(uVar27,uVar44);
  __unres(((uintptr_t)this),((uint32_t)__unres()),iVar34 + 0x102b1aa, __unres());
  }
  else {
  if (uVar27 <= __unres()) {
  iVar32 = __unres() + 0x102b1c6;
  while( true ) {
  if (uVar44 < uVar29) {
  uVar44 = uVar44 + ((uint32_t)__unres());
  }
  if (uVar27 <= uVar44 - uVar29) break;
  puVar36 = ((uint32_t)__unres());
  // 未还原: *puVar36 = 1;
// 编译降级: __unres()<bool>::__unres(iVar31,puVar36,iVar32,__unres());
  uVar29 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  }
  puVar36 = ((uint32_t)__unres());
  // 未还原: *puVar36 = 0;
// 编译降级: __unres()<bool>::__unres(iVar31,puVar36,__unres() + 0x102b1fe,__unres());
  uVar42 = ((uint32_t)__unres());
  uVar27 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  LAB_0102acd4:
  iVar32 = __unres();
  iVar31 = __unres();
  iVar34 = ((uintptr_t)this) + iVar34;
  while( true ) {
  iVar30 = (uVar27 + uVar42) - uVar44;
  if (uVar44 <= uVar42) {
  iVar30 = uVar42 - uVar44;
  }
  if ((iVar30 == 0) || (((uint32_t)__unres()) != '\0')) break;
  if (uVar44 + 1 == uVar27) {
  // 未还原: *(undefined4 *)(iVar34 + 4) = 0;
  }
  else {
  // 未还原: *(uint *)(iVar34 + 4) = uVar44 + 1;
  }
  // 未还原: *(uint *)(param_1 + iVar31) = *(int *)(param_1 + iVar31) + 1U & 0xffffff;
  uVar44 = ((uint32_t)__unres());
  }
  goto LAB_0102a8e6;
  }
  uVar27 = ((uint32_t)__unres());
  if (uVar27 != 0) {
  uVar42 = 0;
  pcVar45 = ((uint32_t)__unres());
  iVar34 = __unres() + 0x102b21e;
  // 未还原: *(undefined4 **)(&param_11 + iVar26) = param_4 + 1;
  do {
  while( true ) {
  piVar35 = ((uint32_t)__unres());
  // 未还原: *(int **)(&param_8 + iVar26) = piVar35;
  pcVar46 = ((uint32_t)__unres());
  if (pcVar46 == pcVar45) break;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe8) = 1;
  puVar33 = ((uint32_t)__unres());
  uVar43 = ((uint32_t)__unres());
  uVar47 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar24) = *puVar33;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = uVar47;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = puVar33[3];
  // 未还原: (*pcVar46)(*(undefined4 *)(&param_8 + iVar26),iVar34, *(undefined4 *)(&param_32 + iVar26),*param_4);
  uVar27 = ((uint32_t)__unres());
  uVar42 = uVar42 + 1;
  if (uVar27 <= uVar42) goto LAB_0102b2d8;
  }
  uVar42 = uVar42 + 1;
  } while (uVar42 < uVar27);
  LAB_0102b2d8:
  piVar35 = ((uint32_t)__unres());
  }
  puVar36 = ((uintptr_t)&uStack000000bc + iVar26);
  // 未还原: *(uint *)(&param_26 + iVar26) = piVar35[6] + 7U >> 3;
  // 未还原: *(undefined4 *)(&param_27 + iVar26) = 0;
  uVar43 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar25) = *(undefined4 *)(&param_26 + iVar26);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  __unres(puVar36,piVar35,((uint32_t)__unres()) ,((uint32_t)__unres()));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 4128),puVar36,__unres() + 0x102b30a,0x59);
  __unres(puVar36);
  iVar34 = __unres();
  uVar27 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  puVar38 = (uintptr_t)(((uintptr_t)this) + __unres());
  uVar42 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  // 未还原: *puVar38 = uVar27 + uVar42;
  // 未还原: puVar38[1] = iVar31 + puVar38[1] + (uint)CARRY4(uVar27,uVar42);
  uVar27 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  // 未还原: puVar38[2] = uVar27 + uVar44;
  // 未还原: puVar38[3] = iVar31 + puVar38[3] + (uint)CARRY4(uVar27,uVar44);
  __unres(((uintptr_t)this),((uint32_t)__unres()),iVar34 + 0x102b33a, __unres());
  }
  }
  LAB_0102ac9a:
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  }
  else {
  iVar34 = ((uintptr_t)this) + __unres();
  uVar27 = ((uint32_t)__unres());
  LAB_0102a8e6:
  if (0x200 < uVar27) {
  uVar44 = ((uint32_t)__unres());
  uVar29 = ((uint32_t)__unres());
  uVar40 = uVar29 - uVar44;
  uVar42 = uVar40;
  if (uVar29 < uVar44) {
  uVar42 = uVar40 + uVar27;
  }
  if (uVar42 * 3 < uVar27) {
  uVar27 = uVar40 + uVar27;
  if (uVar44 <= uVar29) {
  uVar27 = uVar40;
  }
  for (uVar42 = 1; uVar42 <= uVar27; uVar42 = uVar42 << 1) {
  }
  uVar43 = ((uint32_t)__unres());
  uVar29 = 0;
  // 未还原: *(undefined4 *)(&param_8 + iVar26) = uVar43;
  iVar32 = __unres(uVar42,uVar43);
  iVar31 = __unres();
  uVar44 = ((uint32_t)__unres());
  uVar27 = ((uint32_t)__unres());
  while( true ) {
  uVar40 = uVar44 - uVar27;
  if (uVar44 < uVar27) {
  uVar40 = (uVar44 + ((uint32_t)__unres())) - uVar27;
  }
  if (uVar40 <= uVar29) break;
  __unres(uVar27 + uVar29,((uint32_t)__unres()));
  // 未还原: *(undefined1 *)(iVar32 + uVar29) = *(undefined1 *)(*(int *)(param_1 + iVar31) + extraout_r1);
  uVar27 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  uVar29 = uVar29 + 1;
  }
  if (uVar44 < uVar27) {
  uVar44 = uVar44 + ((uint32_t)__unres());
  }
  // 未还原: *(undefined4 *)(iVar34 + 4) = 0;
  iVar31 = __unres();
  // 未还原: *(uint *)(iVar34 + 8) = uVar44 - uVar27;
  // 未还原: *(uint *)(iVar34 + 0xc) = uVar42;
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  // 未还原: *(int *)(param_1 + iRam0102ab3c) = iVar32;
  }
  }
  iVar34 = ((uint32_t)__unres());
  if (__unres() < ((uint32_t)__unres())) {
  __unres(((uintptr_t)this),iVar34,__unres() + 0x102ae66,__unres());
  goto LAB_0102ac9a;
  }
  if (((uint32_t)__unres()) == 0) {
  LAB_0102a9d0:
  iVar31 = ((uint32_t)__unres());
  if ((iVar31 == 4 || iVar31 == 1) || (iVar31 == 3)) {
  iVar32 = ((uintptr_t)this) + (uint)((uint32_t)__unres()) * 4;
  iVar30 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) == iVar30) {
  if (iVar31 == 4 || iVar31 == 1) {
  // 未还原: *(undefined4 *)(&uStack000000dc + iVar26) = *(undefined4 *)(iVar34 + 8);
  // 未还原: *(undefined4 *)(&param_8 + iVar26) = *(undefined4 *)(iVar32 + iRam0102aed0);
  puVar33 = ((uint32_t)__unres());
  // 未还原: *puVar33 = *(undefined4 *)(&param_8 + iVar26);
  iVar34 = __unres(((uintptr_t)this),((uintptr_t)&uStack000000dc + iVar26),puVar33);
  if (iVar34 == 0) {
  iVar34 = ((uint32_t)__unres());
  // 未还原: *(uint *)(((uint)*(byte *)(iVar34 + 0xc) + iRam0102aed4) * 4 + param_1) = *(int *)(iVar34 + 8) + 1U & 0xffffff;
  goto LAB_0102a9ec;
  }
  __unres(((uintptr_t)this),((uint32_t)__unres()),__unres() + 0x102b36c, __unres());
  goto LAB_0102ac9a;
  }
  puVar36 = ((uintptr_t)&uStack000000cc + iVar26);
  // 未还原: *(uint *)(&param_34 + iVar26) = *(int *)(iVar34 + 0x18) + 7U >> 3;
  // 未还原: *(undefined4 *)(&param_35 + iVar26) = 0;
  uVar44 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  // 未还原: *(uint *)((int)auStack_7ffffffc + iVar21) = uVar44;
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = iVar31;
  __unres(puVar36,iVar34, ((uint32_t)__unres()), ((uint32_t)__unres()));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 4096),puVar36,__unres() + 0x102b018,0x59);
  __unres(puVar36);
  puVar38 = (uintptr_t)(((uintptr_t)((uintptr_t)this) + 4080));
  uVar27 = ((uint32_t)__unres());
  uVar42 = __nf<uint32_t>(this, 0xff8);
  // 未还原: *puVar38 = uVar44 + uVar27;
  __nf<uint32_t>(this, 0xff4) = iVar31 + __nf<int32_t>(this, 0xff4) + (uint)__unres(uVar44,uVar27);
  __nf<uint32_t>(this, 0xff8) = uVar44 + uVar42;
  __nf<uint32_t>(this, 0xffc) = iVar31 + __nf<int32_t>(this, 0xffc) + (uint)__unres(uVar44,uVar42);
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)this),((uintptr_t)&x38 + iVar26),__unres() + 0x102b054,__unres());
  iVar31 = ((uint32_t)__unres());
  puVar36 = ((uintptr_t)&uStack000000dc + iVar26);
  iVar34 = ((uintptr_t)this) + (uint)((uint32_t)__unres()) * 4;
  // 未还原: *(uint *)(iVar34 + iRam0102b258) = *(int *)(iVar34 + iRam0102b258) + 1U & 0xffffff ;
  // 未还原: *(undefined4 *)(((uint)*(byte *)(iVar31 + 0xc) + iRam0102b25c) * 4 + param_1) = 0;
  iVar34 = __unres() + 0x102b082;
  while( true ) {
  piVar35 = (uintptr_t)(((uintptr_t)this) + (uint)((uint32_t)__unres()) * 0x10 + __unres()) ;
  if ((((uint32_t)__unres()) == 0) || (((uint32_t)__unres()) != ((uint32_t)__unres()))) break;
  uVar48 = __unres(piVar35,0);
  iVar31 = ((uint32_t)__unres());
  // 未还原: *(int *)(&param_39 + iVar26) = (int)uVar48;
  // 未还原: *(uint *)(&param_16 + iVar26) = iVar31 + 7U >> 3;
  // 未还原: *(undefined4 *)(&param_17 + iVar26) = 0;
  uVar43 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar22) = *(undefined4 *)(&param_16 + iVar26);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  __unres(puVar36,(int)((uint64_t)uVar48 >> 0x20), ((uint32_t)__unres()), ((uint32_t)__unres()));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 4096),puVar36,iVar34,0x59);
  __unres(puVar36);
  uVar27 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  uVar42 = __nf<uint32_t>(this, 0xff8);
  // 未还原: *puVar38 = uVar44 + uVar27;
  __nf<uint32_t>(this, 0xff4) = iVar31 + __nf<int32_t>(this, 0xff4) + (uint)__unres(uVar44,uVar27);
  uVar27 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xff8) = uVar27 + uVar42;
  __nf<uint32_t>(this, 0xffc) = iVar31 + __nf<int32_t>(this, 0xffc) + (uint)__unres(uVar27,uVar42);
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)this),((uintptr_t)&x38 + iVar26),__unres() + 0x102b10e,__unres());
  iVar31 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) == 3) {
  iVar32 = ((uintptr_t)this) + (uint)((uint32_t)__unres()) * 4;
  // 未还原: *(uint *)(iVar32 + iRam0102b258) = *(int *)(iVar32 + iRam0102b258) + 1U & 0xffffff;
  }
  else {
  // 未还原: *(undefined4 *)(((uint)*(byte *)(iVar31 + 0xc) + iRam0102b25c) * 4 + param_1) = *(undefined4 *)(iVar31 + 8);
  }
  }
  }
  else {
  piVar35 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack000000dc + iVar26) = *(int *)(iVar34 + 4);
  // 未还原: *piVar35 = iVar30;
  iVar31 = __unres(((uintptr_t)this),((uintptr_t)&uStack000000dc + iVar26),piVar35);
  iVar34 = __unres();
  if (iVar31 != 0) {
  __unres(((uintptr_t)this),((uint32_t)__unres()),__unres() + 0x102afdc, __unres());
  goto LAB_0102ac9a;
  }
  iVar32 = ((uint32_t)__unres());
  uVar27 = (uint)((uint32_t)__unres());
  iVar31 = ((uintptr_t)this) + uVar27 * 0x10 + __unres();
  if (((uint32_t)__unres()) == 0) {
  iVar31 = ((uintptr_t)this) + uVar27 * 4;
  // 未还原: *(undefined4 *)(iVar31 + iRam0102aee4) = *(undefined4 *)(iVar31 + iRam0102aecc);
  uVar27 = (uint)((uint32_t)__unres());
  iVar31 = ((uintptr_t)this) + uVar27 * 0x10 + iVar34;
  }
  uVar27 = ((uint32_t)__unres()) - ((uint32_t)__unres());
  // 未还原: *(uint *)(&param_28 + iVar26) = uVar27 * 0x100000;
  iVar34 = ((uint32_t)__unres());
  // 未还原: *(uint *)(&param_29 + iVar26) = (uVar27 & 0xffffff) >> 0xc;
  if ((iVar34 == 1) || (iVar34 == 4)) {
  // 未还原: *(undefined4 *)(&param_36 + iVar26) = *(undefined4 *)(iVar32 + 8);
  // 未还原: *(undefined4 *)(&param_37 + iVar26) = 0;
  iVar34 = ((uint32_t)__unres()) + ((uint32_t)__unres());
  iVar32 = ((uint32_t)__unres()) + ((uint32_t)__unres()) + (uint)__unres(((uint32_t)__unres()), ((uint32_t)__unres()));
  }
  else {
  iVar34 = __unres() + ((uint32_t)__unres());
  iVar32 = __unres() + ((uint32_t)__unres()) + (uint)__unres(__unres(),((uint32_t)__unres()));
  }
  // 未还原: *(int *)(&uStack000000ec + iVar26) = iVar34;
  // 未还原: *(int *)(&uStack000000f0 + iVar26) = iVar32;
  uVar43 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar18) = uRam0102aeec;
  __unres(iVar31,uVar43,((uintptr_t)&x38 + iVar26),__unres() + 0x102ae14);
  }
  }
  else {
  LAB_0102a9ec:
  // 未还原: *(uint *)(&param_30 + iVar26) = *(int *)(iVar34 + 0x18) + 7U >> 3;
  // 未还原: *(undefined4 *)(&param_31 + iVar26) = 0;
  uVar44 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  // 未还原: *(uint *)((int)auStack_7ffffffc + iVar14) = uVar44;
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = iVar31;
  uVar43 = ((uint32_t)__unres());
  __unres(uVar43,iVar34,((uint32_t)__unres()), ((uint32_t)__unres()));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 4096),uVar43,__unres() + 0x102aa22,0x59);
  __unres(uVar43);
  // 未还原: *(uint *)(&param_30 + iVar26) = uVar44;
  // 未还原: *(int *)(&param_31 + iVar26) = iVar31;
  uVar27 = __nf<uint32_t>(this, 0xff0);
  uVar42 = __nf<uint32_t>(this, 0xff8);
  __nf<uint32_t>(this, 0xff0) = uVar44 + uVar27;
  __nf<uint32_t>(this, 0xff4) = iVar31 + __nf<int32_t>(this, 0xff4) + (uint)__unres(uVar44,uVar27);
  iVar34 = __unres();
  uVar27 = ((uint32_t)__unres());
  iVar31 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xff8) = uVar27 + uVar42;
  __nf<uint32_t>(this, 0xffc) = iVar31 + __nf<int32_t>(this, 0xffc) + (uint)__unres(uVar27,uVar42);
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)this),((uintptr_t)&x38 + iVar26),iVar34 + 0x102aa5c,__unres());
  // 未还原: *(undefined4 *)(&param_39 + iVar26) = 0;
  }
  }
  else {
  if ((1 < ((uint32_t)__unres()) - 3U) && (((uint32_t)__unres()) != 1)) {
  // 未还原: *(undefined1 *)(iVar34 + 0xc) = 0xff;
  }
  __unres(((uintptr_t)this),iVar34,((uint32_t)__unres()), ((uint32_t)__unres()));
  uVar5 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar13) = *(undefined4 *)((int)register0x00000054 + iVar26 + 0x254);
  // 未还原: *(undefined4 **)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = param_4;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = *(undefined4 *)((int)register0x00000054 + iVar26 + 600);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = *(undefined4 *)((int)register0x00000054 + iVar26 + 0x264);
  iVar34 = __unres(((uintptr_t)this),uVar5, ((uint32_t)__unres()), ((uint32_t)__unres()));
  // 未还原: *(int *)(&param_39 + iVar26) = iVar34;
  if (iVar34 != 0) goto LAB_0102a9d0;
  }
  }
  iVar34 = __unres(((uintptr_t)this),((uint32_t)__unres()), ((uint32_t)__unres()), ((uint32_t)__unres()));
  // 未还原: *(int *)(&param_39 + iVar26) = iVar34;
  } while (iVar34 != 0);
  goto LAB_0102a39e;
  }
  uVar27 = ((uint32_t)__unres());
  if (uVar27 != 0) {
  uVar42 = 0;
  // 未还原: *(int *)(&param_8 + iVar26) = *(int *)(&param_13 + iVar26) << 3;
  pcVar45 = ((uint32_t)__unres());
  iVar34 = __unres() + 0x102aa9c;
  // 未还原: *(undefined4 **)(&param_11 + iVar26) = param_4 + 1;
  do {
  piVar35 = ((uint32_t)__unres());
  pcVar46 = ((uint32_t)__unres());
  if (pcVar46 != pcVar45) {
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe8) = 1;
  puVar33 = ((uint32_t)__unres());
  uVar43 = ((uint32_t)__unres());
  uVar47 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar15) = *puVar33;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = uVar47;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = puVar33[3];
  // 未还原: (*pcVar46)(piVar35,iVar34,*(undefined4 *)(&param_8 + iVar26),*param_4);
  uVar27 = ((uint32_t)__unres());
  }
  uVar42 = uVar42 + 1;
  } while (uVar42 < uVar27);
  }
  }
  else {
  // 未还原: *(undefined4 *)(&uStack000000f4 + iVar26) = 0;
  // 未还原: *(undefined4 *)(&uStack000000ec + iVar26) = 0;
  // 未还原: *(undefined4 *)(&uStack000000f0 + iVar26) = 0;
  // 未还原: *(undefined1 **)(&param_15 + iVar26) = &uStack000000ec + iVar26;
// 编译降级: iVar34 = __unres()<__unres()>::__unres(((uintptr_t)&uStack000000ec + iVar26),((uint32_t)__unres()));
  if (iVar34 == 0) {
  uVar27 = ((uint32_t)__unres());
  if (uVar27 != 0) {
  uVar42 = 0;
  // 未还原: *(int *)(&param_8 + iVar26) = *(int *)(&param_13 + iVar26) << 3;
  pcVar45 = ((uint32_t)__unres());
  iVar34 = __unres() + 0x102a704;
  // 未还原: *(undefined4 **)(&param_11 + iVar26) = param_4 + 1;
  do {
  piVar35 = ((uint32_t)__unres());
  pcVar46 = ((uint32_t)__unres());
  if (pcVar46 != pcVar45) {
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe8) = 1;
  puVar33 = ((uint32_t)__unres());
  uVar43 = ((uint32_t)__unres());
  uVar47 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10) = *puVar33;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = uVar47;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = puVar33[3];
  // 未还原: (*pcVar46)(piVar35,iVar34,*(undefined4 *)(&param_8 + iVar26),*param_4);
  uVar27 = ((uint32_t)__unres());
  }
  uVar42 = uVar42 + 1;
  } while (uVar42 < uVar27);
  }
  uVar43 = ((uint32_t)__unres());
  __unres(uVar43,1);
  __unres(uVar43,0);
  if (((uint32_t)__unres()) != 0) {
  __unres(((uint32_t)__unres()));
  }
  // 未还原: *(undefined4 *)(&param_15 + iVar26) = 0;
  __unres(((uint32_t)__unres()));
  goto LAB_0102a25e;
  }
  uVar27 = ((uint32_t)__unres());
  if (uVar27 != 0) {
  puVar38 = ((uint32_t)__unres());
  uVar42 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) < uVar42) {
  __unres();
  puVar38 = extraout_r2;
  uVar27 = extraout_r3;
  }
  // 未还原: *(int *)(&param_8 + iVar26) = param_1 + 0xea0;
  puVar28 = (uintptr_t)(((uintptr_t)&uStack000000dc + iVar26));
  iVar34 = 0;
  LAB_0102a310:
  uVar44 = ((uint32_t)__unres());
  if (uVar44 < uVar42) {
  if (uVar27 <= iVar34 + 1U) goto LAB_0102a380;
  }
  else {
  do {
  uVar47 = ((uint32_t)__unres());
  uVar39 = ((uint32_t)__unres());
  // 未还原: *puVar28 = uVar42;
  uVar43 = ((uint32_t)__unres());
  // 未还原: *(uint **)((int)auStack_7ffffffc + iVar31) = puVar28;
  __unres(uVar43,uVar44,uVar47,uVar39);
  // 未还原: *(uint *)(&uStack000000cc + iVar26) = uVar42;
  for (puVar38 = (uintptr_t)__unres(((uintptr_t)this),((uintptr_t)&uStack000000cc + iVar26),puVar28); puVar38 != 0; puVar38 = (uintptr_t)((uint32_t)__unres())) {
  iVar32 = ((uint32_t)__unres());
  if ((iVar32 != 0) && (((uint32_t)__unres()) != 0 || ((uint32_t)__unres()) != 0)) {
  uVar43 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar32 + 0x30) = *(undefined4 *)((int)register0x00000054 + iVar26 + 0x25c);
  // 未还原: *(undefined4 *)(iVar32 + 0x34) = uVar43;
  }
  }
  puVar38 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  uVar42 = uVar42 + 1 & 0xffffff;
} while (0);
  uVar27 = ((uint32_t)__unres());
  if (uVar27 <= iVar34 + 1U) goto LAB_0102a380;
  }
  iVar30 = iVar34 + 1;
  iVar32 = iVar34 * 2;
  uVar42 = ((uint32_t)__unres());
  iVar34 = iVar30;
if (0) {
  __unres();
  puVar38 = extraout_r2_00;
  uVar27 = extraout_r3_00;
  }
  goto LAB_0102a310;
  }
  LAB_0102a380:
  uVar43 = ((uint32_t)__unres());
  __unres(uVar43,1);
  __unres(uVar43,0);
  if (((uint32_t)__unres()) != 0) {
  __unres(((uint32_t)__unres()));
  }
  LAB_0102a39e:
  // 未还原: *(int *)(param_1 + iRam0102a484) = *(int *)(param_1 + iRam0102a484) + 1;
  }
  // 未还原: *(undefined4 *)(&param_15 + iVar26) = *(undefined4 *)(&param_33 + iVar26);
  }
  else {
  __unres(((uintptr_t)((uintptr_t)this) + 3920),1);
// 编译降级: iVar34 = __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 3920),((uint32_t)__unres()));
  if (iVar34 == 0) {
  uVar27 = ((uint32_t)__unres());
  if (uVar27 != 0) {
  uVar42 = 0;
  // 未还原: *(int *)(&param_8 + iVar26) = *(int *)(&param_13 + iVar26) << 3;
  pcVar45 = ((uint32_t)__unres());
  iVar34 = __unres() + 0x102a6a2;
  // 未还原: *(undefined4 **)(&param_11 + iVar26) = param_4 + 1;
  do {
  piVar35 = ((uint32_t)__unres());
  pcVar46 = ((uint32_t)__unres());
  if (pcVar46 != pcVar45) {
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe8) = 1;
  puVar33 = ((uint32_t)__unres());
  uVar43 = ((uint32_t)__unres());
  uVar47 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar9) = *puVar33;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = uVar47;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = puVar33[3];
  // 未还原: (*pcVar46)(piVar35,iVar34,*(undefined4 *)(&param_8 + iVar26),*param_4);
  uVar27 = ((uint32_t)__unres());
  }
  uVar42 = uVar42 + 1;
  } while (uVar42 < uVar27);
  }
  }
  else {
  if (((uint32_t)__unres()) == 0) goto LAB_0102a39e;
  puVar38 = (uintptr_t)__nf<uint32_t>(this, 0xf50);
  uVar27 = ((uint32_t)__unres());
  if ((uVar27 <= ((uint32_t)__unres())) && (((uint32_t)__unres()) + __unres() != 0)) {
  // 未还原: *(undefined4 *)(&param_11 + iVar26) = 0;
  do {
  // 未还原: *(int *)(&param_12 + iVar26) = *(int *)(&param_11 + iVar26) * 8;
  puVar38 = puVar38 + ((uint32_t)__unres()) * 2;
  do {
  if (((uint32_t)__unres()) < uVar27) break;
  uVar42 = __nf<uint32_t>(this, 0x48);
  if (uVar42 != 0) {
  uVar44 = 0;
  iVar34 = __unres() + 0x102a4e4;
  LAB_0102a4e8:
  if (uVar44 < uVar42) {
  while (uVar27 == ((uint32_t)__unres())) {
  uVar43 = __unres(((uintptr_t)this));
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar30) = iVar34;
  // 未还原: *(undefined4 *)(&uStack000000ec + iVar26) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uRam0102a784;
  __unres(((uintptr_t)this),uVar43,5,0);
  iVar31 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar31 + 0x18) = 0x28;
// 编译降级: *((uint32_t)__unres()) = 0xe;
  __unres(((uint32_t)__unres()) + 1, __nf<int32_t>(this, 0x44) + uVar44 * 0x10 + 4,4);
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)this),((uintptr_t)&uStack000000ec + iVar26),__unres() + 0x102a538,__unres()) ;
  uVar42 = __nf<uint32_t>(this, 0x48);
  if (uVar42 <= uVar44) goto LAB_0102a4e8;
  __unres(((uintptr_t)((uintptr_t)this) + 68),uVar44);
  uVar42 = __nf<uint32_t>(this, 0x48);
  if (uVar42 <= uVar44) goto LAB_0102a554;
  }
  uVar44 = uVar44 + 1;
  goto LAB_0102a4e8;
  }
  }
  LAB_0102a554:
  puVar38 = (uintptr_t)(((uintptr_t)&uStack000000dc + iVar26));
  // 未还原: *(uint *)(&uStack000000dc + iVar26) = uVar27;
  puVar28 = (uintptr_t)__unres(((uintptr_t)this),puVar38,((uintptr_t)&uStack000000ec + iVar26));
  if (puVar28 != 0) {
  uVar42 = ((uint32_t)__unres());
  uVar44 = ((uint32_t)__unres());
  if ((uVar44 < ((uint32_t)__unres())) || ((((uint32_t)__unres()) == uVar44 && (uVar42 < ((uint32_t)__unres()))))) {
  uVar29 = ((uint32_t)__unres());
  iVar34 = ((uint32_t)__unres());
  // 未还原: *(uint *)(&param_8 + iVar26) = uVar29 - uVar42;
  // 未还原: *(uint *)(&param_9 + iVar26) = (iVar34 - uVar44) - (uint)(uVar29 < uVar42);
  }
  else {
  // 未还原: *(undefined4 *)(&param_8 + iVar26) = 0;
  // 未还原: *(undefined4 *)(&param_9 + iVar26) = 0;
  }
  bVar1 = (&uStack00000107)[iVar26];
  uVar48 = __unres(((uint32_t)__unres()));
  uVar43 = (uint32_t)((uint64_t)uVar48 >> 0x20);
// 编译降级: uVar47 = ((uintptr_t)(((uintptr_t)this) + __unres()))[1];
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7ffffff8) = *(undefined4 *)(param_1 + iRam0102a790);
  // 未还原: *(undefined4 *)(&param_5 + iVar26) = uVar47;
  bVar4 = ((uint32_t)__unres());
  // 未还原: *puVar38 = uVar27;
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar26 + 0x7ffffff0) = (int)uVar48;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7ffffff4) = uVar43;
  uVar47 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar6) = *(undefined4 *)(&param_8 + iVar26);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar47;
  // 未还原: *(uint *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = (uint)bVar1;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe8) = uRam0102a770;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffec) = uRam0102a774;
  // 未还原: *(uint *)(&param_6 + iVar26) = (uint)bVar4;
  // 未还原: *(uint **)(&param_7 + iVar26) = puVar38;
  __unres(((uintptr_t)((uintptr_t)this) + 3744),uVar43, ((uint32_t)__unres()), ((uint32_t)__unres()));
  do {
  // 未还原: *puVar38 = *puVar28;
  // 未还原: *(int **)((int)auStack_7ffffffc + iVar7) = piVar37;
  // 未还原: *(undefined4 **)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = param_4;
  __unres(((uintptr_t)this),puVar38,((uint32_t)__unres()) ,((uint32_t)__unres()));
  puVar28 = (uintptr_t)((uint32_t)__unres());
  } while (puVar28 != 0);
  // 未还原: *puVar38 = uVar27;
  __unres(((uintptr_t)this),puVar38);
  }
  uVar27 = uVar27 + 1 & 0xffffff;
  puVar38 = (uintptr_t)(__nf<int32_t>(this, 0xf50) + ((uint32_t)__unres()));
  } while (((uint32_t)__unres()) <= uVar27);
  iVar34 = ((uint32_t)__unres());
  uVar27 = ((uint32_t)__unres());
  // 未还原: *(uint *)(&param_11 + iVar26) = iVar34 + 1U;
  if (uVar27 <= iVar34 + 1U) goto LAB_0102a39e;
  puVar38 = (uintptr_t)__nf<uint32_t>(this, 0xf50);
  puVar28 = (uintptr_t)((uintptr_t)puVar38 + ((uint32_t)__unres()) + 8);
  uVar27 = ((uint32_t)__unres());
  uVar42 = ((uint32_t)__unres());
  } while ((uVar27 <= uVar42) && (uVar42 + __unres() != 0));
  }
  uVar27 = ((uint32_t)__unres());
  if (uVar27 != 0) {
  uVar42 = 0;
  // 未还原: *(int *)(&param_8 + iVar26) = *(int *)(&param_13 + iVar26) << 3;
  pcVar45 = ((uint32_t)__unres());
  iVar34 = __unres() + 0x102a63e;
  // 未还原: *(undefined4 **)(&param_11 + iVar26) = param_4 + 1;
  do {
  piVar35 = ((uint32_t)__unres());
  pcVar46 = ((uint32_t)__unres());
  if (pcVar46 != pcVar45) {
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe8) = 1;
  puVar33 = ((uint32_t)__unres());
  uVar43 = ((uint32_t)__unres());
  uVar47 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar8) = *puVar33;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffdc) = uVar43;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe0) = uVar47;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar26 + 0x7fffffe4) = puVar33[3];
  // 未还原: (*pcVar46)(piVar35,iVar34,*(undefined4 *)(&param_8 + iVar26),*param_4);
  uVar27 = ((uint32_t)__unres());
  }
  uVar42 = uVar42 + 1;
  } while (uVar42 < uVar27);
  }
  }
  }
  __unres(((uint32_t)__unres()));
  LAB_0102a25e:
  return;
}

// ---- InitHeapWeights @ 01025bd8
void RakNet::ReliabilityLayer::InitHeapWeights()
{
  // 0x01025bd8: 两组堆权重初值 (0,3,0) 与 (10,0x1b,0), 各占 0x10 字节.
  __nf<uint64_t>(this, 0x888) = 0;
  __nf<uint32_t>(this, 0x890) = 3;
  __nf<uint32_t>(this, 0x894) = 0;
  __nf<uint64_t>(this, 0x898) = 10;
  __nf<uint32_t>(this, 0x8a0) = 0x1b;
  __nf<uint32_t>(this, 0x8a4) = 0;
}

// ---- InitializeVariables @ 01025c20
void RakNet::ReliabilityLayer::InitializeVariables()
{
  // 0x01025c20: 6 段定长清零 + 时基/计数器/阈值复位, 最后把 7 个 BPSTracker (0x20 字节一个) 逐个 Reset.
  // 0x55730 = 350000 (初始平滑 RTT 上限), 0x1ce = 462 行号, 文件串取自字面池 0x01025d.. 指向的 0x1a8b9bc.
  memset((char *)this + 0x9a8, 0, 0x80);
  memset((char *)this + 0xa28, 0, 0x80);
  memset((char *)this + 0xaa8, 0, 0x80);
  memset((char *)this + 0xb28, 0, 0x80);
  memset((char *)this + 0x8c8, 0, 0xe0);
  memset((char *)this + 0xda8, 0, 0x80);
  __nf<uint64_t>(this, 0x938) = RakNet::GetTimeUS();
  __nf<uint16_t>(this, 0x8be) = 0;
  __nf<uint32_t>(this, 0xe90) = 0;
  __nf<uint32_t>(this, 0xe94) = 0;
  __nf<uint32_t>(this, 0xe80) = 0;
  __nf<uint32_t>(this, 0xe84) = 0;
  __nf<uint32_t>(this, 0x8b4) = 0;
  __nf<uint32_t>(this, 0x8b8) = 0;
  __nf<uint64_t>(this, 0xf48) = 0;
  __nf<uint32_t>(this, 0x86c) = 0;
  __nf<uint64_t>(this, 0xe40) = RakNet::GetTimeUS();
  __nf<uint8_t>(this, 0xe78) = 0;
  __nf<uint64_t>(this, 0xe68) = 0;
  __nf<uint32_t>(this, 0x18) = 0;
  __nf<uint32_t>(this, 0x1c) = 0;
  __nf<uint64_t>(this, 0x1070) = 0;
  __nf<uint32_t>(this, 0xf5c) = 0xf;
  __nf<uint32_t>(this, 0xe70) = 0;
  __nf<uint32_t>(this, 0xe74) = 0;
  __nf<uint8_t>(this, 0x8bd) = 0;
  __nf<uint8_t>(this, 0x8bc) = 0;
  __nf<uint32_t>(this, 0xf40) = 0;
  __nf<uint32_t>(this, 0xf44) = 0;
  __nf<uint32_t>(this, 0x870) = RakNet::GetTimeMS();
  __nf<uint32_t>(this, 0x990) = 0;
  __nf<uint64_t>(this, 0x998) = 0;
  __nf<uint32_t>(this, 0xe38) = 0;
  __nf<uint8_t>(this, 0xe3c) = 1;
  __nf<uint32_t>(this, 0xe88) = 0;
  __nf<uint64_t>(this, 0xe48) = 0x55730;
  __nf<uint8_t>(this, 0xe60) = 0;
  __nf<uint64_t>(this, 0xe58) = 0;
  __nf<uint32_t>(this, 0xe50) = __nf<uint32_t>(this, 0xe40);
  __nf<uint32_t>(this, 0xe54) = __nf<uint32_t>(this, 0xe44);
  __nf<uint32_t>(this, 0xef0) = 0;
  __nf<uint32_t>(this, 0x868) = 0;
  __nf<uint64_t>(this, 0xf38) = 0;
  __nf<uint32_t>(this, 0x50) = 0;
  this->InitHeapWeights();
  __nf<uint32_t>(this, 0x960) = 0;
  __nf<uint32_t>(this, 0x970) = 0;
  __nf<uint32_t>(this, 0x974) = 0;
  __nf<uint32_t>(this, 0x964) = 0;
  __nf<uint64_t>(this, 0x978) = 0;
  __nf<uint32_t>(this, 0x968) = 0;
  __nf<uint32_t>(this, 0x980) = 0;
  __nf<uint32_t>(this, 0x984) = 0;
  __nf<uint32_t>(this, 0x96c) = 0;
  __nf<uint64_t>(this, 0x988) = 0;
  for (uint32_t off = 0xf90; off != 0x1070; off += 0x20) {
    reinterpret_cast<RakNet::BPSTracker *>((char *)this + off)->Reset(kSourceFile, 0x1ce);
  }
}

// ---- InsertIntoSplitPacketList @ 010277ec
void RakNet::ReliabilityLayer::InsertIntoSplitPacketList(RakNet::InternalPacket* p1, unsigned long long n2)
{
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t extraout_r1 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t puVar8 = 0;
  uint32_t uVar9 = 0;
  int32_t iVar10 = 0;
  uintptr_t iVar11 = 0;
  int32_t aiStack_3c[4];
  int8_t cStack_31 = 0;
  int32_t iStack_30 = 0;
  uint32_t auStack_2c[4];
  iVar6 = __unres() + 0x1027802;
  uVar7 = ((uint32_t)__unres());
  // 分段通道有序表头: this+0x8a8 数组基址, this+0x8ac 元素数, this+0x8b0 分配容量
  // (字面池 0x01027b08=0x8a8 / 0x01027b24=0x8ac; 元素 4 字节, 容量槽 = 基址 +8).
  iVar11 = (uintptr_t)raw_at(this, 0x8a8);
  aiStack_3c[0] = (int32_t)(uintptr_t)p1;
  iVar1 = __unres(iVar11,((uintptr_t)p1 + 14),&cStack_31);
  if (cStack_31 != '\0') {
  iVar1 = iVar1 << 2;
  goto LAB_0102782e;
  }
  iVar2 = __unres(0x18);
  // 未还原: *(undefined4 *)(iVar2 + 0x10) = 0;
  // 未还原: *(undefined4 *)(iVar2 + 8) = 0;
  // 未还原: *(undefined4 *)(iVar2 + 0xc) = 0;
  // 未还原: *(undefined4 *)(iVar2 + 0x14) = 0;
  uVar3 = __unres(iVar11,aiStack_3c[0] + 0xe,((uintptr_t)auStack_2c),uVar7);
  if ((char)auStack_2c[0] == '\0') {
  uVar4 = __nf<uint32_t>(this, 0x8ac);
  if (uVar3 < uVar4) {
  if (uVar4 == __nf<uint32_t>(this, 0x8b0)) {
  if (uVar4 == 0) {
  iVar1 = 0x40;
  __nf<uint32_t>(this, 0x8b0) = 0x10;
  LAB_010279de:
  iVar6 = __unres(iVar1,((uint32_t)__unres()));
  iVar1 = __unres();
  if (iVar6 != 0) {
  iVar5 = 0;
  uVar4 = 0;
  if (((uint32_t)__unres()) != 0) {
  do {
  uVar4 = uVar4 + 1;
  // 未还原: *(undefined4 *)(iVar6 + iVar5) = *(undefined4 *)(*(int *)(param_1 + iVar1) + iVar5);
  iVar5 = iVar5 + 4;
  } while (uVar4 < ((uint32_t)__unres()));
  }
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  __nf<int32_t>(this, 0x8a8) = (int32_t)iVar6;
  uVar4 = ((uint32_t)__unres());
  if (uVar4 < uVar3) {
  __unres(4,__unres() + 0x1027a66,__unres() + 0x1027a68,uVar3,uVar4);
  goto LAB_0102798e;
  }
  goto LAB_0102799c;
  }
  }
  else {
  uVar9 = uVar4 * 2;
  __nf<uint32_t>(this, 0x8b0) = uVar9;
  if (uVar9 != 0) {
  iVar1 = uVar4 << 3;
  if (0x1fc00000 < uVar9) {
  iVar1 = -1;
  }
  goto LAB_010279de;
  }
  }
  }
  else {
  LAB_0102798e:
  iVar6 = ((uint32_t)__unres());
  if (iVar6 != 0) {
  uVar4 = ((uint32_t)__unres());
  LAB_0102799c:
  iVar1 = __unres();
  if (uVar3 != uVar4) {
  iVar5 = uVar4 << 2;
  while( true ) {
  uVar4 = uVar4 - 1;
  // 未还原: *(undefined4 *)(iVar6 + iVar5) = *(undefined4 *)(iVar6 + iVar5 + -4);
  iVar5 = iVar5 + -4;
  if (uVar4 == uVar3) break;
  iVar6 = ((uint32_t)__unres());
  }
  iVar6 = ((uint32_t)__unres());
  }
  iVar1 = uVar3 * 4;
  // 未还原: *(int *)(iVar6 + iVar1) = iVar2;
  // 未还原: *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
  goto LAB_0102796a;
  }
  }
  iVar1 = uVar3 << 2;
  }
  else {
  if (uVar4 == __nf<uint32_t>(this, 0x8b0)) {
  if (uVar4 == 0) {
  iVar1 = 0x40;
  __nf<uint32_t>(this, 0x8b0) = 0x10;
  }
  else {
  uVar3 = uVar4 * 2;
  __nf<uint32_t>(this, 0x8b0) = uVar3;
  if (uVar3 == 0) goto LAB_01027a54;
  iVar1 = uVar4 << 3;
  if (0x1fc00000 < uVar3) {
  iVar1 = -1;
  }
  }
  iVar6 = __unres(iVar1,((uint32_t)__unres()));
  iVar1 = __unres();
  if (iVar6 != 0) {
  iVar5 = ((uint32_t)__unres());
  if (iVar5 != 0) {
  if (((uint32_t)__unres()) != 0) {
  iVar10 = 0;
  uVar3 = 0;
  while( true ) {
  uVar3 = uVar3 + 1;
  // 未还原: *(undefined4 *)(iVar6 + iVar10) = *(undefined4 *)(iVar5 + iVar10);
  iVar10 = iVar10 + 4;
  if (((uint32_t)__unres()) <= uVar3) break;
  iVar5 = ((uint32_t)__unres());
  }
  if (((uint32_t)__unres()) == 0) goto LAB_01027ad8;
  }
  __unres();
  }
  LAB_01027ad8:
  __nf<int32_t>(this, 0x8a8) = (int32_t)iVar6;
  uVar4 = ((uint32_t)__unres());
  goto LAB_01027a44;
  }
  uVar4 = ((uint32_t)__unres());
  }
  else {
  iVar6 = ((uint32_t)__unres());
  if (iVar6 != 0) {
  LAB_01027a44:
  // 未还原: *(int *)(uVar4 * 4 + iVar6) = iVar2;
  uVar4 = ((uint32_t)__unres()) + 1;
  // 未还原: *(uint *)(iVar11 + 4) = uVar4;
  }
  }
  LAB_01027a54:
  iVar1 = (uVar4 - 1) * 4;
  }
  }
  else {
  iVar1 = -4;
  }
  LAB_0102796a:
// 编译降级: __unres()<__unres()*>::__unres(iVar2 + 8,((uint32_t)__unres()),__unres() + 0x1027978,__unres());
  LAB_0102782e:
  iVar6 = __unres();
// 编译降级: __unres()<__unres()*>::__unres(((uint32_t)__unres()) + 8,((uintptr_t)aiStack_3c), __unres() + 0x102783c,0xc60);
  puVar8 = ((uint32_t)__unres());
  // 未还原: *puVar8 = param_3;
  // 未还原: puVar8[1] = param_4;
  if (((uint32_t)__unres()) == 0) {
  // 未还原: *(int *)(*(int *)(*(int *)(param_1 + iVar6) + iVar1) + 0x14) = aiStack_3c[0];
  }
  iVar6 = __unres();
  if (__nf<int32_t>(this, 0x10) != 0) {
  iVar11 = ((uint32_t)__unres());
  iVar2 = ((uint32_t)__unres());
  if (((iVar2 != 0) && (((uint32_t)__unres()) != ((uint32_t)__unres()))) && (__unres(), extraout_r1 == 0)) {
  iStack_30 = __unres(((uintptr_t)this));
  iVar2 = __unres() + 0x102789e;
  iVar11 = (((uint32_t)__unres()) + 7U >> 3) + 0xd;
  __unres(((uintptr_t)this),iStack_30,iVar11,0,iVar2,__unres());
  // 未还原: *(int *)(iStack_30 + 0x18) = iVar11 * 8;
// 编译降级: *((uint32_t)__unres()) = 0x1e;
  auStack_2c[0] = ((uint32_t)__unres());
  memcpy((void *)(((uint32_t)__unres()) + 1),(void const *)((uintptr_t)auStack_2c),4);
  iVar11 = iStack_30;
  auStack_2c[0] = ((uint32_t)__unres());
  memcpy((void *)(((uint32_t)__unres()) + 5),(void const *)((uintptr_t)auStack_2c),4);
  auStack_2c[0] = ((uint32_t)__unres()) + 7U >> 3;
  memcpy((void *)(((uint32_t)__unres()) + 9),(void const *)((uintptr_t)auStack_2c),4);
  iVar1 = ((uint32_t)__unres());
  memcpy((void *)(((uint32_t)__unres()) + 0xd),(void const *)((uint32_t)__unres()), ((uint32_t)__unres()) + 7U >> 3);
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)this),&iStack_30,iVar2,0xc80);
  }
  }
  return;
}

// ---- InsertPacketIntoResendList @ 010255b8
void RakNet::ReliabilityLayer::InsertPacketIntoResendList(RakNet::InternalPacket* p1, unsigned long long n2, bool b3, bool b4)
{
  // 0x010255b8: 只取第 4 个形参 b4 (栈上 ldrb) 转发给 AddToListTail, n2 与 b3 丢弃.
  this->AddToListTail(p1, *reinterpret_cast<uint8_t const *>(&b4) != 0);
}

// ---- IsDeadConnection @ 01025270
undefined1 RakNet::ReliabilityLayer::IsDeadConnection()
{
  return __nf<uint8_t>(this, 0x8bc);
}

// ---- IsOlderOrderedPacket @ 01025220
bool RakNet::ReliabilityLayer::IsOlderOrderedPacket(RakNet::uint24_t n1, RakNet::uint24_t n2)
{
  // 0x01025220: 24 位序号环形比较, 分界 0x7fffff; 两处掩码都是 & 0xffffff.
  uint32_t o = (uint32_t)n2;
  uint32_t r = (uint32_t)n1;
  if (o > 0x7fffff) {
    return ((((o << 8) + 0x80000200u) >> 8) <= r) && (r < o);
  }
  return ((((o + 0xff800000u) << 8) >> 8) <= r) || (r < o);
}

// ---- IsOutgoingDataWaiting @ 01024f8c
bool RakNet::ReliabilityLayer::IsOutgoingDataWaiting()
{
  // 0x01024f8c: f0878 非零即视为有数据待发, 否则看重发队列 f0990.
  if (__nf<uint32_t>(this, 0x878) == 0) return __nf<uint32_t>(this, 0x990) != 0;
  return true;
}

// ---- IsResendQueueEmpty @ 010255d8
bool RakNet::ReliabilityLayer::IsResendQueueEmpty()
{
  return __nf<uint32_t>(this, 0x868) == 0;
}

// ---- IsSendThrottled @ 01024fe0
undefined4 RakNet::ReliabilityLayer::IsSendThrottled(int n1)
{
  return 0;
}

// ---- KillConnection @ 0102527c
// 唯一语句: 置 this+0x8bc 的连接死亡标志 (字面池 0x01025284=0x8bc, 指令 0102527e movs r1,#1 / strb).
void RakNet::ReliabilityLayer::KillConnection()
{
  __nf<uint8_t>(this, 0x8bc) = 1;
  return;
}

// ---- MoveToListHead @ 010254f4
void RakNet::ReliabilityLayer::MoveToListHead(RakNet::InternalPacket* p1)
{
  // 0x010254f4: 环状双向链表, f0868 为表头, 节点 +0x5c 前驱 / +0x60 后继.
  uint32_t self = (uint32_t)(uintptr_t)p1;
  if (__nf<uint32_t>(this, 0x868) == self) return;
  if (__nf<uint32_t>(this, 0x868) == 0) {
    __nf<uint32_t>(p1, 0x60) = self;
    __nf<uint32_t>(p1, 0x5c) = self;
    __nf<uint32_t>(this, 0x868) = self;
    return;
  }
  RakNet::InternalPacket *head = (RakNet::InternalPacket *)(uintptr_t)__nf<uint32_t>(this, 0x868);
  RakNet::InternalPacket *prev = (RakNet::InternalPacket *)(uintptr_t)__nf<uint32_t>(p1, 0x5c);
  RakNet::InternalPacket *next = (RakNet::InternalPacket *)(uintptr_t)__nf<uint32_t>(p1, 0x60);
  RakNet::InternalPacket *headPrev = (RakNet::InternalPacket *)(uintptr_t)__nf<uint32_t>(head, 0x5c);
  __nf<uint32_t>(prev, 0x60) = __nf<uint32_t>(p1, 0x60);
  __nf<uint32_t>(next, 0x5c) = __nf<uint32_t>(p1, 0x5c);
  __nf<uint32_t>(p1, 0x60) = __nf<uint32_t>(this, 0x868);
  __nf<uint32_t>(p1, 0x5c) = (uint32_t)(uintptr_t)headPrev;
  __nf<uint32_t>(headPrev, 0x60) = self;
  __nf<uint32_t>(head, 0x5c) = self;
  __nf<uint32_t>(this, 0x868) = self;
}

// ---- PopListHead @ 010255c4
void RakNet::ReliabilityLayer::PopListHead(bool b1)
{
  this->RemoveFromList((RakNet::InternalPacket *)(uintptr_t)__nf<uint32_t>(this, 0x868), b1);
}

// ---- PushDatagram @ 01028e98
// 待发字节计数在 this+0xf30; 头槽按字读 this+0xef8 (字面池 0x01028f00 / 01028eb0 ldr r3,[r0,r3]);
// 三处队列基址 this+0xf0c (01028f08) / this+0xf18 (01028f10) / this+0xf24 (01028f18);
// 行号实参 0xdcd / 0xdce / 0xdd0 (01028ec0 / 01028ed4 / 01028eea movs r3,#0xdd; lsls #4).
void RakNet::ReliabilityLayer::PushDatagram()
{
  int32_t iVar1 = 0;
  uint32_t uStack_1c = 0;
  if (__nf<int32_t>(this, 0xf30) != 0) {
  uStack_1c = __nf<uint32_t>(this, 0xef8);
  iVar1 = __unres() + 0x1028eb6;
  __unres(raw_at(this, 0xf0c),&uStack_1c,iVar1,0xdcd);
  uStack_1c = uStack_1c & 0xffffff00;
  __unres(raw_at(this, 0xf18),&uStack_1c,iVar1,0xdce);
  uStack_1c = __nf<int32_t>(this, 0xf30) + 7U >> 3;
  __unres(raw_at(this, 0xf24),&uStack_1c,iVar1,0xdd0);
  __nf<uint32_t>(this, 0xf30) = 0;
  }
  return;
}

// ---- PushPacket @ 01028d74
void RakNet::ReliabilityLayer::PushPacket(unsigned long long n1, RakNet::InternalPacket* p2, bool b3)
{
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uint8_t bVar1 = 0;
  int32_t iVar2 = 0;
  uint8_t bStack_19 = 0;
  bVar1 = x5;
  iVar2 = ((((uint32_t)__unres()) + 7U >> 3) + (((uint32_t)__unres()) + 7U >> 3)) * 8;
  __nf<int32_t>(this, 0xf30) = iVar2 + __nf<int32_t>(this, 0xf30);
  // 未还原: *(int *)(param_1 + iRam01028e00) = iVar2 + *(int *)(param_1 + iRam01028e00);
  iVar2 = __unres() + 0x1028db8;
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)this) + __unres(),&x4,iVar2,__unres());
  bStack_19 = bVar1 ^ 1;
// 编译降级: __unres()<bool>::__unres((uintptr_t)raw_at(this, 0xf00),&bStack_19,iVar2,__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 3744),x4,p2,b3, (((uint32_t)__unres()) + 7U >> 3) + (((uint32_t)__unres()) + 7U >> 3));
  return;
}

// ---- Receive @ 010256bc
// pendingReadPacketList 环: 数组基址槽 this+0x0 / 读下标 +0x4 / 写下标 +0x8 / 容量 +0xc;
// 元素是 4 字节指针槽 (010256e4 lsls r2,r2,#2 / 01025706 lsls r3,r3,#2), 即索引语义步长 4;
// 回绕取 容量-1 (字面池 0x0102570c=0x3fffffff); 包内数据指针 +0x44 (010256ea), 位数 +0x18 (010256ee).
undefined4 RakNet::ReliabilityLayer::Receive(unsigned char** p1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uVar1 = __nf<uint32_t>(this, 0x4);
  uVar2 = __nf<uint32_t>(this, 0x8);
  if (uVar2 < uVar1) {
  uVar2 = uVar2 + __nf<uint32_t>(this, 0xc);
  }
  if (uVar2 == uVar1) {
  return 0;
  }
  iVar3 = uVar1 + 1;
  __nf<uint32_t>(this, 0x4) = iVar3;
  if (iVar3 == __nf<uint32_t>(this, 0xc)) {
  __nf<uint32_t>(this, 0x4) = 0;
  }
  else if (iVar3 != 0) {
  iVar3 = __nf<int32_t>((void *)(uintptr_t)(__nf<uint32_t>(this, 0x0) + uVar1 * 4), 0x0);
  goto LAB_010256e8;
  }
  iVar3 = __nf<int32_t>((void *)(uintptr_t)(__nf<uint32_t>(this, 0x0) + (__nf<uint32_t>(this, 0xc) + 0x3fffffff) * 4), 0x0);
  LAB_010256e8:
  __nf<uint32_t>(p1, 0x0) = __nf<uint32_t>((void *)(uintptr_t)iVar3, 0x44);
  uVar4 = __nf<uint32_t>((void *)(uintptr_t)iVar3, 0x18);
  ReleaseToInternalPacketPool((RakNet::InternalPacket *)(uintptr_t)iVar3);
  return uVar4;
}

// ---- ReleaseToInternalPacketPool @ 010255e8
void RakNet::ReliabilityLayer::ReleaseToInternalPacketPool(RakNet::InternalPacket* p1)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  uintptr_t puVar4 = 0;
  piVar3 = ((uint32_t)__unres());
  iVar2 = ((uint32_t)__unres());
  if (iVar2 == 0) {
  // 未还原: piVar3[1] = 1;
// 编译降级: *(uintptr_t)((uint32_t)__unres()) = p1;
  __nf<int32_t>(this, 0x60) = __nf<int32_t>(this, 0x60) + -1;
  // 未还原: *(int *)(piVar3[3] + 0x10) = piVar3[4];
  // 未还原: *(int *)(piVar3[4] + 0xc) = piVar3[3];
  if ((0 < __nf<int32_t>(this, 0x60)) && (piVar3 == (uintptr_t)__nf<uint32_t>(this, 0x58))) {
  __nf<int32_t>(this, 0x58) = ((uint32_t)__unres());
  }
  iVar2 = __nf<int32_t>(this, 0x5c);
  __nf<int32_t>(this, 0x5c) = iVar2 + 1;
  if (iVar2 == 0) {
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x54) = (uint32_t)(uintptr_t)piVar3;
  // 未还原: piVar3[3] = (int)piVar3;
  // 未还原: piVar3[4] = (int)piVar3;
  }
  else {
  // 未还原: piVar3[3] = *(int *)(param_1 + 0x54);
  // 未还原: piVar3[4] = *(int *)(*(int *)(param_1 + 0x54) + 0x10);
  // 未还原: *(int **)(*(int *)(*(int *)(param_1 + 0x54) + 0x10) + 0xc) = piVar3;
  // 未还原: *(int **)(*(int *)(param_1 + 0x54) + 0x10) = piVar3;
  }
  }
  else {
  // 未还原: piVar3[1] = iVar2 + 1;
  // 未还原: *(int *)(iVar2 * 4 + *piVar3) = param_2;
  iVar2 = __unres(__nf<uint32_t>(this, 0x64),0xf8);
  if ((((uint32_t)__unres()) == iVar2) && (3 < __nf<int32_t>(this, 0x5c))) {
  if (piVar3 == (uintptr_t)__nf<uint32_t>(this, 0x54)) {
  __nf<int32_t>(this, 0x54) = ((uint32_t)__unres());
  }
  iVar2 = __unres();
  // 未还原: *(int *)(piVar3[4] + 0xc) = piVar3[3];
  iVar2 = iVar2 + 0x1025662;
  // 未还原: *(int *)(piVar3[3] + 0x10) = piVar3[4];
  uVar1 = __unres();
  __nf<int32_t>(this, 0x5c) = __nf<int32_t>(this, 0x5c) + -1;
  puVar4 = ((uint32_t)__unres());
  // 未还原: (*(code *)*puVar4)(*piVar3,iVar2,uVar1);
  // 未还原: (*(code *)*puVar4)(piVar3[2],iVar2,uRam010256b4);
  // 未还原: (*(code *)*puVar4)(piVar3,iVar2,uRam010256b4);
  }
  }
  return;
}

// ---- RemoveFromDatagramHistory @ 0102583c
// 摘掉某个 datagram 的历史: 元素在 this+0x20 + idx*0x10 (01025860 lsls r3,r3,#4), idx 由
// (n1 - this+0x50) & 0xffffff 加上 this+0x24 后按 this+0x2c 回绕 (01025846/01025852/01025856);
// 元素 [0] 是消息号节点 (节点 +0 消息号, +4 下一个, +8 指向引用计数池节点);
// 池节点 +0 数据 / +4 计数 / +8 附属指针 / +0xc 前驱 / +0x10 后继; 池头 this+0x30, 池指针槽 +0x34,
// 空闲数 +0x38, 在用数 +0x3c, 池字节上限 +0x40 (010258c8 后 __aeabi_uidiv 除以 0xc);
// 计数归零则摘链并三次释放 (数据/附属/节点, 经 0x01bba6xx GOT, 行号 0xefb, 010258fe/01025904/01025910).
void RakNet::ReliabilityLayer::RemoveFromDatagramHistory(RakNet::uint24_t n1)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  uintptr_t puVar9 = 0;
  (void)uVar1;
  uVar6 = ((uint32_t)n1) - __nf<int32_t>(this, 0x50) & 0xffffff;
  uVar7 = __nf<int32_t>(this, 0x24) + uVar6;
  if (__nf<uint32_t>(this, 0x2c) <= uVar7) {
  uVar7 = uVar7 - __nf<uint32_t>(this, 0x2c);
  }
  piVar3 = (uintptr_t)(__nf<int32_t>(this, 0x20) + uVar7 * 0x10);
  if (__nf<uint32_t>((void *)piVar3, 0x0) != 0) {
  iVar4 = (int32_t)(uintptr_t)kSourceFile;
  iVar2 = __nf<int32_t>((void *)piVar3, 0x0);
  do {
  while( true ) {
  piVar3 = __nf<uint32_t>((void *)(uintptr_t)iVar2, 0x8);
  iVar8 = __nf<int32_t>((void *)(uintptr_t)iVar2, 0x4);
  iVar5 = __nf<int32_t>((void *)piVar3, 0x4);
  if (iVar5 != 0) break;
  __nf<int32_t>((void *)piVar3, 0x4) = 1;
  __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar3, 0x0), 0x0) = iVar2;
  __nf<int32_t>(this, 0x3c) = __nf<int32_t>(this, 0x3c) + -1;
  __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar3, 0xc), 0x10) = __nf<int32_t>((void *)piVar3, 0x10);
  __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar3, 0x10), 0xc) = __nf<int32_t>((void *)piVar3, 0xc);
  if ((0 < __nf<int32_t>(this, 0x3c)) && (piVar3 == __nf<uint32_t>(this, 0x34))) {
  __nf<int32_t>(this, 0x34) = __nf<int32_t>((void *)piVar3, 0xc);
  }
  iVar2 = __nf<int32_t>(this, 0x38);
  __nf<int32_t>(this, 0x38) = iVar2 + 1;
  if (iVar2 == 0) {
  __nf<uint32_t>(this, 0x30) = (uint32_t)piVar3;
  __nf<uint32_t>((void *)piVar3, 0xc) = (uint32_t)piVar3;
  __nf<uint32_t>((void *)piVar3, 0x10) = (uint32_t)piVar3;
  }
  else {
  __nf<uint32_t>((void *)piVar3, 0xc) = __nf<uint32_t>(this, 0x30);
  __nf<uint32_t>((void *)piVar3, 0x10) = __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>(this, 0x30), 0x10);
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>(this, 0x30), 0x10), 0xc) = (uint32_t)piVar3;
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>(this, 0x30), 0x10) = (uint32_t)piVar3;
  }
  LAB_010258b0:
  iVar2 = iVar8;
  if (iVar8 == 0) goto LAB_0102591c;
  }
  __nf<int32_t>((void *)piVar3, 0x4) = iVar5 + 1;
  __nf<int32_t>((void *)(uintptr_t)(__nf<uint32_t>((void *)piVar3, 0x0) + (uint32_t)iVar5 * 4), 0x0) = iVar2;
  iVar2 = (int32_t)__unres(__nf<uint32_t>(this, 0x40),0xc);
  if ((__nf<int32_t>((void *)piVar3, 0x4) != iVar2) || (__nf<int32_t>(this, 0x38) < 4)) goto LAB_010258b0;
  if (piVar3 == __nf<uint32_t>(this, 0x30)) {
  __nf<uint32_t>(this, 0x30) = __nf<uint32_t>((void *)piVar3, 0xc);
  }
  puVar9 = (uintptr_t)__unres();
  __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar3, 0x10), 0xc) = __nf<int32_t>((void *)piVar3, 0xc);
  __nf<int32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar3, 0xc), 0x10) = __nf<int32_t>((void *)piVar3, 0x10);
  __nf<int32_t>(this, 0x38) = __nf<int32_t>(this, 0x38) + -1;
  __unres(puVar9,__nf<uint32_t>((void *)piVar3, 0x0),(uint32_t)iVar4,0xefb);
  __unres(puVar9,__nf<uint32_t>((void *)piVar3, 0x8),(uint32_t)iVar4,0xefb);
  __unres(puVar9,(uint32_t)piVar3,(uint32_t)iVar4,0xefb);
  iVar2 = iVar8;
  } while (iVar8 != 0);
  LAB_0102591c:
  uVar6 = __nf<int32_t>(this, 0x24) + uVar6;
  if (uVar6 < __nf<uint32_t>(this, 0x2c)) {
  piVar3 = (uintptr_t)(__nf<int32_t>(this, 0x20) + uVar6 * 0x10);
  }
  else {
  piVar3 = (uintptr_t)(__nf<int32_t>(this, 0x20) + (uVar6 - __nf<uint32_t>(this, 0x2c)) * 0x10);
  }
  }
  __nf<uint32_t>((void *)piVar3, 0x0) = 0;
  return;
}

// ---- RemoveFromList @ 01025530
// 双向链表摘除: p1+0x5c 前驱, p1+0x60 后继, 表头槽 this+0x868 (字面池 0x0102556c=0x868).
void RakNet::ReliabilityLayer::RemoveFromList(RakNet::InternalPacket* p1, bool b2)
{
  uintptr_t iVar1 = 0;
  uint32_t u32Prev = __nf<uint32_t>(p1, 0x5c);
  uint32_t u32Next = __nf<uint32_t>(p1, 0x60);
  __nf<uint32_t>((void *)(uintptr_t)u32Prev, 0x60) = u32Next;
  __nf<uint32_t>((void *)(uintptr_t)u32Next, 0x5c) = u32Prev;
  iVar1 = __nf<uint32_t>(p1, 0x60);
  if (__nf<int32_t>(this, 0x868) == (int32_t)(uintptr_t)p1) {
  if (iVar1 == (uintptr_t)p1) {
  iVar1 = 0;
  }
  __nf<int32_t>(this, 0x868) = (int32_t)iVar1;
  }
  if (b2 != 0) {
  __nf<uint32_t>(this, 0xef0) = __nf<int32_t>(this, 0xef0) - (__nf<int32_t>(p1, 0x40) + __nf<int32_t>(p1, 0x18) + 7U >> 3) ;
  }
  return;
}

// ---- RemoveFromUnreliableLinkedList @ 01025710
// 双链表 (p1+0x64 前驱 / p1+0x68 后继) 摘除, 表头槽 this+0x86c (字面池 0x0102574c=0x86c);
// 只对可靠性 5 与 <2 的包做摘除.
void RakNet::ReliabilityLayer::RemoveFromUnreliableLinkedList(RakNet::InternalPacket* p1)
{
  uintptr_t iVar1 = 0;
  if ((__nf<uint32_t>(p1, 0x1c) == 5) || (__nf<uint32_t>(p1, 0x1c) < 2)) {
  uint32_t u32Prev = __nf<uint32_t>(p1, 0x64);
  uint32_t u32Next = __nf<uint32_t>(p1, 0x68);
  __nf<uint32_t>((void *)(uintptr_t)u32Prev, 0x68) = u32Next;
  __nf<uint32_t>((void *)(uintptr_t)u32Next, 0x64) = u32Prev;
  iVar1 = __nf<uint32_t>(p1, 0x68);
  if ((int32_t)(uintptr_t)p1 == __nf<int32_t>(this, 0x86c)) {
  if ((uintptr_t)p1 == iVar1) {
  iVar1 = 0;
  }
  __nf<int32_t>(this, 0x86c) = (int32_t)iVar1;
  }
  }
  return;
}

// ---- RemovePacketFromResendListAndDeleteOlderReliableSequenced @ 010273c8
void RakNet::ReliabilityLayer::RemovePacketFromResendListAndDeleteOlderReliableSequenced(RakNet::uint24_t n1, unsigned long long n2, _cg_tmpl_DataStructures_List_RakNet_PluginInterface2& p3, RakNet::SystemAddress const& p4)
{
  uintptr_t x5 = 0;
  uintptr_t piVar1 = 0;
  uintptr_t puVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uintptr_t pcVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t puVar8 = 0;
  uintptr_t pcVar9 = 0;
  uintptr_t puVar10 = 0;
  uint32_t uVar11 = 0;
  uint64_t uVar12 = 0;
  int32_t aiStack_2c[4];
  uVar11 = __nf<uint32_t>(&p4, 0x4);
  if (uVar11 == 0) {
  uVar4 = ((uint32_t)__unres());
  }
  else {
  uVar3 = __unres(n2,p3,__unres(),__unres());
  uVar4 = ((uint32_t)__unres());
  uVar7 = 0;
  pcVar9 = ((uint32_t)__unres());
  do {
  while( true ) {
  piVar1 = ((uint32_t)__unres());
  pcVar5 = ((uint32_t)__unres());
  if (pcVar5 == pcVar9) break;
  uVar7 = uVar7 + 1;
  // 未还原: (*pcVar5)(piVar1,uVar4,*param_6,param_6[1],param_6[2],param_6[3],param_6[4],uVar3);
  uVar11 = __nf<uint32_t>(&p4, 0x4);
  uVar4 = ((uint32_t)__unres());
  if (uVar11 <= uVar7) goto LAB_01027444;
  }
  uVar7 = uVar7 + 1;
  } while (uVar7 < uVar11);
  }
  LAB_01027444:
  iVar6 = (uVar4 & 0x1ff) * 4 + ((uintptr_t)this);
  puVar8 = ((uint32_t)__unres());
  if ((puVar8 == 0) || (((uint32_t)__unres()) != uVar4)) {
  uVar3 = 0xffffffff;
  }
  else {
  // 未还原: *(undefined4 *)(iVar6 + 0x68) = 0;
  iVar6 = __unres();
  __nf<int32_t>(this, 0x990) = __nf<int32_t>(this, 0x990) + -1;
  puVar2 = (uintptr_t)(iVar6 + ((uintptr_t)this));
  uVar4 = ((uint32_t)__unres());
  uVar11 = ((uint32_t)__unres()) + 7 >> 3;
  // 未还原: *puVar2 = uVar4 - uVar11;
  // 未还原: puVar2[1] = puVar2[1] - (uint)(uVar4 < uVar11);
  iVar6 = __unres();
  uVar12 = __unres(((uint32_t)__unres()) + ((uint32_t)__unres()) + 7 >> 3);
  puVar10 = (uintptr_t)(iVar6 + ((uintptr_t)this));
// 编译降级: uVar12 = __unres(*(uintptr_t)puVar10,((uint32_t)__unres()),(int)uVar12, (int)((uint64_t)uVar12 >> 0x20));
  // 未还原: *puVar10 = uVar12;
  uVar11 = ((uint32_t)__unres());
  if ((5 < (int)uVar11) && ((((uint32_t)__unres()) == 0 || (((uint32_t)__unres()) == ((uint32_t)__unres()) + 1)))) {
  aiStack_2c[0] = __unres(((uintptr_t)this));
  iVar6 = __unres() + 0x102751e;
  __unres(((uintptr_t)this),aiStack_2c[0],5,0,iVar6,__unres());
  // 未还原: *(undefined4 *)(aiStack_2c[0] + 0x18) = 0x28;
// 编译降级: *((uint32_t)__unres()) = 0xe;
  __unres(((uint32_t)__unres()) + 1,puVar8 + 0x16,4);
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)this),((uintptr_t)aiStack_2c),iVar6,__unres());
  uVar11 = ((uint32_t)__unres());
  }
  __unres(((uintptr_t)this),puVar8,uVar11 - 6 < 2 || uVar11 - 2 < 3);
  __unres(((uintptr_t)this),puVar8,__unres() + 0x10274fe,__unres());
  __unres(((uintptr_t)this),puVar8);
  uVar3 = 0;
  }
  return;
}

// ---- ResendBufferOverflow @ 01025794
bool RakNet::ReliabilityLayer::ResendBufferOverflow()
{
  // 0x01025794: 下标 = f08b4 & 0x1ff, 查 +0x68 起的 512 槽位表.
  uint32_t idx = __nf<uint32_t>(this, 0x8b4) & 0x1ff;
  return __nf<uint32_t>(this, 0x68 + idx * 4) != 0;
}

// ---- Reset @ 010266b0
void RakNet::ReliabilityLayer::Reset(bool b1, int n2, bool b3)
{
  // 0x010266b0: FreeMemory 的形参恒为 1; b1 为真时重建变量并把时基与 (n2 - 0x1c) 交给内嵌滑窗.
  this->FreeMemory(true);
  if (!b1) return;
  this->InitializeVariables();
  uint64_t t = RakNet::GetTimeUS();
  RakNet::CCRakNetSlidingWindow *sw = (RakNet::CCRakNetSlidingWindow *)(void *)((char *)this + 0xea0);
  sw->Init(t, (unsigned int)(n2 - 0x1c));
}

// ---- ResetPacketsAndDatagrams @ 0102544c
// datagramHistory 数组头: this+0xef4 基址 / +0xef8 元素数 / +0xefc 容量
// (字面池 0x010254b0=0xef4); 元素数超过 0x200 先 delete 旧块再重建 0x200 槽.
// 随后按 4 个成员偏移 0xf00/0xf0c/0xf18/0xf24 (池位 0x010254b4..0x010254bc) 清队列.
void RakNet::ReliabilityLayer::ResetPacketsAndDatagrams()
{
  uintptr_t iVar1 = 0;
  int32_t iVar2 = 0;
  iVar1 = (uintptr_t)raw_at(this, 0xef4);
  if (__nf<uint32_t>((void *)iVar1, 0x8) != 0) {
  iVar2 = 0x200;
  if (0x200 < __nf<uint32_t>((void *)iVar1, 0x8)) {
  if (__nf<int32_t>(this, 0xef4) != 0) {
  __unres(__nf<uint32_t>(this, 0xef4));
  }
  iVar2 = 0xef4;
  __nf<uint32_t>((void *)iVar1, 0x8) = 0;
  __nf<uint32_t>(this, 0xef4) = 0;
  }
  __nf<uint32_t>((void *)iVar1, 0x4) = 0;
  }
  __unres((uintptr_t)raw_at(this, 0xf00),1,iVar2,0xf00,__unres());
  __unres((uintptr_t)raw_at(this, 0xf0c),1);
  __unres((uintptr_t)raw_at(this, 0xf18),1);
  __unres((uintptr_t)raw_at(this, 0xf24),1);
  __nf<uint32_t>(this, 0xf30) = 0;
  return;
}

// ---- Send @ 01028a58
void RakNet::ReliabilityLayer::Send(char* p1, unsigned int n2, PacketPriority n3, PacketReliability n4, unsigned char n5, bool b6, int n7, unsigned long long n8, unsigned int n9)
{
  uintptr_t x10 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t puVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t uVar8 = 0;
  bool bVar9;
  bool bVar10;
  uint64_t uVar11 = 0;
  uint32_t uStack_48 = 0;
  int32_t iStack_3c = 0;
  uint64_t auStack_38[4];
if (0) {
// 编译降级: n4 = 2;
  }
// 编译降级: uStack_48 = n3;
if (0) {
  uStack_48 = 1;
  }
  uVar4 = (uintptr_t)n5 & -(uint)(n5 < 0x20);
  if (n2 == 0) {
  return;
  }
  uVar11 = __unres(((uintptr_t)this));
  iStack_3c = (int)uVar11;
  if (iStack_3c == 0) {
  // 未还原: (*(code *)**(undefined4 **)((uintptr_t)iRam01028cf8))((uintptr_t)iRam01028cfc,uRam01028d00);
  return;
  }
  uVar3 = n2 + 7U >> 3;
  __unres(((uintptr_t)auStack_38),(int)((uint64_t)uVar11 >> 0x20),n8,n9,uVar3,0);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 4000),((uintptr_t)auStack_38),__unres() + 0x1028af6,0x59);
  __unres(auStack_38);
  uVar7 = __nf<uint32_t>(this, 0xf90);
  uVar8 = __nf<uint32_t>(this, 0xf98);
  __nf<uint32_t>(this, 0xf90) = uVar3 + uVar7;
  __nf<uint32_t>(this, 0xf94) = __nf<int32_t>(this, 0xf94) + (uint)__unres(uVar3,uVar7);
  __nf<uint32_t>(this, 0xf98) = uVar3 + uVar8;
  __nf<uint32_t>(this, 0xf9c) = __nf<int32_t>(this, 0xf9c) + (uint)__unres(uVar3,uVar8);
  // 未还原: *(undefined4 *)(iStack_3c + 0x28) = param_9;
  // 未还原: *(undefined4 *)(iStack_3c + 0x2c) = param_10;
  if (b6 == '\0') {
  __unres(((uintptr_t)this),iStack_3c,p1);
  }
  else {
  __unres(((uintptr_t)this),iStack_3c,uVar3,1,__unres() + 0x1028c3a,0x640);
  __unres(((uint32_t)__unres()),p1,uVar3);
  }
  iVar1 = __unres();
  // 未还原: *(int *)(iStack_3c + 0x18) = param_3;
  uVar7 = ((uint32_t)__unres());
  // 未还原: *(uint *)(param_1 + iVar1) = uVar7 + 1 & 0xffffff;
  // 未还原: *(uint *)(iStack_3c + 0x20) = uVar7 & 0xffffff;
  // 未还原: *(uint *)(iStack_3c + 0x54) = uStack_48;
  // 未还原: *(uint *)(iStack_3c + 0x1c) = param_5;
  // 未还原: *(undefined4 *)(iStack_3c + 0x58) = param_11;
  iVar1 = __unres(((uintptr_t)this));
  iVar2 = __unres(((uintptr_t)this));
  bVar9 = iVar1 - (iVar2 + 7U >> 3) < uVar3;
  uVar3 = ((uint32_t)__unres());
  if (bVar9) {
  if (uVar3 == 0) {
  uVar3 = 2;
  // 未还原: *(undefined4 *)(iStack_3c + 0x1c) = 2;
  }
  else {
  if (uVar3 != 5) {
  if (uVar3 != 1) {
  bVar10 = uVar3 == 4;
  goto LAB_01028b9a;
  }
  // 未还原: *(undefined4 *)(iStack_3c + 0x1c) = 4;
  goto LAB_01028b9e;
  }
  uVar3 = 6;
  // 未还原: *(undefined4 *)(iStack_3c + 0x1c) = 6;
  }
  }
  else {
  bVar10 = uVar3 == 1 || uVar3 == 4;
  LAB_01028b9a:
  if (bVar10) {
  LAB_01028b9e:
  iVar1 = __unres();
  // 未还原: *(char *)(iStack_3c + 0xc) = (char)uVar4;
  iVar2 = ((uintptr_t)this) + uVar4 * 4;
  // 未还原: *(undefined4 *)(iStack_3c + 4) = *(undefined4 *)(iVar2 + iVar1);
  uVar4 = ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar2 + iRam01028ce0) = *(int *)(iVar2 + iRam01028ce0) + 1U & 0xffffff;
  // 未还原: *(uint *)(iStack_3c + 8) = uVar4 & 0xffffff;
  goto LAB_01028bc6;
  }
  }
  iVar2 = __unres();
  iVar1 = __unres();
  if ((uVar3 & 0xfffffffb) == 3) {
  // 未还原: *(char *)(iStack_3c + 0xc) = (char)uVar4;
  iVar5 = ((uintptr_t)this) + uVar4 * 4;
  uVar4 = ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar5 + iVar1) = *(int *)(iVar5 + iVar1) + 1U & 0xffffff;
  // 未还原: *(uint *)(iStack_3c + 4) = uVar4 & 0xffffff;
  // 未还原: *(undefined4 *)(iVar5 + iRam01028ce0) = 0;
  }
  LAB_01028bc6:
  if (bVar9) {
  __unres(((uintptr_t)this));
  }
  else {
  __unres();
  auStack_38[0] = __unres(((uintptr_t)this),((uint32_t)__unres()));
  __unres(((uintptr_t)this) + __unres(),((uintptr_t)auStack_38),&iStack_3c,__unres() + 0x1028bf0, __unres());
  iVar1 = ((uintptr_t)this) + ((uint32_t)__unres()) * 4;
  // 未还原: *(int *)(iVar1 + 0x960) = *(int *)(iVar1 + 0x960) + 1;
  // 未还原: param_1 = param_1 + *(int *)(iStack_3c + 0x54) * 8;
  puVar6 = (uintptr_t)(((uintptr_t)((uintptr_t)this) + 2416));
  uVar11 = __unres(((uint32_t)__unres()) + 7U >> 3);
// 编译降级: uVar11 = __unres(*(uintptr_t)puVar6,__nf<uint32_t>(this, 0x974),(int)uVar11, (int)((uint64_t)uVar11 >> 0x20));
  // 未还原: *puVar6 = uVar11;
  }
  return;
}

// ---- SendACKs @ 010281ac
// 待发 ACK 计数在 this+0xf64 (字面池 0x0102828c, 循环首 010281ca 与尾 01028232 各读一次);
// 区间表基址 this+0xf60 (010281d0 movs r3,#0xf6 / 010281d2 lsls r3,r3,#4);
// 首部标志位按字节读 this+0xf78 (字面池 0x01028290 / 01028248 ldrb r3,[r6,r3]);
// 拥塞窗口对象在 this+0xea0 (010281dc movs r3,#0xea / lsls #4).
void RakNet::ReliabilityLayer::SendACKs(RakNet::RakNetSocket2* p1, RakNet::SystemAddress& p2, unsigned long long n3, RakNet::RakNetRandom* p4, RakNet::BitStream& p5)
{
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uint32_t uVar1 = 0;
  uint32_t extraout_r1 = 0;
  uint32_t extraout_r1_00 = 0;
  uint8_t uStack_49 = 0;
  uint8_t auStack_48[8];
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint8_t auStack_38[4];
  uint32_t uStack_34 = 0;
  uint8_t uStack_30 = 0;
  uint8_t uStack_2f = 0;
  uint8_t uStack_2e = 0;
  uint8_t uStack_2d = 0;
  uVar1 = __unres();
  if (__nf<int32_t>(this, 0xf64) != 0) {
  do {
  __unres(x7);
  uStack_30 = 1;
  uStack_2f = 0;
  uStack_2e = 0;
  if (__nf<uint8_t>(this, 0xf78) == 0) {
  uStack_2d = 0;
  }
  else {
  __unres(((uintptr_t)((uintptr_t)this) + 0xea0),extraout_r1_00,p4,p5,&uStack_49,((uintptr_t)auStack_48),&uStack_40);
  uStack_34 = __unres(uStack_40,uStack_3c);
  uStack_2d = uStack_49;
  }
  __unres(x7);
  __unres(((uintptr_t)auStack_38),x7);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 0xf60),x7,uVar1,1);
  __unres(((uintptr_t)this),p1,p2,x7,x6);
// 编译降级: __unres(((uintptr_t)((uintptr_t)this) + 0xea0),extraout_r1,p4,p5,*x7 + 7U >> 3);
  } while (__nf<int32_t>(this, 0xf64) != 0);
  }
  return;
}

// ---- SendAcknowledgementPacket @ 0102a13c
// 64 位时间写进 this+0xe98 (字面池 0x0102a164=0xe98), 再把 datagram 号插进
// ACK 区间表 RangeList<uint24_t> (this+0xf60).
void RakNet::ReliabilityLayer::SendAcknowledgementPacket(RakNet::uint24_t n1, unsigned long long n2)
{
  uintptr_t puVar1 = 0;
  uint32_t auStack_14[4];
  puVar1 = (uintptr_t)raw_at(this, 0xe98);
  __nf<uint32_t>((void *)puVar1, 0x0) = (uint32_t)(n2 & 0xffffffffULL);
  __nf<uint32_t>((void *)puVar1, 0x4) = (uint32_t)((n2 >> 32) & 0xffffffffULL);
  auStack_14[0] = (uint32_t)n1;
  __unres(raw_at(this, 0xf60), raw_at(auStack_14, 0));
  return;
}

// ---- SendBitStream @ 010280ec
// BPS 队列基址 this+0x1040 (0102811e movs r3,#0x82 / 01028122 lsls r3,r3,#5), Push 行号 0x59 (0102812a);
// 统计块基址 this+0x1030 (字面池 0x010281a0 / 0102813a add r4,ip), 四个字分别落 +0 / +4 / +8 / +0xc.
void RakNet::ReliabilityLayer::SendBitStream(RakNet::RakNetSocket2* p1, RakNet::SystemAddress& p2, RakNet::BitStream* p3, RakNet::RakNetRandom* p4, unsigned long long n5)
{
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t iStack_48 = 0;
  uint32_t uStack_44 = 0;
  uint8_t auStack_40[20];
  uint32_t uStack_2c = 0;
  uVar2 = (__nf<uint32_t>(p3, 0x0) + 7U) >> 3;
  __unres(&iStack_48,p1,x6,x7,uVar2,0);
  __unres(raw_at(this, 0x1040),&iStack_48,__unres() + 0x102812c,0x59);
  __unres(&iStack_48);
  puVar3 = (uintptr_t)raw_at(this, 0x1030);
  uVar1 = __nf<uint32_t>(this, 0x1030);
  __nf<uint32_t>(this, 0x1030) = uVar1 + uVar2;
  __nf<uint32_t>(this, 0x1034) = __nf<uint32_t>(this, 0x1034) + (uint32_t)__unres(uVar1,uVar2);
  uVar1 = __nf<uint32_t>(this, 0x1038);
  __nf<uint32_t>(this, 0x1038) = uVar2 + uVar1;
  __nf<uint32_t>(this, 0x103c) = __nf<uint32_t>(this, 0x103c) + (uint32_t)__unres(uVar2,uVar1);
  __unres(auStack_40);
  uStack_2c = 0;
  iStack_48 = __nf<uint32_t>(p3, 0xc);
  uStack_44 = uVar2;
  __unres(((uintptr_t)auStack_40),p2);
  __unres();
  return;
}

// ---- SetSplitMessageProgressInterval @ 01024fbc
void RakNet::ReliabilityLayer::SetSplitMessageProgressInterval(int n1)
{
  __nf<uint32_t>(this, 0x10) = n1;
  return;
}

// ---- SetTimeoutTime @ 01024f7c
void RakNet::ReliabilityLayer::SetTimeoutTime(unsigned int n1)
{
  __nf<uint32_t>(this, 0x8c0) = n1;
  return;
}

// ---- SetUnreliableTimeout @ 01024fc0
void RakNet::ReliabilityLayer::SetUnreliableTimeout(unsigned int n1)
{
  // 0x01024fc0: 形参按毫秒转微秒后存 f0018 (64 位).
  __nf<uint64_t>(this, 0x18) = (uint64_t)n1 * 1000ull;
}

// ---- SplitPacket @ 01028688
void RakNet::ReliabilityLayer::SplitPacket(RakNet::InternalPacket* p1)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t puVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t uVar8 = 0;
  int32_t iVar9 = 0;
  uintptr_t piVar10 = 0;
  uintptr_t puVar11 = 0;
  uintptr_t puVar12 = 0;
  int32_t iVar13 = 0;
  uintptr_t puVar14 = 0;
  uintptr_t piVar15 = 0;
  uint64_t uVar16 = 0;
  uint8_t auStack_70[8];
  uint32_t uStack_68 = 0;
  uintptr_t piStack_64 = 0;
  uintptr_t piStack_60 = 0;
  uint32_t uStack_5c = 0;
  uintptr_t puStack_58 = 0;
  int32_t iStack_54 = 0;
  uint32_t uStack_50 = 0;
  uintptr_t puStack_4c = 0;
  uint32_t uStack_44 = 0;
  uint64_t uStack_40 = 0;
  uint64_t uStack_38 = 0;
  int32_t iStack_30 = 0;
  piVar15 = (uintptr_t)((uintptr_t)auStack_70);
  __nf<uint32_t>(p1, 0x14) = 1;
  iVar1 = __unres();
  uStack_5c = iVar1 + 7U >> 3;
  uStack_50 = __nf<uint32_t>(p1, 0x18) + 7 >> 3;
  iVar1 = __unres(((uintptr_t)this));
  iVar2 = __unres(((uintptr_t)this));
  uVar6 = iVar1 - (iVar2 + 7U >> 3);
  iVar1 = __unres(uStack_50 - 1,uVar6);
  uVar8 = __unres();
  iVar1 = iVar1 + 1;
  __nf<uint32_t>(p1, 0x14) = iVar1;
  uVar3 = iVar1 * 4;
  if (uVar3 <= uVar8) {
  iVar2 = -(uVar3 + 0xe & 0xfffffff8);
  piVar15 = (uintptr_t)(((uintptr_t)auStack_70) + iVar2);
  piStack_60 = (uintptr_t)(((uintptr_t)auStack_70) + iVar2 + 8);
  }
  else {
  // 未还原: piStack_60 = (int *)(*(code *)**(undefined4 **)((uintptr_t)iRam01028a4c)) (uVar3,(uintptr_t)iRam01028a50,uRam01028a54);
  iVar1 = __nf<uint32_t>(p1, 0x14);
  }
  uStack_68 = (uint)(uVar3 <= uVar8);
  if (0 < iVar1) {
  iVar1 = 0;
  puStack_4c = ((uintptr_t)p1 + 108);
  piVar10 = piStack_60;
  do {
  puVar4 = (uintptr_t)__unres(((uintptr_t)this));
  // 未还原: *piVar10 = (int)puVar4;
  // 未还原: *puVar4 = *param_2;
  // 未还原: puVar4[1] = param_2[1];
  // 未还原: puVar4[2] = param_2[2];
  // 未还原: *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(param_2 + 3);
  // 未还原: *(undefined2 *)((int)puVar4 + 0xe) = *(undefined2 *)((int)param_2 + 0xe);
  // 未还原: puVar4[4] = param_2[4];
  // 未还原: puVar4[5] = param_2[5];
  // 未还原: puVar4[6] = param_2[6];
  // 未还原: puVar4[7] = param_2[7];
  // 未还原: puVar4[8] = param_2[8];
  // 未还原: *(undefined1 *)(puVar4 + 9) = *(undefined1 *)(param_2 + 9);
  uVar7 = __nf<uint32_t>(p1, 0x2c);
  // 未还原: puVar4[10] = param_2[10];
  // 未还原: puVar4[0xb] = uVar7;
  uVar7 = __nf<uint32_t>(p1, 0x34);
  // 未还原: puVar4[0xc] = param_2[0xc];
  // 未还原: puVar4[0xd] = uVar7;
  uVar7 = __nf<uint32_t>(p1, 0x3c);
  // 未还原: puVar4[0xe] = param_2[0xe];
  // 未还原: puVar4[0xf] = uVar7;
  // 未还原: puVar4[0x10] = param_2[0x10];
  // 未还原: puVar4[0x11] = param_2[0x11];
  // 未还原: puVar4[0x12] = param_2[0x12];
  // 未还原: puVar4[0x13] = param_2[0x13];
  // 未还原: *(undefined1 *)(puVar4 + 0x14) = *(undefined1 *)(param_2 + 0x14);
  // 未还原: puVar4[0x15] = param_2[0x15];
  // 未还原: puVar4[0x16] = param_2[0x16];
  // 未还原: puVar4[0x17] = param_2[0x17];
  // 未还原: puVar4[0x18] = param_2[0x18];
  // 未还原: puVar4[0x19] = param_2[0x19];
  // 未还原: puVar4[0x1a] = param_2[0x1a];
  __unres(puVar4 + 0x1b,puStack_4c,0x80);
  // 未还原: *(undefined1 *)(*piVar10 + 0x24) = 0;
  if (iVar1 != 0) {
  uVar8 = ((uint32_t)__unres());
  // 未还原: *(uint *)((int)param_1 + iRam01028a20) = uVar8 + 1 & 0xffffff;
  __nf<uint32_t>(p1, 0x20) = uVar8 & 0xffffff;
  }
  iVar1 = iVar1 + 1;
  piVar10 = piVar10 + 1;
  } while (iVar1 < (uintptr_t)__nf<uint32_t>(p1, 0x14));
  }
  uStack_44 = 0;
  puStack_4c = 0;
  iStack_54 = uVar6 * 8;
// 编译降级: puStack_58 = &uStack_44;
  uVar3 = 0;
  piStack_64 = piStack_60;
  iVar1 = 0;
  uVar8 = uStack_50;
  piVar10 = piStack_60;
  do {
  iVar2 = ((uint32_t)__unres());
  uStack_50 = uVar8;
  // 未还原: *piVar15 = param_2[0x11] + iVar1;
  if ((int)uVar6 < (int)uVar8) {
  __unres(((uintptr_t)this),iVar2,puStack_58,__nf<uint32_t>(p1, 0x44));
  uStack_50 = uVar6;
  LAB_01028862:
  // 未还原: *(uint *)(*piVar10 + 0x18) = uStack_50 << 3;
  }
  else {
  __unres(((uintptr_t)this),iVar2,puStack_58,__nf<uint32_t>(p1, 0x44));
  if (uVar6 == uVar8) goto LAB_01028862;
  // 未还原: *(int *)(*piVar10 + 0x18) = param_2[6] - (int)puStack_4c;
  }
  iVar2 = __unres();
  iVar1 = iVar1 + uVar6;
  // 未还原: *(uint *)(*piVar10 + 0x10) = uVar3;
  uVar3 = uVar3 + 1;
  // 未还原: *(undefined2 *)(*piVar10 + 0xe) = *(undefined2 *)((int)param_1 + iVar2);
  iVar9 = ((uint32_t)__unres());
  piVar10 = piVar10 + 1;
  // 未还原: *(undefined4 *)(iVar9 + 0x14) = param_2[5];
  uVar8 = uVar8 - uVar6;
  puStack_4c = (uintptr_t)((uintptr_t)puStack_4c + iStack_54);
  if ((uintptr_t)__nf<uint32_t>(p1, 0x14) <= uVar3) {
  // 未还原: *(short *)((int)param_1 + iVar2) = *(short *)((int)param_1 + iVar2) + 1;
  // 0x01028876: movs r3,#0x88; lsls r3,r3,#4 (= 0x880); 0x0102887c: strb r2(=0),[r5,r3] —— 清 0x880 处标志.
  __nf<uint8_t>(this, 0x880) = 0;
  iVar1 = 0;
  iVar2 = __unres() + (uintptr_t)((uintptr_t)this);
  if (0 < (uintptr_t)__nf<uint32_t>(p1, 0x14)) {
  piVar10 = piStack_64;
  puStack_4c = ((uintptr_t)this);
  do {
  puVar4 = puStack_4c;
  // 未还原: *(uint *)(*piVar10 + 0x40) = uStack_5c;
  __unres(puStack_4c,((uint32_t)__unres()));
  uVar16 = __unres(puVar4,((uint32_t)__unres()));
  uVar8 = (uint)((uint64_t)uVar16 >> 0x20);
  uStack_40 = uVar16;
  if (((uint32_t)__unres()) == '\0') {
  uVar3 = ((uint32_t)__unres());
  if ((uVar3 == 0) || (uVar6 = uVar3 - 1 >> 1, uVar3 <= uVar6)) {
  LAB_01028908:
  iStack_30 = ((uint32_t)__unres());
  uStack_38 = uVar16;
  __unres(iVar2,&uStack_38,__unres() + 0x1028928,__unres());
  // 未还原: *(undefined1 *)(iVar2 + 0xc) = 1;
  }
  else {
  uStack_50 = ((uint32_t)__unres());
  puVar11 = (uintptr_t)(uStack_50 + uVar6 * 0x10);
  uVar5 = ((uint32_t)__unres());
  if ((uVar5 <= uVar8) && ((uVar5 != uVar8 || (((uint32_t)__unres()) <= (uint)uVar16)))) {
  puVar11 = (uintptr_t)(uVar6 * 0x10 + 0x10 + uStack_50);
  do {
  puVar12 = puVar11;
  uVar6 = uVar6 + 1;
  if (uVar6 == uVar3) goto LAB_01028908;
  } while ((((uint32_t)__unres()) <= uVar8) && ((puVar11 = puVar12 + 4, ((uint32_t)__unres()) != uVar8 || (((uint32_t)__unres()) <= (uint)uVar16))) );
  }
  // 未还原: *piVar15 = uRam01028a34;
  __unres(iVar2,&uStack_40,piVar10,__unres() + 0x10289f2);
  }
  }
  else {
  iStack_30 = ((uint32_t)__unres());
  uStack_38 = uVar16;
  __unres(iVar2,&uStack_38,__unres() + 0x10289ce,__unres());
  }
  iVar9 = ((uint32_t)__unres()) * 4 + (uintptr_t)puStack_4c;
  // 未还原: *(int *)(iVar9 + 0x960) = *(int *)(iVar9 + 0x960) + 1;
  iVar9 = ((uint32_t)__unres());
  piVar10 = piVar10 + 1;
  iVar13 = ((uint32_t)__unres()) * 8 + (uintptr_t)puStack_4c;
  puVar14 = (uintptr_t)(iVar13 + 0x970);
  uVar16 = __unres(((uint32_t)__unres()) + 7U >> 3);
// 编译降级: uVar16 = __unres(*(uintptr_t)puVar14,((uint32_t)__unres()),(int)uVar16, (int)((uint64_t)uVar16 >> 0x20));
  // 未还原: *puVar14 = uVar16;
  iVar1 = iVar1 + 1;
  } while (iVar1 < (uintptr_t)__nf<uint32_t>(p1, 0x14));
  // 未还原: param_1 = puStack_4c;
  }
  __unres(((uintptr_t)this),p1);
  if (uStack_68 == 0) {
  // 未还原: (*(code *)**(undefined4 **)((uintptr_t)iRam01028a38)) (piStack_60,(uintptr_t)iRam01028a3c,uRam01028a40);
  }
  return;
  }
  } while ( true );
}

// ---- TagMostRecentPushAsSecondOfPacketPair @ 010254c0
bool RakNet::ReliabilityLayer::TagMostRecentPushAsSecondOfPacketPair()
{
  // 0x010254c0: 最近压栈的两条记录 (+0xf18 缓冲, +0xf1c 条数) 各自末字节置 1.
  uint32_t n = __nf<uint32_t>(this, 0xf1c);
  if (n > 1) {
    uint8_t *data = (uint8_t *)(uintptr_t)__nf<uint32_t>(this, 0xf18);
    data[n - 2] = 1;
    data[n - 1] = 1;
  }
  return n > 1;
}

// ---- Update @ 01028f20
void RakNet::ReliabilityLayer::Update(RakNet::RakNetSocket2* p1, RakNet::SystemAddress& p2, int n3, unsigned long long n4, unsigned int n5, _cg_tmpl_DataStructures_List_RakNet_PluginInterface2& p6, RakNet::RakNetRandom* p7, RakNet::BitStream& p8)
{
  uintptr_t x9 = 0;
  int64_t lVar1 = 0;
  uint8_t bVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t extraout_r1 = 0;
  uint32_t extraout_r1_00 = 0;
  uint32_t extraout_r1_01 = 0;
  uint32_t extraout_r1_02 = 0;
  uint32_t extraout_r1_03 = 0;
  uint32_t extraout_r1_04 = 0;
  uintptr_t puVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t uVar8 = 0;
  uintptr_t piVar9 = 0;
  int32_t iVar10 = 0;
  uintptr_t puVar11 = 0;
  int32_t iVar12 = 0;
  uintptr_t puVar13 = 0;
  uint32_t uVar14 = 0;
  int32_t iVar15 = 0;
  uintptr_t piVar16 = 0;
  int32_t iVar17 = 0;
  int32_t iVar18 = 0;
  int32_t iVar19 = 0;
  uintptr_t pcVar20 = 0;
  uintptr_t puVar21 = 0;
  uint32_t uVar22 = 0;
  uintptr_t puVar23 = 0;
  uintptr_t puVar24 = 0;
  uint32_t uVar25 = 0;
  uint32_t uVar26 = 0;
  uintptr_t pcVar27 = 0;
  uintptr_t puVar28 = 0;
  int8_t cVar29 = 0;
  int32_t iVar30 = 0;
  bool bVar31;
  uint64_t uVar32 = 0;
  int64_t lVar33 = 0;
  uint32_t uStack_a0 = 0;
  uint32_t uStack_9c = 0;
  int32_t iStack_4c = 0;
  int32_t aiStack_48[4];
  int32_t aiStack_38[4];
  uint8_t uStack_30 = 0;
  uint8_t uStack_2f = 0;
  int8_t cStack_2e = 0;
  uint8_t uStack_2d = 0;
  uint8_t uStack_2c = 0;
  uint8_t uStack_2b = 0;
  lVar1 = CONCAT44(n5,n4);
  iVar12 = __unres() + 0x1028f3a;
  puVar13 = (uintptr_t)((uintptr_t)raw_at(this, 0xe40));
  uVar22 = ((uint32_t)__unres());
  uVar26 = __nf<uint32_t>(this, 0xe44);
  if ((n5 < uVar26 || n5 == uVar26) && ((n5 != uVar26 || (n4 <= uVar22)))) {
  // 未还原: *puVar13 = param_5;
  __nf<uint32_t>(this, 0xe44) = n5;
  return;
  }
  // 未还原: *puVar13 = param_5;
  __nf<uint32_t>(this, 0xe44) = n5;
  uStack_a0 = n4 - uVar22;
  if ((n5 - uVar26 == (uint)(n4 < uVar22)) && (uStack_a0 <= __unres())) {
  uStack_9c = 0;
  }
  else {
  uStack_a0 = __unres();
  uStack_9c = __unres();
  }
  uVar26 = __nf<uint32_t>(this, 0x1c);
  uVar22 = __nf<uint32_t>(this, 0x18);
  if (uVar22 != 0 || uVar26 != 0) {
  puVar13 = (uintptr_t)(__unres() + ((uintptr_t)this));
  uVar7 = ((uint32_t)__unres());
  uVar14 = ((uint32_t)__unres());
  if ((uStack_9c < uVar14) || ((uVar14 == uStack_9c && (uStack_a0 < uVar7)))) {
  // 未还原: *puVar13 = uVar7 - uStack_a0;
  // 未还原: puVar13[1] = (uVar14 - uStack_9c) - (uint)(uVar7 < uStack_a0);
  iVar15 = __nf<int32_t>(this, 0x990);
  goto joined_r0x01029038;
  }
  iVar15 = ((uint32_t)__unres());
  if (iVar15 != 0) {
  iVar3 = ((uint32_t)__unres());
  iVar30 = __unres() + 0x1028fc4;
  while( true ) {
  uVar7 = ((uint32_t)__unres()) + uVar26 + (uint)__unres(((uint32_t)__unres()),uVar22);
  if ((n5 <= uVar7) && ((n5 != uVar7 || (n4 <= ((uint32_t)__unres()) + uVar22)))) goto LAB_01029022;
  __unres(((uintptr_t)this),iVar15,iVar30,__unres());
  // 未还原: *(undefined4 *)(iVar15 + 0x44) = 0;
  iVar17 = ((uint32_t)__unres());
  __unres(((uintptr_t)this),iVar15);
  if (iVar15 == iVar3) break;
  uVar22 = __nf<uint32_t>(this, 0x18);
  uVar26 = __nf<uint32_t>(this, 0x1c);
  iVar15 = iVar17;
  }
  uVar22 = __nf<uint32_t>(this, 0x18);
  uVar26 = __nf<uint32_t>(this, 0x1c);
  }
  LAB_01029022:
  // 未还原: *puVar13 = uVar26 << 0x1f | uVar22 >> 1;
  // 未还原: puVar13[1] = uVar26 >> 1;
  }
  iVar15 = __nf<int32_t>(this, 0x990);
  joined_r0x01029038:
  if (iVar15 != 0) {
  uVar32 = __unres(n4,n5,__unres(),__unres());
  iVar15 = __unres(((uintptr_t)this),(int)((uint64_t)uVar32 >> 0x20),(int)uVar32,0);
  if (iVar15 != 0) {
  // 未还原: *(undefined1 *)(param_1 + iRam01029214) = 1;
  return;
  }
  }
  iVar30 = ((uintptr_t)((uintptr_t)this) + 3744);
  uVar22 = uStack_9c;
  iVar15 = __unres(iVar30,uStack_a0,n4,n5,uStack_a0,uStack_9c);
  if (iVar15 != 0) {
  __unres();
  }
  if (__nf<int32_t>(this, 0xf70) != 0) {
  __unres(x9);
  uStack_2f = 1;
  uStack_30 = 0;
  cStack_2e = '\0';
  __unres(((uintptr_t)aiStack_38),x9);
  uVar4 = __unres(((uintptr_t)this));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)this) + __unres(),x9,uVar4,1);
  __unres(((uintptr_t)this),p1,p2,x9,p8,uVar22,n4,n5);
  }
  uStack_2b = __unres(iVar30);
  iVar15 = __unres();
  uStack_2c = ((uint32_t)__unres());
  // 未还原: *(char *)(param_1 + iRam010291f4) = '\x01' - (*(int *)(param_1 + iRam010291f8) == 0);
  uVar32 = __unres(((uintptr_t)this));
  cVar29 = '\x01';
  if ((int)uVar32 != 0) {
  cVar29 = ((uint32_t)__unres());
  }
  __unres(iVar30,(int)((uint64_t)uVar32 >> 0x20),n4,n5,cVar29);
// 编译降级: uVar26 = ((uintptr_t)((uintptr_t)&p6 + 7))U >> 3;
  puVar13 = (uintptr_t)(((uintptr_t)this) + __unres());
  // 未还原: *puVar13 = uVar26;
  // 未还原: puVar13[1] = 0;
  uVar32 = __unres(iVar30);
  // 未还原: *(undefined8 *)(param_1 + iRam01029200) = uVar32;
  puVar13 = (uintptr_t)(((uintptr_t)this) + __unres());
  uVar7 = __unres() + ((uint32_t)__unres()) + (uint)__unres(__unres(),((uint32_t)__unres()));
  uVar22 = n5;
  if ((uVar7 < n5) || ((n5 == uVar7 && (uVar22 = n4, __unres() + ((uint32_t)__unres()) < n4)))) {
  puVar5 = (uintptr_t)(((uintptr_t)((uintptr_t)this) + 3984));
  do {
  puVar23 = puVar5 + 8;
  __unres(puVar5,uVar22,n4,n5);
  uVar22 = extraout_r1_01;
  puVar5 = puVar23;
  } while (puVar13 != puVar23);
  // 未还原: *puVar13 = param_5;
  // 未还原: puVar13[1] = param_6;
  }
  uVar22 = __unres();
  uVar7 = __nf<uint32_t>(this, 0x48);
  if (uVar7 != 0) {
  uVar14 = 0;
  iVar15 = __unres() + 0x10290fc;
  while (uVar14 < uVar7) {
  iVar3 = __nf<int32_t>(this, 0x44) + uVar14 * 0x10;
  uVar8 = ((uint32_t)__unres());
  uVar6 = (n5 - ((uint32_t)__unres())) - (uint)(n4 < uVar8);
  if ((uVar22 < uVar6) || ((uVar6 == uVar22 && (n4 - uVar8 == -1)))) {
  uVar14 = uVar14 + 1;
  }
  else {
  aiStack_48[0] = __unres(((uintptr_t)this));
  __unres(((uintptr_t)this),aiStack_48[0],5,0,iVar15,__unres());
  // 未还原: *(undefined4 *)(aiStack_48[0] + 0x18) = 0x28;
// 编译降级: *((uint32_t)__unres()) = 0xf;
  __unres(((uint32_t)__unres()) + 1, __nf<int32_t>(this, 0x44) + uVar14 * 0x10 + 4,4);
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)this),((uintptr_t)aiStack_48),iVar15,__unres()) ;
  uVar7 = __nf<uint32_t>(this, 0x48);
  if (uVar14 < uVar7) {
  __unres(((uintptr_t)((uintptr_t)this) + 68),uVar14);
  uVar7 = __nf<uint32_t>(this, 0x48);
  }
  }
  }
  }
  if (cVar29 != '\0') {
  uStack_30 = 0;
  uStack_2f = 0;
  uStack_2d = 0;
  __unres(((uintptr_t)this));
  uVar32 = __unres(iVar30,__nf<uint32_t>(this, 0xef0),n4,n5,uStack_a0,uStack_9c, __nf<uint32_t>(this, 0xef0),uStack_2c);
  iVar15 = (int)uVar32;
  iVar3 = __unres(iVar30,(int)((uint64_t)uVar32 >> 0x20),n4,n5,uStack_a0,uStack_9c, __nf<uint32_t>(this, 0xef0),uStack_2c);
  if ((iVar15 < 1) && (iVar3 < 1)) {
  __nf<uint8_t>(this, 0x940) = 1;
  }
  else {
  __nf<uint8_t>(this, 0x940) = 0;
  // 未还原: *(undefined4 *)(param_1 + iRam01029614) = 0;
  uVar4 = __unres(n4,n5,__unres(),__unres());
  iVar17 = 0;
  while (uVar22 = iVar17 + 7U >> 3, (int)uVar22 < iVar3) {
  iVar17 = __unres(((uintptr_t)this));
  if (iVar17 != 0) {
  LAB_01029780:
  uVar22 = ((uint32_t)__unres()) + 7U >> 3;
  break;
  }
  bVar31 = false;
  do {
  iVar17 = ((uint32_t)__unres());
  uVar22 = (n5 - ((uint32_t)__unres())) - (uint)(n4 < ((uint32_t)__unres()));
  if ((__unres() < uVar22) || (((uVar22 == __unres() && (n4 - ((uint32_t)__unres()) == -1)) || (iVar10 = ((uint32_t)__unres()), iVar18 = ((uint32_t)__unres()), iVar19 = __nf<int32_t>(this, 0xf30), uVar22 = __unres(((uintptr_t)this)), uVar22 < (uint)(iVar10 + iVar18 + iVar19))))) {
  __unres(((uintptr_t)this));
  if (!bVar31) goto LAB_01029780;
  break;
  }
  __unres(((uintptr_t)this),0);
  uVar22 = ((uint32_t)__unres()) + 7U >> 3;
  __unres(((uintptr_t)aiStack_48),extraout_r1_02,n4,n5,uVar22,0);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 4064),((uintptr_t)aiStack_48),__unres() + 0x1029554,0x59);
  __unres(aiStack_48);
  uVar7 = __nf<uint32_t>(this, 0xfd0);
  __nf<uint32_t>(this, 0xfd0) = uVar22 + uVar7;
  __nf<uint32_t>(this, 0xfd4) = __nf<int32_t>(this, 0xfd4) + (uint)__unres(uVar22,uVar7);
  iVar10 = __nf<int32_t>(this, 0xfdc) + (uint)__unres(uVar22,__nf<uint32_t>(this, 0xfd8));
  __nf<uint32_t>(this, 0xfd8) = uVar22 + __nf<uint32_t>(this, 0xfd8);
  __nf<int32_t>(this, 0xfdc) = iVar10;
  __unres(((uintptr_t)this),iVar10,n4,n5,iVar17,1);
  // 未还原: *(char *)(iVar17 + 0x50) = *(char *)(iVar17 + 0x50) + '\x01';
  __unres(iVar30,extraout_r1_03,n4,n5,((uint32_t)__unres()), ((uint32_t)__unres()));
  lVar33 = __unres(iVar30,((uint32_t)__unres()));
  // 未还原: *(longlong *)(iVar17 + 0x38) = lVar33;
  // 未还原: *(longlong *)(iVar17 + 0x30) = lVar33 + lVar1;
  if (__nf<uint32_t>(p7, 0x4) != 0) {
  uVar22 = 0;
  pcVar20 = ((uint32_t)__unres());
  do {
  while( true ) {
  piVar9 = ((uint32_t)__unres());
  pcVar27 = ((uint32_t)__unres());
  iVar10 = __nf<int32_t>(this, 0xf10);
  __unres(((uintptr_t)aiStack_48),iVar30);
  if (pcVar27 == pcVar20) break;
  uVar22 = uVar22 + 1;
  // 未还原: (*pcVar27)(piVar9,iVar17,aiStack_48[0] + iVar10,*param_3,param_3[1],param_3[2], param_3[3],param_3[4],uVar4,1);
  if ((uintptr_t)__nf<uint32_t>(p7, 0x4) <= uVar22) goto LAB_0102968a;
  }
  uVar22 = uVar22 + 1;
  } while (uVar22 < (uintptr_t)__nf<uint32_t>(p7, 0x4));
  }
  LAB_0102968a:
  uStack_9c = 0;
  __unres(((uintptr_t)this),iVar17,n4,n5,0,0);
  iVar17 = __unres(((uintptr_t)this));
  bVar31 = true;
  } while (iVar17 == 0);
  iVar17 = ((uint32_t)__unres());
  }
  iVar3 = __unres();
  if ((int)uVar22 < iVar15) {
  // 未还原: *(undefined4 *)(param_1 + iRam01029a00) = 0;
  while ((iVar17 = __unres(((uintptr_t)this)), iVar17 == 0 && (((int)(((uint32_t)__unres()) + 7U >> 3) < iVar15 || ((((uint32_t)__unres()) == 0 && (((uint32_t)__unres()) == 1))) )))) {
  bVar2 = 0;
if (0) {
  bVar2 = 1;
if (0) {
  bVar2 = -(uVar26 < ((uint32_t)__unres())) & 1;
  }
  }
  __nf<uint8_t>(this, 0x950) = bVar2;
  do {
  while( true ) {
  if ((((uint32_t)__unres()) == 0) || (__nf<int8_t>(this, 0x950) != '\0')) goto LAB_01029820;
  puVar13 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) != 0) break;
  __unres(__unres() + ((uintptr_t)this),0);
  iVar17 = ((uint32_t)__unres()) * 4 + ((uintptr_t)this);
  // 未还原: *(int *)(iVar17 + 0x960) = *(int *)(iVar17 + 0x960) + -1;
  iVar17 = ((uint32_t)__unres()) * 8 + ((uintptr_t)this);
  puVar24 = (uintptr_t)(iVar17 + 0x970);
  uVar32 = __unres(((uint32_t)__unres()) + 7 >> 3);
// 编译降级: uVar32 = __unres(*(uintptr_t)puVar24,((uint32_t)__unres()), (int)uVar32,(int)((uint64_t)uVar32 >> 0x20));
  // 未还原: *puVar24 = uVar32;
  __unres(((uintptr_t)this),puVar13);
  }
  uVar22 = __unres(((uintptr_t)this),puVar13);
  // 未还原: puVar13[0x10] = uVar22;
  iVar17 = __nf<int32_t>(this, 0xf30);
  uVar14 = ((uint32_t)__unres());
  uVar7 = __unres(((uintptr_t)this));
  if (uVar7 < iVar17 + uVar14 + uVar22) break;
  uStack_9c = (uint)(((uint32_t)__unres()) - 6 < 2 || ((uint32_t)__unres()) - 2 < 3);
  __unres(__unres() + ((uintptr_t)this),0);
  iVar17 = ((uint32_t)__unres()) * 4 + ((uintptr_t)this);
  // 未还原: *(int *)(iVar17 + 0x960) = *(int *)(iVar17 + 0x960) + -1;
  iVar17 = ((uint32_t)__unres()) * 8 + ((uintptr_t)this);
  puVar24 = (uintptr_t)(iVar17 + 0x970);
  uVar32 = __unres(((uint32_t)__unres()) + 7 >> 3);
// 编译降级: uVar32 = __unres(*(uintptr_t)puVar24,((uint32_t)__unres()), (int)uVar32,(int)((uint64_t)uVar32 >> 0x20));
  // 未还原: *puVar24 = uVar32;
  if (uStack_9c == 0) {
  iVar17 = (int)((uint64_t)uVar32 >> 0x20);
  if (((uint32_t)__unres()) == 5) {
  __unres(((uintptr_t)aiStack_48),iVar30);
  uVar22 = __nf<int32_t>(this, 0xf10) + aiStack_48[0];
  uVar14 = ((uint32_t)__unres());
  lVar33 = __unres(iVar30,(char)((uint32_t)__unres()) + '\x01');
  iVar17 = (int)((uint64_t)lVar33 >> 0x20);
  uVar7 = __nf<uint32_t>(this, 0x48);
  if (uVar7 == __nf<uint32_t>(this, 0x4c)) {
  if (uVar7 == 0) {
  __nf<uint32_t>(this, 0x4c) = 0x10;
  iVar17 = 0x100;
  }
  else {
  uVar6 = uVar7 * 2;
  __nf<uint32_t>(this, 0x4c) = uVar6;
  if (uVar6 == 0) goto LAB_010298ec;
  iVar17 = uVar7 << 5;
  if (0x7f00000 < uVar6) {
  iVar17 = -1;
  }
  }
  uVar32 = __unres(iVar17,((uint32_t)__unres()));
  iVar17 = (int)((uint64_t)uVar32 >> 0x20);
  puVar28 = (uintptr_t)uVar32;
  if (puVar28 == 0) goto LAB_010298ec;
  iVar17 = __nf<int32_t>(this, 0x44);
  if (iVar17 == 0) {
  LAB_01029c1e:
  uVar7 = __nf<uint32_t>(this, 0x48);
  }
  else {
  if (__nf<int32_t>(this, 0x48) == 0) {
  LAB_01029c18:
  __unres();
  goto LAB_01029c1e;
  }
  uVar6 = 0;
  puVar11 = puVar28;
  while( true ) {
  puVar21 = (uintptr_t)(iVar17 + uVar6 * 0x10);
  uVar6 = uVar6 + 1;
  // 未还原: *puVar11 = *puVar21;
  // 未还原: puVar11[1] = puVar21[1];
  uVar25 = ((uint32_t)__unres());
  // 未还原: puVar11[2] = puVar21[2];
  // 未还原: puVar11[3] = uVar25;
  uVar7 = __nf<uint32_t>(this, 0x48);
  puVar11 = puVar11 + 4;
  if (uVar7 <= uVar6) break;
  iVar17 = __nf<int32_t>(this, 0x44);
  }
  if (__nf<int32_t>(this, 0x44) != 0) goto LAB_01029c18;
  }
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x44) = (uint32_t)(uintptr_t)puVar28;
  }
  else {
  puVar28 = (uintptr_t)__nf<uint32_t>(this, 0x44);
  if (puVar28 == 0) goto LAB_010298ec;
  }
  puVar5 = puVar28 + uVar7 * 4;
  // 未还原: *puVar5 = uVar22 & 0xffffff;
  // 未还原: puVar5[1] = uVar14;
  // 未还原: *(longlong *)(puVar5 + 2) = lVar33 + lVar1;
  __nf<int32_t>(this, 0x48) = __nf<int32_t>(this, 0x48) + 1;
  iVar17 = (int)(lVar33 + lVar1);
  }
  }
  else {
  // 未还原: *(undefined1 *)(puVar13 + 9) = 1;
  iVar17 = __unres();
  // 未还原: *puVar13 = *(uint *)(param_1 + iRam01029c78);
  lVar33 = __unres(iVar30,(char)((uint32_t)__unres()) + '\x01');
  // 未还原: *(longlong *)(puVar13 + 0xe) = lVar33;
  // 未还原: *(longlong *)(puVar13 + 0xc) = lVar33 + lVar1;
  // 未还原: *(uint **)((*puVar13 & 0x1ff) * 4 + 0x68 + param_1) = puVar13;
  __nf<int32_t>(this, 0x990) = __nf<int32_t>(this, 0x990) + 1;
  uVar22 = ((uint32_t)__unres()) + 7 >> 3;
  puVar5 = (uintptr_t)(__unres() + ((uintptr_t)this));
  uVar7 = ((uint32_t)__unres());
  // 未还原: *puVar5 = uVar22 + uVar7;
  // 未还原: puVar5[1] = puVar5[1] + (uint)CARRY4(uVar22,uVar7);
  __unres(((uintptr_t)this),puVar13,n4,n5,1,1);
  // 未还原: *(uint *)(param_1 + iVar17) = *(int *)(param_1 + iVar17) + 1U & 0xffffff;
  }
  LAB_010298ec:
  uVar22 = ((uint32_t)__unres()) + 7 >> 3;
  __unres(((uintptr_t)aiStack_48),iVar17,n4,n5,uVar22,0);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 4032),((uintptr_t)aiStack_48),__unres() + 0x102991e,0x59);
  __unres(aiStack_48);
  uVar7 = __nf<uint32_t>(this, 0xfb0);
  __nf<uint32_t>(this, 0xfb0) = uVar22 + uVar7;
  __nf<uint32_t>(this, 0xfb4) = __nf<int32_t>(this, 0xfb4) + (uint)__unres(uVar22,uVar7);
  iVar17 = __nf<int32_t>(this, 0xfbc) + (uint)__unres(uVar22,__nf<uint32_t>(this, 0xfb8));
  __nf<uint32_t>(this, 0xfb8) = uVar22 + __nf<uint32_t>(this, 0xfb8);
  __nf<int32_t>(this, 0xfbc) = iVar17;
  __unres(((uintptr_t)this),iVar17,n4,n5,puVar13,uStack_9c);
  // 未还原: *(char *)(puVar13 + 0x14) = (char)puVar13[0x14] + '\x01';
  if (__nf<uint32_t>(p7, 0x4) != 0) {
  uVar22 = 0;
  pcVar20 = ((uint32_t)__unres());
  do {
  while( true ) {
  piVar9 = ((uint32_t)__unres());
  pcVar27 = ((uint32_t)__unres());
  iVar17 = __nf<int32_t>(this, 0xf10);
  __unres(((uintptr_t)aiStack_48),iVar30);
  if (pcVar27 == pcVar20) break;
  uVar22 = uVar22 + 1;
  uStack_9c = __nf<uint32_t>(&p2, 0x8);
  // 未还原: (*pcVar27)(piVar9,puVar13,aiStack_48[0] + iVar17,*param_3,param_3[1],uStack_9c, param_3[3],param_3[4],uVar4,1);
  if ((uintptr_t)__nf<uint32_t>(p7, 0x4) <= uVar22) goto LAB_010299f0;
  }
  uVar22 = uVar22 + 1;
  } while (uVar22 < (uintptr_t)__nf<uint32_t>(p7, 0x4));
  }
  LAB_010299f0:
  iVar17 = __unres(((uintptr_t)this));
  } while (iVar17 == 0);
  LAB_01029820:
  if (__nf<int32_t>(this, 0xf30) == 0) break;
  __unres(((uintptr_t)this));
  }
  }
  }
  if (__nf<int32_t>(this, 0xf10) != 0) {
  uStack_a0 = 0;
  do {
  if (uStack_a0 == 0) {
  __unres(((uintptr_t)aiStack_48),iVar30);
  uVar26 = 0;
  aiStack_38[0] = aiStack_48[0];
// 编译降级: cStack_2e = *((uint32_t)__unres());
// 编译降级: uVar22 = *((uint32_t)__unres());
  __unres(x9);
  __unres(((uintptr_t)aiStack_38),x9);
  bVar31 = false;
  if (uVar22 != 0) goto LAB_01029326;
  LAB_01029722:
  aiStack_48[0] = aiStack_38[0];
  __unres(((uintptr_t)this),((uintptr_t)aiStack_48),n4,n5);
  uVar4 = extraout_r1_04;
  }
  else {
  uStack_2c = 1;
  __unres(((uintptr_t)aiStack_48),iVar30);
  aiStack_38[0] = aiStack_48[0];
  cStack_2e = ((uint32_t)__unres());
  if ((cStack_2e == '\0') || (((uint32_t)__unres()) == '\0')) {
  iVar12 = (uStack_a0 + __unres()) * 4;
  uVar26 = ((uint32_t)__unres());
  uVar22 = ((uint32_t)__unres());
  __unres(x9);
  __unres(((uintptr_t)aiStack_38),x9);
  bVar31 = false;
  if (uVar22 <= uVar26) goto LAB_01029722;
  }
  else {
  iVar12 = (uStack_a0 + __unres()) * 4;
  uVar26 = ((uint32_t)__unres());
  uVar22 = ((uint32_t)__unres());
  __unres(x9);
  __unres(((uintptr_t)aiStack_38),x9);
  bVar31 = true;
  if (uVar22 <= uVar26) {
  __unres();
  }
  }
  LAB_01029326:
  iVar12 = __unres();
  iVar15 = 0;
  iVar3 = uVar26 << 2;
  do {
  piVar16 = (uintptr_t)(((uint32_t)__unres()) + iVar3);
  piVar9 = (uintptr_t)((uint32_t)__unres());
  if (1 < (uintptr_t)((uint32_t)__unres())) {
  if (iVar15 == 0) {
  iStack_4c = aiStack_38[0];
// 编译降级: aiStack_48[0] = *(uintptr_t)((uint32_t)__unres());
  iVar15 = __unres(((uintptr_t)this),&iStack_4c,((uintptr_t)aiStack_48),aiStack_48[0],n4,n5);
  piVar16 = ((uint32_t)__unres());
  piVar9 = ((uint32_t)__unres());
  }
  else {
  aiStack_48[0] = ((uint32_t)__unres());
  iVar15 = __unres(((uintptr_t)this),iVar15,aiStack_48);
  piVar16 = ((uint32_t)__unres());
  piVar9 = ((uint32_t)__unres());
  }
  }
  uVar26 = uVar26 + 1;
  uStack_9c = n5;
  __unres(((uintptr_t)this),x9,piVar9,piVar16,n4,n5);
  iVar3 = iVar3 + 4;
  } while (uVar26 < uVar22);
  uVar4 = extraout_r1;
  if (bVar31) {
  __unres();
  uVar4 = extraout_r1_00;
  }
  if (iVar15 == 0) goto LAB_01029722;
  }
  __unres(iVar30,uVar4,n4,n5,0x25);
  __unres(((uintptr_t)this),p1,p2,x9,p8,uStack_9c,n4,n5);
  bVar31 = ((uint32_t)__unres()) != 0;
  // 未还原: *(bool *)(param_1 + iRam0102960c) = bVar31;
  uVar22 = (uint)bVar31;
  __nf<uint32_t>(this, 0xf44) = n5 & -(uint)(uVar22 != 0);
  __nf<uint32_t>(this, 0xf40) = n4 & -uVar22;
  uStack_a0 = uStack_a0 + 1;
  } while (uStack_a0 < __nf<uint32_t>(this, 0xf10));
  }
  __unres(((uintptr_t)this));
  // 未还原: *(char *)(param_1 + iRam0102960c) = '\x01' - (*(int *)(param_1 + iRam01029608) == 0);
  }
  return;
}

// ---- UpdateWindowFromAck @ 01024fe8
void RakNet::ReliabilityLayer::UpdateWindowFromAck(unsigned long long n1)
{
  return;
}

// ---- UpdateWindowFromPacketloss @ 01024fe4
void RakNet::ReliabilityLayer::UpdateWindowFromPacketloss(unsigned long long n1)
{
  return;
}

// ---- ValidateResendList @ 01025790
void RakNet::ReliabilityLayer::ValidateResendList()
{
  return;
}

// ---- WriteToBitStreamFromInternalPacket @ 01025050
// 逐字段写: 可靠性 3 位在包 +0x1c (0102505e ldr r1,[r3,#0x1c] 及 5/6/7 折成 0/2/3),
// 是否分片在 +0x14 (0102506c ldr r2,[r2,#0x14]), 位数在 +0x18, 有序号 +0x4 / 顺序号 +0x8,
// 数据在 +0x44 按 (位数+7)>>3 字节写; 每次写前把 numberOfBitsUsed(this=f0000) 对齐到 8 位.
int RakNet::ReliabilityLayer::WriteToBitStreamFromInternalPacket(RakNet::BitStream* p1, RakNet::InternalPacket const* p2, unsigned long long n3)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  bool bVar3;
  uint8_t uStack_1b = 0;
  uint16_t uStack_1a = 0;
  (void)n3;
  iVar2 = (int32_t)__nf<uint32_t>(p1, 0x0);
  __nf<uint32_t>(p1, 0x0) = (uint32_t)((-iVar2 & 7U) + iVar2);
  iVar1 = __nf<int32_t>(p2, 0x1c);
  if (iVar1 == 5) {
  uStack_1b = 0;
  }
  else if (iVar1 == 6) {
  uStack_1b = 2;
  }
  else if (iVar1 == 7) {
  uStack_1b = 3;
  }
  else {
  uStack_1b = (uint8_t)iVar1;
  }
  p1->WriteBits(&uStack_1b, 3, 1);
  if (__nf<int32_t>(p2, 0x14) == 0) {
  p1->Write0();
  }
  else {
  p1->Write1();
  }
  __nf<uint32_t>(p1, 0x0) = (uint32_t)((-(int32_t)__nf<uint32_t>(p1, 0x0) & 7U) + __nf<uint32_t>(p1, 0x0));
  uStack_1a = __nf<uint16_t>(p2, 0x18);
  p1->WriteAlignedVar16((char const *)(&uStack_1a));
  if (__nf<int32_t>(p2, 0x1c) - 6U < 2) {
  LAB_0102514e:
  p1->Write(*(RakNet::uint24_t const *)raw_at(p2, 0x0));
  }
  else if (__nf<int32_t>(p2, 0x1c) - 2U < 3) goto LAB_0102514e;
  __nf<uint32_t>(p1, 0x0) = (uint32_t)((-(int32_t)__nf<uint32_t>(p1, 0x0) & 7U) + __nf<uint32_t>(p1, 0x0));
  iVar1 = __nf<int32_t>(p2, 0x1c);
  bVar3 = false;
  if (iVar1 == 4 || iVar1 == 1) {
  p1->Write(*(RakNet::uint24_t const *)raw_at(p2, 0x8));
  iVar1 = __nf<int32_t>(p2, 0x1c);
  bVar3 = iVar1 == 1;
  }
  if (!(bool)(bVar3 | iVar1 == 7)) {
  if (1 < iVar1 - 3U) goto LAB_01025114;
  }
  p1->Write(*(RakNet::uint24_t const *)raw_at(p2, 0x4));
  uStack_1b = __nf<uint8_t>(p2, 0xc);
  p1->WriteAlignedVar8((char const *)(&uStack_1b));
  LAB_01025114:
  if (__nf<int32_t>(p2, 0x14) != 0) {
  p1->WriteAlignedVar32((char const *)raw_at(p2, 0x14));
  p1->WriteAlignedVar16((char const *)raw_at(p2, 0xe));
  p1->WriteAlignedVar32((char const *)raw_at(p2, 0x10));
  }
  p1->WriteAlignedBytes((unsigned char const *)(uintptr_t)__nf<uint32_t>(p2, 0x44), (unsigned int)(__nf<int32_t>(p2, 0x18) + 7U) >> 3);
  return (int32_t)(__nf<uint32_t>(p1, 0x0) - (uint32_t)iVar2);
}


static_assert(sizeof(RakNet::RakNet_ReliabilityLayer_layout32) == 4224, "sizeof mismatch for RakNet::ReliabilityLayer");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0054_ptr) == 84, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0058_ptr) == 88, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0870_u32) == 2160, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0880_u8) == 2176, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0890_u32) == 2192, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0894_u32) == 2196, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f08a0_u32) == 2208, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f08a4_u32) == 2212, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f08c0_u32) == 2240, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0940_u8) == 2368, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0950_u8) == 2384, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0960_u32) == 2400, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0970_u32) == 2416, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0974_u32) == 2420, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0980_u32) == 2432, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0984_u32) == 2436, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0990_u32) == 2448, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0e40_u32) == 3648, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0e44_u32) == 3652, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0e50_u32) == 3664, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0e54_u32) == 3668, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0e60_u8) == 3680, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0e70_u32) == 3696, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0e74_u32) == 3700, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0e80_u32) == 3712, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0e84_u32) == 3716, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0e90_u32) == 3728, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0e94_u32) == 3732, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0ef0_u32) == 3824, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f00_u32) == 3840, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f04_u32) == 3844, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f08_u32) == 3848, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f30_u32) == 3888, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f40_u32) == 3904, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f44_u32) == 3908, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f50_u32) == 3920, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f54_u32) == 3924, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f58_u32) == 3928, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f60_u32) == 3936, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f64_u32) == 3940, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0f68_u32) == 3944, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_ReliabilityLayer_layout32, f0ffc_u32) == 4092, "offset mismatch");
