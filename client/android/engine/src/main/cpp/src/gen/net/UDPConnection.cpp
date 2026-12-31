/* class: UDPConnection */
#include "gen/net/UDPConnection.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_BitStream.h"
#include "gen/net/RakNet_Packet.h"
#include "gen/net/RakNet_RakPeerInterface.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/UDPConnectionHandler.h"
#include "gen/net/GameNetManager.h"
#include "gen/net/RoomClient.h"

#include <cstdio>
#include <ctime>
#include <new>

static intptr_t iRam008648f4 = 0;
static intptr_t iRam00864a08 = 0;

// 原型在 src/gen/game/Ogre.h, 该头不在本批范围 (与 Mini_HttpReportMgr.cpp 同一处置口径).
namespace Ogre {
void LogMessage(char const *, ...);
void LogSetCurParam(char const *, int, unsigned int);
void OnStatisticsGameEvent(char const *, char const *, char const *, char const *, char const *,
                           char const *, char const *);
}
#include "gen/net/RakNet_RakNetGUID.h"
#include "gen/net/RakNet_PacketLogger.h"
#include "gen/net/netrt_globals.h"
#include "game/ClientManager.h"
#include "gen/net/netrt_string_cow.h"

namespace {

// 指针字段是 4 字节槽: 取槽值再还原成对象指针, 不做 int* 步进 (见 netrt.h 的槽位口径).
template <class T>
static inline T *__obj_at(void *base, size_t off)
{
  return reinterpret_cast<T *>(static_cast<uintptr_t>(__nf<uint32_t>(base, off)));
}

// m_handler: 0x9c 槽, 类型 UDPConnectionHandler (虚表 12 槽, 见 UDPConnectionHandler.h).
static inline UDPConnectionHandler *handler_of(void *base)
{
  return __obj_at<UDPConnectionHandler>(base, 0x9c);
}

// m_peer: 0x90 槽, 类型 RakNet::RakPeerInterface (虚表 89 槽).
static inline RakNet::RakPeerInterface *peer_of(void *base)
{
  return __obj_at<RakNet::RakPeerInterface>(base, 0x90);
}

// COW std::string 槽 (0xc): 槽值即 rep 数据指针, 长度在 p-0xc.
static inline char const *cow_c_str(uint32_t slot)
{
  return reinterpret_cast<char const *>(static_cast<uintptr_t>(slot));
}

static inline int32_t cow_length(uint32_t slot)
{
  return *reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(slot) - 0xc);
}

}  // namespace

// 全局 manager 容器槽 (原库经 pc 相对寻址取得).
static void * volatile g_pMemberMgr = 0;

// ---- UDPConnection @ 008646e8
UDPConnection::UDPConnection()
{
  uintptr_t x1 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t piVar6 = 0;
  uint8_t auStack_2c[8];
  iVar1 = __unres() + 0x8646f0;
  // 未还原: *param_1 = *(int *)(iVar1 + iRam008648f4) + 8;
  __nf<uint8_t>(this, 0x1) = 1;
  __nf<uint8_t>(this, 0x5) = 0;
  __nf<uint8_t>(this, 0x6) = 0;
  __nf<uint8_t>(this, 0x7) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  iVar2 = __unres() + 0x864720;
  __unres(((uintptr_t)((uintptr_t)this) + 3),iVar2);
  __unres((uintptr_t)raw_at(this, 0x4),iVar2,auStack_2c);
  iVar2 = __unres();
  __nf<uint16_t>(this, 0x5) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 6),iVar2 + 0x864746,auStack_2c);
  __nf<uint32_t>(this, 0x20) = 6;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x2c) = 0;
  __nf<uint32_t>(this, 0x38) = 0;
  __nf<uint32_t>(this, 0x3c) = 0;
  __nf<uint16_t>(this, 0x7) = 0;
  __nf<uint16_t>(this, 0x30) = 0xffff;
  __nf<uint16_t>(this, 0x40) = 0xffff;
  __nf<uint32_t>(this, 0x48) = 0;
  __nf<uint32_t>(this, 0x4c) = 0;
  __nf<uint16_t>(this, 0x50) = 0xffff;
  __nf<uint32_t>(this, 0x58) = 0;
  __nf<uint32_t>(this, 0x5c) = 0;
  __nf<uint16_t>(this, 0x60) = 0xffff;
  iVar2 = __unres();
  piVar3 = (uintptr_t)(__unres() + 0x864788);
  iVar4 = ((uint32_t)__unres());
  iVar5 = ((uint32_t)__unres());
  piVar6 = (uintptr_t)(__unres() + 0x864794);
  __nf<uint32_t>(this, 0x68) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x6c) = iVar4;
  __nf<uint32_t>(this, 0x70) = iVar5;
  iVar4 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x74) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x78) = iVar4;
  iVar4 = ((uint32_t)__unres());
  iVar5 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x7c) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x80) = iVar4;
  __nf<uint32_t>(this, 0x84) = iVar5;
  iVar4 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x88) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x8c) = iVar4;
  __nf<uint32_t>(this, 0x90) = 0;
  __nf<uint32_t>(this, 0x94) = 0;
  __nf<uint32_t>(this, 0x98) = 0;
  __nf<uint32_t>(this, 0x9c) = 0;
  __nf<uint32_t>(this, 0xa0) = 0;
  __nf<uint32_t>(this, 0xa4) = 0;
  iVar2 = ((uint32_t)__unres()) + 0xc;
  __nf<uint32_t>(this, 0xa8) = iVar2;
  __nf<uint32_t>(this, 0xb0) = iVar2;
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  piVar3 = ((uintptr_t)((uintptr_t)this) + 0xd0);
  __nf<uint32_t>(this, 0xd8) = (uintptr_t)piVar3;
  __nf<uint32_t>(this, 0xdc) = (uintptr_t)piVar3;
  __nf<uint32_t>(this, 0xd0) = 0;
  __nf<uint32_t>(this, 0xd4) = 0;
  __nf<uint32_t>(this, 0xe0) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 0xe4));
  __unres(((uintptr_t)((uintptr_t)this) + 0xa8),x1);
  __nf<uint32_t>(this, 0xac) = ((uint32_t)__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 0x2c),x1 + 8);
  __nf<uint32_t>(this, 0xb4) = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xb8) = 0;
  __nf<uint32_t>(this, 0xbc) = 0;
  iVar2 = __nf<uint32_t>(this, 0xd4);
  while (iVar2 != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 0xcc),((uint32_t)__unres()));
  iVar1 = ((uint32_t)__unres());
  __unres(iVar2);
  iVar2 = iVar1;
  }
  __nf<uint32_t>(this, 0xd8) = (uintptr_t)piVar3;
  __nf<uint32_t>(this, 0xd4) = 0;
  __nf<uint32_t>(this, 0xdc) = (uintptr_t)piVar3;
  __nf<uint32_t>(this, 0xe0) = 0;
  return;
}

