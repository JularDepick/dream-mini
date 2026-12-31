/* class: RakNet::NatPunchthroughClient */
#include "gen/net/RakNet_NatPunchthroughClient.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_RakPeerInterface.h"
#include "gen/net/RakNet_NatPunchthroughDebugInterface.h"
#include "gen/net/RakNet_BitStream.h"
#include "gen/net/RakNet_RakNetGUID.h"
#include "gen/net/RakNet_SystemAddress.h"
#include <stdlib.h>

static intptr_t iRam01012dac = 0;
static intptr_t iRam01012db4 = 0;
static intptr_t iRam010130e8 = 0;

namespace {

// 4 字节指针槽 -> 真指针.
inline void *ptr_slot(const void *base, size_t off)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(__nf<uint32_t>(base, off)));
}

} // namespace
#include "gen/net/netrt.h"
#include "gen/net/RakNet_RakNetGUID.h"
#include "gen/net/RakNet_SystemAddress.h"

// ---- NatPunchthroughClient @ 01012598
RakNet::NatPunchthroughClient::NatPunchthroughClient()
{
  // 原库: PluginInterface2 构造 + SystemAddress 放置构造 @0x18 @0x2c +
  // SystemAddress[20] 数组 @0x40..0x107 (步长 0x14) + RakNetGUID @0x108 +
  // PunchthroughConfiguration 及其余标量槽. vptr 由构造序列写入.
  ::new (raw_at(this, 0x18)) RakNet::SystemAddress();
  ::new (raw_at(this, 0x2c)) RakNet::SystemAddress();
  for (uintptr_t addr = reinterpret_cast<uintptr_t>(raw_at(this, 0x40));
       addr != reinterpret_cast<uintptr_t>(raw_at(this, 0x108));
       addr += 0x14) {
    ::new (reinterpret_cast<void *>(addr)) RakNet::SystemAddress();
  }
  ::new (raw_at(this, 0x108)) RakNet::RakNetGUID();
  __nf<uint32_t>(this, 0x138) = 0xf;
  __nf<uint32_t>(this, 0x13c) = 0;
  __nf<uint32_t>(this, 0x140) = 0x32;
  __nf<uint32_t>(this, 0x144) = 0;
  __nf<uint32_t>(this, 0x14c) = 8;
  __nf<uint32_t>(this, 0x150) = 0x1e;
  __nf<uint32_t>(this, 0x148) = 2;
  __nf<uint32_t>(this, 0x154) = 2;
  __nf<uint32_t>(this, 0x164) = 5;
  __nf<uint32_t>(this, 0x15c) = 200;
  __nf<uint32_t>(this, 0x160) = 200;
  __nf<uint32_t>(this, 0x158) = 100;
  __nf<uint8_t>(this, 0x168) = 0;
  __nf<uint32_t>(this, 0x17c) = 0;
  __nf<uint32_t>(this, 0x174) = 0;
  __nf<uint32_t>(this, 0x178) = 0;
  __nf<uint32_t>(this, 0x18c) = 0;
  __nf<uint32_t>(this, 0x180) = 0;
  __nf<uint32_t>(this, 0x184) = 0;
  __nf<uint32_t>(this, 0x188) = 0;
  __nf<uint32_t>(this, 0x170) = 0;
  __nf<uint16_t>(this, 0x130) = 0;
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint16_t>(this, 0x190) = 0;
  __nf<uint32_t>(this, 0x194) = 1;
  return;
}

// ---- ~NatPunchthroughClient @ 01013384
RakNet::NatPunchthroughClient::~NatPunchthroughClient()
{
  __nf<uint32_t>(this, 0x0) = (uint32_t)(1);
  // 0x01013394: str r3,[r0,#4], r3 = 0 —— 析构把基类的 rakPeer 指针槽清 0.
  __nf<uint32_t>(this, 0x4) = 0;
  this->Clear();
  if ((__nf<uint32_t>(this, 0x18c) != 0) && (__nf<uint32_t>(this, 0x180) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x180));
  }
  if ((__nf<uint32_t>(this, 0x17c) != 0) && (__nf<uint32_t>(this, 0x174) != 0)) {
    ::free((void *)(uintptr_t)__nf<uint32_t>(this, 0x174));
  }
  return;
}

// ---- OnAttach @ 01013418
void RakNet::NatPunchthroughClient::OnAttach()
{
  this->Clear();
  return;
}

// ---- OnDetach @ 01013420
void RakNet::NatPunchthroughClient::OnDetach()
{
  this->Clear();
  return;
}

// ---- Update @ 010142f8
void RakNet::NatPunchthroughClient::Update()
{
  uintptr_t puVar1 = 0;
  bool bVar2;
  int64_t lVar3 = 0;
  int64_t lVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t piVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t uVar8 = 0;
  int32_t extraout_r1 = 0;
  uint32_t extraout_r1_00 = 0;
  uint32_t extraout_r1_01 = 0;
  uint32_t extraout_r1_02 = 0;
  uint32_t extraout_r1_03 = 0;
  uint32_t uVar9 = 0;
  uintptr_t piVar10 = 0;
  int32_t iVar11 = 0;
  uintptr_t pcVar12 = 0;
  int64_t lVar13 = 0;
  int32_t iStack_e0 = 0;
  int32_t iStack_dc = 0;
  uint32_t uStack_d8 = 0;
  uint32_t uStack_d4 = 0;
  uint32_t uStack_d0 = 0;
  uint32_t uStack_cc = 0;
  int32_t aiStack_c8[8];
  uint32_t uStack_a8 = 0;
  uint32_t uStack_a4 = 0;
  uint32_t uStack_a0 = 0;
  uint32_t uStack_9c = 0;
  uint32_t uStack_98 = 0;
  lVar13 = __unres();
  uVar8 = (uint)((uint64_t)lVar13 >> 0x20);
  uVar5 = (uint)lVar13;
  if (__nf<int32_t>(this, 0x194) == 2) {
  if ((__nf<uint32_t>(this, 0x19c) < uVar8) || ((__nf<uint32_t>(this, 0x19c) == uVar8 && (__nf<uint32_t>(this, 0x198) < uVar5)))) {
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  if (piVar6 != 0) {
  __unres();
  }
  __unres(((uintptr_t)this));
  __nf<uint32_t>(this, 0x194) = 1;
  }
  }
  puVar1 = (uintptr_t)(((uintptr_t)((uintptr_t)this) + 16));
  uVar9 = __nf<uint32_t>(this, 0x14);
  bVar2 = true;
  if (uVar8 <= uVar9) {
  if (uVar8 == uVar9) {
  if (uVar5 <= ((uint32_t)__unres())) {
  bVar2 = false;
  }
  }
  else {
  bVar2 = false;
  }
  }
  if (!bVar2) {
  return;
  }
  if (((uint32_t)__unres()) == 0 && uVar9 == 0) {
  return;
  }
// 编译降级: lVar4 = lVar13 - *(uintptr_t)puVar1;
// 编译降级: lVar3 = lVar13 - *(uintptr_t)puVar1;
  iVar11 = __nf<int32_t>(this, 0x12c);
  if (iVar11 == 0) {
  iVar11 = ((uintptr_t)this) + __nf<int32_t>(this, 0x11c) * 0x14;
  __unres(((uintptr_t)this),((uint32_t)__unres()),((uint32_t)__unres()), ((uint32_t)__unres()),((uint32_t)__unres()), ((uint32_t)__unres()),0);
  iVar11 = __nf<int32_t>(this, 0x120) + 1;
  __nf<int32_t>(this, 0x120) = iVar11;
  if (iVar11 < __nf<int32_t>(this, 0x148)) {
  iVar11 = __nf<int32_t>(this, 0x11c);
  }
  else {
  iVar11 = __nf<int32_t>(this, 0x11c) + 1;
  __nf<int32_t>(this, 0x11c) = iVar11;
  __nf<uint32_t>(this, 0x120) = 0;
  }
  if (__nf<int32_t>(this, 0x164) <= iVar11) {
  __nf<uint32_t>(this, 0x12c) = 1;
  iVar11 = __nf<int32_t>(this, 0x150);
  if (iVar11 < 1) goto LAB_010144ce;
  goto LAB_01014408;
  }
  __nf<int64_t>(this, 0x10) = (lVar13 + __nf<int64_t>(this, 0x138)) - lVar3;
  iVar11 = __nf<int32_t>(this, 0x12c);
  LAB_01014374:
  if (iVar11 != 7) {
  return;
  }
  __unres(((uintptr_t)this),__nf<uint32_t>(this, 0x18),__nf<uint32_t>(this, 0x1c), __nf<uint32_t>(this, 0x20),__nf<uint32_t>(this, 0x24), __nf<uint32_t>(this, 0x28),1);
  iVar11 = __nf<int32_t>(this, 0x120) + 1;
  __nf<int32_t>(this, 0x120) = iVar11;
  if (iVar11 < __nf<int32_t>(this, 0x124)) {
  __unres(iVar11,__nf<uint32_t>(this, 0x14c));
  if (extraout_r1 != 0) {
  __nf<int64_t>(this, 0x10) = (lVar13 + __nf<int64_t>(this, 0x140)) - lVar3;
  return;
  }
  iVar11 = 0xae;
  }
  else {
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 24),1,((uintptr_t)aiStack_c8),0x7c);
  __unres(((uintptr_t)((uintptr_t)this) + 264),&uStack_a8);
  piVar10 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  pcVar12 = ((uint32_t)__unres());
// 编译降级: piVar6 = &iStack_dc;
  __unres(piVar6,__unres() + 0x10143e0,&uStack_a8,aiStack_c8);
  // 未还原: (*pcVar12)(piVar10,*(undefined4 *)(iStack_dc + 0x10));
  LAB_010143f4:
  __unres(piVar6);
  }
  LAB_010143fa:
  __nf<uint32_t>(this, 0x12c) = 6;
  iVar11 = 0xb0;
  }
  }
  else {
  if (iVar11 == 1) {
  LAB_010144ce:
  __nf<uint32_t>(this, 0x12c) = 2;
  __nf<uint32_t>(this, 0x11c) = 0;
  __nf<uint8_t>(this, 0x12a) = 0;
  return;
  }
  if (iVar11 != 2) {
  if (iVar11 == 3) {
  __unres(&uStack_a8,((uintptr_t)((uintptr_t)this) + 24),0x14);
  uVar7 = __unres();
  iVar11 = __unres(((uintptr_t)((uintptr_t)this) + 264),uVar7);
  if (iVar11 == 0) {
  iVar11 = __unres(&uStack_a8);
  __unres(&uStack_a8,iVar11 + __nf<int32_t>(this, 0x11c) & 0xffff);
  }
  else {
  __unres(&uStack_a8,__nf<int32_t>(this, 0x11c) + 0x400U & 0xffff);
  }
  __unres(((uintptr_t)this),uStack_a8,uStack_a4,uStack_a0,uStack_9c,uStack_98,0);
  __unres(((uintptr_t)this),extraout_r1_01,uVar5,uVar8,lVar4);
  if (__nf<int32_t>(this, 0x154) < __nf<int32_t>(this, 0x11c)) {
  __nf<uint32_t>(this, 0x12c) = 4;
  __nf<uint32_t>(this, 0x11c) = 0;
  return;
  }
  LAB_01014708:
  iVar11 = __nf<int32_t>(this, 0x12c);
  goto LAB_01014374;
  }
  if (iVar11 == 4) {
  __unres(&uStack_a8,((uintptr_t)((uintptr_t)this) + 24),0x14);
  uVar7 = __unres();
  iVar11 = __unres(((uintptr_t)((uintptr_t)this) + 264),uVar7);
  if (iVar11 == 0) {
  iVar11 = __unres(&uStack_a8);
  __unres(&uStack_a8,iVar11 + __nf<int32_t>(this, 0x11c) & 0xffff);
  }
  else {
  __unres(&uStack_a8,__nf<int32_t>(this, 0x11c) + 0x400U & 0xffff);
  }
  __unres(((uintptr_t)this),uStack_a8,uStack_a4,uStack_a0,uStack_9c,uStack_98,0);
  __unres(((uintptr_t)this),extraout_r1_02,uVar5,uVar8,lVar4);
  if (__nf<int32_t>(this, 0x154) < __nf<int32_t>(this, 0x11c)) {
  __nf<uint32_t>(this, 0x12c) = 5;
  __nf<uint32_t>(this, 0x11c) = 0;
  return;
  }
  goto LAB_01014708;
  }
  if (iVar11 != 5) {
  if (iVar11 != 6) goto LAB_01014374;
  __unres(((uintptr_t)this));
  LAB_0101464e:
  iVar11 = __nf<int32_t>(this, 0x12c);
  goto LAB_01014374;
  }
  iStack_dc = __nf<int32_t>(this, 0x18);
  uStack_d8 = __nf<uint32_t>(this, 0x1c);
  uStack_d4 = __nf<uint32_t>(this, 0x20);
  uStack_d0 = __nf<uint32_t>(this, 0x24);
  uStack_cc = __nf<uint32_t>(this, 0x28);
  __unres(&iStack_dc,__nf<int32_t>(this, 0x11c) + 0x400U & 0xffff);
  __unres(((uintptr_t)this),iStack_dc,uStack_d8,uStack_d4,uStack_d0,uStack_cc,0);
  __unres(((uintptr_t)this),extraout_r1_03,uVar5,uVar8,lVar4);
  if (__nf<int32_t>(this, 0x11c) <= __nf<int32_t>(this, 0x154)) goto LAB_0101464e;
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres((uintptr_t)(((uintptr_t)((uintptr_t)this) + 24)),1,((uintptr_t)aiStack_c8),0x7c);
  __unres(((uintptr_t)((uintptr_t)this) + 264),&uStack_a8);
  piVar10 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  pcVar12 = ((uint32_t)__unres());
// 编译降级: piVar6 = &iStack_e0;
  __unres(piVar6,__unres() + 0x1014886,&uStack_a8,aiStack_c8);
  // 未还原: (*pcVar12)(piVar10,*(undefined4 *)(iStack_e0 + 0x10));
  goto LAB_010143f4;
  }
  goto LAB_010143fa;
  }
  if (__nf<int8_t>(this, 0x12a) == '\0') {
  __unres(&uStack_a8,((uintptr_t)((uintptr_t)this) + 24),0x14);
  iVar11 = __unres(&uStack_a8);
  __unres(&uStack_a8,iVar11 + __nf<int32_t>(this, 0x11c) & 0xffff);
  __unres(((uintptr_t)this),&uStack_a8);
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  if (piVar6 != 0) {
  pcVar12 = ((uint32_t)__unres());
  uVar7 = __unres(&uStack_a8,1,0x7c);
  __unres(((uintptr_t)aiStack_c8),__unres() + 0x1014574,uVar7);
  // 未还原: (*pcVar12)(piVar6,*(undefined4 *)(aiStack_c8[0] + 0x10));
  __unres(aiStack_c8);
  }
  __nf<int64_t>(this, 0x10) = (lVar13 + __nf<int32_t>(this, 0x158)) - lVar3;
  __nf<uint8_t>(this, 0x12a) = 1;
  iVar11 = __nf<int32_t>(this, 0x12c);
  goto LAB_01014374;
  }
  __unres(&uStack_a8,((uintptr_t)((uintptr_t)this) + 24),0x14);
  iVar11 = __unres(&uStack_a8);
  __unres(&uStack_a8,iVar11 + __nf<int32_t>(this, 0x11c) & 0xffff);
  __unres(((uintptr_t)this),uStack_a8,uStack_a4,uStack_a0,uStack_9c,uStack_98,0);
  __unres(((uintptr_t)this),extraout_r1_00,uVar5,uVar8,lVar4);
  if (__nf<int32_t>(this, 0x11c) <= __nf<int32_t>(this, 0x154)) goto LAB_0101464e;
  __nf<uint32_t>(this, 0x12c) = 6;
  iVar11 = 0xb0;
  }
  iVar11 = ((uint32_t)__unres());
  LAB_01014408:
  __nf<int64_t>(this, 0x10) = (lVar13 + iVar11) - lVar3;
  return;
}

