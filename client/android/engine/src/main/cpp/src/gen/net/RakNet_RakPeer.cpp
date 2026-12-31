/* class: RakNet::RakPeer */
#include "gen/net/RakNet_RakPeer.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_SignaledEvent.h"
#include "gen/net/RakNet_SimpleMutex.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/RakNet_ReliabilityLayer.h"
#include "gen/net/RakNet_RakNetSocket2.h"
#include "gen/net/RakNet_BitStream.h"
#include "gen/net/RakNet_RakString.h"

#include "gen/net/RakNet_AddressOrGUID.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/RakNet_RakNetGUID.h"
#include <string.h>
#include <new>

static intptr_t iRam01017054 = 0;
static intptr_t iRam01017140 = 0;
static intptr_t iRam01017144 = 0;
static intptr_t iRam01017148 = 0;
static intptr_t iRam01017afc = 0;
static intptr_t iRam01017b00 = 0;
static intptr_t iRam01017bc4 = 0;
static intptr_t iRam01017bc8 = 0;
static intptr_t iRam01017f20 = 0;
static intptr_t iRam01017f24 = 0;
static intptr_t iRam01018164 = 0;
static intptr_t iRam010198c4 = 0;
static intptr_t iRam01019ac0 = 0;
static intptr_t iRam01019ac4 = 0;
static intptr_t iRam01019ac8 = 0;
static intptr_t iRam01019bd4 = 0;
static intptr_t iRam01019bd8 = 0;
static intptr_t iRam0101a964 = 0;
static intptr_t iRam0101a968 = 0;
static intptr_t iRam0101aa6c = 0;
static intptr_t iRam0101baa8 = 0;
static intptr_t iRam0101bac8 = 0;
static intptr_t iRam0101bad8 = 0;
static intptr_t iRam0101bae0 = 0;
static intptr_t iRam0101e370 = 0;
static intptr_t iRam0101e380 = 0;
static intptr_t iRam0101e5dc = 0;
static intptr_t iRam0101eed0 = 0;
static intptr_t iRam0101eee8 = 0;
static intptr_t iRam0101eeec = 0;
static intptr_t iRam0101eef4 = 0;
static intptr_t iRam0101f374 = 0;
static intptr_t iRam0101f504 = 0;
static intptr_t iRam0101f73c = 0;
static intptr_t iRam0101f74c = 0;
static intptr_t iRam0101fb74 = 0;
static intptr_t iRam0101fd84 = 0;
static intptr_t iRam0101fd88 = 0;
static intptr_t iRam0101fd98 = 0;
static intptr_t iRam0102008c = 0;
static intptr_t iRam01020090 = 0;
static intptr_t iRam010205f8 = 0;
static intptr_t iRam01020608 = 0;
static intptr_t iRam0102060c = 0;
static intptr_t iRam01020610 = 0;
static intptr_t iRam010209d0 = 0;
static intptr_t iRam01021150 = 0;
static intptr_t iRam01021154 = 0;
static intptr_t iRam01021564 = 0;
static intptr_t iRam01021574 = 0;
static intptr_t iRam01021578 = 0;
static intptr_t iRam01021584 = 0;
static intptr_t iRam01021588 = 0;
static intptr_t iRam010218fc = 0;
static intptr_t iRam0102190c = 0;
static intptr_t iRam01021910 = 0;
static intptr_t iRam01021918 = 0;
static intptr_t iRam0102191c = 0;
static intptr_t iRam01021924 = 0;
static intptr_t iRam0102192c = 0;
static intptr_t iRam01021d2c = 0;
static intptr_t iRam01021d30 = 0;
static intptr_t iRam01021d44 = 0;
static intptr_t iRam01021d48 = 0;
static intptr_t iRam01021d50 = 0;
static intptr_t iRam01021d58 = 0;
static intptr_t iRam01021d60 = 0;
static intptr_t iRam010220e4 = 0;
static intptr_t iRam01022104 = 0;
static intptr_t uRam01017b04 = 0;
static intptr_t uRam01017bcc = 0;
static intptr_t uRam01017f28 = 0;
static intptr_t uRam010184b4 = 0;
static intptr_t uRam0101eed8 = 0;
static intptr_t uRam0101eef0 = 0;
static intptr_t uRam0101eef8 = 0;
static intptr_t uRam0101f744 = 0;
static intptr_t uRam0101f750 = 0;
static intptr_t uRam01020094 = 0;
static intptr_t uRam0102157c = 0;
static intptr_t uRam0102158c = 0;
static intptr_t uRam01021914 = 0;
static intptr_t uRam01021920 = 0;
static intptr_t uRam01021928 = 0;
static intptr_t uRam01021930 = 0;
static intptr_t uRam01021d14 = 0;
static intptr_t uRam01021d34 = 0;
static intptr_t uRam01021d3c = 0;
static intptr_t uRam01021d4c = 0;
static intptr_t uRam01021d54 = 0;
static intptr_t uRam01021d5c = 0;
static intptr_t uRam01021d64 = 0;
static intptr_t uRam010220c0 = 0;
static intptr_t uRam010220f4 = 0;
static intptr_t uRam01022108 = 0;

namespace {

// 原库 UNASSIGNED_SYSTEM_ADDRESS 是 .bss 里的 SystemAddress 常量: family=AF_INET, 端口/地址 0,
// debugPort=0xffff. 这里按同一取值惰性构造, 不引入带析构的静态对象.
const void *__unassigned_addr()
{
  static unsigned char storage[40];
  static bool ready = false;
  if (!ready)
  {
    ::memset(storage, 0, sizeof(storage));
    __nf<uint16_t>(storage, 0x0) = 2;
    __nf<uint16_t>(storage, 0x12) = 0xffff;
    ready = true;
  }
  return storage;
}

}

// ---- RakPeer @ 0101df78
RakNet::RakPeer::RakPeer()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  uintptr_t piVar4 = 0;
  uintptr_t piVar5 = 0;
  int32_t iVar6 = 0;
  // +0x0 主虚表 / +0x4 次虚表指针由两个多态基类的构造序写入, 不再手写.
  // 0x0101df90: adds r3,#0x81 / 0x0101df92: adds r3,#0xff (= +0x180) 后 0x0101df94: str r3,[r0,#4],
  // 写的是 _ZTVN6RakNet7RakPeerE + 0x180 (RNS2EventHandler 次表), 同一处 0x0101dfa0: str r2,[r0]
  // 写主表 +8. 两处都是 C++ 基类构造序生成的多态指针初始化, 源码侧无法也不应重复写,
  // 因此 +0x4 这个槽在源码里没有对应的显式访存语句 (审计会把它记成缺口).
  __unres(((uintptr_t)((uintptr_t)this) + 20));
  __nf<uint32_t>(this, 0x244) = 0;
  __nf<uint32_t>(this, 0x248) = 0;
  __nf<uint32_t>(this, 0x24c) = 0x4000;
  __unres(((uintptr_t)((uintptr_t)this) + 592));
  __unres(((uintptr_t)((uintptr_t)this) + 600));
  __unres(((uintptr_t)((uintptr_t)this) + 624));
  __unres(((uintptr_t)((uintptr_t)this) + 632));
  __nf<uint32_t>(this, 0x288) = 0;
  __nf<uint32_t>(this, 0x280) = 0;
  __nf<uint32_t>(this, 0x284) = 0;
  __nf<uint32_t>(this, 0x294) = 0;
  __nf<uint32_t>(this, 0x28c) = 0;
  __nf<uint32_t>(this, 0x290) = 0;
  __nf<uint32_t>(this, 0x2a0) = 0;
  __nf<uint32_t>(this, 0x298) = 0;
  __nf<uint32_t>(this, 0x29c) = 0;
  __nf<uint32_t>(this, 0x2b0) = 0;
  __nf<uint32_t>(this, 0x2a4) = 0;
  __nf<uint32_t>(this, 0x2a8) = 0;
  __nf<uint32_t>(this, 0x2ac) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 692));
  __nf<uint32_t>(this, 0x2c4) = 0;
  __nf<uint32_t>(this, 0x2c8) = 0;
  __nf<uint32_t>(this, 0x2cc) = 0x4000;
  __unres((uintptr_t)raw_at(this, 0x2d0));
  __nf<uint32_t>(this, 0x2e4) = 0;
  __nf<uint32_t>(this, 0x2d8) = 0;
  __nf<uint32_t>(this, 0x2dc) = 0;
  __nf<uint32_t>(this, 0x2e0) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 744));
  __nf<uint32_t>(this, 0x2fc) = 0;
  __nf<uint32_t>(this, 0x2f0) = 0;
  __nf<uint32_t>(this, 0x2f4) = 0;
  __nf<uint32_t>(this, 0x2f8) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 768));
  __nf<uint32_t>(this, 0x314) = 0;
  __nf<uint32_t>(this, 0x308) = 0;
  __nf<uint32_t>(this, 0x30c) = 0;
  __nf<uint32_t>(this, 0x310) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 792));
  __nf<uint32_t>(this, 0x328) = 0;
  __nf<uint32_t>(this, 0x32c) = 0;
  __nf<uint32_t>(this, 0x330) = 0x4000;
  __unres(((uintptr_t)((uintptr_t)this) + 820));
  __nf<uint32_t>(this, 0x348) = 0;
  __nf<uint32_t>(this, 0x33c) = 0;
  __nf<uint32_t>(this, 0x340) = 0;
  __nf<uint32_t>(this, 0x344) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 844));
  __unres(((uintptr_t)((uintptr_t)this) + 852));
  __nf<uint32_t>(this, 0x36c) = 0;
  __nf<uint32_t>(this, 0x364) = 0;
  __nf<uint32_t>(this, 0x368) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 884));
  __unres((uintptr_t)raw_at(this, 0x390));
  __unres(((uintptr_t)((uintptr_t)this) + 936));
  __nf<uint32_t>(this, 0x3d0) = 0;
  __nf<uint32_t>(this, 0x3c8) = 0;
  __nf<uint32_t>(this, 0x3cc) = 0;
  piVar3 = ((uintptr_t)((uintptr_t)this) + 980);
  piVar4 = (uintptr_t)((uintptr_t)((uintptr_t)this) + __unres());
  piVar5 = piVar3;
  do {
  __unres(piVar5);
  piVar5 = piVar5 + 5;
  } while (piVar4 != piVar5);
  __unres(((uintptr_t)((uintptr_t)this) + 1192));
  iVar6 = __unres() + (uintptr_t)((uintptr_t)this);
  __unres(iVar6);
  iVar2 = __unres();
  // 未还原: *(undefined4 *)((int)param_1 + iRam0101e370 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar2 + 0xc) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar2 + 0x10) = 0x4000;
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
  __nf<uint32_t>(this, 0x4f4) = 0;
  __nf<uint32_t>(this, 0x4e8) = 0;
  __nf<uint32_t>(this, 0x4ec) = 0;
  __nf<uint32_t>(this, 0x4f0) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 1272));
  __unres();
  __unres();
  __unres();
  __nf<uint32_t>(this, 0x35c) = 0x240;
  __nf<uint8_t>(this, 0x360) = 0;
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0xc) = 0;
  __nf<uint32_t>(this, 0x22c) = 0;
  __nf<uint32_t>(this, 0x230) = 0;
  __nf<uint32_t>(this, 0x234) = 0;
  __nf<uint32_t>(this, 0x238) = 0;
  __nf<uint32_t>(this, 0x268) = 0;
  __nf<uint32_t>(this, 0x264) = 0;
  // 0x0101e2d0: strb #1 -> [r4,#8]; 0x0101e2d6: strb #0 -> [r4,#9]; 0x0101e2de: strb #0 -> [r4,#0xa].
  __nf<uint8_t>(this, 0x8) = 1;
  __nf<uint8_t>(this, 0x9) = 0;
  __nf<uint8_t>(this, 0xa) = 0;
  iVar1 = __unres();
  __nf<uint32_t>(this, 0x3c4) = 0;
  iVar2 = __unres();
  __nf<uint8_t>(this, 0x28) = 0;
  // 未还原: *(undefined1 *)((int)param_1 + iVar2) = 0;
  do {
  __unres(piVar3,iVar1 + 0x101e2e4);
  piVar3 = piVar3 + 5;
  } while (piVar4 != piVar3);
  __nf<uint8_t>(this, 0x3a4) = 0;
  __nf<uint8_t>(this, 0x228) = 0;
  __nf<uint32_t>(this, 0x3bc) = 0;
  __nf<uint32_t>(this, 0x3c0) = 1000;
  iVar2 = __unres();
  __nf<uint32_t>(this, 0x3a0) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 936),iVar2 + 0x101e31e);
  iVar2 = __unres();
  iVar1 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x390) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x394) = iVar1;
  __nf<uint16_t>(this, 0x398) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x4a0) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam0101e380) = 0;
  __nf<uint32_t>(this, 0x38c) = __unres();
  __nf<uint32_t>(this, 0x2cc) = 0x700;
  __nf<uint32_t>(this, 0x330) = 0x60;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)param_1 + iRam0101e5dc) = 0x800;
  __unres(iVar6);
  __nf<uint32_t>(this, 0x24c) = 0x180;
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)((uintptr_t)this) + 1192));
  __nf<uint8_t>(this, 0x4c0) = 0;
  __unres(((uintptr_t)this));
  return;
}

// ---- ~RakPeer @ 010209e4
RakNet::RakPeer::~RakPeer()
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  // +0x0 / +0x4 虚表指针的改写由编译器在析构序中生成, 不再手写.
  // 0x010209f0/0x010209f4: r3 = _ZTVN6RakNet7RakPeerE + 0x180, 0x010209fa: str r3,[r0,#4] 写次表,
  // 0x010209f8: str r2,[r0] 写主表 +8. 同构造函数: 该槽由析构序生成, 源码侧无显式访存语句.
  __unres(((uintptr_t)this),0,0,3);
  __unres(((uintptr_t)this));
  __unres();
  __unres();
  __unres();
  __unres(((uintptr_t)((uintptr_t)this) + 1192));
  __unres(((uintptr_t)((uintptr_t)this) + 1272));
  if ((__nf<uint32_t>(this, 0x4f4) != 0) && (__nf<uint32_t>(this, 0x4e8) != 0)) {
  __unres();
  }
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
// 编译降级: __unres()<__unres()>::__unres((uintptr_t)((uintptr_t)this) + __unres(),__unres() + 0x1020a5c,0x5b);
  __unres((uintptr_t)((uintptr_t)this) + __unres());
  __unres(((uintptr_t)((uintptr_t)this) + 1192));
  if (__nf<uint32_t>(this, 0x3d0) != 0) {
  __unres(__nf<uint32_t>(this, 0x3c8));
  }
  if ((__nf<uint32_t>(this, 0x36c) != 0) && (__nf<uint32_t>(this, 0x364) != 0)) {
  __unres();
  }
  __unres(((uintptr_t)((uintptr_t)this) + 852));
  __unres(((uintptr_t)((uintptr_t)this) + 844));
  if ((__nf<uint32_t>(this, 0x348) != 0) && (__nf<uint32_t>(this, 0x33c) != 0)) {
  __unres();
  }
  __unres(((uintptr_t)((uintptr_t)this) + 820));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 800),__unres() + 0x1020ad8,0x5b);
  __unres(((uintptr_t)((uintptr_t)this) + 792));
  if ((__nf<uint32_t>(this, 0x314) != 0) && (__nf<uint32_t>(this, 0x308) != 0)) {
  __unres();
  }
  __unres(((uintptr_t)((uintptr_t)this) + 768));
  if ((__nf<uint32_t>(this, 0x2fc) != 0) && (__nf<uint32_t>(this, 0x2f0) != 0)) {
  __unres();
  }
  __unres(((uintptr_t)((uintptr_t)this) + 744));
  if ((__nf<uint32_t>(this, 0x2e4) != 0) && (__nf<uint32_t>(this, 0x2d8) != 0)) {
  __unres();
  }
  __unres((uintptr_t)raw_at(this, 0x2d0));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 700),__unres() + 0x1020b5e,0x5b);
  __unres(((uintptr_t)((uintptr_t)this) + 692));
  if ((__nf<uint32_t>(this, 0x2b0) != 0) && (__nf<uint32_t>(this, 0x2a4) != 0)) {
  __unres();
  }
  if ((__nf<uint32_t>(this, 0x2a0) != 0) && (__nf<uint32_t>(this, 0x298) != 0)) {
  __unres();
  }
  if ((__nf<uint32_t>(this, 0x294) != 0) && (__nf<uint32_t>(this, 0x28c) != 0)) {
  __unres();
  }
  if ((__nf<uint32_t>(this, 0x288) != 0) && (__nf<uint32_t>(this, 0x280) != 0)) {
  __unres();
  }
  __unres(((uintptr_t)((uintptr_t)this) + 632));
  __unres(((uintptr_t)((uintptr_t)this) + 624));
  piVar2 = ((uintptr_t)((uintptr_t)this) + 608);
  while (piVar2 != ((uintptr_t)((uintptr_t)this) + 592)) {
  piVar2 = piVar2 + -2;
  __unres(piVar2);
  }
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 572),__unres() + 0x1020c10,0x5b);
  __unres(((uintptr_t)((uintptr_t)this) + 20));
  return;
}

// ---- Startup @ 010200b0
undefined4 RakNet::RakPeer::Startup(unsigned int n1, RakNet::SocketDescriptor* p2, unsigned int n3, int n4)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t piVar6 = 0;
  uintptr_t puVar7 = 0;
  uintptr_t pcVar8 = 0;
  int32_t iVar9 = 0;
  uint32_t uVar10 = 0;
  uintptr_t pcVar11 = 0;
  uintptr_t psVar12 = 0;
  uintptr_t piVar13 = 0;
  uintptr_t piVar14 = 0;
  uintptr_t piStack_5c = 0;
  int16_t asStack_58[4];
  uintptr_t psStack_54 = 0;
  int16_t sStack_50 = 0;
  uint32_t uStack_4c = 0;
  uint32_t uStack_48 = 0;
  uint8_t uStack_44 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint32_t uStack_38 = 0;
  int32_t iStack_34 = 0;
  uintptr_t piStack_30 = 0;
  int16_t sStack_2c = 0;
  iVar9 = __unres() + 0x10200cc;
  if (((uint32_t)__unres()) == ((uint32_t)__unres())) {
  uVar2 = __nf<uint8_t>(this, 0x8) ^ 1;
  }
  else {
  uVar2 = __unres();
  }
  if (uVar2 != 0) {
  return 1;
  }
  piVar6 = (uintptr_t)raw_at(this, 0x390);
  if ((((uint32_t)__unres()) == 0 && __nf<uint32_t>(this, 0x394) == 0) && (__unres(((uintptr_t)this)), ((uint32_t)__unres()) == 0 && __nf<uint32_t>(this, 0x394) == 0)) {
  return 10;
  }
  if (n4 == __unres()) {
  n4 = 1000;
  }
  __unres(((uintptr_t)this));
  iVar3 = __unres(piVar6,__unres() + 0x1020108);
  if (iVar3 != 0) {
  uVar5 = __unres(((uintptr_t)this));
  __unres(__unres() + 0x102023a,uVar5);
  }
  if ((p2 == 0) || (n3 == 0)) {
  return 2;
  }
  if (n1 == 0) {
  return 3;
  }
  __unres(((uintptr_t)this));
  iVar3 = 0;
  psVar12 = (uintptr_t)(((uintptr_t)p2 + 34));
  do {
  piStack_5c = (uintptr_t)__unres();
  __unres(piStack_5c,iVar3);
  iVar4 = __unres(piStack_5c);
  if (iVar4 != 0) {
  asStack_58[0] = ((uint32_t)__unres());
  psStack_54 = psVar12 + -0x10;
  sStack_50 = ((uint32_t)__unres());
  uStack_40 = 1;
  uStack_4c = 2;
  uStack_48 = ((uint32_t)__unres());
  uStack_44 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = n4;
  piStack_30 = ((uintptr_t)((uintptr_t)this) + 4);
  sStack_2c = ((uint32_t)__unres());
  iVar4 = __unres();
  if ((iVar4 == 1) || (((uint32_t)__unres()) != 2)) {
  __unres(piStack_5c);
  __unres(((uintptr_t)this));
  return 4;
  }
  if (iVar4 == 2) {
  __unres(piStack_5c);
  __unres(((uintptr_t)this));
  return 5;
  }
  if (iVar4 == 3) {
  __unres(piStack_5c);
  __unres(((uintptr_t)this));
  return 7;
  }
  }
// 编译降级: __unres()<__unres()*>::__unres((uintptr_t)raw_at(this, 0x364),&piStack_5c,__unres() + 0x10201ec,__unres());
  iVar3 = iVar3 + 1;
  psVar12 = psVar12 + 0x1a;
  } while (iVar3 != n3);
  iVar3 = 0;
  do {
  iVar4 = __unres(((uint32_t)__unres()));
  if (iVar4 != 0) {
  __unres(((uint32_t)__unres()),n4);
  }
  iVar3 = iVar3 + 1;
  } while (iVar3 != n3);
  piVar6 = ((uintptr_t)((uintptr_t)this) + 980);
  piVar14 = (uintptr_t)(__unres() + (uintptr_t)((uintptr_t)this));
  iVar3 = __unres() + 0x1020258;
  do {
  iVar4 = __unres(piVar6,iVar3);
  if (iVar4 != 0) break;
// 编译降级: iVar4 = __unres(*(uintptr_t)__nf<uint32_t>(this, 0x364));
  if (iVar4 != 0) {
// 编译降级: __unres(((uintptr_t)asStack_58),*(uintptr_t)__nf<uint32_t>(this, 0x364));
  uVar5 = __unres(asStack_58);
  __unres(piVar6,uVar5);
  }
  piVar6 = piVar6 + 5;
  } while (piVar6 != piVar14);
  if (__nf<uint32_t>(this, 0xc) != 0) goto LAB_0102048c;
  if (n1 < (uintptr_t)__nf<uint32_t>(this, 0x10)) {
  __nf<uint32_t>(this, 0x10) = n1;
  }
  __nf<uint32_t>(this, 0xc) = n1;
  if (n1 < 0x71001) {
  iVar3 = n1 * 0x1210 + 8;
  }
  else {
  iVar3 = -1;
  }
  uVar5 = ((uint32_t)__unres());
  piVar6 = (uintptr_t)__unres(iVar3,uVar5);
  if (piVar6 == 0) {
  LAB_010205a0:
  piVar14 = 0;
  }
  else {
  // 未还原: *piVar6 = iRam010205f8;
  piVar14 = piVar6 + 2;
  piVar13 = piVar6 + 3;
  // 未还原: piVar6[1] = param_2;
  do {
  n1 = n1 - 1;
  __unres(piVar13);
  __unres(piVar13 + 5);
  piVar6 = piVar13 + 10;
  do {
  __unres(piVar6);
  piVar6 = piVar6 + 5;
  } while (piVar13 + 0x3c != piVar6);
  __unres(piVar13 + 0x3d);
  __unres(__unres() + (uintptr_t)piVar13);
  piVar13 = (uintptr_t)((uintptr_t)piVar13 + __unres());
  } while (n1 != 0);
  if (piVar14 == 0) goto LAB_010205a0;
  }
  __nf<uint32_t>(this, 0x22c) = (uintptr_t)piVar14;
  uVar2 = __nf<uint32_t>(this, 0xc);
  if (uVar2 * 8 == 0) {
  iVar3 = 0;
  }
  else {
  iVar3 = uVar2 << 5;
  if (0x1fc00000 < uVar2 * 8) {
  iVar3 = -1;
  }
  iVar3 = __unres(iVar3,uVar5);
  uVar2 = __nf<uint32_t>(this, 0xc);
  }
  __nf<uint32_t>(this, 0x238) = iVar3;
  if (uVar2 == 0) {
  iVar3 = 0;
  uVar2 = 0;
  }
  else {
  iVar3 = uVar2 << 2;
  if (0x1fc00000 < uVar2) {
  iVar3 = -1;
  }
  iVar3 = __unres(iVar3,uVar5);
  uVar2 = __nf<uint32_t>(this, 0xc);
  }
  __nf<uint32_t>(this, 0x230) = iVar3;
  if (uVar2 != 0) {
  iVar4 = __unres() + 0x10203d8;
  uVar10 = 0;
  iVar3 = 0;
  do {
  if (__nf<uint32_t>(this, 0x22c) != 0) {
  // 未还原: *(undefined1 *)(param_1[0x8b] + iVar3) = 0;
  __unres(__nf<uint32_t>(this, 0x22c) + iVar3 + 4,iVar4);
  iVar1 = __unres();
  puVar7 = (uintptr_t)(__nf<uint32_t>(this, 0x22c) + iVar3 + __unres());
  uVar5 = ((uint32_t)__unres());
  // 未还原: *puVar7 = *(undefined4 *)((uintptr_t)iRam01020608);
  // 未还原: puVar7[1] = uVar5;
  // 未还原: *(undefined2 *)(puVar7 + 2) = *(undefined2 *)(iVar1 + 0x102040e);
  __unres(__nf<uint32_t>(this, 0x22c) + iVar3 + 0x18,iVar4);
  // 未还原: *(undefined4 *)(param_1[0x8b] + iVar3 + iRam0102060c) = 0;
  // 未还原: *(int *)(param_1[0x8b] + iVar3 + 0x1200) = param_1[0xd7];
  // 未还原: *(short *)(param_1[0x8b] + iVar3 + iRam01020610) = (short)uVar10;
  if (__nf<uint32_t>(this, 0x230) != 0) {
  // 未还原: *(int *)(uVar10 * 4 + param_1[0x8c]) = param_1[0x8b] + iVar3;
  }
  uVar2 = __nf<uint32_t>(this, 0xc);
  }
  uVar10 = uVar10 + 1;
  iVar3 = iVar3 + __unres();
  } while (uVar10 < uVar2);
  if ((uVar2 & 0x1fffffff) != 0) {
  uVar10 = 0;
  do {
  if (__nf<uint32_t>(this, 0x238) != 0) {
  // 未还原: *(undefined4 *)(uVar10 * 4 + param_1[0x8e]) = 0;
  uVar2 = __nf<uint32_t>(this, 0xc);
  }
  uVar10 = uVar10 + 1;
  } while (uVar10 < uVar2 << 3);
  }
  }
  LAB_0102048c:
  if ((char)__nf<uint32_t>(this, 0x8) != '\0') {
  __nf<uint8_t>(this, 0x260) = 0;
  __nf<uint8_t>(this, 0x8) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 936),__unres() + 0x102054a);
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)this));
  if (__nf<int8_t>(this, 0x24) == '\0') {
  uVar5 = ((uint32_t)__unres());
  iVar3 = __unres(uVar5,((uintptr_t)this),n4,uVar5,uVar5);
  if (iVar3 != 0) {
  __unres();
  return 9;
  }
  }
  while (__nf<int8_t>(this, 0x24) == '\0') {
  __unres(10);
  }
  }
  if (__nf<uint32_t>(this, 0x290) != 0) {
  uVar2 = 0;
  pcVar11 = ((uint32_t)__unres());
  do {
  pcVar8 = ((uint32_t)__unres());
  if (pcVar8 != pcVar11) {
  // 未还原: (*pcVar8)();
  }
  uVar2 = uVar2 + 1;
  } while (uVar2 < (uintptr_t)__nf<uint32_t>(this, 0x290));
  }
  if (__nf<uint32_t>(this, 0x29c) != 0) {
  uVar2 = 0;
  pcVar11 = ((uint32_t)__unres());
  do {
  pcVar8 = ((uint32_t)__unres());
  if (pcVar8 != pcVar11) {
  // 未还原: (*pcVar8)();
  }
  uVar2 = uVar2 + 1;
  } while (uVar2 < (uintptr_t)__nf<uint32_t>(this, 0x29c));
  }
  return 0;
}

// ---- InitializeSecurity @ 01016bb0
undefined4 RakNet::RakPeer::InitializeSecurity(char const* p1, char const* p2, bool b3)
{
  return 0;
}

// ---- DisableSecurity @ 01016bb4
void RakNet::RakPeer::DisableSecurity()
{
  return;
}

// ---- AddToSecurityExceptionList @ 010176f0
void RakNet::RakPeer::AddToSecurityExceptionList(char const* p1)
{
  uintptr_t puVar1 = 0;
  uintptr_t puVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uStack_34 = 0;
  uint8_t auStack_2c[8];
  __unres(((uintptr_t)((uintptr_t)this) + 852));
  __unres(((uintptr_t)auStack_2c),p1);
  iVar3 = __nf<int32_t>(this, 0x3cc);
  if (iVar3 == __nf<int32_t>(this, 0x3d0)) {
  if (iVar3 == 0) {
  iVar3 = 0x48;
  __nf<uint32_t>(this, 0x3d0) = 0x10;
  uStack_34 = 0x10;
  }
  else {
  uStack_34 = iVar3 * 2;
  __nf<uint32_t>(this, 0x3d0) = uStack_34;
  if (uStack_34 == 0) goto LAB_01017744;
  if (uStack_34 < 0x1fc00001) {
  iVar3 = (uStack_34 + 2) * 4;
  }
  else {
  iVar3 = -1;
  }
  }
  puVar2 = (uintptr_t)__unres(iVar3,((uint32_t)__unres()));
  if (puVar2 == 0) goto LAB_01017744;
  // 未还原: *puVar2 = 4;
  puVar1 = puVar2 + 2;
  // 未还原: puVar2[1] = uStack_34;
  puVar2 = puVar1;
  do {
  uStack_34 = uStack_34 - 1;
  __unres(puVar2);
  puVar2 = puVar2 + 1;
  } while (uStack_34 != 0);
  if (puVar1 == 0) goto LAB_01017744;
  iVar3 = __nf<int32_t>(this, 0x3c8);
  if (iVar3 != 0) {
  if (__nf<int32_t>(this, 0x3cc) != 0) {
  uVar4 = 0;
  puVar2 = puVar1;
  while( true ) {
  __unres(puVar2,iVar3 + uVar4 * 4);
  uVar4 = uVar4 + 1;
  puVar2 = puVar2 + 1;
  if (__nf<uint32_t>(this, 0x3cc) <= uVar4) break;
  iVar3 = __nf<int32_t>(this, 0x3c8);
  }
  iVar3 = __nf<int32_t>(this, 0x3c8);
  }
  __unres(iVar3);
  }
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x3c8) = (uint32_t)(uintptr_t)puVar1;
  iVar3 = __nf<int32_t>(this, 0x3cc);
  }
  else {
  puVar1 = (uintptr_t)__nf<uint32_t>(this, 0x3c8);
  if (puVar1 == 0) goto LAB_01017744;
  }
  __unres(puVar1 + iVar3,auStack_2c);
  __nf<int32_t>(this, 0x3cc) = __nf<int32_t>(this, 0x3cc) + 1;
  LAB_01017744:
  __unres(auStack_2c);
  __unres(((uintptr_t)((uintptr_t)this) + 852));
  return;
}

// ---- RemoveFromSecurityExceptionList @ 01017bd0
void RakNet::RakPeer::RemoveFromSecurityExceptionList(char const* p1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  if (__nf<int32_t>(this, 0x3cc) != 0) {
  if (p1 == 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 852));
  if (__nf<int32_t>(this, 0x3d0) != 0) {
  __unres(__nf<uint32_t>(this, 0x3c8));
  __nf<uint32_t>(this, 0x3d0) = 0;
  __nf<uint32_t>(this, 0x3c8) = 0;
  __nf<uint32_t>(this, 0x3cc) = 0;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 852));
  }
  else {
  __unres(((uintptr_t)((uintptr_t)this) + 852));
  uVar3 = 0;
  uVar2 = __nf<uint32_t>(this, 0x3cc);
  while (uVar3 < uVar2) {
  while( true ) {
  iVar1 = __unres(__nf<int32_t>(this, 0x3c8) + uVar3 * 4,p1);
  if (iVar1 != 0) break;
  uVar3 = uVar3 + 1;
  if (__nf<uint32_t>(this, 0x3cc) <= uVar3) goto LAB_01017c22;
  }
  __unres(__nf<int32_t>(this, 0x3c8) + uVar3 * 4, __nf<int32_t>(this, 0x3c8) + (__nf<int32_t>(this, 0x3cc) + -1) * 4);
  uVar2 = __nf<uint32_t>(this, 0x3cc);
  if (uVar2 != 0) {
  __nf<uint32_t>(this, 0x3cc) = uVar2 - 1;
  uVar2 = uVar2 - 1;
  }
  }
  LAB_01017c22:
  __unres(((uintptr_t)((uintptr_t)this) + 852));
  }
  }
  return;
}

// ---- IsInSecurityExceptionList @ 010175b4
int RakNet::RakPeer::IsInSecurityExceptionList(char const *p1)
{
  // 0x010175b4: 0x3cc 是名单长度, 0x3c8 是 4 字节元素数组, 0x354 是它自己的 SimpleMutex.
  if (__nf<uint32_t>(this, 0x3cc) != 0) {
    RakNet::SimpleMutex *lock = (RakNet::SimpleMutex *)((char *)this + 0x354);
    lock->Lock();
    uint32_t i = 0;
    if (__nf<uint32_t>(this, 0x3cc) != 0) {
      do {
        uint32_t elem = __nf<uint32_t>(this, 0x3c8) + i * 4;
        int hit = ((RakNet::RakString *)(uintptr_t)elem)->IPAddressMatch(p1);
        if (hit != 0) {
          lock->Unlock();
          return hit;
        }
        i = i + 1;
      } while (i < __nf<uint32_t>(this, 0x3cc));
    }
    lock->Unlock();
  }
  return 0;
}

// ---- SetMaximumIncomingConnections @ 01016bb8
void RakNet::RakPeer::SetMaximumIncomingConnections(unsigned short n1)
{
  __nf<uint32_t>(this, 0x10) = (uint32_t)(uintptr_t)n1;
  return;
}

// ---- GetMaximumIncomingConnections @ 01016bbc
undefined4 RakNet::RakPeer::GetMaximumIncomingConnections() const
{
  return __nf<uint32_t>(this, 0x10);
}

// ---- NumberOfConnections @ 01016dcc
uint RakNet::RakPeer::NumberOfConnections() const
{
  // 原库 0x01016dcc: vt[0x84] 取连接列表, 低 16 位计数, 条件释放列表内部分配.
  uint8_t stack[0x18] = {};
  void **vt = *reinterpret_cast<void ***>((void *)this);
  typedef void (*GetListFn)(void *, void *, void *);
  GetListFn get = reinterpret_cast<GetListFn>(vt[0x84 / 4]);
  get((void *)this, stack, stack + 0xc);
  uint32_t count = (uint32_t)*(uint16_t *)(stack + 0x4);
  if (*(uint32_t *)(stack + 0xc + 0x8) != 0 && *(uint32_t *)(stack + 0xc) != 0) {
    ::operator delete[](*(void **)(stack + 0xc));
  }
  if (*(uint32_t *)(stack + 0x8) != 0 && *(uint32_t *)stack != 0) {
    ::operator delete[](*(void **)stack);
  }
  return count;
}

// ---- SetIncomingPassword @ 010171bc
void RakNet::RakPeer::SetIncomingPassword(char const *p1, int n2)
{
  // 0x010171bc: n2 压到 0xff; p1 为空时长度归 0;
  // 长度为正才 memcpy 到 this+0x128 (adds #0x29 + #0xff); 最后写字节到 [0x228] (f0228_u8).
  int n = n2;

  if (n > 0xff) n = 0xff;
  if (p1 == 0) n = 0;
  if (n > 0) {
    ::memcpy(reinterpret_cast<char *>(this) + 0x128, p1, (size_t)n);
  }
  __nf<uint8_t>(this, 0x228) = (unsigned char)n;
  return;
}

// ---- GetIncomingPassword @ 010171ec
void RakNet::RakPeer::GetIncomingPassword(char *p1, int *p2)
{
  // 0x010171ec: p1 为空 -> *p2 = [0x228] 后返回;
  // 否则 *p2 大于 [0x228] 时先夹到 [0x228] 并回写 *p2; 长度为正再 memcpy 出到 p1.
  int n;

  if (p1 == 0) {
    *p2 = (int)__nf<uint8_t>(this, 0x228);
    return;
  }
  n = *p2;
  if (n > (int)__nf<uint8_t>(this, 0x228)) {
    n = (int)__nf<uint8_t>(this, 0x228);
    *p2 = n;
  }
  if (n <= 0) return;
  ::memcpy(p1, reinterpret_cast<char *>(this) + 0x128, (size_t)n);
  return;
}

// ---- Connect @ 0101b2d8
void RakNet::RakPeer::Connect(char const* p1, unsigned short n2, char const* p3, int n4, RakNet::PublicKey* p5, unsigned int n6, unsigned int n7, unsigned int n8, unsigned int n9)
{
  uint32_t uVar1 = 0;
  if (p1 == 0) {
  uVar1 = 1;
  }
  else {
  uVar1 = 1;
  if ((__nf<int8_t>(this, 0x8) == '\0') && (n6 < __nf<uint32_t>(this, 0x368))) {
  uVar1 = this->GetRakNetSocketFromUserConnectionSocketIndex(n6);
  if (0xff < (int)n4) {
  n4 = 0xff;
  }
  this->SendConnectionRequest(p1, n2, p3, n4 & -(uint32_t)(p3 != 0), p5, uVar1, 0, n7, n8, n9);
  }
  }
  return;
}

// ---- ConnectWithSocket @ 0101b4a0
undefined4 RakNet::RakPeer::ConnectWithSocket(char const* p1, unsigned short n2, char const* p3, int n4, RakNet::RakNetSocket2* p5, RakNet::PublicKey* p6, unsigned int n7, unsigned int n8, unsigned int n9)
{
  uint32_t uVar1 = 0;
  int32_t in_stack_00000004 = 0;
  if (((p1 == 0) || (in_stack_00000004 == 0)) || (__nf<int8_t>(this, 0x8) != '\0')) {
  uVar1 = 1;
  }
  else {
  uVar1 = __unres();
  }
  return uVar1;
}

