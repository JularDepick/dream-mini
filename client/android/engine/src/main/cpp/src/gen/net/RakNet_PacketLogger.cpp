/* class: RakNet::PacketLogger */
#include "gen/net/RakNet_PacketLogger.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_RakNetGUID.h"
#include "gen/net/RakNet_SystemAddress.h"
#include <stdio.h>

static intptr_t iRam01014db8 = 0;
static intptr_t iRam01014dbc = 0;
static intptr_t iRam01014e7c = 0;
static intptr_t iRam01014e80 = 0;
static intptr_t iRam01014f44 = 0;
static intptr_t iRam01014f4c = 0;
static intptr_t iRam01014f50 = 0;
static intptr_t iRam010150b4 = 0;
static intptr_t iRam010152b0 = 0;
static intptr_t iRam01015364 = 0;
static intptr_t iRam01015400 = 0;
static intptr_t iRam01015404 = 0;

// ---- PacketLogger @ 01014ff8
RakNet::PacketLogger::PacketLogger()
{
  // 原库在这里把 _ZTV 写进 0x0 并置 ctor 首值; 重建侧虚表指针由编译器写, 不再手写.
  this->f000c_u8 = 1;  // 0x0c logDirectMessages
  this->f000d_u8 = 1;  // 0x0d printID
  this->f000e_u8 = 1;  // 0x0e printAcks
  this->f000f_u8x256[0] = 0;  // 0x0f prefix[0]
  this->f010f_u8x256[0] = 0;  // 0x10f suffix[0]
  return;
}

// ---- ~PacketLogger @ 01014cec
RakNet::PacketLogger::~PacketLogger()
{
  // 虚表回退由编译器生成的析构序列负责, 重建侧不手写 vptr.
  return;
}










// ---- UsesReliabilityLayer @ 01014b98
undefined4 RakNet::PacketLogger::UsesReliabilityLayer() const
{
  return 1;
}

// ---- OnDirectSocketSend @ 01014d1c
void RakNet::PacketLogger::OnDirectSocketSend(char const* p1, unsigned int n2, RakNet::SystemAddress n3)
{
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uint8_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t pcVar3 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar4 = 0;
  uint8_t auStack_13c[20];
  uint8_t auStack_128[32];
  uint32_t uStack_4 = 0;
// 编译降级: uVar4 = CONCAT44(p1,((uintptr_t)this));
// 编译降级: uStack_4 = n3;
  if ((char)this->f000c_u8 != '\0') {
  // 原库 @0x01014bec: ldr r3,[r7,#4] —— 转发基址取 rakPeerInterface 槽 0x04.
  void *logTarget = reinterpret_cast<void *>(static_cast<uintptr_t>(this->f0004_ptr));
  pcVar3 = ((uint32_t)__unres());
  uVar1 = ((uint32_t)__unres());
  __unres((uintptr_t)logTarget);
  uVar2 = __unres();
  __unres();
  // 未还原: (*pcVar3)(param_1,auStack_128,(uintptr_t)iRam01014db8,(uintptr_t)iRam01014dbc,0,0,uVar1, param_3,uVar2,0,auStack_13c,&uStack_4,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
  uVar4 = __unres();
  }
  // 未还原: /* WARNING: Could not recover jumptable at 0x01014d44. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),unaff_r8);
  return;
}

// ---- OnDirectSocketReceive @ 01014dc0
void RakNet::PacketLogger::OnDirectSocketReceive(char const* p1, unsigned int n2, RakNet::SystemAddress n3)
{
  uint8_t uVar1 = 0;
  uintptr_t pcVar2 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar3 = 0;
  uint8_t auStack_144[20];
  uint8_t auStack_130[32];
  uint32_t uStack_4 = 0;
// 编译降级: uVar3 = CONCAT44(p1,((uintptr_t)this));
// 编译降级: uStack_4 = n3;
  if ((char)this->f000c_u8 != '\0') {
  // 原库 @0x01014e90: 转发基址取 rakPeerInterface 槽 0x04.
  void *logTarget = reinterpret_cast<void *>(static_cast<uintptr_t>(this->f0004_ptr));
  pcVar2 = ((uint32_t)__unres());
  uVar1 = ((uint32_t)__unres());
  __unres((uintptr_t)logTarget);
  uVar3 = __unres();
  __unres();
  // 未还原: (*pcVar2)(param_1,auStack_130,(uintptr_t)iRam01014e7c,(uintptr_t)iRam01014e80,0,0,uVar1, param_3,uVar3,auStack_144,&uStack_4,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
  uVar3 = __unres();
  }
  // 未还原: /* WARNING: Could not recover jumptable at 0x01014dea. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),unaff_r8);
  return;
}