// ---- OnReceive @ 010138dc
undefined4 RakNet::NatPunchthroughClient::OnReceive(RakNet::Packet* p1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  uintptr_t puVar2 = 0;
  uintptr_t pcVar3 = 0;
  uintptr_t puVar4 = 0;
  uint8_t bVar5 = 0;
  uint16_t uVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uint16_t uVar11 = 0;
  int32_t iVar12 = 0;
  int32_t iVar13 = 0;
  int32_t iVar14 = 0;
  uint32_t uVar15 = 0;
  uint32_t uVar16 = 0;
  uintptr_t pbVar17 = 0;
  int8_t cVar18 = 0;
  uintptr_t piVar19 = 0;
  int32_t iVar20 = 0;
  uintptr_t psVar21 = 0;
  uintptr_t puVar22 = 0;
  uintptr_t puVar23 = 0;
  uint32_t uVar24 = 0;
  uintptr_t pcVar25 = 0;
  uintptr_t puVar26 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack00000024 = 0;
  uint8_t uStack000000ec = 0;
  uint8_t auStack_7ffffffe[4];
  uint32_t auStack_7ffffffc[32];
  iVar10 = __unres();
  pbVar17 = (uintptr_t)__nf<uint32_t>(p1, 0x30);
  bVar5 = ((uint32_t)__unres());
  iVar14 = __unres() + 0x7fffffd8;
  iVar20 = __unres() + 0x7fffffd8;
  iVar12 = __unres() + 0x7fffffd8;
  iVar13 = __unres() + 0x7fffffd8;
  iVar7 = __unres() + 0x7fffffd8;
  iVar8 = __unres() + 0x7fffffd8;
  iVar9 = __unres() + 0x7fffffd8;
  if (bVar5 < 0x41) {
  if (bVar5 < 0x3e) {
  if (bVar5 == 0x1b) {
  if (((uint32_t)__unres()) == 0x3b) {
  __unres(((uintptr_t)this),p1);
  return 0;
  }
  return 1;
  }
  if (bVar5 == 0x3c) {
  __unres(((uintptr_t)this),p1);
  return 0;
  }
  if (bVar5 != 0xd) {
  return 1;
  }
  uVar24 = __nf<uint32_t>(p1, 0x28);
  if (uVar24 < 2) {
  return 0;
  }
  if (((uint32_t)__unres()) == 0xb) {
  iVar14 = (int)__reg_00000054 + __unres() + 0x200;
  __unres(iVar14,pbVar17,uVar24,0);
  __unres(iVar14,2);
  iVar20 = __unres();
  if (iVar20 == 0) {
  iVar20 = __unres(iVar14,((uintptr_t)&x6 + iVar10),0x10,1);
  if (iVar20 != 0) {
  __unres(((uintptr_t)&x6 + iVar10),((uintptr_t)&x8 + iVar10),2);
  }
  }
  else {
  __unres(iVar14,((uintptr_t)&x8 + iVar10),0x10,1);
  }
  iVar20 = __unres();
  if (iVar20 == 0) {
  iVar20 = __unres(iVar14,((uintptr_t)&x7 + iVar10),0x10,1);
  puVar23 = (uintptr_t)(((uintptr_t)&uStack00000024 + iVar10));
  if (iVar20 != 0) {
  __unres(((uintptr_t)&x7 + iVar10),puVar23,2);
  }
  }
  else {
  puVar23 = (uintptr_t)(((uintptr_t)&uStack00000024 + iVar10));
  __unres(iVar14,puVar23,0x10,1);
  }
  uVar6 = ((uint32_t)__unres());
  __nf<uint16_t>(this, 0x190) = uVar6 - ((uint32_t)__unres());
  __nf<uint16_t>(this, 0x130) = uVar6;
  __nf<uint32_t>(this, 0x194) = 0;
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  if (piVar19 != 0) {
  pcVar25 = ((uint32_t)__unres());
  // 未还原: *(uint *)((int)auStack_7ffffffc + iVar13) = (uint)uVar6;
  __unres(((uintptr_t)&uStack000000ec + iVar10),__unres() + 0x1013e94);
  // 未还原: (*pcVar25)(piVar19,*(undefined4 *)(*(int *)(&uStack000000ec + iVar10) + 0x10));
  __unres(((uintptr_t)&uStack000000ec + iVar10));
  }
  __unres(((uintptr_t)this));
  }
  else {
  if (1 < ((uint32_t)__unres())) {
  return 0;
  }
  if (__nf<int32_t>(this, 0x10) == 0 && __nf<int32_t>(this, 0x14) == 0) {
  return 0;
  }
  iVar14 = (int)__reg_00000054 + __unres() + 0x200;
  __unres(iVar14,pbVar17,uVar24,0);
  __unres(iVar14,2);
  iVar20 = __unres();
  if (iVar20 == 0) {
  iVar20 = (int)((uintptr_t)auStack_7ffffffc) + iVar10 + 0x7ffffff0;
  iVar12 = __unres(iVar14,iVar20,0x10,1);
  psVar21 = (uintptr_t)((int)((uintptr_t)auStack_7ffffffc) + iVar10 + 0x7ffffff6);
  if (iVar12 != 0) {
  __unres(iVar20,psVar21,2);
  }
  }
  else {
  psVar21 = (uintptr_t)((int)((uintptr_t)auStack_7ffffffc) + iVar10 + 0x7ffffff6);
  __unres(iVar14,psVar21,0x10,1);
  }
  if (__nf<int16_t>(this, 0x128) != ((uint32_t)__unres())) goto LAB_010139a4;
  puVar1 = ((uintptr_t)&uStack00000024 + iVar10);
  __unres(p1,1,puVar1,0x7c);
  cVar18 = ((uint32_t)__unres());
  if (cVar18 == '\0') {
  iVar12 = ((uintptr_t)((uintptr_t)this) + 264);
  iVar20 = __unres(iVar12,((uintptr_t)p1 + 24));
  if (iVar20 != 0) {
  if (__nf<int32_t>(this, 0x12c) == 7) {
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(iVar12,((uintptr_t)&uStack000000ec + iVar10));
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  pcVar25 = ((uint32_t)__unres());
  __unres(((uintptr_t)&x4 + iVar10),__unres() + 0x1014016,((uintptr_t)&uStack000000ec + iVar10), puVar1);
  // 未还原: (*pcVar25)(piVar19,*(undefined4 *)(*(int *)(&param_5 + iVar10) + 0x10));
  __unres(((uintptr_t)&x4 + iVar10));
  }
  }
  else {
  __nf<uint32_t>(this, 0x12c) = 7;
  __nf<int32_t>(this, 0x120) = __nf<int32_t>(this, 0x14c) * __nf<int32_t>(this, 0x11c) + __nf<int32_t>(this, 0x120) ;
  __unres(((uintptr_t)((uintptr_t)this) + 24),p1);
  __nf<int32_t>(this, 0x124) = (__nf<int32_t>(this, 0x154) + 1) * __nf<int32_t>(this, 0x14c);
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(iVar12,((uintptr_t)&uStack000000ec + iVar10));
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  iVar20 = (int)((uintptr_t)auStack_7ffffffc) + iVar10 + 0x7ffffff8;
  pcVar25 = ((uint32_t)__unres());
  __unres(iVar20,__unres() + 0x1013fc2,((uintptr_t)&uStack000000ec + iVar10),puVar1);
  // 未还原: (*pcVar25)(piVar19,*(undefined4 *) (*(int *)((int)auStack_7ffffffc + iVar10 + 0x7ffffff8) + 0x10));
  __unres(iVar20);
  }
  }
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffe0) = 1;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar7) = *(undefined4 *)(param_1 + 0x24);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffdc) = *(undefined4 *)(param_1 + 0x28);
  __unres(((uintptr_t)this),__nf<uint32_t>(this, 0x18),__nf<uint32_t>(this, 0x1c), __nf<uint32_t>(this, 0x20));
  goto LAB_01013a34;
  }
  cVar18 = ((uint32_t)__unres());
  }
  if (cVar18 == '\x01') {
  iVar20 = __unres(((uintptr_t)((uintptr_t)this) + 264),((uintptr_t)p1 + 24));
  if (iVar20 != 0) {
  iVar20 = __unres();
  if (iVar20 == 0) {
  iVar20 = (int)((uintptr_t)auStack_7ffffffc) + iVar10 + 0x7ffffff4;
  iVar12 = __unres(iVar14,iVar20,0x10,1);
  if (iVar12 != 0) {
  __unres(iVar20,((uintptr_t)&x4 + iVar10),2);
  }
  }
  else {
  __unres(iVar14,((uintptr_t)&x4 + iVar10),0x10,1);
  }
  uVar6 = __nf<uint16_t>(this, 0x130);
  if (uVar6 == 0) {
  __nf<uint16_t>(this, 0x130) = ((uint32_t)__unres());
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  if (piVar19 != 0) {
  pcVar25 = ((uint32_t)__unres());
  __unres(((uintptr_t)&x5 + iVar10),__unres() + 0x10140a6);
  // 未还原: (*pcVar25)(piVar19,*(undefined4 *)(*(int *)(&param_6 + iVar10) + 0x10));
  __unres(((uintptr_t)&x5 + iVar10));
  }
  }
  else if (1 < __nf<uint32_t>(this, 0x12c)) {
  if (__nf<int32_t>(this, 0x194) != 0) {
  __nf<uint16_t>(this, 0x190) = ((uint32_t)__unres()) - uVar6;
  __nf<uint32_t>(this, 0x194) = 0;
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  if (piVar19 != 0) {
  uVar16 = ((uint32_t)__unres());
  // 未还原: *(uint *)((int)auStack_7ffffffc + iVar9) = (uint)uVar6;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffec) = uVar16;
  __unres(((uintptr_t)&x6 + iVar10),__unres() + 0x10141ee);
  __unres();
  __unres(((uintptr_t)&x6 + iVar10));
  }
  __unres(((uintptr_t)this));
  }
  __nf<uint16_t>(this, 0x130) = ((uint32_t)__unres());
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  if (piVar19 != 0) {
  pcVar25 = ((uint32_t)__unres());
  __unres(((uintptr_t)&uStack000000ec + iVar10),__unres() + 0x1014176);
  // 未还原: (*pcVar25)(piVar19,*(undefined4 *)(*(int *)(&uStack000000ec + iVar10) + 0x10));
  __unres(((uintptr_t)&uStack000000ec + iVar10));
  }
  }
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffe0) = 1;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar8) = param_2[3];
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffdc) = param_2[4];
  __unres(((uintptr_t)this),((uint32_t)__unres()),__nf<uint32_t>(p1, 0x4),__nf<uint32_t>(p1, 0x8));
  __unres(((uintptr_t)((uintptr_t)this) + 24),p1);
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)this));
  iVar20 = __unres(((uintptr_t)this));
  if (__nf<int32_t>(this, 0x170) != 0) {
  puVar4 = ((uintptr_t)&uStack000000ec + iVar10);
  __unres(((uintptr_t)((uintptr_t)this) + 264),puVar4);
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  if (iVar20 == 0) {
  pcVar25 = ((uint32_t)__unres());
  __unres(((uintptr_t)&x8 + iVar10),__unres() + 0x1014198,puVar4,puVar1);
  // 未还原: (*pcVar25)(piVar19,*(undefined4 *)(*(int *)(&param_9 + iVar10) + 0x10));
  __unres(((uintptr_t)&x8 + iVar10));
  }
  else {
  pcVar25 = ((uint32_t)__unres());
  __unres(((uintptr_t)&x7 + iVar10),__unres() + 0x1014124,puVar4,puVar1);
  // 未还原: (*pcVar25)(piVar19,*(undefined4 *)(*(int *)(&param_8 + iVar10) + 0x10));
  __unres(((uintptr_t)&x7 + iVar10));
  }
  }
  }
  }
  }
  LAB_01013a34:
  __unres(iVar14);
  return 0;
  }
  if (bVar5 == 0x3e) {
  iVar20 = __unres() + 0x1013d5a;
  }
  else if (bVar5 == 0x40) {
  iVar20 = __unres() + 0x1013dda;
  }
  else {
  iVar20 = __unres() + 0x1013a50;
  }
  iVar14 = (int)__reg_00000054 + __unres() + 0x200;
  __unres(iVar14,pbVar17,__nf<uint32_t>(p1, 0x28),0);
  __unres(iVar14,1);
  puVar1 = ((uintptr_t)&uStack00000024 + iVar10);
  __unres(puVar1);
  iVar12 = __unres();
  if (iVar12 == 0) {
  iVar12 = __unres(iVar14,((uintptr_t)&uStack000000ec + iVar10),0x40,1);
  if (iVar12 != 0) {
  __unres(((uintptr_t)&uStack000000ec + iVar10),puVar1,8);
  }
  }
  else {
  __unres(iVar14,puVar1,0x40,1);
  }