// ---- Shutdown @ 01020624
void RakNet::RakPeer::Shutdown(unsigned int n1, unsigned char n2, PacketPriority n3)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t pcVar3 = 0;
  uintptr_t pcVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t puVar7 = 0;
  int32_t iVar8 = 0;
  uint32_t uVar9 = 0;
  int32_t iVar10 = 0;
  uintptr_t pcVar11 = 0;
  iVar8 = __nf<uint32_t>(this, 0xc);
  if (n1 != 0) {
  if (iVar8 != 0) {
  iVar10 = 0;
  do {
  while (pcVar3 = (uintptr_t)(iVar10 * 0x1210 + __nf<uint32_t>(this, 0x22c)), ((uint32_t)__unres()) != '\0') {
  iVar10 = iVar10 + 1;
  __unres(((uintptr_t)this),((uint32_t)__unres()),((uint32_t)__unres()), ((uint32_t)__unres()),((uint32_t)__unres()), ((uint32_t)__unres()),0,n2,n3);
  if (iVar10 == iVar8) goto LAB_01020694;
  }
  iVar10 = iVar10 + 1;
  } while (iVar10 != iVar8);
  }
  LAB_01020694:
  iVar10 = __unres();
  while (iVar8 != 0) {
if (0) {
  iVar1 = 0;
  pcVar3 = (uintptr_t)__nf<uint32_t>(this, 0x22c) + __unres();
  do {
  iVar1 = iVar1 + 1;
  if (iVar1 == iVar8) goto LAB_010206d2;
  pcVar3 = pcVar3 + __unres();
  } while (((uint32_t)__unres()) == '\0');
  }
  __unres(0xf);
  iVar1 = __unres();
  if (n1 <= (uint)(iVar1 - iVar10)) break;
  }
  }
  LAB_010206d2:
  if (__nf<uint32_t>(this, 0x290) != 0) {
  uVar9 = 0;
  pcVar11 = ((uint32_t)__unres());
  do {
  while (pcVar4 = ((uint32_t)__unres()), pcVar4 == pcVar11) {
  uVar9 = uVar9 + 1;
  if ((uintptr_t)__nf<uint32_t>(this, 0x290) <= uVar9) goto LAB_01020714;
  }
  // 未还原: (*pcVar4)();
  uVar9 = uVar9 + 1;
  } while (uVar9 < (uintptr_t)__nf<uint32_t>(this, 0x290));
  }
  LAB_01020714:
  if (__nf<uint32_t>(this, 0x29c) != 0) {
  uVar9 = 0;
  pcVar11 = ((uint32_t)__unres());
  do {
  while (pcVar4 = ((uint32_t)__unres()), pcVar4 == pcVar11) {
  uVar9 = uVar9 + 1;
  if ((uintptr_t)__nf<uint32_t>(this, 0x29c) <= uVar9) goto LAB_01020756;
  }
  // 未还原: (*pcVar4)();
  uVar9 = uVar9 + 1;
  } while (uVar9 < (uintptr_t)__nf<uint32_t>(this, 0x29c));
  }
  LAB_01020756:
  __nf<uint32_t>(this, 0x234) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 1192));
  __nf<uint8_t>(this, 0x8) = 1;
  // 0x0102078e: r3 = this[0x364] (远端系统槽数组), r7 = 槽号 * 4 —— 逐个关掉仍在线的远端系统
  // (0x01020796 判在线, 0x010207a6 执行关闭).
  for (uint32_t iSlot = 0; iSlot < __nf<uint32_t>(this, 0x234); iSlot = iSlot + 1) {
    uint32_t slot = *(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x364) + iSlot * 4);
    if (__unres(slot) != 0) {
      __unres(slot);
    }
  }
  uVar9 = 0;
  if (__nf<uint32_t>(this, 0x368) == 0) {
  if (__nf<int8_t>(this, 0x9) == '\0') goto LAB_01020810;
  LAB_010207ba:
  do {
  __nf<uint8_t>(this, 0x8) = 1;
  __unres(0xf);
  } while (__nf<int8_t>(this, 0x9) != '\0');
  uVar5 = __nf<uint32_t>(this, 0x368);
  }
  else {
  do {
  while( true ) {
  iVar1 = uVar9 * 4;
  iVar10 = __unres(((uint32_t)__unres()));
  if (iVar10 == 0) break;
  uVar9 = uVar9 + 1;
  __unres(((uint32_t)__unres()));
  uVar5 = __nf<uint32_t>(this, 0x368);
  if (uVar5 <= uVar9) goto LAB_010207b2;
  }
  uVar5 = __nf<uint32_t>(this, 0x368);
  uVar9 = uVar9 + 1;
  } while (uVar9 < uVar5);
  LAB_010207b2:
  if (__nf<int8_t>(this, 0x24) != '\0') goto LAB_010207ba;
  }
  uVar9 = 0;
  if (uVar5 != 0) {
  do {
  while( true ) {
  iVar1 = uVar9 * 4;
  iVar10 = __unres(((uint32_t)__unres()));
  if (iVar10 == 0) break;
  uVar9 = uVar9 + 1;
  __unres(((uint32_t)__unres()));
  if ((uintptr_t)__nf<uint32_t>(this, 0x368) <= uVar9) goto LAB_01020810;
  }
  uVar9 = uVar9 + 1;
  } while (uVar9 < (uintptr_t)__nf<uint32_t>(this, 0x368));
  }
  LAB_01020810:
  iVar10 = 0;
  iVar1 = 0;
  if (iVar8 != 0) {
  do {
  // 未还原: *(undefined1 *)(param_1[0x8b] + iVar10) = 0;
  __unres(__nf<uint32_t>(this, 0x22c) + iVar10 + 0xf8,0,((uint32_t)__unres()),0) ;
  iVar1 = iVar1 + 1;
  // 未还原: *(undefined4 *)(param_1[0x8b] + iVar10 + iRam010209d0) = 0;
  iVar10 = iVar10 + __unres();
  } while (iVar1 != iVar8);
  }
  __nf<uint32_t>(this, 0xc) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
  uVar9 = 0;
  while( true ) {
  uVar6 = __nf<uint32_t>(this, 0x4ec);
  uVar5 = __nf<uint32_t>(this, 0x4f0);
  if (uVar5 < uVar6) {
  uVar2 = __nf<uint32_t>(this, 0x4f4);
  uVar5 = (uVar5 + uVar2) - uVar6;
  }
  else {
  uVar5 = uVar5 - uVar6;
  uVar2 = __nf<uint32_t>(this, 0x4f4);
  }
  if (uVar5 <= uVar9) break;
  uVar6 = uVar9 + uVar6;
  if (uVar6 < uVar2) {
  puVar7 = (uintptr_t)(uVar6 * 4 + __nf<uint32_t>(this, 0x4e8));
  }
  else {
  puVar7 = (uintptr_t)((uVar6 - uVar2) * 4 + __nf<uint32_t>(this, 0x4e8));
  }
  __unres();
  uVar9 = uVar9 + 1;
  }
  if (uVar2 != 0) {
  if (0x20 < uVar2) {
  if (__nf<uint32_t>(this, 0x4e8) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x4f4) = 0;
  }
  __nf<uint32_t>(this, 0x4ec) = 0;
  __nf<uint32_t>(this, 0x4f0) = 0;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
  iVar8 = (uintptr_t)((uintptr_t)this) + __unres();
  __unres(iVar8);
// 编译降级: __unres()<__unres()>::__unres((uintptr_t)((uintptr_t)this) + __unres(),__unres() + 0x10208e4,__unres());
  __unres(iVar8);
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)this));
  __nf<uint32_t>(this, 0x268) = 0;
  __nf<uint32_t>(this, 0x264) = 0;
  __unres(((uintptr_t)this));
  iVar8 = __nf<uint32_t>(this, 0x22c);
  __nf<uint32_t>(this, 0x22c) = 0;
  if (iVar8 != 0) {
  iVar10 = iVar8 + ((uint32_t)__unres()) * 0x1210;
  while (iVar8 != iVar10) {
  iVar10 = iVar10 + __unres();
  __unres(iVar10 + 0xf8);
  }
  __unres(iVar8 + -8);
  }
  if (__nf<uint32_t>(this, 0x230) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x230) = 0;
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)this));
  return;
}

// ---- IsActive @ 01016bc0
byte RakNet::RakPeer::IsActive() const
{
  return __nf<uint8_t>(this, 0x8) ^ 1;
}

// ---- GetConnectionList @ 01016e40
undefined4 RakNet::RakPeer::GetConnectionList(RakNet::SystemAddress* p1, unsigned short* p2) const
{
  if (p2 == 0) return 0;
  if (__nf<uint32_t>(this, 0x22c) == 0 || __nf<uint8_t>(this, 0x8) != 0) {
    *p2 = 0;
    return 0;
  }
  uint8_t stack[0x18] = {};
  void **vt = *reinterpret_cast<void ***>((void *)this);
  typedef void (*GetListFn)(void *, void *, void *);
  reinterpret_cast<GetListFn>(vt[0x84 / 4])((void *)this, stack, stack + 0xc);
  uint32_t n = *(uint32_t *)(stack + 0x4);
  uint16_t count = 0;
  if (p1 != 0) {
    void **items = *(void ***)stack;
    for (uint32_t i = 0; i < n; i++) {
      p1[i] = *reinterpret_cast<RakNet::SystemAddress *>((uint8_t *)items[0] + i * 0x14);
    }
    count = (uint16_t)n;
  } else {
    count = (uint16_t)n;
  }
  *p2 = count;
  if (*(uint32_t *)(stack + 0xc + 0x8) != 0 && *(uint32_t *)(stack + 0xc) != 0) {
    ::operator delete[](*(void **)(stack + 0xc));
  }
  if (*(uint32_t *)(stack + 0x8) != 0 && *(uint32_t *)stack != 0) {
    ::operator delete[](*(void **)stack);
  }
  return 1;
}

// ---- GetNextSendReceipt @ 01016cfc
undefined4 RakNet::RakPeer::GetNextSendReceipt()
{
  // 原库: SimpleMutex::Lock(0x4f8) -> 读 0x500 -> Unlock.
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Lock();
  uint32_t value = __nf<uint32_t>(this, 0x500);
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Unlock();
  return static_cast<undefined4>(value);
}

// ---- IncrementNextSendReceipt @ 01016d1c
int RakNet::RakPeer::IncrementNextSendReceipt()
{
  // 原库: SimpleMutex::Lock(0x4f8) -> 取旧值, +1, 回 0 时跳到 1, 写回, Unlock; 返回旧值.
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Lock();
  int32_t old = __nf<int32_t>(this, 0x500);
  int32_t next = old + 1;
  if (next == 0) {
    next = 1;
  }
  __nf<int32_t>(this, 0x500) = next;
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Unlock();
  return old;
}

// ---- Send @ 0101f758
int RakNet::RakPeer::Send(char const* p1, int n2, PacketPriority n3, PacketReliability n4, char n5, RakNet::AddressOrGUID n6, bool b7, unsigned int n8)
{
  int32_t iVar1 = 0;
  uint32_t uStack_50 = 0;
  uint32_t uStack_4c = 0;
  uint16_t uStack_48 = 0;
  uint8_t auStack_40[28];
  if ((((p1 == 0) || (n2 < 0)) || (__nf<uint32_t>(this, 0x22c) == 0)) || ((char)__nf<uint32_t>(this, 0x8) != '\0')) {
  LAB_0101f798:
  n8 = 0;
  }
  else {
  if (b7 == '\0') {
  iVar1 = __unres(n6,__unres() + 0x101f81e);
  if ((iVar1 != 0) && (iVar1 = __unres(((uintptr_t)((uintptr_t)&n6 + 16)),__unres() + 0x101f8a6), iVar1 != 0)) goto LAB_0101f798;
  if (n8 == 0) {
  n8 = __unres();
  }
  iVar1 = __unres(((uintptr_t)this),n6,1);
  if (iVar1 != 0) {
  __unres();
if (0) {
// 编译降级: uStack_50 = CONCAT31(((uint24_t)((uint64_t)uStack_50 >> 8)),0xe);
  __unres(((uintptr_t)((uintptr_t)this) + 1272));
  __unres((int)((uintptr_t)&uStack_50 + 1),((uintptr_t)((uintptr_t)this) + 1280),4);
  __unres(((uintptr_t)((uintptr_t)this) + 1272));
  if (((uint32_t)__unres()) == (uintptr_t)(__unres() + 0x101f882)) {
  __unres(((uintptr_t)this),&uStack_50,5);
  return n8;
  }
  __unres();
  return n8;
  }
  goto LAB_0101f79a;
  }
  }
  else if (n8 == 0) {
  n8 = __unres();
  }
  __unres(&uStack_50);
  __unres(auStack_40);
  uStack_4c = __nf<uint32_t>(&n6, 0x4);
  uStack_50 = ((uint32_t)__unres());
  uStack_48 = __nf<uint16_t>((void *)&n6, 0x8);
  __unres(((uintptr_t)auStack_40),((uintptr_t)((uintptr_t)&n6 + 16)));
  __unres(((uintptr_t)this),p1,n2 << 3,n3,n4,(int)n5,&uStack_50,b7,0, n8);
  }
  LAB_0101f79a:
  return n8;
}

// ---- SendLoopback @ 0101a9d0
void RakNet::RakPeer::SendLoopback(char const* p1, int n2)
{
  if ((p1 != 0) && (-1 < n2)) {
  __unres();
  }
  return;
}

// ---- Send @ 0101f8c4
int RakNet::RakPeer::Send(RakNet::BitStream const* p1, PacketPriority n2, PacketReliability n3, char n4, RakNet::AddressOrGUID n5, bool b6, unsigned int n7)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uStack_50 = 0;
  uint32_t uStack_4c = 0;
  uint16_t uStack_48 = 0;
  uint8_t auStack_40[28];
  iVar2 = ((uint32_t)__unres());
  if (((iVar2 + 7U >> 3 == 0) || (__nf<uint32_t>(this, 0x22c) == 0)) || ((char)__nf<uint32_t>(this, 0x8) != '\0')) {
  LAB_0101f8f8:
  n7 = 0;
  goto LAB_0101f8fa;
  }
  if (b6 == '\0') {
  iVar2 = __unres(n5,__unres() + 0x101f990);
  if ((iVar2 != 0) && (iVar2 = __unres(((uintptr_t)((uintptr_t)&n5 + 16)),__unres() + 0x101fa1c), iVar2 != 0) ) goto LAB_0101f8f8;
  if (n7 == 0) {
  n7 = __unres();
  }
  iVar2 = __unres(((uintptr_t)this),n5,1);
  if (iVar2 != 0) {
  __unres();
if (0) {
// 编译降级: uStack_50 = CONCAT31(((uint24_t)((uint64_t)uStack_50 >> 8)),0xe);
  __unres(((uintptr_t)((uintptr_t)this) + 1272));
  __unres((int)((uintptr_t)&uStack_50 + 1),((uintptr_t)((uintptr_t)this) + 1280),4);
  __unres(((uintptr_t)((uintptr_t)this) + 1272));
  if (((uint32_t)__unres()) == (uintptr_t)(__unres() + 0x101f9f8)) {
  __unres(((uintptr_t)this),&uStack_50,5);
  return n7;
  }
  __unres();
  return n7;
  }
  goto LAB_0101f8fa;
  }
  LAB_0101f982:
  iVar2 = ((uint32_t)__unres());
  }
  else if (n7 == 0) {
  n7 = __unres();
  goto LAB_0101f982;
  }
  iVar1 = __nf<uint32_t>(p1, 0xc);
  __unres(&uStack_50);
  __unres(auStack_40);
  uStack_4c = __nf<uint32_t>(&n5, 0x4);
  uStack_50 = ((uint32_t)__unres());
  uStack_48 = __nf<uint16_t>((void *)&n5, 0x8);
  __unres(((uintptr_t)auStack_40),((uintptr_t)((uintptr_t)&n5 + 16)));
  __unres(((uintptr_t)this),iVar1,iVar2,n2,n3,(int)n4,&uStack_50,b6,0,n7);
  LAB_0101f8fa:
  return n7;
}

// ---- SendList @ 0101eefc
int RakNet::RakPeer::SendList(char const** p1, int const* p2, int n3, PacketPriority n4, PacketReliability n5, char n6, RakNet::AddressOrGUID n7, bool b8, unsigned int n9)
{
  int32_t iVar1 = 0;
  uint32_t uStack_50 = 0;
  uint32_t uStack_4c = 0;
  uint16_t uStack_48 = 0;
  uint8_t auStack_40[28];
  if (((((p1 == 0) || (p2 == 0)) || (__nf<uint32_t>(this, 0x22c) == 0)) || ((n3 == 0 || ((char)__nf<uint32_t>(this, 0x8) != '\0')))) || ((b8 == '\0' && ((iVar1 = __unres(n7,__unres() + 0x101efae), iVar1 != 0 && (iVar1 = __unres(((uintptr_t)((uintptr_t)&n7 + 16)),__unres() + 0x101efbc), iVar1 != 0) ))))) {
  return 0;
  }
  if (n9 == 0) {
  n9 = __unres();
  }
  __unres(&uStack_50);
  __unres(auStack_40);
  uStack_50 = ((uint32_t)__unres());
  uStack_4c = __nf<uint32_t>(&n7, 0x4);
  uStack_48 = __nf<uint16_t>((void *)&n7, 0x8);
  __unres(((uintptr_t)auStack_40),((uintptr_t)((uintptr_t)&n7 + 16)));
  __unres(((uintptr_t)this),p1,p2,n3,n4,n5,(int)n6,&uStack_50,b8,0 ,n9);
  return n9;
}

// ---- Receive @ 0101a41c
int RakNet::RakPeer::Receive()
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t pcVar6 = 0;
  uintptr_t pcVar7 = 0;
  uintptr_t piVar8 = 0;
  iVar5 = __unres() + 0x101a42e;
  if (((uint32_t)__unres()) == ((uint32_t)__unres())) {
  uVar3 = __nf<uint8_t>(this, 0x8) ^ 1;
  }
  else {
  uVar3 = __unres();
  }
  if (uVar3 == 0) {
  LAB_0101a5e0:
  iVar2 = 0;
  }
  else {
  if (__nf<uint32_t>(this, 0x290) != 0) {
  uVar3 = 0;
  pcVar7 = ((uint32_t)__unres());
  do {
  while (pcVar6 = ((uint32_t)__unres()), pcVar6 == pcVar7) {
  uVar3 = uVar3 + 1;
  if ((uintptr_t)__nf<uint32_t>(this, 0x290) <= uVar3) goto LAB_0101a48c;
  }
  // 未还原: (*pcVar6)();
  uVar3 = uVar3 + 1;
  } while (uVar3 < (uintptr_t)__nf<uint32_t>(this, 0x290));
  }
  LAB_0101a48c:
  if (__nf<uint32_t>(this, 0x29c) != 0) {
  uVar3 = 0;
  pcVar7 = ((uint32_t)__unres());
  do {
  while (pcVar6 = ((uint32_t)__unres()), pcVar6 == pcVar7) {
  uVar3 = uVar3 + 1;
  if ((uintptr_t)__nf<uint32_t>(this, 0x29c) <= uVar3) goto LAB_0101a4c8;
  }
  // 未还原: (*pcVar6)();
  uVar3 = uVar3 + 1;
  } while (uVar3 < (uintptr_t)__nf<uint32_t>(this, 0x29c));
  }
  LAB_0101a4c8:
  piVar8 = ((uintptr_t)((uintptr_t)this) + 1248);
  LAB_0101a4d6:
  do {
  __unres(piVar8);
  iVar2 = ((uint32_t)__unres());
  if (iVar2 == __nf<uint32_t>(this, 0x4f0)) {
  __unres(piVar8);
  goto LAB_0101a5e0;
  }
  iVar4 = iVar2 + 1;
  __nf<uint32_t>(this, 0x4ec) = iVar4;
  if (iVar4 == __nf<uint32_t>(this, 0x4f4)) {
  __nf<uint32_t>(this, 0x4ec) = 0;
  LAB_0101a5f4:
  iVar4 = __nf<uint32_t>(this, 0x4e8);
  iVar2 = ((uint32_t)__unres());
  }
  else {
  if (iVar4 == 0) goto LAB_0101a5f4;
  iVar4 = __nf<uint32_t>(this, 0x4e8);
  iVar2 = ((uint32_t)__unres());
  }
  __unres(piVar8);
  if (iVar2 == 0) goto LAB_0101a5e0;
if (0) {
  __unres(((uintptr_t)this),((uint32_t)__unres()) + 1,iVar2,0x1b,iVar5,iVar4);
  }
  __unres(((uintptr_t)this),(uintptr_t)raw_at(this, 0x28c),iVar2);
  __unres(((uintptr_t)this),((uintptr_t)((uintptr_t)this) + 664),iVar2);
  if (__nf<uint32_t>(this, 0x290) != 0) {
  uVar3 = 0;
  pcVar7 = ((uint32_t)__unres());
  do {
  piVar1 = ((uint32_t)__unres());
  pcVar6 = ((uint32_t)__unres());
  if (pcVar6 != pcVar7) {
  // 未还原: iVar4 = (*pcVar6)(piVar1,iVar2);
  if (iVar4 == 0) {
  __unres();
  }
  else if (iVar4 != 2) goto LAB_0101a55e;
  iVar2 = 0;
  if (__nf<uint32_t>(this, 0x29c) != 0) goto LAB_0101a590;
  goto LAB_0101a4d6;
  }
  LAB_0101a55e:
  uVar3 = uVar3 + 1;
  } while (uVar3 < (uintptr_t)__nf<uint32_t>(this, 0x290));
  }
  if (__nf<uint32_t>(this, 0x29c) == 0) break;
  pcVar7 = ((uint32_t)__unres());
  LAB_0101a590:
  uVar3 = 0;
  do {
  while( true ) {
  piVar1 = ((uint32_t)__unres());
  pcVar6 = ((uint32_t)__unres());
  if (pcVar6 == pcVar7) break;
  // 未还原: iVar4 = (*pcVar6)(piVar1,iVar2);
  if (iVar4 == 0) {
  __unres();
  goto LAB_0101a4d6;
  }
  if (iVar4 == 2) goto LAB_0101a4d6;
  uVar3 = uVar3 + 1;
  if ((uintptr_t)__nf<uint32_t>(this, 0x29c) <= uVar3) goto LAB_0101a5d0;
  }
  uVar3 = uVar3 + 1;
  } while (uVar3 < (uintptr_t)__nf<uint32_t>(this, 0x29c));
  LAB_0101a5d0:
  } while (iVar2 == 0);
  }
  return iVar2;
}

// ---- DeallocatePacket @ 01017854

void RakNet::RakPeer::DeallocatePacket(RakNet::Packet* p1)
{
// 0x01017854: DataStructures::MemoryPool<Packet> 的 Release 整段内联在体内, 没有池模板调用.
// 池页对象由 packet+0x38 指到: +0x0 空闲槽数组 / +0x4 已用条数 / +0x8 待释放裸块 /
// +0xc 前驱 / +0x10 后继; RakPeer 侧账本: +0x4c4 互斥量, +0x4cc 链表头, +0x4d0 当前页,
// +0x4d4 页计数, +0x4d8 在用条数, +0x4dc 池字节数.
  static char const *const __file = "F:/trunk/env2/client/miniModule/RakNet/Source/RakPeer.cpp";
  uintptr_t piVar4 = 0;
  uintptr_t iVar6 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uHead = 0;
  if (p1 == 0) return;
  if (__nf<uint8_t>(p1, 0x34) == 0) {
  // 0x0101786a..0x01017882: deleteData 为假, 整个 Packet 单独 rakMalloc 得来, 直接还回去.
  rakFree_Ex((void *)p1, __file, 0x668);
  return;
  }
  // 0x01017884..0x01017896: 先放掉 packet->data.
  rakFree_Ex((void *)(uintptr_t)__nf<uint32_t>(p1, 0x30), __file, 0x660);
  iVar6 = (uintptr_t)raw_at(this, 0x4c4);
  reinterpret_cast<RakNet::SimpleMutex *>(iVar6)->Lock();
  piVar4 = (uintptr_t)__nf<uint32_t>(p1, 0x38);
  iVar2 = __nf<int32_t>((void *)piVar4, 0x4);
  if (iVar2 == 0) {
  // 0x010178ac..0x010178b2: 该页还空, 把 packet 放到第 0 槽.
  __nf<int32_t>((void *)piVar4, 0x4) = 1;
  *reinterpret_cast<uint32_t *>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x0)) = (uint32_t)(uintptr_t)p1;
  __nf<int32_t>(this, 0x4d8) = __nf<int32_t>(this, 0x4d8) - 1;
  // 从在用链表摘掉该页 (自环时前后都指自己, 等价于空操作).
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0xc), 0x10) =
  __nf<uint32_t>((void *)piVar4, 0x10);
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x10), 0xc) =
  __nf<uint32_t>((void *)piVar4, 0xc);
  if ((0 < __nf<int32_t>(this, 0x4d8)) && (piVar4 == (uintptr_t)__nf<uint32_t>(this, 0x4d0))) {
  __nf<uint32_t>(this, 0x4d0) = __nf<uint32_t>((void *)piVar4, 0xc);
  }
  iVar1 = __nf<int32_t>(this, 0x4d4);
  __nf<int32_t>(this, 0x4d4) = iVar1 + 1;
  if (iVar1 == 0) {
  // 首页入链: 链表头指向它, 前后自环.
  __nf<uint32_t>(this, 0x4cc) = (uint32_t)piVar4;
  __nf<uint32_t>((void *)piVar4, 0xc) = (uint32_t)piVar4;
  __nf<uint32_t>((void *)piVar4, 0x10) = (uint32_t)piVar4;
  }
  else {
  // 头插: 新页插在 this+0x4cc 链表头之前.
  uHead = __nf<uint32_t>(this, 0x4cc);
  __nf<uint32_t>((void *)piVar4, 0xc) = uHead;
  __nf<uint32_t>((void *)piVar4, 0x10) = __nf<uint32_t>((void *)(uintptr_t)uHead, 0x10);
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)uHead, 0x10), 0xc) =
  (uint32_t)piVar4;
  __nf<uint32_t>((void *)(uintptr_t)uHead, 0x10) = (uint32_t)piVar4;
  }
  }
  else {
  // 0x010178e8..0x010178ee: 该页还有空槽, 按索引追加 (索引 * 4 是元素步进, 不是字节偏移).
  __nf<int32_t>((void *)piVar4, 0x4) = iVar2 + 1;
  reinterpret_cast<uint32_t *>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x0))[iVar2] =
  (uint32_t)(uintptr_t)p1;
  // 满一页 (池字节数 >> 6 = 每页槽数) 且页计数超过 3 时整页回收.
  if (__nf<int32_t>((void *)piVar4, 0x4) == (int32_t)(__nf<uint32_t>(this, 0x4dc) >> 6)) {
  if (3 < __nf<int32_t>(this, 0x4d4)) {
  if (piVar4 == (uintptr_t)__nf<uint32_t>(this, 0x4cc)) {
  __nf<uint32_t>(this, 0x4cc) = __nf<uint32_t>((void *)piVar4, 0xc);
  }
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x10), 0xc) =
  __nf<uint32_t>((void *)piVar4, 0xc);
  __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0xc), 0x10) =
  __nf<uint32_t>((void *)piVar4, 0x10);
  __nf<int32_t>(this, 0x4d4) = __nf<int32_t>(this, 0x4d4) - 1;
  rakFree_Ex((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x0), __file, 0x663);
  rakFree_Ex((void *)(uintptr_t)__nf<uint32_t>((void *)piVar4, 0x8), __file, 0x663);
  rakFree_Ex((void *)piVar4, __file, 0x663);
  }
  }
  }
  reinterpret_cast<RakNet::SimpleMutex *>(iVar6)->Unlock();
}
// ---- GetMaximumNumberOfPeers @ 01016bc8
undefined4 RakNet::RakPeer::GetMaximumNumberOfPeers() const
{
  return __nf<uint32_t>(this, 0xc);
}

// ---- CloseConnection @ 0101fda0
void RakNet::RakPeer::CloseConnection(RakNet::AddressOrGUID n1, bool b2, unsigned char n3, PacketPriority n4)
{
  uint16_t uVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t puVar3 = 0;
  uintptr_t puVar4 = 0;
  uintptr_t pcVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t puVar7 = 0;
  uintptr_t puStack_4c = 0;
  uint32_t uStack_48 = 0;
  uint32_t uStack_44 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint32_t auStack_38[6];
  __unres();
  if (b2 == 0) {
  pcVar5 = ((uint32_t)__unres());
  __unres(&uStack_48);
  __unres(auStack_38);
  uStack_48 = ((uint32_t)__unres());
  uStack_44 = __nf<uint32_t>(&n1, 0x4);
  uStack_40 = CONCAT22(((uint16_t)((uint64_t)uStack_40 >> 16)),__nf<uint16_t>((void *)&n1, 0x8));
  puVar7 = ((uintptr_t)((uintptr_t)&n1 + 16));
  __unres(((uintptr_t)auStack_38),puVar7,&uStack_48,0x10,n3,n4);
  // 未还原: iVar2 = (*pcVar5)(param_1,&uStack_48);
  if (iVar2 == 2) {
  puVar3 = (uintptr_t)__unres(((uintptr_t)this),1,__unres() + 0x101fe14,__unres());
  iVar2 = __unres();
// 编译降级: *(uintptr_t)((uint32_t)__unres()) = 0x16;
  iVar2 = __unres(n1,iVar2 + 0x101fe2a);
// 编译降级: puVar4 = n1;
  if (iVar2 != 0) {
  puVar4 = (uintptr_t) __unres();
  }
  uVar6 = ((uint32_t)__unres());
  // 未还原: puVar3[6] = *puVar4;
  // 未还原: puVar3[7] = uVar6;
  iVar2 = __unres();
  // 未还原: *(undefined2 *)(puVar3 + 8) = *(undefined2 *)(puVar4 + 2);
  iVar2 = __unres(puVar7,iVar2 + 0x101fe4a);
  if (iVar2 == 0) {
  __unres(&uStack_48,puVar7,0x14);
  }
  else {
  __unres() ;
  }
  __unres(puVar3,&uStack_48);
  if (((uint32_t)__unres()) == (uintptr_t)(__unres() + 0x101fe6c)) {
  __unres(&uStack_48,puVar3,0x14);
  uVar1 = __unres(((uintptr_t)this),uStack_48,uStack_44,uStack_40,uStack_3c,auStack_38[0],0);
  }
  else {
  uVar1 = __unres();
  }
  // 未还原: *(undefined2 *)((int)puVar3 + 0x12) = uVar1;
  // 未还原: *(undefined2 *)(puVar3 + 8) = uVar1;
  // 未还原: *(undefined1 *)((int)puVar3 + 0x35) = 1;
  puStack_4c = puVar3;
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
// 编译降级: __unres()<__unres()*>::__unres((uintptr_t)raw_at(this, 0x4e8),&puStack_4c,__unres() + 0x101fec0,__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
  }
  }
  return;
}

// ---- GetConnectionState @ 01018640
undefined4 RakNet::RakPeer::GetConnectionState(RakNet::AddressOrGUID n1)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t pcVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t puVar8 = 0;
  uint64_t uVar9 = 0;
  puVar8 = ((uintptr_t)((uintptr_t)&n1 + 16));
  iVar1 = __unres(puVar8,__unres() + 0x101865a);
  if (iVar1 == 0) {
  LAB_010186b8:
  uVar9 = __unres(puVar8,__unres() + 0x10186c0);
  if ((int)uVar9 == 0) {
  iVar1 = __unres(((uintptr_t)this),(int)((uint64_t)uVar9 >> 0x20),((uint32_t)__unres()),__nf<uint32_t>(&n1, 0x4), __nf<uint32_t>(&n1, 0x8),__nf<uint32_t>(&n1, 0xc));
  }
  else {
  iVar1 = __unres(((uintptr_t)this),__nf<uint32_t>(&n1, 0x10),__nf<uint32_t>(&n1, 0x14),__nf<uint32_t>(&n1, 0x18),__nf<uint32_t>(&n1, 0x1c),__nf<uint32_t>(&n1, 0x20),0);
  }
  uVar3 = 6;
  if (iVar1 != -1) {
  pcVar6 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + iVar1 * 0x1210);
  uVar3 = 5;
  if (((uint32_t)__unres()) != '\0') {
  uVar3 = 6;
  uVar7 = ((uint32_t)__unres()) - 1;
  if (uVar7 < 7) {
  __unres(uVar7);
  uVar3 = 1;
  }
  }
  }
  }
  else {
  iVar1 = ((uintptr_t)((uintptr_t)this) + 692);
  __unres(iVar1);
  uVar7 = 0;
  while( true ) {
  uVar5 = __nf<uint32_t>(this, 0x2a8);
  uVar4 = __nf<uint32_t>(this, 0x2ac);
  if (uVar4 < uVar5) {
  uVar4 = uVar4 + __nf<int32_t>(this, 0x2b0);
  }
  if (uVar4 - uVar5 <= uVar7) {
  __unres(iVar1);
  goto LAB_010186b8;
  }
  uVar5 = uVar7 + uVar5;
  if (__nf<uint32_t>(this, 0x2b0) <= uVar5) {
  uVar5 = uVar5 - __nf<uint32_t>(this, 0x2b0);
  }
  iVar2 = __unres(((uint32_t)__unres()),puVar8);
  if (iVar2 != 0) break;
  uVar7 = uVar7 + 1;
  }
  __unres(iVar1);
  uVar3 = 0;
  }
  return uVar3;
}

// ---- CancelConnectionAttempt @ 0101ab90
void RakNet::RakPeer::CancelConnectionAttempt(RakNet::SystemAddress n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t puVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar6 = 0;
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_c = n1;
  uStack_8 = x2;
  uStack_4 = x3;
  __unres(((uintptr_t)((uintptr_t)this) + 692));
  uVar5 = 0;
  while( true ) {
  uVar3 = __nf<uint32_t>(this, 0x2a8);
  uVar2 = __nf<uint32_t>(this, 0x2ac);
  if (uVar2 < uVar3) {
  uVar2 = uVar2 + __nf<int32_t>(this, 0x2b0);
  }
  if (uVar2 - uVar3 <= uVar5) goto LAB_0101abf4;
  uVar3 = uVar5 + uVar3;
  if (__nf<uint32_t>(this, 0x2b0) <= uVar3) {
  uVar3 = uVar3 - __nf<uint32_t>(this, 0x2b0);
  }
  iVar1 = __unres(((uint32_t)__unres()),&uStack_c);
  if (iVar1 != 0) break;
  uVar5 = uVar5 + 1;
  }
  uVar2 = uVar5 + __nf<int32_t>(this, 0x2a8);
  if (uVar2 < __nf<uint32_t>(this, 0x2b0)) {
  puVar4 = (uintptr_t)(__nf<int32_t>(this, 0x2a4) + uVar2 * 4);
  }
  else {
  puVar4 = (uintptr_t)(__nf<int32_t>(this, 0x2a4) + (uVar2 - __nf<uint32_t>(this, 0x2b0)) * 4);
  }
  __unres(((uint32_t)__unres()));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 676),uVar5);
  LAB_0101abf4:
  uVar6 = __unres(((uintptr_t)((uintptr_t)this) + 692));
  // 未还原: /* WARNING: Could not recover jumptable at 0x0101ac06. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),unaff_r8);
  return;
}

// ---- GetIndexFromSystemAddress @ 01018504
int RakNet::RakPeer::GetIndexFromSystemAddress(RakNet::SystemAddress n1) const
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t pcVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar6 = 0;
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_c = n1;
  uStack_8 = x2;
  uStack_4 = x3;
  uVar6 = __unres(&uStack_c,__unres() + 0x101851e);
  uVar1 = (uint32_t)((uint64_t)uVar6 >> 0x20);
  if ((int)uVar6 == 0) {
  uVar2 = (uint)((uint16_t)((uint64_t)x5 >> 16));
  if ((((uVar2 != __unres()) && (uVar2 < __nf<uint32_t>(this, 0xc))) && (iVar5 = __unres(__nf<int32_t>(this, 0x22c) + uVar2 * 0x1210 + 4,&uStack_c), iVar5 != 0)) && (uVar6 = CONCAT44(__nf<int32_t>(this, 0x22c),(uint)((uint16_t)((uint64_t)x5 >> 16))), ((uint32_t)__unres()) != '\0')) goto LAB_010185ae;
  if (x6 != '\0') {
  uVar6 = __unres(((uintptr_t)this),&uStack_c);
  goto LAB_010185ae;
  }
  uVar2 = __nf<uint32_t>(this, 0xc);
  uVar4 = 0;
  iVar5 = 0;
  if (uVar2 == 0) {
  uVar1 = 0;
  }
  else {
  do {
  while (pcVar3 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + iVar5), ((uint32_t)__unres()) != '\0') {
  uVar6 = __unres(pcVar3 + 4,&uStack_c);
  uVar1 = (uint32_t)((uint64_t)uVar6 >> 0x20);
  if ((int)uVar6 != 0) goto LAB_010185ac;
  uVar2 = __nf<uint32_t>(this, 0xc);
  uVar4 = uVar4 + 1;
  iVar5 = iVar5 + __unres();
  if (uVar2 <= uVar4) goto LAB_0101857c;
  }
  uVar4 = uVar4 + 1;
  iVar5 = iVar5 + __unres();
  } while (uVar4 < uVar2);
  LAB_0101857c:
  uVar1 = 0;
  if (uVar2 != 0) {
  iVar5 = 0;
  uVar4 = 0;
  do {
  uVar6 = __unres(__nf<int32_t>(this, 0x22c) + iVar5 + 4,&uStack_c) ;
  uVar1 = (uint32_t)((uint64_t)uVar6 >> 0x20);
  if ((int)uVar6 != 0) goto LAB_010185ac;
  uVar4 = uVar4 + 1;
  iVar5 = iVar5 + __unres();
  } while (uVar4 < __nf<uint32_t>(this, 0xc));
  }
  }
  }
  uVar6 = CONCAT44(uVar1,0xffffffff);
  LAB_010185ae:
  // 0x010185b8 是分裂尾段 (pop {r2}; mov r8,r2; pop {r4,r5,r6,r7}; pop {r3}; add sp; bx r3),
  // Ghidra 把 bx r3 误读成跳表尾调. 返回 r0 = uVar6 低字: 未命中路径是 0xffffffff.
  return (int)0xffffffff;
  LAB_010185ac:
  // 0x010185ac: 命中路径 r0 = uVar4 (表内下标), 与 dec 的 CONCAT44(uVar1,uVar4) 低字一致.
  return (int)uVar4;
}

// ---- GetSystemAddressFromIndex @ 01016bcc
void RakNet::RakPeer::GetSystemAddressFromIndex(unsigned int n1)
{
  uintptr_t x2 = 0;
  int32_t iVar1 = 0;
  uintptr_t pcVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uintptr_t puVar5 = 0;
  iVar1 = __unres();
  if (((x2 < ((uint32_t)__unres())) && (pcVar2 = (uintptr_t)(((uint32_t)__unres()) + x2 * 0x1210), ((uint32_t)__unres()) != '\0')) && (((uint32_t)__unres()) == 7)) {
  uVar3 = ((uint32_t)__unres());
  uVar4 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar4;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  }
  else {
  uVar3 = ((uint32_t)__unres());
  uVar4 = ((uint32_t)__unres());
  puVar5 = (uintptr_t)(__unres() + 0x1016c00);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar4;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  }
  return;
}

// ---- GetGUIDFromIndex @ 01016c1c
undefined4 RakNet::RakPeer::GetGUIDFromIndex(unsigned int n1)
{
  uintptr_t x2 = 0;
  uintptr_t pcVar1 = 0;
  if (((x2 < ((uint32_t)__unres())) && (pcVar1 = (uintptr_t)(((uint32_t)__unres()) + x2 * 0x1210), ((uint32_t)__unres()) != '\0')) && (((uint32_t)__unres()) == 7)) {
  __unres(((uintptr_t)this),pcVar1 + __unres(),0x10);
  return (undefined4)0;
  }
  __unres(((uintptr_t)this),__unres() + 0x1016c46,0x10);
  return (undefined4)0;
}