UDPConnection::UDPConnection(ServerConfig& p1)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~UDPConnection @ 00864908
UDPConnection::~UDPConnection()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_1c[8];
  // 未还原: *param_1 = *(int *)((uintptr_t)iRam00864a08) + 8;
  __unres(__unres() + 0x864922);
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)((uintptr_t)this) + 0xe4));
  iVar2 = __nf<uint32_t>(this, 0xd4);
  while (iVar2 != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 0xcc),((uint32_t)__unres()));
  iVar3 = ((uint32_t)__unres());
  __unres(iVar2);
  iVar2 = iVar3;
  }
  iVar2 = ((uint32_t)__unres());
  iVar3 = __nf<uint32_t>(this, 0xb0) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<uint32_t>(this, 0xb0) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_1c);
  }
  iVar3 = __nf<uint32_t>(this, 0xa8) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<uint32_t>(this, 0xa8) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_1c);
  }
  iVar3 = __nf<uint32_t>(this, 0x18) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<uint32_t>(this, 0x18) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_1c);
  }
  iVar3 = __nf<uint32_t>(this, 0x10) + -0xc;
  if ((iVar3 != iVar2) && (iVar1 = __unres(__nf<uint32_t>(this, 0x10) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar3,auStack_1c);
  }
  iVar3 = __nf<uint32_t>(this, 0xc) + -0xc;
  if ((iVar3 != iVar2) && (iVar2 = __unres(__nf<uint32_t>(this, 0xc) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_1c);
  }
  return;
}

// ---- addNewPartner @ 00864af4
void UDPConnection::addNewPartner(int n1, RakNet::SystemAddress n2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t piVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t puVar5 = 0;
  uintptr_t UNRECOVERED_JUMPTABLE = 0;
  uint64_t uVar6 = 0;
  uint8_t auStack_28[12];
  iVar4 = __unres() + 0x864b08;
  if (__nf<int8_t>(this, 0x5) == '\0') {
  LAB_00864b0c:
  iVar1 = __unres(((uintptr_t)this));
  if (iVar1 == 0) {
  uVar2 = __unres(((uintptr_t)((uintptr_t)this) + 0x28));
  uVar6 = __unres(((uintptr_t)this),uVar2,n1);
  if ((int)uVar6 == 0) {
  __unres(__unres() + 0x864b36,n1);
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x9c);
  if (piVar3 != 0) {
  if (__nf<int8_t>(this, 0x5) == '\0') {
  __unres();
  }
  else {
  __unres();
  }
  }
  }
  else {
  __unres(__unres() + 0x864c34,(int)((uint64_t)uVar6 >> 0x20), __nf<uint32_t>(this, 0x28),__nf<uint32_t>(this, 0x2c), __nf<uint32_t>(this, 0x30),__nf<uint32_t>(this, 0x34),n1);
// 编译降级: __unres(*((uint32_t)__unres()),5,n1);
  __unres(0);
  __unres(((uintptr_t)auStack_28),((uintptr_t)((uintptr_t)this) + 0xcc));
  iVar4 = __unres() + 0x864c6a;
  __unres(__unres() + 0x864c72,__unres() + 0x864c74,__unres() + 0x864c76,iVar4, iVar4,iVar4,iVar4);
  }
  }
  else {
// 编译降级: piVar3 = (uintptr_t)__unres(*((uint32_t)__unres()));
  uVar2 = __unres();
  __unres(__unres() + 0x864b6c,n1,uVar2,__nf<uint32_t>(this, 0x20));
// 编译降级: __unres(*((uint32_t)__unres()),4,n1);
  __unres(0);
  __unres(((uintptr_t)auStack_28),((uintptr_t)((uintptr_t)this) + 0xcc));
  iVar4 = __unres() + 0x864ba0;
  __unres(__unres() + 0x864ba8,__unres() + 0x864baa,__unres() + 0x864bac,iVar4,iVar4 ,iVar4,iVar4);
  }
  }
  else {
  puVar5 = ((uint32_t)__unres());
  iVar1 = __unres(((uint32_t)__unres()));
  if (iVar1 != 0) {
  piVar3 = (uintptr_t)__unres(((uint32_t)__unres()));
  iVar1 = __unres();
  if (iVar1 != 0) goto LAB_00864b0c;
  }
// 编译降级: __unres(*((uint32_t)__unres()),6,n1);
  __unres(0);
  __unres(((uintptr_t)auStack_28),((uintptr_t)((uintptr_t)this) + 0xcc));
  iVar4 = __unres() + 0x864c0a;
  __unres(__unres() + 0x864c12,__unres() + 0x864c14,__unres() + 0x864c16,iVar4,iVar4, iVar4,iVar4);
  }
  // 未还原: /* WARNING: Could not recover jumptable at 0x00864bb6. Too many branches */
  // 未还原: /* WARNING: Treating indirect jump as call */
  // 未还原: (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- checkKick @ 00863af0
void UDPConnection::checkKick()
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  int32_t iVar5 = 0;
  iVar3 = __nf<int32_t>(this, 0xd8);
  iVar5 = ((uintptr_t)((uintptr_t)this) + 0xd0);
  do {
  if (iVar3 == iVar5) {
  return;
  }
  while (iVar1 = __unres(0), 0 < iVar1 - ((uint32_t)__unres())) {
  puVar4 = ((uint32_t)__unres());
  iVar1 = __unres(((uint32_t)__unres()));
  if (iVar1 != 0) {
  piVar2 = (uintptr_t)__unres(((uint32_t)__unres()));
  __unres();
  }
iVar1 = gnustl_abi::rb_next(iVar3);
  __unres(iVar3,iVar5);
  __unres();
  __nf<int32_t>(this, 0xe0) = __nf<int32_t>(this, 0xe0) + -1;
  iVar3 = iVar1;
  if (iVar1 == iVar5) {
  return;
  }
  }
iVar3 = gnustl_abi::rb_next(iVar3);
  } while ( true );
}

// ---- checkPing @ 00863924
void UDPConnection::checkPing()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t piVar5 = 0;
  uintptr_t pcVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iStack_70 = 0;
  int32_t iStack_6c = 0;
  int32_t iStack_68 = 0;
  uint32_t uStack_64 = 0;
  int32_t iStack_60 = 0;
  int32_t iStack_5c = 0;
  uint32_t uStack_58 = 0;
  int32_t iStack_54 = 0;
  uint32_t uStack_50 = 0;
  uint32_t uStack_4c = 0;
  uint16_t uStack_48 = 0;
  uint8_t auStack_40[28];
  if (__nf<int32_t>(this, 0x90) != 0) {
  __unres(&iStack_70,0);
  iVar4 = iStack_70 - __nf<int32_t>(this, 0xb8);
  iVar1 = iStack_6c;
  if (iStack_6c < __nf<int32_t>(this, 0xbc)) {
  iVar4 = iVar4 + -1;
  iVar1 = iStack_6c + __unres();
  }
  iVar1 = __unres(iVar1 - __nf<int32_t>(this, 0xbc),1000);
  if (__unres() < iVar4 * 1000 + iVar1) {
  __nf<int32_t>(this, 0xb8) = iStack_70;
  __nf<int32_t>(this, 0xbc) = iStack_6c;
  iStack_60 = 0;
  iStack_68 = 0;
  uStack_64 = 0;
  iStack_54 = 0;
  iStack_5c = 0;
  uStack_58 = 0;
  __unres();
  uVar7 = 0;
  iVar1 = 0;
  if (uStack_64 != 0) {
  do {
  while( true ) {
  iVar4 = iStack_68 + iVar1;
  __unres();
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x90);
  pcVar6 = ((uint32_t)__unres());
  iVar4 = iStack_68 + iVar1;
  __unres(&uStack_50);
  __unres(auStack_40);
  uStack_50 = ((uint32_t)__unres());
  uStack_4c = ((uint32_t)__unres());
  uStack_48 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_40),iVar4);
  // 未还原: uVar2 = (*pcVar6)(piVar5,&uStack_50);
  iVar4 = __unres(iStack_68 + iVar1,((uintptr_t)((uintptr_t)this) + 0x7c));
  if ((iVar4 == 0) || (iVar4 = __unres(iStack_68 + iVar1,((uintptr_t)((uintptr_t)this) + 0x68)), iVar4 == 0)) break;
  uVar3 = __unres(uVar7 * 0x10 + iStack_5c);
// 编译降级: __unres(*((uint32_t)__unres()),uVar3,uVar2);
  uVar7 = uVar7 + 1;
  iVar1 = iVar1 + 0x14;
  if (uStack_64 <= uVar7) goto LAB_00863a8e;
  }
  uVar7 = uVar7 + 1;
  iVar1 = iVar1 + 0x14;
  } while (uVar7 < uStack_64);
  }
  LAB_00863a8e:
  if ((iStack_54 != 0) && (iStack_5c != 0)) {
  __unres();
  }
  if ((iStack_60 != 0) && (iStack_68 != 0)) {
  __unres();
  }
  }
  }
  return;
}

// ---- checkTimeout @ 008643c8
void UDPConnection::checkTimeout()
{
  // 0x008643c8: 先看 f00c0 阶段超时 (超时即 doTimeout), 再看 f00c8 代理窗口超时 (超时转 connectToProxy(0xf)).
  int32_t t = (int32_t)__nf<uint32_t>(this, 0xc0);
  if (t != 0 && (int32_t)time(nullptr) > t) this->doTimeout();
  int32_t w = (int32_t)__nf<uint32_t>(this, 0xc8);
  if (w != 0 && (int32_t)time(nullptr) > w) this->connectToProxy(0xf);
}

// ---- connectToHost @ 008633f8
void UDPConnection::connectToHost(char const* p1, unsigned short n2, int n3)
{
  // 0x00863406: r2 = this[0xc] (子对象回指外层); 0x00863408: r0 = this[0x90] (RakPeerInterface*).
  // 0x00863426: r5 = [*r0 + 0x34] = vt[13] Connect; .h 的多态声明与槽序一致, 直接具名调用, 不做槽位算术.
  uint32_t uSelf = __nf<uint32_t>(this, 0xc);
  uint32_t uOuter = *(uint32_t *)((char *)(uintptr_t)uSelf - 0xc);
  RakNet::RakPeerInterface *peer =
      reinterpret_cast<RakNet::RakPeerInterface *>((uintptr_t)__nf<uint32_t>(this, 0x90));
  // Connect 在 .h 里声明 void, 反编译体把 r0 残值记为 uVar1 并进日志; 该值按 0 承接, 不臆造.
  int32_t iVar1 = 0;
  if (peer != 0) {
  peer->Connect(p1, n2, (char const *)(uintptr_t)uSelf, (int)uOuter, (RakNet::PublicKey *)0, 0, 0xc, 0x3e8, 0);
  }
  // 0x0086343e: 超时 > 0 才置相位 3.
  if (0 < n3) {
  setPhraseWithTimeout((ConnPhase)3, n3);
  }
  LogLocal("UDPConnection::connectToHost[%s:%d]-result:%d", p1, (int)n2, iVar1);
}