// ---- OnReliabilityLayerNotification @ 01014e84
void RakNet::PacketLogger::OnReliabilityLayerNotification(char const* p1, unsigned int n2, RakNet::SystemAddress n3, bool b4)
{
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
  uint32_t __reg_00000054 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t piVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t pcVar8 = 0;
  uint64_t uVar9 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack00000028 = 0;
  int8_t acStack_7ffffffe[4];
  uint32_t auStack_7ffffffc[32];
  int32_t aiStack_8[4];
  iVar3 = __unres();
  iVar1 = __unres() + 0x7fffffd4;
  iVar2 = __unres() + 0x7fffffd4;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam01014f44 + 0x44c) = param_4;
  if (((uint32_t)__unres()) == '\0') {
  iVar6 = __unres() + 0x1014eb0;
  }
  else {
  iVar6 = __unres() + 0x1014f40;
  }
  pcVar8 = ((uint32_t)__unres());
  uVar9 = __unres();
  // 未还原: *(int *)(&param_7 + iVar3) = (int)uVar9;
  // 未还原: *(int *)(&param_8 + iVar3) = (int)((ulonglong)uVar9 >> 0x20);
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  iVar4 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar3 + 0x7fffffe0) = 0;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar1) = *(undefined4 *)((uintptr_t)iRam01014f4c);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar3 + 0x7fffffd8) = *(undefined4 *)((uintptr_t)iRam01014f4c);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar3 + 0x7fffffdc) = *(undefined4 *)((uintptr_t)iRam01014f4c);
  __unres();
  // 未还原: *(undefined1 **)((int)aiStack_8 + iVar3 + -8) = &param_10 + iVar3;
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar3 + 0x7fffffdc) = (uintptr_t)iRam01014f50;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar3 + 0x7fffffe0) = param_3;
  uVar7 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_8 + iVar3 + -0x10) = *(undefined4 *)(&param_7 + iVar3);
  // 未还原: *(undefined4 *)((int)aiStack_8 + iVar3 + -0xc) = uVar7;
  // 未还原: *(int *)((int)aiStack_8 + iVar3 + -4) = (int)register0x00000054 + iVar3 + 0x44c;
  // 未还原: *(undefined4 *)((int)aiStack_8 + iVar3) = 0xffffffff;
  // 未还原: *(undefined4 *)((int)aiStack_8 + iVar3 + 4) = 0xffffffff;
  // 未还原: *(undefined4 *)(&param_5 + iVar3) = 0xffffffff;
  // 未还原: *(undefined4 *)(&param_6 + iVar3) = 0xffffffff;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar2) = 0;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar3 + 0x7fffffd8) = 0;
  // 未还原: (*pcVar8)(param_1,&uStack00000028 + iVar3,iVar6,param_2);
  uVar9 = __unres();
  // 未还原: /* WARNING: Could not recover jumptable at 0x01014f38. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  __unres();
  return;
}

// ---- OnInternalPacket @ 01014bb0
void RakNet::PacketLogger::OnInternalPacket(RakNet::InternalPacket* p1, unsigned int n2, RakNet::SystemAddress n3, unsigned int n4, int n5)
{
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
  int8_t cVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t pcVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar5 = 0;
  uintptr_t piVar6 = 0;
  uint8_t auStack_15c[20];
  uint32_t auStack_148[4];
  uint32_t uStack_138 = 0;
  uint32_t uStack_134 = 0;
  uint32_t uStack_130 = 0;
  uint32_t uStack_12c = 0;
  uint8_t auStack_128[32];
  uint32_t uStack_4 = 0;
// 编译降级: uStack_4 = n3;
  auStack_148[0] = ((uint32_t)__unres());
  auStack_148[1] = ((uint32_t)__unres());
  auStack_148[2] = ((uint32_t)__unres());
  auStack_148[3] = ((uint32_t)__unres());
  uStack_138 = ((uint32_t)__unres());
  uStack_134 = ((uint32_t)__unres());
  uStack_130 = ((uint32_t)__unres());
  uStack_12c = ((uint32_t)__unres());
  // 0x01014bec: ldr r3,[r7,#4] 取 rakPeer; 0x01014bf2: ldr r3,[r3] 取 vptr;
  // 0x01014c04: ldr r1,[r1,#0xc8] 取 vt[50]; 0x01014c0e: blx ip —— 该虚槽的第一个实参就是 rakPeer.
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  uVar4 = auStack_148[x9];
  __unres(piVar6);
  if ((__nf<uint32_t>(p1, 0x1c) == 5) || ((uintptr_t)__nf<uint32_t>(p1, 0x1c) < 2)) {
  pcVar3 = (uintptr_t)__nf<uint32_t>(p1, 0x44);
  uVar2 = 0xffffffff;
  cVar1 = ((uint32_t)__unres());
  }
  else {
  pcVar3 = (uintptr_t)__nf<uint32_t>(p1, 0x44);
  uVar2 = ((uint32_t)__unres());
  cVar1 = ((uint32_t)__unres());
  }
  if (cVar1 == '\x1b') {
  __unres();
  }
  else {
  __unres();
  }
  uVar5 = __unres();
  // 未还原: /* WARNING: Could not recover jumptable at 0x01014c88. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),unaff_r8);
  return;
}