if (0) {
  iVar12 = __unres();
  if (iVar12 == 0) {
  iVar12 = __unres(iVar14,((uintptr_t)&x6 + iVar10),0x10,1);
  psVar21 = (uintptr_t)(((uintptr_t)&uStack000000ec + iVar10));
  if (iVar12 != 0) {
  __unres(((uintptr_t)&x6 + iVar10),psVar21,2);
  }
  }
  else {
  psVar21 = (uintptr_t)(((uintptr_t)&uStack000000ec + iVar10));
  __unres(iVar14,psVar21,0x10,1);
  }
  if (__nf<int16_t>(this, 0x128) != ((uint32_t)__unres())) goto LAB_010139a4;
  }
  iVar12 = 0;
  uVar24 = 0;
  if (__nf<int32_t>(this, 0x178) != 0) {
  do {
  iVar13 = __unres(__nf<int32_t>(this, 0x174) + iVar12 + 0x18,puVar1);
  if (iVar13 != 0) {
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(puVar1,((uintptr_t)&uStack000000ec + iVar10));
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffec) = *(undefined4 *)(*piVar19 + 8);
  __unres(((uintptr_t)&x7 + iVar10),__unres() + 0x1013b00,((uintptr_t)&uStack000000ec + iVar10),iVar20);
  __unres();
  __unres(((uintptr_t)&x7 + iVar10));
  }
  __unres(__nf<uint32_t>(this, 0x174),((uintptr_t)((uintptr_t)this) + 376),uVar24);
  break;
  }
  uVar24 = uVar24 + 1;
  iVar12 = iVar12 + 0x28;
  } while (uVar24 < __nf<uint32_t>(this, 0x178));
  }
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(puVar1,((uintptr_t)&uStack000000ec + iVar10));
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  pcVar25 = ((uint32_t)__unres());
  __unres(((uintptr_t)&x8 + iVar10),__unres() + 0x1013b4c,((uintptr_t)&uStack000000ec + iVar10),iVar20);
  // 未还原: (*pcVar25)(piVar19,*(undefined4 *)(*(int *)(&param_9 + iVar10) + 0x10));
  __unres(((uintptr_t)&x8 + iVar10));
  }
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  }
  else {
  if (0x43 < bVar5) {
  if (bVar5 != 0x7d) {
  return 1;
  }
// 编译降级: puVar2 = (uintptr_t)(((uintptr_t)&uStack000000ec + __unres)());
  __unres(puVar2,pbVar17,__nf<uint32_t>(p1, 0x28),0);
  __unres(puVar2,1);
  pbVar17 = ((uintptr_t)&x5 + iVar10);
  __unres(puVar2,pbVar17,8,1);
  if (((uint32_t)__unres()) < 2) {
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  if (piVar19 != 0) {
  pcVar25 = ((uint32_t)__unres());
// 编译降级: iVar13 = *(uintptr_t)__nf<uint32_t>(this, 0x4);
  // 未还原: *(int **)((int)auStack_7ffffffc + iVar10 + 0x7fffffec) = *(int **)(param_1 + 4);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar12) = param_2[2];
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffdc) = param_2[3];
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffe0) = param_2[4];
  __unres();
  uVar16 = __unres((int)__reg_00000054 + iVar10 + 0x200,1,0x7c);
  __unres(((uintptr_t)&x8 + iVar10),__unres() + 0x1013db0,uVar16);
  // 未还原: (*pcVar25)(piVar19,*(undefined4 *)(*(int *)(&param_9 + iVar10) + 0x10));
  __unres(((uintptr_t)&x8 + iVar10));
  }
  __nf<uint32_t>(this, 0x194) = 3;
  __unres(((uintptr_t)this));
  }
  puVar22 = (uintptr_t)(((uintptr_t)&uStack00000024 + iVar10));
  puVar26 = puVar22;
  do {
  __unres(puVar26);
  puVar26 = puVar26 + 10;
  } while (puVar2 != puVar26);
  iVar12 = 0;
  pcVar3 = ((uintptr_t)&x7 + iVar10);
  if (((uint32_t)__unres()) != 0) {
  while( true ) {
  __unres(puVar2,pcVar3,8,1);
  if (((uint32_t)__unres()) == '\x04') {
  // 未还原: *puVar22 = 2;
  __unres(puVar2,(int)__reg_00000054 + iVar10 + 0x200,0x20,1);
  // 未还原: *(uint *)(puVar22 + 2) = ~*(uint *)((int)register0x00000054 + iVar10 + 0x200);
  __unres(puVar2,puVar22 + 1,0x10,1);
  // 未还原: puVar22[8] = (ushort)puVar22[1] >> 8 | puVar22[1] << 8;
  }
  iVar13 = __unres(puVar22,p1);
  if (iVar13 != 0) break;
  iVar12 = iVar12 + 1;
  puVar22 = puVar22 + 10;
  if (((int)(uint)((uint32_t)__unres()) <= iVar12) || (iVar12 == 10)) goto LAB_01013cf6;
  }
  iVar12 = (int)__reg_00000054 + iVar10 + 0x200;
  __unres(iVar12);
  puVar1 = ((uintptr_t)&x8 + iVar10);
  // 未还原: *puVar1 = 10;
  __unres(iVar12,puVar1,8,1);
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  iVar13 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar14) = param_2[2];
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffdc) = param_2[3];
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffe0) = param_2[4];
  __unres();
  uVar11 = __unres(puVar1);