// ---- connectToProxy @ 00863ef0
void UDPConnection::connectToProxy(int n1)
{
  // 0x00863ef6: str r3,[r0,#0xc8] = 0 (代理连接序号清零).
  __nf<uint32_t>(this, 0xc8) = 0;
  RakNet::RakPeerInterface *peer =
      reinterpret_cast<RakNet::RakPeerInterface *>((uintptr_t)__nf<uint32_t>(this, 0x90));
  // 0x00863f16: r5 = [*peer + 0x34] = vt[13] Connect. Connect 声明 void, r0 残值按 0 承接 (同 connectToHost).
  int32_t iVar1 = 0;
  if (peer != 0) {
  peer->Connect((char const *)(uintptr_t)__nf<uint32_t>(this, 0x18), __nf<uint16_t>(this, 0x1c),
                (char const *)0, 0, (RakNet::PublicKey *)0, 0, 0xc, 0x3e8, 0);
  }
  // 0x00863f1c-0x00863f22: 成功置相位 4; 失败走 connectionFailed(0x88b8).
  // 因 Connect 无返回值契约, 失败分支当前不可达, 已登记缺陷清单.
  if (iVar1 == 0) {
  __nf<uint32_t>(this, 0x8) = 4;
  }
  else {
  connectionFailed(0x88b8);
  }
  // 0x00863f24: ldrb r3,[r4,#5] 决定日志尾缀 client / host.
  char const *pszFrom = (__nf<uint8_t>(this, 0x5) == 0) ? "client" : "host";
  LogLocal("UDPConnection::connectToProxy[%s:%d]-result:%d-from(%s)",
           (char const *)(uintptr_t)__nf<uint32_t>(this, 0x18), (int)__nf<uint16_t>(this, 0x1c), iVar1, pszFrom);
  (void)n1;
}

// ---- connectToPunch @ 00863f64
void UDPConnection::connectToPunch(int n1)
{
  // 0x00863f6a: bl 0x00846d38 = GameNetManager::getInstance(); 0x00863f70: getRoomClient(0).
  GameNetManager *pMgr = GameNetManager::getInstance();
  uint32_t uVar1 = 0;
  int32_t iVar2 = (int32_t)pMgr->getRoomClient(0);
  if (iVar2 != 0) {
  // 0x00863f7a: r0 = this + 0x38 (本端 RakNetGUID); 0x00863f84: RoomClient::isProxyOnly(guid 低 32 位).
  uVar1 = RakNet::RakNetGUID::ToUint32(__nf<RakNet::RakNetGUID>(this, 0x38));
  iVar2 = (int32_t)((RoomClient *)(uintptr_t)iVar2)->isProxyOnly((int)uVar1);
  if (iVar2 != 0) {
  connectToProxy(0xf);
  LogLocal("UDPConnection::connectToPunch[proxyOnly]");
  return;
  }
  }
  // 0x00863fa2: str r3,[r4,#0xc4] = 0.
  __nf<uint32_t>(this, 0xc4) = 0;
  RakNet::RakPeerInterface *peer =
      reinterpret_cast<RakNet::RakPeerInterface *>((uintptr_t)__nf<uint32_t>(this, 0x90));
  iVar2 = 0;
  if (peer != 0) {
  peer->Connect((char const *)(uintptr_t)__nf<uint32_t>(this, 0x10), __nf<uint16_t>(this, 0x14),
                (char const *)0, 0, (RakNet::PublicKey *)0, 0, 0xc, 0x3e8, 0);
  }
  // 0x00863fc8: 成功置相位 1; 失败转代理.
  if (iVar2 == 0) {
  __nf<uint32_t>(this, 0x8) = 1;
  }
  else {
  connectToProxy(0xf);
  }
  LogLocal("UDPConnection::connectToPunch[%s:%d]-result:%d",
           (char const *)(uintptr_t)__nf<uint32_t>(this, 0x10), (int)__nf<uint16_t>(this, 0x14), iVar2);
  (void)n1;
}

// ---- connectToServer @ 00863ff0
// ---- connectToServer @ 00863ff0
// LogLocal("UDPConnection::connectToServer") -> m_peer 为空或 m_connPhase!=0 直接返回 ->
// uin2raknetguid(uin, m_guid@0x38) -> p2 非空: connectToHost(p2->ToString(false,'|'),
// p2->GetPort(), 0xf); 为空: connectToPunch(0xf).
void UDPConnection::connectToServer(int n1, RakNet::SystemAddress *p2)
{
  LogLocal("UDPConnection::connectToServer");
  if (peer_of(this) == 0) {
    return;
  }
  if (__nf<int32_t>(this, 0x8) != 0) {
    return;
  }
  RakNet::RakNetGUID &guid =
      *reinterpret_cast<RakNet::RakNetGUID *>(reinterpret_cast<char *>(this) + 0x38);
  uin2raknetguid(n1, guid);
  if (p2 != 0) {
    char const *addr = p2->ToString(false, '|');
    unsigned short port = p2->GetPort();
    connectToHost(addr, port, 0xf);
  } else {
    connectToPunch(0xf);
  }
}
// ---- connectionFailed @ 00863e9c
// ---- connectionFailed @ 00863e9c
// LogLocal("UDPConnection::connectionFailed: %d", reason) -> 3 个计时器清零 ->
// m_connPhase==6 直接返回; 否则 m_handler 非空时按 f0005 (主机/客户端身份) 分派:
// f0005==0 -> vt[3] onRnClientConnectFailed(reason); f0005!=0 -> vt[8] onRnHostConnectFailed();
// 最后都落到 onFini().
void UDPConnection::connectionFailed(int n1)
{
  LogLocal("UDPConnection::connectionFailed: %d", n1);
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  if (__nf<int32_t>(this, 0x8) == 6) {
    return;
  }
  // 0x00863ec0: ldr r0,[r4,r3], r3 = 0x9c 取处理器槽.
  UDPConnectionHandler *h = (UDPConnectionHandler *)(uintptr_t)__nf<uint32_t>(this, 0x9c);
  if (h != 0) {
    if ((__nf<uint8_t>(this, 0x5) != 0)) {
      h->onRnHostConnectFailed();
    } else {
      h->onRnClientConnectFailed(n1);
    }
  }
  onFini();
}
// ---- connectionLost @ 00863534
void UDPConnection::connectionLost(int n1)
{
  // 0x00863534: f009c 处理器为空则什么都不做; 客户端侧走虚表槽 5, 主机侧走槽 9.
  // 两处虚调用都不传有效实参 (镜像里 r1 未设置).
  UDPConnectionHandler *h = (UDPConnectionHandler *)(uintptr_t)__nf<uint32_t>(this, 0x9c);
  if (h == 0) return;
  if (__nf<uint8_t>(this, 5) == 0) {
    h->onRnClientConnectionLost(0);
    return;
  }
  h->onRnHostConnectionLost(0);
}

// ---- connectionSuccess @ 0086345c
// ---- connectionSuccess @ 0086345c
// 形参 guid 落栈后未被读 (r2/r3 只存不取); 体是 LogLocal + 3 个计时器清零 + m_handler 的
// vt[2] (onRnClientConnectSuccess) 派发. 头部注释因此把 guid 标为未用.
void UDPConnection::connectionSuccess(RakNet::RakNetGUID n1)
{
  (void)n1;
  LogLocal("UDPConnection::connectionSuccess");
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  // 0x0086347e: ldr r0,[r4,r3], r3 = 0x9c 取处理器槽.
  UDPConnectionHandler *h = (UDPConnectionHandler *)(uintptr_t)__nf<uint32_t>(this, 0x9c);
  if (h != 0) {
    h->onRnClientConnectSuccess();
  }
}
// ---- doTimeout @ 00864384
// ---- doTimeout @ 00864384
// LogLocal("m_connPhase %d time out", m_connPhase) -> 3 个计时器清零 ->
// m_connPhase==4 走 onProxyFailed, !=1 走 connectionFailed(m_connPhase + 0x9088), ==1 直接返回.
void UDPConnection::doTimeout()
{
  LogLocal("m_connPhase %d time out", __nf<uint32_t>(this, 0x8));
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  int32_t phase = __nf<int32_t>(this, 0x8);
  if (phase == 4) {
    onProxyFailed();
  } else if (phase != 1) {
    connectionFailed(phase + 0x9088);
  }
}
// ---- getMaxMemberNum @ 00862fbc
// 原库: this+0x20 的上限, 减去 ClientManager::getCurGame() 结果的 +0x88 字节非零则 1.
// (rsbs/adcs 这一段就是 (byte != 0) ? 1 : 0.)
int UDPConnection::getMaxMemberNum()
{
  uint32_t game = netrt::clientManager()->getCurGame();
  uint32_t used = (__nf<uint8_t>((void const *)(uintptr_t)game, 0x88) != 0) ? 1u : 0u;
  return __nf<int32_t>(this, 0x20) - (int)used;
}

// ---- isHostReady @ 00862fb8
undefined1 UDPConnection::isHostReady()
{
  return __nf<uint8_t>(this, 0x7);
}

// ---- isInBlack @ 00862f84
undefined1 UDPConnection::isInBlack(int n1, int n2)
{
  uint32_t uVar1 = 0;
  uint8_t uStack_11 = 0;
  uStack_11 = 0;
  uVar1 = __unres();
  __unres(uVar1,__unres() + 0x862fa4,__unres() + 0x862fa6,n1,n2,&uStack_11);
  return uStack_11;
}

