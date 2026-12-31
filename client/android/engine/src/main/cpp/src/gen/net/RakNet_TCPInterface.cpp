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
  __unres();  // StringCompressor::AddReference
  __unres();  // StringTable::AddReference
  return;
}

// ---- ~TCPInterface @ 0102dfd0
RakNet::TCPInterface::~TCPInterface()
{
  // 原库: Stop() -> 回收远端列表 -> 引用计数释放 -> 逐个析构 SimpleMutex ->
  // 释放各 Queue 数组对 (两字段非零才释放) -> 析构 LocklessUint32_t 内嵌互斥量.
  // 队列数组分配器是原库 rakFree, 重建侧用 free 同语义; MemoryPool::Clear 未还原
  // (DataStructures::MemoryPool 未还原), 保持占位.
  this->Stop();
  __unres(__nf<uint32_t>(this, 0x4c));
  __unres();  // StringCompressor::RemoveReference
  __unres();  // StringTable::RemoveReference
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x198))->~SimpleMutex();
  if ((__nf<uint32_t>(this, 0x194) != 0) && (__nf<uint32_t>(this, 0x18c) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x18c));
  }
  if ((__nf<uint32_t>(this, 0x184) != 0) && (__nf<uint32_t>(this, 0x178) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x178));
  }
  if ((__nf<uint32_t>(this, 0x174) != 0) && (__nf<uint32_t>(this, 0x168) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x168));
  }
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x160))->~SimpleMutex();
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x158))->~SimpleMutex();
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x150))->~SimpleMutex();
  if ((__nf<uint32_t>(this, 0x14c) != 0) && (__nf<uint32_t>(this, 0x140) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x140));
  }
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x138))->~SimpleMutex();
  __unres(((uintptr_t)((uintptr_t)this) + 292));  // MemoryPool<RemoteClient*>::Clear 未还原
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x11c))->~SimpleMutex();
  if ((__nf<uint32_t>(this, 0x118) != 0) && (__nf<uint32_t>(this, 0x10c) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x10c));
  }
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x104))->~SimpleMutex();
  __unres(((uintptr_t)((uintptr_t)this) + 240));  // MemoryPool<SystemAddress*>::Clear 未还原
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0xe8))->~SimpleMutex();
  if ((__nf<uint32_t>(this, 0xe4) != 0) && (__nf<uint32_t>(this, 0xd8) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0xd8));
  }
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0xd0))->~SimpleMutex();
  __unres(((uintptr_t)((uintptr_t)this) + 188));  // MemoryPool<SystemAddress*>::Clear 未还原
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0xb4))->~SimpleMutex();
  if ((__nf<uint32_t>(this, 0xb0) != 0) && (__nf<uint32_t>(this, 0xa4) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0xa4));
  }
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x9c))->~SimpleMutex();
  __unres(((uintptr_t)((uintptr_t)this) + 136));  // MemoryPool<SystemAddress*>::Clear 未还原
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x80))->~SimpleMutex();
  if ((__nf<uint32_t>(this, 0x7c) != 0) && (__nf<uint32_t>(this, 0x70) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x70));
  }
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x68))->~SimpleMutex();
  __unres(((uintptr_t)((uintptr_t)this) + 84));   // MemoryPool<Packet*>::Clear 未还原
  if ((__nf<uint32_t>(this, 0x48) != 0) && (__nf<uint32_t>(this, 0x3c) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x3c));
  }
  if ((__nf<uint32_t>(this, 0x38) != 0) && (__nf<uint32_t>(this, 0x2c) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x2c));
  }
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x1c))->~SimpleMutex();  // LocklessUint32_t 内嵌互斥量
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x10))->~SimpleMutex();
  if ((__nf<uint32_t>(this, 0xc) != 0) && (__nf<uint32_t>(this, 0x4) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x4));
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
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  int32_t iVar4 = 0;
  if ((((p1 != 0) && (__nf<int32_t>(this, 0x18) != 0)) && (uVar1 = __unres(p4,__unres() + 0x102cefa), uVar1 <= b5 )) && (0 < n3)) {
  iVar4 = 0;
// 编译降级: piVar3 = p2;
  do {
  if (((uint32_t)__unres()) != 0) {
  iVar4 = ((uint32_t)__unres()) + iVar4;
  }
  piVar3 = piVar3 + 1;
} while (0);
  if (iVar4 != 0) {
  if (b5 == 0) {
  iVar4 = __nf<int32_t>(this, 0x50);
  if ((int)(uint)__nf<uint16_t>((void *)&p4, 0x12) < iVar4) {
  iVar4 = __unres((uint)__nf<uint16_t>((void *)&p4, 0x12) * 0x3c + __nf<int32_t>(this, 0x4c) + 4 ,p4);
  if (iVar4 != 0) {
  __unres(__nf<int32_t>(this, 0x4c) + (uint)__nf<uint16_t>((void *)&p4, 0x12) * 0x3c,p1, p2,n3);
  return iVar4;
  }
  iVar4 = __nf<int32_t>(this, 0x50);
  }
  iVar2 = 0;
  if (0 < iVar4) {
  do {
  iVar4 = __unres(__nf<int32_t>(this, 0x4c) + iVar2 * 0x3c + 4,p4);
  if (iVar4 != 0) {
  __unres(__nf<int32_t>(this, 0x4c) + iVar2 * 0x3c,p1,p2,n3);
  }
  iVar2 = iVar2 + 1;
  } while (iVar2 < __nf<int32_t>(this, 0x50));
  }
  }
  else {
  iVar4 = 0;
  if (0 < __nf<int32_t>(this, 0x50)) {
  do {
  iVar2 = __unres(__nf<int32_t>(this, 0x4c) + iVar4 * 0x3c + 4,p4);
  if (iVar2 != 0) {
  __unres(__nf<int32_t>(this, 0x4c) + iVar4 * 0x3c,p1,p2,n3);
  }
  iVar4 = iVar4 + 1;
  } while (iVar4 < __nf<int32_t>(this, 0x50));
  }
  }
  return 1;
  }
  }
  return 0;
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
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t pcVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t pcVar7 = 0;
  uVar5 = __nf<uint32_t>(this, 0x8);
  if (uVar5 != 0) {
  uVar6 = 0;
  pcVar7 = ((uint32_t)__unres());
  do {
  // 0x0102dada: r1 = this[0x4] (连接表基址), r2 = uVar6 * 4 -> 连接对象; 0x0102dae2 取该对象的 vt[0x10].
  while (pcVar4 = *(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x4) + uVar6 * 4),
         pcVar4 != pcVar7) {
  // 未还原: (*pcVar4)();
  uVar5 = __nf<uint32_t>(this, 0x8);
  uVar6 = uVar6 + 1;
  if (uVar5 <= uVar6) goto LAB_0102daf2;
  }
  uVar6 = uVar6 + 1;
  } while (uVar6 < uVar5);
  }
  LAB_0102daf2:
  iVar1 = __unres(((uintptr_t)this));
  if (iVar1 == 0) {
  LAB_0102db46:
  iVar1 = 0;
  }
  else {
  uVar5 = __nf<uint32_t>(this, 0x8);
  if (uVar5 != 0) {
  uVar6 = 0;
  pcVar7 = ((uint32_t)__unres());
  do {
  while( true ) {
  piVar2 = ((uint32_t)__unres());
  pcVar4 = ((uint32_t)__unres());
  if (pcVar4 == pcVar7) break;
  // 未还原: iVar3 = (*pcVar4)(piVar2,iVar1);
  if (iVar3 == 0) {
  __unres(((uintptr_t)this),iVar1);
  goto LAB_0102db46;
  }
  if (iVar3 == 2) goto LAB_0102db46;
  uVar5 = __nf<uint32_t>(this, 0x8);
  uVar6 = uVar6 + 1;
  if (uVar5 <= uVar6) {
  return iVar1;
  }
  }
  uVar6 = uVar6 + 1;
  } while (uVar6 < uVar5);
  }
  }
  return iVar1;
}