// 编译降级: *(uintptr_t)pcVar3 = uVar11;
  iVar14 = __unres();
  if (iVar14 == 0) {
  __unres(pcVar3,((uintptr_t)&x6 + iVar10),2);
  __unres(iVar12,((uintptr_t)&x6 + iVar10),0x10,1);
  }
  else {
  __unres(iVar12,pcVar3,0x10,1);
  }
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  pcVar25 = ((uint32_t)__unres());
  uVar16 = __unres(puVar22,0,0x7c);
  uVar15 = __unres(puVar22);
  // 未还原: *(uint *)((int)auStack_7ffffffc + iVar20) = *(int *)((int)register0x00000054 + iVar10 + 0x200) + 7U >> 3;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10 + 0x7fffffdc) = 0;
  // 未还原: (*pcVar25)(piVar19,uVar16,uVar15,*(undefined4 *)((int)register0x00000054 + iVar10 + 0x20c));
  __unres(iVar12);
  }
  LAB_01013cf6:
  __unres(puVar2);
  return 0;
  }
  if (0x41 < bVar5) {
  return ((uint32_t)__unres());
  }
  iVar14 = (int)__reg_00000054 + __unres() + 0x200;
  __unres(iVar14,pbVar17,__nf<uint32_t>(p1, 0x28),0);
  __unres(iVar14,1);
  puVar1 = ((uintptr_t)&uStack00000024 + iVar10);
  __unres(puVar1);
  iVar20 = __unres();
  if (iVar20 == 0) {
  iVar20 = __unres(iVar14,((uintptr_t)&uStack000000ec + iVar10),0x40,1);
  if (iVar20 != 0) {
  __unres(((uintptr_t)&uStack000000ec + iVar10),puVar1,8);
  }
  }
  else {
  __unres(iVar14,puVar1,0x40,1);
  }
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(puVar1,((uintptr_t)&uStack000000ec + iVar10));
  piVar19 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  pcVar25 = ((uint32_t)__unres());
  __unres(((uintptr_t)&x8 + iVar10),__unres() + 0x101398c,((uintptr_t)&uStack000000ec + iVar10));
  // 未还原: (*pcVar25)(piVar19,*(undefined4 *)(*(int *)(&param_9 + iVar10) + 0x10));
  __unres(((uintptr_t)&x8 + iVar10));
  }
  }
  LAB_010139a4:
  __unres(iVar14);
  return 1;
}


// ---- OnRakPeerShutdown @ 01013428
void RakNet::NatPunchthroughClient::OnRakPeerShutdown()
{
  this->Clear();
  return;
}

// ---- OnClosedConnection @ 01012828
void RakNet::NatPunchthroughClient::OnClosedConnection(RakNet::SystemAddress const& p1, RakNet::RakNetGUID n2, RakNet::PI2_LostConnectionReason n3)
{
  uint32_t uVar1 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar2 = 0;
  uVar2 = __unres(((uintptr_t)((uintptr_t)this) + 44));
  uVar1 = 0;
  if ((int)uVar2 != 0) {
  for (; uVar1 < __nf<uint32_t>(this, 0x178); uVar1 = uVar1 + 1) {
  while ((__nf<int32_t>(this, 0x10) == 0 && __nf<int32_t>(this, 0x14) == 0 || (uVar2 = __unres(((uintptr_t)((uintptr_t)this) + 264),uVar1 * 0x28 + __nf<int32_t>(this, 0x174) + 0x18), (int)uVar2 == 0))) {
  __unres(((uintptr_t)this));
  uVar2 = __unres(__nf<uint32_t>(this, 0x174),((uintptr_t)((uintptr_t)this) + 376),uVar1);
  if (__nf<uint32_t>(this, 0x178) <= uVar1) goto LAB_01012872;
  }
  }
  }
  LAB_01012872:
  // 未还原: /* WARNING: Could not recover jumptable at 0x0101287c. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),unaff_r8);
  return;
}

// ---- OnNewConnection @ 010124d4
void RakNet::NatPunchthroughClient::OnNewConnection(RakNet::SystemAddress const& p1, RakNet::RakNetGUID n2, bool b3)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t piVar3 = 0;
  uintptr_t pcVar4 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  int32_t iStack_38 = 0;
  uint8_t auStack_34[24];
  // 0x010124da: ldr r6,[r0,#4] 取 rakPeer; 0x010124e2: ldr r0,[r6] 取 vptr;
  // 0x010124f8: ldr r7,[r0,#0xc8] 取 vt[50]; 0x010124fe: blx r7 —— 用 rakPeer 的虚槽填栈上的 GUID.
  __unres((uintptr_t)__nf<uint32_t>(this, 0x4), (uintptr_t)auStack_34) ;
  iVar1 = __unres(((uintptr_t)auStack_34),__unres() + 0x1012508);
  if ((iVar1 != 0) && (__nf<int16_t>(this, 0x130) == 0)) {
  uVar2 = __unres(auStack_34);
  __nf<int16_t>(this, 0x130) = (short)uVar2;
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  if (piVar3 != 0) {
  pcVar4 = ((uint32_t)__unres());
  __unres(&iStack_38,__unres() + 0x1012536,uVar2);
  // 未还原: (*pcVar4)(piVar3,*(undefined4 *)(iStack_38 + 0x10));
  __unres(&iStack_38);
  }
  }
  // 未还原: /* WARNING: Could not recover jumptable at 0x01012552. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)();
  return;
}









// ---- Clear @ 0101332c
void RakNet::NatPunchthroughClient::Clear()
{
  this->OnReadyForNextPunchthrough();
  if (__nf<int32_t>(this, 0x17c) != 0) {
    if (__nf<int32_t>(this, 0x174) != 0) {
      delete[] (char *)(uintptr_t)__nf<uint32_t>(this, 0x174);
    }
    __nf<uint32_t>(this, 0x17c) = 0;
    __nf<uint32_t>(this, 0x174) = 0;
    __nf<uint32_t>(this, 0x178) = 0;
  }
  if (__nf<uint32_t>(this, 0x18c) != 0) {
    if (0x20 < __nf<uint32_t>(this, 0x18c)) {
      if (__nf<int32_t>(this, 0x180) != 0) {
        delete[] (char *)(uintptr_t)__nf<uint32_t>(this, 0x180);
      }
      __nf<uint32_t>(this, 0x18c) = 0;
    }
    __nf<uint32_t>(this, 0x184) = 0;
    __nf<uint32_t>(this, 0x188) = 0;
  }
  return;
}

// ---- DestroyInstance @ 010133f0
void RakNet::NatPunchthroughClient::DestroyInstance(RakNet::NatPunchthroughClient* p1)
{
  // 原库: 虚表槽 vt[1] 删除析构比较, 等价于虚删除.
  if (p1 != 0) {
    delete p1;
  }
  return;
}

// ---- FindRouterPortStride @ 01012680
void RakNet::NatPunchthroughClient::FindRouterPortStride(RakNet::SystemAddress const& p1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t piVar3 = 0;
  uintptr_t pcVar4 = 0;
  int64_t lVar5 = 0;
  uint32_t uStack_160 = 0;
  uint32_t uStack_15c = 0;
  uint16_t uStack_158 = 0;
  uint8_t auStack_150[24];
  int32_t iStack_138 = 0;
  uint32_t uStack_134 = 0;
  uint16_t uStack_130 = 0;
  uint8_t auStack_128[32];
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  pcVar4 = ((uint32_t)__unres());
  __unres(&iStack_138);
  __unres(auStack_128);
  iStack_138 = ((uint32_t)__unres());
  uStack_134 = ((uint32_t)__unres());
  uStack_130 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_128),p1);
  // 未还原: iVar1 = (*pcVar4)(piVar3,&iStack_138);
  if ((iVar1 == 2) && (__nf<int32_t>(this, 0x194) == 1)) {
  __nf<uint32_t>(this, 0x194) = 2;
  lVar5 = __unres();
  __nf<int64_t>(this, 0x198) = lVar5 + CONCAT44(__unres(),__unres());
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  if (piVar3 != 0) {
  pcVar4 = ((uint32_t)__unres());
  uVar2 = __unres(p1,1,0x7c);
  __unres(&iStack_138,__unres() + 0x101271c,uVar2);
  // 未还原: (*pcVar4)(piVar3,*(undefined4 *)(iStack_138 + 0x10));
  __unres(&iStack_138);
  }
  __unres(&iStack_138);
// 编译降级: uStack_160 = CONCAT31(((uint24_t)((uint64_t)uStack_160 >> 8)),0x7c);
  __unres(&iStack_138,&uStack_160,8,1);
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  pcVar4 = ((uint32_t)__unres());
  __unres(&uStack_160);
  __unres(auStack_150);
  uStack_160 = ((uint32_t)__unres());
  uStack_15c = ((uint32_t)__unres());
  uStack_158 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_150),p1);
  // 未还原: (*pcVar4)(piVar3,&iStack_138,1,3,0,&uStack_160,0,0);
  __unres(&iStack_138);
  }
  return;
}

// ---- GetInstance @ 0101265c
undefined4 RakNet::NatPunchthroughClient::GetInstance()
{
  // 原库: new(0x1a0) + NatPunchthroughClient().
  RakNet::NatPunchthroughClient *obj = new RakNet::NatPunchthroughClient();
  return static_cast<undefined4>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));
}