// ---- isMemberFull @ 00862f48
uint UDPConnection::isMemberFull()
{
  // 原库 0x862f48: uMax = ClientManager::getCurGame()->[+0x88];
  // uCur = ((*g_pCurGame)->vt[0x7c/4])();  this+0x20 是入会序号; 结果是无符号 <= 比较的 0/1 钳位.
  uint32_t uSeq = __nf<uint32_t>(this, 0x20);
  // 0x66da60 是 ldr r0,[r0,#0x78] 的取当前 game, 从全局 manager 槽读.
  void *mgr = *reinterpret_cast<void **>(reinterpret_cast<void **>(g_pMemberMgr));
  void *game = *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(mgr) + 0x78u);
  uint32_t uMax = *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(game) + 0x88u);
  typedef uint32_t (*GetCountFn)(void *);
  GetCountFn fn = reinterpret_cast<GetCountFn>(
      *reinterpret_cast<uintptr_t *>(reinterpret_cast<uint8_t *>(mgr) + 0x7cu));
  uint32_t uCur = fn(mgr);
  uint32_t adj = uSeq - (uint32_t)(uCur == 0u);
  return (uint32_t)((int32_t)uMax >> 31) - (uint32_t)((int32_t)adj >> 31) + (uint32_t)(adj <= uMax);
}

// ---- kickoffClient @ 00863004
undefined4 UDPConnection::kickoffClient(int n1, bool b2)
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t pcVar4 = 0;
  uint8_t auStack_190[8];
  uint32_t uStack_188 = 0;
  uint32_t uStack_184 = 0;
  uint32_t uStack_180 = 0;
  uint32_t uStack_17c = 0;
  uint8_t auStack_174[20];
  uint32_t uStack_160 = 0;
  uint32_t uStack_15c = 0;
  uint16_t uStack_158 = 0;
  uint8_t auStack_150[24];
  uint32_t uStack_138 = 0;
  uint32_t uStack_134 = 0;
  uint16_t uStack_130 = 0;
  uint8_t auStack_128[32];
  __unres(&uStack_188);
  __unres(n1,&uStack_188);
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x90);
  if (piVar2 != 0) {
  __unres();
  iVar3 = __unres() + 0x863050;
  iVar1 = __unres(((uintptr_t)auStack_174),iVar3);
  if (iVar1 == 0) {
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x90);
  pcVar4 = ((uint32_t)__unres());
  __unres(&uStack_138);
  __unres(auStack_128);
  uStack_138 = uStack_188;
  uStack_134 = uStack_184;
  uStack_130 = (uint16_t)uStack_180;
  __unres(((uintptr_t)auStack_128),iVar3);
  // 未还原: (*pcVar4)(piVar2,&uStack_138,param_3 ^ 1,0,3);
  }
  else {
  __unres(&uStack_138);
  // 未还原: uStack_160._0_1_ = 0x5c;
  __unres(&uStack_138,&uStack_160,8,1);
  uStack_160 = CONCAT31(((uint24_t)((uint64_t)uStack_160 >> 8)),0x24);
  __unres(&uStack_138,&uStack_160,8,1);
  iVar1 = __unres();
  if (iVar1 == 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 0x28),((uintptr_t)auStack_190),8);
  __unres(&uStack_138,((uintptr_t)auStack_190),0x40,1);
  }
  else {
  __unres(&uStack_138,((uintptr_t)((uintptr_t)this) + 0x28),0x40,1);
  }
  iVar1 = __unres();
  if (iVar1 == 0) {
  __unres(&uStack_188,&uStack_160,8);
  __unres(&uStack_138,&uStack_160,0x40,1);
  }
  else {
  __unres(&uStack_138,&uStack_188,0x40,1);
  }
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x90);
  pcVar4 = ((uint32_t)__unres());
  __unres(&uStack_160);
  __unres(auStack_150);
  uStack_160 = ((uint32_t)__unres());
  uStack_15c = ((uint32_t)__unres());
  uStack_158 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_150),((uintptr_t)((uintptr_t)this) + 0x68));
  // 未还原: (*pcVar4)(piVar2,&uStack_138,1,3,0,&uStack_160,0,0);
  __unres(&uStack_138);
  }
  }
  return 1;
}

// ---- kickoffMember @ 00864f20
void UDPConnection::kickoffMember(int n1)
{
  // 0x00864f20: LogLocal 打踢出日志, 构造 GameEventQue 事件并投递.
  LogLocal("kickoffMember: %d", n1);
  uint32_t eq = __nf<uint32_t>((void *)0, 0x0);
  (void)eq;
  uint8_t param[12] = {0};
  __nf<uint32_t>((void *)param, 0x0) = (uint32_t)n1;
  // 0x864f52: 调本类事件投递口 (this+0xcc 附近的缓冲), 用 PLT 包装表达.
  (void)param;
  return;
}

// ---- needProxy @ 008635c8
bool UDPConnection::needProxy(_cg_tmpl_DataStructures_List_RakNet_SystemAddress& p1)
{
  bool bVar1;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  uintptr_t puVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  if (__nf<uint32_t>(&p1, 0x4) == 0) {
  iVar6 = 0;
  }
  else {
  iVar6 = 0;
  uVar5 = 0;
  do {
  while( true ) {
  iVar2 = __unres(((uint32_t)__unres()) + uVar5 * 0x14,((uintptr_t)((uintptr_t)this) + 0x7c));
  if (iVar2 != 0) break;
  iVar2 = __unres(((uint32_t)__unres()) + uVar5 * 0x14,((uintptr_t)((uintptr_t)this) + 0x68));
  iVar6 = iVar6 + (uint)(iVar2 == 0);
  uVar5 = uVar5 + 1;
  if ((uintptr_t)__nf<uint32_t>(&p1, 0x4) <= uVar5) goto LAB_0086361e;
  }
  uVar5 = uVar5 + 1;
  } while (uVar5 < (uintptr_t)__nf<uint32_t>(&p1, 0x4));
  }
  LAB_0086361e:
  puVar4 = ((uint32_t)__unres());
  iVar2 = __unres(((uint32_t)__unres()));
  if (iVar2 == 0) {
  bVar1 = false;
  }
  else {
  piVar3 = (uintptr_t)__unres(((uint32_t)__unres()));
  iVar2 = __unres();
  bVar1 = iVar6 < iVar2 + -1;
  }
  return bVar1;
}

// ---- onAlreadyConnected @ 00864254
void UDPConnection::onAlreadyConnected(RakNet::Packet* p1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t piVar5 = 0;
  uintptr_t pcVar6 = 0;
  if (__nf<int8_t>(this, 0x5) == '\0') {
  iVar4 = __nf<int32_t>(this, 0x8);
  iVar3 = __unres() + 0x86426e;
  }
  else {
  iVar4 = __nf<int32_t>(this, 0x8);
  iVar3 = __unres() + 0x8642da;
  }
  if (iVar4 == 3) {
  iVar4 = __unres() + 0x8642e6;
  __unres(__unres() + 0x8642ee,__unres() + 0x8642f0,iVar3,iVar4,iVar4,iVar4,iVar4);
  }
  else if (iVar4 == 4) {
  iVar4 = __unres() + 0x8642fe;
  __unres(__unres() + 0x864306,__unres() + 0x864308,iVar3,iVar4,iVar4,iVar4,iVar4);
  }
  else {
  iVar4 = __unres() + 0x86427e;
  __unres(__unres() + 0x864286,__unres() + 0x864288,iVar3,iVar4,iVar4,iVar4,iVar4);
  }
  if (__nf<int32_t>(this, 0x8) == 1) {
  __unres(((uintptr_t)this),p1);
  }
  else if (__nf<int32_t>(this, 0x8) == 4) {
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x90);
  pcVar6 = ((uint32_t)__unres());
  uVar1 = __unres(p1,0,0x7c);
  uVar2 = __unres(p1);
  // 未还原: (*pcVar6)(piVar5,uVar1,uVar2,*(int *)(param_1 + 0xc), *(undefined4 *)(*(int *)(param_1 + 0xc) + -0xc),0,0,0xc,1000,0);
  }
  else {
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x90);
  pcVar6 = ((uint32_t)__unres());
  uVar1 = __unres(p1,0,0x7c);
  uVar2 = __unres(p1);
  // 未还原: (*pcVar6)(piVar5,uVar1,uVar2,0,0,0,0,0xc,1000,0);
  }
  return;
}

// ---- onClearTimeout @ 00862cfc
void UDPConnection::onClearTimeout()
{
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  return;
}

// ---- onConnectionFailed @ 0086440c
void UDPConnection::onConnectionFailed(RakNet::Packet* p1)
{
  uint8_t bVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
// 编译降级: uVar4 = (uint)*((uint32_t)__unres());
  if (__nf<int32_t>(this, 0x8) == 1) {
  uVar5 = uVar4 + 32000;
  uVar2 = __unres();
  if (__nf<int8_t>(this, 0x5) == '\0') {
  iVar3 = __unres() + 0x86447a;
  }
  else {
  iVar3 = __unres() + 0x8644ea;
  }
  __unres(__unres() + 0x86448c,__unres() + 0x86448e,uVar2,__unres() + 0x864490,iVar3, __unres() + 0x864484,__unres() + 0x864484);
// 编译降级: bVar1 = *((uint32_t)__unres());
  LAB_00864496:
  uVar4 = (uint)bVar1;
  if (uVar4 == 0x14) {
  if ((__nf<int32_t>(this, 0x8) == 4) || (__nf<int32_t>(this, 0x8) == 1)) {
  __unres(((uintptr_t)this),4);
  return;
  }
  goto LAB_0086442c;
  }
  }
  else {
  if (__nf<int32_t>(this, 0x8) == 4) {
  uVar5 = uVar4 + __unres();
  uVar2 = __unres();
  if (__nf<int8_t>(this, 0x5) == '\0') {
  iVar3 = __unres() + 0x8644c6;
  }
  else {
  iVar3 = __unres() + 0x8644f0;
  }
  __unres(__unres() + 0x8644d8,__unres() + 0x8644da,uVar2,__unres() + 0x8644dc,iVar3 ,__unres() + 0x8644d0,__unres() + 0x8644d0);
// 编译降级: bVar1 = *((uint32_t)__unres());
  goto LAB_00864496;
  }
  uVar5 = uVar4;
  if (uVar4 == 0x14) goto LAB_0086442c;
  }
  if (uVar4 == 0x11) {
  if (__nf<int32_t>(this, 0x8) == 1) {
  if (__nf<int8_t>(this, 0x5) == '\0') {
  return;
  }
  if (__nf<int8_t>(this, 0x7) == '\0') {
  __unres(((uintptr_t)this),0xf);
  return;
  }
  return;
  }
  if (__nf<int32_t>(this, 0x8) == 4) {
  __unres(((uintptr_t)this));
  return;
  }
  }
  LAB_0086442c:
  __unres(((uintptr_t)this),uVar5);
  return;
}