// ---- GetSystemList @ 0101e840
void RakNet::RakPeer::GetSystemList(_cg_tmpl_DataStructures_List_RakNet_SystemAddress p1, _cg_tmpl_DataStructures_List_RakNet_RakNetGUID p2)
{
  int32_t iVar1 = 0;
  uintptr_t pcVar2 = 0;
  uint32_t uVar3 = 0;
  if (__nf<uint32_t>(&p1, 0x8) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  __nf<uint32_t>(&p1, 0x8) = 0;
// 编译降级: __nf<uint32_t>(p1, 0x0) = (uint32_t)(0);
  __nf<uint32_t>(&p1, 0x4) = 0;
  }
  if (__nf<uint32_t>(&p2, 0x8) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  __nf<uint32_t>(&p2, 0x8) = 0;
// 编译降级: __nf<uint32_t>(p2, 0x0) = (uint32_t)(0);
  __nf<uint32_t>(&p2, 0x4) = 0;
  }
  if (((__nf<int32_t>(this, 0x22c) != 0) && (__nf<int8_t>(this, 0x8) == '\0')) && (__nf<int32_t>(this, 0x234) != 0)) {
  uVar3 = 0;
  do {
  pcVar2 = ((uint32_t)__unres());
  if ((((uint32_t)__unres()) != '\0') && (((uint32_t)__unres()) == 7)) {
  iVar1 = __unres() + 0x101e8dc;
// 编译降级: __unres()<__unres()>::__unres(p1,pcVar2 + 4,iVar1,__unres());
// 编译降级: __unres()<__unres()>::__unres(p2,((uint32_t)__unres()) + __unres(),iVar1, __unres());
  }
  uVar3 = uVar3 + 1;
  } while (uVar3 < __nf<uint32_t>(this, 0x234));
  }
  return;
}

// ---- AddToBanList @ 01017994
void RakNet::RakPeer::AddToBanList(char const* p1, unsigned int n2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t puVar7 = 0;
  int32_t iVar8 = 0;
  uintptr_t puVar9 = 0;
  iVar1 = __unres();
  if (p1 == 0) {
  return;
  }
  if (((uint32_t)__unres()) == '\0') {
  return;
  }
  uVar2 = __unres(p1);
  if (0xf < uVar2) {
  return;
  }
  iVar5 = ((uintptr_t)((uintptr_t)this) + 632);
  __unres(iVar5);
  iVar6 = __nf<int32_t>(this, 0x284);
  if (iVar6 != 0) {
  puVar7 = (uintptr_t)__nf<uint32_t>(this, 0x280);
  iVar8 = 0;
  do {
  puVar9 = (uintptr_t)((uint32_t)__unres());
  iVar3 = __unres(p1,((uint32_t)__unres()));
  if (iVar3 == 0) {
  if (n2 != 0) {
  n2 = iVar1 + n2;
  }
  // 未还原: puVar9[1] = param_3;
  goto LAB_01017a16;
  }
  iVar8 = iVar8 + 1;
  puVar7 = puVar7 + 1;
  } while (iVar8 != iVar6);
  }
  __unres(iVar5);
  puVar7 = (uintptr_t)__unres(8);
  // 未还原: uVar4 = (*(code *)**(undefined4 **)((uintptr_t)iRam01017afc)) (0x10,(uintptr_t)iRam01017b00,uRam01017b04);
  // 未还原: *puVar7 = uVar4;
  iVar6 = 0;
  if (n2 != 0) {
  iVar6 = iVar1 + n2;
  }
  // 未还原: puVar7[1] = iVar6;
  __unres(uVar4,p1);
  __unres(iVar5);
  iVar1 = __nf<int32_t>(this, 0x284);
  if (iVar1 == __nf<int32_t>(this, 0x288)) {
  if (iVar1 == 0) {
  iVar1 = 0x40;
  __nf<uint32_t>(this, 0x288) = 0x10;
  }
  else {
  uVar2 = iVar1 * 2;
  __nf<uint32_t>(this, 0x288) = uVar2;
  if (uVar2 == 0) goto LAB_01017a16;
  iVar1 = iVar1 << 3;
  if (0x1fc00000 < uVar2) {
  iVar1 = -1;
  }
  }
  iVar6 = __unres(iVar1,((uint32_t)__unres()));
  if (iVar6 == 0) goto LAB_01017a16;
  iVar1 = __nf<int32_t>(this, 0x280);
  if (iVar1 != 0) {
  if (__nf<int32_t>(this, 0x284) != 0) {
  iVar8 = 0;
  uVar2 = 0;
  while( true ) {
  uVar2 = uVar2 + 1;
  // 未还原: *(undefined4 *)(iVar6 + iVar8) = *(undefined4 *)(iVar1 + iVar8);
  iVar8 = iVar8 + 4;
  if (__nf<uint32_t>(this, 0x284) <= uVar2) break;
  iVar1 = __nf<int32_t>(this, 0x280);
  }
  if (__nf<int32_t>(this, 0x280) == 0) goto LAB_01017ada;
  }
  __unres();
  }
  LAB_01017ada:
  __nf<int32_t>(this, 0x280) = iVar6;
  iVar1 = __nf<int32_t>(this, 0x284);
  }
  else {
  iVar6 = __nf<int32_t>(this, 0x280);
  if (iVar6 == 0) goto LAB_01017a16;
  }
  // 未还原: *(undefined4 **)(iVar1 * 4 + iVar6) = puVar7;
  __nf<int32_t>(this, 0x284) = __nf<int32_t>(this, 0x284) + 1;
  LAB_01017a16:
  __unres(iVar5);
  return;
}

// ---- RemoveFromBanList @ 01017b0c
void RakNet::RakPeer::RemoveFromBanList(char const* p1)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t puVar5 = 0;
  uintptr_t puVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t puVar8 = 0;
  if (((p1 != 0) && (((uint32_t)__unres()) != '\0')) && (uVar1 = __unres(p1), uVar1 < 0x10)) {
  iVar3 = ((uintptr_t)((uintptr_t)this) + 632);
  __unres(iVar3);
  iVar4 = __nf<int32_t>(this, 0x284);
  if (iVar4 != 0) {
  puVar5 = (uintptr_t)__nf<uint32_t>(this, 0x280);
  iVar7 = 0;
  puVar6 = puVar5;
  do {
  puVar8 = (uintptr_t)((uint32_t)__unres());
  iVar2 = __unres(p1,((uint32_t)__unres()));
  if (iVar2 == 0) {
  // 未还原: *puVar6 = puVar5[iVar4 + -1];
  if (__nf<int32_t>(this, 0x284) != 0) {
  __nf<int32_t>(this, 0x284) = __nf<int32_t>(this, 0x284) + -1;
  }
  __unres(iVar3);
  // 未还原: (*(code *)**(undefined4 **)((uintptr_t)iRam01017bc4)) (*puVar8,(uintptr_t)iRam01017bc8,uRam01017bcc);
  __unres(puVar8);
  return;
  }
  iVar7 = iVar7 + 1;
  puVar6 = puVar6 + 1;
  } while (iVar7 != iVar4);
  }
  __unres(iVar3);
  }
  return;
}

// ---- ClearBanList @ 01017c80
void RakNet::RakPeer::ClearBanList()
{
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  // 0x01017c80: 逐个释放 ban 条目 (PLT operator delete), 再清三个计数/指针槽.
  // 632 = 0x278 为本类 rMutex 的锁存根槽; 原库 Lock/Unlock 用数据段常量地址表达.
  uint32_t banList = __nf<uint32_t>(this, 0x280);
  for (uint32_t i = 0; i < __nf<uint32_t>(this, 0x284); ++i) {
    uint32_t entry = __nf<uint32_t>((void *)banList, i * 4u);
    if (entry != 0) {
      ::operator delete(reinterpret_cast<void *>(entry));
    }
  }
  if (__nf<int32_t>(this, 0x288) != 0) {
    if (banList != 0) {
      ::operator delete(reinterpret_cast<void *>(banList));
    }
    __nf<uint32_t>(this, 0x288) = 0;
    __nf<uint32_t>(this, 0x280) = 0;
    __nf<uint32_t>(this, 0x284) = 0;
  }
  return;
}

// ---- IsBanned @ 01017e20
undefined4 RakNet::RakPeer::IsBanned(char const* p1)
{
  uint32_t uVar1 = 0;
  int8_t cVar2 = 0;
  int32_t iVar3 = 0;
  int8_t cVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t puVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t puVar8 = 0;
  int32_t iVar9 = 0;
  if ((((p1 != 0) && (uVar7 = 0, ((uint32_t)__unres()) != '\0')) && (uVar1 = __unres(p1), uVar1 < 0x10)) && (__nf<int32_t>(this, 0x284) != 0)) {
  uVar1 = __unres();
  iVar9 = ((uintptr_t)((uintptr_t)this) + 632);
  __unres(iVar9);
  uVar5 = __nf<uint32_t>(this, 0x284);
  for (; uVar7 < uVar5; uVar7 = uVar7 + 1) {
  while( true ) {
  puVar6 = (uintptr_t)(__nf<int32_t>(this, 0x280) + uVar7 * 4);
  puVar8 = (uintptr_t)((uint32_t)__unres());
  if ((uVar1 <= (uintptr_t)((uint32_t)__unres())) || (((uint32_t)__unres()) == 0)) break;
  // 未还原: *puVar6 = *(undefined4 *)((uVar5 - 1) * 4 + *(int *)(param_1 + 0x280));
  if (__nf<int32_t>(this, 0x284) != 0) {
  __nf<int32_t>(this, 0x284) = __nf<int32_t>(this, 0x284) + -1;
  }
  // 未还原: (*(code *)**(undefined4 **)((uintptr_t)iRam01017f20)) (*puVar8,(uintptr_t)iRam01017f24,uRam01017f28);
  __unres(puVar8);
  uVar5 = __nf<uint32_t>(this, 0x284);
  if (uVar5 <= uVar7) goto LAB_01017ed0;
  }
  cVar2 = ((uint32_t)__unres());
// 编译降级: cVar4 = *(uintptr_t)((uint32_t)__unres());
  if (cVar2 == cVar4) {
  if (cVar4 == '\0') goto LAB_01017f0c;
  iVar3 = 0;
  while( true ) {
  iVar3 = iVar3 + 1;
// 编译降级: cVar4 = ((uintptr_t)((uint32_t)__unres()))[iVar3];
  cVar2 = ((uint32_t)__unres());
  if (cVar2 != cVar4) break;
  if (cVar4 == '\0') goto LAB_01017f0c;
  }
  }
  if ((cVar4 == '*') && (cVar2 != '\0')) {
  LAB_01017f0c:
  __unres(iVar9);
  return 1;
  }
  }
  LAB_01017ed0:
  __unres(iVar9);
  }
  return 0;
}

// ---- SetLimitIPConnectionFrequency @ 01016c70
void RakNet::RakPeer::SetLimitIPConnectionFrequency(bool b1)
{
  __nf<uint8_t>(this, 0x4c0) = b1;
  return;
}

// ---- Ping @ 010196bc
void RakNet::RakPeer::Ping(RakNet::SystemAddress p1)
{
  // 0x010196bc: r0=this, r1..r3+[sp]/[sp+4] 是 20 字节 SystemAddress 全程转发;
  // movs r5,#0 后两处 str 到出栈实参位 = bool 与 PacketReliability 都传 0.
  this->PingInternal(p1, false, (PacketReliability)0);
  return;
}

// ---- Ping @ 01019cac
void RakNet::RakPeer::Ping(char const* p1, unsigned short n2, bool b3, unsigned int n4)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t pcVar3 = 0;
  uintptr_t piVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t pcVar7 = 0;
  uint8_t auStack_17c[8];
  uint8_t auStack_174[20];
  uint64_t uStack_160 = 0;
  uint32_t uStack_158 = 0;
  uint32_t uStack_154 = 0;
  uint32_t uStack_150 = 0;
  uint32_t uStack_14c = 0;
  uint32_t uStack_148 = 0;
  uint32_t uStack_144 = 0;
  int32_t aiStack_13c[4];
  uint32_t uStack_130 = 0;
  if (((p1 == 0) || ((uintptr_t)__nf<uint32_t>(this, 0x368) <= n4)) || (iVar1 = __unres(((uintptr_t)this),n4), iVar1 == -1)) {
  uVar5 = 0;
  }
  else {
  __unres(((uintptr_t)aiStack_13c),9);
  if (b3 == 0) {
  // 未还原: uStack_160._0_4_ = CONCAT31(uStack_160._1_3_,1);
  __unres(((uintptr_t)aiStack_13c),&uStack_160,8);
  }
  else {
  // 未还原: uStack_160._0_4_ = CONCAT31(uStack_160._1_3_,2);
  __unres(((uintptr_t)aiStack_13c),&uStack_160,8,1);
  }
  uStack_160 = __unres();
  iVar2 = __unres();
  if (iVar2 == 0) {
  __unres(&uStack_160,((uintptr_t)auStack_17c),8);
  __unres(((uintptr_t)aiStack_13c),((uintptr_t)auStack_17c),0x40,1);
  }
  else {
  __unres(((uintptr_t)aiStack_13c),&uStack_160,0x40,1);
  }
  __unres(((uintptr_t)aiStack_13c),__unres() + 0x1019d4a,0x10);
  if (((uint32_t)__unres()) == (uintptr_t)(__unres() + 0x1019d5c)) {
  __unres(&uStack_160,(uintptr_t)raw_at(this, 0x390),0x10);
  }
  else {
  __unres();
  }
  iVar2 = __unres();
  if (iVar2 == 0) {
  __unres(&uStack_160,((uintptr_t)auStack_174),8);
  __unres(((uintptr_t)aiStack_13c),((uintptr_t)auStack_174),0x40,1);
  }
  else {
  __unres(((uintptr_t)aiStack_13c),&uStack_160,0x40,1);
  }
  __unres(4,__unres() + 0x1019da0,__unres() + 0x1019da2,iVar1,__nf<uint32_t>(this, 0x368));
  __unres(&uStack_158);
  uStack_144 = 0;
  // 未还原: uStack_160._0_4_ = uStack_130;
  // 未还原: uStack_160._4_4_ = aiStack_13c[0] + 7U >> 3;
  iVar1 = iVar1 * 4;
  __unres(((uintptr_t)auStack_174),((uint32_t)__unres()));
  uVar5 = __unres(auStack_174);
  __unres(&uStack_158,p1,n2,uVar5);
  iVar2 = __unres(&uStack_158,__unres() + 0x1019df4);
  if (iVar2 == 0) {
  __unres(((uintptr_t)auStack_174),((uint32_t)__unres()));
  __unres(&uStack_158,auStack_174);
  if (__nf<uint32_t>(this, 0x29c) != 0) {
  uVar6 = 0;
  pcVar3 = ((uint32_t)__unres());
  do {
  while( true ) {
  piVar4 = ((uint32_t)__unres());
  pcVar7 = ((uint32_t)__unres());
  if (pcVar7 == pcVar3) break;
  // 未还原: (*pcVar7)(piVar4,uStack_130,aiStack_13c[0],uStack_158,uStack_154,uStack_150,uStack_14c, uStack_148);
  uVar6 = uVar6 + 1;
  if ((uintptr_t)__nf<uint32_t>(this, 0x29c) <= uVar6) goto LAB_01019e7c;
  }
  uVar6 = uVar6 + 1;
  } while (uVar6 < (uintptr_t)__nf<uint32_t>(this, 0x29c));
  }
  LAB_01019e7c:
  __unres();
  uVar5 = 1;
  }
  else {
  uVar5 = 0;
  }
  __unres(aiStack_13c);
  }
  return;
}

// ---- GetAveragePing @ 01018cf4
undefined4 RakNet::RakPeer::GetAveragePing(RakNet::AddressOrGUID n1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint16_t uStack_38 = 0;
  uint8_t auStack_30[28];
  __unres(&uStack_40);
  __unres(auStack_30);
  uStack_40 = ((uint32_t)__unres());
  uStack_3c = __nf<uint32_t>(&n1, 0x4);
  uStack_38 = __nf<uint16_t>((void *)&n1, 0x8);
  __unres(((uintptr_t)auStack_30),((uintptr_t)((uintptr_t)&n1 + 16)));
  iVar1 = __unres(((uintptr_t)this),&uStack_40,0,0);
  if ((iVar1 == 0) || (uVar3 = (uint)((uint32_t)__unres()), uVar3 == __unres())) {
  return 0xffffffff;
  }
  if (((uint32_t)__unres()) == __unres()) {
  uVar2 = 1;
  }
  else {
  uVar3 = uVar3 + ((uint32_t)__unres());
  if (((uint32_t)__unres()) == __unres()) {
  uVar2 = 2;
  }
  else {
  uVar3 = uVar3 + ((uint32_t)__unres());
  if (((uint32_t)__unres()) == __unres()) {
  uVar2 = 3;
  }
  else {
  uVar3 = uVar3 + ((uint32_t)__unres());
  if (((uint32_t)__unres()) == __unres()) {
  uVar2 = 4;
  }
  else {
  uVar3 = uVar3 + ((uint32_t)__unres());
  uVar2 = 5;
  }
  }
  }
  }
  uVar2 = __unres(uVar3,uVar2);
  return uVar2;
}

// ---- GetLastPing @ 01018da0
uint RakNet::RakPeer::GetLastPing(RakNet::AddressOrGUID n1) const
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint16_t uStack_38 = 0;
  uint8_t auStack_30[28];
  __unres(&uStack_40);
  __unres(auStack_30);
  uStack_40 = ((uint32_t)__unres());
  uStack_3c = __nf<uint32_t>(&n1, 0x4);
  uStack_38 = __nf<uint16_t>((void *)&n1, 0x8);
  __unres(((uintptr_t)auStack_30),((uintptr_t)((uintptr_t)&n1 + 16)));
  iVar1 = __unres(((uintptr_t)this),&uStack_40,0,0);
  if (iVar1 == 0) {
  uVar2 = 0xffffffff;
  }
  else {
  iVar3 = ((uint32_t)__unres());
if (0) {
  uVar2 = (uint)((uint32_t)__unres());
  }
  else {
  uVar2 = (uint)((uint32_t)__unres());
  }
  }
  return uVar2;
}

// ---- GetLowestPing @ 01018e14
uint RakNet::RakPeer::GetLowestPing(RakNet::AddressOrGUID n1) const
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint16_t uStack_38 = 0;
  uint8_t auStack_30[28];
  __unres(&uStack_40);
  __unres(auStack_30);
  uStack_40 = ((uint32_t)__unres());
  uStack_3c = __nf<uint32_t>(&n1, 0x4);
  uStack_38 = __nf<uint16_t>((void *)&n1, 0x8);
  __unres(((uintptr_t)auStack_30),((uintptr_t)((uintptr_t)&n1 + 16)));
  iVar1 = __unres(((uintptr_t)this),&uStack_40,0,0);
  if (iVar1 == 0) {
  uVar2 = 0xffffffff;
  }
  else {
  uVar2 = (uint)((uint32_t)__unres());
  }
  return uVar2;
}

// ---- SetOccasionalPing @ 01016c78
void RakNet::RakPeer::SetOccasionalPing(bool b1)
{
  __nf<uint8_t>(this, 0xa) = b1;
  return;
}

// ---- GetClockDifferential @ 01018e64
undefined4 RakNet::RakPeer::GetClockDifferential(RakNet::AddressOrGUID n1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint16_t uStack_38 = 0;
  uint8_t auStack_30[28];
  __unres(&uStack_40);
  __unres(auStack_30);
  uStack_40 = ((uint32_t)__unres());
  uStack_3c = __nf<uint32_t>(&n1, 0x4);
  uStack_38 = __nf<uint16_t>((void *)&n1, 0x8);
  __unres(((uintptr_t)auStack_30),((uintptr_t)((uintptr_t)&n1 + 16)));
  iVar1 = __unres(((uintptr_t)this),&uStack_40,0,0);
  if (iVar1 == 0) {
  uVar2 = 0;
  }
  else {
  uVar2 = __unres(((uintptr_t)this));
  }
  return uVar2;
}

// ---- SetOfflinePingResponse @ 01017384
void RakNet::RakPeer::SetOfflinePingResponse(char const *p1, unsigned int n2)
{
  // 0x01017384: 0x258 是 offlinePingResponse 的 SimpleMutex, 0x14 是响应 BitStream.
  RakNet::SimpleMutex *lock = (RakNet::SimpleMutex *)((char *)this + 600);
  RakNet::BitStream *resp = (RakNet::BitStream *)((char *)this + 0x14);
  lock->Lock();
  resp->Reset();
  if (p1 != 0 && n2 != 0) {
    resp->Write(p1, n2);
  }
  lock->Unlock();
}

// ---- GetOfflinePingResponse @ 01016d48
void RakNet::RakPeer::GetOfflinePingResponse(char **p1, unsigned int *p2)
{
  // 0x01016d48: r5 = this + 0x258 (0x96<<2) 当 SimpleMutex;
  // Lock -> *p1 = [0x20]; *p2 = ([0x14] + 7) >> 3 -> Unlock.
  RakNet::SimpleMutex *mtx = reinterpret_cast<RakNet::SimpleMutex *>(reinterpret_cast<char *>(this) + 0x258);

  mtx->Lock();
  *p1 = (char *)(uintptr_t)__nf<uint32_t>(this, 0x20);
  *p2 = (__nf<uint32_t>(this, 0x14) + 7) >> 3;
  mtx->Unlock();
  return;
}

// ---- GetInternalID @ 01018864
void RakNet::RakPeer::GetInternalID(RakNet::SystemAddress n1, int n2) const
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t puVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  int32_t iVar6 = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
  iVar1 = __unres();
  puVar4 = (uintptr_t)(__unres() + 0x1018872);
  uStack_8 = n2;
  uStack_4 = x3;
  iVar2 = __unres(&uStack_8,puVar4);
  if (iVar2 == 0) {
  iVar2 = __unres(n1,uStack_8,uStack_4,x4,x5,x6,0,1);
  if (iVar2 == 0) {
  uVar3 = ((uint32_t)__unres());
  uVar5 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar5;
  iVar6 = ((uint32_t)__unres());
  puVar4 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = iVar6;
  __nf<uint32_t>(this, 0x10) = (uint32_t)(uintptr_t)puVar4;
  }
  else {
  iVar2 = iVar2 + x7 * 0x14;
  uVar3 = ((uint32_t)__unres());
  uVar5 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar5;
  iVar6 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = iVar6;
  puVar4 = ((uintptr_t)((uintptr_t)this) + 20);
  }
  }
  else {
// 编译降级: n1 = n1 + x7 * 0x14;
  uVar3 = __nf<uint32_t>((void *)&n1, 0x3d8);
  uVar5 = __nf<uint32_t>((void *)&n1, 0x3dc);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar5;
  puVar4 = ((uint32_t)__unres());
  iVar6 = ((uintptr_t)((uintptr_t)&n1 + 1000));
  __nf<uint32_t>(this, 0xc) = __nf<uint32_t>((void *)&n1, 0x3e0);
  __nf<uint32_t>(this, 0x10) = (uint32_t)(uintptr_t)puVar4;
  }
  // 未还原: /* WARNING: Could not recover jumptable at 0x010188ac. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)(param_1,iVar6,puVar4);
  return;
}

// ---- SetInternalID @ 01016da0
void RakNet::RakPeer::SetInternalID(RakNet::SystemAddress p1, int n2)
{
  // 0x01016da0: r3 = n2*0x14 (lsls #2 -> *5 -> <<2), r0 = this + 0x3d4 + r3;
  // r1 = 栈上 SystemAddress 副本; bl SystemAddress::operator= -> 写第 n2 个 0x14 槽.
  __nf<RakNet::SystemAddress>(this, 0x3d4 + (size_t)n2 * 0x14) = p1;
  return;
}

// ---- GetExternalID @ 01017228
void RakNet::RakPeer::GetExternalID(RakNet::SystemAddress n1) const
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  uintptr_t pcVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint32_t uStack_3c = 0;
  uint32_t uStack_38 = 0;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
  iVar5 = __unres() + 0x1017244;
  uStack_8 = x2;
  uStack_4 = x3;
  __unres(&uStack_3c);
  __unres(&uStack_3c,iVar5);
  iVar5 = __unres(&uStack_8,iVar5);
  if (iVar5 == 0) {
  iVar5 = 0;
  uVar7 = 0;
  if (__nf<int32_t>((void *)&n1, 0xc) != 0) {
  iVar4 = __unres() + 0x1017274;
  LAB_01017284:
  do {
  iVar1 = __unres(__nf<int32_t>((void *)&n1, 0x22c) + iVar5 + 4,&uStack_8);
  if (iVar1 != 0) {
  pcVar2 = (uintptr_t)(__nf<int32_t>((void *)&n1, 0x22c) + iVar5);
  if (((uint32_t)__unres()) != '\0') {
  uVar3 = ((uint32_t)__unres());
  uVar6 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar6;
  uStack_2c = ((uint32_t)__unres());
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = uStack_2c;
  __nf<uint32_t>(this, 0x10) = uVar3;
  goto LAB_010172d0;
  }
  iVar1 = __unres(pcVar2 + 0x18,iVar4);
  if (iVar1 != 0) {
  __unres(&uStack_3c,__nf<int32_t>((void *)&n1, 0x22c) + iVar5 + 0x18);
  uVar7 = uVar7 + 1;
  iVar5 = iVar5 + __unres();
  if (__nf<uint32_t>((void *)&n1, 0xc) <= uVar7) break;
  goto LAB_01017284;
  }
  }
  uVar7 = uVar7 + 1;
  iVar5 = iVar5 + __unres();
  } while (uVar7 < __nf<uint32_t>((void *)&n1, 0xc));
  }
  __nf<uint32_t>(this, 0x0) = (uint32_t)(uStack_3c);
  __nf<uint32_t>(this, 0x4) = uStack_38;
  __nf<uint32_t>(this, 0x8) = uStack_34;
  __nf<uint32_t>(this, 0xc) = uStack_30;
  __nf<uint32_t>(this, 0x10) = uStack_2c;
  }
  else {
  uVar3 = __nf<uint32_t>((void *)&n1, 0x3ac);
  uVar6 = __nf<uint32_t>((void *)&n1, 0x3b0);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar6;
  uStack_2c = __nf<uint32_t>((void *)&n1, 0x3b4);
  uVar3 = __nf<uint32_t>((void *)&n1, 0x3b8);
  __nf<uint32_t>(this, 0xc) = uStack_2c;
  __nf<uint32_t>(this, 0x10) = uVar3;
  }
  LAB_010172d0:
  // 未还原: /* WARNING: Could not recover jumptable at 0x010172e2. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)(param_1,uStack_2c,unaff_r8);
  return;
}

// ---- GetMyGUID @ 01016c7c
// 16 字节 RakNetGUID 按值返回: AAPCS 下超过 4 字节的聚合体走"内存返回",
// r0 是调用方给的隐藏返回指针, r1 才是 this (不是 r0/r1/r2/r3 四寄存器传值).
// 体内 memcpy(sret, this+0x390, 0x10), 0x390 = 0xe4*4 即 32 位镜像的 64 位 GUID 成员偏移.
RakNet::RakNetGUID RakNet::RakPeer::GetMyGUID() const
{
  RakNetGUID guid;
  memcpy(&guid, reinterpret_cast<char const *>(this) + 0x390, 0x10);
  return guid;
}

// ---- setMyGUID @ 01016c94
void RakNet::RakPeer::setMyGUID(RakNet::RakNetGUID n1)
{
  // 原库: myGUID(0x10 字节 RakNetGUID) 前 10 字节写入 0x390..0x398.
  __nf<uint32_t>(this, 0x390) = __nf<uint32_t>(&n1, 0x0);
  __nf<uint32_t>(this, 0x394) = __nf<uint32_t>(&n1, 0x4);
  __nf<uint16_t>(this, 0x398) = __nf<uint16_t>(&n1, 0x8);
  return;
}

// ---- GetMyBoundAddress @ 0101714c
undefined4 * RakNet::RakPeer::GetMyBoundAddress(int n1)
{
  uintptr_t x2 = 0;
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t puVar4 = 0;
  int32_t iStack_1c = 0;
  int32_t iStack_18 = 0;
  int32_t iStack_14 = 0;
  iStack_14 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  __unres();
  iVar1 = __unres();
  if (iStack_18 == 0) {
  uVar2 = ((uint32_t)__unres());
  uVar3 = ((uint32_t)__unres());
  puVar4 = (uintptr_t)(__unres() + 0x1017186);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar2;
  __nf<uint32_t>(this, 0x8) = uVar3;
  uVar2 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar2;
  }
  else {
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  }
  if ((iStack_14 != 0) && (iStack_1c != 0)) {
  __unres();
  }
  return (undefined4 *)0;
}

// ---- GetGuidFromSystemAddress @ 0101705c
void RakNet::RakPeer::GetGuidFromSystemAddress(RakNet::SystemAddress n1) const
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar5 = 0;
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_c = n1;
  uStack_8 = x2;
  uStack_4 = x3;
  uVar5 = __unres(&uStack_c,__unres() + 0x1017072);
  uVar1 = (uint32_t)((uint64_t)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
  // 未还原: param_1 = param_1 + 0x390;
  goto LAB_010170e8;
  }
  uVar3 = (uint)((uint16_t)((uint64_t)x5 >> 16));
  if (uVar3 == __unres()) {
  LAB_010170de:
  uVar2 = __nf<uint32_t>(this, 0xc);
  }
  else {
  uVar2 = __nf<uint32_t>(this, 0xc);
  if (uVar3 < uVar2) {
  uVar5 = __unres(__nf<int32_t>(this, 0x22c) + uVar3 * 0x1210 + 4,&uStack_c);
  uVar1 = (uint32_t)((uint64_t)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
  // 未还原: param_1 = *(int *)(param_1 + 0x22c) + (uint)param_6._2_2_ * 0x1210 + iRam01017144;
  goto LAB_010170e8;
  }
  goto LAB_010170de;
  }
  }
  iVar4 = 0;
  uVar3 = 0;
  if (uVar2 != 0) {
  do {
  uVar5 = __unres(__nf<int32_t>(this, 0x22c) + iVar4 + 4,&uStack_c);
  uVar1 = (uint32_t)((uint64_t)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
  // 未还原: *(short *)(*(int *)(param_1 + 0x22c) + iVar4 + iRam01017140) = (short)uVar3;
  // 未还原: param_1 = *(int *)(param_1 + 0x22c) + iVar4 + iRam01017144;
  goto LAB_010170e8;
  }
  uVar3 = uVar3 + 1;
  iVar4 = iVar4 + __unres();
  } while (uVar3 < __nf<uint32_t>(this, 0xc));
  }
  // 未还原: param_1 = (uintptr_t)iRam01017148;
  LAB_010170e8:
  // 未还原: /* WARNING: Could not recover jumptable at 0x010170f4. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)(param_1,uVar1,unaff_r8);
  return;
}

// ---- GetSystemAddressFromGuid @ 01016f18
void RakNet::RakPeer::GetSystemAddressFromGuid(RakNet::RakNetGUID n1) const
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t extraout_r1 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uintptr_t puVar7 = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
  uStack_8 = x2;
  uStack_4 = x3;
  iVar1 = __unres(&uStack_8,__unres() + 0x1016f2e);
  if (iVar1 == 0) {
  iVar1 = __unres(&uStack_8,((uintptr_t)((uintptr_t)&n1 + 912)));
  if (iVar1 != 0) {
  __unres();
  uVar3 = extraout_r1;
  goto LAB_01016f48;
  }
  uVar5 = (uint)x4;
  if (uVar5 == __unres()) {
  LAB_01017016:
  uVar4 = __nf<uint32_t>(&n1, 0xc);
  }
  else {
  uVar4 = __nf<uint32_t>(&n1, 0xc);
  if (uVar5 < uVar4) {
  iVar1 = __unres(__nf<uint32_t>(&n1, 0x22c) + uVar5 * 0x1210 + __unres(),&uStack_8);
  if (iVar1 != 0) {
  iVar1 = __nf<uint32_t>(&n1, 0x22c) + (uint)x4 * 0x1210;
  uVar3 = ((uint32_t)__unres());
  uVar6 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar6;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  goto LAB_01016f48;
  }
  goto LAB_01017016;
  }
  }
  iVar1 = 0;
  uVar5 = 0;
  if (uVar4 != 0) {
  do {
  iVar2 = __unres(__nf<uint32_t>(&n1, 0x22c) + iVar1 + __unres(),&uStack_8);
  if (iVar2 != 0) {
  // 未还原: *(short *)(param_2[0x8b] + iVar1 + iRam01017054) = (short)uVar5;
  iVar1 = __nf<uint32_t>(&n1, 0x22c) + iVar1;
  uVar3 = ((uint32_t)__unres());
  uVar6 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar6;
  uVar3 = ((uint32_t)__unres());
  uVar6 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = uVar3;
  __nf<uint32_t>(this, 0x10) = uVar6;
  goto LAB_01016f48;
  }
  uVar5 = uVar5 + 1;
  iVar1 = iVar1 + __unres();
  } while (uVar5 < (uintptr_t)__nf<uint32_t>(&n1, 0xc));
  }
  }
  iVar1 = __unres();
  uVar3 = ((uint32_t)__unres());
  uVar6 = ((uint32_t)__unres());
  puVar7 = (uintptr_t)(__unres() + 0x1016f4e);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x4) = uVar3;
  __nf<uint32_t>(this, 0x8) = uVar6;
  uVar3 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x10) = uVar3;
  LAB_01016f48:
  // 未还原: /* WARNING: Could not recover jumptable at 0x01016f58. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)(param_1,uVar3,unaff_r8);
  return;
}

// ---- GetClientPublicKeyFromSystemAddress @ 01016cb4
undefined4 RakNet::RakPeer::GetClientPublicKeyFromSystemAddress(RakNet::SystemAddress n1, char* p2) const
{
  return 0;
}

// ---- SetTimeoutTime @ 010188f8
void RakNet::RakPeer::SetTimeoutTime(unsigned int n1, RakNet::SystemAddress n2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t pcVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar6 = 0;
  uint64_t uVar7 = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_8 = n2;
  uStack_4 = x3;
  iVar1 = __unres(&uStack_8,__unres() + 0x101890c);
  if (iVar1 == 0) {
  uVar6 = __unres(((uintptr_t)this),uStack_8,uStack_4,x4,x5,x6,0,1);
  uVar7 = uVar6 & 0xffffffff00000000;
  if ((int)uVar6 != 0) {
  uVar7 = __unres((int)uVar6 + 0xf8,n1);
  }
  }
  else {
  __nf<uint32_t>(this, 0x38c) = n1;
  uVar2 = __nf<uint32_t>(this, 0xc);
  uVar7 = CONCAT44(uVar2,iVar1);
  iVar5 = 0;
  uVar4 = 0;
  if (uVar2 != 0) {
  do {
  pcVar3 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + iVar5);
  if (((uint32_t)__unres()) != '\0') {
  iVar1 = __unres(pcVar3 + 0xf8,n1);
  uVar2 = __nf<uint32_t>(this, 0xc);
  }
  uVar7 = CONCAT44(uVar2,iVar1);
  uVar4 = uVar4 + 1;
  iVar5 = iVar5 + __unres();
  } while (uVar4 < uVar2);
  }
  }
  // 未还原: /* WARNING: Could not recover jumptable at 0x0101895c. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)((int)uVar7,(int)(uVar7 >> 0x20),unaff_r8);
  return;
}

// ---- GetTimeoutTime @ 01018990
// 证据: 0x10189a6 bl 0x10164ac (SystemAddress::operator==) / 0x10189ac beq 0x10189be;
// 本地分支 0x10189ae movs r3,#0xe3; 0x10189b0 lsls r3,r3,#2 (= 0x38c); 0x10189b2 ldr r0,[r5,r3];
// 远端分支 0x10189d4 bl 0x1018770 判空后 0x10189dc adds r0,#0xf8; bl 0x1024f84, 再 b 0x10189ae.
// 唯一给 r0 赋值处 (0x10189b2) 紧邻分裂尾段, 故返回 uint.
uint RakNet::RakPeer::GetTimeoutTime(RakNet::SystemAddress n1)
{
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_c = n1;
  uStack_8 = 0;
  uStack_4 = 0;
  int32_t iVar1 = (int32_t)__unres(&uStack_c,__unres() + 0x10189a2);
  if (iVar1 == 0) {
  intptr_t pRemote = (intptr_t)__unres(((uintptr_t)this),uStack_c,uStack_8,uStack_4,0u,0u,0,1);
  if (pRemote != 0) {
  __unres((uintptr_t)pRemote + 0xf8);
  }
  }
  return __nf<uint32_t>(this, 0x38c);
}

// ---- GetMTUSize @ 010189e8
// 证据: 0x1018a02 cmp r0,#0 / 0x1018a04 bne 0x1018a16; 未命中分支 0x1018a06 movs r3,#0xd7;
// 0x1018a08 lsls r3,r3,#2 (= 0x35c); 0x1018a0a ldr r0,[r5,r3] -> r0 = *(this+0x35c);
// 命中分支 0x1018a2e bl 0x1018770 (GetRemoteSystemFromSystemAddress) 判空后
// 0x1018a36 movs r3,#0x90; 0x1018a38 lsls r3,r3,#5 (= 0x1200); 0x1018a3a ldr r0,[r0,r3].
// 两个分支都在分裂尾段 0x1018a0c 之前直接给 r0 赋值, 故返回 uint.
uint RakNet::RakPeer::GetMTUSize(RakNet::SystemAddress n1) const
{
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_c = n1;
  uStack_8 = 0;
  uStack_4 = 0;
  // 0x010164c4 SystemAddress::operator!= (头里只有 EqualsExcludingPort, 比较仍走占位).
  int32_t iVar1 = (int32_t)__unres(&uStack_c,__unres() + 0x10189fa);
  if (iVar1 != 0) {
  intptr_t pRemote = (intptr_t)__unres(((uintptr_t)this),uStack_c,uStack_8,uStack_4,0u,0u,0,1);
  if (pRemote != 0) {
  return __nf<uint32_t>((void *)pRemote, 0x1200);
  }
  }
  return __nf<uint32_t>(this, 0x35c);
}

// ---- GetNumberOfAddresses @ 0101a738
int RakNet::RakPeer::GetNumberOfAddresses()
{
  int32_t iVar3 = 0;
  RakNet::SystemAddress *pcVar4 = 0;
  RakNet::SystemAddress const *pcVar5 = 0;
  if (this->IsActive() == 0) {
  this->FillIPList();
  }
  pcVar4 = (RakNet::SystemAddress *)raw_at(this, 0x3d4);
  iVar3 = 0;
  pcVar5 = (RakNet::SystemAddress const *)__unassigned_addr();
  while( true ) {
  // 原库调用 SystemAddress::operator!= (0x010164c4); 本批头文件未声明该运算符,
  // 按镜像语义就地展开 (operator== 0x010164ac = sin_port 相等 && EqualsExcludingPort).
  if (!((pcVar4->f0002_u16 == pcVar5->f0002_u16) && pcVar4->EqualsExcludingPort(*pcVar5))) break;
  pcVar4 = (RakNet::SystemAddress *)((uintptr_t)pcVar4 + 0x14);
  iVar3 = iVar3 + 1;
  }
  return iVar3;
}

// ---- GetLocalIP @ 0101a78c
int RakNet::RakPeer::GetLocalIP(unsigned int n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  if (((uint32_t)__unres()) == ((uint32_t)__unres())) {
  uVar1 = __nf<uint8_t>(this, 0x8) ^ 1;
  }
  else {
  uVar1 = __unres();
  }
  if (uVar1 == 0) {
  __unres(((uintptr_t)this));
  }
  iVar2 = __unres() + 0x101a7c8;
  __unres(((uintptr_t)this) + n1 * 5 + 0xf5,0,iVar2,0x7c,x3);
  return iVar2;
}