// ---- GetPunchthroughConfiguration @ 0101328c
int RakNet::NatPunchthroughClient::GetPunchthroughConfiguration()
{
  return ((uintptr_t)((uintptr_t)this) + 312);
}

// ---- GetUPNPPortMappings @ 01012dc0
void RakNet::NatPunchthroughClient::GetUPNPPortMappings(char* p1, char* p2, RakNet::SystemAddress const& p3)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t puStack_40 = 0;
  uint32_t uStack_3c = 0;
  int32_t iStack_38 = 0;
  uint8_t auStack_34[24];
  iStack_38 = 0;
  puStack_40 = 0;
  uStack_3c = 0;
  // 0x01012dda: ldr r0,[r5,#4] 取 rakPeer; 0x01012dde: ldr r2,[r0] 取 vptr;
  // 0x01012de4: ldr r3,[r2,#0x12c] 取 vt[75]; 0x01012de8: blx r3 —— 实参是栈上的 puStack_40.
  __unres((uintptr_t)__nf<uint32_t>(this, 0x4), (uintptr_t)(&puStack_40));
  __unres(((uintptr_t)auStack_34),((uint32_t)__unres()));
  uVar1 = __unres(auStack_34);
  __unres(uVar1,p2,10);
  uVar2 = (uint)__nf<uint16_t>(this, 0x130);
  if (uVar2 == 0) {
  __unres();
  uVar2 = __unres(auStack_34);
  __nf<int16_t>(this, 0x130) = (short)uVar2;
  }
  __unres(uVar2,p1,10);
  if ((iStack_38 != 0) && (puStack_40 != 0)) {
  __unres();
  }
  return;
}

// ---- IncrementExternalAttemptCount @ 0101428c
void RakNet::NatPunchthroughClient::IncrementExternalAttemptCount(unsigned long long n1, unsigned long long n2)
{
  // 原库: attemptCount(0x120) 达上限 0x14c 时溢出计数 0x11c 并清零, 改用 0x15c
  // (符号扩展) 作累加基数; 时间差 (n1 - n2) 累加进 64 位字段 0x140/0x144,
  // 低/高半分别落到 0x10/0x14; else 分支清 byte 0x12a.
  int32_t count = __nf<int32_t>(this, 0x120) + 1;
  __nf<int32_t>(this, 0x120) = count;
  unsigned long long delta = n1 - n2;
  unsigned long long acc;
  if (count < __nf<int32_t>(this, 0x14c)) {
    acc = delta
        + (unsigned long long)__nf<uint32_t>(this, 0x140)
        + (((unsigned long long)(unsigned int)__nf<int32_t>(this, 0x144)) << 32);
  }
  else {
    __nf<int32_t>(this, 0x11c) = __nf<int32_t>(this, 0x11c) + 1;
    __nf<uint32_t>(this, 0x120) = 0;
    uint32_t base = __nf<uint32_t>(this, 0x15c);
    // 原库 (int)base >> 0x1f: 符号位作高位, 等价于把 int32 符号扩展到 64 位再相加.
    acc = delta + (unsigned long long)(long long)(int32_t)base;
    __nf<uint8_t>(this, 0x12a) = 0;
  }
  __nf<uint32_t>(this, 0x10) = (uint32_t)acc;
  __nf<uint32_t>(this, 0x14) = (uint32_t)(acc >> 32);
  return;
}

// ---- OnConnectAtTime @ 010128a0
void RakNet::NatPunchthroughClient::OnConnectAtTime(RakNet::Packet* p1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t puVar3 = 0;
  int8_t cStack_152 = 0;
  int8_t cStack_151 = 0;
  uint8_t auStack_150[4];
  uint32_t uStack_14c = 0;
  uint32_t uStack_148 = 0;
  uint8_t auStack_144[8];
  uint8_t auStack_13c[8];
  uint32_t auStack_134[4];
  uint32_t uStack_12c = 0;
  int32_t iStack_128 = 0;
  __unres(((uintptr_t)auStack_134),__nf<uint32_t>(p1, 0x30),__nf<uint32_t>(p1, 0x28),0);
  __unres(((uintptr_t)auStack_134),1);
  iVar1 = __unres();
  if (iVar1 == 0) {
  iVar1 = __unres(((uintptr_t)auStack_134),((uintptr_t)auStack_144),0x40,1);
  if (iVar1 != 0) {
  __unres(((uintptr_t)auStack_144),((uintptr_t)((uintptr_t)this) + 16),8);
  }
  }
  else {
  __unres(((uintptr_t)auStack_134),((uintptr_t)((uintptr_t)this) + 16),0x40,1);
  }
  __unres(((uintptr_t)auStack_134),1);
  iVar1 = __unres();
  if (iVar1 == 0) {
  iVar1 = __unres(((uintptr_t)auStack_134),((uintptr_t)auStack_150),0x10,1);
  if (iVar1 != 0) {
  __unres(((uintptr_t)auStack_150),((uintptr_t)((uintptr_t)this) + 296),2);
  }
  }
  else {
  __unres(((uintptr_t)auStack_134),((uintptr_t)((uintptr_t)this) + 296),0x10,1);
  }
  __unres(((uintptr_t)auStack_134),&cStack_152,8,1);
  if (cStack_152 == '\x04') {
  __nf<uint16_t>(this, 0x18) = 2;
  __unres(((uintptr_t)auStack_134),&uStack_14c,0x20,1);
  __nf<uint32_t>(this, 0x1c) = ~uStack_14c;
  __unres(((uintptr_t)auStack_134),((uintptr_t)((uintptr_t)this) + 26),0x10,1);
  __nf<uint16_t>(this, 0x28) = __nf<uint16_t>(this, 0x1a) >> 8 | __nf<uint16_t>(this, 0x1a) << 8;
  }
  puVar3 = (uintptr_t)(((uintptr_t)((uintptr_t)this) + 66));
  do {
  while (__unres(((uintptr_t)auStack_134),&cStack_151,8,1), cStack_151 == '\x04') {
  // 未还原: puVar3[-1] = 2;
  __unres(((uintptr_t)auStack_134),&uStack_148,0x20,1);
  // 未还原: *(uint *)(puVar3 + 1) = ~uStack_148;
  __unres(((uintptr_t)auStack_134),puVar3,0x10,1);
  // 未还原: puVar3[7] = *puVar3 >> 8 | *puVar3 << 8;
  puVar3 = puVar3 + 10;
  if (puVar3 == (uintptr_t)(((uintptr_t)((uintptr_t)this) + 266))) goto LAB_01012994;
  }
  puVar3 = puVar3 + 10;
  } while (puVar3 != (uintptr_t)(((uintptr_t)((uintptr_t)this) + 266)));
  LAB_01012994:
  __nf<uint32_t>(this, 0x11c) = 0;
  __nf<uint32_t>(this, 0x120) = 0;
  uVar2 = 0;
  if (__nf<int32_t>(this, 0x164) < 1) {
  __nf<uint8_t>(this, 0x12a) = 0;
  uVar2 = 2;
  }
  __nf<uint32_t>(this, 0x12c) = uVar2;
  iVar1 = __unres();
  if (iVar1 == 0) {
  iVar1 = __unres(((uintptr_t)auStack_134),((uintptr_t)auStack_13c),0x40,1);
  if (iVar1 != 0) {
  __unres(((uintptr_t)auStack_13c),((uintptr_t)((uintptr_t)this) + 264),8);
  }
  }
  else {
  __unres(((uintptr_t)auStack_134),((uintptr_t)((uintptr_t)this) + 264),0x40,1);
  }
  if (uStack_12c + 1 <= auStack_134[0]) {
  __nf<bool>(this, 0x118) = (0x80 >> (uStack_12c & 7) & (uint)((uint32_t)__unres())) != 0;
  uStack_12c = uStack_12c + 1;
  }
  __unres(auStack_134);
  return;
}

// ---- OnFailureNotification @ 01012e70
void RakNet::NatPunchthroughClient::OnFailureNotification(RakNet::Packet* p1)
{
  int32_t iVar1 = 0;
  uint8_t auStack_140[8];
  uint8_t auStack_138[20];
  uint8_t auStack_124[32];
  __unres(((uintptr_t)auStack_124),__nf<uint32_t>(p1, 0x30),__nf<uint32_t>(p1, 0x28),0);
  __unres(((uintptr_t)auStack_124),1);
  __unres(auStack_138);
  iVar1 = __unres();
  if (iVar1 == 0) {
  iVar1 = __unres(((uintptr_t)auStack_124),((uintptr_t)auStack_140),0x40,1);
  if (iVar1 != 0) {
  __unres(((uintptr_t)auStack_140),((uintptr_t)auStack_138),8);
  }
  }
  else {
  __unres(((uintptr_t)auStack_124),((uintptr_t)auStack_138),0x40,1);
  }
  __unres(auStack_124);
  return;
}