// ---- PushBackPacket @ 0102d204
// b2==0 收未发送队列 (this+0x3c), 否则收立即发送队列 (this+0x2c); 两者都是 Queue<Packet*>::Push.
void RakNet::TCPInterface::PushBackPacket(RakNet::Packet* p1, bool b2)
{
  uint32_t auStack_c[4];
  auStack_c[0] = (uint32_t)(uintptr_t)p1;
  if (b2 == 0) {
  __unres(raw_at(this, 0x3c), raw_at(auStack_c, 0), __unres() + 0x102d21a, 0x288);
  }
  else {
  __unres(raw_at(this, 0x2c), raw_at(auStack_c, 0), __unres() + 0x102d22c, __unres());
  }
  return;
}

// ---- AllocatePacket @ 0102c6ac
int RakNet::TCPInterface::AllocatePacket(unsigned int n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  iVar3 = __unres(0x38);
  __unres();
  __unres(iVar3 + 0x18);
  // 未还原: uVar4 = (*(code *)**(undefined4 **)((uintptr_t)iRam0102c714)) (param_2,(uintptr_t)iRam0102c718,uRam0102c71c, (code *)**(undefined4 **)((uintptr_t)iRam0102c714),param_4);
  // 未还原: *(int *)(iVar3 + 0x28) = param_2;
  // 未还原: *(undefined4 *)(iVar3 + 0x30) = uVar4;
  // 未还原: *(int *)(iVar3 + 0x2c) = param_2 << 3;
  // 未还原: *(undefined1 *)(iVar3 + 0x34) = 0;
  iVar1 = __unres();
  uVar4 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)((uintptr_t)iRam0102c720);
  // 未还原: *(undefined4 *)(iVar3 + 0x1c) = uVar4;
  iVar2 = __unres();
  // 未还原: *(undefined2 *)(iVar3 + 0x20) = *(undefined2 *)(iVar1 + 0x102c6f4);
  __unres(iVar3,iVar2 + 0x102c6fc);
  // 未还原: *(undefined2 *)(iVar3 + 0x12) = 0xffff;
  return iVar3;
}

// ---- AttachPlugin @ 0102c55c
void RakNet::TCPInterface::AttachPlugin(RakNet::PluginInterface2* p1)
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t piVar6 = 0;
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  if (__nf<uint32_t>(this, 0x8) == 0) {
  if (__nf<int32_t>(this, 0xc) == 0) {
  iVar1 = 0x40;
  __nf<uint32_t>(this, 0xc) = 0x10;
  LAB_0102c5c2:
  piVar6 = (uintptr_t)__unres(iVar1,((uint32_t)__unres()));
  if (piVar6 == 0) goto LAB_0102c596;
  iVar1 = __nf<int32_t>(this, 0x4);
  if (iVar1 == 0) {
  LAB_0102c5f8:
  uVar5 = __nf<uint32_t>(this, 0x8);
  }
  else {
  if (__nf<int32_t>(this, 0x8) == 0) {
  LAB_0102c5f4:
  __unres();
  goto LAB_0102c5f8;
  }
  iVar4 = 0;
  uVar3 = 0;
  do {
  uVar3 = uVar3 + 1;
  // 未还原: *(undefined4 *)((int)piVar6 + iVar4) = *(undefined4 *)(iVar1 + iVar4);
  uVar5 = __nf<uint32_t>(this, 0x8);
  iVar4 = iVar4 + 4;
  iVar1 = __nf<int32_t>(this, 0x4);
  } while (uVar3 < uVar5);
  if (iVar1 != 0) goto LAB_0102c5f4;
  }
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x4) = (uint32_t)(uintptr_t)piVar6;
  }
  else {
  if (piVar6 == 0) goto LAB_0102c596;
  uVar5 = 0;
  }
  }
  else {
if (0) {
  return;
  }
  uVar5 = 0;
  piVar2 = piVar6;
  while( true ) {
  piVar2 = piVar2 + 1;
  uVar5 = uVar5 + 1;
  if (uVar5 == __nf<uint32_t>(this, 0x8)) break;
if (0) {
  return;
  }
  }
  if (uVar5 == __nf<uint32_t>(this, 0xc)) {
  uVar3 = uVar5 * 2;
  __nf<uint32_t>(this, 0xc) = uVar3;
  if (uVar3 == 0) goto LAB_0102c596;
  iVar1 = uVar5 * 8;
  if (0x1fc00000 < uVar3) {
  iVar1 = -1;
  }
  goto LAB_0102c5c2;
  }
  }
  // 未还原: piVar6[uVar5] = (int)param_2;
  __nf<int32_t>(this, 0x8) = __nf<int32_t>(this, 0x8) + 1;
  LAB_0102c596:
  __unres(p1,((uintptr_t)this));
  if (((uint32_t)__unres()) != ((uint32_t)__unres())) {
  __unres();
  }
  return;
}