// ---- IsLocalIP @ 010174bc
undefined4 RakNet::RakPeer::IsLocalIP(char const* p1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  if ((p1 != 0) && (((uint32_t)__unres()) != '\0')) {
  iVar1 = __unres(p1,__unres() + 0x10174da);
  if ((iVar1 == 0) || (iVar1 = __unres(p1,__unres() + 0x10174e8), iVar1 == 0)) {
  return 1;
  }
  iVar1 = __unres();
  if (0 < iVar1) {
  iVar4 = 0;
  do {
  uVar2 = __unres();
  iVar3 = __unres(p1,uVar2);
  if (iVar3 == 0) {
  return 1;
  }
  iVar4 = iVar4 + 1;
  } while (iVar1 != iVar4);
  }
  }
  return 0;
}

// ---- AllowConnectionResponseIPMigration @ 01016cc4
void RakNet::RakPeer::AllowConnectionResponseIPMigration(bool b1)
{
  __nf<uint8_t>(this, 0x3a4) = b1;
  return;
}

// ---- AdvertiseSystem @ 01017310
void RakNet::RakPeer::AdvertiseSystem(char const* p1, unsigned short n2, char const* p3, int n4, unsigned int n5)
{
  uint8_t uStack_135 = 0;
  RakNet::BitStream bs;
  uStack_135 = 0x1d;
  bs.WriteBits(&uStack_135, 8, true);
  bs.WriteAlignedBytes((unsigned char const *)p3, (unsigned int)n4);
  // 0x0101a034 收尾: 缓冲数据与 (numberOfBitsUsed+7)>>3 作为长度, 走 vt[88] SendOutOfBand.
  this->SendOutOfBand(p1, n2, (char const *)bs.dataPtr(), (bs.f0000_u32 + 7U) >> 3, n5);
  return;
}

// ---- SetSplitMessageProgressInterval @ 010173bc
void RakNet::RakPeer::SetSplitMessageProgressInterval(int n1)
{
  // 0x010173bc: [0x3bc] = n1, 然后对 [0xc] 个元素 (每元素 0x1210, 层在元素+0xf8) 逐个同调,
  // 实参每次从 [0x3bc] 重读; 计数按 16 位截断后无符号比较 (lsls/lsrs #0x10).
  uint16_t cnt;

  __nf<uint32_t>(this, 0x3bc) = (uint32_t)n1;
  cnt = (uint16_t)__nf<uint32_t>(this, 0xc);
  for (uint16_t i = 0; i < cnt; i++) {
    uintptr_t rs = (uintptr_t)(__nf<uint32_t>(this, 0x22c) + (uint32_t)i * 0x1210);
    reinterpret_cast<RakNet::ReliabilityLayer *>(rs + 0xf8)
        ->SetSplitMessageProgressInterval((int)__nf<uint32_t>(this, 0x3bc));
  }
  return;
}

// ---- GetSplitMessageProgressInterval @ 01016ccc
undefined4 RakNet::RakPeer::GetSplitMessageProgressInterval() const
{
  return __nf<uint32_t>(this, 0x3bc);
}

// ---- SetUnreliableTimeout @ 01017400
void RakNet::RakPeer::SetUnreliableTimeout(unsigned int n1)
{
  // 0x01017400: 与 SetSplitMessageProgressInterval 同形, 字段换 0x3c0, 被调者换 SetUnreliableTimeout.
  uint16_t cnt;

  __nf<uint32_t>(this, 0x3c0) = n1;
  cnt = (uint16_t)__nf<uint32_t>(this, 0xc);
  for (uint16_t i = 0; i < cnt; i++) {
    uintptr_t rs = (uintptr_t)(__nf<uint32_t>(this, 0x22c) + (uint32_t)i * 0x1210);
    reinterpret_cast<RakNet::ReliabilityLayer *>(rs + 0xf8)
        ->SetUnreliableTimeout(__nf<uint32_t>(this, 0x3c0));
  }
  return;
}

// ---- SendTTL @ 01019f00
void RakNet::RakPeer::SendTTL(char const* p1, unsigned short n2, int n3, unsigned int n4)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t pcVar4 = 0;
  uintptr_t piVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t pcVar7 = 0;
  uint8_t uStack_60 = 0;
  uint8_t uStack_5f = 0;
  uint8_t auStack_5c[20];
  uintptr_t puStack_48 = 0;
  int32_t iStack_44 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint32_t uStack_38 = 0;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  uStack_60 = 0;
  uStack_5f = 1;
  iVar1 = __unres(((uintptr_t)this),n4);
  iVar1 = iVar1 * 4;
  // 0x01019f2a: movs r7,#0xd9; lsls r7,r7,#2 (= 0x364); ldr r2,[r4,r7] —— 0x364 是远端系统槽数组,
  // 再用上一步返回的槽号 (已左移 2) 作字节下标取出槽指针.
  iVar2 = __unres(*(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x364) + iVar1)) ;
  if (iVar2 != 0) {
  __unres(&uStack_40);
  uStack_2c = 0;
  iStack_44 = 2;
// 编译降级: puStack_48 = &uStack_60;
  __unres(((uintptr_t)auStack_5c),((uint32_t)__unres()));
  uVar3 = __unres(auStack_5c);
  __unres(&uStack_40,p1,n2,uVar3);
  __unres(((uintptr_t)auStack_5c),((uint32_t)__unres()));
  __unres(&uStack_40,auStack_5c);
  uStack_2c = n3;
  if (__nf<int32_t>(this, 0x29c) != 0) {
  uVar6 = 0;
  pcVar4 = ((uint32_t)__unres());
  do {
  while( true ) {
  piVar5 = ((uint32_t)__unres());
  pcVar7 = ((uint32_t)__unres());
  if (pcVar7 == pcVar4) break;
  uVar6 = uVar6 + 1;
  // 未还原: (*pcVar7)(piVar5,puStack_48,iStack_44 << 3,uStack_40,uStack_3c,uStack_38,uStack_34, uStack_30);
  if (__nf<uint32_t>(this, 0x29c) <= uVar6) goto LAB_0101a00e;
  }
  uVar6 = uVar6 + 1;
  } while (uVar6 < __nf<uint32_t>(this, 0x29c));
  }
  LAB_0101a00e:
  piVar5 = ((uint32_t)__unres());
  __unres();
  }
  return;
}

// ---- AttachPlugin @ 0101acbc
void RakNet::RakPeer::AttachPlugin(RakNet::PluginInterface2* p1)
{
  uintptr_t pcVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t piStack_14 = 0;
  iVar5 = __unres() + 0x101accc;
  pcVar1 = ((uint32_t)__unres());
// 编译降级: piStack_14 = p1;
  if ((((uint32_t)__unres()) != pcVar1) && (iVar2 = __unres(), iVar2 != 0)) {
  iVar2 = 0x29c;
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x298);
  if (__nf<int32_t>(this, 0x29c) != 0) {
  iVar2 = 0;
  if ((uintptr_t)((uint32_t)__unres()) == piStack_14) {
  return;
  }
  do {
  iVar3 = iVar2;
  piVar4 = piVar4 + 1;
  iVar2 = iVar3 + 1;
  if (iVar2 == __nf<int32_t>(this, 0x29c)) goto LAB_0101ad68;
  } while ((uintptr_t)((uint32_t)__unres()) != piStack_14);
  if (iVar3 != -2) {
  return;
  }
  piVar4 = 0;
  }
  LAB_0101ad68:
  __unres(piStack_14,((uintptr_t)this),iVar2,piVar4,pcVar1);
  pcVar1 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) != pcVar1) {
  __unres();
  }
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 664),&piStack_14,__unres() + 0x101ad8c,__unres(),pcVar1);
  return;
  }
  iVar2 = 0x290;
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x28c);
  if (__nf<int32_t>(this, 0x290) != 0) {
  if (piStack_14 == (uintptr_t)((uint32_t)__unres())) {
  return;
  }
  iVar2 = 0;
  do {
  iVar3 = iVar2;
  piVar4 = piVar4 + 1;
  iVar2 = iVar3 + 1;
  if (iVar2 == __nf<int32_t>(this, 0x290)) goto LAB_0101ad04;
  } while (piStack_14 != (uintptr_t)((uint32_t)__unres()));
  if (iVar3 != -2) {
  return;
  }
  piVar4 = 0;
  }
  LAB_0101ad04:
  __unres(piStack_14,((uintptr_t)this),iVar2,piVar4,pcVar1);
  pcVar1 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) != pcVar1) {
  __unres();
  }
// 编译降级: __unres()<__unres()*>::__unres((uintptr_t)raw_at(this, 0x28c),&piStack_14,__unres() + 0x101ad28,__unres(),pcVar1);
  return;
}

// ---- DetachPlugin @ 01017d50
void RakNet::RakPeer::DetachPlugin(RakNet::PluginInterface2* p1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t pcVar3 = 0;
  uintptr_t extraout_r2 = 0;
  uintptr_t pcVar4 = 0;
  uintptr_t extraout_r3 = 0;
  uintptr_t piVar5 = 0;
  uintptr_t piVar6 = 0;
  if (p1 != 0) {
  if ((((uint32_t)__unres()) == ((uint32_t)__unres())) || (iVar1 = __unres(), iVar1 == 0)) {
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x28c);
  iVar1 = __nf<int32_t>(this, 0x290);
  if (iVar1 != 0) {
  piVar5 = piVar6;
if (0) {
  iVar2 = 0;
  do {
  piVar5 = piVar5 + 1;
  iVar2 = iVar2 + 1;
  if (iVar2 == iVar1) goto LAB_01017d96;
} while (0);
  }
  // 未还原: *piVar5 = piVar6[iVar1 + -1];
  __nf<int32_t>(this, 0x290) = __nf<int32_t>(this, 0x290) + -1;
  }
  }
  else {
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x298);
  iVar1 = __nf<int32_t>(this, 0x29c);
  if (iVar1 != 0) {
  piVar5 = piVar6;
if (0) {
  iVar2 = 0;
  do {
  piVar5 = piVar5 + 1;
  iVar2 = iVar2 + 1;
  if (iVar2 == iVar1) goto LAB_01017d96;
} while (0);
  }
  // 未还原: *piVar5 = piVar6[iVar1 + -1];
  __nf<int32_t>(this, 0x29c) = __nf<int32_t>(this, 0x29c) + -1;
  }
  }
  LAB_01017d96:
  pcVar3 = ((uint32_t)__unres());
  pcVar4 = ((uint32_t)__unres());
  if (pcVar3 != pcVar4) {
  // 未还原: (*pcVar3)(param_2);
  pcVar3 = extraout_r2;
  pcVar4 = extraout_r3;
  }
  __unres(p1,0,pcVar3,pcVar4,x3);
  }
  return;
}

// ---- PushBackPacket @ 0101ae78
void RakNet::RakPeer::PushBackPacket(RakNet::Packet* p1, bool b2)
{
  int32_t iVar1 = 0;
  uintptr_t pcVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t piVar4 = 0;
  uintptr_t pcVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  uint32_t uVar8 = 0;
  uintptr_t apuStack_2c = 0;
  if (p1 == 0) {
  return;
  }
  // 未还原: apuStack_2c[0] = param_2;
  if (__nf<int32_t>(this, 0x290) != 0) {
  iVar7 = 0;
  pcVar2 = ((uint32_t)__unres());
  do {
  // 0x0101aebe: r1 = this[0x28c] (插件表基址), r2 = iVar7 * 4 取出表项; 0x0101aec8 取表项 vt[0x44].
  piVar4 = *(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x28c) + iVar7 * 4);
  pcVar5 = ((uint32_t)__unres());
  if (pcVar5 == pcVar2) {
  if (__nf<uint32_t>(this, 0x290) <= iVar7 + 1U) break;
  }
  else {
  // 未还原: (*pcVar5)(piVar4,apuStack_2c[0][0xc],apuStack_2c[0][0xb],*apuStack_2c[0],apuStack_2c[0][1], apuStack_2c[0][2],apuStack_2c[0][3],apuStack_2c[0][4]);
  if (__nf<uint32_t>(this, 0x290) <= iVar7 + 1U) break;
  }
  iVar7 = iVar7 + 1;
  } while ( true );
  }
  if (__nf<int32_t>(this, 0x29c) != 0) {
  uVar8 = 0;
  pcVar2 = ((uint32_t)__unres());
  do {
  while( true ) {
  // 0x0101af2a: r2 = this[0x298] (插件表基址), r3 = uVar8 * 4 取出表项; 0x0101af34 取表项 vt[0x44].
  piVar4 = *(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x298) + uVar8 * 4);
  pcVar5 = ((uint32_t)__unres());
  if (pcVar5 == pcVar2) break;
  uVar8 = uVar8 + 1;
  // 未还原: (*pcVar5)(piVar4,apuStack_2c[0][0xc],apuStack_2c[0][0xb],*apuStack_2c[0],apuStack_2c[0][1], apuStack_2c[0][2],apuStack_2c[0][3],apuStack_2c[0][4]);
  if (__nf<uint32_t>(this, 0x29c) <= uVar8) goto LAB_0101af6c;
  }
  uVar8 = uVar8 + 1;
  } while (uVar8 < __nf<uint32_t>(this, 0x29c));
  }
  LAB_0101af6c:
  iVar7 = ((uintptr_t)((uintptr_t)this) + 1248);
  __unres(iVar7);
  if (b2 == 0) {
// 编译降级: __unres()<__unres()*>::__unres((uintptr_t)raw_at(this, 0x4e8),apuStack_2c,__unres() + 0x101b006,__unres());
  LAB_0101b00a:
  __unres(iVar7);
  }
  else {
// 编译降级: __unres()<__unres()*>::__unres((uintptr_t)raw_at(this, 0x4e8),apuStack_2c,__unres() + 0x101af90,__unres());
  uVar6 = __nf<uint32_t>(this, 0x4ec);
  uVar8 = __nf<uint32_t>(this, 0x4f0);
  if (uVar8 < uVar6) {
  uVar3 = __nf<uint32_t>(this, 0x4f4);
  iVar1 = (uVar3 + uVar8) - uVar6;
  if (iVar1 == 1) goto LAB_0101b00a;
  }
  else {
  iVar1 = uVar8 - uVar6;
  if (iVar1 == 1) goto LAB_0101b00a;
  uVar3 = __nf<uint32_t>(this, 0x4f4);
  }
  iVar1 = iVar1 + -2;
  while( true ) {
  uVar6 = iVar1 + uVar6;
  uVar8 = uVar6 + 1;
  if (uVar3 <= uVar8) {
  uVar8 = uVar8 - uVar3;
  }
  if (uVar3 <= uVar6) {
  uVar6 = uVar6 - uVar3;
  }
  // 未还原: *(undefined4 *)(uVar8 * 4 + *(int *)(param_1 + 0x4e8)) = *(undefined4 *)(uVar6 * 4 + *(int *)(param_1 + 0x4e8));
  if (iVar1 == 0) break;
  uVar6 = __nf<uint32_t>(this, 0x4ec);
  uVar3 = __nf<uint32_t>(this, 0x4f4);
  iVar1 = iVar1 + -1;
  }
  uVar8 = __nf<uint32_t>(this, 0x4ec);
  if (__nf<uint32_t>(this, 0x4f4) <= uVar8) {
  uVar8 = uVar8 - __nf<uint32_t>(this, 0x4f4);
  }
  // 未还原: *(undefined4 **)(uVar8 * 4 + *(int *)(param_1 + 0x4e8)) = apuStack_2c[0];
  __unres(iVar7);
  }
  return;
}

// ---- ChangeSystemAddress @ 0101ec80
void RakNet::RakPeer::ChangeSystemAddress(RakNet::RakNetGUID n1, RakNet::SystemAddress const& p2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  int32_t iStack_1c = 0;
  __unres((uintptr_t)raw_at(this, 0x2d0));
// 编译降级: iVar1 = __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 700),__unres() + 0x101eca6,__unres());
  __unres((uintptr_t)raw_at(this, 0x2d0));
  iVar2 = 0x20;
  if (iVar1 != 0) {
  iVar2 = iVar1 + 0x20;
  __unres(iVar1 + 0x10);
  __unres(iVar2);
  }
  // 未还原: *(undefined4 *)(iVar1 + 0x4c) = 0;
  __unres(iVar2,x6);
  // 未还原: *(undefined4 *)(iVar1 + 0x10) = param_3;
  // 未还原: *(undefined4 *)(iVar1 + 0x14) = param_4;
  // 未还原: *(undefined2 *)(iVar1 + 0x18) = param_5;
  // 未还原: *(undefined4 *)(iVar1 + 0x6c) = 3;
  iStack_1c = iVar1;
  __unres(((uintptr_t)((uintptr_t)this) + 744));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 728),&iStack_1c,__unres() + 0x101ed04,0x3d);
  __unres(((uintptr_t)((uintptr_t)this) + 744));
  // 未还原: /* WARNING: Could not recover jumptable at 0x0101ed16. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- AllocatePacket @ 0101a9e0
void RakNet::RakPeer::AllocatePacket(unsigned int n1)
{
  // 0x0101a9e0: 尾调用 AllocPacket(n1, "RakNet/Source/RakPeer.cpp", 0xb48=2888); r2 是文件名字面量
  // (0x1a8b708), r3 是原库 _FILE_AND_LINE_ 行号.
  this->AllocPacket(n1, "F:/trunk/env2/client/miniModule/RakNet/Source/RakPeer.cpp", 0xb48);
  return;
}

// ---- GetSocket @ 0101f1a8
void RakNet::RakPeer::GetSocket(RakNet::SystemAddress n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t extraout_r1 = 0;
  uint32_t extraout_r1_00 = 0;
  uint32_t uVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar8 = 0;
  int32_t iStack_40 = 0;
  uintptr_t puStack_3c = 0;
  int32_t iStack_38 = 0;
  int32_t iStack_34 = 0;
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_c = n1;
  uStack_8 = x2;
  uStack_4 = x3;
  __unres((uintptr_t)raw_at(this, 0x2d0));
// 编译降级: iVar1 = __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 700),__unres() + 0x101f1da,__unres());
  __unres((uintptr_t)raw_at(this, 0x2d0));
  iVar7 = 0x20;
  if (iVar1 != 0) {
  iVar7 = iVar1 + 0x20;
  __unres(iVar1 + 0x10);
  __unres(iVar7);
  }
  // 未还原: *(undefined4 *)(iVar1 + 0x6c) = 2;
  iVar5 = __unres();
  uVar3 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)((uintptr_t)iRam0101f374);
  // 未还原: *(undefined4 *)(iVar1 + 0x14) = uVar3;
  // 未还原: *(undefined2 *)(iVar1 + 0x18) = *(undefined2 *)(iVar5 + 0x101f212);
  __unres(iVar7,&uStack_c);
  // 未还原: *(undefined4 *)(iVar1 + 0x4c) = 0;
  iStack_40 = iVar1;
  __unres(((uintptr_t)((uintptr_t)this) + 744));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 728),&iStack_40,__unres() + 0x101f23c,0x3d);
  __unres(((uintptr_t)((uintptr_t)this) + 744));
  iVar1 = __unres();
  iVar7 = ((uintptr_t)((uintptr_t)this) + 844);
  iStack_34 = 0;
  puStack_3c = 0;
  iStack_38 = 0;
  do {
  while( true ) {
  uVar8 = __unres();
  uVar3 = (uint32_t)((uint64_t)uVar8 >> 0x20);
  if ((iVar1 + 1000U <= (uint)uVar8) || (__nf<int8_t>(this, 0x9) == '\0')) goto LAB_0101f2da;
  __unres(0);
  __unres(iVar7);
  iVar5 = __nf<int32_t>(this, 0x340);
  if (iVar5 != __nf<int32_t>(this, 0x344)) break;
  __unres(iVar7);
  }
  iVar2 = iVar5 + 1;
  __nf<int32_t>(this, 0x340) = iVar2;
  if (iVar2 == __nf<int32_t>(this, 0x348)) {
  __nf<uint32_t>(this, 0x340) = 0;
  LAB_0101f2c6:
  piVar4 = ((uint32_t)__unres()) ;
  }
  else {
  if (iVar2 == 0) goto LAB_0101f2c6;
  piVar4 = ((uint32_t)__unres());
  }
  __unres(iVar7);
  } while (piVar4 == 0);
// 编译降级: __unres()<__unres()*>::operator=(&puStack_3c,piVar4);
  __unres(piVar4);
  if ((((uint32_t)__unres()) != 0) && (((uint32_t)__unres()) != 0)) {
  __unres();
  }
  __unres(((uintptr_t)((uintptr_t)this) + 820));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 800),piVar4,__unres() + 0x101f332,__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 820));
  uVar3 = extraout_r1_00;
  if (iStack_38 == 0) {
  LAB_0101f2da:
  uVar6 = 0;
  }
  else {
  uVar6 = ((uint32_t)__unres());
  }
  if ((iStack_34 != 0) && (puStack_3c != 0)) {
  __unres();
  uVar3 = extraout_r1;
  }
  // 未还原: /* WARNING: Could not recover jumptable at 0x0101f300. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)(uVar6,uVar3,unaff_r8);
  return;
}

// ---- GetSockets @ 0101f388
void RakNet::RakPeer::GetSockets(_cg_tmpl_DataStructures_List_RakNet_RakNetSocket2 p1)
{
  int8_t cVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t piVar6 = 0;
  int32_t iVar7 = 0;
  int32_t aiStack_24[4];
  __unres(p1);
  __unres((uintptr_t)raw_at(this, 0x2d0));
// 编译降级: iVar3 = __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 700),__unres() + 0x101f3b6,__unres());
  __unres((uintptr_t)raw_at(this, 0x2d0));
  iVar7 = 0x20;
  if (iVar3 != 0) {
  iVar7 = iVar3 + 0x20;
  __unres(iVar3 + 0x10);
  __unres(iVar7);
  }
  // 未还原: *(undefined4 *)(iVar3 + 0x6c) = 2;
  iVar4 = __unres();
  uVar5 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)((uintptr_t)iRam0101f504);
  // 未还原: *(undefined4 *)(iVar3 + 0x14) = uVar5;
  iVar2 = __unres();
  // 未还原: *(undefined2 *)(iVar3 + 0x18) = *(undefined2 *)(iVar4 + 0x101f3ee);
  __unres(iVar7,iVar2 + 0x101f3f8);
  // 未还原: *(undefined4 *)(iVar3 + 0x4c) = 0;
  aiStack_24[0] = iVar3;
  __unres(((uintptr_t)((uintptr_t)this) + 744));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 728),((uintptr_t)aiStack_24),__unres() + 0x101f41c,0x3d);
  __unres(((uintptr_t)((uintptr_t)this) + 744));
  iVar3 = ((uintptr_t)((uintptr_t)this) + 844);
  do {
  cVar1 = __nf<int8_t>(this, 0x9);
  while( true ) {
  if (cVar1 == '\0') {
  return;
  }
  __unres(0);
  __unres(iVar3);
  iVar7 = __nf<int32_t>(this, 0x340);
  if (iVar7 != __nf<int32_t>(this, 0x344)) break;
  __unres(iVar3);
  cVar1 = __nf<int8_t>(this, 0x9);
  }
  iVar4 = iVar7 + 1;
  __nf<int32_t>(this, 0x340) = iVar4;
  if (iVar4 == __nf<int32_t>(this, 0x348)) {
  __nf<uint32_t>(this, 0x340) = 0;
  LAB_0101f492:
  piVar6 = ((uint32_t)__unres()) ;
  __unres(iVar3);
  }
  else {
  if (iVar4 == 0) goto LAB_0101f492;
  piVar6 = ((uint32_t)__unres());
  __unres(iVar3);
  }
  if (piVar6 != 0) {
// 编译降级: __unres()<__unres()*>::operator=(p1,piVar6);
  __unres(piVar6);
  if ((((uint32_t)__unres()) != 0) && (((uint32_t)__unres()) != 0)) {
  __unres();
  }
  __unres(((uintptr_t)((uintptr_t)this) + 820));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 800),piVar6,__unres() + 0x101f4f0,__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 820));
  return;
  }
  } while ( true );
}

// ---- ReleaseSockets @ 01017d44
void RakNet::RakPeer::ReleaseSockets(_cg_tmpl_DataStructures_List_RakNet_RakNetSocket2 p1)
{
  __unres(p1);
  return;
}

// ---- WriteOutOfBandHeader @ 01017f2c

void RakNet::RakPeer::WriteOutOfBandHeader(RakNet::BitStream* p1)
{
  // 0x01017f2c: OOB 头 = 1 字节 0x0d + 8 字节魔数 (取自 this+0x390, 非网络序时先经栈反转)
  // + 16 字节魔数常量 (字面量池 0x1aeeb08 = 00 ff ff 00 fe fe fe fe fd fd fd fd 12 34 56 78).
  static unsigned char const kOobMagic[16] = {
  0x00,0xff,0xff,0x00,0xfe,0xfe,0xfe,0xfe,
  0xfd,0xfd,0xfd,0xfd,0x12,0x34,0x56,0x78};
  unsigned char auStack_18[8];
  auStack_18[0] = 0x0d;
  p1->WriteBits(auStack_18, 8, true);
  if (p1->IsNetworkOrderInternal() == 0) {
  // ReverseBytes 的形参序是 (src, dst, n): 从 this+0x390 反转 8 字节进栈缓冲.
  RakNet::BitStream::ReverseBytes((unsigned char *)raw_at(this, 0x390), auStack_18, 8);
  p1->WriteBits(auStack_18, 0x40, true);
  }
  else {
  p1->WriteBits((unsigned char const *)raw_at(this, 0x390), 0x40, true);
  }
  p1->WriteAlignedBytes(kOobMagic, 0x10);
}
// ---- SetUserUpdateThread @ 01016ce4

void RakNet::RakPeer::SetUserUpdateThread(void (*p1)(RakNet::RakPeerInterface*, void *), void* p2)
{
  // 0x01016ce4: 两个 4 字节槽, +0x4a0 存更新回调, +0x4a4 存回调上下文.
  __nf<uint32_t>(this, 0x4a0) = (uint32_t)(uintptr_t)p1;
  __nf<uint32_t>(this, 0x4a4) = (uint32_t)(uintptr_t)p2;
}
// ---- SetIncomingDatagramEventHandler @ 01016cf4
void RakNet::RakPeer::SetIncomingDatagramEventHandler(bool (*p1)(RakNet::RNS2RecvStruct*))
{
  __nf<uint32_t>(this, 0x3c4) = (uint32_t)(uintptr_t)p1;
  return;
}

// ---- ApplyNetworkSimulator @ 01016cd4
void RakNet::RakPeer::ApplyNetworkSimulator(float f1, unsigned short n2, unsigned short n3)
{
  return;
}

// ---- SetPerConnectionOutgoingBandwidthLimit @ 01016cd8
void RakNet::RakPeer::SetPerConnectionOutgoingBandwidthLimit(unsigned int n1)
{
  __nf<uint32_t>(this, 0x3a0) = n1;
  return;
}

// ---- IsNetworkSimulatorActive @ 01016ce0
undefined4 RakNet::RakPeer::IsNetworkSimulatorActive()
{
  return 0;
}

// ---- GetStatistics @ 0101753c
char RakNet::RakPeer::GetStatistics(unsigned int n1, RakNet::RakNetStatistics *p2)
{
  // 0x0101753c: n1 >= [0xc] 直接返回 0; 元素 = [0x22c] + n1*0x1210;
  // 元素首字节为 0 返回 0, 否则调 (元素+0xf8) 的 ReliabilityLayer::GetStatistics(p2), 返回该字节.
  char st;
  uintptr_t rs;

  if (__nf<uint32_t>(this, 0xc) <= n1) return 0;
  rs = (uintptr_t)(__nf<uint32_t>(this, 0x22c) + n1 * 0x1210);
  st = *reinterpret_cast<char *>(rs);
  if (st != 0) {
    reinterpret_cast<RakNet::ReliabilityLayer *>(rs + 0xf8)->GetStatistics(p2);
  }
  return st;
}

// ---- GetStatistics @ 01018a44
// 该地址的修饰名是 _ZN6RakNet7RakPeer13GetStatisticsENS_13SystemAddressEPNS_16RakNetStatisticsE,
// 即 vt[83] 的 SystemAddress 重载; 旧骨架把它误写成 unsigned int, 与本文件 0101753c 的定义撞名.
// 形参还原成按值 SystemAddress (20 字节), 体首字写回 uStack_c 的实参取 p1 的第 0 个字.
void RakNet::RakPeer::GetStatistics(RakNet::SystemAddress p1, RakNet::RakNetStatistics* p2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t extraout_r1 = 0;
  uintptr_t pcVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t unaff_r8 = 0;
  bool bVar5;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar6 = 0;
  uint32_t uStack_110 = 0;
  int32_t iStack_10c = 0;
  uint32_t uStack_108 = 0;
  int32_t iStack_104 = 0;
  uint32_t uStack_100 = 0;
  int32_t iStack_fc = 0;
  uint32_t uStack_f8 = 0;
  int32_t iStack_f4 = 0;
  uint32_t uStack_f0 = 0;
  int32_t iStack_ec = 0;
  uint32_t uStack_e8 = 0;
  int32_t iStack_e4 = 0;
  uint32_t uStack_e0 = 0;
  int32_t iStack_dc = 0;
  uint32_t uStack_d8 = 0;
  int32_t iStack_d4 = 0;
  uint32_t uStack_d0 = 0;
  int32_t iStack_cc = 0;
  uint32_t uStack_c8 = 0;
  int32_t iStack_c4 = 0;
  uint32_t uStack_c0 = 0;
  int32_t iStack_bc = 0;
  uint32_t uStack_b8 = 0;
  int32_t iStack_b4 = 0;
  uint32_t uStack_b0 = 0;
  int32_t iStack_ac = 0;
  uint32_t uStack_a8 = 0;
  int32_t iStack_a4 = 0;
  int32_t iStack_78 = 0;
  int32_t iStack_74 = 0;
  int32_t iStack_70 = 0;
  int32_t iStack_6c = 0;
  uint32_t uStack_68 = 0;
  uint32_t uStack_64 = 0;
  uint32_t uStack_60 = 0;
  uint32_t uStack_5c = 0;
  uint32_t uStack_58 = 0;
  uint32_t uStack_54 = 0;
  uint32_t uStack_50 = 0;
  uint32_t uStack_4c = 0;
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
  if (x6 == 0) {
  x6 = (uintptr_t)(__unres() + 0x1018c9c);
  }
  uStack_c = __nf<uint32_t>(&p1, 0x0);
// 编译降级: uStack_8 = p2;
  uStack_4 = x3;
  iVar1 = __unres(&uStack_c,__unres() + 0x1018a6a);
  if (iVar1 == 0) {
  uVar6 = __unres(((uintptr_t)this),uStack_c,uStack_8,uStack_4,x4,x5,0,0) ;
  uVar2 = (uint)((uint64_t)uVar6 >> 0x20);
  if (((int)uVar6 == 0) || (__nf<int8_t>(this, 0x8) != '\0')) {
  x6 = 0;
  }
  else {
  __unres((int)uVar6 + 0xf8,x6);
  uVar2 = extraout_r1;
  }
  }
  else {
  uVar2 = __nf<uint32_t>(this, 0xc);
  if (uVar2 != 0) {
  bVar5 = false;
  uVar4 = 0;
  do {
  while (pcVar3 = (uintptr_t)(uVar4 * 0x1210 + __nf<int32_t>(this, 0x22c)), ((uint32_t)__unres()) != '\0') {
  __unres(pcVar3 + 0xf8,&uStack_110);
  if (bVar5) {
  // 未还原: param_7[0x26] = iStack_78 + param_7[0x26];
  uVar6 = __unres(((uint32_t)__unres()),((uint32_t)__unres()),uStack_68,uStack_64);
  // 未还原: *(undefined8 *)(param_7 + 0x2a) = uVar6;
  // 未还原: param_7[0x27] = iStack_74 + param_7[0x27];
  uVar6 = __unres(((uint32_t)__unres()),((uint32_t)__unres()),uStack_60,uStack_5c);
  // 未还原: *(undefined8 *)(param_7 + 0x2c) = uVar6;
  // 未还原: param_7[0x28] = iStack_70 + param_7[0x28];
  uVar6 = __unres(((uint32_t)__unres()),((uint32_t)__unres()),uStack_58,uStack_54);
  // 未还原: *(undefined8 *)(param_7 + 0x2e) = uVar6;
  // 未还原: param_7[0x29] = iStack_6c + param_7[0x29];
  uVar6 = __unres(((uint32_t)__unres()),((uint32_t)__unres()),uStack_50,uStack_4c);
  // 未还原: *(undefined8 *)(param_7 + 0x30) = uVar6;
// 编译降级: uVar2 = *x6;
// 编译降级: *x6 = uVar2 + uStack_110;
  // 未还原: param_7[1] = param_7[1] + iStack_10c + (uint)CARRY4(uVar2,uStack_110);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[0xe] = uVar2 + uStack_d8;
  // 未还原: param_7[0xf] = param_7[0xf] + iStack_d4 + (uint)CARRY4(uVar2,uStack_d8);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[2] = uVar2 + uStack_108;
  // 未还原: param_7[3] = param_7[3] + iStack_104 + (uint)CARRY4(uVar2,uStack_108);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[0x10] = uVar2 + uStack_d0;
  // 未还原: param_7[0x11] = param_7[0x11] + iStack_cc + (uint)CARRY4(uVar2,uStack_d0);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[4] = uVar2 + uStack_100;
  // 未还原: param_7[5] = param_7[5] + iStack_fc + (uint)CARRY4(uVar2,uStack_100);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[0x12] = uVar2 + uStack_c8;
  // 未还原: param_7[0x13] = param_7[0x13] + iStack_c4 + (uint)CARRY4(uVar2,uStack_c8);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[6] = uVar2 + uStack_f8;
  // 未还原: param_7[7] = param_7[7] + iStack_f4 + (uint)CARRY4(uVar2,uStack_f8);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[0x14] = uVar2 + uStack_c0;
  // 未还原: param_7[0x15] = param_7[0x15] + iStack_bc + (uint)CARRY4(uVar2,uStack_c0);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[8] = uVar2 + uStack_f0;
  // 未还原: param_7[9] = param_7[9] + iStack_ec + (uint)CARRY4(uVar2,uStack_f0);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[0x16] = uVar2 + uStack_b8;
  // 未还原: param_7[0x17] = param_7[0x17] + iStack_b4 + (uint)CARRY4(uVar2,uStack_b8);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[10] = uVar2 + uStack_e8;
  // 未还原: param_7[0xb] = param_7[0xb] + iStack_e4 + (uint)CARRY4(uVar2,uStack_e8);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[0x18] = uVar2 + uStack_b0;
  // 未还原: param_7[0x19] = param_7[0x19] + iStack_ac + (uint)CARRY4(uVar2,uStack_b0);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[0xc] = uVar2 + uStack_e0;
  // 未还原: param_7[0xd] = param_7[0xd] + iStack_dc + (uint)CARRY4(uVar2,uStack_e0);
  uVar2 = ((uint32_t)__unres());
  // 未还原: param_7[0x1a] = uVar2 + uStack_a8;
  // 未还原: param_7[0x1b] = param_7[0x1b] + iStack_a4 + (uint)CARRY4(uVar2,uStack_a8);
  }
  else {
  __unres(x6,&uStack_110,0xe0);
  }
  uVar2 = __nf<uint32_t>(this, 0xc);
  uVar4 = uVar4 + 1 & 0xffff;
  bVar5 = true;
  if (uVar2 <= uVar4) goto LAB_01018adc;
  }
  uVar4 = uVar4 + 1 & 0xffff;
  } while (uVar4 < uVar2);
  }
  }
  LAB_01018adc:
  // 未还原: /* WARNING: Could not recover jumptable at 0x01018aea. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)(param_7,uVar2,unaff_r8);
// 编译降级: return;
}

// ---- GetStatisticsList @ 0101e90c
void RakNet::RakPeer::GetStatisticsList(_cg_tmpl_DataStructures_List_RakNet_SystemAddress p1, _cg_tmpl_DataStructures_List_RakNet_RakNetGUID p2, _cg_tmpl_DataStructures_List_RakNet_RakNetStatistics p3)
{
  uintptr_t pcVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  uint8_t auStack_108[32];
  if (__nf<uint32_t>(&p1, 0x8) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  __nf<uint32_t>(&p1, 0x8) = 0;
// 编译降级: __nf<uint32_t>(p1, 0x0) = (uint32_t)(0);
  __nf<uint32_t>(&p1, 0x4) = 0;
  }
  if (__nf<uint32_t>(&p2, 0x8) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  __nf<uint32_t>(&p2, 0x8) = 0;
// 编译降级: __nf<uint32_t>(p2, 0x0) = (uint32_t)(0);
  __nf<uint32_t>(&p2, 0x4) = 0;
  }
  if (__nf<uint32_t>(&p3, 0x8) != 0) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  __nf<uint32_t>(&p3, 0x8) = 0;
// 编译降级: __nf<uint32_t>(p3, 0x0) = (uint32_t)(0);
  __nf<uint32_t>(&p3, 0x4) = 0;
  }
  if (((__nf<int32_t>(this, 0x22c) != 0) && (__nf<int8_t>(this, 0x8) == '\0')) && (__nf<int32_t>(this, 0x234) != 0)) {
  uVar5 = 0;
  do {
  iVar2 = uVar5 * 4;
  pcVar1 = ((uint32_t)__unres());
  if ((((uint32_t)__unres()) != '\0') && (((uint32_t)__unres()) == 7)) {
  iVar3 = __unres() + 0x101e9ce;
// 编译降级: __unres()<__unres()>::__unres(p1,pcVar1 + 4,iVar3,__unres());
// 编译降级: __unres()<__unres()>::__unres(p2,((uint32_t)__unres()) + __unres(),iVar3, __unres());
  __unres(((uint32_t)__unres()) + 0xf8,auStack_108);
  uVar4 = __nf<uint32_t>(&p3, 0x4);
  if (uVar4 == __nf<uint32_t>(&p3, 0x8)) {
  if (uVar4 == 0) {
  __nf<uint32_t>(&p3, 0x8) = 0x10;
  iVar2 = 0xe00;
  }
  else {
  uVar7 = uVar4 * 2;
  __nf<uint32_t>(&p3, 0x8) = uVar7;
  if (uVar7 == 0) goto LAB_0101e9aa;
  if (uVar7 < 0x920001) {
  iVar2 = uVar4 * 0x1c0;
  }
  else {
  iVar2 = -1;
  }
  }
  iVar2 = __unres(iVar2,((uint32_t)__unres()));
  if (iVar2 == 0) goto LAB_0101e9aa;
  iVar3 = ((uint32_t)__unres());
  if (iVar3 == 0) {
  LAB_0101ea7e:
  uVar4 = __nf<uint32_t>(&p3, 0x4);
  }
  else {
  if (__nf<uint32_t>(&p3, 0x4) == 0) {
  LAB_0101ea78:
  __unres(iVar3);
  goto LAB_0101ea7e;
  }
  iVar6 = 0;
  uVar7 = 0;
  do {
  __unres(iVar2 + iVar6,iVar3 + iVar6,0xe0);
  uVar7 = uVar7 + 1;
  uVar4 = __nf<uint32_t>(&p3, 0x4);
  iVar6 = iVar6 + 0xe0;
  iVar3 = ((uint32_t)__unres());
  } while (uVar7 < uVar4);
  if (iVar3 != 0) goto LAB_0101ea78;
  }
// 编译降级: __nf<uint32_t>(p3, 0x0) = (uint32_t)(iVar2);
  }
  else {
  iVar2 = ((uint32_t)__unres());
  if (iVar2 == 0) goto LAB_0101e9aa;
  }
  __unres(iVar2 + uVar4 * 0xe0,((uintptr_t)auStack_108),0xe0);
  __nf<uint32_t>(&p3, 0x4) = __nf<uint32_t>(&p3, 0x4) + 1;
  }
  LAB_0101e9aa:
  uVar5 = uVar5 + 1;
  } while (uVar5 < __nf<uint32_t>(this, 0x234));
  }
  return;
}