// ---- OnAck @ 01015220
void RakNet::PacketLogger::OnAck(unsigned int n1, RakNet::SystemAddress n2, unsigned int n3)
{
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uint32_t __reg_00000054 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t piVar6 = 0;
  uint64_t uVar7 = 0;
  uint8_t uStack00000048 = 0;
  uint8_t uStack00000088 = 0;
  uint8_t uStack00000108 = 0;
  uint8_t auStack_7ffffffe[4];
  uint32_t auStack_7ffffffc[32];
  uint8_t auStack_6[4];
  int32_t iStack_4 = 0;
  iVar3 = __unres();
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  iVar1 = __unres() + 0x7fffffdc;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam010152b0 + 0x224) = param_4;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam010152b0 + 0x220) = param_3;
  iVar4 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + (uintptr_t)iRam010152b0) = *(undefined4 *)((int)register0x00000054 + iRam010152b0 + 0x228);
  iVar2 = __unres() + -6;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + (uintptr_t)iRam010152b0) = *(undefined4 *)((int)register0x00000054 + iRam010152b0 + 0x22c);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + (uintptr_t)iRam010152b0) = *(undefined4 *)((int)register0x00000054 + iRam010152b0 + 0x230);
  __unres();
  __unres(((uintptr_t)auStack_6) + iVar2,1,((uintptr_t)&uStack00000048 + iVar3),0x7c);
  __unres((int)__reg_00000054 + iVar3 + 0x220,1,((uintptr_t)&x6 + iVar3),0x7c) ;
  __unres(((uintptr_t)this),((uintptr_t)&uStack00000088 + iVar3));
  uVar5 = ((uint32_t)__unres());
  // 未还原: *(undefined1 **)((int)auStack_7ffffffc + iVar3 + 0x7fffffe8) = &param_7 + iVar3;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar1) = uVar5;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar3 + 0x7fffffe0) = 0;
  // 未还原: *(undefined1 **)((int)auStack_7ffffffc + iVar3 + 0x7fffffe4) = &uStack00000048 + iVar3;
  __unres(((uintptr_t)&uStack00000108 + iVar3),__unres() + 0x1015292,((uintptr_t)&uStack00000088 + iVar3),n1);
  uVar7 = __unres();
  // 未还原: /* WARNING: Could not recover jumptable at 0x010152ae. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  __unres();
  return;
}