// ---- CloseConnection @ 0102ccf4
void RakNet::TCPInterface::CloseConnection(RakNet::SystemAddress n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t extraout_r1 = 0;
  uint32_t uVar3 = 0;
  uintptr_t pcVar4 = 0;
  uintptr_t puVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t pcVar8 = 0;
  int32_t iVar9 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar10 = 0;
  int32_t iStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uVar10 = CONCAT44(n1,((uintptr_t)this));
// 编译降级: iStack_c = n1;
  uStack_8 = x2;
  uStack_4 = x3;
  if (__nf<int32_t>(this, 0x18) != 0) {
  uVar10 = __unres(&iStack_c,__unres() + 0x102cd2a);
  iVar6 = __unres();
  iVar2 = (int)((uint64_t)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
  uVar3 = __nf<uint32_t>(this, 0x8);
  if (uVar3 != 0) {
  uVar7 = 0;
  pcVar4 = ((uint32_t)__unres());
  puVar5 = (uintptr_t)(__unres() + 0x102cd4c);
  do {
  while( true ) {
  iVar2 = __nf<int32_t>(this, 0x4);
  piVar1 = ((uint32_t)__unres());
  pcVar8 = ((uint32_t)__unres());
  if (pcVar8 == pcVar4) break;
  uVar7 = uVar7 + 1;
  // 未还原: (*pcVar8)(piVar1,&iStack_c,*puVar5,*(undefined4 *)(iVar6 + 0x102cd50), *(undefined4 *)(iVar6 + 0x102cd54),*(undefined4 *)(iVar6 + 0x102cd58),0);
  uVar3 = __nf<uint32_t>(this, 0x8);
  iVar2 = extraout_r1;
  if (uVar3 <= uVar7) goto LAB_0102cd88;
  }
  uVar7 = uVar7 + 1;
  } while (uVar7 < uVar3);
  }
  LAB_0102cd88:
  uVar3 = (uint)((uint16_t)((uint64_t)x5 >> 16));
  iVar6 = __nf<int32_t>(this, 0x50);
  if ((int)uVar3 < iVar6) {
  uVar10 = __unres(uVar3 * 0x3c + __nf<int32_t>(this, 0x4c) + 4,&iStack_c);
  iVar2 = (int)((uint64_t)uVar10 >> 0x20);
  if ((int)uVar10 != 0) {
  __unres((uint)((uint16_t)((uint64_t)x5 >> 16)) * 0x3c + __nf<int32_t>(this, 0x4c) + 0x34);
  __unres((uint)((uint16_t)((uint64_t)x5 >> 16)) * 0x3c + __nf<int32_t>(this, 0x4c),0);
  uVar10 = __unres(__nf<int32_t>(this, 0x4c) + (uint)((uint16_t)((uint64_t)x5 >> 16)) * 0x3c + 0x34);
  goto LAB_0102cd10;
  }
  iVar6 = __nf<int32_t>(this, 0x50);
  uVar3 = 0;
  }
  uVar10 = CONCAT44(iVar2,uVar3);
  iVar2 = 0;
  iVar9 = 0;
  if (0 < iVar6) {
  do {
  __unres(__nf<int32_t>(this, 0x4c) + iVar2 + 0x34);
  iVar6 = __nf<int32_t>(this, 0x4c) + iVar2;
  if (((uint32_t)__unres()) != '\0') {
  iVar6 = __unres(iVar6 + 4,&iStack_c);
  if (iVar6 != 0) {
  __unres((uint)((uint16_t)((uint64_t)x5 >> 16)) * 0x3c + __nf<int32_t>(this, 0x4c),0);
  uVar10 = __unres(__nf<int32_t>(this, 0x4c) + iVar2 + 0x34);
  break;
  }
  iVar6 = __nf<int32_t>(this, 0x4c) + iVar2;
  }
  uVar10 = __unres(iVar6 + 0x34);
  iVar9 = iVar9 + 1;
  iVar2 = iVar2 + 0x3c;
  } while (iVar9 < __nf<int32_t>(this, 0x50));
  }
  }
  }
  LAB_0102cd10:
  // 未还原: /* WARNING: Could not recover jumptable at 0x0102cd20. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),unaff_r8);
  return;
}

// ---- Connect @ 0102e58c
void RakNet::TCPInterface::Connect(char const* p1, unsigned short n2, bool b3, unsigned short n4, char const* p5)
{
  uintptr_t x6 = 0;
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t piVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t puVar8 = 0;
  uint8_t auStack_bc[18];
  uint16_t uStack_aa = 0;
  uint8_t auStack_a8[32];
  if (__nf<int32_t>(p1, 0x24) != 0) {
  iVar4 = 0;
  iVar7 = 0;
  if (0 < __nf<int32_t>(p1, 0x50)) {
  do {
  __unres(__nf<int32_t>(p1, 0x4c) + iVar4 + 0x34);
  iVar1 = __nf<int32_t>(p1, 0x4c) + iVar4;
  if (((uint32_t)__unres()) == '\0') {
  __unres(iVar1,1);
  __unres(__nf<int32_t>(p1, 0x4c) + iVar4 + 0x34);
  break;
  }
  __unres(iVar1 + 0x34);
  iVar7 = iVar7 + 1;
  iVar4 = iVar4 + 0x3c;
  } while (iVar7 < __nf<int32_t>(p1, 0x50));
  if (iVar7 == -1) goto LAB_0102e704;
  }
  if (n4 != '\0') {
  __unres(auStack_bc);
  __unres(((uintptr_t)auStack_bc),n2,0x7c,0);
  __unres(((uintptr_t)auStack_bc),b3);
  uStack_aa = (short)iVar7;
  __unres(((uintptr_t)auStack_bc),0,((uintptr_t)auStack_a8),0x7c);
  iVar4 = __unres(p1,((uintptr_t)auStack_a8),b3,p5,x6);
  iVar7 = iVar7 * 0x3c;
  if (iVar4 == 0) {
  __unres(__nf<int32_t>(p1, 0x4c) + iVar7 + 0x34);
  __unres(__nf<int32_t>(p1, 0x4c) + iVar7,0);
  __unres(__nf<int32_t>(p1, 0x4c) + iVar7 + 0x34);
  __unres(((uintptr_t)p1 + 352));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)p1 + 376),((uintptr_t)auStack_bc),__unres() + 0x102e682,0x178);
  __unres(((uintptr_t)p1 + 352));
  iVar4 = __unres();
  uVar3 = ((uint32_t)__unres());
  uVar6 = ((uint32_t)__unres());
  puVar8 = (uintptr_t)(__unres() + 0x102e6a2);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar6;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  return;
  }
  // 未还原: *(int *)(*(int *)(param_2 + 0x4c) + iVar7) = iVar4;
  __unres(__nf<int32_t>(p1, 0x4c) + iVar7 + 4,auStack_bc);
  __unres(((uintptr_t)p1 + 344));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)p1 + 360),__nf<int32_t>(p1, 0x4c) + iVar7 + 4,__unres() + 0x102e74e,0x182 );
  __unres(((uintptr_t)p1 + 344));
  iVar7 = __nf<int32_t>(p1, 0x4c) + iVar7;
  uVar3 = ((uint32_t)__unres());
  uVar6 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar6;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  return;
  }
  piVar2 = (uintptr_t)__unres(0x5c);
  piVar5 = piVar2 + 1;
  __unres(piVar5);
  __unres(piVar5,n2,b3,0);
  // 未还原: *(short *)((int)piVar2 + 0x16) = (short)iVar7;
  if (x6 == 0) {
  // 未还原: *(undefined1 *)((int)piVar2 + 0x19) = 0;
  }
  else {
  __unres((uintptr_t)piVar2 + 0x19,x6);
  }
  // 未还原: *piVar2 = param_2;
  // 未还原: *(undefined2 *)((int)piVar2 + 0x5a) = param_6;
  iVar4 = __unres(((uint32_t)__unres()),piVar2, __nf<uint32_t>(p1, 0x188));
  if (iVar4 != 0) {
  __unres(piVar2);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)p1 + 376),piVar5,__unres() + 0x102e700,0x19e);
  }
  }
  LAB_0102e704:
  iVar4 = __unres();
  uVar3 = ((uint32_t)__unres());
  uVar6 = ((uint32_t)__unres());
  puVar8 = (uintptr_t)(__unres() + 0x102e718);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar6;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  return;
}