// ---- OnGetMostRecentPort @ 01012edc
void RakNet::NatPunchthroughClient::OnGetMostRecentPort(RakNet::Packet* p1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
  uintptr_t puVar1 = 0;
  uintptr_t puVar2 = 0;
  uintptr_t puVar3 = 0;
  uint16_t uVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uint32_t uVar10 = 0;
  uintptr_t psVar11 = 0;
  uint32_t uVar12 = 0;
  int16_t sVar13 = 0;
  uintptr_t pcVar14 = 0;
  uintptr_t piVar15 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack00000002 = 0;
  uint8_t uStack0000002c = 0;
  uint8_t uStack00000140 = 0;
  uint32_t auStack_224[32];
  iVar6 = __unres();
  iVar5 = __unres() + 0x200;
  iVar9 = __unres() + 0x200;
// 编译降级: puVar1 = ((uintptr_t)&uStack0000002c + __unres)();
  __unres(puVar1,__nf<uint32_t>(p1, 0x30),__nf<uint32_t>(p1, 0x28),0);
  __unres(puVar1,1);
  iVar7 = __unres();
  if (iVar7 == 0) {
  iVar7 = (int)((uintptr_t)auStack_224) + iVar6 + 0x218;
  iVar8 = __unres(puVar1,iVar7,0x10,1);
  if (iVar8 != 0) {
  __unres(iVar7,((uintptr_t)&x4 + iVar6),2);
  }
  }
  else {
  __unres(puVar1,((uintptr_t)&x4 + iVar6),0x10,1);
  }
  puVar2 = ((uintptr_t)&uStack00000140 + iVar6);
  __unres(puVar2);
  puVar3 = ((uintptr_t)&x5 + iVar6);
  // 未还原: *puVar3 = 0x3c;
  __unres(puVar2,puVar3,8,1);
  iVar7 = __unres();
  if (iVar7 == 0) {
  iVar7 = (int)((uintptr_t)auStack_224) + iVar6 + 0x21c;
  __unres(((uintptr_t)&x4 + iVar6),iVar7,2);
  __unres(puVar2,iVar7,0x10,1);
  uVar4 = __nf<uint16_t>(this, 0x130);
  }
  else {
  __unres(puVar2,((uintptr_t)&x4 + iVar6),0x10,1);
  uVar4 = __nf<uint16_t>(this, 0x130);
  }
  uVar10 = (uint)uVar4;
  if (uVar10 == 0) {
  piVar15 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  // 未还原: *(int **)((int)auStack_224 + iVar6 + 0x214) = piVar15;
  iVar7 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar9) = param_2[2];
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar6 + 0x204) = param_2[3];
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar6 + 0x208) = param_2[4];
  __unres();
  uVar10 = __unres(puVar3);
  __nf<int16_t>(this, 0x130) = (short)uVar10;
  piVar15 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  if (piVar15 != 0) {
  pcVar14 = ((uint32_t)__unres());
  __unres(puVar3,__unres() + 0x1013088,uVar10);
  // 未还原: (*pcVar14)(piVar15,*(undefined4 *)(*(int *)(&param_6 + iVar6) + 0x10));
  __unres(puVar3);
  uVar10 = (uint)__nf<uint16_t>(this, 0x130);
  }
  }
  sVar13 = (short)uVar10;
  if (__nf<int32_t>(this, 0x194) == 0) {
  sVar13 = sVar13 + __nf<int16_t>(this, 0x190);
  }
  psVar11 = (uintptr_t)(((uintptr_t)&uStack00000002 + iVar6));
  // 未还原: *psVar11 = sVar13;
  iVar9 = __unres();
  if (iVar9 == 0) {
  iVar9 = (int)((uintptr_t)auStack_224) + iVar6 + 0x220;
  __unres(psVar11,iVar9,2);
  __unres(puVar2,iVar9,0x10,1);
  }
  else {
  __unres(puVar2,psVar11,0x10,1);
  }
  piVar15 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  pcVar14 = ((uint32_t)__unres());
  __unres(puVar3);
  __unres(((uintptr_t)&x9 + iVar6));
  uVar12 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&param_6 + iVar6) = *(undefined4 *)((uintptr_t)iRam010130e8);
  // 未还原: *(undefined4 *)(&param_7 + iVar6) = uVar12;
  // 未还原: *(undefined2 *)(&param_8 + iVar6) = *(undefined2 *)((uintptr_t)iRam010130e8);
  __unres(((uintptr_t)&x9 + iVar6),p1);
  // 未还原: *(undefined1 **)((int)auStack_224 + iVar6 + 0x204) = puVar3;
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar5) = 0;
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar6 + 0x208) = 0;
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar6 + 0x20c) = 0;
  // 未还原: (*pcVar14)(piVar15,puVar2,1,3);
  __unres(((uintptr_t)((uintptr_t)this) + 44),p1);
  __unres(puVar2);
  __unres(puVar1);
  return;
}

// ---- OnPunchthroughFailure @ 01013430
void RakNet::NatPunchthroughClient::OnPunchthroughFailure()
{
  int32_t iVar1 = 0;
  uint32_t extraout_r1 = 0;
  uintptr_t pcVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iStack_cc = 0;
  uint8_t auStack_c8[32];
  uint32_t uStack_a8 = 0;
  uint32_t uStack_a4 = 0;
  uint16_t uStack_a0 = 0;
  uint8_t auStack_98[8];
  uint32_t uStack_90 = 0;
  uint32_t uStack_8c = 0;
  uint16_t uStack_88 = 0;
  if (__nf<int8_t>(this, 0x168) == '\0') {
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 24),1,((uintptr_t)auStack_c8),0x7c);
  __unres(((uintptr_t)((uintptr_t)this) + 264),&uStack_a8);
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  pcVar2 = ((uint32_t)__unres());
  __unres(&iStack_cc,__unres() + 0x101352c,&uStack_a8,auStack_c8);
  // 未还原: (*pcVar2)(piVar4,*(undefined4 *)(iStack_cc + 0x10));
  __unres(&iStack_cc);
  }
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)this));
  return;
  }
  if (__nf<int32_t>(this, 0x178) != 0) {
  iVar1 = 0;
  uVar6 = 0;
  do {
  iVar5 = __unres(__nf<int32_t>(this, 0x174) + iVar1 + 0x18,((uintptr_t)((uintptr_t)this) + 264));
  if (iVar5 != 0) {
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 24),1,((uintptr_t)auStack_c8),0x7c);
  __unres(((uintptr_t)((uintptr_t)this) + 264),&uStack_a8);
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  pcVar2 = ((uint32_t)__unres());
  __unres(&iStack_cc,__unres() + 0x10134be,&uStack_a8,auStack_c8);
  // 未还原: (*pcVar2)(piVar4,*(undefined4 *)(iStack_cc + 0x10));
  __unres(&iStack_cc);
  }
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)this));
  __unres(__nf<uint32_t>(this, 0x174),((uintptr_t)((uintptr_t)this) + 376),uVar6);
  return;
  }
  uVar6 = uVar6 + 1;
  iVar1 = iVar1 + 0x28;
  } while (uVar6 < __nf<uint32_t>(this, 0x178));
  }
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  pcVar2 = ((uint32_t)__unres());
  __unres(&uStack_a8);
  __unres(auStack_98);
  uStack_a8 = ((uint32_t)__unres());
  uStack_a4 = ((uint32_t)__unres());
  uStack_a0 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_98),((uintptr_t)((uintptr_t)this) + 44));
  // 未还原: iVar1 = (*pcVar2)(piVar4,&uStack_a8);
  if (iVar1 != 2) {
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 24),1,((uintptr_t)auStack_c8),0x7c);
  __unres(((uintptr_t)((uintptr_t)this) + 264),&uStack_a8);
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  pcVar2 = ((uint32_t)__unres());
  __unres(&iStack_cc,__unres() + 0x10135d4,&uStack_a8,auStack_c8);
  // 未还原: (*pcVar2)(piVar4,*(undefined4 *)(iStack_cc + 0x10));
  __unres(&iStack_cc);
  }
  __unres(((uintptr_t)this));
  return;
  }
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 24),1,((uintptr_t)auStack_c8),0x7c);
  __unres(((uintptr_t)((uintptr_t)this) + 264),&uStack_a8);
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  pcVar2 = ((uint32_t)__unres());
  __unres(&iStack_cc,__unres() + 0x1013634,&uStack_a8,auStack_c8);
  // 未还原: (*pcVar2)(piVar4,*(undefined4 *)(iStack_cc + 0x10));
  __unres(&iStack_cc);
  }
  __unres(&uStack_a8);
  __unres(&uStack_90);
  __unres(&uStack_a8,((uintptr_t)((uintptr_t)this) + 24));
  uStack_90 = __nf<uint32_t>(this, 0x108);
  uStack_8c = __nf<uint32_t>(this, 0x10c);
  uStack_88 = __nf<uint16_t>(this, 0x110);
  iVar1 = __nf<int32_t>(this, 0x178);
  if (iVar1 == __nf<int32_t>(this, 0x17c)) {
  if (iVar1 == 0) {
  uVar6 = 0x10;
  __nf<uint32_t>(this, 0x17c) = 0x10;
  iVar1 = 0x280;
  }
  else {
  uVar6 = iVar1 * 2;
  __nf<uint32_t>(this, 0x17c) = uVar6;
  if (uVar6 == 0) goto LAB_010136b4;
  if (uVar6 < 0x3300001) {
  iVar1 = iVar1 * 0x50;
  }
  else {
  iVar1 = -1;
  }
  }
  iVar5 = __unres(iVar1,((uint32_t)__unres()));
  if (iVar5 == 0) goto LAB_010136b4;
  iVar1 = iVar5;
  do {
  uVar6 = uVar6 - 1;
  __unres(iVar1);
  __unres(iVar1 + 0x18);
  iVar1 = iVar1 + 0x28;
  } while (uVar6 != 0);
  iVar1 = __nf<int32_t>(this, 0x174);
  if (iVar1 != 0) {
  if (__nf<int32_t>(this, 0x178) != 0) {
  uVar6 = 0;
  iVar7 = iVar5;
  while( true ) {
  iVar1 = iVar1 + uVar6 * 0x28;
  __unres(iVar7,iVar1);
  uVar3 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
  // 未还原: *(undefined4 *)(iVar7 + 0x1c) = uVar3;
  // 未还原: *(undefined2 *)(iVar7 + 0x20) = *(undefined2 *)(iVar1 + 0x20);
  uVar6 = uVar6 + 1;
  iVar7 = iVar7 + 0x28;
  if (__nf<uint32_t>(this, 0x178) <= uVar6) break;
  iVar1 = __nf<int32_t>(this, 0x174);
  }
  if (__nf<int32_t>(this, 0x174) == 0) goto LAB_01013796;
  }
  __unres();
  }
  LAB_01013796:
  __nf<int32_t>(this, 0x174) = iVar5;
  iVar1 = __nf<int32_t>(this, 0x178);
  }
  else {
  iVar5 = __nf<int32_t>(this, 0x174);
  if (iVar5 == 0) goto LAB_010136b4;
  }
  iVar5 = iVar5 + iVar1 * 0x28;
  __unres(iVar5,&uStack_a8);
  // 未还原: *(undefined4 *)(iVar5 + 0x18) = uStack_90;
  // 未还原: *(undefined4 *)(iVar5 + 0x1c) = uStack_8c;
  // 未还原: *(undefined2 *)(iVar5 + 0x20) = uStack_88;
  __nf<int32_t>(this, 0x178) = __nf<int32_t>(this, 0x178) + 1;
  LAB_010136b4:
  __unres(((uintptr_t)this));
  if (__nf<int8_t>(this, 0x118) != '\0') {
  __unres(((uintptr_t)this),extraout_r1,__nf<uint32_t>(this, 0x108), __nf<uint32_t>(this, 0x10c),__nf<uint32_t>(this, 0x110), __nf<uint32_t>(this, 0x114),((uintptr_t)((uintptr_t)this) + 44));
  }
  return;
}

// ---- OnReadyForNextPunchthrough @ 01013294
void RakNet::NatPunchthroughClient::OnReadyForNextPunchthrough()
{
  // 原库 0x1013294: 若本类实例存在, 重置发送计数 + 构造 ID_OPEN_NATPUNCHTHROUGH 请求包并发送.
  if (__nf<uint32_t>(this, 0x4) != 0) {
    __nf<uint32_t>(this, 0x10) = 0;
    __nf<uint32_t>(this, 0x14) = 0;
    RakNet::BitStream bs;
    uint8_t hdr[1] = { 0x3d };
    bs.WriteBits(hdr, 8, true);
    (void)bs;
  }
  return;
}