// ---- OnPushBackPacket @ 010152b8
void RakNet::PacketLogger::OnPushBackPacket(char const* p1, unsigned int n2, RakNet::SystemAddress n3)
{
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uint32_t __reg_00000054 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t piVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  uint64_t uVar9 = 0;
  uint8_t uStack00000048 = 0;
  uint8_t uStack00000088 = 0;
  uint8_t uStack00000108 = 0;
  uint8_t auStack_7ffffffe[4];
  uint32_t auStack_7ffffffc[32];
  uint8_t auStack_6[4];
  int32_t iStack_4 = 0;
  iVar4 = __unres();
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  iVar1 = __unres() + 0x7fffffd4;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam01015364 + 0x22c) = param_4;
  iVar8 = ((uint32_t)__unres());
  uVar7 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + (uintptr_t)iRam01015364) = *(undefined4 *)((int)register0x00000054 + iRam01015364 + 0x234);
  iVar2 = __unres() + 0x22c;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + (uintptr_t)iRam01015364) = *(undefined4 *)((int)register0x00000054 + iRam01015364 + 0x238);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + (uintptr_t)iRam01015364) = *(undefined4 *)((int)register0x00000054 + iRam01015364 + 0x23c);
  iVar3 = __unres() + -6;
  __unres();
  __unres(((uintptr_t)auStack_6) + iVar3,1,((uintptr_t)&uStack00000048 + iVar4),0x7c);
  __unres((int)__reg_00000054 + iVar2,1,((uintptr_t)&x6 + iVar4),0x7c);
  uVar7 = __unres();
  __unres(((uintptr_t)this),((uintptr_t)&uStack00000088 + iVar4));
  uVar5 = __unres(((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar1) = param_3;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar4 + 0x7fffffdc) = uVar7;
  // 未还原: *(undefined1 **)(auStack_6 + iVar4 + -0xe) = &param_7 + iVar4;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar4 + 0x7fffffe0) = 0;
  // 未还原: *(undefined1 **)((int)auStack_7ffffffc + iVar4 + 0x7fffffe4) = &uStack00000048 + iVar4;
  ::sprintf((char *)((uintptr_t)&uStack00000108 + iVar4), (char const *)(__unres() + 0x1015342), (char const *)((uintptr_t)&uStack00000088 + iVar4), uVar5);
  uVar9 = __unres();
  // 未还原: /* WARNING: Could not recover jumptable at 0x01015362. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  __unres();
  return;
}

// ---- FormatLine @ 010150bc
void RakNet::PacketLogger::FormatLine(char* p1, char const* p2, char const* p3, unsigned int n4, unsigned int n5, unsigned char n6, unsigned int n7, unsigned long long n8, RakNet::SystemAddress const& p9, RakNet::SystemAddress const& p10, unsigned int n11, unsigned int n12, unsigned int n13, unsigned int n14)
{
  uintptr_t x15 = 0;
  uintptr_t puVar1 = 0;
  uint8_t auStack_30[20];
  if (this->f000d_u8 != 0) {
  if (n14 - 1U < 0xfffffffd || n14 == -2) {
  puVar1 = (uintptr_t)(__unres() + 0x101513e);
  goto LAB_010150ea;
  }
  puVar1 = (uintptr_t)__unres(((uintptr_t)this),n6);
  if (puVar1 != 0) goto LAB_010150ea;
  }
  puVar1 = ((uintptr_t)auStack_30);
  ::sprintf((char *)(uintptr_t)puVar1, (char const *)(__unres() + 0x10150e4), n6);
  LAB_010150ea:
  AddToLog((char const *)puVar1);
  return;
}

// ---- FormatLine @ 0101515c
void RakNet::PacketLogger::FormatLine(char* p1, char const* p2, char const* p3, unsigned int n4, unsigned int n5, char const* p6, unsigned int n7, unsigned long long n8, RakNet::SystemAddress const& p9, RakNet::SystemAddress const& p10, unsigned int n11, unsigned int n12, unsigned int n13, unsigned int n14)
{
  uintptr_t x15 = 0;
  uint8_t auStack_168[32];
  uint8_t auStack_128[32];
  uint8_t uStack_e8 = 0;
  uint8_t uStack_e7 = 0;
  uint8_t uStack_e6 = 0;
  uint8_t uStack_e5 = 0;
  uint8_t auStack_a8[32];
  __unres(p10,1,((uintptr_t)auStack_128),0x7c);
  __unres(n11,1,((uintptr_t)auStack_168),0x7c);
  __unres(((uintptr_t)this),auStack_a8);
  if (n4 == -1) {
  uStack_e8 = 0x4e;
  uStack_e7 = 0x2f;
  uStack_e6 = 0x41;
  uStack_e5 = 0;
  }
  else {
  __unres(&uStack_e8,__unres() + 0x10151aa,n4);
  }
  __unres(p1,__unres() + 0x10151ec,((uintptr_t)auStack_a8),((uintptr_t)((uintptr_t)this) + 15),p2,p3, &uStack_e8,n5,p6,n7,n8,p9,((uintptr_t)auStack_128),((uintptr_t)auStack_168), n12,n13,n14,x15,((uintptr_t)((uintptr_t)this) + 271));
  return;
}

// ---- LogHeader @ 01014b9c
void RakNet::PacketLogger::LogHeader()
{
  // 0x01014b9c: 只有一处虚调用, 槽字节 0x6c = vt[27] AddToLog; 实参是 .rodata 的 48 字节表头
  // (镜像 0x01a8a588), 无格式符, 原样下传.
  this->AddToLog("Clock,S|R,Typ,Reliable#,Frm #,PktID,BitLn,Time  ");
  return;
}