// ---- CreateListenSocket @ 0102c420
void RakNet::TCPInterface::CreateListenSocket(unsigned short n1, unsigned short n2, unsigned short n3, char const* p4)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uStack_28 = 0;
  uint32_t uStack_24 = 0;
  uint32_t uStack_20 = 0;
  uint32_t uStack_1c = 0;
  iVar1 = ::socket(2,1,0);
  uVar2 = 0;
  __nf<int32_t>(this, 0x28) = iVar1;
  if (iVar1 != -1) {
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_28 = 2;
  if ((p4 != 0) && (((uint32_t)__unres()) != '\0')) {
  uStack_24 = (uint32_t)::inet_addr(p4);
  iVar1 = __nf<int32_t>(this, 0x28);
  }
  uStack_28 = CONCAT22((uint16_t)((uintptr_t)n1 >> 8) | (uint16_t)(n1 << 8),(uint16_t)uStack_28 );
  __unres(iVar1,0,0);
  iVar1 = ::bind(__nf<uint32_t>(this, 0x28),reinterpret_cast<struct sockaddr const *>(&uStack_28),0x10);
  if (iVar1 < 0) {
  uVar2 = 0;
  }
  else {
  ::listen(__nf<uint32_t>(this, 0x28),n2);
  uVar2 = 1;
  }
  }
  return;
}

// ---- DeallocatePacket @ 0102da40
// deleteData(p+0x34) 为 0 时只卸数据块再 delete 包; 否则卸数据块 -> SimpleMutex::Lock(this+0x68)
// -> MemoryPool<Packet>::Release(this+0x54, p) -> SimpleMutex::Unlock(this+0x68).
// 指令级证据: 0102da80 adds r5,#0x68 / 0102da84 adds r7,#0x54 / 0102da88 bl 0x102b5a4 (Lock)
//             / 0102da94 bl 0x102d97c (Release) / 0102da9a bl 0x102b5b4 (Unlock).
void RakNet::TCPInterface::DeallocatePacket(RakNet::Packet* p1)
{
  uintptr_t x2 = 0;
  uintptr_t iVar1 = 0;
  if (p1 != 0) {
  if (p1->deleteData == 0) {
  __unres(p1->data, __unres() + 0x102da60, __unres());
  delete p1;
  }
  else {
  iVar1 = __unres() + 0x102da7c;
  __unres(p1->data, iVar1, __unres());
  ((RakNet::SimpleMutex *)raw_at(this, 0x68))->Lock();
  __unres(raw_at(this, 0x54), p1, iVar1, __unres());
  ((RakNet::SimpleMutex *)raw_at(this, 0x68))->Unlock();
  }
  }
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
  uintptr_t puVar1 = 0;
  uintptr_t puVar2 = 0;
  int32_t iVar4 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  if (p1 != 0) {
  iVar6 = __nf<int32_t>(this, 0x8);
  puVar1 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  if (iVar6 != 0) {
  piVar5 = (uintptr_t)((uint32_t)__unres());
  iVar3 = 0;
  puVar2 = puVar1;
if (0) {
  iVar7 = 0;
  }
  else {
  do {
  iVar4 = iVar3;
  puVar2 = puVar2 + 1;
  iVar3 = iVar4 + 1;
  if (iVar3 == iVar6) {
  return;
  }
  piVar5 = (uintptr_t)((uint32_t)__unres());
  iVar7 = iVar3 * 4;
} while (0);
  if (iVar4 == -2) {
  return;
  }
  }
  if (((uint32_t)__unres()) != ((uint32_t)__unres())) {
  __unres();
  puVar1 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  iVar6 = __nf<int32_t>(this, 0x8);
  puVar2 = (uintptr_t)((uintptr_t)puVar1 + iVar7);
  }
  // 未还原: *puVar2 = puVar1[iVar6 + -1];
  __nf<int32_t>(this, 0x8) = __nf<int32_t>(this, 0x8) + -1;
  __unres(p1,0);
  }
  }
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
  uintptr_t x1 = 0;
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t pcVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t uVar8 = 0;
  uintptr_t pcVar9 = 0;
  uintptr_t puVar10 = 0;
  uint32_t uStack_3c = 0;
  uint32_t uStack_38 = 0;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  uint8_t auStack_28[4];
  iVar5 = __unres();
  uVar3 = ((uint32_t)__unres());
  uVar7 = ((uint32_t)__unres());
  puVar10 = (uintptr_t)(__unres() + 0x102c754);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar7;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  __unres(x1 + 0x158,uVar3,((uintptr_t)((uintptr_t)this) + 20),iVar5 + 0x102c75c);
  if (((uint32_t)__unres()) == ((uint32_t)__unres())) goto LAB_0102c7a2;
  iVar5 = ((uint32_t)__unres()) + 1;
  // 未还原: *(int *)(param_2 + 0x16c) = iVar5;
  if (iVar5 == ((uint32_t)__unres())) {
  // 未还原: *(undefined4 *)(param_2 + 0x16c) = 0;
  LAB_0102c820:
  iVar5 = ((uint32_t)__unres()) + ((uint32_t)__unres()) * 0x14;
  uStack_3c = ((uint32_t)__unres());
  uStack_38 = ((uint32_t)__unres());
  uStack_34 = ((uint32_t)__unres());
  uStack_30 = ((uint32_t)__unres());
  uStack_2c = ((uint32_t)__unres());
  }
  else {
  if (iVar5 == 0) goto LAB_0102c820;
  iVar5 = ((uint32_t)__unres()) + iVar5 * 0x14;
  uStack_3c = ((uint32_t)__unres());
  uStack_38 = ((uint32_t)__unres());
  uStack_34 = ((uint32_t)__unres());
  uStack_30 = ((uint32_t)__unres());
  uStack_2c = ((uint32_t)__unres());
  }
  __unres(((uintptr_t)this),&uStack_3c,((uintptr_t)auStack_28),iVar5);
  LAB_0102c7a2:
  __unres(x1 + 0x158);
  iVar1 = __unres(((uintptr_t)this),__unres() + 0x102c7b0);
  iVar5 = __unres();
  if ((iVar1 != 0) && (uVar4 = ((uint32_t)__unres()), uVar4 != 0)) {
  uVar8 = 0;
  pcVar6 = ((uint32_t)__unres());
  puVar10 = (uintptr_t)(__unres() + 0x102c7d0);
  do {
  while( true ) {
  piVar2 = ((uint32_t)__unres());
  pcVar9 = ((uint32_t)__unres());
  if (pcVar9 == pcVar6) break;
  uVar8 = uVar8 + 1;
  // 未还原: (*pcVar9)(piVar2,param_1,*puVar10,*(undefined4 *)(iVar5 + 0x102c7d4), *(undefined4 *)(iVar5 + 0x102c7d8),*(undefined4 *)(iVar5 + 0x102c7dc),1);
  uVar4 = ((uint32_t)__unres());
  if (uVar4 <= uVar8) {
  return (undefined4 *)0;
  }
  }
  uVar8 = uVar8 + 1;
  } while (uVar8 < uVar4);
  }
  return (undefined4 *)0;
}