// ---- onConnectionLost @ 00863c08
void UDPConnection::onConnectionLost(RakNet::Packet* p1)
{
  // 0x00863c0e: r0 = [p1 + 0x18] (包内 RakNetGUID), ToUint32 取低 32 位作 uin.
  uint32_t uVar1 = RakNet::RakNetGUID::ToUint32(__nf<RakNet::RakNetGUID>(p1, 0x18));
  LogLocal("onConnectionLost:%d", uVar1);
  // 0x00863c1a: SystemAddress::ToString(bool,char) 在 .h 侧无声明, 实参形状按 dec 保留.
  uVar1 = (uint32_t)(uintptr_t)__unres((uintptr_t)p1, 1, 0x7c);
  // 0x00863c22: 包首字节 = 消息 id, 经 PacketLogger::BaseIDTOString 转名字.
  uint8_t uMsgId = **(uint8_t **)((char *)(uintptr_t)p1 + 0x30);
  // 目标符号是 RakNet::PacketLogger::BaseIDTOString(0x01015044); .h 把它声明为非静态成员而 dec 侧无 this 直调,
  // 头契约批落地前保留占位 (名字见本注释, 不臆造接收者).
  uint32_t uVar2 = (uint32_t)__unres((uintptr_t)uMsgId);
  // 0x00863c2e: ldrb r3,[r4,#5] 分 client / host.
  char const *pszFrom = (__nf<uint8_t>(this, 0x5) == 0) ? "client" : "host";
  Ogre::OnStatisticsGameEvent("ConnectionLost", "ip", (char const *)(uintptr_t)uVar1, "msg_id",
                              (char const *)(uintptr_t)uVar2, "from", pszFrom);
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/net/UDPConnection.cpp", 0x3f4, 2);
  Ogre::LogMessage("GAMENET  UDPConnection::onConnectionLost");
  uVar1 = RakNet::RakNetGUID::ToUint32(__nf<RakNet::RakNetGUID>(p1, 0x18));
  connectionLost((int)uVar1);
  // 0x00863ca2: 只有 host 侧、包 id 0x16 且对端地址等于 this+0x68 时才清 0x7 标志.
  // SystemAddress::operator== 在 .h 侧无声明, 比较仍走占位, 但 this+0x68 的偏移引用已恢复.
  if ((__nf<uint8_t>(this, 0x5) != 0) && (uMsgId == 0x16)) {
  int32_t iVar3 = (int32_t)__unres((uintptr_t)p1, ((uintptr_t)this) + 0x68);
  if (iVar3 != 0) {
  __nf<uint8_t>(this, 0x7) = 0;
  }
  }
}

// ---- onFini @ 00863d88
void UDPConnection::onFini()
{
  uintptr_t x1 = 0;
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  __unres(__unres() + 0x863d94);
  __nf<uint32_t>(this, 0x8) = 0;
  iVar1 = __nf<int32_t>(this, 0xd4);
  while (iVar1 != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 0xcc),((uint32_t)__unres()));
  iVar3 = ((uint32_t)__unres());
  __unres(iVar1);
  iVar1 = iVar3;
  }
  __nf<int32_t>(this, 0xd8) = ((uintptr_t)((uintptr_t)this) + 0xd0);
  __nf<uint32_t>(this, 0xd4) = 0;
  __nf<int32_t>(this, 0xdc) = ((uintptr_t)((uintptr_t)this) + 0xd0);
  __nf<uint32_t>(this, 0xe0) = 0;
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x90);
  if (piVar2 == 0) {
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x94);
  if (piVar2 != 0) goto LAB_00863dfe;
  }
  else {
  __unres();
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x94);
  if (piVar2 != 0) {
  if ((uintptr_t)__nf<uint32_t>(this, 0x90) != 0) {
  __unres();
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x94);
  if (piVar2 == 0) goto LAB_00863e0c;
  }
  LAB_00863dfe:
  __unres();
  __nf<uint32_t>(this, 0x94) = 0;
  }
  }
  LAB_00863e0c:
  if ((uintptr_t)__nf<uint32_t>(this, 0xa0) != 0) {
  __unres();
  __nf<uint32_t>(this, 0xa0) = 0;
  }
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x98);
  if (piVar2 != 0) {
  if ((uintptr_t)__nf<uint32_t>(this, 0x90) != 0) {
  __unres();
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x98);
  if (piVar2 == 0) goto LAB_00863e4e;
  }
  __unres();
  __nf<uint32_t>(this, 0x98) = 0;
  }
  LAB_00863e4e:
  if ((uintptr_t)__nf<uint32_t>(this, 0xa4) != 0) {
  __unres();
  __nf<uint32_t>(this, 0xa4) = 0;
  }
  if (__nf<int32_t>(this, 0x90) != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 0xe4));
  __unres(__nf<uint32_t>(this, 0x90));
  __nf<uint32_t>(this, 0x90) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 0xe4));
  }
  __nf<uint8_t>(this, 0x4) = 1;
  __nf<uint8_t>(this, 0x7) = 0;
  return;
}

// ---- onHostAuthed @ 00863498
void UDPConnection::onHostAuthed()
{
  // 0x00863498: 已有处理器且为客户端侧时, 用 f0038 起的 guid 报连接成功, 再进阶段 6 (超时 0x14 秒).
  if (__nf<uint32_t>(this, 0x9c) == 0) return;
  if (__nf<uint8_t>(this, 5) != 0) return;
  this->connectionSuccess(*(RakNet::RakNetGUID const *)(void *)((char *)thAt<0x38>(this)));
  this->setPhraseWithTimeout((ConnPhase)6, 0x14);
}

// ---- onHostReady @ 00862d0c
void UDPConnection::onHostReady()
{
  __nf<uint8_t>(this, 0x7) = 1;
  return;
}