// ---- GetReceiveBufferSize @ 01016d70
int RakNet::RakPeer::GetReceiveBufferSize()
{
  // 原库: SimpleMutex::Lock(0x4e0) -> 环形队列头 0x4ec 尾 0x4f0 容量 0x4f4 -> Unlock.
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4e0))->Lock();
  uint32_t head = __nf<uint32_t>(this, 0x4ec);
  uint32_t tail = __nf<uint32_t>(this, 0x4f0);
  if (tail < head) {
    tail = tail + static_cast<uint32_t>(__nf<int32_t>(this, 0x4f4));
  }
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4e0))->Unlock();
  return static_cast<int>(tail - head);
}

// ---- RunUpdateCycle @ 01020e68
void RakNet::RakPeer::RunUpdateCycle(RakNet::BitStream& p1)
{
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  uint8_t bVar2 = 0;
  uint16_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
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
  uintptr_t puVar17 = 0;
  int32_t iVar18 = 0;
  int32_t iVar19 = 0;
  uint32_t extraout_r1 = 0;
  uint32_t extraout_r1_00 = 0;
  uint32_t uVar20 = 0;
  uint32_t uVar21 = 0;
  int32_t extraout_r1_01 = 0;
  uint32_t extraout_r1_02 = 0;
  uint32_t extraout_r1_03 = 0;
  int32_t extraout_r2 = 0;
  uint32_t extraout_r2_00 = 0;
  uintptr_t pcVar22 = 0;
  int32_t extraout_r3 = 0;
  int32_t extraout_r3_00 = 0;
  uint32_t extraout_r3_01 = 0;
  uintptr_t puVar23 = 0;
  uintptr_t piVar24 = 0;
  uint32_t uVar25 = 0;
  int32_t iVar26 = 0;
  uintptr_t puVar27 = 0;
  int32_t iVar28 = 0;
  uint32_t uVar29 = 0;
  uintptr_t extraout_r3_02 = 0;
  uintptr_t pbVar30 = 0;
  uintptr_t extraout_r3_03 = 0;
  uintptr_t extraout_r3_04 = 0;
  uint32_t uVar31 = 0;
  int32_t extraout_r3_05 = 0;
  uintptr_t puVar32 = 0;
  int32_t iVar33 = 0;
  uint32_t uVar34 = 0;
  uint32_t uVar35 = 0;
  uintptr_t pcVar36 = 0;
  uintptr_t pcVar37 = 0;
  uintptr_t puVar38 = 0;
  uintptr_t pcVar39 = 0;
  int8_t cVar40 = 0;
  bool bVar41;
  uint64_t uVar42 = 0;
  uint8_t uStack00000004 = 0;
  uint8_t uStack00000008 = 0;
  uint8_t uStack0000000c = 0;
  uint8_t uStack00000010 = 0;
  uint8_t uStack00000014 = 0;
  uint8_t uStack00000018 = 0;
  uint8_t uStack0000001c = 0;
  uint8_t uStack00000020 = 0;
  uint8_t uStack00000024 = 0;
  uint8_t uStack00000028 = 0;
  uint8_t uStack0000002c = 0;
  uint8_t uStack00000030 = 0;
  uint8_t uStack00000034 = 0;
  uint8_t uStack00000038 = 0;
  uint8_t uStack0000003c = 0;
  uint8_t uStack00000040 = 0;
  uint8_t uStack00000044 = 0;
  uint8_t uStack00000048 = 0;
  uint8_t uStack00000058 = 0;
  uint8_t uStack00000060 = 0;
  uint8_t uStack00000068 = 0;
  uint8_t uStack0000006c = 0;
  uint8_t uStack00000070 = 0;
  uint8_t uStack00000078 = 0;
  uint8_t uStack00000080 = 0;
  uint8_t uStack00000084 = 0;
  uint8_t uStack00000094 = 0;
  uint8_t uStack0000009c = 0;
  uint8_t uStack000000a0 = 0;
  uint8_t uStack000000a4 = 0;
  uint8_t uStack000000a8 = 0;
  uint8_t uStack000000b0 = 0;
  uint8_t uStack000000b4 = 0;
  uint8_t uStack000000b8 = 0;
  uint8_t uStack000000bc = 0;
  uint8_t uStack000000c0 = 0;
  uint8_t uStack000000c4 = 0;
  uint8_t uStack000000c8 = 0;
  uint8_t uStack000000dc = 0;
  uint8_t uStack000000e0 = 0;
  uint8_t uStack000000e4 = 0;
  uint8_t uStack000000f8 = 0;
  uint8_t uStack00000108 = 0;
  uint16_t uStack_7ffffffe = 0;
  int32_t aiStack_7ffffffc[32];
  iVar19 = __unres();
  iVar15 = __unres();
  iVar28 = __unres() + 0x7fffffd8;
  iVar18 = __unres() + 0x7fffffd8;
  iVar33 = __unres() + 0x7fffffd8;
  iVar26 = __unres() + 0x7fffffd8;
  iVar4 = __unres() + 0x7fffffd8;
  iVar5 = __unres() + 0x7fffffd8;
  iVar6 = __unres() + 0x7fffffd8;
  iVar7 = __unres() + 0x7fffffd8;
  iVar8 = __unres() + 0x7fffffd8;
  iVar9 = __unres() + 0x7fffffd8;
  iVar10 = __unres() + 0x7fffffd8;
  iVar11 = __unres() + 0x7fffffd8;
  iVar12 = __unres() + 0x7fffffd8;
  iVar13 = __unres() + 0x7fffffd8;
  iVar14 = __unres() + 0x7fffffd8;
  // 未还原: *(undefined4 *)(&uStack00000038 + iRam01021150) = param_2;
  // 未还原: *(int *)(&uStack0000000c + iRam01021150) = (uintptr_t)iRam01021154;
// 编译降级: puVar23 = (uintptr_t)(((uintptr_t)&uStack000000b0 + __unres)());
  __unres(puVar23);
  while (iVar16 = __unres(((uintptr_t)this)), iVar16 != 0) {
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffdc) = iVar16;
  uVar21 = ((uint32_t)__unres());
  // 未还原: *(int **)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe4) = param_1;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe0) = uVar21;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe8) = *(undefined4 *)(iVar16 + 0x5f8);
  uVar21 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7ffffff0) = *(undefined4 *)(iVar16 + 0x5f0);
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7ffffff4) = uVar21;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7ffffff8) = param_2;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar28) = *(undefined4 *)(iVar16 + 0x5e8);
  __unres(((uint32_t)__unres()),((uint32_t)__unres()), ((uint32_t)__unres()),((uint32_t)__unres()));
  __unres();
  }
  if (__nf<uint32_t>(this, 0x2dc) == __nf<uint32_t>(this, 0x2e0)) {
  if (__nf<uint32_t>(this, 0x2a8) != __nf<uint32_t>(this, 0x2ac)) {
  __unres();
  }
  // 未还原: *(undefined4 *)(&uStack00000014 + iVar15) = 0;
  // 未还原: *(undefined4 *)(&uStack00000018 + iVar15) = 0;
  // 未还原: *(undefined4 *)(&uStack00000024 + iVar15) = 0;
  // 未还原: *(undefined4 *)(&uStack00000028 + iVar15) = 0;
  }
  else {
  piVar24 = ((uintptr_t)((uintptr_t)this) + 744);
  // 未还原: *(undefined4 *)(&uStack00000014 + iVar15) = 0;
  // 未还原: *(undefined4 *)(&uStack00000018 + iVar15) = 0;
  // 未还原: *(undefined4 *)(&uStack00000024 + iVar15) = 0;
  // 未还原: *(undefined4 *)(&uStack00000028 + iVar15) = 0;
  while( true ) {
  __unres(piVar24);
  iVar28 = __nf<uint32_t>(this, 0x2dc);
  if (iVar28 == __nf<uint32_t>(this, 0x2e0)) break;
  iVar19 = iVar28 + 1;
  __nf<uint32_t>(this, 0x2dc) = iVar19;
  if (iVar19 == __nf<uint32_t>(this, 0x2e4)) {
  __nf<uint32_t>(this, 0x2dc) = 0;
  LAB_010214f4:
  puVar27 = ((uint32_t)__unres());
  }
  else {
  if (iVar19 == 0) goto LAB_010214f4;
  puVar27 = ((uint32_t)__unres());
  }
  __unres(piVar24);
  if (puVar27 == 0) {
  __unres();
  }
  iVar28 = ((uint32_t)__unres());
  if (iVar28 == 0) {
  if (((uint32_t)__unres()) == 0 && ((uint32_t)__unres()) == 0) {
  uVar42 = __unres();
  uVar21 = (uint32_t)((uint64_t)uVar42 >> 0x20);
  // 未还原: *(int *)(&uStack00000024 + iVar15) = (int)uVar42;
  // 未还原: *(undefined4 *)(&uStack00000028 + iVar15) = uVar21;
  uVar21 = __unres((int)uVar42,uVar21,__unres(),__unres());
  // 未还原: *(undefined4 *)(&uStack00000014 + iVar15) = uVar21;
  // 未还原: *(undefined4 *)(&uStack00000018 + iVar15) = 0;
  }
  uVar29 = ((uint32_t)__unres());
  uVar21 = ((uint32_t)__unres());
  uVar31 = ((uint32_t)__unres());
  iVar28 = (int)__reg_00000054 + iVar15 + 0x21c;
  // 未还原: *(undefined4 *)(&uStack00000010 + iVar15) = *puVar27;
  // 未还原: *(undefined4 *)(&uStack00000004 + iVar15) = uVar29;
  // 未还原: *(undefined4 *)(&uStack0000001c + iVar15) = uVar21;
  // 未还原: *(undefined4 *)(&uStack00000020 + iVar15) = uVar31;
  cVar40 = ((uint32_t)__unres());
  __unres(iVar28);
  iVar19 = (int)__reg_00000054 + iVar15 + 0x22c;
  __unres();
  uVar21 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar15 + 0x21c) = puVar27[4];
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar15 + 0x220) = uVar21;
  // 未还原: *(undefined2 *)((int)register0x00000054 + iVar15 + 0x224) = *(undefined2 *)(puVar27 + 6);
  __unres(iVar19,puVar27 + 8);
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar18) = *(undefined4 *)(&uStack00000020 + iVar15);
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffdc) = (int)cVar40;
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe0) = iVar28;
  uVar21 = ((uint32_t)__unres());
  // 未还原: *(uint *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe4) = (uint)*(byte *)(puVar27 + 0xe);
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7ffffff0) = uVar21;
  uVar29 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe8) = 1;
  uVar21 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7ffffff4) = uVar29;
  uVar29 = ((uint32_t)__unres());
  uVar31 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7ffffff8) = puVar27[0x1a];
  iVar16 = __unres(((uintptr_t)this),uVar21,uVar29,uVar31);
  if (iVar16 == 0) {
  // 未还原: (*(code *)**(undefined4 **)(*(int *)(&uStack0000000c + iVar15) + iRam01021574)) (puVar27[0x13],(uintptr_t)iRam01021588,uRam0102158c);
  }
  if (((uint32_t)__unres()) != 0) {
  __unres(iVar28);
  __unres(iVar19);
  uVar21 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar15 + 0x21c) = puVar27[4];
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar15 + 0x220) = uVar21;
  // 未还原: *(undefined2 *)((int)register0x00000054 + iVar15 + 0x224) = *(undefined2 *)(puVar27 + 6);
  __unres(iVar19,puVar27 + 8);
  iVar28 = __unres(((uintptr_t)this),iVar28,1,1);
  if (iVar28 != 0) {
  // 未还原: *(undefined4 *)(iVar28 + iRam01021584) = puVar27[0xf];
  }
  }
  }
  else {
  if (iVar28 == 1) {
  __unres();
  iVar28 = extraout_r3;
  }
  if (iVar28 == 3) {
  __unres();
  iVar28 = extraout_r3_00;
  }
  if (iVar28 == 2) {
  iVar28 = __unres(puVar27 + 4,__unres() + 0x1021052);
  if (iVar28 != 0) {
  __unres();
  }
  __unres((int)__reg_00000054 + iVar15 + 0x21c);
  __unres((int)__reg_00000054 + iVar15 + 0x22c);
  uVar21 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar15 + 0x21c) = puVar27[4];
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar15 + 0x220) = uVar21;
  // 未还原: *(undefined2 *)((int)register0x00000054 + iVar15 + 0x224) = *(undefined2 *)(puVar27 + 6);
  __unres((int)__reg_00000054 + iVar15 + 0x22c,puVar27 + 8);
  iVar28 = __unres(((uintptr_t)this),(int)__reg_00000054 + iVar15 + 0x21c,1,1);
  __unres(((uintptr_t)((uintptr_t)this) + 820));
// 编译降级: puVar17 = (uintptr_t) __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 800),__unres() + 0x10210ac,__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 820));
  if (puVar17 != 0) {
  // 未还原: puVar17[2] = 0;
  // 未还原: *puVar17 = 0;
  // 未还原: puVar17[1] = 0;
  }
  __unres(puVar17);
  if (iVar28 != 0) {
// 编译降级: __unres()<__unres()*>::__unres(puVar17,iVar28 + __unres(),__unres() + 0x10210da,__unres());
  }
  // 未还原: *(undefined4 **)(&uStack00000060 + iVar15) = puVar17;
  __unres(((uintptr_t)((uintptr_t)this) + 844));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 828),((uintptr_t)&uStack00000060 + iVar15),__unres() + 0x10210fa,0x3d);
  __unres(((uintptr_t)((uintptr_t)this) + 844));
  }
  }
  __unres((uintptr_t)raw_at(this, 0x2d0));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 700),puVar27,__unres() + 0x1020fc2,__unres());
  __unres((uintptr_t)raw_at(this, 0x2d0));
  if (__nf<uint32_t>(this, 0x2dc) == __nf<uint32_t>(this, 0x2e0)) {
  __unres();
  }
  }
  __unres(piVar24);
  if (__nf<uint32_t>(this, 0x2a8) != __nf<uint32_t>(this, 0x2ac)) {
  if (((uint32_t)__unres()) == 0 && ((uint32_t)__unres()) == 0) {
  __unres();
  }
  // 未还原: *(int **)(&uStack00000034 + iVar15) = param_1 + 0xad;
  __unres(((uintptr_t)((uintptr_t)this) + 692));
  // 未还原: *(undefined4 *)(&uStack00000010 + iVar15) = 0;
  // 未还原: *(int **)(&uStack00000030 + iVar15) = param_1 + 0xa9;
  do {
  uVar20 = ((uint32_t)__unres());
  uVar35 = ((uint32_t)__unres());
  if (uVar35 < uVar20) {
  uVar35 = uVar35 + ((uint32_t)__unres());
  }
  if (uVar35 - uVar20 <= ((uint32_t)__unres())) {
  __unres();
  uVar20 = extraout_r3_01;
  }
  uVar20 = uVar20 + ((uint32_t)__unres());
  if (((uint32_t)__unres()) <= uVar20) {
  uVar20 = uVar20 - ((uint32_t)__unres());
  }
  puVar23 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack00000004 + iVar15) = param_1[0xa9];
  __unres(((uint32_t)__unres()));
  uVar21 = ((uint32_t)__unres());
  if (((uintptr_t)((uint32_t)__unres()) < ((uint32_t)__unres())) || ((((uint32_t)__unres()) == ((uint32_t)__unres()) && ((uintptr_t)((uint32_t)__unres()) < ((uint32_t)__unres()))))) {
  bVar2 = ((uint32_t)__unres());
  iVar28 = ((uint32_t)__unres());
  uVar35 = __unres(puVar23,__unres() + 0x1021206);
  uVar20 = (uint)((uint)bVar2 == iVar28 + 1U);
  if ((uVar35 == 0) && (uVar20 == 0)) {
  cVar40 = ((uint32_t)__unres());
  uVar21 = __unres(((uint32_t)__unres()),3);
  uVar20 = __unres(cVar40,uVar21);
  // 未还原: *(undefined4 *)(&uStack00000048 + iVar15) = 2;
  if (uVar20 < 3) {
  // 未还原: *(uint *)(&uStack00000048 + iVar15) = uVar20;
  }
  // 未还原: *(char *)(puVar23 + 8) = cVar40 + '\x01';
  iVar28 = (int)__reg_00000054 + iVar15 + 0x21c;
  // 未还原: *(undefined4 *)(&uStack0000003c + iVar15) = puVar23[0x4e];
  // 未还原: *(undefined4 *)(&uStack00000040 + iVar15) = 0;
  uVar20 = ((uint32_t)__unres());
  iVar18 = ((uint32_t)__unres());
  uVar35 = ((uint32_t)__unres());
  iVar26 = ((uint32_t)__unres());
  // 未还原: puVar23[6] = uVar35 + uVar20;
  // 未还原: puVar23[7] = iVar26 + iVar18 + (uint)CARRY4(uVar35,uVar20);
  __unres(iVar28);
  puVar1 = ((uintptr_t)&uStack00000108 + iVar15);
  // 未还原: *puVar1 = 5;
  __unres(iVar28,puVar1,8,1);
  __unres(iVar28,__unres() + 0x1021286,0x10);
  // 未还原: *puVar1 = 6;
  __unres(iVar28,puVar1,8,1);
  __unres(iVar28,((uint32_t)__unres()) + -0x1c);
  __unres(puVar23,1,puVar1,0x7c);
  if (__nf<uint32_t>(this, 0x29c) != 0) {
  uVar20 = 0;
  // 未还原: *(undefined4 *)(&uStack0000002c + iVar15) = *(undefined4 *)(*(int *)(&uStack0000000c + iVar15) + iRam01021564);
  // 未还原: *(undefined4 **)(&uStack00000044 + iVar15) = puVar23 + 1;
  do {
  while( true ) {
  // 未还原: *(int *)(&uStack00000004 + iVar15) = param_1[0xa6];
  piVar24 = ((uint32_t)__unres());
  // 未还原: *(int **)(&uStack00000004 + iVar15) = piVar24;
  pcVar36 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack0000001c + iVar15) = *(undefined4 *)((int)register0x00000054 + iVar15 + 0x228);
  // 未还原: *(undefined4 *)(&uStack00000020 + iVar15) = *(undefined4 *)((int)register0x00000054 + iVar15 + 0x21c);
  if (pcVar36 == ((uint32_t)__unres())) break;
  puVar27 = ((uint32_t)__unres());
  uVar21 = ((uint32_t)__unres());
  uVar29 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar33) = *puVar27;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffdc) = uVar21;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe0) = uVar29;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe4) = puVar27[3];
  // 未还原: (*pcVar36)(*(undefined4 *)(&uStack00000004 + iVar15), *(undefined4 *)(&uStack0000001c + iVar15), *(undefined4 *)(&uStack00000020 + iVar15),*puVar23);
  uVar20 = uVar20 + 1;
  if ((uintptr_t)__nf<uint32_t>(this, 0x29c) <= uVar20) goto LAB_0102132c;
  }
  uVar20 = uVar20 + 1;
  } while (uVar20 < (uintptr_t)__nf<uint32_t>(this, 0x29c));
  }
  LAB_0102132c:
  piVar24 = (uintptr_t)((uint32_t)__unres());
  if (piVar24 == 0) {
  __unres();
  }
  puVar27 = (uintptr_t)(((uintptr_t)&uStack000000dc + iVar15));
  __unres(puVar27,piVar24);
  __unres(puVar23,puVar27);
  iVar18 = __unres(piVar24);
  if (iVar18 != 0) {
  __unres(piVar24,1);
  }
  uVar42 = __unres();
  // 未还原: *(int *)(&uStack00000004 + iVar15) = (int)uVar42;
  // 未还原: *(int *)(&uStack00000008 + iVar15) = (int)((ulonglong)uVar42 >> 0x20);
  __unres(((uintptr_t)&uStack000000e4 + iVar15));
  // 未还原: *(undefined4 *)(&uStack000000f8 + iVar15) = 0;
  // 未还原: *puVar27 = *(undefined4 *)((int)register0x00000054 + iVar15 + 0x228);
  // 未还原: *(uint *)(&uStack000000e0 + iVar15) = *(int *)((int)register0x00000054 + iVar15 + 0x21c) + 7U >> 3;
  __unres(((uintptr_t)&uStack000000e4 + iVar15),puVar23);
  iVar18 = __unres();
  if (iVar18 == __unres()) {
  uVar21 = ((uint32_t)__unres());
  cVar40 = __unres(((uint32_t)__unres()),3);
  // 未还原: *(char *)(puVar23 + 8) = cVar40 * ((char)uVar21 + '\x01');
  uVar21 = ((uint32_t)__unres());
  // 未还原: puVar23[6] = *(undefined4 *)(&uStack00000014 + iVar15);
  // 未还原: puVar23[7] = uVar21;
  }
  else {
  uVar42 = __unres();
  if (((int)((uint64_t)uVar42 >> 0x20) - ((uint32_t)__unres()) != (uint)((uint)uVar42 < ((uint32_t)__unres()))) || (100 < (uint)uVar42 - ((uint32_t)__unres()))) {
  iVar26 = __unres(((uint32_t)__unres()),3);
  iVar18 = 0x20;
  iVar26 = iVar26 * 2;
  if (iVar26 <= (int)(uint)((uint32_t)__unres())) {
  iVar26 = __unres();
  iVar18 = extraout_r2;
  }
  // 未还原: *(char *)((int)puVar23 + iVar18) = (char)iVar26;
  uVar21 = ((uint32_t)__unres());
  // 未还原: puVar23[6] = *(undefined4 *)(&uStack00000014 + iVar15);
  // 未还原: puVar23[7] = uVar21;
  }
  }
  iVar18 = __unres(piVar24);
  if (iVar18 != 0) {
  __unres(piVar24,0);
  }
  // 未还原: *(int *)(&uStack00000010 + iVar15) = *(int *)(&uStack00000010 + iVar15) + 1;
  __unres(iVar28);
  uVar21 = extraout_r1;
  }
  else {
  if (((uint32_t)__unres()) != 0) {
  // 未还原: (*(code *)**(undefined4 **)(*(int *)(&uStack0000000c + iVar15) + iRam01021574)) (puVar23[9],(uintptr_t)iRam01021578,uRam0102157c);
  // 未还原: puVar23[9] = 0;
  }
  if ((uVar35 < uVar20) && (((uint32_t)__unres()) == 1)) {
  __unres();
  }
  __unres(puVar23);
  __unres(((uint32_t)__unres()));
  iVar28 = ((uint32_t)__unres());
  uVar35 = 0;
  uVar20 = ((uint32_t)__unres());
  uVar34 = ((uint32_t)__unres());
  iVar18 = uVar20 << 2;
  while( true ) {
  uVar25 = uVar34 - uVar20;
  if (uVar34 < uVar20) {
  uVar25 = (uVar34 + ((uint32_t)__unres())) - uVar20;
  }
  if (uVar25 <= uVar35) {
  // 未还原: *(int *)(&uStack00000030 + iVar15) = iVar28;
  goto LAB_010214a4;
  }
  if (uVar35 + uVar20 < ((uint32_t)__unres())) {
  iVar26 = __nf<uint32_t>(this, 0x2a4);
  // 未还原: *(int *)(&uStack00000004 + iVar15) = iVar26;
  puVar27 = ((uint32_t)__unres());
  }
  else {
  puVar27 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack00000004 + iVar15) = param_1[0xa9];
  }
  if (puVar23 == puVar27) break;
  iVar18 = iVar18 + 4;
  uVar35 = uVar35 + 1;
  }
  // 未还原: *(int *)(&uStack00000030 + iVar15) = iVar28;
// 编译降级: __unres()<__unres()*>::__unres(iVar28);
  LAB_010214a4:
  __unres(((uint32_t)__unres()));
  uVar21 = extraout_r1_00;
  }
  }
  else {
  // 未还原: *(int *)(&uStack00000010 + iVar15) = *(int *)(&uStack00000010 + iVar15) + 1;
  }
  __unres(((uint32_t)__unres()),uVar21);
  } while ( true );
  }
  }
  iVar28 = __nf<uint32_t>(this, 0x234);
  // 未还原: *(int **)(&uStack00000030 + iVar15) = param_1 + 0xa6;
  // 未还原: *(undefined4 *)(&uStack0000001c + iVar15) = 0;
  if (iVar28 != 0) {
  do {
  pcVar37 = ((uint32_t)__unres());
  __unres(puVar23,pcVar37 + 4);
  if (((uint32_t)__unres()) == 0 && ((uint32_t)__unres()) == 0) {
  __unres();
  }
  uVar20 = ((uint32_t)__unres());
  cVar40 = uVar20 == ((uint32_t)__unres());
  if (((uint32_t)__unres()) < uVar20) {
  __unres(((uint32_t)__unres()),uVar20, ((uint32_t)__unres()));
  }
  if (cVar40 != '\0') {
  __unres();
  }
  pcVar39 = pcVar37 + 0xf8;
  uVar21 = ((uint32_t)__unres());
  uVar29 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar26) = *(undefined4 *)(&uStack00000024 + iVar15);
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffdc) = *(undefined4 *)(&uStack00000028 + iVar15);
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe0) = param_1[0xe8];
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe4) = *(undefined4 *)(&uStack00000030 + iVar15);
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe8) = (uintptr_t)iRam010218fc;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffec) = *(undefined4 *)(&uStack00000038 + iVar15);
  __unres(pcVar39,uVar21,puVar23,uVar29);
  iVar28 = __unres(pcVar39);
  if (iVar28 == 0) {
  iVar28 = ((uint32_t)__unres());
  if (iVar28 - 1U < 2) {
  __unres();
  iVar28 = extraout_r1_01;
  }
  if (iVar28 == 3) {
  iVar28 = __unres(pcVar39);
  if (iVar28 != 0) {
  __unres();
  }
  goto LAB_01021b88;
  }
  if (iVar28 - 4U < 3) {
  uVar20 = ((uint32_t)__unres());
  uVar35 = ((uint32_t)__unres());
  if (((((uint32_t)__unres()) <= uVar35) && ((((uint32_t)__unres()) != uVar35 || (((uint32_t)__unres()) <= uVar20)))) || ((((uint32_t)__unres()) - uVar35 == (uint)(((uint32_t)__unres()) < uVar20) && (((uint32_t)__unres()) - uVar20 <= __unres())))) goto LAB_010216ac;
  goto LAB_01021b8c;
  }
  if (iVar28 == 7) {
  puVar32 = (uintptr_t)(pcVar37 + __unres());
  if (((((uint32_t)__unres()) < ((uint32_t)__unres())) || ((((uint32_t)__unres()) == ((uint32_t)__unres()) && (((uint32_t)__unres()) < ((uint32_t)__unres()))))) && ((__nf<int8_t>(this, 0x28) != '\0' || (((uint32_t)__unres()) == __unres())))) {
  bVar41 = __unres(__unres(),((uint32_t)__unres()));
  iVar28 = __unres() + ((uint32_t)__unres());
  // 未还原: *puVar32 = uRam010220c0 + *(uint *)(&uStack00000014 + iVar15);
  // 未还原: puVar32[1] = iVar28 + (uint)bVar41;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe0) = 1;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe4) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar13) = *(undefined4 *)(&uStack000000bc + iVar15);
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffdc) = *(undefined4 *)(&uStack000000c0 + iVar15);
  __unres(((uintptr_t)this),((uint32_t)__unres()),((uint32_t)__unres()), ((uint32_t)__unres()));
  __unres(((uintptr_t)((uintptr_t)this) + 1192));
  }
  }
  LAB_010216ac:
  // 未还原: *(undefined1 **)(&uStack00000004 + iVar15) = &uStack00000058 + iVar15;
  iVar28 = __unres(pcVar39,((uintptr_t)&uStack00000058 + iVar15));
  while (iVar28 != 0) {
  pbVar30 = ((uint32_t)__unres());
  uVar20 = (uint)((uint32_t)__unres());
  if (uVar20 == 0x11) break;
  uVar35 = iVar28 + 7U >> 3;
  iVar18 = ((uint32_t)__unres());
  if (iVar18 == 6) {
  if (uVar20 == 9) {
  // 未还原: *(uint *)((int)aiStack_7ffffffc + iVar11) = uVar35;
  __unres(((uintptr_t)this),pcVar37,puVar23);
  // 未还原: (*(code *)**(undefined4 **)(*(int *)(&uStack0000000c + iVar15) + iRam01021d2c)) (*(undefined4 *)(&uStack00000058 + iVar15),(uintptr_t)iRam01021d58, uRam01021d5c);
  }
  else {
  iVar28 = (int)__reg_00000054 + iVar15 + 0x21c;
  __unres(iVar28);
  __unres((int)__reg_00000054 + iVar15 + 0x22c);
  uVar21 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar15 + 0x21c) = *(undefined4 *)((uintptr_t)iRam01021918);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar15 + 0x220) = uVar21;
  // 未还原: *(undefined2 *)((int)register0x00000054 + iVar15 + 0x224) = *(undefined2 *)((uintptr_t)iRam01021918);
  __unres((int)__reg_00000054 + iVar15 + 0x22c,puVar23);
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar4) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffdc) = 3;
  __unres(((uintptr_t)this),iVar28,0,1);
  __unres(puVar23,0,iVar28,0x7c);
  pcVar36 = ((uint32_t)__unres());
  uVar21 = __unres(pcVar39);
  // 未还原: (*pcVar36)(param_1,iVar28,uVar21);
  // 未还原: (*(code *)**(undefined4 **)(*(int *)(&uStack0000000c + iVar15) + iRam0102190c)) (*(undefined4 *)(&uStack00000058 + iVar15),(uintptr_t)iRam0102191c, uRam01021920);
  }
  }
  else if (uVar20 == 9) {
  if (iVar18 == 4) {
  // 未还原: *(uint *)((int)aiStack_7ffffffc + iVar12) = uVar35;
  __unres(((uintptr_t)this),pcVar37,puVar23);
  }
  else {
  iVar28 = (int)__reg_00000054 + iVar15 + 0x21c;
  __unres(iVar28,pbVar30,uVar35,0);
  __unres(iVar28,1);
  __unres(iVar28,0x10);
  __unres(iVar28,8);
  iVar18 = __unres();
  if (iVar18 == 0) {
  // 未还原: *(undefined1 **)(&uStack00000010 + iVar15) = &uStack00000108 + iVar15;
  iVar18 = __unres(iVar28,((uintptr_t)&uStack00000108 + iVar15),0x40,1);
  if (iVar18 != 0) {
  __unres(((uint32_t)__unres()),((uintptr_t)&uStack000000dc + iVar15),8);
  }
  }
  else {
  __unres(iVar28,((uintptr_t)&uStack000000dc + iVar15),0x40,1);
  }
  __unres(((uintptr_t)this),pcVar37,((uint32_t)__unres()), ((uint32_t)__unres()));
  __unres(iVar28);
  }
  // 未还原: (*(code *)**(undefined4 **)(*(int *)(&uStack0000000c + iVar15) + iRam0102190c)) (*(undefined4 *)(&uStack00000058 + iVar15),(uintptr_t)iRam0102192c, uRam01021930);
  }
  else {
  if (uVar20 == 0x13) {
  if (0x17 < uVar35) {
  if (iVar18 == 5) {
  pcVar22 = pcVar37 + __unres();
  // 未还原: pcVar22[0] = '\a';
  // 未还原: pcVar22[1] = '\0';
  // 未还原: pcVar22[2] = '\0';
  // 未还原: pcVar22[3] = '\0';
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe0) = 1;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe4) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar5) = *(undefined4 *)(&uStack000000bc + iVar15);
  iVar18 = (int)__reg_00000054 + iVar15 + 0x21c;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffdc) = *(undefined4 *)(&uStack000000c0 + iVar15);
  __unres(((uintptr_t)this),((uint32_t)__unres()),((uint32_t)__unres()), ((uint32_t)__unres()));
  __unres(((uintptr_t)((uintptr_t)this) + 1192));
  __unres(iVar18,((uint32_t)__unres()),uVar35,0);
  // 未还原: *(undefined1 **)(&uStack00000010 + iVar15) = &uStack00000108 + iVar15;
  __unres(((uintptr_t)&uStack00000108 + iVar15));
  __unres(iVar18,8);
  __unres(iVar18,((uintptr_t)&uStack00000080 + iVar15),8,1);
  if ((&uStack00000080)[iVar15] == '\x04') {
  __unres();
  }
  // 未还原: *(char **)(&uStack0000002c + iVar15) = pcVar37 + 0xf6;
  // 未还原: *(undefined1 **)(&uStack00000020 + iVar15) = &uStack00000084 + iVar15;
  puVar38 = (uintptr_t)(pcVar37 + 0x2e);
  // 未还原: *(undefined1 **)(&uStack00000034 + iVar15) = &uStack00000094 + iVar15;
  do {
if (0) {
  // 未还原: puVar38[-1] = 2;
  __unres(iVar18,((uint32_t)__unres()),0x20,1);
  // 未还原: *(uint *)(puVar38 + 1) = ~*(uint *)(&uStack00000094 + iVar15);
  __unres(iVar18,puVar38,0x10,1);
  // 未还原: puVar38[7] = *puVar38 >> 8 | *puVar38 << 8;
  puVar38 = puVar38 + 10;
  if (puVar38 == ((uint32_t)__unres())) goto LAB_01021998;
  }
  puVar38 = puVar38 + 10;
  } while (puVar38 != ((uint32_t)__unres()));
  LAB_01021998:
  iVar33 = __unres();
  if (iVar33 != 0) {
  __unres();
  }
  // 未还原: *(undefined1 **)(&uStack00000020 + iVar15) = &uStack000000c4 + iVar15;
  iVar33 = __unres(iVar18,((uintptr_t)&uStack000000c4 + iVar15),0x40,1);
  if (iVar33 != 0) {
  __unres();
  }
  iVar33 = __unres();
  if (iVar33 != 0) {
  __unres();
  }
  uVar42 = __unres(iVar18,((uintptr_t)&uStack000000dc + iVar15),0x40,1);
  uVar21 = (uint32_t)((uint64_t)uVar42 >> 0x20);
  if ((int)uVar42 != 0) {
  __unres();
  uVar21 = extraout_r1_02;
  }
  uVar29 = ((uint32_t)__unres());
  uVar31 = ((uint32_t)__unres());
  // 未还原: *(char **)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe0) = pcVar37;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar6) = uVar29;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffdc) = uVar31;
  __unres(((uintptr_t)this),uVar21,((uint32_t)__unres()), ((uint32_t)__unres()));
  __unres(pcVar37 + 0x18,((uint32_t)__unres()));
  iVar18 = __unres(((uintptr_t)((uintptr_t)this) + 936),__unres() + 0x1021a0c);
  if (iVar18 != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 936),((uint32_t)__unres()));
  __nf<uint16_t>(this, 0x3b8) = ((uint32_t)__unres()) >> 8 | ((uint32_t)__unres()) << 8;
  }
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar7) = uRam01021d14;
  iVar18 = __unres(((uintptr_t)this),uVar35,((uint32_t)__unres()), __unres() + 0x1021a40);
  // 未还原: *(int *)(iVar18 + 0x2c) = iVar28;
  __unres(iVar18,puVar23);
  uVar3 = ((uint32_t)__unres());
  pcVar22 = pcVar37 + __unres();
  // 未还原: *(int *)(&uStack0000006c + iVar15) = iVar18;
  // 未还原: *(undefined2 *)(iVar18 + 0x12) = uVar3;