// ---- HasFailedConnectionAttempt @ 0102c850
undefined4 * RakNet::TCPInterface::HasFailedConnectionAttempt()
{
  uintptr_t x1 = 0;
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t pcVar4 = 0;
  uintptr_t pcVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t puVar8 = 0;
  uint32_t uStack_58 = 0;
  uint32_t uStack_54 = 0;
  uint32_t uStack_50 = 0;
  uint32_t uStack_4c = 0;
  uint32_t uStack_48 = 0;
  uint8_t auStack_44[4];
  uint8_t auStack_40[16];
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  uint32_t uStack_28 = 0;
  iVar3 = __unres();
  uVar2 = ((uint32_t)__unres());
  uVar6 = ((uint32_t)__unres());
  puVar8 = (uintptr_t)(__unres() + 0x102c874);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar2;
  __nf<uint32_t>(this, 0x8) = uVar6;
  uVar2 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar2;
  __unres(x1 + 0x160,uVar2,((uintptr_t)((uintptr_t)this) + 20),iVar3 + 0x102c87c);
  if (((uint32_t)__unres()) == ((uint32_t)__unres())) goto LAB_0102c8c2;
  iVar3 = ((uint32_t)__unres()) + 1;
  // 未还原: *(int *)(param_2 + 0x17c) = iVar3;
  if (iVar3 == ((uint32_t)__unres())) {
  // 未还原: *(undefined4 *)(param_2 + 0x17c) = 0;
  LAB_0102c944:
  iVar3 = ((uint32_t)__unres()) + ((uint32_t)__unres()) * 0x14;
  uStack_58 = ((uint32_t)__unres());
  uStack_54 = ((uint32_t)__unres());
  uStack_50 = ((uint32_t)__unres());
  uStack_4c = ((uint32_t)__unres());
  uStack_48 = ((uint32_t)__unres());
  }
  else {
  if (iVar3 == 0) goto LAB_0102c944;
  iVar3 = ((uint32_t)__unres()) + iVar3 * 0x14;
  uStack_58 = ((uint32_t)__unres());
  uStack_54 = ((uint32_t)__unres());
  uStack_50 = ((uint32_t)__unres());
  uStack_4c = ((uint32_t)__unres());
  uStack_48 = ((uint32_t)__unres());
  }
  __unres(((uintptr_t)this),&uStack_58,((uintptr_t)auStack_44),iVar3);
  LAB_0102c8c2:
  __unres(x1 + 0x160);
  iVar3 = __unres(((uintptr_t)this),__unres() + 0x102c8d0);
  if ((iVar3 != 0) && (((uint32_t)__unres()) != 0)) {
  uVar7 = 0;
  pcVar4 = ((uint32_t)__unres());
  do {
  while( true ) {
  __unres(&uStack_58);
  __unres(auStack_40);
  __unres(&uStack_58,((uintptr_t)this));
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  piVar1 = ((uint32_t)__unres());
  pcVar5 = ((uint32_t)__unres());
  if (pcVar5 == pcVar4) break;
  // 未还原: (*pcVar5)(piVar1,&uStack_58,0);
  uVar7 = uVar7 + 1;
  if (((uint32_t)__unres()) <= uVar7) {
  return (undefined4 *)0;
  }
  }
  uVar7 = uVar7 + 1;
  } while (uVar7 < ((uint32_t)__unres()));
  }
  return (undefined4 *)0;
}

// ---- HasLostConnection @ 0102e33c
undefined4 * RakNet::TCPInterface::HasLostConnection()
{
  uintptr_t x1 = 0;
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t pcVar7 = 0;
  uint32_t uVar8 = 0;
  uintptr_t pcVar9 = 0;
  uintptr_t puVar10 = 0;
  int32_t iVar11 = 0;
  uintptr_t puStack_44 = 0;
  uint8_t auStack_3c[24];
  __unres(auStack_3c);
  if (((uint32_t)__unres()) == ((uint32_t)__unres())) goto LAB_0102e426;
  iVar11 = x1 + 0xe8;
  __unres(iVar11);
  iVar6 = ((uint32_t)__unres());
  if (iVar6 == ((uint32_t)__unres())) {
  __unres(iVar11);
  goto LAB_0102e426;
  }
  iVar2 = iVar6 + 1;
  // 未还原: *(int *)(param_2 + 0xdc) = iVar2;
  if (iVar2 == ((uint32_t)__unres())) {
  // 未还原: *(undefined4 *)(param_2 + 0xdc) = 0;
  LAB_0102e448:
  puStack_44 = ((uint32_t)__unres());
  }
  else {
  if (iVar2 == 0) goto LAB_0102e448;
  puStack_44 = ((uint32_t)__unres());
  }
  __unres(iVar11);
  if (puStack_44 != 0) {
  __unres(((uintptr_t)auStack_3c),puStack_44);
  __unres(x1 + 0xd0);
// 编译降级: __unres()<__unres()>::__unres(x1 + 0xbc,puStack_44,__unres() + 0x102e3be,__unres());
  __unres(x1 + 0xd0);
  iVar6 = __unres();
  uVar4 = ((uint32_t)__unres());
  if (uVar4 != 0) {
  uVar8 = 0;
  pcVar9 = ((uint32_t)__unres());
  puVar10 = (uintptr_t)(__unres() + 0x102e3de);
  do {
  while( true ) {
  piVar1 = ((uint32_t)__unres());
  pcVar7 = ((uint32_t)__unres());
  if (pcVar7 == pcVar9) break;
  uVar8 = uVar8 + 1;
  // 未还原: (*pcVar7)(piVar1,auStack_3c,*puVar10,*(undefined4 *)(iVar6 + 0x102e3e2), *(undefined4 *)(iVar6 + 0x102e3e6),*(undefined4 *)(iVar6 + 0x102e3ea),1);
  uVar4 = ((uint32_t)__unres());
  if (uVar4 <= uVar8) goto LAB_0102e412;
  }
  uVar8 = uVar8 + 1;
  } while (uVar8 < uVar4);
  }
  LAB_0102e412:
  uVar3 = ((uint32_t)__unres());
  uVar5 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar5;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  return (undefined4 *)0;
  }
  LAB_0102e426:
  iVar6 = __unres();
  uVar3 = ((uint32_t)__unres());
  uVar5 = ((uint32_t)__unres());
  puVar10 = (uintptr_t)(__unres() + 0x102e43a);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar5;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  return (undefined4 *)0;
}