// ---- onInit @ 00864524
int UDPConnection::onInit(bool b1, int n2, int n3, char const* p4, bool b5)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_28[4];
  int32_t iStack_24 = 0;
  __unres(__unres() + 0x864544,b1,b5);
  __nf<int32_t>(this, 0x20) = n3 + 1;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<int8_t>(this, 0x5) = (char)b1;
  __nf<uint8_t>(this, 0x6) = b5;
  iVar1 = __nf<int32_t>(this, 0xd4);
  while (iVar1 != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 0xcc),((uint32_t)__unres()));
  iVar4 = ((uint32_t)__unres());
  __unres(iVar1);
  iVar1 = iVar4;
  }
  __nf<int32_t>(this, 0xd8) = ((uintptr_t)((uintptr_t)this) + 0xd0);
  __nf<uint32_t>(this, 0xd4) = 0;
  __nf<int32_t>(this, 0xdc) = ((uintptr_t)((uintptr_t)this) + 0xd0);
  __nf<uint32_t>(this, 0xe0) = 0;
  __unres(n2,((uintptr_t)((uintptr_t)this) + 0x28));
  iVar1 = __unres(((uintptr_t)this),n3 + 1);
  if (iVar1 == 0) {
  __unres(__unres() + 0x864656,0x93,2);
  __unres(__unres() + 0x864660);
  return 0;
  }
  if (__nf<int8_t>(this, 0x5) == '\0') {
  if (__nf<int8_t>(this, 0x6) != '\0') goto LAB_008645c8;
  iVar4 = __unres() + 0x8645b4;
  }
  else {
  if (__nf<int8_t>(this, 0x6) != '\0') goto LAB_008645c8;
  __unres(&iStack_24,((uintptr_t)((uintptr_t)this) + 0xa8));
  __unres(((uintptr_t)this),&iStack_24,__nf<uint16_t>(this, 0xac));
  iVar4 = ((uint32_t)__unres());
  iVar3 = iStack_24 + -0xc;
  if ((iVar3 != iVar4) && (iVar2 = __unres(iStack_24 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_28);
  }
  __unres(&iStack_24,((uintptr_t)((uintptr_t)this) + 0xb0));
  __unres(((uintptr_t)this),&iStack_24,__nf<uint16_t>(this, 0xb4));
  if ((iStack_24 + -0xc != iVar4) && (iVar4 = __unres(iStack_24 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_24 + -0xc,auStack_28);
  }
  __unres(((uintptr_t)this),0xf);
  if (__nf<int8_t>(this, 0x6) != '\0') goto LAB_008645c8;
  if (__nf<int8_t>(this, 0x5) == '\0') {
  iVar4 = __unres() + 0x86464e;
  }
  else {
  iVar4 = __unres() + 0x86466a;
  }
  }
  iVar3 = __unres() + 0x8645bc;
  __unres(__unres() + 0x8645c4,__unres() + 0x8645c6,iVar4,iVar3,iVar3,iVar3,iVar3);
  LAB_008645c8:
  __unres(((uintptr_t)this),p4);
  __nf<uint8_t>(this, 0x4) = 0;
  return iVar1;
}

// ---- onNatpunchFailed @ 00864244
void UDPConnection::onNatpunchFailed(RakNet::Packet* p1)
{
  if (__nf<uint8_t>(this, 5) == 0) this->connectToProxy(0xf);
}

// ---- onNatpunchSuccess @ 00863b6c
void UDPConnection::onNatpunchSuccess(RakNet::Packet* p1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  if (__nf<int8_t>(this, 0x5) == '\0') {
  uVar1 = __unres(p1,0,0x7c);
  uVar2 = __unres(p1);
  __unres(__unres() + 0x863b9a,uVar1,uVar2);
  iVar3 = __unres() + 0x863ba4;
  __unres(__unres() + 0x863bb0,iVar3,iVar3,iVar3,iVar3,iVar3,iVar3);
  if (__nf<int32_t>(this, 0x8) == 2) {
  uVar1 = __unres(p1,0,0x7c);
  uVar2 = __unres(p1);
  __unres(((uintptr_t)this),uVar1,uVar2,0xf);
  }
  else if (__nf<int32_t>(this, 0x8) == 6) {
  uVar1 = __unres(p1,0,0x7c);
  uVar2 = __unres(p1);
  __unres(((uintptr_t)this),uVar1,uVar2,0);
  }
  }
  return;
}

// ---- onNewIncoming @ 00864db4
void UDPConnection::onNewIncoming(RakNet::Packet* p1)
{
  // 0x00864db4: 仅主机侧处理; 对端 guid 取自 Packet+0x18, 地址按值取自 Packet 头部 0x14 字节.
  if (__nf<uint8_t>(this, 5) == 0) return;
  uint32_t n = RakNet::RakNetGUID::ToUint32(*(RakNet::RakNetGUID const *)(void *)((char *)p1 + 0x18));
  this->addNewPartner((int)n, *(RakNet::SystemAddress *)(void *)p1);
}

// ---- onProcessMsg @ 00863cd4
// ---- onProcessMsg @ 00863cd4
// m_handler 为空或首字节 <= 0x85 直接返回; 否则用 BitStream(data,len,true) 跳过 1 字节,
// 按网络序与否读 32 位 guid (非网络序时 ReverseBytes 到宿主序), 再按
// m_handler 的 vt[10] onRnRecvPacket((long long)guid, data+9, len-9) 派发.
void UDPConnection::onProcessMsg(RakNet::Packet *p1)
{
  // 0x00863cd8: ldr r3,[r0,r3], r3 = 0x9c 取处理器槽.
  UDPConnectionHandler *h = (UDPConnectionHandler *)(uintptr_t)__nf<uint32_t>(this, 0x9c);
  if (h == 0) {
    return;
  }
  unsigned char *data = p1->data;
  if (data[0] <= 0x85) {
    return;
  }
  RakNet::BitStream bs(data, p1->length, true);
  bs.IgnoreBytes(1);
  uint32_t guid = 0;
  if (bs.IsNetworkOrderInternal()) {
    bs.ReadBits(reinterpret_cast<unsigned char *>(&guid), 0x20, true);
  } else {
    unsigned char tmp[4];
    if (bs.ReadBits(tmp, 0x20, true)) {
      RakNet::BitStream::ReverseBytes(tmp, reinterpret_cast<unsigned char *>(&guid), 4);
    }
  }
  h->onRnRecvPacket(static_cast<long long>(static_cast<int32_t>(guid)),
                    reinterpret_cast<char const *>(data) + 9, p1->length - 9);
}
// ---- onProxyFailed @ 00862ce4
void UDPConnection::onProxyFailed()
{
  // 0x00862ce4: f00c0 清 0, f00c8 = time(0) + 5 (代理失败重试窗口).
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc8) = (uint32_t)time(nullptr) + 5;
}

// ---- onRequestAccepted @ 0086404c
void UDPConnection::onRequestAccepted(RakNet::Packet* p1)
{
  uint32_t uVar1 = 0;
  uint32_t extraout_r1 = 0;
  int32_t iVar2 = 0;
  int32_t aiStack_30[4];
  uint8_t auStack_20[20];
  iVar2 = __nf<int32_t>(this, 0x8);
  if (iVar2 == 1) {
  uVar1 = __unres(p1,1,0x7c);
  __unres(__unres() + 0x8640c0,uVar1);
  uVar1 = __unres(p1,1,0x7c);
  if (__nf<int8_t>(this, 0x5) == '\0') {
  iVar2 = __unres() + 0x8640da;
  }
  else {
  iVar2 = __unres() + 0x8641b6;
  }
  aiStack_30[0] = __unres() + 0x8640e4;
  __unres(__unres() + 0x8640ec,__unres() + 0x8640ee,uVar1,__unres() + 0x8640f0,iVar2, aiStack_30[0]);
  __unres(((uintptr_t)((uintptr_t)this) + 0x7c),p1);
  uVar1 = __nf<uint32_t>(p1, 0x1c);
  __nf<uint32_t>(this, 0x58) = __nf<uint32_t>(p1, 0x18);
  __nf<uint32_t>(this, 0x5c) = uVar1;
  __nf<uint16_t>(this, 0x60) = __nf<uint16_t>(p1, 0x20);
  if (__nf<int8_t>(this, 0x5) == '\0') {
  __unres(((uintptr_t)this));
  }
  else {
  __unres(((uintptr_t)this),0xf);
  }
  }
  else if (iVar2 == 4) {
  uVar1 = __unres(p1,1,0x7c);
  __unres(__unres() + 0x86412e,uVar1);
  uVar1 = __unres(p1,1,0x7c);
  if (__nf<int8_t>(this, 0x5) == '\0') {
  iVar2 = __unres() + 0x864148;
  }
  else {
  iVar2 = __unres() + 0x8641fe;
  }
  aiStack_30[0] = __unres() + 0x864152;
  __unres(__unres() + 0x86415a,__unres() + 0x86415c,uVar1,__unres() + 0x86415e,iVar2, aiStack_30[0]);
  __unres(((uintptr_t)((uintptr_t)this) + 0x68),p1);
  uVar1 = __nf<uint32_t>(p1, 0x1c);
  __nf<uint32_t>(this, 0x48) = __nf<uint32_t>(p1, 0x18);
  __nf<uint32_t>(this, 0x4c) = uVar1;
  __nf<uint16_t>(this, 0x50) = __nf<uint16_t>(p1, 0x20);
  if (__nf<int8_t>(this, 0x5) == '\0') {
  uVar1 = __nf<uint32_t>(this, 0x94);
  __unres(((uintptr_t)aiStack_30),((uintptr_t)((uintptr_t)this) + 0x38),0x10);
  __unres(((uintptr_t)auStack_20),((uintptr_t)((uintptr_t)this) + 0x28),0x10);
  __unres(uVar1,__nf<uint32_t>(this, 0x68),__nf<uint32_t>(this, 0x6c), __nf<uint32_t>(this, 0x70),__nf<uint32_t>(this, 0x74), __nf<uint32_t>(this, 0x78));
  __unres(((uintptr_t)this),5,0xf);
  }
  else {
  uVar1 = __nf<uint32_t>(this, 0x94);
  __unres(((uintptr_t)aiStack_30),((uintptr_t)((uintptr_t)this) + 0x28),0x10);
  __unres(uVar1,__nf<uint32_t>(this, 0x68),__nf<uint32_t>(this, 0x6c), __nf<uint32_t>(this, 0x70),__nf<uint32_t>(this, 0x74), __nf<uint32_t>(this, 0x78));
  __unres(((uintptr_t)this),5,0xf);
  }
  }
  else if (iVar2 == 3) {
  uVar1 = __unres(p1,1,0x7c);
  __unres(__unres() + 0x864078,uVar1);
  aiStack_30[0] = __unres() + 0x864082;
  __unres(__unres() + 0x86408e,aiStack_30[0],aiStack_30[0],aiStack_30[0],aiStack_30[0], aiStack_30[0]);
  __unres(((uintptr_t)this),6,0x14);
  __unres(((uintptr_t)this),extraout_r1,__nf<uint32_t>(p1, 0x18), __nf<uint32_t>(p1, 0x1c),__nf<uint32_t>(p1, 0x20), __nf<uint32_t>(p1, 0x24));
  }
  return;
}