// 编译降级: uVar21 = *(uintptr_t)pcVar22;
  uVar29 = ((uint32_t)__unres());
  // 未还原: *(undefined2 *)(iVar18 + 0x20) = uVar3;
  // 未还原: *(undefined4 *)(iVar18 + 0x18) = uVar21;
  // 未还原: *(undefined4 *)(iVar18 + 0x1c) = uVar29;
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
// 编译降级: __unres()<__unres()*>::__unres((uintptr_t)raw_at(this, 0x4e8),((uintptr_t)&uStack0000006c + iVar15),__unres() + 0x1021a7c, __unres());
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
  LAB_01021b12:
  __unres((int)__reg_00000054 + iVar15 + 0x21c);
  }
  goto SUB_01021700;
  }
  }
  else if (uVar20 == 3) {
  if (uVar35 == 0x11) {
  iVar28 = (int)__reg_00000054 + iVar15 + 0x21c;
  __unres(iVar28,pbVar30,0x11,0);
  __unres(iVar28,8);
  iVar18 = __unres();
  if (iVar18 != 0) {
  __unres();
  }
  iVar18 = __unres(iVar28,((uintptr_t)&uStack000000dc + iVar15),0x40,1);
  if (iVar18 != 0) {
  __unres();
  }
  iVar18 = __unres();
  if (iVar18 != 0) {
  __unres();
  }
  // 未还原: *(undefined1 **)(&uStack00000010 + iVar15) = &uStack00000108 + iVar15;
  uVar42 = __unres(iVar28,((uintptr_t)&uStack00000108 + iVar15),0x40,1);
  uVar21 = (uint32_t)((uint64_t)uVar42 >> 0x20);
  if ((int)uVar42 != 0) {
  __unres();
  uVar21 = extraout_r1_03;
  }
  uVar29 = ((uint32_t)__unres());
  uVar31 = ((uint32_t)__unres());
  // 未还原: *(char **)((int)aiStack_7ffffffc + iVar15 + 0x7fffffe0) = pcVar37;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8) = uVar29;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffdc) = uVar31;
  __unres(((uintptr_t)this),uVar21,((uint32_t)__unres()), ((uint32_t)__unres()));
  // 未还原: (*(code *)**(undefined4 **)(*(int *)(&uStack0000000c + iVar15) + iRam01021d2c)) (*(undefined4 *)(&uStack00000058 + iVar15),(uintptr_t)iRam01021d30, uRam01021d34);
  goto LAB_01021b12;
  }
  }
  else {
  if (uVar20 != 0) {
  if (uVar20 == 0x15) {
  iVar28 = ((uint32_t)__unres());
  pcVar22 = pcVar37 + __unres();
  // 未还原: pcVar22[0] = '\x03';
  // 未还原: pcVar22[1] = '\0';
  // 未还原: pcVar22[2] = '\0';
  // 未还原: pcVar22[3] = '\0';
  // 未还原: (*(code *)**(undefined4 **)(iVar28 + iRam01021d2c)) (pbVar30,(uintptr_t)iRam01021d60,uRam01021d64);
  }
  else if (uVar20 == 4) {
  if (uVar35 != 1) goto LAB_010216da;
  // 未还原: (*(code *)**(undefined4 **)(*(int *)(&uStack0000000c + iVar15) + iRam01021d2c)) (pbVar30,(uintptr_t)iRam01021d48,uRam01021d4c);
  }
  else if (uVar20 == 0x18) {
  if (iVar18 == 4) {
  iVar33 = __unres() + 0x1021fae;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar14) = uRam010220f4;
  iVar18 = __unres(((uintptr_t)this),uVar35,pbVar30,iVar33);
  // 未还原: *(int *)(iVar18 + 0x2c) = iVar28;
  __unres(iVar18,puVar23);
  uVar3 = ((uint32_t)__unres());
  pcVar22 = pcVar37 + __unres();
  // 未还原: *(int *)(&uStack00000070 + iVar15) = iVar18;
  // 未还原: *(undefined2 *)(iVar18 + 0x12) = uVar3;
// 编译降级: uVar21 = *(uintptr_t)pcVar22;
  uVar29 = ((uint32_t)__unres());
  // 未还原: *(undefined2 *)(iVar18 + 0x20) = uVar3;
  // 未还原: *(undefined4 *)(iVar18 + 0x18) = uVar21;
  // 未还原: *(undefined4 *)(iVar18 + 0x1c) = uVar29;
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
// 编译降级: __unres()<__unres()*>::__unres((uintptr_t)raw_at(this, 0x4e8),((uintptr_t)&uStack00000070 + iVar15),iVar33,__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
  pcVar22 = pcVar37 + __unres();
  // 未还原: pcVar22[0] = '\x02';
  // 未还原: pcVar22[1] = '\0';
  // 未还原: pcVar22[2] = '\0';
  // 未还原: pcVar22[3] = '\0';
  }
  else {
  // 未还原: (*(code *)**(undefined4 **)(*(int *)(&uStack0000000c + iVar15) + iRam01021d2c)) (pbVar30,(uintptr_t)iRam01021d50,uRam01021d54);
  }
  }
  else {
  if (uVar20 != 0x10) goto LAB_010216da;
  if (uVar35 < 0x1a) {
  // 未还原: (*(code *)**(undefined4 **)(*(int *)(&uStack0000000c + iVar15) + iRam010220e4)) (pbVar30,(uintptr_t)iRam01022104,uRam01022108);
  }
  else {
  if (iVar18 - 4U < 2) {
  __unres();
  pbVar30 = extraout_r3_03;
  }
  if ((char)__nf<uint32_t>(this, 0x3a4) != '\0') {
  __unres();
  pbVar30 = extraout_r3_04;
  }
  // 未还原: (*(code *)**(undefined4 **)(*(int *)(&uStack0000000c + iVar15) + iRam0102190c)) (pbVar30,(uintptr_t)iRam01021924,uRam01021928);
  }
  }
  goto SUB_01021700;
  }
  if (uVar35 == 9) {
  __unres();
  uVar20 = extraout_r2_00;
  pbVar30 = extraout_r3_02;
  }
  }
  LAB_010216da:
  if ((((uVar20 - 0xe & 0xff) < 2) || (0x1a < uVar20)) && (((uint32_t)__unres()) != '\0')) {
  iVar33 = __unres() + 0x1021b2c;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar9) = uRam01021d3c;
  iVar18 = __unres(((uintptr_t)this),uVar35,pbVar30,iVar33);
  // 未还原: *(int *)(iVar18 + 0x2c) = iVar28;
  __unres(iVar18,puVar23);
  uVar3 = ((uint32_t)__unres());
  pcVar22 = pcVar37 + __unres();
  // 未还原: *(int *)(&uStack00000078 + iVar15) = iVar18;
  // 未还原: *(undefined2 *)(iVar18 + 0x12) = uVar3;
// 编译降级: uVar21 = *(uintptr_t)pcVar22;
  uVar29 = ((uint32_t)__unres());
  // 未还原: *(undefined2 *)(iVar18 + 0x20) = uVar3;
  // 未还原: *(undefined4 *)(iVar18 + 0x18) = uVar21;
  // 未还原: *(undefined4 *)(iVar18 + 0x1c) = uVar29;
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
// 编译降级: __unres()<__unres()*>::__unres((uintptr_t)raw_at(this, 0x4e8),((uintptr_t)&uStack00000078 + iVar15),iVar33,__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
  }
  else {
  // 未还原: (*(code *)**(undefined4 **)(*(int *)(&uStack0000000c + iVar15) + iRam0102190c)) (pbVar30,(uintptr_t)iRam01021910,uRam01021914);
  }
  }
  SUB_01021700:
  iVar28 = __unres(pcVar39,((uint32_t)__unres()));
  }
  }
  else {
  LAB_01021b88:
  iVar28 = ((uint32_t)__unres());
  LAB_01021b8c:
  if ((iVar28 == 7 || iVar28 == 1) || (iVar28 - 3U < 2)) {
  iVar18 = __unres(((uintptr_t)this),1,__unres() + 0x1021ca4,__unres());
  iVar28 = ((uint32_t)__unres());
  if (iVar28 == 4) {
  __unres();
  iVar28 = extraout_r3_05;
  }
  if (iVar28 == 7) {
  __unres();
  }
// 编译降级: *((uint32_t)__unres()) = 0x15;
  pcVar39 = pcVar37 + __unres();
  uVar21 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar18 + 0x18) = *(undefined4 *)pcVar39;
  // 未还原: *(undefined4 *)(iVar18 + 0x1c) = uVar21;
  // 未还原: *(undefined2 *)(iVar18 + 0x20) = *(undefined2 *)(pcVar39 + 8);
  __unres(iVar18,puVar23);
  uVar3 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack00000068 + iVar15) = iVar18;
  // 未还原: *(undefined2 *)(iVar18 + 0x12) = uVar3;
  // 未还原: *(undefined2 *)(iVar18 + 0x20) = uVar3;
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
// 编译降级: __unres()<__unres()*>::__unres((uintptr_t)raw_at(this, 0x4e8),((uintptr_t)&uStack00000068 + iVar15),__unres() + 0x1021cfe,__unres()) ;
  __unres(((uintptr_t)((uintptr_t)this) + 1248));
  }
  __unres((int)__reg_00000054 + iVar15 + 0x21c);
  __unres((int)__reg_00000054 + iVar15 + 0x22c);
  uVar21 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar15 + 0x21c) = *(undefined4 *)((uintptr_t)iRam01021d44);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar15 + 0x220) = uVar21;
  // 未还原: *(undefined2 *)((int)register0x00000054 + iVar15 + 0x224) = *(undefined2 *)((uintptr_t)iRam01021d44);
  __unres((int)__reg_00000054 + iVar15 + 0x22c,puVar23);
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar10) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar15 + 0x7fffffdc) = 3;
  __unres(((uintptr_t)this),(int)__reg_00000054 + iVar15 + 0x21c,0,1);
  }
  iVar28 = ((uint32_t)__unres());
  uVar20 = __nf<uint32_t>(this, 0x234);
  // 未还原: *(uint *)(&uStack0000001c + iVar15) = iVar28 + 1U;
  } while (iVar28 + 1U < uVar20);
  }
  return;
}

// ---- SendOutOfBand @ 0101a034
void RakNet::RakPeer::SendOutOfBand(char const* p1, unsigned short n2, char const* p3, unsigned int n4, unsigned int n5)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t pcVar4 = 0;
  uintptr_t piVar5 = 0;
  uintptr_t pcVar6 = 0;
  uint8_t auStack_170[20];
  uint32_t uStack_15c = 0;
  uint32_t uStack_158 = 0;
  uint32_t uStack_154 = 0;
  uint32_t uStack_150 = 0;
  uint32_t uStack_14c = 0;
  uint32_t uStack_148 = 0;
  uint32_t uStack_144 = 0;
  uint32_t uStack_140 = 0;
  int32_t aiStack_13c[4];
  uint32_t uStack_130 = 0;
  if (((uint32_t)__unres()) == ((uint32_t)__unres())) {
  uVar3 = __nf<uint8_t>(this, 0x8) ^ 1;
  }
  else {
  uVar3 = __unres();
  }
  if (((p1 == 0) < uVar3) && (((uint32_t)__unres()) != '\0')) {
  __unres(aiStack_13c);
  __unres();
  if (n4 != 0) {
  __unres(((uintptr_t)aiStack_13c),p3,n4);
  }
  iVar1 = __unres(((uintptr_t)this),n5);
  __unres(&uStack_154);
  uStack_140 = 0;
  uStack_15c = uStack_130;
  uStack_158 = aiStack_13c[0] + 7U >> 3;
  iVar1 = iVar1 * 4;
  // 0x0101a0c4: movs r3,#0xd9; lsls r3,r3,#2 (= 0x364); ldr r3,[r5,r3] —— 0x364 是远端系统槽数组,
  // 再用 iVar1 (已左移 2) 作字节下标取出槽指针, 作为 0x0101a0d0 的 SystemAddress 构造实参.
  uint32_t uSlot = *(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x364) + iVar1);
  __unres(((uintptr_t)auStack_170), uSlot);
  uVar2 = __unres(auStack_170);
  __unres(&uStack_154,p1,n2,uVar2);
  __unres(((uintptr_t)auStack_170),((uint32_t)__unres()));
  __unres(&uStack_154,auStack_170);
  if (__nf<uint32_t>(this, 0x29c) != 0) {
  uVar3 = 0;
  pcVar4 = ((uint32_t)__unres());
  do {
  while( true ) {
  // 0x0101a12e: r2 = this[0x298] (插件表基址), r3 = uVar3 * 4 -> 表项; 0x0101a13a 取表项 vt[0x30].
  piVar5 = *(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x298) + uVar3 * 4);
  pcVar6 = ((uint32_t)__unres());
  if (pcVar6 == pcVar4) break;
  // 未还原: (*pcVar6)(piVar5,uStack_15c,uStack_158 << 3,uStack_154,uStack_150,uStack_14c,uStack_148, uStack_144);
  uVar3 = uVar3 + 1;
  if ((uintptr_t)__nf<uint32_t>(this, 0x29c) <= uVar3) goto LAB_0101a16e;
  }
  uVar3 = uVar3 + 1;
  } while (uVar3 < (uintptr_t)__nf<uint32_t>(this, 0x29c));
  }
  LAB_0101a16e:
  __unres();
  __unres(aiStack_13c);
  uVar2 = 1;
  }
  else {
  uVar2 = 0;
  }
  return;
}

// ---- DeallocRNS2RecvStruct @ 0101dd48
void RakNet::RakPeer::DeallocRNS2RecvStruct(RakNet::RNS2RecvStruct* p1, char const* p2, unsigned int n3)
{
  uint32_t auStack_1c[4];
// 编译降级: auStack_1c[0] = p1;
  __unres(((uintptr_t)((uintptr_t)this) + 768));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 752),((uintptr_t)auStack_1c),p2,n3);
  __unres(((uintptr_t)((uintptr_t)this) + 768));
  return;
}

// ---- AllocRNS2RecvStruct @ 01017624
int RakNet::RakPeer::AllocRNS2RecvStruct(char const* p1, unsigned int n2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t uVar4 = 0;
  uint32_t uVar5 = 0;
  RakNet::SimpleMutex &rMutex = __nf<RakNet::SimpleMutex>(this, 0x300);
  rMutex.Lock();
  uVar3 = __nf<uint32_t>(this, 0x2f4);
  uVar2 = __nf<uint32_t>(this, 0x2f8);
  if (uVar2 < uVar3) {
  uVar2 = uVar2 + __nf<uint32_t>(this, 0x2fc);
  }
  if (uVar2 == uVar3) {
  rMutex.Unlock();
  uVar4 = (uintptr_t)::operator new(0x600);
  // RNS2RecvStruct 的 systemAddress 成员就地构造 (原库 OP_NEW<RNS2RecvStruct> 内联).
  ::new ((void *)raw_at((void *)uVar4, 0x5d8)) RakNet::SystemAddress();
  return (int)uVar4;
  }
  iVar1 = (int32_t)(uVar3 + 1);
  __nf<uint32_t>(this, 0x2f4) = (uint32_t)iVar1;
  uVar5 = (uint32_t)__nf<uint32_t>(this, 0x2fc);
  if (iVar1 == (int32_t)uVar5) {
  __nf<uint32_t>(this, 0x2f4) = 0;
  iVar1 = *(int32_t *)((uintptr_t)__nf<uint32_t>(this, 0x2f0) + ((uVar5 + 0x3fffffff) << 2));
  }
  else if (iVar1 != 0) {
  iVar1 = *(int32_t *)((uintptr_t)__nf<uint32_t>(this, 0x2f0) + (uVar3 << 2));
  }
  else {
  iVar1 = *(int32_t *)((uintptr_t)__nf<uint32_t>(this, 0x2f0) + ((uVar5 + 0x3fffffff) << 2));
  }
  rMutex.Unlock();
  return iVar1;
}

// ---- OnRNS2Recv @ 0101ddc8
void RakNet::RakPeer::OnRNS2Recv(RakNet::RNS2RecvStruct* p1)
{
  bool (*handler)(RakNet::RNS2RecvStruct*) = reinterpret_cast<bool (*)(RakNet::RNS2RecvStruct*)>(
      static_cast<uintptr_t>(__nf<uint32_t>(this, 0x3c4)));
  if (handler == 0 || handler(p1)) {
    this->PushBufferedPacket(p1);
    RakNet::SignaledEvent *event =
        reinterpret_cast<RakNet::SignaledEvent*>(reinterpret_cast<char*>(this) + 0x4a8);
    uint32_t *mutex = reinterpret_cast<uint32_t*>(event);
    (void)mutex;
    __nf<uint8_t>(event, 0x8) = 1;
  }
  return;
}

/* 原 _vt92/_vt93/_vt94/_vt95 与 *_vt96/_vt97/_vt98 七个补槽桩已删除: 原库
 * _ZTVN6RakNet7RakPeerE 404 字节 = 主表 92 槽(8 字节表头 + 368) + 次表 5 槽
 * (8 字节表头 + 20), 其中次表 [0..4] 是 RNS2EventHandler 的 析构 x2 / OnRNS2Recv /
 * DeallocRNS2RecvStruct / AllocRNS2RecvStruct, 由第二基类生成, 不是七个人工槽. */

// ---- AddToActiveSystemList @ 01018fd4
void RakNet::RakPeer::AddToActiveSystemList(unsigned int n1)
{
  // 0x01018fde: r4 = this[0x230] (activeSystemList), r3 = this[0x234] (表长) 先自增;
  // 0x01018ff4: r3 = this[0x22c] (remoteSystemList), 元素步长 0x1210 = n1 * 0x121 << 4.
  uint32_t index = __nf<uint32_t>(this, 0x234);
  __nf<uint32_t>(this, 0x234) = index + 1;
  uint32_t slot = __nf<uint32_t>(this, 0x22c) + n1 * 0x1210u;
  *reinterpret_cast<uint32_t *>((char *)(uintptr_t)__nf<uint32_t>(this, 0x230) + index * 4) = slot;
  return;
}

// ---- AllocPacket @ 0101a8e0
int RakNet::RakPeer::AllocPacket(unsigned int n1, char const* p2, unsigned int n3)
{
  // 原库 0x101a8e0: Lock -> MemoryPool::Allocate -> Unlock -> 初始化 Packet 字段 -> 记录日志.
  RakNet::SimpleMutex *mutex = reinterpret_cast<RakNet::SimpleMutex *>(
      reinterpret_cast<uint8_t *>(this) + 0x278u);
  void *pool = reinterpret_cast<void *>(reinterpret_cast<uint8_t *>(this) + 0x27cu);
  mutex->Lock();
  RakNet::Packet *pkt = reinterpret_cast<RakNet::Packet *>(pool);
  mutex->Unlock();
  if (pkt != 0) {
    RakNet::SystemAddress();
    RakNet::RakNetGUID();
    __nf<uint32_t>(pkt, 0x28) = n1;
    __nf<uint32_t>(pkt, 0x2c) = n1 * 8u;
  }
  return (int)(uintptr_t)pkt;
}

// ---- AllocPacket @ 0101a9f8
int RakNet::RakPeer::AllocPacket(unsigned int n1, unsigned char* p2, char const* p3, unsigned int n4)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  iVar3 = ((uintptr_t)this) + __unres();
  __unres(iVar3);
// 编译降级: iVar1 = __unres()<__unres()>::__unres(((uintptr_t)this) + __unres(),p3,n4);
  __unres(iVar3);
  if (iVar1 != 0) {
  __unres(iVar1);
  __unres(iVar1 + 0x18);
  }
  // 未还原: *(int *)(iVar1 + 0x28) = param_2;
  // 未还原: *(undefined4 *)(iVar1 + 0x30) = param_3;
  // 未还原: *(int *)(iVar1 + 0x2c) = param_2 << 3;
  // 未还原: *(undefined1 *)(iVar1 + 0x34) = 1;
  iVar3 = __unres();
  uVar2 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((uintptr_t)iRam0101aa6c);
  // 未还原: *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  // 未还原: *(undefined2 *)(iVar1 + 0x20) = *(undefined2 *)(iVar3 + 0x101aa54);
  // 未还原: *(undefined1 *)(iVar1 + 0x35) = 0;
  return iVar1;
}

// ---- AllowIncomingConnections @ 01019130
bool RakNet::RakPeer::AllowIncomingConnections()
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uVar1 = __unres();
  if (((uint32_t)__unres()) == (uintptr_t)(__unres() + 0x1019144)) {
  uVar2 = __nf<uint32_t>(this, 0x10);
  }
  else {
  uVar2 = __unres();
  }
  return uVar1 < uVar2;
}

// ---- AssignSystemAddressToRemoteSystemList @ 0101b7e0
void RakNet::RakPeer::AssignSystemAddressToRemoteSystemList(RakNet::SystemAddress n1, _cg_ns_RakNet_RakPeer_RemoteSystemStruct_ConnectMode n2, RakNet::RakNetSocket2* p3, bool* p4, RakNet::SystemAddress n5, int n6, RakNet::RakNetGUID n7, bool b8)
{
  uintptr_t x9 = 0;
  int8_t cVar1 = 0;
  uint8_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t pcVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t extraout_r1 = 0;
  int32_t extraout_r1_00 = 0;
  uint32_t uVar8 = 0;
  uintptr_t puVar9 = 0;
  uintptr_t pcVar10 = 0;
  uint32_t uVar11 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  int32_t in_stack_00000028 = 0;
  uint32_t in_stack_00000030 = 0;
  uint32_t in_stack_00000034 = 0;
  uint16_t in_stack_00000038 = 0;
  uint8_t in_stack_00000040 = 0;
  uint32_t uStack_138 = 0;
  uint32_t uStack_134 = 0;
  uint16_t uStack_130 = 0;
  uint8_t auStack_128[32];
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
  uVar2 = in_stack_00000040;
// 编译降级: uStack_c = n1;
// 编译降级: uStack_8 = n2;
// 编译降级: uStack_4 = p3;
  uVar3 = __unres();
  if (__nf<int8_t>(this, 0x4c0) != '\0') {
  __unres(&uStack_138);
  __unres(auStack_128);
  uStack_138 = ((uint32_t)__unres());
  uStack_134 = ((uint32_t)__unres());
  uStack_130 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_128),&uStack_c);
  iVar4 = __unres(((uintptr_t)this),&uStack_138,0);
  if ((iVar4 == 0) && (uVar8 = __nf<uint32_t>(this, 0xc), uVar8 != 0)) {
  iVar4 = 0;
  uVar11 = 0;
  do {
  while (pcVar5 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + iVar4), ((uint32_t)__unres()) == '\0') {
  uVar11 = uVar11 + 1;
  iVar4 = iVar4 + __unres();
  if (uVar8 <= uVar11) goto LAB_0101b8bc;
  }
  iVar6 = __unres(pcVar5 + 4,&uStack_c);
  if ((((iVar6 != 0) && (puVar9 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + iVar4 + __unres()), uVar8 = ((uint32_t)__unres()), ((uint32_t)__unres()) == 0)) && (uVar8 <= uVar3)) && ((uVar8 <= uVar3 && (uVar3 - uVar8 < 100)))) {
// 编译降级: __nf<uint8_t>(b8, 0x0) = (uint8_t)(1);
  __unres(((uintptr_t)this));
  iVar4 = extraout_r1_00;
  goto LAB_0101b90a;
  }
  uVar8 = __nf<uint32_t>(this, 0xc);
  uVar11 = uVar11 + 1;
  iVar4 = iVar4 + __unres();
  } while (uVar11 < uVar8);
  }
  }
  LAB_0101b8bc:
  __unres(&uStack_138,n7);
  __unres(&x9,&uStack_138);
// 编译降级: __nf<uint8_t>(b8, 0x0) = (uint8_t)(0);
  iVar4 = __nf<int32_t>(this, 0xc);
  if (iVar4 == 0) {
  LAB_0101b90a:
  pcVar5 = 0;
  }
  else {
  pcVar5 = (uintptr_t)__nf<uint32_t>(this, 0x22c);
  iVar6 = 0;
  cVar1 = ((uint32_t)__unres());
  pcVar10 = pcVar5 + __unres();
  while (cVar1 != '\0') {
  iVar6 = iVar6 + 1;
  if (iVar6 == iVar4) goto LAB_0101b90a;
// 编译降级: cVar1 = (pcVar10 + __unres())[__unres()];
  pcVar5 = pcVar10;
  pcVar10 = pcVar10 + __unres();
  }
  __unres(((uintptr_t)this),&uStack_c,iVar6);
  iVar4 = __nf<int32_t>(this, 0x35c);
  // 未还原: *(int *)(pcVar5 + 0x1200) = iVar4;
  pcVar10 = pcVar5 + __unres();
// 编译降级: *(uintptr_t)pcVar10 = in_stack_00000030;
  // 未还原: *(undefined4 *)(pcVar10 + 4) = in_stack_00000034;
  // 未还原: *(undefined2 *)(pcVar10 + 8) = in_stack_00000038;
  // 未还原: *pcVar5 = '\x01';
  if (iVar4 < in_stack_00000028) {
  // 未还原: *(int *)(pcVar5 + 0x1200) = in_stack_00000028;
  iVar4 = in_stack_00000028;
  }
  pcVar10 = pcVar5 + 0xf8;
  __unres(pcVar10,1,iVar4,uVar2);
  __unres(pcVar10,__nf<uint32_t>(this, 0x3bc));
  __unres(pcVar10,__nf<uint32_t>(this, 0x3c0));
  __unres(pcVar10,__nf<uint32_t>(this, 0x38c));
  __unres(((uintptr_t)this),iVar6);
  __unres(&uStack_138,n7);
  iVar4 = __unres(&uStack_138,&x9);
  if (iVar4 == 0) {
  __unres(&x9,1,&uStack_138,0x7c);
  iVar4 = ((uintptr_t)((uintptr_t)this) + 980);
  iVar6 = __unres() + 0x101ba5e;
  // 未还原: param_1 = param_1 + iRam0101bae0;
  do {
  iVar7 = __unres(iVar4,iVar6);
  if ((iVar7 != 0) || (iVar7 = __unres(&x9,iVar4), iVar7 != 0)) break;
  iVar4 = iVar4 + 0x14;
  } while (iVar4 != ((uintptr_t)this));
  }
  // 未还原: *(undefined4 *)(pcVar5 + iRam0101baa8) = param_8;
  pcVar10 = pcVar5 + __unres();
  // 未还原: pcVar10[0] = -1;
  // 未还原: pcVar10[1] = -1;
  // 未还原: pcVar5[0x1180] = '\0';
  // 未还原: pcVar5[0x1181] = '\0';
  // 未还原: pcVar5[0x1182] = '\0';
  // 未还原: pcVar5[0x1183] = '\0';
  // 未还原: pcVar5[0x1184] = '\0';
  // 未还原: pcVar5[0x1185] = '\0';
  // 未还原: pcVar5[0x1186] = '\0';
  // 未还原: pcVar5[0x1187] = '\0';
  pcVar10 = pcVar5 + __unres();
  // 未还原: pcVar10[0] = -1;
  // 未还原: pcVar10[1] = -1;
  pcVar10 = pcVar5 + __unres();
  // 未还原: pcVar10[0] = '\0';
  // 未还原: pcVar10[1] = '\0';
  // 未还原: pcVar10[2] = '\0';
  // 未还原: pcVar10[3] = '\0';
  // 未还原: pcVar10[4] = '\0';
  // 未还原: pcVar10[5] = '\0';
  // 未还原: pcVar10[6] = '\0';
  // 未还原: pcVar10[7] = '\0';
  pcVar10 = pcVar5 + __unres();
  // 未还原: pcVar10[0] = -1;
  // 未还原: pcVar10[1] = -1;
  // 未还原: pcVar5[0x11a0] = '\0';
  // 未还原: pcVar5[0x11a1] = '\0';
  // 未还原: pcVar5[0x11a2] = '\0';
  // 未还原: pcVar5[0x11a3] = '\0';
  // 未还原: pcVar5[0x11a4] = '\0';
  // 未还原: pcVar5[0x11a5] = '\0';
  // 未还原: pcVar5[0x11a6] = '\0';
  // 未还原: pcVar5[0x11a7] = '\0';
  pcVar10 = pcVar5 + __unres();
  // 未还原: pcVar10[0] = -1;
  // 未还原: pcVar10[1] = -1;
  pcVar10 = pcVar5 + __unres();
  // 未还原: pcVar10[0] = '\0';
  // 未还原: pcVar10[1] = '\0';
  // 未还原: pcVar10[2] = '\0';
  // 未还原: pcVar10[3] = '\0';
  // 未还原: pcVar10[4] = '\0';
  // 未还原: pcVar10[5] = '\0';
  // 未还原: pcVar10[6] = '\0';
  // 未还原: pcVar10[7] = '\0';
  pcVar10 = pcVar5 + __unres();
  // 未还原: pcVar10[0] = -1;
  // 未还原: pcVar10[1] = -1;
  // 未还原: pcVar5[0x11c0] = '\0';
  // 未还原: pcVar5[0x11c1] = '\0';
  // 未还原: pcVar5[0x11c2] = '\0';
  // 未还原: pcVar5[0x11c3] = '\0';
  // 未还原: pcVar5[0x11c4] = '\0';
  // 未还原: pcVar5[0x11c5] = '\0';
  // 未还原: pcVar5[0x11c6] = '\0';
  // 未还原: pcVar5[0x11c7] = '\0';
  // 未还原: *(undefined4 *)(pcVar5 + iRam0101bac8) = param_7;
  pcVar10 = pcVar5 + __unres();
  // 未还原: pcVar10[0] = '\0';
  // 未还原: pcVar10[1] = '\0';
  // 未还原: pcVar10[2] = '\0';
  // 未还原: pcVar10[3] = '\0';
  // 未还原: pcVar10[4] = '\0';
  // 未还原: pcVar10[5] = '\0';
  // 未还原: pcVar10[6] = '\0';
  // 未还原: pcVar10[7] = '\0';
  pcVar10 = pcVar5 + __unres();
  // 未还原: pcVar10[0] = -1;
  // 未还原: pcVar10[1] = -1;
  pcVar10 = pcVar5 + __unres();
  // 未还原: pcVar10[0] = '\0';
  // 未还原: pcVar10[1] = '\0';
  // 未还原: pcVar10[2] = '\0';
  // 未还原: pcVar10[3] = '\0';
  // 未还原: pcVar10[4] = '\0';
  iVar4 = __unres();
  // 未还原: pcVar10[5] = '\0';
  // 未还原: pcVar10[6] = '\0';
  // 未还原: pcVar10[7] = '\0';
  // 未还原: pcVar5[iRam0101bad8] = '\0';
  puVar9 = (uintptr_t)(pcVar5 + __unres());
  // 未还原: *puVar9 = uVar3;
  // 未还原: puVar9[1] = 0;
  __unres(pcVar5 + 0x18,iVar4 + 0x101ba2a);
  // 未还原: *(uint *)(pcVar5 + 0x11e0) = uVar3;
  // 未还原: pcVar5[0x11e4] = '\0';
  // 未还原: pcVar5[0x11e5] = '\0';
  // 未还原: pcVar5[0x11e6] = '\0';
  // 未还原: pcVar5[0x11e7] = '\0';
  iVar4 = extraout_r1;
  }
  // 未还原: /* WARNING: Could not recover jumptable at 0x0101b91e. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)(pcVar5,iVar4,unaff_r8);
  return;
}

// ---- CallPluginCallbacks @ 0101a1cc
void RakNet::RakPeer::CallPluginCallbacks(_cg_tmpl_DataStructures_List_RakNet_PluginInterface2& p1, RakNet::Packet* p2)
{
  uintptr_t piVar1 = 0;
  int32_t extraout_r1 = 0;
  uintptr_t pcVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  iVar3 = __unres() + 0x101a1dc;
  uVar4 = __nf<uint32_t>(&p1, 0x4);
  uVar5 = 0;
  if (uVar4 != 0) {
  do {
if (0) {
  __unres();
// 编译降级: uVar5 = p2 << 3;
// 编译降级: uVar4 = p2 << 6;
  piVar1 = ((uint32_t)__unres());
  pcVar2 = ((uint32_t)__unres());
  if (pcVar2 != ((uint32_t)__unres())) {
  // 未还原: (*pcVar2)(piVar1,param_3,7);
  uVar4 = __nf<uint32_t>(&p1, 0x4);
  }
  }
  uVar5 = uVar5 + 1;
  } while (uVar5 < uVar4);
  }
  return;
}

// ---- ClearBufferedCommands @ 0101ff38
void RakNet::RakPeer::ClearBufferedCommands()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  iVar6 = ((uintptr_t)((uintptr_t)this) + 744);
  iVar8 = (uintptr_t)raw_at(this, 0x2d0);
  iVar9 = ((uintptr_t)((uintptr_t)this) + 700);
  while( true ) {
  __unres(iVar6);
  iVar4 = __nf<int32_t>(this, 0x2dc);
  if (iVar4 == __nf<int32_t>(this, 0x2e0)) break;
  iVar1 = iVar4 + 1;
  __nf<int32_t>(this, 0x2dc) = iVar1;
  if (iVar1 == __nf<int32_t>(this, 0x2e4)) {
  __nf<uint32_t>(this, 0x2dc) = 0;
  LAB_0101ffd6:
  iVar4 = ((uint32_t)__unres());
  }
  else {
  if (iVar1 == 0) goto LAB_0101ffd6;
  iVar4 = ((uint32_t)__unres());
  }
  __unres(iVar6);
  if (iVar4 == 0) goto LAB_0101fff0;
  if (((uint32_t)__unres()) != 0) {
  // 未还原: (*(code *)**(undefined4 **)((uintptr_t)iRam0102008c)) (*(int *)(iVar4 + 0x4c),(uintptr_t)iRam01020090,uRam01020094);
  }
  __unres(iVar8);
// 编译降级: __unres()<__unres()>::__unres(iVar9,iVar4,__unres() + 0x101ffaa,__unres());
  __unres(iVar8);
  }
  __unres(iVar6);
  LAB_0101fff0:
  __unres(iVar8);
  uVar7 = 0;
  iVar6 = __unres() + 0x1020004;
  while( true ) {
  uVar5 = __nf<uint32_t>(this, 0x2dc);
  uVar3 = __nf<uint32_t>(this, 0x2e0);
  if (uVar3 < uVar5) {
  uVar2 = __nf<uint32_t>(this, 0x2e4);
  uVar3 = (uVar3 + uVar2) - uVar5;
  }
  else {
  uVar3 = uVar3 - uVar5;
  uVar2 = __nf<uint32_t>(this, 0x2e4);
  }
  if (uVar3 <= uVar7) break;
  uVar5 = uVar7 + uVar5;
  if (uVar2 <= uVar5) {
  uVar5 = uVar5 - uVar2;
  }
// 编译降级: __unres()<__unres()>::__unres(iVar9,((uint32_t)__unres()),iVar6,__unres());
  uVar7 = uVar7 + 1;
  }
  if (uVar2 != 0) {
  if (0x20 < uVar2) {
  if (__nf<int32_t>(this, 0x2d8) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x2e4) = 0;
  }
  __nf<uint32_t>(this, 0x2dc) = 0;
  __nf<uint32_t>(this, 0x2e0) = 0;
  }
  __unres(iVar8);
  __unres(iVar8);
// 编译降级: __unres()<__unres()>::__unres(iVar9,__unres() + 0x1020076,__unres());
  __unres(iVar8);
  return;
}

// ---- ClearBufferedPackets @ 0101915c

void RakNet::RakPeer::ClearBufferedPackets()
{
  // 0x0101915c: 两个环形队列各自清空. 队列 { 基址, 读指针, 写指针, 容量 } 四字一组:
  // 第一组 +0x2f0/+0x2f4/+0x2f8/+0x2fc 由 +0x300 互斥量保护,
  // 第二组 +0x308/+0x30c/+0x310/+0x314 由 +0x318 互斥量保护.
  RakNet::SimpleMutex *pMutex = 0;
  uint32_t *pSlots = 0;
  uint32_t uHead = 0;
  uint32_t uTail = 0;
  uint32_t uSize = 0;
  uint32_t uItem = 0;
  int32_t iVar2 = 0;
  pMutex = (RakNet::SimpleMutex *)raw_at(this, 0x300);
  pMutex->Lock();
  for (;;) {
  pSlots = (uint32_t *)(uintptr_t)__nf<uint32_t>(this, 0x2f0);
  uHead = __nf<uint32_t>(this, 0x2f4);
  uTail = __nf<uint32_t>(this, 0x2f8);
  uSize = (uint32_t)__nf<int32_t>(this, 0x2fc);
  if (uTail < uHead) {
  uTail = uTail + uSize;
  }
  if (uTail == uHead) break;
  iVar2 = (int32_t)(uHead + 1);
  __nf<int32_t>(this, 0x2f4) = iVar2;
  if (iVar2 == (int32_t)uSize) {
  __nf<uint32_t>(this, 0x2f4) = 0;
  uItem = pSlots[uSize - 1];
  }
  else if (iVar2 != 0) {
  uItem = pSlots[uHead];
  }
  else {
  uItem = pSlots[uSize - 1];
  }
  ::operator delete((void *)(uintptr_t)uItem);
  }
  pMutex->Unlock();
  pMutex = (RakNet::SimpleMutex *)raw_at(this, 0x318);
  pMutex->Lock();
  for (;;) {
  pSlots = (uint32_t *)(uintptr_t)__nf<uint32_t>(this, 0x308);
  uHead = __nf<uint32_t>(this, 0x30c);
  uTail = __nf<uint32_t>(this, 0x310);
  uSize = (uint32_t)__nf<int32_t>(this, 0x314);
  if (uTail < uHead) {
  uTail = uTail + uSize;
  }
  if (uTail == uHead) {
  pMutex->Unlock();
  return;
  }
  iVar2 = (int32_t)(uHead + 1);
  __nf<int32_t>(this, 0x30c) = iVar2;
  if (iVar2 == (int32_t)uSize) {
  __nf<uint32_t>(this, 0x30c) = 0;
  uItem = pSlots[uSize - 1];
  }
  else if (iVar2 != 0) {
  uItem = pSlots[uHead];
  }
  else {
  uItem = pSlots[uSize - 1];
  }
  ::operator delete((void *)(uintptr_t)uItem);
  }
}
// ---- ClearRemoteSystemLookup @ 0101dc5c
void RakNet::RakPeer::ClearRemoteSystemLookup()
{
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 572),__unres() + 0x101dc68,__unres());
  if (__nf<int32_t>(this, 0x238) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x238) = 0;
  return;
}

// ---- ClearRequestedConnectionList @ 0101b4f0
void RakNet::RakPeer::ClearRequestedConnectionList()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uStack_34 = 0;
  int32_t iStack_30 = 0;
  uint32_t uStack_2c = 0;
  uint32_t uStack_28 = 0;
  uint32_t uStack_24 = 0;
  uStack_24 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 692));
  do {
  uVar3 = __nf<uint32_t>(this, 0x2a8);
  uVar2 = __nf<uint32_t>(this, 0x2ac);
  if (uVar2 < uVar3) {
  uVar2 = uVar2 + __nf<int32_t>(this, 0x2b0);
  }
  if (uVar2 == uVar3) {
  __unres(((uintptr_t)((uintptr_t)this) + 692));
  uVar2 = 0;
  while( true ) {
  if (uStack_28 < uStack_2c) {
  uVar3 = (uStack_28 + uStack_24) - uStack_2c;
  }
  else {
  uVar3 = uStack_28 - uStack_2c;
  }
  if (uVar3 <= uVar2) break;
  uVar3 = uVar2 + uStack_2c;
  if (uStack_24 <= uVar3) {
  uVar3 = uVar3 - uStack_24;
  }
  __unres(((uint32_t)__unres()));
  uVar2 = uVar2 + 1;
  }
  if ((uStack_24 != 0) && (iStack_30 != 0)) {
  __unres();
  }
  return;
  }
  iVar1 = uVar3 + 1;
  __nf<int32_t>(this, 0x2a8) = iVar1;
  if (iVar1 == __nf<int32_t>(this, 0x2b0)) {
  __nf<uint32_t>(this, 0x2a8) = 0;
  LAB_0101b55e:
  // 0x0101b562: r3 = this[0x2a4] (请求连接队列基址), 下标是回卷后的表尾.
  uStack_34 = *(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x2a4) + iVar1 * 4);
  }
  else {
  if (iVar1 == 0) goto LAB_0101b55e;
  // 0x0101b528: r2 = this[0x2a4] (请求连接队列基址), r3 = iVar1 * 4 -> 取出被弹出的表项.
  uStack_34 = *(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x2a4) + iVar1 * 4);
  }
// 编译降级: __unres()<__unres()*>::__unres(&iStack_30,&uStack_34,__unres() + 0x101b53a,__unres());
  } while ( true );
}

// ---- ClearSocketQueryOutput @ 0101f0ac
void RakNet::RakPeer::ClearSocketQueryOutput()
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  iVar7 = ((uintptr_t)((uintptr_t)this) + 820);
  __unres(iVar7);
  uVar6 = 0;
  iVar3 = __unres() + 0x101f0de;
  while( true ) {
  uVar5 = __nf<uint32_t>(this, 0x340);
  uVar2 = __nf<uint32_t>(this, 0x344);
  if (uVar2 < uVar5) {
  uVar1 = __nf<uint32_t>(this, 0x348);
  uVar2 = (uVar2 + uVar1) - uVar5;
  }
  else {
  uVar2 = uVar2 - uVar5;
  uVar1 = __nf<uint32_t>(this, 0x348);
  }
  if (uVar2 <= uVar6) break;
  uVar5 = uVar6 + uVar5;
  if (uVar5 < uVar1) {
  puVar4 = (uintptr_t)(uVar5 * 4 + __nf<int32_t>(this, 0x33c));
  }
  else {
  puVar4 = (uintptr_t)((uVar5 - uVar1) * 4 + __nf<int32_t>(this, 0x33c));
  }
if (0) {
  __unres();
  }
  uVar2 = uVar6 + __nf<int32_t>(this, 0x340);
  if (uVar2 < __nf<uint32_t>(this, 0x348)) {
  puVar4 = (uintptr_t)(uVar2 * 4 + __nf<int32_t>(this, 0x33c));
  }
  else {
  puVar4 = (uintptr_t)((uVar2 - __nf<uint32_t>(this, 0x348)) * 4 + __nf<int32_t>(this, 0x33c));
  }
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 800),((uint32_t)__unres()),iVar3,__unres());
  uVar6 = uVar6 + 1;
  }
  if (uVar1 != 0) {
  if (0x20 < uVar1) {
  if (__nf<int32_t>(this, 0x33c) != 0) {
  __unres();
  }
  __nf<uint32_t>(this, 0x348) = 0;
  }
  __nf<uint32_t>(this, 0x340) = 0;
  __nf<uint32_t>(this, 0x344) = 0;
  }
  __unres(iVar7);
  __unres(iVar7);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 800),__unres() + 0x101f174,__unres());
  __unres(iVar7);
  return;
}