// ---- HasNewIncomingConnection @ 0102e204
undefined4 * RakNet::TCPInterface::HasNewIncomingConnection()
{
  uintptr_t x1 = 0;
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t pcVar7 = 0;
  uint32_t uVar8 = 0;
  uintptr_t pcVar9 = 0;
  uintptr_t puVar10 = 0;
  int32_t iVar11 = 0;
  uintptr_t puStack_44 = 0;
  uint8_t auStack_3c[24];
  __unres(auStack_3c);
  if (((uint32_t)__unres()) == ((uint32_t)__unres())) goto LAB_0102e2ee;
  iVar11 = x1 + 0xb4;
  __unres(iVar11);
  iVar6 = ((uint32_t)__unres());
  if (iVar6 == ((uint32_t)__unres())) {
  __unres(iVar11);
  goto LAB_0102e2ee;
  }
  iVar2 = iVar6 + 1;
  // 未还原: *(int *)(param_2 + 0xa8) = iVar2;
  if (iVar2 == ((uint32_t)__unres())) {
  // 未还原: *(undefined4 *)(param_2 + 0xa8) = 0;
  LAB_0102e310:
  puStack_44 = ((uint32_t)__unres());
  }
  else {
  if (iVar2 == 0) goto LAB_0102e310;
  puStack_44 = ((uint32_t)__unres());
  }
  __unres(iVar11);
  if (puStack_44 != 0) {
  __unres(((uintptr_t)auStack_3c),puStack_44);
  __unres(x1 + 0x9c);
// 编译降级: __unres()<__unres()>::__unres(x1 + 0x88,puStack_44,__unres() + 0x102e286,__unres());
  __unres(x1 + 0x9c);
  iVar6 = __unres();
  uVar4 = ((uint32_t)__unres());
  if (uVar4 != 0) {
  uVar8 = 0;
  pcVar9 = ((uint32_t)__unres());
  puVar10 = (uintptr_t)(__unres() + 0x102e2a6);
  do {
  while( true ) {
  piVar1 = ((uint32_t)__unres());
  pcVar7 = ((uint32_t)__unres());
  if (pcVar7 == pcVar9) break;
  uVar8 = uVar8 + 1;
  // 未还原: (*pcVar7)(piVar1,auStack_3c,*puVar10,*(undefined4 *)(iVar6 + 0x102e2aa), *(undefined4 *)(iVar6 + 0x102e2ae),*(undefined4 *)(iVar6 + 0x102e2b2),1);
  uVar4 = ((uint32_t)__unres());
  if (uVar4 <= uVar8) goto LAB_0102e2da;
  }
  uVar8 = uVar8 + 1;
  } while (uVar8 < uVar4);
  }
  LAB_0102e2da:
  uVar3 = ((uint32_t)__unres());
  uVar5 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar5;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  return (undefined4 *)0;
  }
  LAB_0102e2ee:
  iVar6 = __unres();
  uVar3 = ((uint32_t)__unres());
  uVar5 = ((uint32_t)__unres());
  puVar10 = (uintptr_t)(__unres() + 0x102e302);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar5;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  return (undefined4 *)0;
}

// ---- ReceiveInt @ 0102c498
int RakNet::TCPInterface::ReceiveInt()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  if (__nf<int32_t>(this, 0x18) == 0) {
  return 0;
  }
  iVar2 = __nf<int32_t>(this, 0x30);
  if (iVar2 != __nf<int32_t>(this, 0x34)) {
  iVar3 = iVar2 + 1;
  __nf<int32_t>(this, 0x30) = iVar3;
  if (iVar3 == __nf<int32_t>(this, 0x38)) {
  __nf<uint32_t>(this, 0x30) = 0;
  }
  else if (iVar3 != 0) {
  return ((uint32_t)__unres());
  }
  return ((uint32_t)__unres());
  }
  if (__nf<int32_t>(this, 0x74) == __nf<int32_t>(this, 0x78)) goto LAB_0102c4e2;
  iVar3 = ((uintptr_t)((uintptr_t)this) + 128);
  __unres(iVar3);
  iVar2 = __nf<int32_t>(this, 0x74);
  if (iVar2 == __nf<int32_t>(this, 0x78)) {
  __unres(iVar3);
  goto LAB_0102c4e2;
  }
  iVar1 = iVar2 + 1;
  __nf<int32_t>(this, 0x74) = iVar1;
  if (iVar1 == __nf<int32_t>(this, 0x7c)) {
  __nf<uint32_t>(this, 0x74) = 0;
  LAB_0102c538:
  iVar2 = ((uint32_t)__unres());
  }
  else {
  if (iVar1 == 0) goto LAB_0102c538;
  iVar2 = ((uint32_t)__unres());
  }
  __unres(iVar3);
  if (iVar2 != 0) {
  return iVar2;
  }
  LAB_0102c4e2:
  iVar2 = __nf<int32_t>(this, 0x40);
  if (iVar2 == __nf<int32_t>(this, 0x44)) {
  return 0;
  }
  iVar3 = iVar2 + 1;
  __nf<int32_t>(this, 0x40) = iVar3;
  if (iVar3 == __nf<int32_t>(this, 0x48)) {
  __nf<uint32_t>(this, 0x40) = 0;
  }
  else if (iVar3 != 0) {
  return ((uint32_t)__unres());
  }
  return ((uint32_t)__unres());
}