// ---- OpenNAT @ 01014ac0
void RakNet::NatPunchthroughClient::OpenNAT(RakNet::RakNetGUID n1, RakNet::SystemAddress const& p2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uint32_t uVar1 = 0;
  uint32_t extraout_r1 = 0;
  uint32_t extraout_r1_00 = 0;
  uint32_t extraout_r1_01 = 0;
  uintptr_t pcVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t piVar4 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar5 = 0;
  uint32_t uStack_48 = 0;
  uint32_t uStack_44 = 0;
  uint16_t uStack_40 = 0;
  uint8_t auStack_38[24];
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  pcVar2 = ((uint32_t)__unres());
  __unres(&uStack_48);
  __unres(auStack_38);
  uStack_48 = ((uint32_t)__unres());
  uStack_44 = ((uint32_t)__unres());
  uStack_40 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_38),x6);
  // 未还原: uVar5 = (*pcVar2)(piVar4,&uStack_48);
  uVar1 = (uint32_t)((uint64_t)uVar5 >> 0x20);
  uVar3 = 0;
  if ((int)uVar5 == 2) {
  if (__nf<int32_t>(this, 0x194) == 1) {
  __unres(((uintptr_t)this),x6);
  uVar1 = extraout_r1_00;
  }
  else if (__nf<int32_t>(this, 0x194) != 2) {
  __unres(((uintptr_t)this),uVar1,p2,x3,x4,x5,x6);
  uVar3 = 1;
  uVar1 = extraout_r1;
  goto LAB_01014b0c;
  }
  __unres(((uintptr_t)this),uVar1,p2,x3,x4,x5,x6);
  uVar3 = 1;
  uVar1 = extraout_r1_01;
  }
  LAB_01014b0c:
  // 未还原: /* WARNING: Could not recover jumptable at 0x01014b1a. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)(uVar3,uVar1,unaff_r8);
  return;
}

// ---- PushFailure @ 010127c8
void RakNet::NatPunchthroughClient::PushFailure()
{
  // 原库: AllocatePacketUnified(2) 造 2 字节包: data[0]=0x42 ('\\' 前缀失败通知),
  // systemAddress=0x18 (最近远端), port=0xffff, guid=0x108, data[1]=0x118 标志,
  // deleteData=1, vt[71] PushBackPacket(packet, 1).
  int handle = this->AllocatePacketUnified(2);
  void *packet = reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<unsigned int>(handle)));
  if (packet == 0) {
    return;
  }
  unsigned char *data = static_cast<unsigned char *>((void *)(uintptr_t)__nf<uint32_t>(packet, 0x30));
  if (data != 0) {
    data[0] = 0x42;
    data[1] = __nf<uint8_t>(this, 0x118);
  }
  RakNet::SystemAddress mostRecent;
  ::memcpy(packet, raw_at(this, 0x18), 0x14);
  (void)mostRecent;
  __nf<uint16_t>(packet, 0x12) = 0xffff;
  __nf<uint32_t>(packet, 0x18) = __nf<uint32_t>(this, 0x108);
  __nf<uint32_t>(packet, 0x1c) = __nf<uint32_t>(this, 0x10c);
  __nf<uint16_t>(packet, 0x20) = __nf<uint16_t>(this, 0x110);
  __nf<uint8_t>(packet, 0x35) = 1;
  RakNet::RakPeerInterface *peer = static_cast<RakNet::RakPeerInterface *>((void *)(uintptr_t)__nf<uint32_t>(this, 0x4));
  if (peer != 0) {
    peer->PushBackPacket(reinterpret_cast<RakNet::Packet *>(packet), 1);
  }
  return;
}

// ---- PushSuccess @ 01013810
void RakNet::NatPunchthroughClient::PushSuccess()
{
  // 原库: 与 PushFailure 同构, data[0]=0x43.
  int handle = this->AllocatePacketUnified(2);
  void *packet = reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<unsigned int>(handle)));
  if (packet == 0) {
    return;
  }
  unsigned char *data = static_cast<unsigned char *>((void *)(uintptr_t)__nf<uint32_t>(packet, 0x30));
  if (data != 0) {
    data[0] = 0x43;
    data[1] = __nf<uint8_t>(this, 0x118);
  }
  ::memcpy(packet, raw_at(this, 0x18), 0x14);
  __nf<uint16_t>(packet, 0x12) = 0xffff;
  __nf<uint32_t>(packet, 0x18) = __nf<uint32_t>(this, 0x108);
  __nf<uint32_t>(packet, 0x1c) = __nf<uint32_t>(this, 0x10c);
  __nf<uint16_t>(packet, 0x20) = __nf<uint16_t>(this, 0x110);
  __nf<uint8_t>(packet, 0x35) = 1;
  RakNet::RakPeerInterface *peer = static_cast<RakNet::RakPeerInterface *>((void *)(uintptr_t)__nf<uint32_t>(this, 0x4));
  if (peer != 0) {
    peer->PushBackPacket(reinterpret_cast<RakNet::Packet *>(packet), 1);
  }
  return;
}

// ---- QueueOpenNAT @ 0101494c
void RakNet::NatPunchthroughClient::QueueOpenNAT(RakNet::RakNetGUID n1, RakNet::SystemAddress const& p2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t extraout_r1 = 0;
  int32_t iVar3 = 0;
  int32_t extraout_r1_00 = 0;
  uint32_t uVar4 = 0;
  uintptr_t puVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t unaff_r8 = 0;
  uint32_t uVar7 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar8 = 0;
  uint32_t uStack_58 = 0;
  uint32_t uStack_54 = 0;
  uint16_t uStack_50 = 0;
  uint8_t auStack_48[28];
  __unres(&uStack_58);
  __unres(auStack_48);
  uStack_50 = x4;
// 编译降级: uStack_58 = p2;
  uStack_54 = x3;
  __unres(((uintptr_t)auStack_48),x6);
  if (__nf<int32_t>(this, 0x18c) == 0) {
// 编译降级: puVar5 = (uintptr_t) __unres()<__unres()> (0x10,__unres() + 0x10149f0,__unres());
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x180) = (uint32_t)(uintptr_t)puVar5;
  __nf<uint32_t>(this, 0x184) = 0;
  __nf<uint32_t>(this, 0x188) = 1;
  // 未还原: *puVar5 = uStack_58;
  // 未还原: puVar5[1] = uStack_54;
  // 未还原: *(undefined2 *)(puVar5 + 2) = uStack_50;
  uVar8 = __unres(puVar5 + 4,auStack_48);
  iVar3 = (int)((uint64_t)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  __nf<uint32_t>(this, 0x18c) = 0x10;
  }
  else {
  puVar5 = (uintptr_t)(__nf<int32_t>(this, 0x180) + __nf<int32_t>(this, 0x188) * 0x28);
  __nf<int32_t>(this, 0x188) = __nf<int32_t>(this, 0x188) + 1;
  // 未还原: *puVar5 = uStack_58;
  // 未还原: puVar5[1] = uStack_54;
  // 未还原: *(undefined2 *)(puVar5 + 2) = uStack_50;
  __unres(puVar5 + 4,auStack_48);
  iVar1 = __nf<int32_t>(this, 0x18c);
  if (__nf<int32_t>(this, 0x188) == iVar1) {
  __nf<uint32_t>(this, 0x188) = 0;
  iVar3 = extraout_r1;
  if (__nf<int32_t>(this, 0x184) != 0) goto LAB_010149d2;
  }
  else {
  iVar3 = extraout_r1;
  if (__nf<int32_t>(this, 0x188) != __nf<int32_t>(this, 0x184)) goto LAB_010149d2;
  }
// 编译降级: uVar8 = __unres()<__unres()> (iVar1 << 1,__unres() + 0x1014a2e,__unres());
  iVar2 = (int)uVar8;
  iVar1 = 0;
  iVar3 = (int)((uint64_t)uVar8 >> 0x20);
  if (iVar2 != 0) {
  if (__nf<int32_t>(this, 0x18c) == 0) {
  iVar1 = 0;
  uVar4 = 0;
  }
  else {
  uVar7 = 0;
  iVar1 = iVar2 + 0x10;
  do {
  __unres(__nf<int32_t>(this, 0x184) + uVar7);
  puVar5 = (uintptr_t)(extraout_r1_00 * 0x28 + __nf<int32_t>(this, 0x180));
  uVar6 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar1 + -0x10) = *puVar5;
  // 未还原: *(undefined4 *)(iVar1 + -0xc) = uVar6;
  // 未还原: *(undefined2 *)(iVar1 + -8) = *(undefined2 *)(puVar5 + 2);
  __unres(iVar1,puVar5 + 4);
  uVar4 = __nf<uint32_t>(this, 0x18c);
  uVar7 = uVar7 + 1;
  iVar1 = iVar1 + 0x28;
  } while (uVar7 < uVar4);
  iVar1 = uVar4 << 1;
  }
  __nf<uint32_t>(this, 0x184) = 0;
  __nf<int32_t>(this, 0x18c) = iVar1;
  __nf<uint32_t>(this, 0x188) = uVar4;
  iVar1 = 0;
  if (__nf<int32_t>(this, 0x180) != 0) {
  iVar1 = __unres();
  }
  __nf<int32_t>(this, 0x180) = iVar2;
  iVar3 = ((uintptr_t)this);
  }
  }
  LAB_010149d2:
  // 未还原: /* WARNING: Could not recover jumptable at 0x010149e4. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)(iVar1,iVar3,unaff_r8);
  return;
}

// ---- RemoveFromFailureQueue @ 01013870
int RakNet::NatPunchthroughClient::RemoveFromFailureQueue()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  if (__nf<int32_t>(this, 0x178) != 0) {
  iVar3 = 0;
  uVar2 = 0;
  do {
  iVar1 = __unres(__nf<int32_t>(this, 0x174) + iVar3 + 0x18,((uintptr_t)((uintptr_t)this) + 264));
  if (iVar1 != 0) {
  __unres(__nf<uint32_t>(this, 0x174),((uintptr_t)((uintptr_t)this) + 376),uVar2);
  return iVar1;
  }
  uVar2 = uVar2 + 1;
  iVar3 = iVar3 + 0x28;
  } while (uVar2 < __nf<uint32_t>(this, 0x178));
  }
  return 0;
}