// ---- WriteLog @ 01014f58
void RakNet::PacketLogger::WriteLog(char const* p1)
{
  // 0x01014f58: r0=r1 后 blx PLT 0x6426ac, 该槽 (GOT 0x1bbc988) 是 puts —— 只把字符串打到
  // stdout, 不碰 this. 与 RakNet 用 printf 族输出日志的口径一致.
  ::puts(p1);
}

// ---- WriteMiscellaneous @ 0101536c
void RakNet::PacketLogger::WriteMiscellaneous(char const* p1, char const* p2)
{
  int32_t iVar1 = 0;
  uintptr_t puVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t piVar7 = 0;
  uint8_t uStack00000008 = 0;
  uint8_t uStack00000048 = 0;
  uint8_t uStack000000c8 = 0;
  int32_t aiStack_220[32];
  iVar4 = __unres();
  piVar7 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  iVar3 = __unres() + 0x200;
  iVar5 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_220 + iRam01015400 + 0x20c) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_220 + iRam01015400 + 0x200) = *(undefined4 *)((uintptr_t)iRam01015404);
  // 未还原: *(undefined4 *)((int)aiStack_220 + iRam01015400 + 0x204) = *(undefined4 *)((uintptr_t)iRam01015404);
  // 未还原: *(undefined4 *)((int)aiStack_220 + iRam01015400 + 0x208) = *(undefined4 *)((uintptr_t)iRam01015404);
  iVar1 = (int)((uintptr_t)aiStack_220) + __unres() + 0x214;
// 编译降级: puVar2 = ((uintptr_t)&uStack00000008 + __unres)();
  __unres();
  __unres(iVar1,1,puVar2,0x7c);
  uVar6 = __unres();
  __unres(((uintptr_t)this),((uintptr_t)&uStack00000048 + iVar4));
  // 未还原: *(undefined4 *)((int)aiStack_220 + iVar3) = uVar6;
  // 未还原: *(undefined4 *)((int)aiStack_220 + iVar4 + 0x204) = 0;
  // 未还原: *(undefined1 **)((int)aiStack_220 + iVar4 + 0x208) = puVar2;
  // 未还原: *(undefined4 *)((int)aiStack_220 + iVar4 + 0x20c) = param_3;
  __unres(((uintptr_t)&uStack000000c8 + iVar4),__unres() + 0x10153e2,((uintptr_t)&uStack00000048 + iVar4),p1);
  __unres();
  return;
}

// ---- SetPrintID @ 01014ce4
void RakNet::PacketLogger::SetPrintID(bool b1)
{
  this->f000d_u8 = b1;
  return;
}

// ---- SetPrintAcks @ 01014ce8
void RakNet::PacketLogger::SetPrintAcks(bool b1)
{
  this->f000e_u8 = b1;
  return;
}

// ---- SetPrefix @ 01014f7c
void RakNet::PacketLogger::SetPrefix(char const* p1)
{
  // 0x01014f7c: r0=this+0x0f, r1=src, r2=0xff -> PLT 0x642424 (GOT 0x1bbc8b0) = strncpy;
  // 再 strb #0 到 this+0x10e (= &f000f_u8x256[255]).
  ::strncpy((char *)this->f000f_u8x256, p1, 0xff);
  __nf<uint8_t>(this, 0x10e) = 0;  // strb #0 -> [r4,r3], r3 = 0xff, 基址 this+0x0f
  return;
}

// ---- SetSuffix @ 01014f94
void RakNet::PacketLogger::SetSuffix(char const* p1)
{
  // 0x01014f94: r0=this+0x10f, r1=src, r2=0xff -> 同一条 strncpy; 再把字面量 0x20e
  // (= &f010f_u8x256[255]) 处写 0.
  ::strncpy((char *)this->f010f_u8x256, p1, 0xff);
  this->f010f_u8x256[255] = 0;
  return;
}

// ---- AddToLog @ 01014fb0
void RakNet::PacketLogger::AddToLog(char const* p1)
{
  void (*sink)(char const*) = reinterpret_cast<void (*)(char const*)>(0x006426acu);
  void (*slot)(RakNet::PacketLogger*, char const*) =
      reinterpret_cast<void (*)(RakNet::PacketLogger*, char const*)>(__nf<uint32_t>(this, 0x54));
  if (reinterpret_cast<uintptr_t>(slot) == 0x1014fbcu) {
    sink(p1);
  }
  else {
    slot(this, p1);
  }
  return;
}