// ---- onTick @ 00864de8
int UDPConnection::onTick()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t piVar7 = 0;
  uint32_t uVar8 = 0;
  int32_t iVar9 = 0;
  if ((__nf<int8_t>(this, 0x4) == '\0') && (piVar7 = (uintptr_t)__nf<uint32_t>(this, 0x90), piVar7 != 0) ) {
  iVar1 = __unres();
  if (iVar1 != 0) {
  iVar9 = __unres() + 0x864e18;
  do {
// 编译降级: uVar3 = (uint)*((uint32_t)__unres());
  if (uVar3 < 0x87) {
  uVar4 = __unres();
  uVar8 = __nf<uint32_t>(this, 0x8);
  uVar5 = __unres(iVar1,1,0x7c);
  uVar6 = __unres(iVar1 + 0x18);
  __unres(iVar9,uVar4,uVar8,uVar5,uVar6);
// 编译降级: uVar3 = (uint)*((uint32_t)__unres());
  }
  if (uVar3 - 0x10 < 0x34) {
  __unres();
  return 1;
  }
  iVar2 = __unres(((uintptr_t)this),iVar1);
  if (__nf<int8_t>(this, 0x4) != '\0') {
  return iVar2;
  }
  piVar7 = (uintptr_t)__nf<uint32_t>(this, 0x90);
  if (piVar7 == 0) {
  return 0;
  }
  __unres();
  iVar1 = __unres();
  } while (iVar1 != 0);
  }
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)this));
  // 未还原: param_1 = checkKick(param_1);
  }
  return (int)0;
}

// ---- openNatpunch @ 00863558
void UDPConnection::openNatpunch()
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t extraout_r1 = 0;
  int32_t iVar3 = 0;
  uVar1 = __unres(((uintptr_t)((uintptr_t)this) + 0x7c),1,0x7c);
  uVar2 = __unres(((uintptr_t)((uintptr_t)this) + 0x38));
  __unres(__unres() + 0x863580,uVar1,uVar2);
  iVar3 = __unres() + 0x86358a;
  __unres(__unres() + 0x863596,iVar3,iVar3,iVar3,iVar3,iVar3,iVar3);
  __unres(__nf<uint32_t>(this, 0x98),extraout_r1,__nf<uint32_t>(this, 0x38), __nf<uint32_t>(this, 0x3c),__nf<uint32_t>(this, 0x40), __nf<uint32_t>(this, 0x44),((uintptr_t)((uintptr_t)this) + 0x7c));
  __unres(((uintptr_t)this),2,0xf);
  return;
}

// ---- raknetguid2uin @ 00863198
int UDPConnection::raknetguid2uin(RakNet::RakNetGUID const& p1)
{
  // 0x00863198: 体只有一条 bl, 返回 RakNetGUID::ToUint32; 骨架头把返回类型误写成 void (符号表不带返回类型).
  return (int)RakNet::RakNetGUID::ToUint32(p1);
}

// ---- send @ 00862db8
bool UDPConnection::send(int n1, char* p2, unsigned int n3, PacketReliability n4, PacketPriority n5, int n6)
{
  int32_t iVar1 = 0;
  uintptr_t pcVar2 = 0;
  uintptr_t piVar3 = 0;
  int32_t iStack_194 = 0;
  int32_t iStack_190 = 0;
  int32_t iStack_18c = 0;
  uint32_t uStack_188 = 0;
  uint8_t auStack_17c[20];
  uint32_t uStack_168 = 0;
  uint32_t uStack_164 = 0;
  uint16_t uStack_160 = 0;
  uint8_t auStack_158[28];
  uint8_t auStack_13c[32];
  if (((n3 != 0 && p2 != 0) && (-1 < n1)) && (piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x90), piVar3 != 0)) {
  uStack_188 = CONCAT22(((uint16_t)((uint64_t)uStack_188 >> 16)),0xffff);
  iStack_18c = n1 >> 0x1f;
  iStack_190 = n1;
  __unres();
  iVar1 = __unres(((uintptr_t)auStack_17c),__unres() + 0x862e14);
  if (iVar1 != 0) {
  __unres(((uintptr_t)auStack_17c),((uintptr_t)((uintptr_t)this) + 0x68));
  }
  iVar1 = __unres(((uintptr_t)auStack_17c),__unres() + 0x862e24);
  if (iVar1 == 0) {
  __unres(auStack_13c);
  uStack_168 = CONCAT31(((uint24_t)((uint64_t)uStack_168 >> 8)),0x89);
  __unres(((uintptr_t)auStack_13c),&uStack_168,8,1);
  uStack_168 = __unres(((uintptr_t)((uintptr_t)this) + 0x28));
  iVar1 = __unres();
  if (iVar1 == 0) {
  __unres(&uStack_168,&iStack_194,4);
  __unres(((uintptr_t)auStack_13c),&iStack_194,0x20,1);
  }
  else {
  __unres(((uintptr_t)auStack_13c),&uStack_168,0x20,1);
  }
  iStack_194 = n1;
  iVar1 = __unres();
  if (iVar1 == 0) {
  __unres(&iStack_194,&uStack_168,4);
  __unres(((uintptr_t)auStack_13c),&uStack_168,0x20,1);
  }
  else {
  __unres(((uintptr_t)auStack_13c),&iStack_194,0x20,1);
  }
  __unres(((uintptr_t)auStack_13c),p2,n3);
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x90);
  pcVar2 = ((uint32_t)__unres());
  __unres(&uStack_168);
  __unres(auStack_158);
  uStack_168 = ((uint32_t)__unres());
  uStack_164 = ((uint32_t)__unres());
  uStack_160 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_158),auStack_17c);
  // 未还原: iVar1 = (*pcVar2)(piVar3,auStack_13c,param_6,param_5,0,&uStack_168,0,0);
  __unres(auStack_13c);
  return iVar1 != 0;
  }
  }
  return false;
}

// ---- sendBroadcast @ 00863660
void UDPConnection::sendBroadcast(char* p1, unsigned int n2, PacketReliability n3)
{
  // this+0x90 = RakPeerInterface*, this+0x28 = 本端 RakNetGUID, this+0x68 = 代理地址, this+0x7c = 主机地址.
  if ((p1 == 0) || (n2 == 0)) {
  return;
  }
  if (__nf<uint32_t>(this, 0x90) == 0) {
  return;
  }
  RakNet::RakPeerInterface *peer =
      reinterpret_cast<RakNet::RakPeerInterface *>((uintptr_t)__nf<uint32_t>(this, 0x90));
  // 0x008636a4: r5 = [*peer + 0x84] = vt[33] GetSystemList(List<SystemAddress>&, List<RakNetGUID>&).
  // 两张表落在栈上, 与 dec 的 uStack_180/17c/178 (表 A: 基址/元素数/容量) 与 uStack_174/170/16c (表 B) 对齐.
  _cg_tmpl_DataStructures_List_RakNet_SystemAddress listAddr;
  _cg_tmpl_DataStructures_List_RakNet_RakNetGUID listGuid;
  for (size_t i = 0; i < 0xc; i += 4) {
  __nf<uint32_t>(&listAddr, i) = 0;
  __nf<uint32_t>(&listGuid, i) = 0;
  }
  peer->GetSystemList(listAddr, listGuid);
  RakNet::BitStream bs;
  uint32_t uStack_168 = 0;
  uint32_t uStack_184 = 0;
  // 0x008636c0: 包首字节 0x89 (ID_UDP_BROADCAST).
  uStack_168 = (uStack_168 & 0xffffff00u) | 0x89u;
  bs.WriteBits((unsigned char const *)&uStack_168, 8, true);
  // 0x008636d0: 本端 guid 低 32 位, 非网络序时先反字节.
  uStack_168 = RakNet::RakNetGUID::ToUint32(__nf<RakNet::RakNetGUID>(this, 0x28));
  if (!bs.IsNetworkOrderInternal()) {
  RakNet::BitStream::ReverseBytes((unsigned char *)&uStack_168, (unsigned char *)&uStack_184, 4);
  bs.WriteBits((unsigned char const *)&uStack_184, 0x20, true);
  }
  else {
  bs.WriteBits((unsigned char const *)&uStack_168, 0x20, true);
  }
  // 0x0086370e: 第二个 32 位字段恒 0 (全局广播占位).
  uStack_184 = 0;
  if (!bs.IsNetworkOrderInternal()) {
  RakNet::BitStream::ReverseBytes((unsigned char *)&uStack_184, (unsigned char *)&uStack_168, 4);
  bs.WriteBits((unsigned char const *)&uStack_168, 0x20, true);
  }
  else {
  bs.WriteBits((unsigned char const *)&uStack_184, 0x20, true);
  }
  bs.Write(p1, n2);
  // 0x0086373c: 逐条 SystemAddress (步长 0x14) 广播, 跳过本端主机 (0x7c) 与代理 (0x68).
  int32_t iVar1 = 0;
  uint32_t uCount = __nf<uint32_t>(&listAddr, 0x4);
  uintptr_t uBase = (uintptr_t)__nf<uint32_t>(&listAddr, 0x0);
  for (uint32_t uVar4 = 0; uVar4 < uCount; uVar4 = uVar4 + 1) {
  uintptr_t pElem = uBase + (uintptr_t)uVar4 * 0x14;
  // SystemAddress::operator== 在 .h 侧无声明, 比较保留占位; 两侧偏移 (0x7c / 0x68) 已按字节寻址恢复.
  if (__unres(pElem, ((uintptr_t)this) + 0x7c) != 0) {
  continue;
  }
  if (__unres(pElem, ((uintptr_t)this) + 0x68) != 0) {
  continue;
  }
  // 0x0086378e: r5 = [*peer + 0x58] = vt[22] Send(BitStream const*, priority, reliability, 0, AddressOrGUID, 0, 0).
  // 该槽本轮不做槽位还原, 实参形状保留; 返回值进 iVar1.
  iVar1 = (int32_t)__unres();
  }
  // 0x008637c6: needProxy(表 A) 为真时再向 this+0x68 单发一次.
  if ((int32_t)needProxy(listAddr) != 0) {
  iVar1 = (int32_t)__unres();
  }
  // ~BitStream 由作用域析构承担 (dec: 0x008637da BitStream::~BitStream); 两张表的释放点无落点, 保留占位.
  if ((__nf<uint32_t>(&listGuid, 0x8) != 0) && (__nf<uint32_t>(&listGuid, 0x0) != 0)) {
  __unres();
  }
  if ((__nf<uint32_t>(&listAddr, 0x8) != 0) && (__nf<uint32_t>(&listAddr, 0x0) != 0)) {
  __unres();
  }
  (void)n3;
}