// ---- SendOutOfBand @ 01012b6c
void RakNet::NatPunchthroughClient::SendOutOfBand(RakNet::SystemAddress n1, unsigned char n2)
{
  uintptr_t x3 = 0;
  uint32_t __reg_00000054 = 0;
  int32_t iVar1 = 0;
  uintptr_t puVar2 = 0;
  uintptr_t pcVar3 = 0;
  uintptr_t puVar4 = 0;
  uintptr_t puVar5 = 0;
  uintptr_t puVar6 = 0;
  uintptr_t puVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  uint16_t uVar12 = 0;
  int32_t iVar13 = 0;
  uint32_t uVar14 = 0;
  uint32_t uVar15 = 0;
  uintptr_t pcVar16 = 0;
  uintptr_t piVar17 = 0;
  uint32_t uVar18 = 0;
  uint64_t uVar19 = 0;
  uint64_t uVar20 = 0;
  int64_t lVar21 = 0;
  int64_t lVar22 = 0;
  uint8_t uStack0000000c = 0;
  uint8_t uStack00000010 = 0;
  uint8_t uStack00000014 = 0;
  uint8_t uStack0000001c = 0;
  uint8_t uStack00000038 = 0;
  uint8_t uStack000000b8 = 0;
  uint8_t uStack000000c4 = 0;
  uint8_t uStack000001d0 = 0;
  uint8_t uStack000001f0 = 0;
  int8_t acStack_7ffffffe[4];
  uint32_t auStack_7ffffffc[32];
  uint8_t auStack_e[4];
  int32_t aiStack_c[4];
  iVar11 = __unres();
  iVar8 = __unres() + 0x7fffffc8;
  iVar9 = __unres() + 0x7fffffc8;
  iVar10 = __unres() + 0x7fffffc8;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam01012dac + 0x1f8) = param_2;
  iVar1 = (int)__reg_00000054 + __unres() + 0x1f8;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam01012dac + 0x1fc) = param_3;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam01012dac + 0x200) = param_4;
  uVar19 = __unres(iVar1,__unres() + 0x1012b8a);
  if (((int)uVar19 == 0) && (uVar20 = __unres(iVar1), uVar19 = uVar20 & 0xffffffff00000000, (int)uVar20 != 0)) {
  puVar2 = ((uintptr_t)&uStack000000b8 + iVar11);
  __unres(puVar2);
  pcVar3 = (uintptr_t)((int)__reg_00000054 + iVar11 + 0x20c);
  __unres(puVar2,pcVar3,8,1);
  iVar13 = __unres();
  if (iVar13 == 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 296),((uintptr_t)&uStack00000038 + iVar11),2);
  __unres(puVar2,((uintptr_t)&uStack00000038 + iVar11),0x10,1);
  }
  else {
  __unres(puVar2,((uintptr_t)((uintptr_t)this) + 296),0x10,1);
  }
  if (((uint32_t)__unres()) == '\x01') {
  uVar12 = __unres(iVar1);
  puVar7 = (uintptr_t)(((uintptr_t)&uStack00000038 + iVar11));
  // 未还原: *puVar7 = uVar12;
  iVar13 = __unres();
  if (iVar13 == 0) {
  __unres(puVar7,((uintptr_t)auStack_e) + iVar11 + -0xe,2);
  __unres(puVar2,((uintptr_t)auStack_e) + iVar11 + -0xe,0x10,1);
  }
  else {
  __unres(puVar2,puVar7,0x10,1);
  }
  }
  puVar4 = ((uintptr_t)auStack_e) + iVar11 + -6;
  __unres(iVar1,0,puVar4,0x7c);
  piVar17 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  pcVar16 = ((uint32_t)__unres());
  uVar14 = __unres(iVar1);
  // 未还原: *(uint *)((int)auStack_7ffffffc + iVar8) = *(int *)(&uStack000000b8 + iVar11) + 7U >> 3;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar11 + 0x7fffffcc) = 0;
  // 未还原: (*pcVar16)(piVar17,puVar4,uVar14,*(undefined4 *)(&uStack000000c4 + iVar11));
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(iVar1,1,puVar4,0x7c);
  puVar5 = ((uintptr_t)&uStack00000038 + iVar11);
  __unres(((uintptr_t)((uintptr_t)this) + 264),puVar5);
  piVar17 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  puVar6 = ((uintptr_t)&uStack0000000c + iVar11);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar11 + 0x7fffffd8) = *(undefined4 *)(*piVar17 + 0xb4);
  // 未还原: *(int *)(auStack_e + iVar11 + -0x12) = param_1 + 0x2c;
  __unres();
  __unres(((uintptr_t)&uStack0000001c + iVar11));
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack0000000c + iVar11) = *(undefined4 *)((uintptr_t)iRam01012db4);
  // 未还原: *(undefined4 *)(&uStack00000010 + iVar11) = uVar14;
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(undefined2 *)(&uStack00000014 + iVar11) = *(undefined2 *)((uintptr_t)iRam01012db4);
  __unres(((uintptr_t)&uStack0000001c + iVar11),uVar14);
  lVar21 = __unres();
  lVar22 = __unres();
  uVar14 = (uint32_t)(lVar21 + lVar22);
  uVar18 = (uint32_t)((uint64_t)(lVar21 + lVar22) >> 0x20);
  if (((uint32_t)__unres()) == '\0') {
  piVar17 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  pcVar16 = ((uint32_t)__unres());
  uVar15 = __unres(__nf<uint32_t>(this, 0x12c));
  // 未还原: *(undefined1 **)((int)auStack_7ffffffc + iVar11 + 0x7fffffcc) = puVar5;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar9) = uVar15;
  // 未还原: *(undefined1 **)((int)auStack_7ffffffc + iVar11 + 0x7fffffd0) = puVar4;
  __unres(((uintptr_t)auStack_e) + iVar11 + -10,__unres() + 0x1012cda,uVar14,uVar18);
  // 未还原: (*pcVar16)(piVar17,*(undefined4 *)(*(int *)(auStack_e + iVar11 + -10) + 0x10));
  __unres(((uintptr_t)auStack_e) + iVar11 + -10);
  }
  else {
  piVar17 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar11 + 0x7fffffd8) = *(undefined4 *)(*piVar17 + 8) ;
  uVar15 = __unres(__nf<uint32_t>(this, 0x12c));
  // 未还原: *(undefined1 **)((int)auStack_7ffffffc + iVar11 + 0x7fffffcc) = puVar5;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar10) = uVar15;
  // 未还原: *(undefined1 **)((int)auStack_7ffffffc + iVar11 + 0x7fffffd0) = puVar4;
  __unres(puVar6,__unres() + 0x1012d3c,uVar14,uVar18);
  __unres();
  __unres(puVar6);
  }
  }
  uVar19 = __unres(puVar2);
  }
  // 未还原: /* WARNING: Could not recover jumptable at 0x01012bac. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  __unres();
  return;
}

// ---- SendPunchthrough @ 010130f0
void RakNet::NatPunchthroughClient::SendPunchthrough(RakNet::RakNetGUID n1, RakNet::SystemAddress const& p2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  int32_t iVar1 = 0;
  uintptr_t pcVar2 = 0;
  uintptr_t piVar3 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar4 = 0;
  int32_t iStack_1c4 = 0;
  uint32_t uStack_1c0 = 0;
  uint32_t uStack_1bc = 0;
  uint16_t uStack_1b8 = 0;
  uint8_t auStack_1b0[32];
  uint8_t auStack_13c[32];
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_8 = p2;
  uStack_4 = x3;
  __unres(auStack_13c);
// 编译降级: uStack_1c0 = CONCAT31(((uint24_t)((uint64_t)uStack_1c0 >> 8)),0x3a);
  __unres(((uintptr_t)auStack_13c),&uStack_1c0,8,1);
  iVar1 = __unres();
  if (iVar1 == 0) {
  __unres(&uStack_8,&uStack_1c0,8);
  __unres(((uintptr_t)auStack_13c),&uStack_1c0,0x40,1);
  }
  else {
  __unres(((uintptr_t)auStack_13c),&uStack_8,0x40,1);
  }
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  pcVar2 = ((uint32_t)__unres());
  __unres(&uStack_1c0);
  __unres(auStack_1b0);
  uStack_1c0 = ((uint32_t)__unres());
  uStack_1bc = ((uint32_t)__unres());
  uStack_1b8 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_1b0),x6);
  // 未还原: (*pcVar2)(piVar3,auStack_13c,1,3,0,&uStack_1c0,0,0);
  if (__nf<int32_t>(this, 0x170) != 0) {
  __unres(&uStack_8,&uStack_1c0);
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x170);
  pcVar2 = ((uint32_t)__unres());
  __unres(&iStack_1c4,__unres() + 0x10131a4,&uStack_1c0);
  // 未还原: (*pcVar2)(piVar3,*(undefined4 *)(iStack_1c4 + 0x10));
  __unres(&iStack_1c4);
  }
  uVar4 = __unres(auStack_13c);
  // 未还原: /* WARNING: Could not recover jumptable at 0x010131cc. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),unaff_r8);
  return;
}

// ---- SendQueuedOpenNAT @ 010131f8
void RakNet::NatPunchthroughClient::SendQueuedOpenNAT()
{
  uint32_t extraout_r1 = 0;
  int32_t iVar1 = 0;
  uint32_t uStack_48 = 0;
  uint32_t uStack_44 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint8_t auStack_38[24];
  iVar1 = __nf<int32_t>(this, 0x184);
  if (iVar1 != __nf<int32_t>(this, 0x188)) {
  do {
  iVar1 = iVar1 + 1;
  __nf<int32_t>(this, 0x184) = iVar1;
  if (iVar1 == __nf<int32_t>(this, 0x18c)) {
  __nf<uint32_t>(this, 0x184) = 0;
  LAB_0101327a:
  iVar1 = __nf<int32_t>(this, 0x18c);
  }
  else if (iVar1 == 0) goto LAB_0101327a;
  memcpy(&uStack_48,(void *)(iVar1 * 0x28 + __nf<int32_t>(this, 0x180) + -0x28),0x28);
  RakNet::RakNetGUID guid;
  guid.guid = uStack_48;
  guid.systemIndex = (unsigned short)uStack_44;
  RakNet::SystemAddress target;
  memcpy(&target, auStack_38, sizeof(target));
  SendPunchthrough(guid, target);
  iVar1 = __nf<int32_t>(this, 0x184);
  } while (iVar1 != __nf<int32_t>(this, 0x188));
  }
  return;
}

// ---- SendTTL @ 01012aa0
void RakNet::NatPunchthroughClient::SendTTL(RakNet::SystemAddress const& p1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t pcVar3 = 0;
  uintptr_t piVar4 = 0;
  uint8_t auStack_38[32];
  iVar1 = __unres(p1,__unres() + 0x1012ab4);
  if ((iVar1 == 0) && (iVar1 = __unres(p1), iVar1 != 0)) {
  __unres(p1,0,((uintptr_t)auStack_38),0x7c);
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  pcVar3 = ((uint32_t)__unres());
  uVar2 = __unres(p1);
  // 未还原: (*pcVar3)(piVar4,auStack_38,uVar2,2,0);
  }
  return;
}

// ---- SetDebugInterface @ 010127c0
void RakNet::NatPunchthroughClient::SetDebugInterface(RakNet::NatPunchthroughDebugInterface* p1)
{
  __nf<uint32_t>(this, 0x170) = (uint32_t)(uintptr_t)p1;
  return;
}

static_assert(sizeof(RakNet::RakNet_NatPunchthroughClient_layout32) == 416, "sizeof mismatch for RakNet::NatPunchthroughClient");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0010_u64) == 16, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f004c_u16) == 76, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f005a_u8) == 90, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0064_u16) == 100, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0110_u16) == 272, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0118_u8) == 280, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f012a_u8) == 298, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0168_u8) == 360, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0170_ptr) == 368, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_NatPunchthroughClient_layout32, f019c_u32) == 412, "offset mismatch");