// ---- SocketConnect @ 0102cb0c
int RakNet::TCPInterface::SocketConnect(char const* p1, unsigned short n2, unsigned short n3, char const* p4)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t piVar6 = 0;
  uintptr_t piVar7 = 0;
  int32_t iVar8 = 0;
  uint32_t uStack_34 = 0;
  uint16_t uStack_30 = 0;
  uint16_t uStack_2e = 0;
  uint32_t uStack_2c = 0;
  uint32_t uStack_28 = 0;
  uint32_t uStack_24 = 0;
  iVar1 = (int32_t)(uintptr_t)::gethostbyname(p1);
  if (iVar1 == 0) {
  return 0;
  }
  iVar2 = __unres(2,1,0);
  if (iVar2 < 0) {
  return 0;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = 2;
  uStack_2e = (uint16_t)((uintptr_t)n2 >> 8) | (uint16_t)(n2 << 8);
  if ((p4 != 0) && (((uint32_t)__unres()) != '\0')) {
  uStack_2c = __unres(p4);
  }
  uStack_34 = 0x40000;
  ::setsockopt(iVar2,1,8,(char const *)&uStack_34,4);
// 编译降级: __unres(&uStack_2c,*((uint32_t)__unres()),((uint32_t)__unres()));
  iVar8 = ((uintptr_t)((uintptr_t)this) + 408);
  __unres(iVar8);
  iVar1 = __nf<int32_t>(this, 0x190);
  if (iVar1 == __nf<int32_t>(this, 0x194)) {
  if (iVar1 == 0) {
  iVar1 = 0x40;
  __nf<uint32_t>(this, 0x194) = 0x10;
  }
  else {
  uVar3 = iVar1 * 2;
  __nf<uint32_t>(this, 0x194) = uVar3;
  if (uVar3 == 0) goto LAB_0102cbb0;
  iVar1 = iVar1 << 3;
  if (0x1fc00000 < uVar3) {
  iVar1 = -1;
  }
  }
  iVar4 = __unres(iVar1,((uint32_t)__unres()));
  if (iVar4 == 0) goto LAB_0102cbb0;
  iVar1 = __nf<int32_t>(this, 0x18c);
  if (iVar1 != 0) {
  if (__nf<int32_t>(this, 0x190) != 0) {
  iVar5 = 0;
  uVar3 = 0;
  while( true ) {
  uVar3 = uVar3 + 1;
  // 未还原: *(undefined4 *)(iVar4 + iVar5) = *(undefined4 *)(iVar1 + iVar5);
  iVar5 = iVar5 + 4;
  if (__nf<uint32_t>(this, 0x190) <= uVar3) break;
  iVar1 = __nf<int32_t>(this, 0x18c);
  }
  if (__nf<int32_t>(this, 0x18c) == 0) goto LAB_0102cc68;
  }
  __unres();
  }
  LAB_0102cc68:
  __nf<int32_t>(this, 0x18c) = iVar4;
  iVar1 = __nf<int32_t>(this, 0x190);
  }
  else {
  iVar4 = __nf<int32_t>(this, 0x18c);
  if (iVar4 == 0) goto LAB_0102cbb0;
  }
  // 未还原: *(int *)(iVar1 * 4 + iVar4) = iVar2;
  __nf<int32_t>(this, 0x190) = __nf<int32_t>(this, 0x190) + 1;
  LAB_0102cbb0:
  __unres(iVar8);
  iVar1 = ::connect(iVar2,reinterpret_cast<struct sockaddr const *>(&uStack_30),0x10);
  if (iVar1 != -1) {
  return iVar2;
  }
  __unres(iVar8);
  piVar7 = (uintptr_t)__nf<uint32_t>(this, 0x18c);
  iVar1 = __nf<int32_t>(this, 0x190);
  if (iVar1 != 0) {
  piVar6 = piVar7;
  if (iVar2 != ((uint32_t)__unres())) {
  iVar4 = 0;
  do {
  piVar6 = piVar6 + 1;
  iVar4 = iVar4 + 1;
  if (iVar4 == iVar1) goto LAB_0102cbfc;
  } while (iVar2 != ((uint32_t)__unres()));
  }
  __nf<int32_t>(this, 0x190) = iVar1 + -1;
  // 未还原: *piVar6 = piVar7[iVar1 + -1];
  }
  LAB_0102cbfc:
  __unres(iVar8);
  __unres(iVar2);
  return 0;
}

// ---- Start @ 0102d0fc
void RakNet::TCPInterface::Start(unsigned short n1, unsigned short n2, unsigned short n3, int n4, unsigned short n5, char const* p6)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t pcVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t pcVar8 = 0;
  if (__nf<int32_t>(this, 0x18) != 0) {
  return;
  }
  if (n4 == __unres()) {
  n4 = 1000;
  }
  __nf<int32_t>(this, 0x188) = n4;
  __unres(((uintptr_t)((uintptr_t)this) + 16));
  iVar2 = __unres();
  iVar1 = __unres();
  iVar4 = __unres();
  if (n3 == 0) {
  if (n2 == 0) {
  __nf<uint32_t>(this, 0x50) = 1;
// 编译降级: uVar3 = __unres()<__unres()>(1,iVar4 + 0x102d140,0xd4);
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x4c) = uVar3;
  goto LAB_0102d148;
  }
  __nf<int32_t>(this, 0x50) = n2;
// 编译降级: uVar3 = __unres()<__unres()>(n2,iVar2 + 0x102d1e2,0xd4);
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x4c) = uVar3;
  }
  else {
  __nf<int32_t>(this, 0x50) = n3;
// 编译降级: uVar3 = __unres()<__unres()>(n3,iVar1 + 0x102d1b2,0xd4);
  __nf<uint32_t>(this, 0x4c) = uVar3;
  __nf<uint32_t>(this, 0x28) = 0;
  if (n2 == 0) goto LAB_0102d148;
  }
  __unres(((uintptr_t)this),n1,n2,n5,p6);
  LAB_0102d148:
  iVar4 = __unres(((uint32_t)__unres()),((uintptr_t)this), __nf<uint32_t>(this, 0x188));
  if (iVar4 != 0) {
  return;
  }
  while (__nf<int32_t>(this, 0x24) == 0) {
  __unres(0);
  }
  uVar5 = __nf<uint32_t>(this, 0x8);
  if (uVar5 != 0) {
  uVar7 = 0;
  pcVar8 = ((uint32_t)__unres());
  do {
  // 0x0102d1xx: r1 = this[0x4] (连接表基址), r2 = uVar7 * 4 -> 连接对象, 再取该对象的虚槽.
  while (pcVar6 = *(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x4) + uVar7 * 4),
         pcVar6 == pcVar8) {
  uVar7 = uVar7 + 1;
  if (uVar5 <= uVar7) {
  return;
  }
  }
  // 未还原: (*pcVar6)();
  uVar5 = __nf<uint32_t>(this, 0x8);
  uVar7 = uVar7 + 1;
  } while (uVar7 < uVar5);
  }
  return;
}