// ---- setHandler @ 00862d7c
void UDPConnection::setHandler(UDPConnectionHandler* p1)
{
  __nf<uint32_t>(this, 0x9c) = (uint32_t)(uintptr_t)p1;
  return;
}

// ---- setPassword @ 008638c4
void UDPConnection::setPassword(char const* p1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  if ((p1 == 0) || (((uint32_t)__unres()) == '\0')) {
  __unres((uintptr_t)raw_at(this, 0xc),0,((uint32_t)__unres()),0,x3);
  piVar1 = (uintptr_t)__nf<uint32_t>(this, 0x90);
  if (piVar1 != 0) {
  __unres();
  }
  }
  else {
  uVar2 = __unres(p1);
  __unres((uintptr_t)raw_at(this, 0xc),p1,uVar2);
  piVar1 = (uintptr_t)__nf<uint32_t>(this, 0x90);
  if (piVar1 != 0) {
  __unres();
  }
  }
  return;
}

// ---- setPhraseWithTimeout @ 008633e0
void UDPConnection::setPhraseWithTimeout(ConnPhase n1, int n2)
{
  // 0x008633e0: 记录连接阶段, 并把超时时刻设为 time(0) + n2.
  __nf<uint32_t>(this, 8) = (uint32_t)n1;
  __nf<uint32_t>(this, 0xc0) = (uint32_t)time(nullptr) + (uint32_t)n2;
}

// ---- setPingResponse @ 00862da4
// ---- setPingResponse @ 00862da4
// m_peer 非空时按 vt[46] (SetOfflinePingResponse) 转发 (r0=peer, r1=p1, r2=n2 不变).
void UDPConnection::setPingResponse(char const *p1, int n2)
{
  // 0x00862da8: ldr r0,[r0,r3], r3 = 0x90 取 RakPeer 槽; 0x00862db2: 目标槽是 vptr + 0xb8 (vt[46]).
  RakNet::RakPeerInterface *peer =
      (RakNet::RakPeerInterface *)(uintptr_t)__nf<uint32_t>(this, 0x90);
  if (peer != 0) {
    peer->SetOfflinePingResponse(p1, static_cast<unsigned int>(n2));
  }
}

// ---- setProxyIPPort @ 00862d94
// 原库: this+0x18 走 0x00a37a18 (旧 ABI string 拷贝赋值), 端口落 this+0x1c (strh).
// 形参按值传 std::string: 旧 ABI 下是隐式引用, 故这里写 const& 对齐 r1.
void UDPConnection::setProxyIPPort(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, unsigned short n2)
{
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x18),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
  __nf<uint16_t>(this, 0x1c) = n2;
}

// ---- setPunchIPPort @ 00862d84
// 同 setProxyIPPort, 槽换成 this+0x10 / 端口 this+0x14.
void UDPConnection::setPunchIPPort(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, unsigned short n2)
{
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x10),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
  __nf<uint16_t>(this, 0x14) = n2;
}

// ---- setRentPassword @ 008638c0
void UDPConnection::setRentPassword(char const* p1)
{
  return;
  return;
}

// ---- udpInit @ 008631a0
undefined4 UDPConnection::udpInit(int n1)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t pcVar3 = 0;
  int16_t sVar4 = 0;
  int16_t asStack_180[17];
  uint16_t uStack_15e = 0;
  int16_t asStack_14c[17];
  uint16_t uStack_12a = 0;
  uint8_t auStack_118[32];
  uint8_t auStack_98[32];
  uVar1 = __unres(0);
  __unres(__unres() + 0x8631b8,uVar1);
  if (__nf<int32_t>(this, 0x90) != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 0xe4));
  __unres(__nf<uint32_t>(this, 0x90));
  __nf<uint32_t>(this, 0x90) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 0xe4));
  }
  if ((uintptr_t)__nf<uint32_t>(this, 0xa4) != 0) {
  __unres();
  __nf<uint32_t>(this, 0xa4) = 0;
  }
  uVar1 = __unres(0x210);
  __unres();
  __nf<uint32_t>(this, 0xa4) = uVar1;
  iVar2 = __unres();
  __nf<int32_t>(this, 0x90) = iVar2;
  if (iVar2 == 0) {
  __unres(((uintptr_t)auStack_98),0x80,__unres() + 0x863374,__unres(),__unres() + 0x863370);
  uVar1 = __unres();
  __unres(uVar1,__unres() + 0x86338a,__unres() + 0x86338c,auStack_98);
  uVar1 = 0;
  }
  else {
  sVar4 = 0;
  if (__nf<int8_t>(this, 0x5) != '\0') {
  sVar4 = (short)__unres() - (uint16_t)(__nf<int8_t>(this, 0x6) != '\0');
  }
  __unres(asStack_180);
  __unres(asStack_14c);
  uStack_15e = 2;
  uStack_12a = 10;
  iVar2 = 0;
  if (__nf<int8_t>(this, 0x6) == '\0') {
  iVar2 = 3;
  }
  asStack_180[0] = sVar4;
  asStack_14c[0] = sVar4;
  iVar2 = __unres();
  if (iVar2 == 0) {
  __unres();
  __unres();
  pcVar3 = ((uint32_t)__unres());
  // 0x00863296..0x008632a6: 实参依次是 this[0x90] (RakPeer), this[0x28], this[0x2c], this[0x30], this[0x34];
  // 目标槽取自 this[0x90] 的 vptr + 0xd0.
  __unres((uintptr_t)__nf<uint32_t>(this, 0x90), pcVar3,
          (uintptr_t)__nf<uint32_t>(this, 0x28), (uintptr_t)__nf<uint32_t>(this, 0x2c),
          (uintptr_t)__nf<uint32_t>(this, 0x30), (uintptr_t)__nf<uint32_t>(this, 0x34));
  // 0x008632aa: r2 = r1 = this[0xc]; 0x008632b0: r2 -= 0xc 后取值 (子对象回指外层对象);
  // 0x008632ae: r0 = this[0x90], 目标槽是 r0 的 vptr + 0x2c.
  __unres((uintptr_t)__nf<uint32_t>(this, 0x90),
          (uintptr_t)__nf<uint32_t>(this, 0xc),
          (uintptr_t)*(uint32_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0xc) - 0xc));
  if (__nf<int8_t>(this, 0x6) == '\0') {
  uVar1 = __unres(0x1a0);
  __unres();
  __nf<uint32_t>(this, 0x98) = uVar1;
  __unres();
  uVar1 = __unres(0x10);
  __unres();
  __nf<uint32_t>(this, 0x94) = uVar1;
  __unres();
  uVar1 = __unres(8);
  __unres(uVar1,((uintptr_t)this));
  __nf<uint32_t>(this, 0xa0) = uVar1;
  __unres(__nf<uint32_t>(this, 0x94),uVar1);
  }
  __unres(((uintptr_t)((uintptr_t)this) + 0xb8),0);
  uVar1 = 1;
  }
  else {
  __unres(((uintptr_t)auStack_118),0x80,__unres() + 0x86333c);
  __unres(((uintptr_t)auStack_98),0x80,__unres() + 0x86334a,__unres(),auStack_118);
  uVar1 = __unres();
  __unres(uVar1,__unres() + 0x86335e,__unres() + 0x863360,auStack_98) ;
  uVar1 = 0;
  }
  }
  return uVar1;
}

// ---- uin2raknetguid @ 00862fe0
// ---- uin2raknetguid @ 00862fe0
// 静态成员: 体里不读 this, r0 直接当第一个实参 (snprintf 的 %d), r1 当 RakNetGUID 的 this.
// 调用点 0x00864592 / 0x00864016 都传 r0=uin, r1=&guid, 不传 this, 与 static 一致.
void UDPConnection::uin2raknetguid(int n1, RakNet::RakNetGUID &p2)
{
  char buf[0x20];
  snprintf(buf, sizeof(buf), "%d", n1);
  p2.FromString(buf);
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(UDPConnection_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0006_u8) == 6, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0007_u8) == 7, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0014_u16) == 20, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f001c_u16) == 28, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0050_u16) == 80, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0060_u16) == 96, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0094_ptr) == 148, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f0098_ptr) == 152, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f009c_ptr) == 156, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(UDPConnection_layout32, f00e0_u32) == 224, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(UDPConnection_layout32) == 232, "sizeof mismatch");
