/* class: UDPConnectionResult */
#include "gen/net/UDPConnectionResult.h"
#include "gen/th_abi.h"
#include "gen/net/netrt.h"

// ---- UDPConnectionResult @ 00862cd0
UDPConnectionResult::UDPConnectionResult()
{
  // 反编译头部写 vptr = _ZTV + 8 由编译器自动完成 (类带虚析构), 这里不再重写;
  // 本体只剩 f0004 清零.
  this->f0004_u32 = 0;
  return;
}

UDPConnectionResult::UDPConnectionResult(UDPConnection* p1)
{
  // 0x00862cd0 (Thumb 直读): 头两条是 vptr = _ZTV + 8, 由编译器按虚表布置自动完成;
  // 本体只剩镜像 +0x04 = 形参. 用 thAt<0x04> 而不是 f0004_u32: 基类
  // RakNet::UDPProxyClientResultHandler 自带数据, 宿主侧字段被推到 0x104,
  // 镜像 +0x04 必须按虚表槽补偿后的偏移访问.
  *thAt<0x04, uint32_t>(this) = (uint32_t)(uintptr_t)p1;
  return;
}

// ---- ~UDPConnectionResult @ 00862bcc
UDPConnectionResult::~UDPConnectionResult()
{
  return;
}

// ---- OnLoginProxySuccess @ 00862d14
void UDPConnectionResult::OnLoginProxySuccess(RakNet::Packet* p1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uVar1 = __unres(0);
  uVar2 = __unres(p1,1,0x7c);
  __unres(__unres() + 0x862d38,uVar1,uVar2);
  uVar1 = __unres(p1,1,0x7c);
  iVar3 = __unres() + 0x862d50;
  __unres(__unres() + 0x862d5a,__unres() + 0x862d58,uVar1,iVar3,iVar3,iVar3,iVar3);
  __unres(__nf<uint32_t>(this, 0x4));
  __unres(__nf<uint32_t>(this, 0x4));
  return;
}

// ---- OnProxyProxySuccess @ 008634cc
void UDPConnectionResult::OnProxyProxySuccess(RakNet::Packet* p1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uVar1 = __unres(0);
  uVar2 = __unres(p1,1,0x7c);
  __unres(__unres() + 0x8634f0,uVar1,uVar2);
  uVar1 = __unres(p1,1,0x7c);
  iVar3 = __unres() + 0x863508;
  __unres(__unres() + 0x863512,__unres() + 0x863510,uVar1,iVar3,iVar3,iVar3,iVar3);
  __unres(__nf<uint32_t>(this, 0x4));
  __unres(__nf<uint32_t>(this, 0x4));
  return;
}

// ---- OnProxyProxyFailed @ 00862c5c
void UDPConnectionResult::OnProxyProxyFailed(RakNet::Packet* p1)
{
  uint8_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uVar2 = __unres(0);
  uVar1 = ((uint32_t)__unres());
  uVar3 = __unres(p1,1,0x7c);
  __unres(__unres() + 0x862c84,uVar2,uVar1,uVar3);
  uVar2 = __unres(p1,1,0x7c);
  uVar3 = __unres(((uint32_t)__unres()),0);
  __unres(__unres() + 0x862cb2,__unres() + 0x862cb0,uVar2,__unres() + 0x862cb6,uVar3, __unres() + 0x862ca6,__unres() + 0x862ca6);
  return;
}

// ---- OnNewClientIncoming @ 00864cc4
void UDPConnectionResult::OnNewClientIncoming(RakNet::Packet* p1)
{
  uint8_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_148[8];
  uint8_t auStack_140[20];
  uint8_t auStack_12c[32];
  uVar2 = __unres(0);
  uVar1 = ((uint32_t)__unres());
  uVar3 = __unres(p1,1,0x7c);
  __unres(__unres() + 0x864cf0,uVar2,uVar1,uVar3);
  uVar2 = __unres(p1,1,0x7c);
  iVar4 = __unres() + 0x864d0a;
  __unres(__unres() + 0x864d12,__unres() + 0x864d14,uVar2,iVar4,iVar4,iVar4,iVar4);
  __unres(((uintptr_t)auStack_12c),__nf<uint32_t>(p1, 0x30),__nf<uint32_t>(p1, 0x28),0);
  __unres(((uintptr_t)auStack_12c),2);
  __unres(auStack_140);
  iVar4 = __unres();
  if (iVar4 == 0) {
  iVar4 = __unres(((uintptr_t)auStack_12c),((uintptr_t)auStack_148),0x40,1);
  if (iVar4 != 0) {
  __unres(((uintptr_t)auStack_148),((uintptr_t)auStack_140),8);
  }
  }
  else {
  __unres(((uintptr_t)auStack_12c),((uintptr_t)auStack_140),0x40,1);
  }
  uVar3 = __nf<uint32_t>(this, 0x4);
  uVar2 = __unres(auStack_140);
  __unres(uVar3,uVar2,((uint32_t)__unres()),__nf<uint32_t>(p1, 0x4),__nf<uint32_t>(p1, 0x8),__nf<uint32_t>(p1, 0xc),__nf<uint32_t>(p1, 0x10));
  __unres(auStack_12c);
  return;
}

static_assert(sizeof(UDPConnectionResult_layout32) == 8, "sizeof mismatch for UDPConnectionResult");
static_assert(offsetof(UDPConnectionResult_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(UDPConnectionResult_layout32, f0004_u32) == 4, "offset mismatch");