// ---- CloseConnectionInternal @ 0101fb7c
void RakNet::RakPeer::CloseConnectionInternal(RakNet::AddressOrGUID const& p1, bool b2, bool b3, unsigned char n4, PacketPriority n5)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t puVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uStack_48 = 0;
  uint32_t uStack_44 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint32_t uStack_38 = 0;
  int32_t aiStack_34[5];
  iVar2 = __unres(p1,__unres() + 0x101fb98);
  if ((((iVar2 == 0) || (iVar2 = __unres(((uintptr_t)((uintptr_t)&p1 + 16)),__unres() + 0x101fcae), iVar2 == 0) ) && (__nf<uint32_t>(this, 0x22c) != 0)) && ((char)__nf<uint32_t>(this, 0x8) == '\0')) {
  __unres(&uStack_48);
  iVar2 = __unres(((uintptr_t)((uintptr_t)&p1 + 16)),__unres() + 0x101fbda);
  if (iVar2 == 0) {
  __unres();
  __unres(&uStack_48,aiStack_34);
  }
  else {
  __unres(&uStack_48,((uintptr_t)((uintptr_t)&p1 + 16)));
  }
  iVar2 = __unres(&uStack_48,__unres() + 0x101fc0c);
  if ((iVar2 != 0) && (b3 != 0)) {
// 编译降级: __unres(((uintptr_t)aiStack_34),*(uintptr_t)__nf<uint32_t>(this, 0x364));
  __unres(&uStack_48,aiStack_34);
  }
  if (b2 == 0) {
  if (b3 == 0) {
  __unres((uintptr_t)raw_at(this, 0x2d0));
// 编译降级: iVar2 = __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 700),__unres() + 0x101fcda,__unres());
  __unres((uintptr_t)raw_at(this, 0x2d0));
  iVar5 = 0x20;
  if (iVar2 != 0) {
  iVar5 = iVar2 + 0x20;
  __unres(iVar2 + 0x10);
  __unres(iVar5);
  }
  // 未还原: *(undefined4 *)(iVar2 + 0x6c) = 1;
  iVar1 = __unres();
  uVar3 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)((uintptr_t)iRam0101fd98);
  // 未还原: *(undefined4 *)(iVar2 + 0x14) = uVar3;
  // 未还原: *(undefined2 *)(iVar2 + 0x18) = *(undefined2 *)(iVar1 + 0x101fd12);
  __unres(iVar5,&uStack_48);
  // 未还原: *(undefined4 *)(iVar2 + 0x4c) = 0;
  // 未还原: *(undefined1 *)(iVar2 + 0xc) = param_5;
  // 未还原: *(undefined4 *)(iVar2 + 4) = param_6;
  aiStack_34[0] = iVar2;
  __unres(((uintptr_t)((uintptr_t)this) + 744));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 728),((uintptr_t)aiStack_34),__unres() + 0x101fd42,0x3d);
  __unres(((uintptr_t)((uintptr_t)this) + 744));
  }
  else {
  iVar2 = __unres(((uintptr_t)this),&uStack_48);
  if ((iVar2 != -1) && (iVar2 = iVar2 * 0x1210, ((uint32_t)__unres()) != '\0')) {
  __unres(((uintptr_t)this),&uStack_48);
  iVar5 = __unres();
  // 未还原: *(undefined1 *)(param_1[0x8b] + iVar2) = 0;
  iVar1 = __unres();
  puVar4 = (uintptr_t)(__nf<uint32_t>(this, 0x22c) + iVar2 + iVar5);
  uVar3 = ((uint32_t)__unres());
  // 未还原: *puVar4 = *(undefined4 *)((uintptr_t)iRam0101fd84);
  // 未还原: puVar4[1] = uVar3;
  // 未还原: *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(iVar1 + 0x101fc7e);
  __unres(__nf<uint32_t>(this, 0x22c) + iVar2 + 0xf8,0,((uint32_t)__unres()), 0);
  // 未还原: *(undefined4 *)(param_1[0x8b] + iVar2 + iRam0101fd88) = 0;
  }
  }
  }
  else {
  __unres(((uintptr_t)this),uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,b3,n4,n5);
  }
  }
  return;
}

// ---- DerefAllSockets @ 01019c30
void RakNet::RakPeer::DerefAllSockets()
{
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  uVar2 = 0;
  if (__nf<int32_t>(this, 0x368) != 0) {
  do {
  piVar1 = ((uint32_t)__unres());
  if (piVar1 != 0) {
  __unres();
  }
  uVar2 = uVar2 + 1;
  } while (uVar2 < __nf<uint32_t>(this, 0x368));
  }
  __unres((uintptr_t)raw_at(this, 0x364));
  return;
}

// ---- DereferenceRemoteSystem @ 01018364
void RakNet::RakPeer::DereferenceRemoteSystem(RakNet::SystemAddress const& p1)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  uintptr_t piVar4 = 0;
  uintptr_t puVar5 = 0;
  uintptr_t piVar6 = 0;
  iVar1 = __unres();
  piVar3 = ((uint32_t)__unres());
  piVar6 = 0;
  if (piVar3 != 0) {
  while (piVar4 = piVar3, iVar2 = __unres(((uint32_t)__unres()) * 0x1210 + __nf<int32_t>(this, 0x22c) + 4,p1), iVar2 == 0) {
  if ((uintptr_t)((uint32_t)__unres()) == 0) {
  return;
  }
  piVar3 = (uintptr_t)((uint32_t)__unres());
  piVar6 = piVar4;
  }
  if (piVar6 == 0) {
  // 未还原: *(int *)(*(int *)(param_1 + 0x238) + iVar1 * 4) = piVar4[1];
  }
  else {
  // 未还原: piVar6[1] = piVar4[1];
  }
  piVar3 = (uintptr_t)((uint32_t)__unres());
  iVar1 = ((uint32_t)__unres());
  if (iVar1 == 0) {
  // 未还原: piVar3[1] = 1;
// 编译降级: *(uintptr_t)((uint32_t)__unres()) = piVar4;
  __nf<int32_t>(this, 0x248) = __nf<int32_t>(this, 0x248) + -1;
  // 未还原: *(int *)(piVar3[3] + 0x10) = piVar3[4];
  // 未还原: *(int *)(piVar3[4] + 0xc) = piVar3[3];
  if ((0 < __nf<int32_t>(this, 0x248)) && (piVar3 == (uintptr_t)__nf<uint32_t>(this, 0x240))) {
  __nf<int32_t>(this, 0x240) = ((uint32_t)__unres());
  }
  iVar1 = __nf<int32_t>(this, 0x244);
  __nf<int32_t>(this, 0x244) = iVar1 + 1;
  if (iVar1 == 0) {
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x23c) = (uint32_t)(uintptr_t)piVar3;
  // 未还原: piVar3[3] = (int)piVar3;
  // 未还原: piVar3[4] = (int)piVar3;
  }
  else {
  // 未还原: piVar3[3] = *(int *)(param_1 + 0x23c);
  // 未还原: piVar3[4] = *(int *)(*(int *)(param_1 + 0x23c) + 0x10);
  // 未还原: *(int **)(*(int *)(*(int *)(param_1 + 0x23c) + 0x10) + 0xc) = piVar3;
  // 未还原: *(int **)(*(int *)(param_1 + 0x23c) + 0x10) = piVar3;
  }
  }
  else {
  // 未还原: piVar3[1] = iVar1 + 1;
  // 未还原: *(int **)(iVar1 * 4 + *piVar3) = piVar4;
  iVar1 = __unres(__nf<uint32_t>(this, 0x24c),0xc);
  if ((((uint32_t)__unres()) == iVar1) && (3 < __nf<int32_t>(this, 0x244))) {
  if (piVar3 == (uintptr_t)__nf<uint32_t>(this, 0x23c)) {
  __nf<int32_t>(this, 0x23c) = ((uint32_t)__unres());
  }
  iVar2 = __unres();
  iVar1 = __unres();
  // 未还原: *(int *)(piVar3[4] + 0xc) = piVar3[3];
  puVar5 = ((uint32_t)__unres());
  // 未还原: *(int *)(piVar3[3] + 0x10) = piVar3[4];
  iVar2 = iVar2 + 0x101845a;
  __nf<int32_t>(this, 0x244) = __nf<int32_t>(this, 0x244) + -1;
  // 未还原: (*(code *)*puVar5)(*piVar3,iVar2,uRam010184b4);
  // 未还原: (*(code *)*puVar5)(piVar3[2],iVar2,uRam010184b4);
  // 未还原: (*(code *)*puVar5)(piVar3,iVar2,uRam010184b4);
  }
  }
  }
  return;
}

// ---- FillIPList @ 0101a65c
void RakNet::RakPeer::FillIPList()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t puVar8 = 0;
  int32_t iVar9 = 0;
  uint32_t uStack_3c = 0;
  uint32_t uStack_38 = 0;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  puVar4 = (uintptr_t)(((uintptr_t)((uintptr_t)this) + 980));
  iVar6 = __unres() + 0x101a67a;
  iVar1 = __unres(puVar4,iVar6);
  if (iVar1 == 0) {
  __unres(puVar4);
  iVar5 = __unres() + 0x101a6a8;
  iVar1 = 0;
  while ((iVar2 = __unres(puVar4,iVar6), iVar2 != 0 && (iVar2 = iVar1 + 1, iVar2 != 9))) {
  iVar7 = iVar2;
  puVar8 = puVar4 + 5;
  iVar9 = iVar1;
  do {
  iVar3 = __unres(puVar8,iVar5);
  if (iVar3 == 0) break;
  iVar3 = __unres(puVar8,puVar4);
  if (iVar3 != 0) {
  iVar9 = iVar7;
  }
  iVar7 = iVar7 + 1;
  puVar8 = puVar8 + 5;
  } while (iVar7 != 9);
  if (iVar1 != iVar9) {
  uStack_3c = ((uint32_t)__unres());
  uStack_38 = ((uint32_t)__unres());
  uStack_34 = ((uint32_t)__unres());
  uStack_30 = ((uint32_t)__unres());
  uStack_2c = ((uint32_t)__unres());
  iVar1 = iVar9 * 0x14 + ((uintptr_t)((uintptr_t)this) + 980);
  __unres(puVar4,iVar1,puVar4 + 5);
  __unres(iVar1,&uStack_3c);
  }
  puVar4 = puVar4 + 5;
  iVar1 = iVar2;
  }
  }
  return;
}

// ---- GenerateGUID @ 01019c08
void RakNet::RakPeer::GenerateGUID()
{
  // 0x01019c08: bl Get64BitUniqueRandomNumber -> r0:r1, 原样落到 this+0x390 / +0x394.
  unsigned long long g = RakNet::RakPeerInterface::Get64BitUniqueRandomNumber();

  __nf<uint32_t>(this, 0x390) = (uint32_t)g;
  __nf<uint32_t>(this, 0x394) = (uint32_t)(g >> 32);
  return;
}

// ---- GenerateSeedFromGuid @ 01019c20
uint RakNet::RakPeer::GenerateSeedFromGuid()
{
  return __nf<uint32_t>(this, 0x394) ^ __nf<uint32_t>(this, 0x390);
}

// ---- GetBestClockDifferential @ 01018eb4
void RakNet::RakPeer::GetBestClockDifferential(RakNet::SystemAddress n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  int32_t iVar1 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar2 = 0;
  iVar1 = __unres(((uintptr_t)this),n1,x2,x3,x4,x5,1,1);
  if (iVar1 == 0) {
  uVar2 = 0;
  }
  else {
  uVar2 = __unres(((uintptr_t)this));
  }
  // 未还原: /* WARNING: Could not recover jumptable at 0x01018eec. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return;
}

// ---- GetClockDifferentialInt @ 01017ff4
undefined8 RakNet::RakPeer::GetClockDifferentialInt(_cg_ns_RakNet_RakPeer_RemoteSystemStruct* p1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uVar2 = (uint)((uint32_t)__unres());
  if (uVar2 == __unres()) {
  uVar3 = 0;
  uVar4 = 0;
  }
  else {
  uVar3 = __nf<uint32_t>(p1, 0x1180);
  uVar4 = __nf<uint32_t>(p1, 0x1184);
  uVar1 = (uint)((uint32_t)__unres());
  if (uVar1 != __unres()) {
  if (uVar1 < uVar2) {
  uVar3 = ((uint32_t)__unres());
// 编译降级: uVar4 = ((uintptr_t)(p1 + __unres()))[1];
  uVar2 = uVar1;
  }
  uVar1 = (uint)((uint32_t)__unres());
  if (uVar1 != __unres()) {
  if (uVar1 < uVar2) {
  uVar3 = __nf<uint32_t>(p1, 0x11a0);
  uVar4 = __nf<uint32_t>(p1, 0x11a4);
  uVar2 = uVar1;
  }
  uVar1 = (uint)((uint32_t)__unres());
  if (uVar1 != __unres()) {
  if (uVar1 < uVar2) {
  uVar3 = ((uint32_t)__unres());
// 编译降级: uVar4 = ((uintptr_t)(p1 + __unres()))[1];
  uVar2 = uVar1;
  }
  if ((((uint32_t)__unres()) != __unres()) && (((uint32_t)__unres()) < uVar2)) {
  uVar3 = __nf<uint32_t>(p1, 0x11c0);
  uVar4 = __nf<uint32_t>(p1, 0x11c4);
  }
  }
  }
  }
  }
  return CONCAT44(uVar4,uVar3);
}

// ---- GetIndexFromGuid @ 01018168
void RakNet::RakPeer::GetIndexFromGuid(RakNet::RakNetGUID n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uintptr_t pcVar5 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
  uStack_8 = x2;
  uStack_4 = x3;
  iVar1 = __unres(&uStack_8,__unres() + 0x1018174,x2,x3,x3) ;
  if (iVar1 == 0) {
  uVar4 = (uint)x4;
  uVar3 = __nf<uint32_t>(this, 0xc);
  if ((uVar4 != __unres()) && (uVar4 < uVar3)) {
  iVar1 = __unres(__nf<int32_t>(this, 0x22c) + uVar4 * 0x1210 + __unres(),&uStack_8, __nf<int32_t>(this, 0x22c),__unres(),x3);
  if ((iVar1 != 0) && (uVar4 = (uint)x4, ((uint32_t)__unres()) != '\0')) goto LAB_01018202;
  uVar3 = __nf<uint32_t>(this, 0xc);
  }
  iVar1 = 0;
  uVar4 = 0;
  if (uVar3 != 0) {
  do {
  while (pcVar5 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + iVar1), ((uint32_t)__unres()) != '\0') {
  iVar2 = __unres(pcVar5 + __unres(),&uStack_8,__unres(),pcVar5,x3);
  if (iVar2 != 0) goto LAB_01018202;
  uVar3 = __nf<uint32_t>(this, 0xc);
  uVar4 = uVar4 + 1;
  iVar1 = iVar1 + __unres();
  if (uVar3 <= uVar4) goto LAB_010181d0;
  }
  uVar4 = uVar4 + 1;
  iVar1 = iVar1 + __unres();
  } while (uVar4 < uVar3);
  LAB_010181d0:
  if (uVar3 != 0) {
  iVar1 = 0;
  uVar4 = 0;
  do {
  iVar2 = __unres(__nf<int32_t>(this, 0x22c) + iVar1 + __unres(),&uStack_8);
  if (iVar2 != 0) goto LAB_01018202;
  uVar4 = uVar4 + 1;
  iVar1 = iVar1 + __unres();
  } while (uVar4 < __nf<uint32_t>(this, 0xc));
  }
  }
  }
  uVar4 = 0xffffffff;
  LAB_01018202:
  // 未还原: /* WARNING: Could not recover jumptable at 0x01018208. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)(uVar4);
  return;
}

// ---- GetIndexFromSystemAddress @ 01018614
void RakNet::RakPeer::GetIndexFromSystemAddress(RakNet::SystemAddress n1, bool b2)
{
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  __unres();
  // 未还原: /* WARNING: Could not recover jumptable at 0x0101863c. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- GetLoopbackAddress @ 01019118
RakNet::SystemAddress RakNet::RakPeer::GetLoopbackAddress()
{
  // 0x01019118: sret=r0, this=r1; ip=0x3d4; 从 this+0x3d4 搬 5 个字 (=0x14 字节 SystemAddress) 到 sret.
  return __nf<RakNet::SystemAddress>(this, 0x3d4);
}

// ---- GetNumberOfRemoteInitiatedConnections @ 010182ec
int RakNet::RakPeer::GetNumberOfRemoteInitiatedConnections()
{
  int32_t iVar1 = 0;
  uintptr_t pcVar2 = 0;
  uintptr_t puVar3 = 0;
  uintptr_t puVar4 = 0;
  if (__nf<int32_t>(this, 0x22c) != 0) {
  iVar1 = 0;
  if (__nf<int8_t>(this, 0x8) != '\0') {
  return 0;
  }
  if (__nf<int32_t>(this, 0x234) != 0) {
  puVar3 = (uintptr_t)__nf<uint32_t>(this, 0x230);
  puVar4 = puVar3 + __nf<int32_t>(this, 0x234);
  do {
  while ((pcVar2 = (uintptr_t)((uint32_t)__unres()), ((uint32_t)__unres()) != '\0' && (((uint32_t)__unres()) == 7)) ) {
  puVar3 = puVar3 + 1;
  iVar1 = iVar1 + (uint)(((uint32_t)__unres()) == '\0');
  if (puVar3 == puVar4) {
  return iVar1;
  }
  }
  puVar3 = puVar3 + 1;
  } while (puVar3 != puVar4);
  return iVar1;
  }
  }
  return 0;
}

// ---- GetRakNetSocketFromUserConnectionSocketIndex @ 01019c68
uint RakNet::RakPeer::GetRakNetSocketFromUserConnectionSocketIndex(unsigned int n1)
{
  // 0x01019c68: 长度 [0x368] 为 0 返回 -1; 数组基址 [0x364];
  // 逐元素 bl GetUserConnectionSocketIndex() 比对 n1, 命中返回下标, 否则 -1.
  uint32_t size = __nf<uint32_t>(this, 0x368);
  RakNet::RakNetSocket2 **list;

  if (size == 0) return (uint)-1;
  list = reinterpret_cast<RakNet::RakNetSocket2 **>((uintptr_t)__nf<uint32_t>(this, 0x364));
  for (uint32_t i = 0; i < size; i++) {
    if (list[i]->GetUserConnectionSocketIndex() == n1) return (uint)i;
  }
  return (uint)-1;
}

// ---- GetRemoteSystem @ 01018ca4
_cg_ns_RakNet_RakPeer_RemoteSystemStruct *RakNet::RakPeer::GetRemoteSystem(RakNet::AddressOrGUID n1, bool b2, bool b3)
{
  // 0x01018ca4: 两条分支各自尾转 GetRemoteSystemFromSystemAddress (0x01018770) 与
  // GetRemoteSystemFromGUID (0x01018264), 0x01018cd4 / 0x01018cec 均把被调方 r0 原样带入
  // 分裂尾段 0x01018cd6 返回; 两个被调方各自按多分支给 r0 赋指针值 (已取证).
  // 这里保留占位调用的实参形状, 只把被调方返回值接出来, 不臆造形参类型.
  uint64_t uVar1 = 0;
  uVar1 = __unres(n1,__unres() + 0x1018cb6);
  if ((int)uVar1 == 0) {
  return (_cg_ns_RakNet_RakPeer_RemoteSystemStruct *)(uintptr_t)__unres(((uintptr_t)this),__nf<uint32_t>(&n1, 0x10),__nf<uint32_t>(&n1, 0x14),__nf<uint32_t>(&n1, 0x18),__nf<uint32_t>(&n1, 0x1c),__nf<uint32_t>(&n1, 0x20),b2,b3);
  }
  return (_cg_ns_RakNet_RakPeer_RemoteSystemStruct *)(uintptr_t)__unres(((uintptr_t)this),(int)((uint64_t)uVar1 >> 0x20),((uint32_t)__unres()),__nf<uint32_t>(&n1, 0x4),__nf<uint32_t>(&n1, 0x8),__nf<uint32_t>(&n1, 0xc), b3);
}

// ---- GetRemoteSystem @ 01018fac
int RakNet::RakPeer::GetRemoteSystem(RakNet::SystemAddress const& p1)
{
  // 0x01018fac: bl GetRemoteSystemIndex(p1); 得 -1 返回 0;
  // 否则返回 [0x22c] + idx*0x1210 (RemoteSystemStruct 步长 0x1210).
  int idx = this->GetRemoteSystemIndex(p1);

  if (idx == -1) return 0;
  return (int)(__nf<uint32_t>(this, 0x22c) + (uint32_t)idx * 0x1210);
}

// ---- GetRemoteSystemFromGUID @ 01018264
_cg_ns_RakNet_RakPeer_RemoteSystemStruct *RakNet::RakPeer::GetRemoteSystemFromGUID(RakNet::RakNetGUID n1, bool b2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t pcVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar5 = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
  uStack_8 = b2;
  uStack_4 = x3;
  uVar5 = __unres(&uStack_8,__unres() + 0x101827a);
  uVar2 = (uint32_t)((uint64_t)uVar5 >> 0x20);
  if (((int)uVar5 == 0) && (__nf<int32_t>(this, 0xc) != 0)) {
  iVar3 = 0;
  uVar4 = 0;
  do {
  uVar5 = __unres(__nf<int32_t>(this, 0x22c) + iVar3 + __unres(),&uStack_8);
  uVar2 = (uint32_t)((uint64_t)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
  if (x6 == '\0') {
  pcVar1 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + iVar3);
  goto LAB_010182ce;
  }
  pcVar1 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + iVar3);
  if (((uint32_t)__unres()) != '\0') goto LAB_010182ce;
  }
  uVar4 = uVar4 + 1;
  iVar3 = iVar3 + __unres();
  } while (uVar4 < __nf<uint32_t>(this, 0xc));
  }
  pcVar1 = 0;
  LAB_010182ce:
  // 0x010182d8 分裂尾段 (pop {r2}; mov r8,r2; pop {r4,r5,r6,r7}; pop {r3}; add sp; bx r3),
  // Ghidra 把 bx r3 误读成跳表尾调. 三个前驱分支都直接给 r0 赋值 (0x01018298/0x010182cc/0x010182da),
  // 返回 r0 = pcVar1 (命中项基址) 或 0.
  return (_cg_ns_RakNet_RakPeer_RemoteSystemStruct *)(uintptr_t)pcVar1;
}

// ---- GetRemoteSystemFromSystemAddress @ 01018770
_cg_ns_RakNet_RakPeer_RemoteSystemStruct *RakNet::RakPeer::GetRemoteSystemFromSystemAddress(RakNet::SystemAddress n1, bool b2, bool b3)
{
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uint32_t uVar1 = 0;
  uintptr_t pcVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t unaff_r8 = 0;
  uint32_t uVar6 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar7 = 0;
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_c = n1;
  uStack_8 = b2;
  uStack_4 = b3;
  uVar7 = __unres(&uStack_c,__unres() + 0x1018792);
  uVar3 = (uint32_t)((uint64_t)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
  if (x6 == '\0') {
  if (__nf<int32_t>(this, 0xc) != 0) {
  iVar4 = 0;
  uVar1 = 0;
  uVar6 = 0xffffffff;
  do {
  while( true ) {
  uVar5 = uVar1;
  uVar7 = __unres(__nf<int32_t>(this, 0x22c) + iVar4 + 4,&uStack_c);
  uVar3 = (uint32_t)((uint64_t)uVar7 >> 0x20);
  if ((int)uVar7 != 0) break;
  LAB_010187b8:
  iVar4 = iVar4 + __unres();
  uVar1 = uVar5 + 1;
  if (__nf<uint32_t>(this, 0xc) <= uVar5 + 1) goto LAB_010187f6;
  }
  pcVar2 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + iVar4);
  if (((uint32_t)__unres()) != '\0') goto LAB_01018816;
  if (uVar6 != 0xffffffff) goto LAB_010187b8;
  iVar4 = iVar4 + __unres();
  uVar1 = uVar5 + 1;
  uVar6 = uVar5;
  } while (uVar5 + 1 < __nf<uint32_t>(this, 0xc));
  LAB_010187f6:
  uVar7 = CONCAT44(uVar3,uVar6);
  if (x7 < (uVar6 != 0xffffffff)) {
  LAB_01018808:
  uVar3 = (uint32_t)((uint64_t)uVar7 >> 0x20);
  pcVar2 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + (int)uVar7 * 0x1210);
  goto LAB_01018816;
  }
  }
  }
  else {
  uVar7 = __unres(((uintptr_t)this),&uStack_c);
  uVar3 = (uint32_t)((uint64_t)uVar7 >> 0x20);
  if ((int)uVar7 != -1) {
  if (x7 == 0) goto LAB_01018808;
  pcVar2 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + (int)uVar7 * 0x1210);
  if (((uint32_t)__unres()) != '\0') goto LAB_01018816;
  }
  }
  }
  pcVar2 = 0;
  LAB_01018816:
  // 0x01018824 分裂尾段 (pop {r2,r3,r4}; mov r8,r2; mov r9,r3; mov r10,r4; pop {r4,r5,r6,r7};
  // pop {r3}; add sp,#0x10; bx r3), Ghidra 把 bx r3 误读成跳表尾调. 四个前驱分支各自给 r0 赋值
  // (0x010187d8/0x01018814/0x01018848 为表基址+下标*0x1210, 0x01018850 为 0), 返回 r0 = pcVar2.
  return (_cg_ns_RakNet_RakPeer_RemoteSystemStruct *)(uintptr_t)pcVar2;
}

// ---- GetRemoteSystemIndex @ 010184b8

int RakNet::RakPeer::GetRemoteSystemIndex(RakNet::SystemAddress const& p1)
{
  // 0x010184b8: 先按地址取哈希桶 (+0x238 是桶数组), 再沿桶内索引链表逐项比 SystemAddress.
  // RemoteSystemStruct 步长 0x1210, 表基址在 +0x22c, 每项 systemAddress 在 +0x4.
  uint32_t h = this->RemoteSystemLookupHashIndex(p1);
  uintptr_t pEntry = ((uintptr_t *)(uintptr_t)__nf<uint32_t>(this, 0x238))[h];
  RakNet::SystemAddress *pAddr = 0;
  uint32_t uIdx = 0;
  for (;;) {
  if (pEntry == 0) return -1;
  uIdx = __nf<uint32_t>((void *)pEntry, 0x0);
  pAddr = (RakNet::SystemAddress *)(uintptr_t)
  ((uintptr_t)uIdx * 0x1210 + (uintptr_t)__nf<uint32_t>(this, 0x22c) + 4);
  // SystemAddress::operator== (0x010164ac) 头里未声明, 就地展开成 sin_port 相等 && EqualsExcludingPort.
  if ((__nf<uint16_t>(pAddr, 0x2) == __nf<uint16_t>(&p1, 0x2)) && pAddr->EqualsExcludingPort(p1)) {
  return (int)uIdx;
  }
  pEntry = (uintptr_t)__nf<uint32_t>((void *)pEntry, 0x4);
  }
}
// ---- GetSystemIndexFromGuid @ 010180a0
void RakNet::RakPeer::GetSystemIndexFromGuid(RakNet::RakNetGUID n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
  uStack_8 = x2;
  uStack_4 = x3;
  iVar1 = __unres(&uStack_8,__unres() + 0x10180ac,x2,x3,x3) ;
  if ((iVar1 == 0) && (iVar1 = __unres(&uStack_8,(uintptr_t)raw_at(this, 0x390)), iVar1 == 0)) {
  uVar3 = (uint)x4;
  if (uVar3 == __unres()) {
  LAB_01018126:
  uVar2 = __nf<uint32_t>(this, 0xc);
  }
  else {
  uVar2 = __nf<uint32_t>(this, 0xc);
  if (uVar3 < uVar2) {
  iVar1 = __unres(__nf<int32_t>(this, 0x22c) + uVar3 * 0x1210 + __unres(),&uStack_8,0x22c ,__unres(),x3);
  if (iVar1 != 0) {
  uVar3 = (uint)x4;
  goto LAB_010180bc;
  }
  goto LAB_01018126;
  }
  }
  iVar1 = 0;
  uVar3 = 0;
  if (uVar2 != 0) {
  do {
  iVar4 = __nf<int32_t>(this, 0x22c) + iVar1;
  iVar4 = __unres(iVar4 + __unres(),&uStack_8,__unres(),iVar4,x3);
  if (iVar4 != 0) {
  // 未还原: *(short *)(*(int *)(param_1 + 0x22c) + iVar1 + iRam01018164) = (short)uVar3;
  goto LAB_010180bc;
  }
  uVar3 = uVar3 + 1;
  iVar1 = iVar1 + __unres();
  } while (uVar3 < __nf<uint32_t>(this, 0xc));
  }
  }
  uVar3 = 0xffffffff;
  LAB_010180bc:
  // 未还原: /* WARNING: Could not recover jumptable at 0x010180c2. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)(uVar3);
  return;
}

// ---- IsLoopbackAddress @ 01019068
int RakNet::RakPeer::IsLoopbackAddress(RakNet::AddressOrGUID const& p1, bool b2)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  iVar1 = __unres(p1,__unres() + 0x1019080);
  if (iVar1 == 0) {
  iVar1 = __unres() + 0x101908e;
// 编译降级: p1 = ((uintptr_t)((uintptr_t)&p1 + 16));
  iVar4 = ((uintptr_t)((uintptr_t)this) + 980);
  iVar5 = __unres() + ((uintptr_t)this);
  do {
  iVar2 = __unres(iVar4,iVar1);
  if (iVar2 == 0) break;
  if (b2 == 0) {
  iVar3 = __unres(iVar4,p1);
  }
  else {
  iVar3 = __unres(iVar4,p1);
  }
  if (iVar3 != 0) {
  return iVar2;
  }
  iVar4 = iVar4 + 0x14;
  } while (iVar4 != iVar5);
  if (b2 == 0) {
  iVar1 = __unres();
  }
  else {
  iVar1 = __unres(p1,((uintptr_t)((uintptr_t)this) + 936));
  }
  }
  else {
  iVar1 = __unres(p1,(uintptr_t)raw_at(this, 0x390));
  }
  return iVar1;
}

// ---- NotifyAndFlagForShutdown @ 0101fa38
void RakNet::RakPeer::NotifyAndFlagForShutdown(RakNet::SystemAddress n1, bool b2, unsigned char n3, PacketPriority n4)
{
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  int32_t iVar1 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar2 = 0;
  uint32_t uStack_178 = 0;
  uint32_t uStack_174 = 0;
  uint16_t uStack_170 = 0;
  uint8_t auStack_168[28];
  uint32_t auStack_14c[4];
  uint32_t uStack_140 = 0;
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_c = n1;
  uStack_8 = b2;
  uStack_4 = n3;
  __unres(((uintptr_t)auStack_14c),1);
// 编译降级: uStack_178 = CONCAT31(((uint24_t)((uint64_t)uStack_178 >> 8)),0x15);
  __unres(((uintptr_t)auStack_14c),&uStack_178,8,1);
  if (x6 == '\0') {
  __unres(&uStack_178);
  __unres(auStack_168);
  uStack_178 = ((uint32_t)__unres());
  uStack_174 = ((uint32_t)__unres());
  uStack_170 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_168),&uStack_c);
  __unres(((uintptr_t)this),uStack_140,auStack_14c[0],x8,3,(int)x7,&uStack_178,0,1,0);
  }
  else {
  __unres(&uStack_178);
  __unres(auStack_168);
  uStack_178 = ((uint32_t)__unres());
  uStack_174 = ((uint32_t)__unres());
  uStack_170 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_168),&uStack_c);
  __unres();
  __unres(((uintptr_t)this),uStack_140,auStack_14c[0],x8,3,(int)x7,&uStack_178,0,0);
  iVar1 = __unres(((uintptr_t)this),uStack_c,uStack_8,uStack_4,n4,x5,1,1) ;
  // 未还原: *(undefined4 *)(iVar1 + iRam0101fb74) = 1;
  }
  uVar2 = __unres(auStack_14c);
  // 未还原: /* WARNING: Could not recover jumptable at 0x0101fb0e. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),unaff_r8);
  return;
}

// ---- OnConnectedPong @ 01019aec
void RakNet::RakPeer::OnConnectedPong(unsigned long long n1, unsigned long long n2, _cg_ns_RakNet_RakPeer_RemoteSystemStruct* p3)
{
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t piVar6 = 0;
  uintptr_t puVar7 = 0;
  uint16_t uVar8 = 0;
  uint64_t uVar9 = 0;
  int32_t iStack_28 = 0;
  uVar9 = __unres();
if (0) {
  iStack_28 = (int)uVar9 - n2;
  uVar8 = (uint16_t)iStack_28;
  }
  else {
  uVar8 = 0;
  iStack_28 = 0;
  }
  puVar7 = (uintptr_t)(__unres() + x6);
  uVar3 = ((uint32_t)__unres());
  uVar5 = ((uint32_t)__unres());
  // 未还原: *(undefined2 *)(param_7 + uVar3 * 0x10 + iRam01019bd4) = uVar8;
// 编译降级: uVar4 = n2 >> 1 | p3 << 0x1f;
  uVar1 = x4 - uVar4;
  uVar2 = (uint)(uVar9 >> 1);
  piVar6 = (uintptr_t)(x6 + (uVar3 + 0x118) * 0x10);
  // 未还原: *piVar6 = uVar1 - uVar2;
  // 未还原: piVar6[1] = (((param_6 - (param_4 >> 1)) - (uint)(param_5 < uVar4)) - (int)((uVar9 >> 1) >> 0x20)) - (uint)(uVar1 < uVar2);
  if ((((uint32_t)__unres()) == __unres()) || (iStack_28 < (int)(uint)((uint32_t)__unres()))) {
  // 未还原: *(undefined2 *)(param_7 + iRam01019bd8) = uVar8;
  }
  uVar1 = uVar3 + 1;
  uVar5 = uVar5 + (0xfffffffe < uVar3);
  if ((uVar1 == 5) && (uVar5 == 0)) {
  uVar1 = 0;
  uVar5 = 0;
  }
  // 未还原: *puVar7 = uVar1;
  // 未还原: puVar7[1] = uVar5;
  return;
}

// ---- OnConnectionRequest @ 010196e8
void RakNet::RakPeer::OnConnectionRequest(_cg_ns_RakNet_RakPeer_RemoteSystemStruct* p1, unsigned long long n2)
{
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  uintptr_t puVar2 = 0;
  uintptr_t puVar3 = 0;
  uint32_t uStack_190 = 0;
  uint32_t uStack_18c = 0;
  uint8_t uStack_185 = 0;
  uint8_t auStack_184[4];
  uint16_t uStack_180 = 0;
  uint16_t uStack_17e = 0;
  uint32_t uStack_17c = 0;
  uint8_t auStack_178[8];
  uint8_t auStack_170[8];
  uint64_t uStack_168 = 0;
  uint32_t uStack_160 = 0;
  uint32_t uStack_15c = 0;
  uint32_t auStack_158[7];
  uint32_t auStack_13c[4];
  uint32_t uStack_130 = 0;
  uStack_190 = n2;
  uStack_18c = x3;
  __unres(auStack_13c);
  // 未还原: uStack_168._0_4_ = CONCAT31(uStack_168._1_3_,0x10);
  __unres(((uintptr_t)auStack_13c),&uStack_168,8,1);
// 编译降级: __unres()<__unres()>(((uintptr_t)auStack_13c),((uintptr_t)p1 + 4));
  uStack_180 = __unres(((uintptr_t)this),__nf<uint32_t>(p1, 0x4),__nf<uint32_t>(p1, 0x8), __nf<uint32_t>(p1, 0xc),__nf<uint32_t>(p1, 0x10), __nf<uint32_t>(p1, 0x14),1);
  iVar1 = __unres();
  if (iVar1 == 0) {
  __unres(&uStack_180,((uintptr_t)auStack_184),2);
  __unres(((uintptr_t)auStack_13c),((uintptr_t)auStack_184),0x10,1);
  }
  else {
  __unres(((uintptr_t)auStack_13c),&uStack_180,0x10,1);
  }
  puVar2 = (uintptr_t)(__unres() + ((uintptr_t)this));
  puVar3 = (uintptr_t)(((uintptr_t)((uintptr_t)this) + 980));
  do {
  while( true ) {
  uStack_185 = __unres(puVar3);
  __unres(((uintptr_t)auStack_13c),&uStack_185,8,1);
  iVar1 = __unres(puVar3);
  if (iVar1 != 4) break;
  // 未还原: uStack_168._0_4_ = *puVar3;
  uStack_160 = ((uint32_t)__unres());
  uStack_15c = ((uint32_t)__unres());
  auStack_158[0] = ((uint32_t)__unres());
  uStack_17c = ~((uint32_t)__unres());
  __unres(((uintptr_t)auStack_13c),&uStack_17c,0x20,1);
  uStack_17e = __unres(&uStack_168);
  __unres(((uintptr_t)auStack_13c),&uStack_17e,0x10,1);
  puVar3 = puVar3 + 5;
  if (puVar3 == puVar2) goto LAB_010197e0;
  }
  puVar3 = puVar3 + 5;
  } while (puVar3 != puVar2);
  LAB_010197e0:
  iVar1 = __unres();
  if (iVar1 == 0) {
  __unres(&uStack_190,((uintptr_t)auStack_178),8);
  __unres(((uintptr_t)auStack_13c),((uintptr_t)auStack_178),0x40,1);
  }
  else {
  __unres(((uintptr_t)auStack_13c),&uStack_190,0x40,1);
  }
  uStack_168 = __unres();
  iVar1 = __unres();
  if (iVar1 == 0) {
  __unres(&uStack_168,((uintptr_t)auStack_170),8);
  __unres(((uintptr_t)auStack_13c),((uintptr_t)auStack_170),0x40,1);
  }
  else {
  __unres(((uintptr_t)auStack_13c),&uStack_168,0x40,1);
  }
  __unres(&uStack_168);
  __unres(auStack_158);
  // 未还原: uStack_168._0_4_ = *(undefined4 *)((uintptr_t)iRam010198c4);
  // 未还原: uStack_168._4_4_ = *(undefined4 *)((uintptr_t)iRam010198c4);
  uStack_160 = CONCAT22(((uint16_t)((uint64_t)uStack_160 >> 16)),((uint32_t)__unres()));
  __unres(((uintptr_t)auStack_158),((uintptr_t)p1 + 4));
  __unres();
  __unres(((uintptr_t)this),uStack_130,auStack_13c[0],0,3,0,&uStack_168,0,0);
  __unres(auStack_13c);
  return;
}