// ---- Stop @ 0102dccc
void RakNet::TCPInterface::Stop()
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t pcVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t puVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t pcVar8 = 0;
  int32_t iVar9 = 0;
  uVar2 = __nf<uint32_t>(this, 0x8);
  if (uVar2 != 0) {
  uVar7 = 0;
  pcVar8 = ((uint32_t)__unres());
  do {
  // 0x0102dcd8: r1 = this[0x4] (连接表基址), r2 = uVar7 * 4 -> 连接对象, 再取该对象的虚槽.
  while (pcVar3 = *(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x4) + uVar7 * 4),
         pcVar3 != pcVar8) {
  // 未还原: (*pcVar3)();
  uVar2 = __nf<uint32_t>(this, 0x8);
  uVar7 = uVar7 + 1;
  if (uVar2 <= uVar7) goto LAB_0102dd02;
  }
  uVar7 = uVar7 + 1;
  } while (uVar7 < uVar2);
  }
  LAB_0102dd02:
  if (__nf<int32_t>(this, 0x18) == 0) {
  return;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 16));
  if (__nf<int32_t>(this, 0x28) != 0) {
  __unres(__nf<int32_t>(this, 0x28),2);
  __unres(__nf<uint32_t>(this, 0x28));
  }
  __unres(((uintptr_t)((uintptr_t)this) + 408));
  uVar2 = 0;
  if (__nf<int32_t>(this, 0x190) != 0) {
  do {
  iVar4 = uVar2 * 4;
  uVar2 = uVar2 + 1;
  __unres(((uint32_t)__unres()));
  } while (uVar2 < __nf<uint32_t>(this, 0x190));
  }
  __unres(((uintptr_t)((uintptr_t)this) + 408));
  iVar4 = __nf<int32_t>(this, 0x24);
  while (iVar4 != 0) {
  __unres(0xf);
  iVar4 = __nf<int32_t>(this, 0x24);
  }
  __unres(100);
  __nf<uint32_t>(this, 0x28) = 0;
  iVar4 = 0;
  uVar2 = 0;
  if (__nf<int32_t>(this, 0x50) != 0) {
  do {
  uVar2 = uVar2 + 1;
  __unres(((uint32_t)__unres()));
  iVar4 = iVar4 + 0x3c;
  } while (uVar2 < __nf<uint32_t>(this, 0x50));
  }
  uVar2 = 0;
  __nf<uint32_t>(this, 0x50) = 0;
  __unres(__nf<uint32_t>(this, 0x4c));
  iVar4 = __unres();
  iVar9 = ((uintptr_t)((uintptr_t)this) + 104);
  __nf<uint32_t>(this, 0x4c) = 0;
  __unres(iVar9);
  while( true ) {
  uVar5 = __nf<uint32_t>(this, 0x74);
  uVar7 = __nf<uint32_t>(this, 0x78);
  if (uVar7 < uVar5) {
  uVar1 = __nf<uint32_t>(this, 0x7c);
  uVar7 = (uVar7 + uVar1) - uVar5;
  }
  else {
  uVar7 = uVar7 - uVar5;
  uVar1 = __nf<uint32_t>(this, 0x7c);
  }
  if (uVar7 <= uVar2) break;
  uVar5 = uVar2 + uVar5;
  if (uVar5 < uVar1) {
  puVar6 = (uintptr_t)(uVar5 * 4 + __nf<int32_t>(this, 0x70));
  }
  else {
  puVar6 = (uintptr_t)((uVar5 - uVar1) * 4 + __nf<int32_t>(this, 0x70));
  }
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 84),((uint32_t)__unres()),iVar4 + 0x102ddae,0x135);
  uVar2 = uVar2 + 1;
  }
  if (uVar1 != 0) {
  if (0x20 < uVar1) {
  if (__nf<int32_t>(this, 0x70) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x7c) = 0;
  }
  __nf<uint32_t>(this, 0x74) = 0;
  __nf<uint32_t>(this, 0x78) = 0;
  }
  __unres(iVar9);
  __unres(iVar9);
  iVar4 = __unres() + 0x102de20;
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 84),iVar4,0x135);
  __unres(iVar9);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 136),iVar4,0x136);
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 292),iVar4,0x137);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 188),iVar4,0x138);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 240),iVar4,0x139);
  if (__nf<uint32_t>(this, 0x184) == 0) {
  uVar2 = __nf<uint32_t>(this, 0x174);
  if (uVar2 == 0) goto LAB_0102ded8;
  LAB_0102de9a:
  if (0x20 < uVar2) {
  if (__nf<int32_t>(this, 0x168) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x174) = 0;
  }
  __nf<uint32_t>(this, 0x16c) = 0;
  __nf<uint32_t>(this, 0x170) = 0;
  }
  else {
  if (0x20 < __nf<uint32_t>(this, 0x184)) {
  if (__nf<int32_t>(this, 0x178) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x184) = 0;
  }
  __nf<uint32_t>(this, 0x17c) = 0;
  __nf<uint32_t>(this, 0x180) = 0;
  uVar2 = __nf<uint32_t>(this, 0x174);
  if (uVar2 != 0) goto LAB_0102de9a;
  }
  if (__nf<uint32_t>(this, 0x184) != 0) {
  if (0x20 < __nf<uint32_t>(this, 0x184)) {
  if (__nf<int32_t>(this, 0x178) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x184) = 0;
  }
  __nf<uint32_t>(this, 0x17c) = 0;
  __nf<uint32_t>(this, 0x180) = 0;
  }
  LAB_0102ded8:
  uVar2 = 0;
  while( true ) {
  uVar5 = __nf<uint32_t>(this, 0x30);
  uVar7 = __nf<uint32_t>(this, 0x34);
  if (uVar7 < uVar5) {
  uVar1 = __nf<uint32_t>(this, 0x38);
  uVar7 = (uVar7 + uVar1) - uVar5;
  }
  else {
  uVar7 = uVar7 - uVar5;
  uVar1 = __nf<uint32_t>(this, 0x38);
  }
  if (uVar7 <= uVar2) break;
  uVar5 = uVar2 + uVar5;
  if (uVar5 < uVar1) {
  puVar6 = (uintptr_t)(uVar5 * 4 + __nf<int32_t>(this, 0x2c));
  }
  else {
  puVar6 = (uintptr_t)((uVar5 - uVar1) * 4 + __nf<int32_t>(this, 0x2c));
  }
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  uVar2 = uVar2 + 1;
  }
  if (uVar1 != 0) {
  if (0x20 < uVar1) {
  if (__nf<int32_t>(this, 0x2c) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x38) = 0;
  }
  __nf<uint32_t>(this, 0x30) = 0;
  __nf<uint32_t>(this, 0x34) = 0;
  }
  uVar2 = 0;
  while( true ) {
  uVar5 = __nf<uint32_t>(this, 0x40);
  uVar7 = __nf<uint32_t>(this, 0x44);
  if (uVar7 < uVar5) {
  uVar1 = __nf<uint32_t>(this, 0x48);
  uVar7 = (uVar7 + uVar1) - uVar5;
  }
  else {
  uVar7 = uVar7 - uVar5;
  uVar1 = __nf<uint32_t>(this, 0x48);
  }
  if (uVar7 <= uVar2) break;
  uVar5 = uVar2 + uVar5;
  if (uVar5 < uVar1) {
  puVar6 = (uintptr_t)(uVar5 * 4 + __nf<int32_t>(this, 0x3c));
  }
  else {
  puVar6 = (uintptr_t)((uVar5 - uVar1) * 4 + __nf<int32_t>(this, 0x3c));
  }
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  uVar2 = uVar2 + 1;
  }
  if (uVar1 != 0) {
  if (0x20 < uVar1) {
  if (__nf<int32_t>(this, 0x3c) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x48) = 0;
  }
  __nf<uint32_t>(this, 0x40) = 0;
  __nf<uint32_t>(this, 0x44) = 0;
  }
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
