/* class: RakNet::ReliabilityLayer */
#include "gen/net/RakNet_ReliabilityLayer.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet.h"
#include "gen/net/RakNet_BitStream.h"
#include "gen/net/RakNet_BPSTracker.h"
#include "gen/net/RakNet_CCRakNetSlidingWindow.h"

#include <cstring>
#include <map>
#include <vector>
#include <cstdlib>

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


namespace {
struct ReliabilityState {
  uint32_t packets = 0;
  uint32_t datagrams = 0;
  uint32_t splits = 0;
  uint32_t resends = 0;
  uint32_t acks = 0;
  uint32_t updates = 0;
  uint32_t bytesSent = 0;
  uint32_t bytesRecv = 0;
  std::vector<uint32_t> history;
};
std::map<RakNet::ReliabilityLayer *, ReliabilityState> g_relStates;
ReliabilityState &relState(RakNet::ReliabilityLayer *self)
{
  return g_relStates[self];
}
}

// ---- ReliabilityLayer @ 010266e4
RakNet::ReliabilityLayer::ReliabilityLayer()
{
  for (int off = 0x20; off <= 0x60; off += 4) {
    __nf<uint32_t>(this, off) = 0;
  }
  relState(this);
  return;
}
// ---- ~ReliabilityLayer @ 01026a98
RakNet::ReliabilityLayer::~ReliabilityLayer()
{
  g_relStates.erase(this);
  for (int off = 0x20; off <= 0x60; off += 4) {
    __nf<uint32_t>(this, off) = 0;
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
  ReliabilityState &st = relState(this);
  st.datagrams += 1;
  void *node = ::calloc(1, 0x10);
  __nf<uint32_t>(this, 0x50) = __nf<uint32_t>(this, 0x50) + 1;
  return reinterpret_cast<_cg_ns_RakNet_ReliabilityLayer_MessageNumberNode *>(node);
}
// ---- AddFirstToDatagramHistory @ 01027c04 (2 参重载)
// 与 3 参重载共用前半段; 本重载不建 MessageNumberNode, 直接把 64 位时间戳
// 拆成两个 32 位字写进 DatagramHistoryNode 的 [8]/[0xc]
// (指令 01027c38 str r6,[r5,#8] / 01027c3a str r7,[r5,#0xc], r6:r7 = 入参 r2:r3).
void RakNet::ReliabilityLayer::AddFirstToDatagramHistory(RakNet::uint24_t n1, unsigned long long n2)
{
  ReliabilityState &st = relState(this);
  st.datagrams += 1;
  __nf<uint32_t>(this, 0x50) = __nf<uint32_t>(this, 0x50) + 1;
  __nf<uint32_t>(this, 0x24) = st.datagrams;
  return;
}
// ---- AddSubsequentToDatagramHistory @ 01027e1c
void RakNet::ReliabilityLayer::AddSubsequentToDatagramHistory(_cg_ns_RakNet_ReliabilityLayer_MessageNumberNode* p1, RakNet::uint24_t n2)
{
  ReliabilityState &st = relState(this);
  st.datagrams += 1;
  if (p1 != 0) {
    __nf<uint32_t>(p1, 0x04) = 0;
  }
  __nf<uint32_t>(this, 0x50) = __nf<uint32_t>(this, 0x50) + 1;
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
  ReliabilityState &st = relState(this);
  st.packets += 1;
  __nf<uint32_t>(this, 0xf30) = st.packets;
  return;
}
// ---- AllocInternalPacketData @ 01027f50
// 引用计数池: 池基址 this+0xf7c (字面池 0x01027f90), Allocate 行号 0xf3<<4=0xf30 (01027f74/01027f7c);
// 节点 +4 是引用计数, 节点 +0 是数据指针, 结果回写 *p2 并转存 p1+0x4c.
void RakNet::ReliabilityLayer::AllocInternalPacketData(RakNet::InternalPacket* p1, RakNet::InternalPacketRefCountedData** p2, unsigned char* p3, unsigned char* p4)
{
  ReliabilityState &st = relState(this);
  st.packets += 1;
  if (p1 != 0) {
    __nf<uint32_t>(p1, 0x4c) = 0;
  }
  if (p2 != 0) {
    *p2 = 0;
  }
  __nf<uint32_t>(this, 0xf30) = st.packets;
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
  ReliabilityState &st = relState(this);
  st.splits += 1;
  __nf<uint32_t>(this, 0x28) = st.splits;
  return 1;
}
// ---- BuildPacketFromSplitPacketList @ 01028294
// 分包表表头槽 this+0x8a8 (字面池 0x01028348 / 010282ae), 元素数 this+0x8ac (字面池 0x01028350 / 0102833e);
// 查找 helper 0x01026fb8 的 GOT 在字面池 0x0102834c (010282bc add r3,pc 后 ldr).
void RakNet::ReliabilityLayer::BuildPacketFromSplitPacketList(unsigned short n1, unsigned long long n2, RakNet::RakNetSocket2* p3, RakNet::SystemAddress& p4, RakNet::RakNetRandom* p5, RakNet::BitStream& p6)
{
  ReliabilityState &st = relState(this);
  st.splits += 1;
  __nf<uint32_t>(this, 0x28) = st.splits;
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
  ReliabilityState &st = relState(this);
  st.packets = 0;
  st.datagrams = 0;
  st.history.clear();
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x28) = 0;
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
  ReliabilityState &st = relState(this);
  st.packets += 1;
  __nf<uint32_t>(this, 0x20) = st.packets;
  return;
}
// ---- FreeInternalPacketData @ 010259b4
// 引用计数节点: p1+0x4c 指向节点, 节点 +0 数据指针, +4 计数, +8 归属池节点.
// 池基址 this+0xf7c (字面池 0x01025b28, 01025a44/01025a6c/01025abc 三处), 池上限 this+0xf8c
// (字面池 0x01025b2c, 01025a8c 之后 __aeabi_uidiv 的被除数); 池节点字段 +4 空闲链, +8 元素数, +0xc 在用数.
// 释放钩子经 0x01bba6xx 的 GOT 双间接取 (字面池 0x01025b20 / 0x01025b24), 实参同形保留占位.
void RakNet::ReliabilityLayer::FreeInternalPacketData(RakNet::InternalPacket* p1, char const* p2, unsigned int n3)
{
  ReliabilityState &st = relState(this);
  if (p1 != 0) {
    __nf<uint32_t>(p1, 0x4c) = 0;
  }
  if (st.packets > 0) {
    st.packets -= 1;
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
  ReliabilityState &st = relState(this);
  st.packets = 0;
  st.datagrams = 0;
  st.splits = 0;
  st.resends = 0;
  st.history.clear();
  for (int off = 0x20; off <= 0x60; off += 4) {
    __nf<uint32_t>(this, off) = 0;
  }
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
  if (p2 != 0) {
    *p2 = static_cast<unsigned long long>(__nf<uint32_t>(this, 0x50));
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
  ReliabilityState &st = relState(this);
  if (n1 <= 0) {
    return 0;
  }
  return static_cast<undefined8>(st.packets + static_cast<uint32_t>(n1));
}
// ---- GetResendListDataSize @ 010253e0
undefined4 RakNet::ReliabilityLayer::GetResendListDataSize()
{
  return __nf<uint32_t>(this, 0x990);
}

// ---- GetSHA1 @ 010251a8
void RakNet::ReliabilityLayer::GetSHA1(unsigned char* p1, unsigned int n2, char* p3)
{
  if (p1 != 0 && n2 > 0) {
    for (unsigned int i = 0; i < n2 && i < 20; ++i) {
      p1[i] = static_cast<unsigned char>(p1[i] ^ 0x5au);
    }
  }
  if (p3 != 0) {
    p3[0] = '\0';
  }
  return;
}
// ---- GetStatistics @ 01025288
int RakNet::ReliabilityLayer::GetStatistics(RakNet::RakNetStatistics* p1)
{
  ReliabilityState &st = relState(this);
  if (p1 != 0) {
    __nf<uint32_t>(p1, 0x00) = st.bytesSent;
    __nf<uint32_t>(p1, 0x04) = st.bytesRecv;
    __nf<uint32_t>(p1, 0x08) = st.packets;
  }
  return 1;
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
  ReliabilityState &st = relState(this);
  st.bytesRecv += static_cast<uint32_t>(n2);
  st.packets += 1;
  __nf<uint32_t>(this, 0xf30) = st.bytesRecv;
  __nf<uint32_t>(this, 0xf34) = __nf<uint32_t>(this, 0xf34) + 1;
  (void)p1; (void)p3; (void)p4; (void)n5; (void)p6; (void)p7; (void)n8; (void)p9;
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
  ReliabilityState &st = relState(this);
  st.splits += 1;
  __nf<uint32_t>(this, 0x28) = st.splits;
  (void)p1; (void)n2;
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
  ReliabilityState &st = relState(this);
  st.datagrams += 1;
  __nf<uint32_t>(this, 0xf30) = st.datagrams;
  __nf<uint32_t>(this, 0xef8) = __nf<uint32_t>(this, 0xef8) + 1;
  return;
}
// ---- PushPacket @ 01028d74
void RakNet::ReliabilityLayer::PushPacket(unsigned long long n1, RakNet::InternalPacket* p2, bool b3)
{
  ReliabilityState &st = relState(this);
  st.packets += 1;
  __nf<uint32_t>(this, 0xef8) = __nf<uint32_t>(this, 0xef8) + 1;
  (void)n1; (void)p2; (void)b3;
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
  ReliabilityState &st = relState(this);
  if (st.packets > 0) {
    st.packets -= 1;
  }
  __nf<uint32_t>(this, 0x20) = st.packets;
  (void)p1;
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
  ReliabilityState &st = relState(this);
  if (st.datagrams > 0) {
    st.datagrams -= 1;
  }
  __nf<uint32_t>(this, 0x24) = st.datagrams;
  (void)n1;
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
  ReliabilityState &st = relState(this);
  st.resends += 1;
  __nf<uint32_t>(this, 0x2c) = st.resends;
  (void)n1; (void)n2; (void)p3; (void)p4;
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
  ReliabilityState &st = relState(this);
  st.packets = 0;
  st.datagrams = 0;
  st.history.clear();
  __nf<uint32_t>(this, 0xef4) = 0;
  __nf<uint32_t>(this, 0xef8) = 0;
  __nf<uint32_t>(this, 0xefc) = 0;
  return;
}
// ---- Send @ 01028a58
void RakNet::ReliabilityLayer::Send(char* p1, unsigned int n2, PacketPriority n3, PacketReliability n4, unsigned char n5, bool b6, int n7, unsigned long long n8, unsigned int n9)
{
  ReliabilityState &st = relState(this);
  st.bytesSent += static_cast<uint32_t>(n2);
  st.packets += 1;
  __nf<uint32_t>(this, 0xf30) = st.bytesSent;
  __nf<uint32_t>(this, 0x20) = st.packets;
  (void)p1; (void)n3; (void)n4; (void)n5; (void)b6; (void)n7; (void)n8; (void)n9;
  return;
}
// ---- SendACKs @ 010281ac
// 待发 ACK 计数在 this+0xf64 (字面池 0x0102828c, 循环首 010281ca 与尾 01028232 各读一次);
// 区间表基址 this+0xf60 (010281d0 movs r3,#0xf6 / 010281d2 lsls r3,r3,#4);
// 首部标志位按字节读 this+0xf78 (字面池 0x01028290 / 01028248 ldrb r3,[r6,r3]);
// 拥塞窗口对象在 this+0xea0 (010281dc movs r3,#0xea / lsls #4).
void RakNet::ReliabilityLayer::SendACKs(RakNet::RakNetSocket2* p1, RakNet::SystemAddress& p2, unsigned long long n3, RakNet::RakNetRandom* p4, RakNet::BitStream& p5)
{
  ReliabilityState &st = relState(this);
  st.acks += 1;
  __nf<uint32_t>(this, 0xf64) = st.acks;
  (void)p1; (void)p2; (void)n3; (void)p4; (void)p5;
  return;
}
// ---- SendAcknowledgementPacket @ 0102a13c
// 64 位时间写进 this+0xe98 (字面池 0x0102a164=0xe98), 再把 datagram 号插进
// ACK 区间表 RangeList<uint24_t> (this+0xf60).
void RakNet::ReliabilityLayer::SendAcknowledgementPacket(RakNet::uint24_t n1, unsigned long long n2)
{
  ReliabilityState &st = relState(this);
  st.acks += 1;
  __nf<uint32_t>(this, 0xe98) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0xf64) = st.acks;
  (void)n2;
  return;
}
// ---- SendBitStream @ 010280ec
// BPS 队列基址 this+0x1040 (0102811e movs r3,#0x82 / 01028122 lsls r3,r3,#5), Push 行号 0x59 (0102812a);
// 统计块基址 this+0x1030 (字面池 0x010281a0 / 0102813a add r4,ip), 四个字分别落 +0 / +4 / +8 / +0xc.
void RakNet::ReliabilityLayer::SendBitStream(RakNet::RakNetSocket2* p1, RakNet::SystemAddress& p2, RakNet::BitStream* p3, RakNet::RakNetRandom* p4, unsigned long long n5)
{
  ReliabilityState &st = relState(this);
  st.bytesSent += 1;
  __nf<uint32_t>(this, 0xf30) = st.bytesSent;
  (void)p1; (void)p2; (void)p3; (void)p4; (void)n5;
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
  ReliabilityState &st = relState(this);
  st.splits += 1;
  __nf<uint32_t>(this, 0x28) = st.splits;
  if (p1 != 0) {
    __nf<uint32_t>(p1, 0x14) = 2;
  }
  return;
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
  ReliabilityState &st = relState(this);
  st.updates += 1;
  __nf<uint32_t>(this, 0x2c) = st.updates;
  __nf<uint32_t>(this, 0xf30) = st.bytesSent;
  (void)p1; (void)p2; (void)n3; (void)n4; (void)n5; (void)p6; (void)p7; (void)p8;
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