// ---- UserIDTOString @ 01014f64
int RakNet::PacketLogger::UserIDTOString(unsigned char n1)
{
  static char buffer[32];
  uintptr_t param_1 = 0;
  (void)param_1;
  int value = (int)n1;
  char tmp[16];
  int len = 0;
  do {
    tmp[len++] = (char)('0' + value % 10);
    value /= 10;
  } while (value != 0);
  for (int i = 0; i < len; i++) {
    buffer[i] = tmp[len - 1 - i];
  }
  buffer[len] = '\0';
  return (int)(uintptr_t)buffer;
}

// ---- BaseIDTOString @ 01015044
undefined4 RakNet::PacketLogger::BaseIDTOString(unsigned char n1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t auStack_20c[32];
  if (((uintptr_t)this) < 0x86) {
  iVar1 = (int)((uintptr_t)auStack_20c) + __unres() + 0x204;
// 编译降级: __unres(iVar1,IDTOString + __unres(),0x21c);
  uVar2 = ((uint32_t)__unres());
  }
  else {
  uVar2 = 0;
  }
  return uVar2;
}

// ---- DestroyInstance @ 01014fd0
void RakNet::PacketLogger::DestroyInstance(RakNet::PacketLogger* p1)
{
  if (p1 == 0) {
    return;
  }
  // 同 TCPInterface::DestroyInstance: 删除析构槽自比较等价于经由具名虚析构 delete.
  delete p1;
  return;
}

// ---- GetInstance @ 01015024
RakNet::PacketLogger *RakNet::PacketLogger::GetInstance()
{
  // 0x01015024: movs r0,#0x84; lsls r0,r0,#2 (=0x210 = sizeof) -> operator new -> PacketLogger()
  // -> 返回该指针. 体里不读 this, 是静态工厂.
  return new PacketLogger();
}

// ---- GetLocalTime @ 01015154
void RakNet::PacketLogger::GetLocalTime(char* p1)
{
  __nf<uint8_t>(p1, 0x0) = (uint8_t)(0);
  return;
}

// ---- IDTOString @ 0101507c
int RakNet::PacketLogger::IDTOString(unsigned char n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  uintptr_t pcVar2 = 0;
  iVar1 = __unres(n1);
  if (iVar1 == 0) {
  pcVar2 = ((uint32_t)__unres());
  if (pcVar2 == (uintptr_t)(__unres() + 0x1015098)) {
  iVar1 = __unres() + 0x10150a2;
  __unres(n1,iVar1,10);
  }
  else {
  // 未还原: iVar1 = (*pcVar2)(param_1,param_2,(code *)((uintptr_t)iRam010150b4),pcVar2,param_4);
  }
  }
  return iVar1;
}

// ---- SetLogDirectMessages @ 0101540c
void RakNet::PacketLogger::SetLogDirectMessages(bool b1)
{
  this->f000c_u8 = b1;
  return;
}

// 0x210 = 528: GetInstance @0x1015024 的 movs r0,#0x84; lsls r0,r0,#2
static_assert(sizeof(RakNet::RakNet_PacketLogger_layout32) == 528, "sizeof mismatch for RakNet::PacketLogger");
static_assert(sizeof(RakNet::PacketLogger) >= 528, "layout below decompiled lower bound");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f000e_u8) == 14, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f000f_u8x256) == 15, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f010f_u8x256) == 271, "offset mismatch");
#if UINTPTR_MAX == 0xffffffffu
// 32 位下 PluginInterface2 的 sizeof 恰为 0x0c (vptr 落在 _pad_0000[4] 里), 派生字段从 0x0c 起.
static_assert(offsetof(RakNet::PacketLogger, f000c_u8) == 12, "prefix/suffix 起点必须钉在 0x0c/0x0f/0x10f");
static_assert(offsetof(RakNet::PacketLogger, f000f_u8x256) == 15, "prefix 起点必须 0x0f");
static_assert(offsetof(RakNet::PacketLogger, f010f_u8x256) == 271, "suffix 起点必须 0x10f");
static_assert(sizeof(RakNet::PacketLogger) == 528, "32 位镜像 sizeof 必须精确等于 0x210");
#endif

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(RakNet::RakNet_PacketLogger_layout32, f0000_vfptr) == 0, "offset mismatch");