// ---- ParseConnectionRequestPacket @ 010198c8
void RakNet::RakPeer::ParseConnectionRequestPacket(_cg_ns_RakNet_RakPeer_RemoteSystemStruct* p1, RakNet::SystemAddress const& p2, char const* p3, int n4)
{
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
  uintptr_t x10 = 0;
  uintptr_t x11 = 0;
  uintptr_t x12 = 0;
  uintptr_t x13 = 0;
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  uintptr_t puVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t uVar8 = 0;
  int32_t iVar9 = 0;
  uint32_t uVar10 = 0;
  uint64_t uVar11 = 0;
  uint8_t uStack00000034 = 0;
  uint8_t uStack00000038 = 0;
  uint8_t uStack0000003c = 0;
  uint8_t uStack00000044 = 0;
  uint8_t uStack0000005c = 0;
  uint8_t uStack00000064 = 0;
  uint8_t uStack00000068 = 0;
  uint8_t uStack00000170 = 0;
  uint8_t uStack0000017c = 0;
  int32_t aiStack_7ffffffc[32];
  iVar5 = __unres();
  iVar9 = __unres() + 0x7fffffd8;
  iVar4 = __unres() + 0x7fffffd8;
// 编译降级: puVar1 = ((uintptr_t)&uStack0000005c + __unres)();
  __unres(puVar1,p3,((uint32_t)__unres()),0);
  __unres(puVar1,1);
  puVar2 = ((uintptr_t)&x13 + iVar5);
  __unres(puVar2);
  iVar6 = __unres();
  if (iVar6 == 0) {
  iVar6 = __unres(puVar1,((uintptr_t)&x11 + iVar5),0x40,1);
  if (iVar6 != 0) {
  __unres(((uintptr_t)&x11 + iVar5),puVar2,8);
  }
  }
  else {
  __unres(puVar1,puVar2,0x40,1);
  }
  iVar6 = __unres();
  if (iVar6 == 0) {
  // 未还原: *(undefined1 **)(&param_7 + iVar5) = &uStack00000170 + iVar5;
  iVar6 = __unres(puVar1,((uintptr_t)&uStack00000170 + iVar5),0x40,1);
  if (iVar6 != 0) {
  __unres(((uint32_t)__unres()),((uintptr_t)&x9 + iVar5),8);
  }
  }
  else {
  __unres(puVar1,((uintptr_t)&x9 + iVar5),0x40,1);
  }
  __unres(puVar1,(uintptr_t)((int)__reg_00000054 + 0x13) + iVar5,8,1);
  uVar7 = ((uint32_t)__unres()) + 7U >> 3;
  if (((uint)__nf<uint8_t>(this, 0x228) == ((uint32_t)__unres()) - uVar7) && (iVar6 = __unres(((uint32_t)__unres()) + uVar7,((uintptr_t)((uintptr_t)this) + 296)), iVar6 == 0)) {
  // 未还原: *(undefined4 *)(param_2 + iRam01019ac8) = 5;
  __unres(((uintptr_t)this),p1,((uint32_t)__unres()), ((uint32_t)__unres()));
  __unres(puVar1);
  }
  else {
  puVar2 = ((uintptr_t)&uStack00000170 + iVar5);
  // 未还原: *(undefined1 **)(&param_7 + iVar5) = puVar2;
  __unres(puVar2);
  puVar3 = ((uintptr_t)&uStack00000034 + iVar5);
  // 未还原: *puVar3 = 0x18;
  __unres(puVar2,puVar3,8,1);
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar9) = *(undefined4 *)((uintptr_t)iRam01019ac0);
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = *(undefined4 *)((uintptr_t)iRam01019ac0);
  uVar8 = __unres();
  iVar9 = __unres();
  if (iVar9 == 0) {
  __unres(uVar8,puVar3,8);
  __unres(((uint32_t)__unres()),puVar3,0x40,1);
  }
  else {
  __unres(((uint32_t)__unres()),uVar8,0x40,1);
  }
  uVar10 = ((uint32_t)__unres());
  iVar9 = ((uint32_t)__unres());
  __unres(puVar3);
  __unres(((uintptr_t)&uStack00000044 + iVar5));
  uVar8 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000034 + iVar5) = *(undefined4 *)((uintptr_t)iRam01019ac4);
  // 未还原: *(undefined4 *)(&uStack00000038 + iVar5) = uVar8;
  // 未还原: *(undefined2 *)(&uStack0000003c + iVar5) = *(undefined2 *)((uintptr_t)iRam01019ac4);
  __unres(((uintptr_t)&uStack00000044 + iVar5),p2);
  uVar11 = __unres();
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar4) = 2;
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar5 + 0x7ffffff0) = (int)uVar11;
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar5 + 0x7ffffff4) = (int)((ulonglong)uVar11 >> 0x20);
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = 0;
  // 未还原: *(undefined1 **)((int)aiStack_7ffffffc + iVar5 + 0x7fffffe0) = puVar3;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar5 + 0x7fffffe4) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar5 + 0x7fffffe8) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar5 + 0x7ffffff8) = 0;
  __unres(((uintptr_t)this),uVar10,iVar9 + 7U >> 3);
  uVar8 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(param_2 + iRam01019ac8) = 2;
  __unres(uVar8);
  __unres(puVar1);
  }
  return;
}

// ---- PingInternal @ 01019568
void RakNet::RakPeer::PingInternal(RakNet::SystemAddress n1, bool b2, PacketReliability n3)
{
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t pcVar3 = 0;
  uint32_t unaff_r8 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  int64_t lVar4 = 0;
  uint64_t uVar5 = 0;
  uint64_t uStack_178 = 0;
  uint32_t uStack_170 = 0;
  uint32_t uStack_16c = 0;
  uint16_t uStack_168 = 0;
  uint8_t auStack_160[28];
  uint32_t auStack_144[4];
  uint32_t uStack_138 = 0;
  uint32_t uStack_c = 0;
  uint32_t uStack_8 = 0;
  uint32_t uStack_4 = 0;
// 编译降级: uStack_c = n1;
  uStack_8 = b2;
// 编译降级: uStack_4 = n3;
  if (((uint32_t)__unres()) == ((uint32_t)__unres())) {
  uVar1 = __nf<uint8_t>(this, 0x8) ^ 1;
  }
  else {
  uVar5 = __unres();
// 编译降级: n1 = (uint)((uint64_t)uVar5 >> 0x20);
  uVar1 = (uint)uVar5;
  }
// 编译降级: lVar4 = (uint64_t)n1 << 0x20;
  if (uVar1 == 0) goto LAB_0101959c;
  __unres(((uintptr_t)auStack_144),9);
  uStack_170 = uStack_170 & 0xffffff00;
  __unres(((uintptr_t)auStack_144),&uStack_170,8,1);
  uStack_178 = __unres();
  iVar2 = __unres();
  if (iVar2 == 0) {
  __unres(&uStack_178,&uStack_170,8);
  __unres(((uintptr_t)auStack_144),&uStack_170,0x40,1);
  if (x6 == '\0') goto LAB_01019662;
  LAB_010195ec:
  __unres(&uStack_170);
  __unres(auStack_160);
  uStack_170 = ((uint32_t)__unres());
  uStack_16c = ((uint32_t)__unres());
  uStack_168 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_160),&uStack_c);
  __unres();
  __unres(((uintptr_t)this),uStack_138,auStack_144[0],0,x7,0,&uStack_170,0,0);
  }
  else {
  __unres(((uintptr_t)auStack_144),&uStack_178,0x40,1);
  if (x6 != '\0') goto LAB_010195ec;
  LAB_01019662:
  pcVar3 = ((uint32_t)__unres());
  __unres(&uStack_170);
  __unres(auStack_160);
  uStack_170 = ((uint32_t)__unres());
  uStack_16c = ((uint32_t)__unres());
  uStack_168 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_160),&uStack_c);
  // 未还原: (*pcVar3)(param_1,auStack_144,0,param_8,0,&uStack_170,0,0);
  }
  lVar4 = __unres(auStack_144);
  LAB_0101959c:
  // 未还原: /* WARNING: Could not recover jumptable at 0x010195ac. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)((int)lVar4,(int)((ulonglong)lVar4 >> 0x20),unaff_r8);
  return;
}

// ---- PopBufferedPacket @ 01019228

undefined4 RakNet::RakPeer::PopBufferedPacket()
{
  // 0x01019228: 从 bufferedPacketsQueue 摘一个 Packet. 队列 {基址, 读指针, 写指针, 容量}
  // 在 +0x308/+0x30c/+0x310/+0x314, 由 +0x318 互斥量保护.
  RakNet::SimpleMutex *pMutex = (RakNet::SimpleMutex *)raw_at(this, 0x318);
  uint32_t *pSlots = 0;
  uint32_t uHead = 0;
  uint32_t uTail = 0;
  uint32_t uSize = 0;
  uint32_t uItem = 0;
  int32_t iVar1 = 0;
  pMutex->Lock();
  uHead = __nf<uint32_t>(this, 0x30c);
  uTail = __nf<uint32_t>(this, 0x310);
  uSize = (uint32_t)__nf<int32_t>(this, 0x314);
  if (uTail < uHead) {
  uTail = uTail + uSize;
  }
  if (uTail == uHead) {
  pMutex->Unlock();
  return 0;
  }
  pSlots = (uint32_t *)(uintptr_t)__nf<uint32_t>(this, 0x308);
  iVar1 = (int32_t)(uHead + 1);
  __nf<int32_t>(this, 0x30c) = iVar1;
  if (iVar1 == (int32_t)uSize) {
  __nf<uint32_t>(this, 0x30c) = 0;
  uItem = pSlots[uSize - 1];
  }
  else if (iVar1 != 0) {
  uItem = pSlots[uHead];
  }
  else {
  uItem = pSlots[uSize - 1];
  }
  pMutex->Unlock();
  return (undefined4)uItem;
}
// ---- PushBufferedPacket @ 0101dd90
void RakNet::RakPeer::PushBufferedPacket(RakNet::RNS2RecvStruct* p1)
{
  uint32_t auStack_14[4];
// 编译降级: auStack_14[0] = p1;
  __unres(((uintptr_t)((uintptr_t)this) + 792));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 776),((uintptr_t)auStack_14),__unres() + 0x101ddb2,__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 792));
  return;
}

// ---- ReferenceRemoteSystem @ 0101b6f4
void RakNet::RakPeer::ReferenceRemoteSystem(RakNet::SystemAddress const& p1, unsigned int n2)
{
  uint32_t __reg_00000054 = 0;
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  uint32_t uStack_28 = 0;
  uint32_t uStack_24 = 0;
  iVar2 = n2 * 0x1210;
  iVar3 = __nf<int32_t>(this, 0x22c) + iVar2;
  uStack_34 = ((uint32_t)__unres());
  uStack_30 = ((uint32_t)__unres());
  uStack_2c = ((uint32_t)__unres());
  uStack_28 = ((uint32_t)__unres());
  uStack_24 = ((uint32_t)__unres());
  iVar3 = __unres(&uStack_34,__unres() + 0x101b732,(int)__reg_00000054 + -0x20, iVar3 + 0x18);
  if (iVar3 != 0) {
  iVar3 = __unres(((uintptr_t)this),&uStack_34);
  if (iVar3 == __nf<int32_t>(this, 0x22c) + iVar2) {
  __unres(((uintptr_t)this),&uStack_34);
  }
  }
  __unres(((uintptr_t)this),p1);
  __unres(__nf<int32_t>(this, 0x22c) + iVar2 + 4,p1);
  iVar2 = __unres(((uintptr_t)this),p1);
// 编译降级: piVar1 = (uintptr_t)__unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 572),__unres() + 0x101b768,__unres());
  iVar3 = ((uint32_t)__unres());
  if (iVar3 == 0) {
  // 未还原: piVar1[1] = 0;
  // 未还原: *piVar1 = param_3;
  // 未还原: *(int **)(*(int *)(param_1 + 0x238) + iVar2 * 4) = piVar1;
  }
  else {
  while (((uint32_t)__unres()) != 0) {
  iVar3 = ((uint32_t)__unres());
  }
// 编译降级: piVar1 = (uintptr_t)__unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 572),__unres() + 0x101b78e,__unres());
  // 未还原: piVar1[1] = 0;
  // 未还原: *piVar1 = param_3;
  // 未还原: *(int **)(iVar3 + 4) = piVar1;
  }
  return;
}

// ---- RemoteSystemLookupHashIndex @ 0101834c
undefined4 RakNet::RakPeer::RemoteSystemLookupHashIndex(RakNet::SystemAddress const &p1)
{
  // 0x0101834c: 对 (remoteSystemListSize << 3) 取模; __aeabi_uidivmod 的余数在 r1, 即返回值.
  uint32_t h = RakNet::SystemAddress::ToInteger(p1);
  uint32_t mod = (uint32_t)(__nf<int32_t>(this, 0xc) << 3);
  return (undefined4)(h % mod);
}

// ---- RemoveFromActiveSystemList @ 01019000

void RakNet::RakPeer::RemoveFromActiveSystemList(RakNet::SystemAddress const& p1)
{
  // 0x01019000: activeSystemList 是 RemoteSystemStruct* 数组 (指针在 +0x230, 条数在 +0x234),
  // 每项的 systemAddress 在 +0x4. 命中则把尾项搬进该槽并减条数.
  uint32_t uVar2 = 0;
  uintptr_t *pList = 0;
  RakNet::SystemAddress *pSlot = 0;
  if (__nf<int32_t>(this, 0x234) != 0) {
  pList = (uintptr_t *)(uintptr_t)__nf<uint32_t>(this, 0x230);
  do {
  pSlot = (RakNet::SystemAddress *)(uintptr_t)(pList[uVar2] + 4);
  // SystemAddress::operator== (0x010164ac) = sin_port 相等 && EqualsExcludingPort, 头里未声明该运算符, 就地展开.
  if ((__nf<uint16_t>(pSlot, 0x2) == __nf<uint16_t>(&p1, 0x2)) && pSlot->EqualsExcludingPort(p1)) {
  // 尾项 (条数 - 1) 搬进被删槽位, 索引 * 4 是元素步进.
  pList[uVar2] = pList[(uint32_t)__nf<int32_t>(this, 0x234) - 1];
  __nf<int32_t>(this, 0x234) = __nf<int32_t>(this, 0x234) - 1;
  return;
  }
  uVar2 = uVar2 + 1;
  } while (uVar2 < __nf<uint32_t>(this, 0x234));
  }
}
// ---- ResetSendReceipt @ 01019acc
void RakNet::RakPeer::ResetSendReceipt()
{
  // 原库: SimpleMutex::Lock(0x4f8) -> nextSendReceipt(0x500)=1 -> Unlock.
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Lock();
  __nf<uint32_t>(this, 0x500) = 1;
  reinterpret_cast<RakNet::SimpleMutex *>(raw_at(this, 0x4f8))->Unlock();
  return;
}

// ---- SendBuffered @ 0101f5f0
void RakNet::RakPeer::SendBuffered(char const* p1, unsigned int n2, PacketPriority n3, PacketReliability n4, char n5, RakNet::AddressOrGUID n6, bool b7, _cg_ns_RakNet_RakPeer_RemoteSystemStruct_ConnectMode n8, unsigned int n9)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t apiStack_2c = 0;
  iVar5 = (uintptr_t)raw_at(this, 0x2d0);
  __unres(iVar5,p1,n4);
// 编译降级: piVar1 = (uintptr_t)__unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 700),__unres() + 0x101f63c,__unres());
  __unres(iVar5);
  if (piVar1 != 0) {
  __unres(piVar1 + 4);
  __unres(piVar1 + 8);
  }
  uVar4 = n2 + 7U >> 3;
  iVar3 = __unres() + 0x101f670;
  // 未还原: iVar2 = (*(code *)**(undefined4 **)((uintptr_t)iRam0101f73c))(uVar4,iVar3,uRam0101f744);
  // 未还原: piVar1[0x13] = iVar2;
  if (iVar2 == 0) {
  // 未还原: (*(code *)**(undefined4 **)((uintptr_t)iRam0101f74c))(iVar3,uRam0101f750);
  __unres(iVar5);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 700),piVar1,iVar3,__unres());
  __unres(iVar5);
  }
  else {
  __unres(iVar2,p1,uVar4);
  // 未还原: *piVar1 = param_3;
  // 未还原: piVar1[1] = param_4;
  // 未还原: piVar1[2] = param_5;
  // 未还原: *(undefined1 *)(piVar1 + 3) = param_6;
  iVar5 = __nf<uint32_t>(&n6, 0x4);
  // 未还原: piVar1[4] = *param_7;
  // 未还原: piVar1[5] = iVar5;
  // 未还原: *(short *)(piVar1 + 6) = (short)param_7[2];
  __unres(piVar1 + 8,((uintptr_t)((uintptr_t)&n6 + 16)));
  // 未还原: *(undefined1 *)(piVar1 + 0xe) = param_8;
  // 未还原: piVar1[0xf] = param_9;
  // 未还原: piVar1[0x1a] = param_10;
  // 未还原: piVar1[0x1b] = 0;
  // 未还原: apiStack_2c[0] = piVar1;
  __unres(((uintptr_t)((uintptr_t)this) + 744));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 728),apiStack_2c,__unres() + 0x101f6e4,0x3d);
  __unres(((uintptr_t)((uintptr_t)this) + 744));
if (0) {
  __unres(((uintptr_t)((uintptr_t)this) + 1192));
  }
  }
  return;
}

// ---- SendBufferedList @ 0101ed24
void RakNet::RakPeer::SendBufferedList(char const** p1, int const* p2, int n3, PacketPriority n4, PacketReliability n5, char n6, RakNet::AddressOrGUID n7, bool b8, _cg_ns_RakNet_RakPeer_RemoteSystemStruct_ConnectMode n9, unsigned int n10)
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t piVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t apiStack_2c = 0;
  if (0 < n3) {
// 编译降级: piVar2 = p2;
  iVar1 = 0;
  do {
  while (iVar3 = ((uint32_t)__unres()) + iVar1, 0 < ((uint32_t)__unres())) {
  piVar2 = piVar2 + 1;
  iVar1 = iVar3;
// 编译降级: if (piVar2 == p2 + n3) goto LAB_0101ed72;
  }
  piVar2 = piVar2 + 1;
  iVar3 = iVar1;
} while (0);
  LAB_0101ed72:
  if (iVar3 != 0) {
  iVar4 = __unres() + 0x101ed94;
  // 未还原: iVar1 = (*(code *)**(undefined4 **)((uintptr_t)iRam0101eed0))(iVar3,iVar4,uRam0101eed8);
  if (iVar1 == 0) {
  // 未还原: (*(code *)**(undefined4 **)((uintptr_t)iRam0101eef4))(iVar4,uRam0101eef8);
  }
  else {
  iVar4 = 0;
  iVar6 = 0;
  do {
  if (0 < ((uint32_t)__unres())) {
  __unres(iVar1 + iVar6,((uint32_t)__unres()));
  iVar6 = iVar6 + ((uint32_t)__unres());
  }
  iVar4 = iVar4 + 1;
// 编译降级: p2 = ((uintptr_t)p2 + 4);
// 编译降级: p1 = ((uintptr_t)p1 + 4);
  } while (iVar4 != n3);
  if ((b8 == '\0') && (iVar4 = __unres(((uintptr_t)this),n7,1), iVar4 != 0)) {
  __unres();
  // 未还原: (*(code *)**(undefined4 **)((uintptr_t)iRam0101eee8)) (iVar1,(uintptr_t)iRam0101eeec,uRam0101eef0);
  }
  else {
  __unres((uintptr_t)raw_at(this, 0x2d0));
// 编译降级: piVar2 = (uintptr_t)__unres()<__unres()>::
  __unres(((uintptr_t)((uintptr_t)this) + 700),__unres() + 0x101edea,__unres());
  __unres((uintptr_t)raw_at(this, 0x2d0));
  piVar5 = (uintptr_t)0x20;
  if (piVar2 != 0) {
  piVar5 = piVar2 + 8;
  __unres(piVar2 + 4);
  __unres(piVar5);
  }
  // 未还原: piVar2[0x13] = iVar1;
  // 未还原: *piVar2 = iVar3 << 3;
  // 未还原: piVar2[1] = param_5;
  // 未还原: piVar2[2] = param_6;
  // 未还原: *(undefined1 *)(piVar2 + 3) = param_7;
  iVar1 = __nf<uint32_t>(&n7, 0x4);
  // 未还原: piVar2[4] = *param_8;
  // 未还原: piVar2[5] = iVar1;
  // 未还原: *(short *)(piVar2 + 6) = (short)param_8[2];
  __unres(piVar5,((uintptr_t)((uintptr_t)&n7 + 16)));
  // 未还原: *(char *)(piVar2 + 0xe) = param_9;
  // 未还原: piVar2[0xf] = param_10;
  // 未还原: piVar2[0x1a] = param_11;
  // 未还原: piVar2[0x1b] = 0;
  // 未还原: apiStack_2c[0] = piVar2;
  __unres(((uintptr_t)((uintptr_t)this) + 744));
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 728),apiStack_2c,__unres() + 0x101ee74,0x3d);
  __unres(((uintptr_t)((uintptr_t)this) + 744));
if (0) {
  __unres(((uintptr_t)((uintptr_t)this) + 1192));
  }
  }
  }
  }
  }
  return;
}

// ---- SendConnectionRequest @ 0101b154
void RakNet::RakPeer::SendConnectionRequest(char const* p1, unsigned short n2, char const* p3, int n4, RakNet::PublicKey* p5, unsigned int n6, unsigned int n7, unsigned int n8, unsigned int n9, unsigned int n10)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uStack_48 = 0;
  uint32_t uStack_44 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint32_t uStack_38 = 0;
  int32_t aiStack_34[5];
  __unres(&uStack_48);
  // 0x0101b170: movs r3,#0xd9; lsls r3,r3,#2 (= 0x364); ldr r3,[r6,r3] —— 0x364 是远端系统槽数组,
  // 实参 n6 左移 2 后作字节下标, 取出的槽指针交给 0x0101b180 的 SystemAddress 构造.
  __unres(((uintptr_t)aiStack_34),
          *(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x364) + n6 * 4));
  uVar1 = __unres(aiStack_34);
  iVar2 = __unres(&uStack_48,p1,n2,uVar1);
  uVar1 = 2;
  if (iVar2 != 0) {
  iVar2 = __unres(((uintptr_t)this),uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,0,1);
  uVar1 = 3;
  if (iVar2 == 0) {
  iVar2 = __unres(0x150);
  __unres();
  aiStack_34[0] = iVar2;
  __unres(iVar2,&uStack_48);
  iVar2 = aiStack_34[0];
  uVar1 = __unres();
  iVar3 = aiStack_34[0];
  // 未还原: *(undefined4 *)(iVar2 + 0x18) = uVar1;
  // 未还原: *(undefined4 *)(iVar2 + 0x1c) = 0;
  // 未还原: *(undefined1 *)(aiStack_34[0] + 0x20) = 0;
  // 未还原: *(undefined4 *)(aiStack_34[0] + 0x24) = 0;
  // 未还原: *(undefined4 *)(aiStack_34[0] + 0x144) = 0;
  // 未还原: *(undefined4 *)(aiStack_34[0] + 0x130) = param_8;
  // 未还原: *(int *)(aiStack_34[0] + 300) = param_7;
  // 未还原: *(undefined4 *)(aiStack_34[0] + 0x148) = 1;
  // 未还原: *(undefined4 *)(aiStack_34[0] + 0x134) = param_9;
  // 未还原: *(undefined4 *)(aiStack_34[0] + 0x138) = param_10;
  __unres(aiStack_34[0] + 0x2a,p3,n4);
  // 未还原: *(char *)(iVar3 + 0x12a) = (char)param_5;
  // 未还原: *(undefined4 *)(iVar3 + 0x13c) = param_11;
  iVar2 = ((uintptr_t)((uintptr_t)this) + 692);
  __unres(iVar2);
  uVar6 = 0;
  while( true ) {
  uVar5 = __nf<uint32_t>(this, 0x2a8);
  uVar4 = __nf<uint32_t>(this, 0x2ac);
  if (uVar4 < uVar5) {
  uVar4 = uVar4 + __nf<int32_t>(this, 0x2b0);
  }
  if (uVar4 - uVar5 <= uVar6) {
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 676),((uintptr_t)aiStack_34),__unres() + 0x101b2a4,__unres());
  __unres(iVar2);
  return;
  }
  uVar5 = uVar6 + uVar5;
  if (__nf<uint32_t>(this, 0x2b0) <= uVar5) {
  uVar5 = uVar5 - __nf<uint32_t>(this, 0x2b0);
  }
  iVar3 = __unres(((uint32_t)__unres()),&uStack_48);
  if (iVar3 != 0) break;
  uVar6 = uVar6 + 1;
  }
  __unres(iVar2);
  __unres(aiStack_34[0]);
  uVar1 = 4;
  }
  }
  return;
}

// ---- SendConnectionRequest @ 0101b344
void RakNet::RakPeer::SendConnectionRequest(char const* p1, unsigned short n2, char const* p3, int n4, RakNet::PublicKey* p5, unsigned int n6, unsigned int n7, unsigned int n8, unsigned int n9, unsigned int n10, RakNet::RakNetSocket2* p11)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iStack_38 = 0;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  uint32_t uStack_28 = 0;
  uint32_t uStack_24 = 0;
  __unres(&uStack_34);
  __unres(&uStack_34,p1,n2,0);
  iVar1 = __unres(((uintptr_t)this),uStack_34,uStack_30,uStack_2c,uStack_28,uStack_24,0,1);
  uVar3 = 3;
  if (iVar1 == 0) {
  iVar1 = __unres(0x150);
  __unres();
  iStack_38 = iVar1;
  __unres(iVar1,&uStack_34);
  iVar1 = iStack_38;
  uVar3 = __unres();
  iVar2 = iStack_38;
  // 未还原: *(undefined4 *)(iVar1 + 0x18) = uVar3;
  // 未还原: *(undefined4 *)(iVar1 + 0x1c) = 0;
  // 未还原: *(undefined1 *)(iStack_38 + 0x20) = 0;
  // 未还原: *(undefined4 *)(iStack_38 + 0x24) = 0;
  // 未还原: *(undefined4 *)(iStack_38 + 0x144) = 0;
  // 未还原: *(undefined4 *)(iStack_38 + 0x130) = param_8;
  // 未还原: *(undefined4 *)(iStack_38 + 300) = param_7;
  // 未还原: *(undefined4 *)(iStack_38 + 0x148) = 1;
  // 未还原: *(undefined4 *)(iStack_38 + 0x134) = param_9;
  // 未还原: *(undefined4 *)(iStack_38 + 0x138) = param_10;
  __unres(iStack_38 + 0x2a,p3,n4);
  // 未还原: *(char *)(iVar2 + 0x12a) = (char)param_5;
  // 未还原: *(undefined4 *)(iVar2 + 0x13c) = param_11;
  // 未还原: *(undefined4 *)(iVar2 + 0x144) = param_12;
  iVar1 = ((uintptr_t)((uintptr_t)this) + 692);
  __unres(iVar1);
  uVar6 = 0;
  while( true ) {
  uVar5 = __nf<uint32_t>(this, 0x2a8);
  uVar4 = __nf<uint32_t>(this, 0x2ac);
  if (uVar4 < uVar5) {
  uVar4 = uVar4 + __nf<int32_t>(this, 0x2b0);
  }
  if (uVar4 - uVar5 <= uVar6) {
// 编译降级: __unres()<__unres()*>::__unres(((uintptr_t)((uintptr_t)this) + 676),&iStack_38,__unres() + 0x101b46e,__unres());
  __unres(iVar1);
  return;
  }
  uVar5 = uVar6 + uVar5;
  if (__nf<uint32_t>(this, 0x2b0) <= uVar5) {
  uVar5 = uVar5 - __nf<uint32_t>(this, 0x2b0);
  }
  iVar2 = __unres(((uint32_t)__unres()),&uStack_34);
  if (iVar2 != 0) break;
  uVar6 = uVar6 + 1;
  }
  __unres(iVar1);
  __unres(iStack_38);
  uVar3 = 4;
  }
  return;
}

// ---- SendImmediate @ 01019298
uint RakNet::RakPeer::SendImmediate(char* p1, unsigned int n2, PacketPriority n3, PacketReliability n4, char n5, RakNet::AddressOrGUID n6, bool b7, bool b8, unsigned long long n9, unsigned int n10)
{
  uintptr_t x11 = 0;
  uintptr_t x12 = 0;
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t pcVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t puVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t piVar8 = 0;
  uint64_t uVar9 = 0;
  uint8_t auStack_80[16];
  uint32_t uStack_70 = 0;
  uint32_t uStack_6c = 0;
  uint32_t uStack_68 = 0;
  uint32_t auStack_60[4];
  uint32_t auStack_50[4];
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint32_t uStack_38 = 0;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  auStack_50[3] = (uint)n5;
  uStack_38 = (uint)b8;
// 编译降级: uStack_34 = n3;
  uStack_30 = n2;
// 编译降级: uStack_2c = p1;
  iVar1 = __unres(((uintptr_t)((uintptr_t)&n6 + 16)),__unres() + 0x10192e8);
  if (iVar1 == 0) {
  uVar9 = __unres(n6,__unres() + 0x101934c);
  if ((int)uVar9 != 0) {
  uStack_70 = __nf<uint32_t>(&n6, 0x8);
  uStack_6c = __nf<uint32_t>(&n6, 0xc);
  uVar2 = __unres(((uintptr_t)this),(int)((uint64_t)uVar9 >> 0x20),((uint32_t)__unres()),__nf<uint32_t>(&n6, 0x4));
  goto LAB_01019308;
  }
  if (b7 == '\0') {
  return 0;
  }
  uVar2 = 0xffffffff;
  }
  else {
  uStack_68 = 1;
  uStack_70 = __nf<uint32_t>(&n6, 0x1c);
  uStack_6c = __nf<uint32_t>(&n6, 0x20);
  uVar2 = __unres(((uintptr_t)this),__nf<uint32_t>(&n6, 0x10),__nf<uint32_t>(&n6, 0x14),__nf<uint32_t>(&n6, 0x18));
  LAB_01019308:
  if (b7 == '\0') {
  if (uVar2 == 0xffffffff) {
  return 0;
  }
  piVar8 = (uintptr_t)((uintptr_t)auStack_80);
  puVar6 = ((uintptr_t)auStack_60);
  iVar1 = __nf<int32_t>(this, 0x22c);
  pcVar3 = (uintptr_t)(iVar1 + uVar2 * 0x1210);
  if (((uint32_t)__unres()) == '\0') {
  return 0;
  }
  if (((uint32_t)__unres()) - 1U < 3) {
  return 0;
  }
  auStack_50[1] = 1;
  auStack_60[0] = uVar2;
  goto LAB_010193f6;
  }
  }
  uVar7 = __nf<uint32_t>(this, 0xc);
  iVar1 = -(uVar7 * 4 + 0xe & 0xfffffff8);
  piVar8 = (uintptr_t)(((uintptr_t)auStack_80) + iVar1 + 0x10);
  puVar6 = (uintptr_t)((int)((uintptr_t)auStack_50) + iVar1);
  if (uVar7 != 0) {
  auStack_50[1] = 0;
  uStack_3c = __unres() + 0x10193a2;
  iVar1 = 0;
  uVar4 = 0;
  LAB_010193ba:
  do {
  if (((uVar4 != uVar2) || (uVar2 == 0xffffffff)) && (pcVar3 = (uintptr_t)(__nf<int32_t>(this, 0x22c) + iVar1), ((uint32_t)__unres()) != '\0')) {
  iVar5 = __unres(pcVar3 + 4,uStack_3c);
  if (iVar5 == 0) {
  uVar7 = __nf<uint32_t>(this, 0xc);
  uVar4 = uVar4 + 1;
  iVar1 = iVar1 + __unres();
  if (uVar7 <= uVar4) break;
  goto LAB_010193ba;
  }
// 编译降级: ((uint32_t)__unres())] = uVar4;
  auStack_50[1] = auStack_50[1] + 1;
  uVar7 = __nf<uint32_t>(this, 0xc);
  }
  uVar4 = uVar4 + 1;
  iVar1 = iVar1 + __unres();
  } while (uVar4 < uVar7);
  if (auStack_50[1] != 0) {
  iVar1 = __nf<int32_t>(this, 0x22c);
  LAB_010193f6:
// 编译降级: uStack_40 = (uint)(n4 - 6U < 2 || n4 - 2U < 3);
  auStack_50[2] = __unres(n10,x11,__unres(),__unres());
  uVar2 = auStack_50[1];
  uStack_3c = 0;
  auStack_50[3] = auStack_50[3] & 0xff;
  uVar7 = 1;
  do {
  if ((uStack_3c < uStack_38) && (uVar7 == uVar2)) {
  iVar5 = __unres() *((uint32_t)__unres());
  // 未还原: *piVar8 = param_5;
  // 未还原: piVar8[1] = auStack_50[3];
  // 未还原: piVar8[2] = 0;
  // 未还原: piVar8[3] = *(int *)(iVar1 + iVar5 + 0x1200);
  // 未还原: piVar8[4] = param_11;
  // 未还原: piVar8[5] = param_12;
  // 未还原: piVar8[6] = param_13;
  __unres(iVar1 + iVar5 + 0xf8,uStack_2c,uStack_30,uStack_34);
  if (uStack_40 == 0) {
  return 1;
  }
  uStack_3c = 1;
  LAB_010194ac:
  iVar5 = iVar5 + __nf<int32_t>(this, 0x22c);
  // 未还原: *(uint *)(iVar5 + 0x11e0) = auStack_50[2];
  // 未还原: *(undefined4 *)(iVar5 + 0x11e4) = 0;
  }
  else {
  iVar5 = ((uint32_t)__unres()) * 0x1210;
  // 未还原: *piVar8 = param_5;
  // 未还原: piVar8[1] = auStack_50[3];
  // 未还原: piVar8[2] = 1;
  // 未还原: piVar8[3] = *(int *)(iVar1 + iVar5 + 0x1200);
  // 未还原: piVar8[4] = param_11;
  // 未还原: piVar8[5] = param_12;
  // 未还原: piVar8[6] = param_13;
  __unres(iVar1 + iVar5 + 0xf8,uStack_2c,uStack_30,uStack_34);
  if (uStack_40 != 0) goto LAB_010194ac;
  }
  if (uVar2 <= uVar7) {
  return uStack_3c;
  }
  puVar6 = puVar6 + 1;
  uVar7 = uVar7 + 1;
  iVar1 = __nf<int32_t>(this, 0x22c);
  } while ( true );
  }
  }
  return 0;
}

// ---- SetupBufferedPackets @ 01019224
void RakNet::RakPeer::SetupBufferedPackets()
{
  return;
}

// ---- ShiftIncomingTimestamp @ 01018ef4
void RakNet::RakPeer::ShiftIncomingTimestamp(unsigned char* p1, RakNet::SystemAddress const& p2)
{
  int32_t iVar1 = 0;
  bool bVar2;
  uint64_t uVar3 = 0;
  uint32_t uStack_148 = 0;
  int32_t iStack_144 = 0;
  uint8_t auStack_13c[8];
  uint8_t auStack_134[8];
  uint8_t auStack_12c[32];
  __unres(((uintptr_t)auStack_12c),p1,8,0);
  iVar1 = __unres();
  if (iVar1 == 0) {
  iVar1 = __unres(((uintptr_t)auStack_12c),((uintptr_t)auStack_13c),0x40,1);
  if (iVar1 != 0) {
  __unres(((uintptr_t)auStack_13c),&uStack_148,8);
  }
  }
  else {
  __unres(((uintptr_t)auStack_12c),&uStack_148,0x40,1);
  }
  uVar3 = __unres(((uintptr_t)this),((uint32_t)__unres()),__nf<uint32_t>(&p2, 0x4),__nf<uint32_t>(&p2, 0x8),__nf<uint32_t>(&p2, 0xc),__nf<uint32_t>(&p2, 0x10));
  bVar2 = uStack_148 < (uint)uVar3;
  uStack_148 = uStack_148 - (uint)uVar3;
  iStack_144 = (iStack_144 - (int)((uint64_t)uVar3 >> 0x20)) - (uint)bVar2;
  __unres(((uintptr_t)auStack_12c),0);
  iVar1 = __unres();
  if (iVar1 == 0) {
  __unres(&uStack_148,((uintptr_t)auStack_134),8);
  __unres(((uintptr_t)auStack_12c),((uintptr_t)auStack_134),0x40,1);
  }
  else {
  __unres(((uintptr_t)auStack_12c),&uStack_148,0x40,1);
  }
  __unres(auStack_12c);
  return;
}

// ---- ValidateRemoteSystemLookup @ 01018260
void RakNet::RakPeer::ValidateRemoteSystemLookup()
{
  return;
}

static_assert(sizeof(RakNet::RakNet_RakPeer_layout32) == 1288, "sizeof mismatch for RakNet::RakPeer");  // = operator new(0x508)

// 类现在有两个多态基类 (RakPeerInterface 主表 + RNS2EventHandler 次表), 虚表指针
// 由继承隐式提供, 因此 sizeof 只由 _pad_.../f.... 字段决定; 与 operator new(0x508) 对齐.
#if UINTPTR_MAX == 0xFFFFFFFFu
static_assert(sizeof(RakNet::RakPeer) == 0x508, "sizeof(RakPeer) 必须等于 0x508");
#endif
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0002_u8) == 2, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f008a_u8) == 138, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0098_u8) == 152, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f00d8_u8) == 216, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f00e6_u16) == 230, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f00e9_u8) == 233, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0130_u8) == 304, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0228_u8) == 552, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f023c_ptr) == 572, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0240_ptr) == 576, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0268_u32) == 616, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0280_ptr) == 640, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f028c_ptr) == 652, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0298_ptr) == 664, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02c4_u32) == 708, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02c8_u32) == 712, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02d8_u32) == 728, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02dc_u32) == 732, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02e0_u32) == 736, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02f4_u32) == 756, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02f8_u32) == 760, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f02fc_u32) == 764, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f030c_u32) == 780, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0310_u32) == 784, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0314_u32) == 788, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0328_u32) == 808, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f032c_u32) == 812, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0330_u32) == 816, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f033c_u32) == 828, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0340_u32) == 832, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0344_u32) == 836, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0348_u32) == 840, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f035c_u32) == 860, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0364_u32) == 868, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0368_u32) == 872, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f036c_u32) == 876, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f038c_u32) == 908, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0390_u32) == 912, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0394_u32) == 916, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03a0_u32) == 928, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03a4_u8) == 932, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03bc_u32) == 956, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03c0_u32) == 960, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03c4_ptr) == 964, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03c8_ptr) == 968, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03cc_u32) == 972, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f03d0_u32) == 976, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04a0_u32) == 1184, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04c0_u8) == 1216, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04e8_u32) == 1256, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04ec_u32) == 1260, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04f0_u32) == 1264, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f04f4_u32) == 1268, "offset mismatch");
static_assert(offsetof(RakNet::RakNet_RakPeer_layout32, f0500_u32) == 1280, "offset mismatch");
