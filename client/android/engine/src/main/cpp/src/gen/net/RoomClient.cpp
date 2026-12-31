/* class: RoomClient */
#include "gen/net/RoomClient.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/net/netrt.h"
#include "gen/net/RakNet_SystemAddress.h"
#include "gen/net/netrt_globals.h"
#include "pb/generated/game_room_pb.h"
#include "game/ClientManager.h"
#include "game/ClientAccountMgr.h"
#include "gen/net/GameNetManager.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/net/RakNet_RakPeerInterface.h"

#include <cstring>
#include <sys/time.h>

static intptr_t iRam00851ad0 = 0;
static intptr_t iRam00851ad4 = 0;
static intptr_t iRam00851ae4 = 0;
static intptr_t iRam00851ae8 = 0;
static intptr_t iRam00851af8 = 0;
static intptr_t iRam00851afc = 0;
static intptr_t iRam00851b00 = 0;
static intptr_t iRam00851b08 = 0;
static intptr_t iRam00851b10 = 0;
static intptr_t iRam00851b14 = 0;
static intptr_t iRam00851b20 = 0;
static intptr_t iRam00851b24 = 0;
static intptr_t iRam00851b28 = 0;
static intptr_t iRam00851b2c = 0;
static intptr_t iRam00851b30 = 0;
static intptr_t iRam00851b34 = 0;
static intptr_t iRam00851edc = 0;
static intptr_t iRam0085239c = 0;
static intptr_t iRam0085248c = 0;
static intptr_t iRam00852490 = 0;
static intptr_t iRam00852814 = 0;
static intptr_t iRam00853260 = 0;
static intptr_t iRam008532a8 = 0;
static intptr_t iRam008532b0 = 0;
static intptr_t iRam008539d4 = 0;
static intptr_t iRam008539f0 = 0;
static intptr_t iRam00853ff8 = 0;
static intptr_t iRam00853ffc = 0;
static intptr_t iRam00854768 = 0;
static intptr_t iRam00854d80 = 0;
static intptr_t iRam00854da4 = 0;
static intptr_t iRam00854df4 = 0;
static intptr_t iRam00854e00 = 0;
static intptr_t iRam00855264 = 0;
static intptr_t iRam008552a4 = 0;
static intptr_t iRam008552d8 = 0;
static intptr_t iRam008552e4 = 0;
static intptr_t iRam00856ff4 = 0;
static intptr_t iRam00857004 = 0;
static intptr_t iRam008575c8 = 0;
static intptr_t iRam008575d4 = 0;
static intptr_t iRam00858194 = 0;
static intptr_t iRam008581b4 = 0;
static intptr_t iRam008581cc = 0;
static intptr_t iRam00858554 = 0;
static intptr_t iRam0085855c = 0;
static intptr_t iRam00858de4 = 0;
static intptr_t iRam00858de8 = 0;
static intptr_t iRam0085a480 = 0;
static intptr_t iRam0085a848 = 0;
static intptr_t iRam0085a860 = 0;
static intptr_t iRam0085ac70 = 0;
static intptr_t iRam0085ac78 = 0;
static intptr_t iRam0085b620 = 0;
static intptr_t iRam0085bb50 = 0;
static intptr_t iRam0085c3b8 = 0;
static intptr_t iRam0085c3c8 = 0;
static intptr_t iRam0085cf40 = 0;
static intptr_t iRam0085e010 = 0;
static intptr_t iRam0085e014 = 0;
static intptr_t iRam0085ef98 = 0;
static intptr_t iRam0085efa0 = 0;
static intptr_t iRam0085f0d0 = 0;
static intptr_t iRam0085f448 = 0;
static intptr_t iRam0085f44c = 0;
static intptr_t iRam0085f45c = 0;
static intptr_t iRam0085f464 = 0;
static intptr_t iRam0085f594 = 0;
static intptr_t iRam0085f7dc = 0;
static intptr_t iRam0085fba0 = 0;
static intptr_t uRam00856e04 = 0;
static intptr_t uRam008573f8 = 0;
static intptr_t uRam0085efa4 = 0;
static intptr_t uRam0085f468 = 0;

// ---- RoomClient @ 00851778
RoomClient::RoomClient()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_2c[8];
  // 未还原: *param_1 = *(int *)((uintptr_t)iRam00851ad0) + 8;
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint8_t>(this, 0x3) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 0x588));
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851ad4) = 0xffffffff;
  iVar1 = (uintptr_t)((uintptr_t)this) + __unres();
  __nf<uint32_t>(this, 0x5b4) = iVar1;
  __nf<uint32_t>(this, 0x5b8) = iVar1;
  iVar1 = __unres();
  __nf<uint32_t>(this, 0x5ac) = 0;
  __nf<uint32_t>(this, 0x5b0) = 0;
  __nf<uint32_t>(this, 0x5bc) = 0;
  __nf<uint32_t>(this, 0x5cc) = (uintptr_t)((uintptr_t)this) + iVar1;
  __nf<uint32_t>(this, 0x5d0) = (uintptr_t)((uintptr_t)this) + iVar1;
  iVar1 = __unres();
  __nf<uint32_t>(this, 0x5c4) = 0;
  __nf<uint32_t>(this, 0x5c8) = 0;
  __nf<uint32_t>(this, 0x5d4) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851ae4) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851ae8) = 0;
  iVar2 = ((uint32_t)__unres());
  iVar3 = iVar2 + 0xc;
  __nf<uint32_t>(this, 0x5e8) = iVar3;
  __nf<uint32_t>(this, 0x5f0) = iVar3;
  __nf<uint32_t>(this, 0x5f8) = iVar3;
  __nf<uint32_t>(this, 0x604) = 0;
  __nf<uint32_t>(this, 0x608) = 0;
  __nf<uint32_t>(this, 0x614) = 0;
  iVar1 = (uintptr_t)((uintptr_t)this) + __unres();
  __nf<uint32_t>(this, 0x60c) = iVar1;
  __nf<uint32_t>(this, 0x610) = iVar1;
  __nf<uint32_t>(this, 0x61c) = 0;
  __nf<uint32_t>(this, 0x620) = 0;
  __nf<uint32_t>(this, 0x62c) = 0;
  iVar1 = (uintptr_t)((uintptr_t)this) + __unres();
  __nf<uint32_t>(this, 0x624) = iVar1;
  __nf<uint32_t>(this, 0x628) = iVar1;
  __nf<uint32_t>(this, 0x630) = iVar3;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851af8 + 4) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar1 + 0x14) = 0;
  // 未还原: *(int **)((int)param_1 + iVar1 + 0xc) = param_1 + 0x18e;
  // 未还原: *(int **)((int)param_1 + iVar1 + 0x10) = param_1 + 0x18e;
  // 未还原: *(undefined1 *)((int)param_1 + iRam00851afc) = 0;
  __nf<uint32_t>(this, 0x650) = 0;
  __nf<uint32_t>(this, 0x654) = 0;
  __nf<uint32_t>(this, 0x658) = 0;
  iVar4 = __unres() + (uintptr_t)((uintptr_t)this);
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851b00) = 0;
  // 未还原: *(undefined4 *)(iVar4 + 4) = 0;
  // 未还原: *(undefined4 *)(iVar4 + 8) = 0;
  __nf<uint32_t>(this, 0x66c) = 0;
  __nf<uint32_t>(this, 0x670) = 0;
  __nf<uint32_t>(this, 0x67c) = 0;
  iVar1 = (uintptr_t)((uintptr_t)this) + __unres();
  __nf<uint32_t>(this, 0x674) = iVar1;
  __nf<uint32_t>(this, 0x678) = iVar1;
  iVar1 = __unres();
  // 未还原: *(int *)((int)param_1 + iRam00851b08) = iVar3;
  __nf<uint32_t>(this, 0x690) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851b10) = 0;
  __nf<uint32_t>(this, 0x6a0) = iVar3;
  __nf<uint8_t>(this, 0x6a8) = 0;
  iVar3 = __unres();
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851b14) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar3 + 4) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iVar3 + 8) = 0;
  __nf<uint32_t>(this, 0x6b8) = 0;
  __nf<uint32_t>(this, 0x6bc) = 0;
  __nf<uint32_t>(this, 0x6c0) = 0;
  __unres((uintptr_t)((uintptr_t)this) + __unres(),iVar1 + 0x85189c,((uintptr_t)auStack_2c),((uintptr_t)auStack_2c),((uintptr_t)auStack_2c), iVar2,iVar4,((uintptr_t)((uintptr_t)this) + 0x6b8));
  __unres((uintptr_t)((uintptr_t)this) + __unres());
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851b20) = 0;
  __nf<uint32_t>(this, 0x5a0) = 0;
  __unres((uintptr_t)((uintptr_t)this) + __unres(),0);
  memset((void *)((uintptr_t)thAt<0x10>(this)),0,0x578);
  __nf<uint32_t>(this, 0x5d8) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851b24) = 0xffffffff;
  __nf<uint32_t>(this, 0x5e0) = -1;
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851b28) = 0xffffffff;
  __nf<uint32_t>(this, 0x688) = 0;
  __nf<uint32_t>(this, 0x68c) = 0;
  __nf<uint32_t>(this, 0x680) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851b2c) = 0;
  // 未还原: *(undefined1 *)((int)param_1 + iRam00851b30) = 0;
  // 未还原: *(undefined4 *)((int)param_1 + iRam00851b34) = 0;
  __nf<uint32_t>(this, 0x698) = 0;
  __nf<uint32_t>(this, 0x6c8) = 0;
  __nf<uint8_t>(this, 0x6d0) = 0;
  return;
}

namespace {

// std::_Rb_tree<int, std::pair<int const, GameNetCfg>>::_M_erase 的节点销毁形态.
// 原库 0x008516a4 (212 字节): 先递归删右子树, 再按 +0x24 / +0x1c / +0x14 三个
// COW string 槽逐个释放 (GameNetCfg 的 0x10 / 0x08 / 0x00 槽), 最后 operator delete 节点.
void rbEraseGameNetCfgNode(uint32_t tree, uint32_t x)
{
  while (x != 0) {
    rbEraseGameNetCfgNode(tree, __nf<uint32_t>((void *)(uintptr_t)x, 0xc));
    uint32_t left = __nf<uint32_t>((void *)(uintptr_t)x, 8);
    gnustl_abi::dispose(__nf<uint32_t>((void *)(uintptr_t)x, 0x24));
    gnustl_abi::dispose(__nf<uint32_t>((void *)(uintptr_t)x, 0x1c));
    gnustl_abi::dispose(__nf<uint32_t>((void *)(uintptr_t)x, 0x14));
    ::operator delete((void *)(uintptr_t)x);
    x = left;
  }
}

}

// ---- ~RoomClient @ 00851bb4
RoomClient::~RoomClient()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uint8_t auStack_24[4];
  // 未还原: *param_1 = *(int *)((uintptr_t)iRam00851edc) + 8;
  __unres();
  iVar3 = __nf<uint32_t>(this, 0x680);
  if (iVar3 != 0) {
  __unres(iVar3);
  __unres(iVar3);
  __nf<uint32_t>(this, 0x680) = 0;
  }
  iVar3 = __unres();
  __unres((uintptr_t)((uintptr_t)this) + __unres());
  iVar5 = ((uint32_t)__unres());
  iVar3 = ((uint32_t)__unres()) + -0xc;
  if ((iVar3 != iVar5) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_24);
  }
  iVar2 = __nf<uint32_t>(this, 0x6bc);
  iVar3 = __nf<uint32_t>(this, 0x6b8);
  if (__nf<uint32_t>(this, 0x6b8) != iVar2) {
  do {
  iVar4 = iVar3 + 0xa8;
  __unres(iVar3 + 8);
  iVar3 = iVar4;
  } while (iVar2 != iVar4);
  iVar2 = __nf<uint32_t>(this, 0x6b8);
  }
  if (iVar2 != 0) {
  __unres(iVar2);
  }
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  iVar3 = __nf<uint32_t>(this, 0x6a0) + -0xc;
  if ((iVar3 != iVar5) && (iVar2 = __unres(__nf<uint32_t>(this, 0x6a0) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_24);
  }
  iVar3 = ((uint32_t)__unres()) + -0xc;
  if ((iVar3 != iVar5) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_24);
  }
  iVar3 = __nf<uint32_t>(this, 0x670);
  joined_r0x00851c70:
  iVar2 = iVar3;
  if (iVar3 != 0) {
  do {
  rbEraseGameNetCfgNode((uint32_t)(uintptr_t)((uintptr_t)thAt<0x668>(this)), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar2, 0xc));
  iVar3 = ((uint32_t)__unres());
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 == iVar5) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) {
  iVar4 = ((uint32_t)__unres());
  iVar1 = iVar4 + -0xc;
  if (iVar1 != iVar5) goto LAB_00851cca;
  LAB_00851c7e:
  iVar4 = ((uint32_t)__unres());
  }
  else {
  __unres(iVar4,auStack_24);
  iVar4 = ((uint32_t)__unres());
  iVar1 = iVar4 + -0xc;
  if (iVar1 == iVar5) goto LAB_00851c7e;
  LAB_00851cca:
  iVar4 = __unres(iVar4 + -4,0xffffffff);
  if (0 < iVar4) goto LAB_00851c7e;
  __unres(iVar1,auStack_24);
  iVar4 = ((uint32_t)__unres());
  }
  if ((iVar4 + -0xc != iVar5) && (iVar1 = __unres(iVar4 + -4,0xffffffff), iVar1 < 1)) goto code_r0x00851cf8;
  __unres(iVar2);
  iVar2 = iVar3;
  if (iVar3 == 0) break;
  } while ( true );
  }
  iVar2 = ((uint32_t)__unres());
  iVar3 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) != iVar2) {
  do {
  iVar4 = iVar3 + 0xa8;
  __unres(iVar3 + 8);
  iVar3 = iVar4;
  } while (iVar2 != iVar4);
  iVar2 = ((uint32_t)__unres());
  }
  if (iVar2 != 0) {
  __unres(iVar2);
  }
  if (__nf<uint32_t>(this, 0x650) != 0) {
  __unres();
  }
  iVar2 = __unres() + (uintptr_t)((uintptr_t)this);
  iVar3 = ((uint32_t)__unres());
  while (iVar3 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)iVar2, __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 0xc));
  iVar4 = __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 8);
  ::operator delete((void *)(uintptr_t)(uint32_t)iVar3);
  iVar3 = iVar4;
  }
  iVar3 = __nf<uint32_t>(this, 0x630) + -0xc;
  if ((iVar3 != iVar5) && (iVar2 = __unres(__nf<uint32_t>(this, 0x630) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_24);
  }
  iVar3 = __nf<uint32_t>(this, 0x620);
  while (iVar2 = iVar3, iVar3 != 0) {
  while( true ) {
  gnustl_abi::rb_erase_str_key((uint32_t)(uintptr_t)((uintptr_t)thAt<0x618>(this)), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar2, 0xc));
  iVar3 = ((uint32_t)__unres());
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 == iVar5) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  __unres(iVar4,auStack_24);
  __unres(iVar2);
  iVar2 = iVar3;
  if (iVar3 == 0) goto LAB_00851dd0;
  }
  __unres(iVar2);
  }
  LAB_00851dd0:
  iVar3 = __nf<uint32_t>(this, 0x608);
  while (iVar3 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)((uintptr_t)thAt<0x600>(this)), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 0xc));
  iVar2 = __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 8);
  ::operator delete((void *)(uintptr_t)(uint32_t)iVar3);
  iVar3 = iVar2;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 0x5e8));
  iVar3 = __nf<uint32_t>(this, 0x5c8);
  while (iVar2 = iVar3, iVar3 != 0) {
  while( true ) {
  gnustl_abi::rb_erase_str_key((uint32_t)(uintptr_t)((uintptr_t)thAt<0x5c0>(this)), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar2, 0xc));
  iVar3 = ((uint32_t)__unres());
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 == iVar5) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  __unres(iVar4,auStack_24);
  __unres(iVar2);
  iVar2 = iVar3;
  if (iVar3 == 0) goto LAB_00851e5c;
  }
  __unres(iVar2);
  }
  LAB_00851e5c:
  iVar3 = __nf<uint32_t>(this, 0x5b0);
  while (iVar3 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)((uintptr_t)thAt<0x5a8>(this)), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 0xc));
  iVar5 = __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 8);
  ::operator delete((void *)(uintptr_t)(uint32_t)iVar3);
  iVar3 = iVar5;
  }
  return;
  code_r0x00851cf8:
  __unres(iVar4 + -0xc,auStack_24);
  __unres(iVar2);
  goto joined_r0x00851c70;
}

// ---- addHostAddrByUin @ 0085904c
void RoomClient::addHostAddrByUin(int n1, char const* p2, unsigned short n3)
{
  uintptr_t piVar1 = 0;
  bool bVar2;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iStack_44 = 0;
  int32_t iStack_40 = 0;
  uint8_t auStack_3c[24];
  iVar6 = __unres() + ((uintptr_t)this);
  if (__nf<int32_t>(this, 0x5b0) == 0) {
  iVar4 = iVar6;
  }
  else {
  iVar5 = __nf<int32_t>(this, 0x5b0);
  iVar3 = iVar6;
  do {
  while (iVar4 = iVar5, ((uint32_t)__unres()) < n1) {
  piVar1 = (uintptr_t)(iVar4 + 0xc);
  iVar5 = ((uint32_t)__unres());
  iVar4 = iVar3;
  if (((uint32_t)__unres()) == 0) goto LAB_0085908a;
  }
  iVar5 = ((uint32_t)__unres());
  iVar3 = iVar4;
  } while (((uint32_t)__unres()) != 0);
  LAB_0085908a:
  if ((iVar6 != iVar4) && (iVar5 = iVar4 + 0x14, ((uint32_t)__unres()) <= n1)) goto LAB_008590f0;
  }
  iVar3 = __unres(0x28);
  iVar5 = iVar3 + 0x14;
  // 未还原: *(int *)(iVar3 + 0x10) = param_2;
  __unres(iVar5);
  __unres(&iStack_44,((uintptr_t)((uintptr_t)this) + 0x5a8),iVar4,iVar3 + 0x10);
  if (iStack_40 == 0) {
  iVar5 = iStack_44 + 0x14;
  __unres(iVar3);
  }
  else {
  if ((iStack_44 == 0) && (iVar6 != iStack_40)) {
  bVar2 = ((uint32_t)__unres()) < ((uint32_t)__unres());
  }
  else {
  bVar2 = true;
  }
  __unres(bVar2,iVar3,iStack_40,iVar6);
  __nf<int32_t>(this, 0x5bc) = __nf<int32_t>(this, 0x5bc) + 1;
  }
  LAB_008590f0:
  __unres(((uintptr_t)auStack_3c),p2,n3);
  __unres(iVar5,auStack_3c);
  return;
}

// ---- addRentHostAddrByUin @ 0085e460
void RoomClient::addRentHostAddrByUin(char const* p1, char const* p2, unsigned short n3)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t uVar8 = 0;
  int32_t iVar9 = 0;
  bool bVar10;
  uint8_t auStack_4c[8];
  uint8_t auStack_44[4];
  int32_t iStack_40 = 0;
  uintptr_t apiStack_3c = 0;
  __unres(&iStack_40,p1,auStack_4c);
  iVar3 = iStack_40;
  iVar6 = __unres() + ((uintptr_t)this);
  if (__nf<int32_t>(this, 0x5c8) != 0) {
  uVar8 = ((uint32_t)__unres());
  iVar2 = __nf<int32_t>(this, 0x5c8);
  iVar9 = iVar6;
  do {
  while( true ) {
  iVar4 = iVar2;
  uVar7 = ((uint32_t)__unres());
  uVar5 = uVar7;
  if (uVar8 < uVar7) {
  uVar5 = uVar8;
  }
  iVar2 = __unres(((uint32_t)__unres()),iVar3,uVar5);
  if (iVar2 == 0) {
  iVar2 = uVar7 - uVar8;
  }
  if (-1 < iVar2) break;
  piVar1 = (uintptr_t)(iVar4 + 0xc);
  iVar2 = ((uint32_t)__unres());
  iVar4 = iVar9;
  if (((uint32_t)__unres()) == 0) goto LAB_0085e4cc;
  }
  iVar2 = ((uint32_t)__unres());
  iVar9 = iVar4;
  } while (((uint32_t)__unres()) != 0);
  LAB_0085e4cc:
  bVar10 = iVar6 != iVar4;
  iVar6 = iVar4;
  if (bVar10) {
  uVar7 = ((uint32_t)__unres());
  uVar5 = uVar7;
  if (uVar8 < uVar7) {
  uVar5 = uVar8;
  }
  iVar3 = __unres(iVar3,((uint32_t)__unres()),uVar5);
  if (iVar3 == 0) {
  iVar3 = uVar8 - uVar7;
  }
  if (-1 < iVar3) goto LAB_0085e4f2;
  }
  }
  // 未还原: apiStack_3c[0] = &iStack_40;
  iVar4 = __unres(((uintptr_t)((uintptr_t)this) + 0x5c0),iVar6,__unres() + 0x85e544,apiStack_3c,auStack_44);
  LAB_0085e4f2:
  __unres(apiStack_3c,p2,n3);
  __unres(iVar4 + 0x14,apiStack_3c);
  if ((iStack_40 + -0xc != ((uint32_t)__unres())) && (iVar3 = __unres(iStack_40 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_40 + -0xc,apiStack_3c);
  }
  return;
}

// ---- connectLan @ 0085e58c
undefined4 RoomClient::connectLan()
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uint8_t auStack_cc[32];
  uint8_t auStack_98[8];
  uint32_t uStack_90 = 0;
  uint32_t uStack_88 = 0;
  uint32_t uStack_84 = 0;
  uint32_t uStack_80 = 0;
  uint32_t uStack_7c = 0;
  uVar1 = __unres();
  __nf<uint32_t>(this, 0x4) = uVar1;
  __nf<uint8_t>(this, 0xc) = 1;
  __unres(((uintptr_t)auStack_cc),0,0);
  uVar2 = __unres();
  if (uVar2 < 2) {
  if (__nf<int32_t>(this, 0x8) == 0) {
  uVar1 = 1;
  }
  else {
  __unres(auStack_98);
  uStack_80 = 0;
  uStack_88 = 1;
  uStack_84 = __unres();
  uStack_90 = uStack_90 | 0xf;
  uStack_7c = __unres();
  __unres();
  __unres(auStack_98);
  uVar1 = 1;
  }
  }
  else {
  __unres(((uintptr_t)auStack_98),0x80,__unres() + 0x85e604,0xed,__unres() + 0x85e600);
  uVar1 = __unres();
  __unres(uVar1,__unres() + 0x85e61a,__unres() + 0x85e61c,auStack_98);
  __unres(__unres() + 0x85e626,0xee,2);
  __unres(__unres() + 0x85e630);
  uVar1 = 0;
  }
  return uVar1;
}

// ---- connectLobby @ 0085244c
void RoomClient::connectLobby()
{
  uint32_t uVar1 = 0;
  __nf<uint8_t>(this, 0xc) = 0;
// 编译降级: uVar1 = __unres(*((uint32_t)__unres()));
  __nf<uint32_t>(this, 0x5d8) = uVar1;
  // 未还原: *(undefined4 *)(param_1 + iRam0085248c) = 0xffffffff;
  __nf<uint32_t>(this, 0x5e0) = 0xffffffff;
  // 未还原: *(undefined4 *)(param_1 + iRam00852490) = 0xffffffff;
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)this));
  return;
}

// ---- connectNearbyLan @ 00851460
bool RoomClient::connectNearbyLan()
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uint8_t auStack_44[32];
  uVar1 = __unres();
  __nf<uint32_t>(this, 0x4) = uVar1;
  __nf<uint8_t>(this, 0xc) = 0;
  __unres(((uintptr_t)auStack_44),0,0);
  uVar2 = __unres();
  if (uVar2 >= 2) {
  __unres(__unres() + 0x85149c,__unres(),2);
  __unres(__unres() + 0x8514a4);
  }
  return uVar2 < 2;
}

// ---- createRoom @ 008601ec
// 先置 this+0x64c=1 / this+0x64d=0 (字面池 0x00860328=0x64c, 0x0086032c=0x64d), 清空 this+0x600 的
// 容器 (节点头 +0x604 即 0x00860330), 头槽写回 this+0x60c (0x00860334), 计数 +0x608 / 尾槽 +0x610 /
// +0x614 归零; 再把房间信息整块抄 0x578 字节到 this+0x10 (0106024e movs r2,#0xaf; lsls r2,#3 -> 0x578);
// 名字校验写 this+0x38; 房号写 this+0x6a4 (0x0086033c); 房名串走 this+0x6a0;
// 非局域网分支 (this+0xc == 0) 另清 this+0x5dc (0x00860340) / 0x5e0 (0xbc<<3) / 0x5e4 (0x00860344).
undefined4 RoomClient::createRoom(int n1, tagRoomInfo const& p2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t puVar5 = 0;
  int32_t iVar6 = 0;
  uint8_t auStack_28[4];
  int32_t iStack_24 = 0;
  iVar3 = __unres() + 0x860200;
  __nf<uint8_t>(this, 0x64c) = 1;
  __nf<uint8_t>(this, 0x64d) = 0;
  iVar4 = __nf<int32_t>(this, 0x608);
  while (iVar4 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)((uintptr_t)thAt<0x600>(this)), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar4, 0xc));
  iVar6 = __nf<int32_t>((void *)(uintptr_t)(uint32_t)iVar4, 0x8);
  ::operator delete((void *)(uintptr_t)(uint32_t)iVar4);
  iVar4 = iVar6;
  }
  iVar4 = (int32_t)(uintptr_t)raw_at(this, 0x604);
  __nf<int32_t>(this, 0x60c) = iVar4;
  __nf<uint32_t>(this, 0x608) = 0;
  __nf<int32_t>(this, 0x610) = iVar4;
  __nf<uint32_t>(this, 0x614) = 0;
  memcpy(raw_at(this, 0x10), &p2, 0x578);
  puVar5 = __nf<uint32_t>((void *)(uintptr_t)iVar3, 0x0);
  __unres(__nf<uint32_t>((void *)puVar5, 0x0),raw_at(this, 0x38));
  __nf<uint32_t>(this, 0x6a4) = __nf<uint32_t>((void const *)&p2, 0x0);
  __unres(raw_at(this, 0x6a0),p4);
  if (__nf<int8_t>(this, 0xc) == '\0') {
  uVar1 = __nf<uint32_t>((void *)puVar5, 0x0);
  __nf<uint32_t>(this, 0x5dc) = 0;
  __nf<uint32_t>(this, 0x5e0) = 0;
  __nf<uint32_t>(this, 0x5e4) = 0;
  uVar1 = (uint32_t)__unres(uVar1);
  // 游客模式来自 PermitsManager 单例 (010602a0 ldr r3,[r2,r3] / 010602a2 ldr r0,[r3] / bl 0xa6e73c),
  // 单例表经全局基址双间接, 保持占位.
  uVar2 = (uint32_t)__unres();
  __unres(&iStack_24,p4);
  uVar1 = (uint32_t)__unres(((uintptr_t)this),&p2,uVar1,uVar2,&iStack_24);
  if ((iStack_24 + -0xc != __nf<int32_t>((void *)(uintptr_t)iVar3, 0x0)) && (iVar4 = (int32_t)__unres(iStack_24 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_24 + -0xc,auStack_28);
  }
  }
  else {
  uVar1 = (uint32_t)__unres(((uintptr_t)this),n1,&p2);
  }
  // 0x008601ec: dec 末句 return uVar1; (uVar1 分别取自 reqCreateRoom / updateRoom 的 r0),
  // 返回前 0x008603f4 adds r0,r4,#0x0 给 r0 赋该值.
  return (undefined4)uVar1;
}

// ---- deleteRoom @ 008543d0
void RoomClient::deleteRoom(int n1)
{
  // 0x008543d0: 先 [0x10]=0; 再判 [0xc] 字节为 0 时 bl reqCloseRoom(原样 r1 = n1).
  __nf<uint32_t>(this, 0x10) = 0;
  if (__nf<uint8_t>(this, 0x0c) == 0) {
    this->reqCloseRoom(n1);
  }
  return;
}

// ---- disconnect @ 00850bdc
undefined4 RoomClient::disconnect()
{
  if (__nf<int32_t>(this, 0x4) != 0) {
    uintptr_t lockAt = (uintptr_t)thAt<0x10>(this);
    ((Ogre::LockSection *)lockAt)->Lock();
    RakNet::RakPeerInterface::DestroyInstance((RakNet::RakPeerInterface *)(uintptr_t)__nf<uint32_t>(this, 0x4));
    __nf<uint32_t>(this, 0x4) = 0;
    ((Ogre::LockSection *)lockAt)->Unlock();
  }
  return 1;
}

// ---- doUpdateHeartbeatHttp @ 00855410
// 分支标志按字节读 this+0x64c (字面池 0x0085544c / 00855416 ldrb r3,[r0,r3]);
// 房间号按字读 this+0x69c (字面池 0x00855458 / 00855442 ldr r2,[r4,r3]);
// 两处 getUin 的接收者是 .bss 单例 (字面池 0x00855450 / 0x00855454 经 pc 相对二次取址).
void RoomClient::doUpdateHeartbeatHttp()
{
  uint32_t uVar1 = 0;
  if (__nf<uint8_t>(this, 0x64c) == 0) {
  uVar1 = __unres();
  __unres(((uintptr_t)this),uVar1);
  }
  else {
  uVar1 = __unres();
  __unres(((uintptr_t)this),uVar1,__nf<uint32_t>(this, 0x69c));
  }
  return;
}

// ---- findHostAddrByUin @ 00850ad4
// 红黑树查 uin: 根 this+0x5b0, 头哨兵 this+0x5ac (字面池 0x00850b14=0x5ac),
// 节点键 +0x10, 左右子 +0x8/+0xc, 命中返回节点 +0x14 起的地址块.
int RoomClient::findHostAddrByUin(int n1)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  if (__nf<int32_t>(this, 0x5b0) != 0) {
  iVar3 = (int32_t)(uintptr_t)raw_at(this, 0x5ac);
  iVar2 = __nf<int32_t>(this, 0x5b0);
  for (;;) {
  for (;;) {
  iVar4 = iVar2;
  if (!(n1 <= __nf<int32_t>((void *)(uintptr_t)iVar4, 0x10))) break;
  iVar3 = iVar4;
  iVar2 = __nf<int32_t>((void *)(uintptr_t)iVar4, 0x8);
  if (iVar2 == 0) goto LAB_00850afe;
  }
  piVar1 = (uintptr_t)(iVar4 + 0xc);
  iVar4 = iVar3;
  iVar2 = __nf<int32_t>((void *)piVar1, 0x0);
  if (iVar2 == 0) break;
  }
  LAB_00850afe:
  if ((int32_t)((uintptr_t)thAt<0x5ac>(this)) != iVar4) {
  if (n1 < __nf<int32_t>((void *)(uintptr_t)iVar4, 0x10)) {
  return 0;
  }
  return iVar4 + 0x14;
  }
  }
  return 0;
}

// ---- findRentHostAddrByUin @ 008514c0
int RoomClient::findRentHostAddrByUin(char const* p1)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uintptr_t puVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uint8_t auStack_2c[4];
  uint8_t auStack_28[4];
  int32_t iStack_24 = 0;
  __unres(&iStack_24,p1,auStack_2c);
  iVar9 = __unres() + ((uintptr_t)this);
  puVar5 = (uintptr_t)(iStack_24 + -0xc);
  if (__nf<int32_t>(this, 0x5c8) != 0) {
  uVar7 = ((uint32_t)__unres());
  iVar2 = __nf<int32_t>(this, 0x5c8);
  iVar8 = iVar9;
  do {
  while( true ) {
  iVar3 = iVar2;
  uVar6 = ((uint32_t)__unres());
  uVar4 = uVar6;
  if (uVar7 < uVar6) {
  uVar4 = uVar7;
  }
  iVar2 = __unres(((uint32_t)__unres()),iStack_24,uVar4);
  if (iVar2 == 0) {
  iVar2 = uVar6 - uVar7;
  }
  if (-1 < iVar2) break;
  piVar1 = (uintptr_t)(iVar3 + 0xc);
  iVar2 = ((uint32_t)__unres());
  iVar3 = iVar8;
  if (((uint32_t)__unres()) == 0) goto LAB_00851526;
  }
  iVar2 = ((uint32_t)__unres());
  iVar8 = iVar3;
  } while (((uint32_t)__unres()) != 0);
  LAB_00851526:
  if (iVar9 != iVar3) {
  uVar6 = ((uint32_t)__unres());
  uVar4 = uVar6;
  if (uVar7 < uVar6) {
  uVar4 = uVar7;
  }
  iVar2 = __unres(iStack_24,((uint32_t)__unres()),uVar4);
  if (iVar2 == 0) {
  iVar2 = uVar7 - uVar6;
  }
  if (-1 < iVar2) goto LAB_00851548;
  }
  }
  iVar3 = iVar9;
  LAB_00851548:
  if ((puVar5 != ((uint32_t)__unres())) && (iVar2 = __unres(iStack_24 + -4,0xffffffff), iVar2 < 1)) {
  __unres(puVar5,auStack_28);
  }
  if (iVar9 == iVar3) {
  iVar3 = 0;
  }
  else {
  iVar3 = iVar3 + 0x14;
  }
  return iVar3;
}

// ---- getLanRooms @ 0085e664
undefined4 RoomClient::getLanRooms()
{
  // 原库 0x85e664: 栈上构造 PB_GetRoomsInfoRes; vt[40] 发请求; vt[3] 提交; 返回 1.
  uint8_t auStack_34[0x28];
  ::new (static_cast<void *>(auStack_34)) game::room::PB_GetRoomsInfoRes();
  auStack_34[0x20] = 1;
  void *conn = reinterpret_cast<void *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4)));
  void **vt = *reinterpret_cast<void ***>(conn);
  typedef void (*VFn)(void *, void *);
  reinterpret_cast<VFn>(vt[0xa0 / 4])(conn, auStack_34);
  void *svc = reinterpret_cast<void *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x8)));
  void **vt2 = *reinterpret_cast<void ***>(svc);
  reinterpret_cast<VFn>(vt2[0xc / 4])(svc, auStack_34);
  reinterpret_cast<game::room::PB_GetRoomsInfoRes *>(auStack_34)->~PB_GetRoomsInfoRes();
  return 1;
}

// ---- getManorRoomByUin @ 00852ffc
void RoomClient::getManorRoomByUin(int n1)
{
  // 0x00852ffc: 纯尾转发 (r0 原样) 到 reqManorRoom(int).
  this->reqManorRoom(n1);
}

// ---- getNetCfg @ 00850b64
int RoomClient::getNetCfg()
{
  uintptr_t x1 = 0;
  __unres(((uintptr_t)this),x1 + 0x5e8);
  __nf<uint32_t>(this, 0x4) = ((uint32_t)__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 8),x1 + 0x5f0);
  __nf<uint32_t>(this, 0xc) = ((uint32_t)__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 0x10),x1 + 0x5f8);
  __nf<uint32_t>(this, 0x14) = ((uint32_t)__unres());
  return (int)0;
}

// ---- getRoomServer @ 00850d48
undefined4 RoomClient::getRoomServer()
{
  undefined4 cfg = this->getRoomServerDefault();
  this->getRoomServerUrl((GameNetCfg const *)(uintptr_t)cfg);
  return (undefined4)(uintptr_t)this;
}

// ---- getRoomServerByUin @ 00850c8c
// 与 findHostAddrByUin 同形: 根 this+0x670, 头哨兵 this+0x66c (字面池 0x00850ccc=0x66c).
int RoomClient::getRoomServerByUin(int n1)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  if (__nf<int32_t>(this, 0x670) != 0) {
  iVar3 = (int32_t)(uintptr_t)raw_at(this, 0x66c);
  iVar2 = __nf<int32_t>(this, 0x670);
  for (;;) {
  for (;;) {
  iVar4 = iVar2;
  if (!(n1 <= __nf<int32_t>((void *)(uintptr_t)iVar4, 0x10))) break;
  iVar3 = iVar4;
  iVar2 = __nf<int32_t>((void *)(uintptr_t)iVar4, 0x8);
  if (iVar2 == 0) goto LAB_00850cb6;
  }
  piVar1 = (uintptr_t)(iVar4 + 0xc);
  iVar4 = iVar3;
  iVar2 = __nf<int32_t>((void *)piVar1, 0x0);
  if (iVar2 == 0) break;
  }
  LAB_00850cb6:
  if ((int32_t)((uintptr_t)thAt<0x66c>(this)) != iVar4) {
  if (n1 < __nf<int32_t>((void *)(uintptr_t)iVar4, 0x10)) {
  return 0;
  }
  return iVar4 + 0x14;
  }
  }
  return 0;
}

// ---- getRoomServerDefault @ 00850c80
int RoomClient::getRoomServerDefault()
{
  return ((uintptr_t)((uintptr_t)this) + 0x5e8);
}

// ---- getRoomServerUrl @ 00850cd0
undefined4 RoomClient::getRoomServerUrl(GameNetCfg const* p1)
{
  uintptr_t x2 = 0;
  int32_t iVar1 = 0;
  uint8_t auStack_114[4];
  uint8_t auStack_110[32];
  if ((x2 == 0) && (x2 = (uintptr_t)__unres(p1), x2 == 0)) {
  iVar1 = __unres();
  if ((iVar1 != 0x12f) && (iVar1 = __unres(), iVar1 != 0x136)) {
  __unres(((uintptr_t)this),__unres() + 0x850d26,auStack_110);
  return (undefined4)0;
  }
  __unres(((uintptr_t)this),__unres() + 0x850d34,auStack_110);
  }
  else {
// 编译降级: __unres(((uintptr_t)auStack_110),__unres() + 0x850ce6,*x2,((uint32_t)__unres()));
  __unres(((uintptr_t)this),((uintptr_t)auStack_110),auStack_114);
  }
  return (undefined4)0;
}

// ---- getRooms @ 0085e6bc
// 参数串成员在 this+0x6c4 (字面池 0x0085e780 = 0x000006c4, 0085e6c8 adds r0,r0,r3 后 blx 0xa37a18).
undefined4 RoomClient::getRooms(int n1, int n2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, int n4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_24[4];
  int32_t iStack_20 = 0;
  int32_t aiStack_1c[4];
  iVar3 = __unres();
  __unres(raw_at(this, 0x6c4),p5);
  if (__nf<int8_t>(this, 0xc) == '\0') {
  __unres(&iStack_20,p3);
  __unres(((uintptr_t)aiStack_1c),p5);
  uVar1 = __unres(((uintptr_t)this),1,&iStack_20,n4,aiStack_1c);
  iVar3 = ((uint32_t)__unres());
  if ((aiStack_1c[0] + -0xc != iVar3) && (iVar2 = __unres(aiStack_1c[0] + -4,0xffffffff), iVar2 < 1)) {
  __unres(aiStack_1c[0] + -0xc,auStack_24);
  }
  if ((iStack_20 + -0xc != iVar3) && (iVar3 = __unres(iStack_20 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_20 + -0xc,aiStack_1c);
  }
  }
  else {
  uVar1 = __unres(((uintptr_t)this));
  }
  // 0x0085e6bc: dec 写作 return uVar1; 返回前 0x0085e75a adds r0,r4,#0x0 给 r0 赋该值.
  return (undefined4)uVar1;
}

// ---- getRoomsByGamelabel @ 0085e7bc
undefined4 RoomClient::getRoomsByGamelabel(int n1, int n2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, int n5, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p6)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_24[4];
  int32_t iStack_20 = 0;
  int32_t iStack_1c = 0;
  iVar3 = __unres();
  __unres(raw_at(this, 0x6c4),p6);
  if (__nf<int8_t>(this, 0xc) == '\0') {
  __unres(&iStack_20,p4);
  __unres(&iStack_1c,p6);
  uVar1 = __unres(((uintptr_t)this),n2,&iStack_20,n5,&iStack_1c);
  iVar3 = ((uint32_t)__unres());
  if ((iStack_1c + -0xc != iVar3) && (iVar2 = __unres(iStack_1c + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_1c + -0xc,auStack_24);
  }
  if ((iStack_20 + -0xc != iVar3) && (iVar3 = __unres(iStack_20 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_20 + -0xc,&iStack_1c);
  }
  }
  else {
  uVar1 = __unres(((uintptr_t)this));
  }
  // 0x0085e7bc: dec 写作 return uVar1;, 返回前 0x0085e7eb adds r0,r4,#0x0 同上.
  return (undefined4)uVar1;
}

// ---- getRoomsByUins @ 0085e78c
// 参数串成员在 this+0x6c4 (字面池 0x0085e7b8 = 0x000006c4, 0085e798 adds r0,r0,r3 后 blx 0xa37a18).
void RoomClient::getRoomsByUins(int n1, int* p2, int n3, int n4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5)
{
  __unres(raw_at(this, 0x6c4),p5);
  if (__nf<int8_t>(this, 0xc) == '\0') {
  __unres(((uintptr_t)this),p2,n3);
  }
  else {
  __unres(((uintptr_t)this));
  }
  return;
}

// ---- gethttpServer @ 008509b8
undefined4 RoomClient::gethttpServer(int n1)
{
  uintptr_t x2 = 0;
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t puVar6 = 0;
  uint8_t auStack_1cc[4];
  int32_t aiStack_1c8[27];
  uint32_t uStack_15c = 0;
  uint32_t uStack_158 = 0;
  uint8_t auStack_128[32];
  iVar1 = __unres();
  iVar3 = ((uint32_t)__unres());
  if (0xa7 < ((uint32_t)__unres()) - iVar3) {
  iVar4 = 0;
  iVar5 = 0;
  do {
  __unres(((uintptr_t)aiStack_1c8),iVar3 + iVar4 + 8);
  if (aiStack_1c8[0] == x2) {
  __unres(((uintptr_t)auStack_128),0,0x100);
  __unres(((uintptr_t)auStack_128),__unres() + 0x850a30,uStack_15c,uStack_158);
  __unres(((uintptr_t)this),((uintptr_t)auStack_128),auStack_1cc);
  __unres(aiStack_1c8);
  return (undefined4)0;
  }
  __unres(aiStack_1c8);
  iVar3 = ((uint32_t)__unres());
  iVar5 = iVar5 + 1;
  iVar4 = iVar4 + 0xa8;
  } while (iVar5 < __unres() * (((uint32_t)__unres()) - iVar3 >> 3));
  }
  iVar3 = 0;
  puVar6 = ((uint32_t)__unres());
  iVar1 = __unres(((uint32_t)__unres()));
  if (0 < iVar1) {
  do {
  piVar2 = (uintptr_t)__unres(((uint32_t)__unres()),iVar3);
  if (((uint32_t)__unres()) == x2) {
  __unres(((uintptr_t)auStack_128),0,0x100);
  __unres(((uintptr_t)auStack_128),__unres() + 0x850aa4,((uint32_t)__unres()),((uint32_t)__unres()));
  __unres(((uintptr_t)this),((uintptr_t)auStack_128),aiStack_1c8);
  return (undefined4)0;
  }
  iVar3 = iVar3 + 1;
  } while (iVar3 != iVar1);
  }
  __unres(((uintptr_t)this),__unres() + 0x850a6e,auStack_128);
  return (undefined4)0;
}

// ---- handleNearbyRoomMsg @ 0085eab0
void RoomClient::handleNearbyRoomMsg(RakNet::Packet* p1, tagPackData const* p2, unsigned int n3)
{
  if (p2 == 0 || n3 == 0 || __nf<uint32_t>(this, 0x8) == 0) return;
  uint8_t const *raw = (uint8_t const *)p2;
  uint16_t code = raw[0] | ((uint16_t)raw[1] << 8);
  if (code != 0x66) return;
  uint8_t buf[0x28];
  ::new (static_cast<void *>(buf)) game::room::PB_GetRoomsInfoRes();
  uint16_t len = raw[4] | ((uint16_t)raw[5] << 8);
  reinterpret_cast<game::room::PB_GetRoomsInfoRes *>(buf)->ParseFromArray(raw + 6, (int)len);
  void *svc = reinterpret_cast<void *>(static_cast<uintptr_t>(__nf<uint32_t>(this, 0x8)));
  void **vt = *reinterpret_cast<void ***>(svc);
  typedef void (*SubmitFn)(void *, void *);
  reinterpret_cast<SubmitFn>(vt[0x10 / 4])(svc, buf);
  reinterpret_cast<game::room::PB_GetRoomsInfoRes *>(buf)->~PB_GetRoomsInfoRes();
}

// ---- handleRoomMsg @ 0085e894
undefined4 RoomClient::handleRoomMsg(RakNet::Packet* p1, tagPackData const* p2, unsigned int n3)
{
  bool bVar1;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iStack_54 = 0;
  int32_t iStack_50 = 0;
  uint8_t auStack_4c[16];
  uintptr_t piStack_3c = 0;
  int32_t iStack_38 = 0;
  int32_t iStack_2c = 0;
  if (p2 == 0 || n3 == 0) {
  return 0;
  }
  if (__nf<int32_t>(this, 0x8) == 0) {
  return 0;
  }
  if (((uint32_t)__unres()) != 0x66) {
  return 1;
  }
  __unres(auStack_4c);
  __unres(((uintptr_t)auStack_4c),((uintptr_t)p2 + 3),__nf<uint32_t>(p2, 0x8));
  __unres();
  if (((__nf<int8_t>(this, 0xc) == '\0') || (iStack_2c != 1)) || (iStack_38 < 1)) goto LAB_0085e90c;
  iVar4 = ((uint32_t)__unres());
  iVar6 = __unres() + ((uintptr_t)this);
  iVar2 = __nf<int32_t>(this, 0x5b0);
  iVar5 = iVar6;
  if (__nf<int32_t>(this, 0x5b0) == 0) {
  LAB_0085e962:
  iVar2 = __unres(0x28);
  // 未还原: *(int *)(iVar2 + 0x10) = iVar4;
  iVar4 = iVar2 + 0x14;
  __unres(iVar4);
  __unres(&iStack_54,((uintptr_t)((uintptr_t)this) + 0x5a8),iVar5,iVar2 + 0x10);
  if (iStack_50 == 0) {
  __unres(iVar2);
  iVar5 = iStack_54;
  goto LAB_0085e954;
  }
  if ((iStack_54 == 0) && (iVar6 != iStack_50)) {
  bVar1 = ((uint32_t)__unres()) < ((uint32_t)__unres());
  }
  else {
  bVar1 = true;
  }
  __unres(bVar1,iVar2,iStack_50,iVar6);
  __nf<int32_t>(this, 0x5bc) = __nf<int32_t>(this, 0x5bc) + 1;
  }
  else {
  do {
  if (((uint32_t)__unres()) < iVar4) {
  iVar3 = ((uint32_t)__unres());
  }
  else {
  iVar3 = ((uint32_t)__unres());
  iVar5 = iVar2;
  }
  iVar2 = iVar3;
  } while (iVar3 != 0);
  if ((iVar6 == iVar5) || (iVar4 < ((uint32_t)__unres()))) goto LAB_0085e962;
  LAB_0085e954:
  iVar4 = iVar5 + 0x14;
  }
  __unres(iVar4,p1);
  LAB_0085e90c:
  __unres(auStack_4c);
  return 1;
}

// ---- isConnected @ 00850c08
bool RoomClient::isConnected()
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  uintptr_t pcVar3 = 0;
  bool bVar4;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint16_t uStack_38 = 0;
  uint8_t auStack_30[28];
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  if (piVar2 == 0) {
  bVar4 = false;
  }
  else {
  pcVar3 = ((uint32_t)__unres());
  __unres(&uStack_40);
  __unres(auStack_30);
  uStack_40 = ((uint32_t)__unres());
  uStack_3c = ((uint32_t)__unres());
  uStack_38 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_30),__unres() + 0x850c3c);
  // 未还原: iVar1 = (*pcVar3)(piVar2,&uStack_40);
  bVar4 = iVar1 == 2;
  }
  return bVar4;
}

// ---- isProxyOnly @ 00850878
undefined4 RoomClient::isProxyOnly(int n1)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t puVar7 = 0;
  uint32_t uVar8 = 0;
  uint32_t uVar9 = 0;
  uint32_t uVar10 = 0;
  int32_t iVar11 = 0;
  int32_t iVar12 = 0;
  uintptr_t puVar13 = 0;
  uint8_t auStack_30[4];
  int32_t aiStack_2c[4];
  iVar5 = __unres() + 0x850890;
  __unres(aiStack_2c);
  iVar3 = aiStack_2c[0];
  iVar6 = __unres() + ((uintptr_t)this);
  if (__nf<int32_t>(this, 0x620) != 0) {
  puVar13 = (uintptr_t)(aiStack_2c[0] + -0xc);
  uVar10 = ((uint32_t)__unres());
  iVar2 = __nf<int32_t>(this, 0x620);
  iVar11 = iVar6;
  do {
  while( true ) {
  iVar12 = iVar2;
  uVar9 = ((uint32_t)__unres());
  uVar4 = uVar9;
  if (uVar10 < uVar9) {
  uVar4 = uVar10;
  }
  iVar2 = __unres(((uint32_t)__unres()),iVar3,uVar4);
  if (iVar2 == 0) {
  iVar2 = uVar9 - uVar10;
  }
  if (-1 < iVar2) break;
  piVar1 = (uintptr_t)(iVar12 + 0xc);
  iVar2 = ((uint32_t)__unres());
  iVar12 = iVar11;
  if (((uint32_t)__unres()) == 0) goto LAB_008508e8;
  }
  iVar2 = ((uint32_t)__unres());
  iVar11 = iVar12;
  } while (((uint32_t)__unres()) != 0);
  LAB_008508e8:
  if (iVar6 != iVar12) {
  uVar9 = ((uint32_t)__unres());
  uVar4 = uVar9;
  if (uVar10 < uVar9) {
  uVar4 = uVar10;
  }
  iVar6 = __unres(iVar3,((uint32_t)__unres()),uVar4);
  if (iVar6 == 0) {
  iVar6 = uVar10 - uVar9;
  }
  uVar8 = 1;
  if (-1 < iVar6) goto LAB_00850910;
  }
  }
// 编译降级: iVar6 = __unres(*((uint32_t)__unres()),n1);
  iVar3 = aiStack_2c[0];
  if ((((uint32_t)__unres()) < (iVar6 != 0)) && (((uint32_t)__unres()) == 1)) {
  uVar8 = 1;
  puVar13 = (uintptr_t)(aiStack_2c[0] + -0xc);
  }
  else {
  uVar8 = 0;
  puVar13 = (uintptr_t)(aiStack_2c[0] + -0xc);
  }
  LAB_00850910:
  puVar7 = ((uint32_t)__unres());
  if ((puVar13 != puVar7) && (iVar3 = __unres(iVar3 + -4,0xffffffff,iVar5,puVar7,puVar7), iVar3 < 1)) {
  __unres(puVar13,auStack_30);
  }
  return uVar8;
}

// ---- isServerRoom @ 008507c0
undefined1 RoomClient::isServerRoom(int n1)
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t puVar6 = 0;
  int32_t iVar7 = 0;
  int32_t aiStack_c8[24];
  uint8_t uStack_67 = 0;
  // 本地 RoomDesc 缓冲: 起 this+0x65c, 止 this+0x660, 元素步长 0xa8;
  // (止-起)>>3 乘魔数 0x3cf3cf3d 即房间数 (原库汇编的除 0xa8 展开).
  iVar4 = 0x3cf3cf3du;
  iVar3 = __nf<int32_t>(this, 0x65c);
  if (0xa7 < __nf<int32_t>(this, 0x660) - iVar3) {
  iVar5 = 0;
  iVar7 = 0;
  do {
  __unres(((uintptr_t)aiStack_c8),iVar3 + iVar5 + 8);
  if (aiStack_c8[0] == n1) {
  __unres(aiStack_c8);
  return uStack_67;
  }
  __unres(aiStack_c8);
  iVar3 = __nf<int32_t>(this, 0x65c);
  iVar7 = iVar7 + 1;
  iVar5 = iVar5 + 0xa8;
  } while (iVar7 < (int32_t)((((uint32_t)(__nf<int32_t>(this, 0x660) - iVar3)) >> 3) * iVar4));
  }
  iVar4 = 0;
  puVar6 = (uintptr_t)__unres();
  iVar1 = (int32_t)__unres(__nf<uint32_t>((void *)puVar6, 0x0));
  if (0 < iVar1) {
  do {
  piVar2 = (uintptr_t)__unres(__nf<uint32_t>((void *)puVar6, 0x0),iVar4);
  if (__nf<int32_t>((void *)piVar2, 0x0) == n1) {
  return __nf<uint8_t>((void *)piVar2, 0x61);
  }
  iVar4 = iVar4 + 1;
  } while (iVar4 != iVar1);
  }
  return 0;
}

// ---- joinRentRoom @ 00850c64
// 原库: 入口 r2 被 r1 覆盖 (第 2 形参未使用), r1 置 0 后转
// ClientAccountMgr::onRespJoinRentRoomHttp(0, 第 1 形参); 尾部 movs r0,#1 即返回值 1.
int RoomClient::joinRentRoom(char const *p1, char const *p2)
{
  (void)p2;
  netrt::accountMgr()->onRespJoinRentRoomHttp(0, (uintptr_t)p1);
  return 1;
}

// ---- joinRoom @ 00860350
// 入房前清标志字节 this+0x64c (字面池 0x008603e8 / 0086035a strb r6,[r4,r0]);
// 目标房间号写 this+0x6a4 (字面池 0x008603ec / 0086035e str r2,[r4,r0]);
// 服务器地址对象在 this+0x588 (00860372 movs r3,#0xb1 / 00860374 lsls r3,r3,#3).
uint RoomClient::joinRoom(int n1, int n2, char const* p3, int n4)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint8_t auStack_98[8];
  uint32_t uStack_90 = 0;
  uint32_t uStack_88 = 0;
  __nf<uint8_t>(this, 0x64c) = 0;
  __nf<uint32_t>(this, 0x6a4) = (uint32_t)(uintptr_t)p3;
  uVar3 = (uint)__nf<uint8_t>(this, 0xc);
  if (uVar3 == 0) {
  uVar3 = __unres(((uintptr_t)this));
  }
  else {
  iVar1 = __unres(((uintptr_t)this),n2);
  if (iVar1 == 0) {
  __unres(((uintptr_t)auStack_98),0x80,__unres() + 0x8603c0,__unres(),__unres() + 0x8603bc);
  uVar2 = __unres();
  __unres(uVar2,__unres() + 0x8603d6,__unres() + 0x8603d8,auStack_98) ;
  uVar3 = 0;
  }
  else {
  __unres(((uintptr_t)((uintptr_t)this) + 0x588));
  __unres(auStack_98);
  uStack_90 = uStack_90 | 1;
  uStack_88 = 0;
  // 0x00860388: r0 = this[8] (网络对象), ldr r3,[r0] 取 vptr, ldr r3,[r3,#0xc] 取 vt[3], blx r3.
  __unres((uintptr_t)__nf<uint32_t>(this, 0x8));
  __unres(auStack_98);
  }
  }
  return uVar3;
}

// ---- leaveRoom @ 00854058
// 原库: ClientManager 单例槽 (0x01bf84d8) -> 实例 +0xb4 取 GameNetManager 指针 ->
// GameNetManager::leaveRoom(第 1 形参). 再清 this+0x6a4, 最后转 reqLeaveRoom.
void RoomClient::leaveRoom(int n1, int n2)
{
  ClientManager *clientMgr = netrt::clientManager();
  GameNetManager *netMgr = (GameNetManager *)(uintptr_t)__nf<uint32_t>(clientMgr, 0xb4);
  netMgr->leaveRoom(n1);
  __nf<uint32_t>(this, 0x6a4) = 0;
  this->reqLeaveRoom(n1, n2);
}

// ---- onGameEvent @ 0085dccc
void RoomClient::onGameEvent(GameEvent* p1)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  uintptr_t puVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  int32_t iStack_38 = 0;
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t aiStack_2c[4];
  if (((uint32_t)__unres()) == 2) {
  iVar8 = __nf<uint32_t>(p1, 0x8);
  uVar5 = __nf<uint32_t>(p1, 0xc);
  if (99 < uVar5) {
  iVar10 = ((uintptr_t)((uintptr_t)this) + 0x638);
  if (((uint32_t)__unres()) != 0) {
  iVar3 = ((uint32_t)__unres());
  iVar7 = iVar10;
  do {
  if (((uint32_t)__unres()) < iVar8) {
  iVar6 = ((uint32_t)__unres());
  }
  else {
  iVar6 = ((uint32_t)__unres());
  iVar7 = iVar3;
  }
  iVar3 = iVar6;
  } while (iVar6 != 0);
  if ((iVar10 != iVar7) && (((uint32_t)__unres()) <= iVar8)) {
  if ((0 < (int)uVar5) || (iVar3 = 0, uVar5 == 0)) {
  iVar6 = ((uint32_t)__unres());
  puVar9 = ((uint32_t)__unres());
  iStack_38 = iVar6 + 0xc;
  iVar3 = __unres(((uint32_t)__unres()),iVar8);
  if (0 < iVar3) {
  __unres(&iStack_34,((uint32_t)__unres()),iVar8);
  __unres(&iStack_38,&iStack_34);
  if ((iStack_34 + -0xc != iVar6) && (iVar3 = __unres(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_34 + -0xc,aiStack_2c);
  }
  }
  iVar3 = __unres(0x1c);
  __unres();
  iVar4 = __unres(iVar3,&iStack_38);
  if (iVar4 == 0) {
  __unres(iVar3);
  __unres(iVar3);
  iVar3 = 0;
  uVar5 = __unres();
  }
  else {
  __unres(&iStack_30,__unres() + 0x85df40,&iStack_34);
  iVar4 = __unres(iVar3,&iStack_30);
if (0) {
  if (iStack_30 + -0xc != iVar6) {
  __unres(iStack_30 + -0xc,aiStack_2c);
  }
  uVar5 = __unres();
  }
  else {
  if (iStack_30 + -0xc != iVar6) {
  __unres(iStack_30 + -0xc,aiStack_2c);
  }
  __unres(((uintptr_t)aiStack_2c),__unres() + 0x85df76,&iStack_34);
  puVar9 = (uintptr_t)__unres(iVar3,aiStack_2c);
  uVar5 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if (aiStack_2c[0] + -0xc != iVar6) {
  __unres(aiStack_2c[0] + -0xc,&iStack_30);
  }
  }
  }
  iVar4 = iStack_38 + -0xc;
  if ((iVar4 != iVar6) && (iVar6 = __unres(iStack_38 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar4,aiStack_2c);
  }
  }
  iVar7 = ((uint32_t)__unres());
  if (iVar7 == 1) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 2) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 3) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 4) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 5) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 6) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 7) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 8) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 9) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 10) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 0xb) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 0xc) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 0xd) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 0xe) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 0xf) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 0x10) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 0x11) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  else if (iVar7 == 0x12) {
  __unres(((uintptr_t)this),uVar5,iVar3);
  }
  if (iVar3 != 0) {
  __unres(iVar3);
  __unres(iVar3);
  }
  iVar3 = ((uint32_t)__unres());
  if (iVar3 == 0) {
  if (__nf<int32_t>(this, 0x640) != iVar10) {
  return;
  }
  iVar8 = ((uintptr_t)this) + __unres();
  }
  else {
  iVar6 = iVar3;
  iVar7 = iVar10;
  do {
  if (iVar8 <= ((uint32_t)__unres())) {
  if (iVar8 < ((uint32_t)__unres())) {
  iVar4 = ((uint32_t)__unres());
  iVar7 = iVar6;
  goto LAB_0085de5a;
  }
  piVar1 = (uintptr_t)(iVar6 + 0xc);
  iVar4 = ((uint32_t)__unres());
  while (iVar2 = ((uint32_t)__unres()), iVar11 = iVar6, iVar4 != 0) {
  while (iVar11 = iVar4, iVar8 <= ((uint32_t)__unres())) {
  iVar4 = ((uint32_t)__unres());
  iVar6 = iVar11;
  if (((uint32_t)__unres()) == 0) goto joined_r0x0085ded8;
  }
  iVar4 = ((uint32_t)__unres());
  }
  joined_r0x0085ded8:
  while (iVar6 = iVar2, iVar6 != 0) {
  if (iVar8 < ((uint32_t)__unres())) {
  iVar2 = ((uint32_t)__unres());
  iVar7 = iVar6;
  }
  else {
  iVar2 = ((uint32_t)__unres());
  }
  }
  if ((iVar7 != iVar10) || (iVar11 != __nf<int32_t>(this, 0x640))) {
  // 未还原: param_1 = param_1 + iRam0085e010;
  while (iVar11 != iVar7) {
  iVar8 = __unres(iVar11);
  __unres(iVar11,iVar10);
  __unres();
  __nf<int32_t>(this, 0x14) = __nf<int32_t>(this, 0x14) + -1;
  iVar11 = iVar8;
  }
  return;
  }
  goto LAB_0085de8c;
  }
  iVar4 = ((uint32_t)__unres());
  LAB_0085de5a:
  iVar6 = iVar4;
  } while (iVar4 != 0);
  if (iVar10 != iVar7) {
  return;
  }
  if (__nf<int32_t>(this, 0x640) != iVar7) {
  return;
  }
  LAB_0085de8c:
  iVar8 = ((uintptr_t)this) + __unres();
  do {
  __unres(iVar8,((uint32_t)__unres()));
  iVar7 = ((uint32_t)__unres());
  __unres(iVar3);
  iVar3 = iVar7;
  } while (iVar7 != 0);
  }
  iVar3 = __unres();
  __nf<int32_t>(this, 0x640) = iVar10;
  // 未还原: *(undefined4 *)(param_1 + iVar3) = 0;
  // 未还原: *(int *)(param_1 + iRam0085e014) = iVar10;
  // 未还原: *(undefined4 *)(iVar8 + 0x14) = 0;
  }
  }
  }
  }
  return;
}

// ---- parseHotRoomDesc @ 00857670
void RoomClient::parseHotRoomDesc(jsonxx::Object const& p1, HotRoomDesc& p2)
{
  uint32_t uVar1 = 0;
  uintptr_t puVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t puStack_44 = 0;
  uint8_t auStack_40[4];
  uint8_t auStack_3c[4];
  uint8_t auStack_38[4];
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  uint32_t uStack_2c = 0;
  __unres(&iStack_34,__unres() + 0x85768a,auStack_40);
  iVar4 = __unres() + 0x8576a6;
  __unres(&iStack_30,__unres() + 0x8576a2,auStack_3c);
  uVar1 = __unres(p1,&iStack_34,&iStack_30);
  __unres(p2,uVar1);
  iVar4 = ((uint32_t)__unres());
  iVar5 = iStack_30 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __unres(iStack_30 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar5,auStack_38);
  }
  iVar5 = iStack_34 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __unres(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar5,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x8576ea,auStack_40);
  __unres(&iStack_30,__unres() + 0x8576f8,auStack_3c);
  uVar1 = __unres(p1,&iStack_34,&iStack_30);
  __unres(((uintptr_t)((uintptr_t)&p2 + 4)),uVar1);
  if (iStack_30 + -0xc != iVar4) {
  iVar5 = __unres(iStack_30 + -4,0xffffffff);
  if (iVar5 < 1) {
  __unres(iStack_30 + -0xc,auStack_38);
  }
  }
  puStack_44 = ((uintptr_t)auStack_38);
  iVar5 = iStack_34 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __unres(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar5,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x85773c,puStack_44);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar2 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar1 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>((void *)&p2, 0x8) = uVar1;
  iVar5 = iStack_34 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __unres(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar5,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x857774,puStack_44);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar2 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar1 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>((void *)&p2, 0xc) = uVar1;
  iVar5 = iStack_34 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __unres(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar5,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x8577ae,auStack_40);
  __unres(&iStack_30,__unres() + 0x8577ba,auStack_3c);
  uVar1 = __unres(p1,&iStack_34,&iStack_30);
  __unres(((uintptr_t)((uintptr_t)&p2 + 0x10)),uVar1);
  iVar5 = iStack_30 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __unres(iStack_30 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar5,puStack_44);
  }
  iVar5 = iStack_34 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __unres(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar5,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x8577fa,auStack_40);
  __unres(&iStack_30,__unres() + 0x857806,auStack_3c);
  uVar1 = __unres(p1,&iStack_34,&iStack_30);
  __unres(((uintptr_t)((uintptr_t)&p2 + 0x14)),uVar1);
  iVar5 = iStack_30 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = __unres(iStack_30 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar5,puStack_44);
  }
  if ((iStack_34 + -0xc != iVar4) && (iVar4 = __unres(iStack_34 + -4,0xffffffff), iVar4 < 1) ) {
  __unres(iStack_34 + -0xc,&iStack_30);
  }
  return;
}

// ---- parseRoomDesc @ 00859148
void RoomClient::parseRoomDesc(jsonxx::Object const& p1, RoomDesc& p2)
{
  uintptr_t puVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t piVar8 = 0;
  int32_t iVar9 = 0;
  bool bVar10;
  uint8_t auStack_40[4];
  uint8_t auStack_3c[4];
  uint8_t auStack_38[4];
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  uint32_t uStack_2c = 0;
  __unres(&iStack_34,__unres() + 0x859164,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  __unres(p1,&iStack_34,&iStack_30);
  iVar9 = ((uint32_t)__unres());
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x8591a2,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *param_3 = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x8591dc,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x4) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x859216,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x8) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x859250,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x90) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x85928c,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0xc) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x8592c6,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x10) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x859300,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x18) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x85933a,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x14) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x85937a,auStack_40);
  __unres(&iStack_30,__unres() + 0x85938a,auStack_3c);
  uVar2 = __unres(p1,&iStack_34,&iStack_30);
  __unres(((uintptr_t)((uintptr_t)&p2 + 7)),uVar2);
  if (iStack_30 + -0xc != iVar9) {
  __unres();
  }
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x8593d4,auStack_40);
  __unres(&iStack_30,__unres() + 0x8593e0,auStack_3c);
  uVar2 = __unres(p1,&iStack_34,&iStack_30);
  __unres(((uintptr_t)((uintptr_t)&p2 + 8)),uVar2);
  if (iStack_30 + -0xc != iVar9) {
  __unres();
  }
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x859428,auStack_40);
  __unres(&iStack_30,__unres() + 0x859434,auStack_3c);
  uVar2 = __unres(p1,&iStack_34,&iStack_30);
  __unres(((uintptr_t)((uintptr_t)&p2 + 9)),uVar2);
  if (iStack_30 + -0xc != iVar9) {
  __unres();
  }
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __nf<uint8_t>((void *)&p2, 0xa) = 0;
  __unres(&iStack_34,__unres() + 0x859482,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  iVar3 = __unres(((uint32_t)__unres()),((uint32_t)__unres()),__unres(),__unres());
  if (iVar3 != 0) {
  __unres();
  }
  __unres(((uintptr_t)((uintptr_t)&p2 + 0xb)),__unres() + 0x8594b6,0);
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x8594d8,auStack_40);
  __unres(&iStack_30,__unres() + 0x8594e4,auStack_3c);
  uVar2 = __unres(p1,&iStack_34,&iStack_30);
  __unres(((uintptr_t)((uintptr_t)&p2 + 0xc)),uVar2);
  if (iStack_30 + -0xc != iVar9) {
  __unres();
  }
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x859596,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x34) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x8595d0,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x38) = uVar2;
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x859608,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x3c) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x859642,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x40) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __nf<uint32_t>(&p2, 0x48) = 0;
  __nf<uint32_t>(&p2, 0x4c) = 0;
  iVar3 = __unres();
  __nf<uint8_t>((void *)&p2, 0x14) = 0;
  __unres(&iStack_34,iVar3 + 0x859688,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x54) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x8596c2,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x5c) = uVar2;
  if (iStack_34 + -0xc != iVar9) {
  __unres();
  }
  __unres(&iStack_34,__unres() + 0x8596fc,auStack_40);
  iVar3 = __unres(p1,&iStack_34);
if (0) {
  bVar10 = false;
  }
  else {
  __unres(&iStack_30,__unres() + 0x859724,auStack_3c);
  iVar3 = __unres(p1,&iStack_30);
  if (((uintptr_t)((uintptr_t)&p1 + 4)) == iVar3) {
  iVar3 = __unres();
  }
// 编译降级: __unres(__unres() + 0x85974e,0x176,__unres() + 0x859750, *((uint32_t)__unres()) == 0);
  iVar3 = __unres(p1,&iStack_30);
  piVar8 = ((uint32_t)__unres());
  __unres(__unres() + 0x85976c,0x1be,__unres() + 0x859774,((uint32_t)__unres()) == 0);
  iVar3 = __unres(((uint32_t)__unres()),((uint32_t)__unres()),__unres(),__unres());
  bVar10 = iVar3 != 0;
  iVar3 = iStack_30 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_30 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,auStack_38);
  }
  }
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  if (bVar10) {
  __unres(&iStack_34,__unres() + 0x859830,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  iVar3 = __unres(((uint32_t)__unres()),((uint32_t)__unres()),__unres(),__unres());
  // 未还原: *(byte *)((int)param_3 + 0x61) = -('\x01' - (iVar3 == 0)) & 1;
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x85987c,auStack_40);
  __unres(&iStack_30,__unres() + 0x859888,auStack_3c);
  uVar2 = __unres(p1,&iStack_34,&iStack_30);
  __unres(((uintptr_t)((uintptr_t)&p2 + 0x19)),uVar2);
  iVar3 = iStack_30 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_30 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,auStack_38);
  }
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x8598c8,auStack_40);
  __unres(&iStack_30,__unres() + 0x8598d4,auStack_3c);
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x68) = uVar2;
  iVar3 = iStack_30 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_30 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,auStack_38);
  }
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  __unres(((uintptr_t)this),((uint32_t)__unres()),__nf<uint32_t>(&p2, 0x64),__nf<uint32_t>(&p2, 0x68) & 0xffff);
  }
  __unres(&iStack_34,__unres() + 0x859926,auStack_40);
  __unres(&iStack_30,__unres() + 0x859932,auStack_3c);
  uVar2 = __unres(p1,&iStack_34,&iStack_30);
  __unres(((uintptr_t)((uintptr_t)&p2 + 0x1b)),uVar2);
  iVar3 = iStack_30 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_30 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,auStack_38);
  }
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x859972,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x70) = uVar2;
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x8599ae,auStack_40);
  __unres(&iStack_30,__unres() + 0x8599ba,auStack_3c);
  uVar2 = __unres(p1,&iStack_34,&iStack_30);
  __unres(((uintptr_t)((uintptr_t)&p2 + 0x1d)),uVar2);
  iVar3 = iStack_30 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_30 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,auStack_38);
  }
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  puVar1 = ((uintptr_t)((uintptr_t)&p2 + 0x1f));
  __unres(&iStack_34,__unres() + 0x859a02,auStack_40);
  __unres(&iStack_30,__unres() + 0x859a10,auStack_3c);
  uVar2 = __unres(p1,&iStack_34,&iStack_30);
  __unres(puVar1,uVar2);
  iVar3 = iStack_30 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_30 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,auStack_38);
  }
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x859a52,auStack_40);
  __unres(&iStack_30,__unres() + 0x859a5e,auStack_3c);
  uVar2 = __unres(p1,&iStack_34,&iStack_30);
  __unres(((uintptr_t)((uintptr_t)&p2 + 0x21)),uVar2);
  iVar3 = iStack_30 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_30 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,auStack_38);
  }
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x859a9e,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar4 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x88) = uVar2;
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  __nf<uint32_t>(&p2, 0x8c) = 0;
  uVar5 = __unres(puVar1,0x2f,0xffffffff);
  uVar6 = __unres(puVar1,0x2e,0xffffffff);
  if ((uVar5 < uVar6) && (uVar6 != 0xffffffff)) {
  if (((uint32_t)__unres()) < uVar6) {
  __unres(__unres() + 0x85a176,__unres() + 0x85a178,uVar6);
  do {
  if (iStack_34 + -0xc != iVar9) {
  __unres(iStack_34 + -0xc,&iStack_30);
  }
  __unres();
  } while ( true );
  }
  __unres(&iStack_30,puVar1,uVar6,0xffffffff);
  __unres(((uintptr_t)((uintptr_t)&p2 + 0x20)),&iStack_30);
  iVar3 = iStack_30 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_30 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_34);
  }
  }
  else {
  __unres(((uintptr_t)((uintptr_t)&p2 + 0x20)),__unres() + 0x859b08,4);
  uVar6 = 0xffffffff;
  }
  if ((uVar5 == 0xffffffff) || (((uint32_t)__unres()) <= uVar5 + 1)) {
  __unres(((uintptr_t)((uintptr_t)&p2 + 0x1e)),__unres() + 0x859b32,0);
  }
  else {
  __unres(&iStack_30,puVar1,uVar5 + 1,~uVar5 + uVar6);
  __unres(((uintptr_t)((uintptr_t)&p2 + 0x1e)),&iStack_30);
  iVar3 = iStack_30 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_30 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_34);
  }
  }
  __unres(&iStack_34,__unres() + 0x859b3c,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x94) = uVar2;
  iVar3 = iStack_34 + -0xc;
  if ((iVar3 != iVar9) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar3,&iStack_30);
  }
  __unres(&iStack_34,__unres() + 0x859b76,auStack_38);
  iStack_30 = __unres();
  uStack_2c = __unres();
  puVar1 = (uintptr_t)__unres(p1,&iStack_34,&iStack_30);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  __nf<uint32_t>(&p2, 0x98) = uVar2;
  if ((iStack_34 + -0xc != iVar9) && (iVar9 = __unres(iStack_34 + -4,0xffffffff), iVar9 < 1) ) {
  __unres(iStack_34 + -0xc,&iStack_30);
  }
  return;
}

// ---- reCreatRoom @ 00860124
// 标志位按字节读 this+0x64c (字面池 0x008601d0); 三个计数清零: this+0x5dc (008601d8) /
// this+0x5e0 (00860148 movs r2,#0xbc / 0086014a lsls r2,r2,#3) / this+0x5e4 (008601dc);
// 置位字节 this+0x6d0 (0086015e movs r3,#0xda / 00860162 lsls r3,r3,#3);
// 房间名串成员在 this+0x6a0 (00860172 movs r3,#0xd4 / 00860174 lsls r3,r3,#3).
void RoomClient::reCreatRoom()
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_20[4];
  int32_t iStack_1c = 0;
  iVar3 = __unres() + 0x860136;
  if (__nf<uint8_t>(this, 0x64c) != 0) {
  __nf<uint32_t>(this, 0x5dc) = 0;
  __nf<uint32_t>(this, 0x5e0) = 0;
  __nf<uint32_t>(this, 0x5e4) = 0;
  uVar1 = __unres();
  __nf<uint8_t>(this, 0x6d0) = 1;
  uVar2 = __unres();
  __unres(&iStack_1c,((uintptr_t)((uintptr_t)this) + 0x6a0));
  __unres(((uintptr_t)this),((uintptr_t)((uintptr_t)this) + 0x10),uVar1,uVar2,&iStack_1c);
  if ((iStack_1c + -0xc != ((uint32_t)__unres())) && (iVar3 = __unres(iStack_1c + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_1c + -0xc,auStack_20);
  }
  }
  return;
}

// ---- reqCheckMemberExist @ 0085545c
undefined4 RoomClient::reqCheckMemberExist(int n1, int n2)
{
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uint8_t auStack_1a4[4];
  int32_t iStack_1a0 = 0;
  int32_t aiStack_19c[10];
  uint8_t auStack_174[8];
  int32_t iStack_16c = 0;
  int32_t aiStack_168[32];
  int32_t aiStack_e0[8];
  uint8_t auStack_c0[8];
  int32_t iStack_b8 = 0;
  int32_t aiStack_b4[32];
  int32_t iStack_2c = 0;
  __unres(__unres() + 0x855474,__unres(),2);
  iVar9 = __unres();
  __unres(__unres() + 0x855486);
  __unres(((uintptr_t)aiStack_19c),((uintptr_t)this),__nf<uint32_t>(this, 0x680));
  piVar1 = ((uintptr_t)((uintptr_t)aiStack_19c) + (2) * 4);
  iVar9 = iVar9 + 0x8554a6;
  __unres(piVar1,((uintptr_t)aiStack_19c),__unres() + 0x8554a4);
  if (0 < iStack_2c) {
  __unres(piVar1,__unres() + 0x8554bc,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x8554ca,1);
  }
  __unres(piVar1,__unres() + 0x8554d6,3);
  __unres(piVar1,__unres() + 0x8554e2,1);
  __unres(piVar1,__unres() + 0x8554ee,0xc);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x8554fa,3);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855506,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855512,0xc);
  iStack_2c = iStack_2c + 1;
  uVar2 = __unres(piVar1,__unres() + 0x855528,n2);
  uVar2 = __unres(uVar2,__unres() + 0x855534,n1);
  __unres(&iStack_1a0,uVar2);
  iVar4 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar4 + 0xc;
  aiStack_b4[0] = iVar4 + 0x20;
  iVar5 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar5 + 8;
  iVar6 = ((uint32_t)__unres());
  if ((iStack_b8 + -0xc != iVar6) && (iVar3 = __unres(iStack_b8 + -4,0xffffffff), iVar3 < 1) ) {
  __unres(iStack_b8 + -0xc,auStack_1a4);
  }
  iVar7 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar7 + 8;
  __unres(auStack_c0);
  iVar3 = ((uint32_t)__unres());
  uVar2 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar3;
  // 未还原: *(undefined4 *)((int)aiStack_e0 + *(int *)(iVar3 + -0xc)) = uVar2;
  iVar8 = ((uint32_t)__unres());
  aiStack_b4[0] = iVar8 + 8;
  __unres(aiStack_b4);
  aiStack_19c[2] = iVar4 + 0xc;
  aiStack_168[0] = iVar4 + 0x20;
  aiStack_19c[3] = iVar5 + 8;
  if ((iStack_16c + -0xc != iVar6) && (iVar4 = __unres(iStack_16c + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_16c + -0xc,auStack_1a4);
  }
  aiStack_19c[3] = iVar7 + 8;
  __unres(auStack_174);
  aiStack_19c[2] = iVar3;
  // 未还原: *(undefined4 *)((int)aiStack_19c + *(int *)(iVar3 + -0xc) + 8) = uVar2;
  aiStack_168[0] = iVar8 + 8;
  __unres(aiStack_168);
  iVar4 = aiStack_19c[0] + -0xc;
  if ((iVar4 != iVar6) && (iVar5 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar4,piVar1);
  }
  __unres(__unres() + 0x855628,__unres(),2);
  __unres(__unres() + 0x855632,iStack_1a0);
// 编译降级: uVar2 = *((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_19c),__unres() + 0x855640,auStack_1a4);
  iVar9 = __unres(uVar2,&iStack_1a0,((uintptr_t)aiStack_19c),0,1);
  if ((aiStack_19c[0] + -0xc != iVar6) && (iVar4 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar4 < 1)) {
  __unres(aiStack_19c[0] + -0xc,piVar1);
  }
  aiStack_19c[1] = 0xd;
  aiStack_19c[0] = iVar9;
  __unres(piVar1,__unres() + ((uintptr_t)this),aiStack_19c);
  if ((iStack_1a0 + -0xc != iVar6) && (iVar9 = __unres(iStack_1a0 + -4,0xffffffff), iVar9 < 1)) {
  __unres(iStack_1a0 + -0xc,piVar1);
  }
  return 1;
}

// ---- reqCloseRoom @ 0085408c
undefined4 RoomClient::reqCloseRoom(int n1)
{
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uint8_t auStack_1a4[4];
  int32_t iStack_1a0 = 0;
  int32_t aiStack_19c[10];
  uint8_t auStack_174[8];
  int32_t iStack_16c = 0;
  int32_t aiStack_168[32];
  int32_t aiStack_e0[8];
  uint8_t auStack_c0[8];
  int32_t iStack_b8 = 0;
  int32_t aiStack_b4[32];
  int32_t iStack_2c = 0;
  __unres(__unres() + 0x8540aa,0x6d0,2);
  iVar9 = __unres();
  __unres(__unres() + 0x8540b6);
  __unres(((uintptr_t)aiStack_19c),((uintptr_t)this),__nf<uint32_t>(this, 0x680));
  piVar1 = ((uintptr_t)((uintptr_t)aiStack_19c) + (2) * 4);
  iVar9 = iVar9 + 0x8540d6;
  __unres(piVar1,((uintptr_t)aiStack_19c),__unres() + 0x8540d4);
  if (0 < iStack_2c) {
  __unres(piVar1,__unres() + 0x8540ec,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x8540fa,1);
  }
  __unres(piVar1,__unres() + 0x854106,3);
  __unres(piVar1,__unres() + 0x854112,1);
  __unres(piVar1,__unres() + 0x85411e,10);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x85412a,3);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x854136,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x854142,10);
  iStack_2c = iStack_2c + 1;
  uVar2 = __unres(piVar1,__unres() + 0x854158,n1);
  __unres(&iStack_1a0,uVar2);
  iVar4 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar4 + 0xc;
  aiStack_b4[0] = iVar4 + 0x20;
  iVar5 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar5 + 8;
  iVar6 = ((uint32_t)__unres());
  if ((iStack_b8 + -0xc != iVar6) && (iVar3 = __unres(iStack_b8 + -4,0xffffffff), iVar3 < 1) ) {
  __unres(iStack_b8 + -0xc,auStack_1a4);
  }
  iVar7 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar7 + 8;
  __unres(auStack_c0);
  iVar3 = ((uint32_t)__unres());
  uVar2 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar3;
  // 未还原: *(undefined4 *)((int)aiStack_e0 + *(int *)(iVar3 + -0xc)) = uVar2;
  iVar8 = ((uint32_t)__unres());
  aiStack_b4[0] = iVar8 + 8;
  __unres(aiStack_b4);
  aiStack_19c[2] = iVar4 + 0xc;
  aiStack_168[0] = iVar4 + 0x20;
  aiStack_19c[3] = iVar5 + 8;
  if ((iStack_16c + -0xc != iVar6) && (iVar4 = __unres(iStack_16c + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_16c + -0xc,auStack_1a4);
  }
  aiStack_19c[3] = iVar7 + 8;
  __unres(auStack_174);
  aiStack_19c[2] = iVar3;
  // 未还原: *(undefined4 *)((int)aiStack_19c + *(int *)(iVar3 + -0xc) + 8) = uVar2;
  aiStack_168[0] = iVar8 + 8;
  __unres(aiStack_168);
  iVar4 = aiStack_19c[0] + -0xc;
  if ((iVar4 != iVar6) && (iVar5 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar4,piVar1);
  }
  __unres(__unres() + 0x854250,0x6d8,2);
  __unres(__unres() + 0x85425a,iStack_1a0);
// 编译降级: uVar2 = *((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_19c),__unres() + 0x854268,auStack_1a4);
  iVar9 = __unres(uVar2,&iStack_1a0,((uintptr_t)aiStack_19c),0,1);
  if ((aiStack_19c[0] + -0xc != iVar6) && (iVar4 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar4 < 1)) {
  __unres(aiStack_19c[0] + -0xc,piVar1);
  }
  aiStack_19c[1] = 6;
  aiStack_19c[0] = iVar9;
  __unres(piVar1,__unres() + ((uintptr_t)this),aiStack_19c);
  if ((iStack_1a0 + -0xc != iVar6) && (iVar9 = __unres(iStack_1a0 + -4,0xffffffff), iVar9 < 1)) {
  __unres(iStack_1a0 + -0xc,piVar1);
  }
  return 1;
}

// ---- reqCreateRoom @ 0085f794
void RoomClient::reqCreateRoom(tagRoomInfo const& p1, int n2, bool b3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4)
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
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t piVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uint32_t uVar10 = 0;
  uintptr_t puVar11 = 0;
  uintptr_t puVar12 = 0;
  int32_t iVar13 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack000000d0 = 0;
  uint8_t uStack00000150 = 0;
  uint8_t uStack00000154 = 0;
  uint8_t uStack00000170 = 0;
  uint8_t uStack00000178 = 0;
  uint8_t uStack0000017c = 0;
  uint8_t auStack_7ffffffe[4];
  int32_t aiStack_7ffffffc[32];
  iVar2 = __unres();
  iVar13 = __unres() + 0x7fffffd8;
  iVar7 = __unres() + 0x7fffffd8;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + (uintptr_t)iRam0085f7dc) = param_4;
  iVar9 = __unres() + 0x85f7b0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + (uintptr_t)iRam0085f7dc) = param_3;
  iVar3 = __unres();
  if ((iVar3 == 0) || (iVar3 = __unres(), -1 < ((uint32_t)__unres()) << 0x1f)) {
  return;
  }
  __unres();
  iVar3 = __unres();
  if (iVar3 == 0) {
  return;
  }
  __unres(__unres() + 0x85f7f8,__unres(),2);
// 编译降级: uVar10 = *((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar2 + 0x7fffffe8) = uVar10;
  __unres(__unres() + 0x85f806,uVar10);
  piVar6 = ((uintptr_t)((uintptr_t)&p1 + 0x156));
  // 未还原: *(undefined1 **)(&param_6 + iVar2) = &param_25 + iVar2;
  __unres(((uintptr_t)&x24 + iVar2),__unres() + 0x85f822,((uint32_t)__unres()),__nf<uint32_t>(&p1, 0x55c));
  if (__nf<int8_t>((void *)&p1, 0x23) == '\0') {
  // 未还原: *(undefined1 **)(&param_7 + iVar2) = &param_11 + iVar2;
  __unres(((uintptr_t)&x10 + iVar2),__unres() + 0x85fe38,((uintptr_t)&uStack000000d0 + iVar2));
  iVar3 = ((uint32_t)__unres());
  if (__nf<int32_t>(this, 0x688) == ((uint32_t)__unres())) {
  LAB_0085fe56:
  if (__nf<int32_t>(this, 0x68c) == __nf<uint32_t>(&p1, 0x55c)) {
  // 未还原: *(undefined1 **)((int)aiStack_7ffffffc + iVar2 + 0x7ffffff8) = &param_12 + iVar2;
  __unres(((uintptr_t)&x11 + iVar2),__unres() + ((uintptr_t)this));
  goto LAB_0085f87e;
  }
  }
  }
  else {
  __unres(((uintptr_t)&uStack00000150 + iVar2),((uintptr_t)((uintptr_t)&p1 + 0x23)),((uintptr_t)&x22 + iVar2));
  // 未还原: *(undefined1 **)(&param_7 + iVar2) = &param_11 + iVar2;
  __unres(((uintptr_t)&x10 + iVar2),((uintptr_t)&uStack00000150 + iVar2));
  iVar3 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) + -0xc != iVar3) {
  __unres();
  }
  if (__nf<int32_t>(this, 0x688) == ((uint32_t)__unres())) goto LAB_0085fe56;
  }
  // 未还原: *(undefined1 **)((int)aiStack_7ffffffc + iVar2 + 0x7ffffff8) = &param_12 + iVar2;
  __unres(((uintptr_t)&x11 + iVar2),__unres() + 0x85f878,((uintptr_t)&uStack00000150 + iVar2));
  LAB_0085f87e:
  uVar10 = __unres();
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar2 + 0x7fffffec) = uVar10;
  puVar12 = ((uint32_t)__unres());
  __unres(((uint32_t)__unres()));
  uVar4 = __unres(((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar2 + 0x7ffffff0) = uVar4;
  puVar11 = ((uint32_t)__unres());
  __unres(((uint32_t)__unres()));
  iVar5 = __unres(((uint32_t)__unres()));
  // 未还原: *(uint *)((int)aiStack_7ffffffc + iVar2 + 0x7ffffff4) = (uint)(iVar5 != (uintptr_t)iRam0085fba0 && iVar5 != 0);
  // 未还原: *(int *)(&param_14 + iVar2) = iVar3 + 0xc;
  // 未还原: *(int *)(&param_13 + iVar2) = iVar3 + 0xc;
  uVar4 = ((uint32_t)__unres());
  // 未还原: *(undefined1 **)(&param_8 + iVar2) = &param_14 + iVar2;
  __unres(uVar4,((uintptr_t)&x12 + iVar2),((uintptr_t)&x13 + iVar2));
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar13) = *param_2;
  __unres(((uintptr_t)&uStack000000d0 + iVar2),__unres() + 0x85f8f2,uVar10, ((uint32_t)__unres()));
  puVar1 = ((uintptr_t)&x15 + iVar2);
  // 未还原: *(undefined1 **)(&param_9 + iVar2) = puVar1;
  // 未还原: *(undefined1 **)((int)aiStack_7ffffffc + iVar2 + 0x7fffffe8) = &param_23 + iVar2;
  __unres(puVar1,((uintptr_t)&uStack000000d0 + iVar2));
  __unres(((uintptr_t)&x14 + iVar2),puVar1);
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar13,((uintptr_t)&uStack00000150 + iVar2));
  }
  iVar13 = __nf<int32_t>(this, 0x680);
  if (iVar13 != 0) {
  __unres(iVar13);
  __unres(iVar13);
  __nf<uint32_t>(this, 0x680) = 0;
  }
  piVar6 = (uintptr_t)__unres(0x18);
  // 未还原: piVar6[1] = 0;
  // 未还原: piVar6[3] = 0;
  // 未还原: piVar6[5] = 0;
  iVar13 = iVar3 + 0xc;
  // 未还原: *piVar6 = iVar13;
  // 未还原: piVar6[2] = iVar13;
  // 未还原: piVar6[4] = iVar13;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x680) = (uint32_t)(uintptr_t)piVar6;
  iVar13 = __unres(((uintptr_t)this));
  __unres(piVar6,iVar13);
  // 未还原: piVar6[1] = *(int *)(iVar13 + 4);
  __unres(piVar6 + 2,iVar13 + 8);
  // 未还原: piVar6[3] = *(int *)(iVar13 + 0xc);
  __unres(piVar6 + 4,iVar13 + 0x10);
  // 未还原: piVar6[5] = *(int *)(iVar13 + 0x14);
  uVar10 = __unres(((uint32_t)__unres()));
  uVar4 = __unres(((uintptr_t)this));
  __unres(((uintptr_t)&x17 + iVar2),((uintptr_t)this),uVar4);
  puVar1 = ((uintptr_t)&uStack00000150 + iVar2);
  __unres(puVar1,((uintptr_t)&x17 + iVar2),__unres() + 0x85f9ba);
  uVar4 = __unres(puVar1,__unres() + 0x85f9ca,__nf<uint32_t>(&p1, 0x568));
  uVar4 = __unres(uVar4,__unres() + 0x85f9d6,__unres() + 0x85f9d8,0);
  uVar10 = __unres(uVar4,__unres() + 0x85f9e2,uVar10);
  __unres(((uintptr_t)&x18 + iVar2));
  uVar10 = __unres(uVar10,__unres() + 0x85f9f6,((uintptr_t)&x18 + iVar2),0);
  uVar10 = __unres(uVar10,__unres() + 0x85fa08,((uintptr_t)((uintptr_t)&p1 + 0x26)),1);
  uVar10 = __unres(uVar10,__unres() + 0x85fa14,((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fa22,((uintptr_t)((uintptr_t)&p1 + 0x58)),1);
  uVar10 = __unres(uVar10,__unres() + 0x85fa30,(int)((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fa3a, ((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar2 + 0x7ffffff4) = uVar10;
  // 未还原: *(undefined1 **)(&param_5 + iVar2) = &param_22 + iVar2;
  __unres(((uintptr_t)&x19 + iVar2),((uint32_t)__unres()),((uintptr_t)&x21 + iVar2));
  __unres(((uintptr_t)&x20 + iVar2),((uintptr_t)&x19 + iVar2));
  uVar10 = __unres(((uint32_t)__unres()), __unres() + 0x85fa62,((uintptr_t)&x20 + iVar2),0);
  uVar10 = __unres(uVar10,__unres() + 0x85fa70, ((uint32_t)__unres()),0);
  uVar10 = __unres(uVar10,__unres() + 0x85fa7c,((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fa88,(int)((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fa94,((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85faa2,__nf<uint32_t>(&p1, 0x550));
  uVar10 = __unres(uVar10,__unres() + 0x85faac,2);
  uVar10 = __unres(uVar10,__unres() + 0x85fab8,((uint32_t)__unres()),0);
  uVar10 = __unres(uVar10,__unres() + 0x85fac6,((uintptr_t)((uintptr_t)this) + 0x5f8),0);
  uVar10 = __unres(uVar10,__unres() + 0x85fad6,((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fae4,((uintptr_t)((uintptr_t)this) + 0x5f0),0);
  uVar10 = __unres(uVar10,__unres() + 0x85faf4,((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fb02, 2 - (uint)(((uint32_t)__unres()) == 0));
  uVar10 = __unres(uVar10,__unres() + 0x85fb12,((uintptr_t)((uintptr_t)&p1 + 10)),1);
  uVar10 = __unres(uVar10,__unres() + 0x85fb1e,(int)__nf<int16_t>((void *)&p1, 0x2));
  uVar10 = __unres(uVar10,__unres() + 0x85fb2a,((uint32_t)__unres()),0);
  uVar10 = __unres(uVar10,__unres() + 0x85fb36, ((uint32_t)__unres()),1);
  uVar10 = __unres(uVar10,__unres() + 0x85fb40, ((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fb4c,((uint32_t)__unres()),0);
  uVar10 = __unres(uVar10,__unres() + 0x85fb56, ((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fb60, ((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fb6a,((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fb78,(uintptr_t)((uintptr_t)((uintptr_t)&p1 + 0x5a)),1);
  uVar4 = __unres(((uintptr_t)this),((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fc5e,uVar4);
  uVar4 = __unres(((uint32_t)__unres()));
  uVar10 = __unres(uVar10,__unres() + 0x85fc74,uVar4,0);
  __unres(((uintptr_t)&x16 + iVar2),uVar10);
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar13,((uint32_t)__unres()));
  }
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar13,((uint32_t)__unres()));
  }
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar13,((uint32_t)__unres()));
  }
  iVar5 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)register0x00000054 + iVar2 + 0x204) = iVar5 + 0xc;
  // 未还原: *(int *)((int)register0x00000054 + iVar2 + 0x230) = iVar5 + 0x20;
  iVar13 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar2 + 0x7ffffff4) = iVar13;
  // 未还原: *(int *)((int)register0x00000054 + iVar2 + 0x208) = iVar13 + 8;
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar8 < 1)) {
  __unres(iVar13,((uint32_t)__unres()));
  }
  iVar13 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar2 + 0x7fffffec) = iVar13;
  // 未还原: *(int *)((int)register0x00000054 + iVar2 + 0x208) = iVar13 + 8;
  __unres((int)__reg_00000054 + iVar2 + 0x224);
  iVar8 = ((uint32_t)__unres());
  uVar10 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar2 + 0x7fffffe0) = iVar8;
  // 未还原: *(int *)((int)register0x00000054 + iVar2 + 0x204) = iVar8;
  iVar13 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar2 + 0x7fffffe4) = uVar10;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar13 + iVar2 + 0x204) = uVar10;
  iVar13 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar2 + 0x7ffffff0) = iVar13;
  // 未还原: *(int *)((int)register0x00000054 + iVar2 + 0x230) = iVar13 + 8;
  __unres((int)__reg_00000054 + iVar2 + 0x230);
  // 未还原: *(int *)(&uStack00000150 + iVar2) = iVar5 + 0xc;
  // 未还原: *(int *)(&uStack0000017c + iVar2) = iVar5 + 0x20;
  iVar13 = ((uint32_t)__unres()) + -0xc;
  // 未还原: *(int *)(&uStack00000154 + iVar2) = *(int *)((int)aiStack_7ffffffc + iVar2 + 0x7ffffff4) + 8;
  if ((iVar13 != iVar3) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar13,((uint32_t)__unres()));
  }
  // 未还原: *(int *)(&uStack00000154 + iVar2) = *(int *)((int)aiStack_7ffffffc + iVar2 + 0x7fffffec) + 8;
  __unres(((uintptr_t)&uStack00000170 + iVar2));
  uVar10 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000150 + iVar2) = *(undefined4 *)((int)aiStack_7ffffffc + iVar2 + 0x7fffffe0);
  iVar13 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000150 + *(int *)(iVar8 + -0xc) + iVar2) = uVar10;
  // 未还原: *(int *)(&uStack0000017c + iVar2) = iVar13 + 8;
  __unres(((uintptr_t)&uStack0000017c + iVar2));
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar13,puVar1);
  }
  __unres(__unres() + 0x85fd88,__unres(),2);
  __unres(__unres() + 0x85fd92,((uint32_t)__unres()));
  uVar4 = ((uint32_t)__unres());
// 编译降级: uVar10 = *((uint32_t)__unres());
  __unres(uVar4,__unres() + 0x85fda4, ((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar7) = 1;
  uVar10 = __unres(uVar10,((uintptr_t)&x16 + iVar2),uVar4,0);
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar13,puVar1);
  }
  uVar4 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000150 + iVar2) = uVar10;
  // 未还原: *(undefined4 *)(&uStack00000154 + iVar2) = 5;
  __unres(uVar4,__unres() + ((uintptr_t)this),puVar1);
  uVar10 = __unres();
  __nf<uint32_t>(this, 0x690) = uVar10;
  __unres(((uintptr_t)this),p1);
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar13,puVar1);
  }
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar13,puVar1);
  }
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar13,puVar1);
  }
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar13,puVar1);
  }
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar3) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar13,puVar1);
  }
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 == iVar3) || (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar7)) {
  return;
  }
  __unres(iVar13,puVar1);
  return;
}

// ---- reqGetManorUinRoom @ 00855e84
void RoomClient::reqGetManorUinRoom(int n1, GameNetCfg const& p2)
{
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uint8_t auStack_1a4[4];
  int32_t iStack_1a0 = 0;
  int32_t aiStack_19c[10];
  uint8_t auStack_174[8];
  int32_t iStack_16c = 0;
  int32_t aiStack_168[32];
  int32_t aiStack_e0[8];
  uint8_t auStack_c0[8];
  int32_t iStack_b8 = 0;
  int32_t aiStack_b4[32];
  int32_t iStack_2c = 0;
  __unres(__unres() + 0x855ea0,__unres(),2);
  __unres(__unres() + 0x855eae,n1,((uint32_t)__unres()),__nf<uint32_t>(&p2, 0x4));
  __unres(((uintptr_t)aiStack_19c),((uintptr_t)this),p2);
  piVar1 = ((uintptr_t)((uintptr_t)aiStack_19c) + (2) * 4);
  iVar10 = __unres() + 0x855ece;
  __unres(piVar1,((uintptr_t)aiStack_19c),__unres() + 0x855ecc);
  if (0 < iStack_2c) {
  __unres(piVar1,__unres() + 0x855ee4,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855ef2,1);
  }
  __unres(piVar1,__unres() + 0x855efe,3);
  __unres(piVar1,__unres() + 0x855f0a,1);
  __unres(piVar1,__unres() + 0x855f16,0x15);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855f22,3);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855f2e,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855f3a,0x15);
  iStack_2c = iStack_2c + 1;
  uVar2 = __unres(piVar1,__unres() + 0x855f50,n1);
// 编译降级: uVar3 = __unres(*((uint32_t)__unres()));
  uVar2 = __unres(uVar2,__unres() + 0x855f68,uVar3);
  __unres(&iStack_1a0,uVar2);
  iVar5 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar5 + 0xc;
  aiStack_b4[0] = iVar5 + 0x20;
  iVar6 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar6 + 8;
  iVar7 = ((uint32_t)__unres());
  if ((iStack_b8 + -0xc != iVar7) && (iVar4 = __unres(iStack_b8 + -4,0xffffffff), iVar4 < 1) ) {
  __unres(iStack_b8 + -0xc,auStack_1a4);
  }
  iVar8 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar8 + 8;
  __unres(auStack_c0);
  iVar4 = ((uint32_t)__unres());
  uVar2 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar4;
  // 未还原: *(undefined4 *)((int)aiStack_e0 + *(int *)(iVar4 + -0xc)) = uVar2;
  iVar9 = ((uint32_t)__unres());
  aiStack_b4[0] = iVar9 + 8;
  __unres(aiStack_b4);
  aiStack_19c[2] = iVar5 + 0xc;
  aiStack_168[0] = iVar5 + 0x20;
  aiStack_19c[3] = iVar6 + 8;
  if ((iStack_16c + -0xc != iVar7) && (iVar5 = __unres(iStack_16c + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_16c + -0xc,auStack_1a4);
  }
  aiStack_19c[3] = iVar8 + 8;
  __unres(auStack_174);
  aiStack_19c[2] = iVar4;
  // 未还原: *(undefined4 *)((int)aiStack_19c + *(int *)(iVar4 + -0xc) + 8) = uVar2;
  aiStack_168[0] = iVar9 + 8;
  __unres(aiStack_168);
  iVar5 = aiStack_19c[0] + -0xc;
  if ((iVar5 != iVar7) && (iVar6 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar5,piVar1);
  }
  __unres(__unres() + 0x85605e,__unres(),2);
  __unres(__unres() + 0x856068,iStack_1a0);
// 编译降级: uVar2 = *((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_19c),__unres() + 0x856076,auStack_1a4);
  iVar10 = __unres(uVar2,&iStack_1a0,((uintptr_t)aiStack_19c),0,0);
  if ((aiStack_19c[0] + -0xc != iVar7) && (iVar5 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(aiStack_19c[0] + -0xc,piVar1);
  }
  aiStack_19c[1] = 0x12;
  aiStack_19c[0] = iVar10;
  __unres(piVar1,__unres() + ((uintptr_t)this),aiStack_19c);
  if ((iStack_1a0 + -0xc != iVar7) && (iVar10 = __unres(iStack_1a0 + -4,0xffffffff), iVar10 < 1)) {
  __unres(iStack_1a0 + -0xc,piVar1);
  }
  return;
}

// ---- reqGetNearByUinRoom @ 00855b1c
void RoomClient::reqGetNearByUinRoom(int n1, GameNetCfg const& p2)
{
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uint8_t auStack_1a4[4];
  int32_t iStack_1a0 = 0;
  int32_t aiStack_19c[10];
  uint8_t auStack_174[8];
  int32_t iStack_16c = 0;
  int32_t aiStack_168[32];
  int32_t aiStack_e0[8];
  uint8_t auStack_c0[8];
  int32_t iStack_b8 = 0;
  int32_t aiStack_b4[32];
  int32_t iStack_2c = 0;
  __unres(__unres() + 0x855b38,__unres(),2);
  __unres(__unres() + 0x855b46,n1,((uint32_t)__unres()),__nf<uint32_t>(&p2, 0x4));
  __unres(((uintptr_t)aiStack_19c),((uintptr_t)this),p2);
  piVar1 = ((uintptr_t)((uintptr_t)aiStack_19c) + (2) * 4);
  iVar10 = __unres() + 0x855b66;
  __unres(piVar1,((uintptr_t)aiStack_19c),__unres() + 0x855b64);
  if (0 < iStack_2c) {
  __unres(piVar1,__unres() + 0x855b7c,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855b8a,1);
  }
  __unres(piVar1,__unres() + 0x855b96,3);
  __unres(piVar1,__unres() + 0x855ba2,1);
  __unres(piVar1,__unres() + 0x855bae,0xf);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855bba,3);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855bc6,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855bd2,0xf);
  iStack_2c = iStack_2c + 1;
  uVar2 = __unres(piVar1,__unres() + 0x855be8,n1);
// 编译降级: uVar3 = __unres(*((uint32_t)__unres()));
  uVar2 = __unres(uVar2,__unres() + 0x855c00,uVar3);
  __unres(&iStack_1a0,uVar2);
  iVar5 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar5 + 0xc;
  aiStack_b4[0] = iVar5 + 0x20;
  iVar6 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar6 + 8;
  iVar7 = ((uint32_t)__unres());
  if ((iStack_b8 + -0xc != iVar7) && (iVar4 = __unres(iStack_b8 + -4,0xffffffff), iVar4 < 1) ) {
  __unres(iStack_b8 + -0xc,auStack_1a4);
  }
  iVar8 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar8 + 8;
  __unres(auStack_c0);
  iVar4 = ((uint32_t)__unres());
  uVar2 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar4;
  // 未还原: *(undefined4 *)((int)aiStack_e0 + *(int *)(iVar4 + -0xc)) = uVar2;
  iVar9 = ((uint32_t)__unres());
  aiStack_b4[0] = iVar9 + 8;
  __unres(aiStack_b4);
  aiStack_19c[2] = iVar5 + 0xc;
  aiStack_168[0] = iVar5 + 0x20;
  aiStack_19c[3] = iVar6 + 8;
  if ((iStack_16c + -0xc != iVar7) && (iVar5 = __unres(iStack_16c + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_16c + -0xc,auStack_1a4);
  }
  aiStack_19c[3] = iVar8 + 8;
  __unres(auStack_174);
  aiStack_19c[2] = iVar4;
  // 未还原: *(undefined4 *)((int)aiStack_19c + *(int *)(iVar4 + -0xc) + 8) = uVar2;
  aiStack_168[0] = iVar9 + 8;
  __unres(aiStack_168);
  iVar5 = aiStack_19c[0] + -0xc;
  if ((iVar5 != iVar7) && (iVar6 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar5,piVar1);
  }
  __unres(__unres() + 0x855cf6,__unres(),2);
  __unres(__unres() + 0x855d00,iStack_1a0);
// 编译降级: uVar2 = *((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_19c),__unres() + 0x855d0e,auStack_1a4);
  iVar10 = __unres(uVar2,&iStack_1a0,((uintptr_t)aiStack_19c),0,0);
  if ((aiStack_19c[0] + -0xc != iVar7) && (iVar5 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(aiStack_19c[0] + -0xc,piVar1);
  }
  aiStack_19c[1] = 0xf;
  aiStack_19c[0] = iVar10;
  __unres(piVar1,__unres() + ((uintptr_t)this),aiStack_19c);
  if ((iStack_1a0 + -0xc != iVar7) && (iVar10 = __unres(iStack_1a0 + -4,0xffffffff), iVar10 < 1)) {
  __unres(iStack_1a0 + -0xc,piVar1);
  }
  return;
}

// ---- reqGetUinRoom @ 00852944
void RoomClient::reqGetUinRoom(int n1, GameNetCfg const& p2)
{
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uint8_t auStack_1a4[4];
  int32_t iStack_1a0 = 0;
  int32_t aiStack_19c[10];
  uint8_t auStack_174[8];
  int32_t iStack_16c = 0;
  int32_t aiStack_168[32];
  int32_t aiStack_e0[8];
  uint8_t auStack_c0[8];
  int32_t iStack_b8 = 0;
  int32_t aiStack_b4[32];
  int32_t iStack_2c = 0;
  __unres(__unres() + 0x852960,__unres(),2);
  __unres(__unres() + 0x85296e,n1,((uint32_t)__unres()),__nf<uint32_t>(&p2, 0x4));
  __unres(((uintptr_t)aiStack_19c),((uintptr_t)this),p2);
  piVar1 = ((uintptr_t)((uintptr_t)aiStack_19c) + (2) * 4);
  iVar10 = __unres() + 0x85298e;
  __unres(piVar1,((uintptr_t)aiStack_19c),__unres() + 0x85298c);
  if (0 < iStack_2c) {
  __unres(piVar1,__unres() + 0x8529a4,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x8529b2,1);
  }
  __unres(piVar1,__unres() + 0x8529be,3);
  __unres(piVar1,__unres() + 0x8529ca,1);
  __unres(piVar1,__unres() + 0x8529d6,0xf);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x8529e2,3);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x8529ee,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x8529fa,0xf);
  iStack_2c = iStack_2c + 1;
  uVar2 = __unres(piVar1,__unres() + 0x852a10,n1);
// 编译降级: uVar3 = __unres(*((uint32_t)__unres()));
  uVar2 = __unres(uVar2,__unres() + 0x852a28,uVar3);
  __unres(&iStack_1a0,uVar2);
  iVar5 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar5 + 0xc;
  aiStack_b4[0] = iVar5 + 0x20;
  iVar6 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar6 + 8;
  iVar7 = ((uint32_t)__unres());
  if ((iStack_b8 + -0xc != iVar7) && (iVar4 = __unres(iStack_b8 + -4,0xffffffff), iVar4 < 1) ) {
  __unres(iStack_b8 + -0xc,auStack_1a4);
  }
  iVar8 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar8 + 8;
  __unres(auStack_c0);
  iVar4 = ((uint32_t)__unres());
  uVar2 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar4;
  // 未还原: *(undefined4 *)((int)aiStack_e0 + *(int *)(iVar4 + -0xc)) = uVar2;
  iVar9 = ((uint32_t)__unres());
  aiStack_b4[0] = iVar9 + 8;
  __unres(aiStack_b4);
  aiStack_19c[2] = iVar5 + 0xc;
  aiStack_168[0] = iVar5 + 0x20;
  aiStack_19c[3] = iVar6 + 8;
  if ((iStack_16c + -0xc != iVar7) && (iVar5 = __unres(iStack_16c + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_16c + -0xc,auStack_1a4);
  }
  aiStack_19c[3] = iVar8 + 8;
  __unres(auStack_174);
  aiStack_19c[2] = iVar4;
  // 未还原: *(undefined4 *)((int)aiStack_19c + *(int *)(iVar4 + -0xc) + 8) = uVar2;
  aiStack_168[0] = iVar9 + 8;
  __unres(aiStack_168);
  iVar5 = aiStack_19c[0] + -0xc;
  if ((iVar5 != iVar7) && (iVar6 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar5,piVar1);
  }
  __unres(__unres() + 0x852b1e,__unres(),2);
  __unres(__unres() + 0x852b28,iStack_1a0);
// 编译降级: uVar2 = *((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_19c),__unres() + 0x852b36,auStack_1a4);
  iVar10 = __unres(uVar2,&iStack_1a0,((uintptr_t)aiStack_19c),0,0);
  if ((aiStack_19c[0] + -0xc != iVar7) && (iVar5 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(aiStack_19c[0] + -0xc,piVar1);
  }
  aiStack_19c[1] = 4;
  aiStack_19c[0] = iVar10;
  __unres(piVar1,__unres() + ((uintptr_t)this),aiStack_19c);
  if ((iStack_1a0 + -0xc != iVar7) && (iVar10 = __unres(iStack_1a0 + -4,0xffffffff), iVar10 < 1)) {
  __unres(iStack_1a0 + -0xc,piVar1);
  }
  return;
}

// ---- reqHeartbeat @ 008543e8
void RoomClient::reqHeartbeat(int n1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
  uintptr_t x10 = 0;
  uintptr_t x11 = 0;
  uintptr_t x12 = 0;
  uintptr_t x13 = 0;
  uintptr_t x14 = 0;
  uintptr_t x15 = 0;
  uintptr_t x16 = 0;
  uint32_t __reg_00000054 = 0;
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t pcVar7 = 0;
  uintptr_t pcVar8 = 0;
  int32_t iVar9 = 0;
  uintptr_t puVar10 = 0;
  int32_t iVar11 = 0;
  int32_t iVar12 = 0;
  uintptr_t puVar13 = 0;
  int32_t iVar14 = 0;
  uintptr_t puVar15 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack000000b0 = 0;
  uint8_t uStack000000b4 = 0;
  uint8_t uStack000000d0 = 0;
  uint8_t uStack000000d8 = 0;
  uint8_t uStack000000dc = 0;
  uint8_t uStack00000164 = 0;
  uint8_t uStack00000168 = 0;
  uint8_t uStack00000184 = 0;
  uint8_t uStack0000018c = 0;
  uint8_t uStack00000190 = 0;
  int32_t aiStack_7ffffffc[32];
  iVar1 = __unres();
  iVar14 = __unres() + 0x7fffffd8;
  iVar5 = __unres() + 0x7fffffd8;
  __unres(__unres() + 0x854402,__unres(),2);
  iVar12 = __unres();
  __unres(__unres() + 0x854410);
  iVar12 = iVar12 + 0x85441c;
  // 未还原: *(undefined4 *)(param_1 + iRam00854768) = 0;
  iVar11 = ((uint32_t)__unres());
  // 未还原: *(int *)(&param_7 + iVar1) = iVar11 + 0xc;
  if (((uint32_t)__unres()) == n1) {
  __unres(((uintptr_t)&x7 + iVar1),((uintptr_t)this),__nf<uint32_t>(this, 0x680));
  puVar10 = ((uintptr_t)&x6 + iVar1);
  __unres(puVar10,((uintptr_t)&x7 + iVar1));
  iVar9 = ((uint32_t)__unres());
  }
  else {
  __unres(((uintptr_t)&x8 + iVar1),((uintptr_t)this));
  puVar10 = ((uintptr_t)&x6 + iVar1);
  __unres(puVar10,((uintptr_t)&x8 + iVar1));
  iVar9 = ((uint32_t)__unres());
  }
  if (iVar9 + -0xc != iVar11) {
  puVar10 = ((uintptr_t)&x6 + iVar1);
  iVar4 = __unres(iVar9 + -4,0xffffffff);
  if (iVar4 < 1) {
  __unres(iVar9 + -0xc,((uintptr_t)&uStack000000b0 + iVar1));
  }
  }
  // 0x00854456: movs r2,#0x14; ldrsh r3,[r8,r2] —— 0x14 处的 16 位计数符号扩展后落栈.
  iVar5 = (int32_t)__nf<int16_t>(this, 0x14);
  puVar13 = ((uint32_t)__unres());
  iVar9 = __unres(((uint32_t)__unres()));
  if (iVar9 != 0) {
  piVar2 = (uintptr_t)__unres(((uint32_t)__unres()));
  iVar9 = __unres();
  if (iVar9 != 0) {
  piVar2 = (uintptr_t)__unres(((uint32_t)__unres()));
  pcVar8 = ((uint32_t)__unres());
  pcVar7 = ((uint32_t)__unres());
  // 未还原: *(code **)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe0) = pcVar7;
  if (pcVar8 != pcVar7) {
  // 未还原: iVar9 = (*pcVar8)();
  // 未还原: *(uint *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe8) = *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe8) - (uint)(iVar9 != 0);
  }
  }
  }
  // 未还原: *(int *)(&param_8 + iVar1) = iVar11 + 0xc;
  // 未还原: *(int *)(&param_9 + iVar1) = iVar11 + 0xc;
  __unres(((uint32_t)__unres()),((uintptr_t)&x7 + iVar1), ((uintptr_t)&x8 + iVar1));
  uVar3 = __unres();
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar14) = param_2;
  __unres(((uintptr_t)&x16 + iVar1),__unres() + 0x8544aa,uVar3,((uint32_t)__unres())) ;
  // 未还原: *(undefined1 **)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe4) = &param_11 + iVar1;
  // 未还原: *(undefined1 **)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe0) = &param_15 + iVar1;
  __unres(((uintptr_t)&x10 + iVar1),((uintptr_t)&x16 + iVar1));
  __unres(((uintptr_t)&x9 + iVar1),((uint32_t)__unres()));
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar11) && (iVar9 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar9 < 1)) {
  __unres(iVar14,((uintptr_t)&uStack000000b0 + iVar1));
  }
  __unres(((uintptr_t)&x12 + iVar1),puVar10);
  puVar10 = ((uintptr_t)&uStack000000b0 + iVar1);
  __unres(puVar10,((uintptr_t)&x12 + iVar1),__unres() + 0x8544ec);
  if (0 < ((uint32_t)__unres())) {
  __unres(puVar10,__unres() + 0x854502,1);
  __unres(((uintptr_t)&uStack00000164 + iVar1),__unres() + 0x854510,1);
  }
  puVar15 = ((uintptr_t)&uStack00000164 + iVar1);
  __unres(puVar10,__unres() + 0x85451c,3);
  __unres(puVar10,__unres() + 0x854528,1);
  __unres(puVar10,__unres() + 0x854534,10);
  __unres(puVar15,__unres() + 0x854540,3);
  __unres(puVar15,__unres() + 0x85454c,1);
  __unres(puVar15,__unres() + 0x854558,10);
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x218) = *(int *)((int)register0x00000054 + iVar1 + 0x218) + 1;
  uVar6 = 0;
  if (((uint32_t)__unres()) != '\0') {
  uVar6 = ((uint32_t)__unres());
  }
  uVar6 = __unres(puVar10,__unres() + 0x85457c,uVar6);
  uVar6 = __unres(uVar6,__unres() + 0x85458a,((uint32_t)__unres()));
  uVar6 = __unres(uVar6,__unres() + 0x854596,((uint32_t)__unres()),0);
  uVar3 = __unres(uVar6,__unres() + 0x8545a0,uVar3);
  uVar3 = __unres(uVar3,__unres() + 0x8545ac,((uint32_t)__unres()),0);
  uVar3 = __unres(uVar3,__unres() + 0x8545b6,n1);
  __unres(((uintptr_t)&x11 + iVar1),uVar3);
  iVar14 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7ffffff0) = iVar14;
  // 未还原: *(int *)(&uStack00000164 + iVar1) = iVar14 + 0xc;
  // 未还原: *(int *)(&uStack00000190 + iVar1) = iVar14 + 0x20;
  iVar14 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = iVar14;
  // 未还原: *(int *)(&uStack00000168 + iVar1) = iVar14 + 8;
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar11) && (iVar9 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar9 < 1)) {
  __unres(iVar14,((uint32_t)__unres()));
  }
  iVar14 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7ffffff8) = iVar14;
  // 未还原: *(int *)(&uStack00000168 + iVar1) = iVar14 + 8;
  __unres(((uintptr_t)&uStack00000184 + iVar1));
  iVar14 = ((uint32_t)__unres());
  uVar3 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe8) = iVar14;
  // 未还原: *(int *)(&uStack00000164 + iVar1) = iVar14;
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffec) = uVar3;
  // 未还原: *(undefined4 *)(puVar15 + iVar9) = uVar3;
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)(&param_5 + iVar1) = iVar9;
  // 未还原: *(int *)(&uStack00000190 + iVar1) = iVar9 + 8;
  __unres(((uintptr_t)&uStack00000190 + iVar1));
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack000000b0 + iVar1) = iVar9 + 0xc;
  // 未还原: *(int *)(&uStack000000dc + iVar1) = iVar9 + 0x20;
  iVar9 = ((uint32_t)__unres()) + -0xc;
  // 未还原: *(int *)(&uStack000000b4 + iVar1) = *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7ffffff4) + 8;
  if ((iVar9 != iVar11) && (iVar4 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar9,((uint32_t)__unres()));
  }
  // 未还原: *(int *)(&uStack000000b4 + iVar1) = *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7ffffff8) + 8;
  __unres(((uintptr_t)&uStack000000d0 + iVar1));
  // 未还原: *(undefined4 *)(&uStack000000b0 + iVar1) = *(undefined4 *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe8);
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack000000b0 + *(int *)(iVar14 + -0xc) + iVar1) = *(undefined4 *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffec);
  // 未还原: *(int *)(&uStack000000dc + iVar1) = iVar9 + 8;
  __unres(((uintptr_t)&uStack000000dc + iVar1));
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar11) && (iVar9 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar9 < 1)) {
  __unres(iVar14,puVar10);
  }
  __unres(__unres() + 0x8546a8,__unres(),2);
  __unres(__unres() + 0x8546b2,((uint32_t)__unres()));
// 编译降级: uVar3 = *((uint32_t)__unres());
  __unres(((uintptr_t)&x13 + iVar1),__unres() + 0x8546c4, ((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar5) = 1;
  uVar3 = __unres(uVar3,((uintptr_t)&x11 + iVar1),((uintptr_t)&x13 + iVar1),0);
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar11) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar14,puVar10);
  }
  uVar6 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack000000b0 + iVar1) = uVar3;
  // 未还原: *(undefined4 *)(&uStack000000b4 + iVar1) = 9;
  __unres(uVar6,__unres() + ((uintptr_t)this),puVar10);
  uVar3 = __unres();
  __nf<uint32_t>(this, 0x690) = uVar3;
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar11) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar14,puVar10);
  }
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar11) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar14,puVar10);
  }
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar11) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar14,puVar10);
  }
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar11) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar14,puVar10);
  }
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar11) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar14,puVar10);
  }
  return;
}

// ---- reqHeartbeatRent @ 00851054
undefined4 RoomClient::reqHeartbeatRent(int n1)
{
  int16_t sVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  __unres(__unres() + 0x851064,__unres(),2);
  __unres(__unres() + 0x85106e);
  __nf<uint32_t>(this, 0x5e0) = 0;
  sVar1 = __nf<int16_t>(this, 0x14);
  iVar2 = __unres();
  uVar3 = __unres();
  __unres(uVar3,__unres() + 0x851098,__unres() + 0x85109a,(int)sVar1, (int)__nf<int16_t>(this, 0x16),__nf<uint32_t>(this, 0x698));
  iVar4 = __unres();
  __nf<int32_t>(this, 0x698) = iVar4 - iVar2;
  return 1;
}

// ---- reqHostUpdateRoom @ 00854ee4
void RoomClient::reqHostUpdateRoom(int n1, int n2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
  uintptr_t x10 = 0;
  uintptr_t x11 = 0;
  uintptr_t x12 = 0;
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t piVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t pcVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  uintptr_t pcVar9 = 0;
  int32_t iVar10 = 0;
  uintptr_t puVar11 = 0;
  int32_t iVar12 = 0;
  uint32_t uVar13 = 0;
  int32_t iVar14 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack0000003c = 0;
  uint8_t uStack00000044 = 0;
  uint8_t uStack00000048 = 0;
  uint8_t uStack000000d0 = 0;
  uint8_t uStack000000d4 = 0;
  uint8_t uStack000000f0 = 0;
  uint8_t uStack000000f8 = 0;
  uint8_t uStack000000fc = 0;
  uint8_t uStack00000184 = 0;
  uint8_t uStack00000188 = 0;
  uint8_t uStack000001a4 = 0;
  uint8_t uStack000001ac = 0;
  uint8_t uStack000001b0 = 0;
  uint32_t auStack_7ffffffc[32];
  iVar2 = __unres();
  iVar7 = __unres() + 0x854ef6;
  iVar14 = __unres() + 0x7fffffd8;
  if (((uint32_t)__unres()) != '\0') {
  // 未还原: *(undefined4 *)(param_1 + iRam00855264) = 0;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe4) = param_2;
  uVar3 = __unres();
  puVar1 = ((uintptr_t)&x11 + iVar2);
  __nf<uint32_t>(this, 0x690) = uVar3;
  __unres(puVar1,0x10);
  __unres(puVar1,n1);
  iVar10 = ((uint32_t)__unres());
  iVar12 = __unres() + ((uintptr_t)this);
  if (iVar12 != iVar10) {
  iVar8 = __unres() + 0x854f56;
  do {
  uVar3 = ((uint32_t)__unres());
  __unres(puVar1,iVar8,1);
  __unres(puVar1,uVar3);
  iVar10 = __unres(iVar10);
  } while (iVar12 != iVar10);
  }
  __unres();
  iVar10 = __unres();
  if (iVar10 == 0) {
  uVar3 = 0;
  }
  else {
  __unres();
  __unres();
  uVar3 = __unres();
  }
  puVar11 = ((uint32_t)__unres());
  piVar4 = (uintptr_t)__unres(((uint32_t)__unres()));
  if ((piVar4 == 0) || (iVar10 = __unres(), iVar10 == 0)) {
  uVar13 = 0;
  }
  else {
  piVar4 = (uintptr_t)__unres(((uint32_t)__unres()));
  uVar13 = 0;
  pcVar9 = ((uint32_t)__unres());
  pcVar6 = ((uint32_t)__unres());
  // 未还原: *(code **)((int)auStack_7ffffffc + iVar2 + 0x7fffffe8) = pcVar6;
  if (pcVar9 != pcVar6) {
  // 未还原: uVar13 = (*pcVar9)();
  }
  }
  if (n2 != 0) {
  // 未还原: *(int *)(param_1 + iRam008552a4) = param_3;
  }
  __unres(((uintptr_t)&x6 + iVar2),((uintptr_t)this),__nf<uint32_t>(this, 0x680));
  puVar1 = ((uintptr_t)&uStack000000d0 + iVar2);
  __unres(puVar1,((uintptr_t)&x6 + iVar2),__unres() + 0x854ff4);
  uVar5 = __unres(puVar1,__unres() + 0x855000,__unres() + 0x855002,0);
  if (((uint32_t)__unres()) == '\0') {
  iVar10 = __unres() + 0x855018;
  }
  else {
  iVar10 = __unres() + 0x855246;
  }
  uVar5 = __unres(uVar5,__unres() + 0x85501e,iVar10,0);
  __unres(((uintptr_t)&x7 + iVar2),((uintptr_t)&x12 + iVar2));
  uVar5 = __unres(uVar5,__unres() + 0x855034,((uintptr_t)&x7 + iVar2),0);
  uVar5 = __unres(uVar5,__unres() + 0x855046,((uint32_t)__unres()));
  uVar3 = __unres(uVar5,__unres() + 0x855050,uVar3);
  uVar3 = __unres(uVar3,__unres() + 0x85505e,((uint32_t)__unres()));
  uVar3 = __unres(uVar3,__unres() + 0x855068, ((uint32_t)__unres()));
  uVar3 = __unres(uVar3,__unres() + 0x855072,uVar13);
  __unres(((uintptr_t)&x5 + iVar2),uVar3);
  iVar12 = ((uint32_t)__unres()) + -0xc;
  iVar10 = ((uint32_t)__unres());
  if ((iVar12 != iVar10) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar8 < 1)) {
  __unres(iVar12,((uintptr_t)&x9 + iVar2));
  }
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff8) = iVar12;
  // 未还原: *(int *)(&uStack00000184 + iVar2) = iVar12 + 0xc;
  // 未还原: *(int *)(&uStack000001b0 + iVar2) = iVar12 + 0x20;
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar2 + 0x7fffffec) = iVar12;
  // 未还原: *(int *)(&uStack00000188 + iVar2) = iVar12 + 8;
  iVar12 = ((uint32_t)__unres()) + -0xc;
  if ((iVar12 != iVar10) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar8 < 1)) {
  __unres(iVar12,((uintptr_t)&x9 + iVar2));
  }
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff4) = iVar12;
  // 未还原: *(int *)(&uStack00000188 + iVar2) = iVar12 + 8;
  __unres(((uintptr_t)&uStack000001a4 + iVar2));
  iVar12 = ((uint32_t)__unres());
  uVar3 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe4) = iVar12;
  // 未还原: *(int *)(&uStack00000184 + iVar2) = iVar12;
  piVar4 = (uintptr_t)(iVar12 + -0xc);
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe8) = uVar3;
  // 未还原: *(undefined4 *)(&uStack00000184 + iVar12 + iVar2) = uVar3;
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff0) = iVar12;
  // 未还原: *(int *)(&uStack000001b0 + iVar2) = iVar12 + 8;
  __unres(((uintptr_t)&uStack000001b0 + iVar2));
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack000000d0 + iVar2) = iVar12 + 0xc;
  // 未还原: *(int *)(&uStack000000fc + iVar2) = iVar12 + 0x20;
  // 未还原: *(int *)(&uStack000000d4 + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7fffffec) + 8;
  iVar12 = ((uint32_t)__unres()) + -0xc;
  if ((iVar12 != iVar10) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar8 < 1)) {
  __unres(iVar12,((uintptr_t)&x9 + iVar2));
  }
  // 未还原: *(int *)(&uStack000000d4 + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff4) + 8;
  __unres(((uintptr_t)&uStack000000f0 + iVar2));
  // 未还原: *(undefined4 *)(&uStack000000d0 + iVar2) = *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe4);
  // 未还原: *(undefined4 *)(&uStack000000d0 + *piVar4 + iVar2) = *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe8);
  // 未还原: *(int *)(&uStack000000fc + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff0) + 8;
  __unres(((uintptr_t)&uStack000000fc + iVar2));
  iVar12 = ((uint32_t)__unres()) + -0xc;
  if ((iVar12 != iVar10) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar8 < 1)) {
  __unres(iVar12,puVar1);
  }
  __unres(__unres() + 0x855180,__unres(),2);
  __unres(__unres() + 0x85518a,((uint32_t)__unres()));
  // 未还原: *(undefined4 *)(&param_5 + iVar2) = **(undefined4 **)(iVar7 + iRam008552d8);
  __unres(((uintptr_t)&x8 + iVar2),__unres() + 0x8551a2);
  uVar3 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar14) = 1;
  uVar3 = __unres(uVar3,((uintptr_t)&x5 + iVar2),((uintptr_t)&x8 + iVar2),0);
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar10) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar14,puVar1);
  }
  // 未还原: *(undefined4 *)(&uStack000000d0 + iVar2) = uVar3;
  // 未还原: *(undefined4 *)(&uStack000000d4 + iVar2) = 0x10;
  __unres(((uintptr_t)&x9 + iVar2),__unres() + ((uintptr_t)this),puVar1);
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar10) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar14,puVar1);
  }
  iVar14 = ((uint32_t)__unres());
  // 未还原: *(int *)(&param_12 + iVar2) = iVar14 + 0xc;
  // 未还原: *(int *)(&uStack00000048 + iVar2) = iVar14 + 0x20;
  // 未还原: *(int *)(&param_13 + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7fffffec) + 8;
  iVar14 = ((uint32_t)__unres()) + -0xc;
  if ((iVar14 != iVar10) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar14,puVar1);
  }
  // 未还原: *(int *)(&param_13 + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff4) + 8;
  __unres(((uintptr_t)&uStack0000003c + iVar2));
  // 未还原: *(undefined4 *)(&param_12 + iVar2) = *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe4) ;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam008552e4 + *piVar4 + iVar2 + 0x23c) = *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe8);
  // 未还原: *(int *)(&uStack00000048 + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff0) + 8;
  __unres(((uintptr_t)&uStack00000048 + iVar2));
  }
  return;
}

// ---- reqHotRoomList @ 00853004
void RoomClient::reqHotRoomList(int n1, int n2, int n3)
{
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
  uintptr_t x10 = 0;
  uintptr_t x11 = 0;
  uintptr_t x12 = 0;
  uintptr_t x13 = 0;
  uintptr_t x14 = 0;
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t puVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  int32_t iVar12 = 0;
  int32_t iVar13 = 0;
  uint8_t uStack00000044 = 0;
  uint8_t uStack0000004c = 0;
  uint8_t uStack00000050 = 0;
  uint8_t uStack000000d8 = 0;
  uint8_t uStack000000dc = 0;
  uint8_t uStack000000f8 = 0;
  uint8_t uStack00000100 = 0;
  uint8_t uStack00000104 = 0;
  uint8_t uStack00000190 = 0;
  uint8_t uStack00000194 = 0;
  uint8_t uStack000001b0 = 0;
  uint8_t uStack000001b8 = 0;
  uint8_t uStack000001bc = 0;
  uint8_t auStack_7ffffffe[4];
  int32_t aiStack_7ffffffc[32];
  iVar10 = __unres();
  iVar4 = __unres();
  iVar11 = __unres() + 0x7fffffd8;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + (uintptr_t)iRam00853260) = param_2;
// 编译降级: puVar1 = ((uintptr_t)&uStack00000190 + __unres)();
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + (uintptr_t)iRam00853260) = param_1;
  // 未还原: *(undefined1 **)((int)aiStack_7ffffffc + (uintptr_t)iRam00853260) = &param_6 + iRam00853260;
// 编译降级: __unres(((uintptr_t)&x5 + __unres)(),__unres() + 0x85302a,puVar1);
  iVar10 = iVar10 + 0x853036;
  puVar6 = ((uint32_t)__unres());
  iVar2 = __unres(((uint32_t)__unres()));
  if (iVar2 == 0) {
  uVar7 = ((uint32_t)__unres());
  uVar3 = __unres(uVar7);
  __unres(((uintptr_t)&x8 + iVar4),uVar7,uVar3);
  __unres(puVar1,((uintptr_t)&x8 + iVar4),__unres() + 0x8532f0);
  if (0 < ((uint32_t)__unres())) {
  __unres(puVar1,__unres() + 0x853306,1);
  __unres((int)__reg_00000054 + iVar4 + 0x244,__unres() + 0x853314,1);
  }
  iVar9 = (int)__reg_00000054 + iVar4 + 0x244;
  __unres(puVar1,__unres() + 0x853320,3);
  __unres(puVar1,__unres() + 0x85332c,1);
  __unres(puVar1,__unres() + 0x853338,0xd);
  __unres(iVar9,__unres() + 0x853344,3);
  __unres(iVar9,__unres() + 0x853350,1);
  __unres(iVar9,__unres() + 0x85335c,0xd);
  // 未还原: *(int *)((int)register0x00000054 + iVar4 + 0x2f8) = *(int *)((int)register0x00000054 + iVar4 + 0x2f8) + 1;
  uVar3 = __unres(puVar1,__unres() + 0x853372,n2);
  uVar3 = __unres(uVar3,__unres() + 0x85337e, ((uint32_t)__unres()));
  uVar3 = __unres(uVar3,__unres() + 0x853388,n3);
  __unres(((uintptr_t)&x9 + iVar4),uVar3);
  __unres(((uint32_t)__unres()),((uintptr_t)&x9 + iVar4));
  iVar2 = ((uint32_t)__unres());
  iVar12 = ((uint32_t)__unres()) + -0xc;
  if ((iVar12 != iVar2) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar8 < 1)) {
  __unres(iVar12,((uintptr_t)&x13 + iVar4));
  }
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)register0x00000054 + iVar4 + 0x244) = iVar12 + 0xc;
  // 未还原: *(int *)((int)register0x00000054 + iVar4 + 0x270) = iVar12 + 0x20;
  iVar8 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)register0x00000054 + iVar4 + 0x248) = iVar8 + 8;
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar2) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar13,((uintptr_t)&x13 + iVar4));
  }
  iVar13 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar4 + 0x7fffffec) = iVar13;
  // 未还原: *(int *)((int)register0x00000054 + iVar4 + 0x248) = iVar13 + 8;
  __unres((int)__reg_00000054 + iVar4 + 0x264);
  iVar13 = ((uint32_t)__unres());
  uVar3 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar4 + 0x7ffffff0) = iVar13;
  // 未还原: *(int *)((int)register0x00000054 + iVar4 + 0x244) = iVar13;
  iVar5 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar4 + 0x7ffffff4) = uVar3;
  // 未还原: *(undefined4 *)(iVar9 + iVar5) = uVar3;
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)register0x00000054 + iVar4 + 0x270) = iVar9 + 8;
  __unres((int)__reg_00000054 + iVar4 + 0x270);
  // 未还原: *(int *)(&uStack00000190 + iVar4) = iVar12 + 0xc;
  // 未还原: *(int *)(&uStack000001bc + iVar4) = iVar12 + 0x20;
  iVar12 = ((uint32_t)__unres()) + -0xc;
  // 未还原: *(int *)(&uStack00000194 + iVar4) = iVar8 + 8;
  if ((iVar12 != iVar2) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar8 < 1)) {
  __unres(iVar12,((uintptr_t)&x13 + iVar4));
  }
  // 未还原: *(int *)(&uStack00000194 + iVar4) = *(int *)((int)aiStack_7ffffffc + iVar4 + 0x7fffffec) + 8;
  __unres(((uintptr_t)&uStack000001b0 + iVar4));
  // 未还原: *(undefined4 *)(&uStack00000190 + iVar4) = *(undefined4 *)((int)aiStack_7ffffffc + iVar4 + 0x7ffffff0);
  // 未还原: *(undefined4 *)(&uStack00000190 + *(int *)(iVar13 + -0xc) + iVar4) = *(undefined4 *)((int)aiStack_7ffffffc + iVar4 + 0x7ffffff4);
  // 未还原: *(int *)(&uStack000001bc + iVar4) = iVar9 + 8;
  __unres(((uintptr_t)&uStack000001bc + iVar4));
  iVar9 = ((uint32_t)__unres());
  iVar12 = iVar9 + -0xc;
  if (iVar12 == iVar2) goto LAB_008531e2;
  }
  else {
  uVar7 = ((uint32_t)__unres());
  uVar3 = __unres(uVar7);
  __unres(((uintptr_t)&x6 + iVar4),uVar7,uVar3);
  __unres(((uintptr_t)&x13 + iVar4),((uintptr_t)&x6 + iVar4),__unres() + 0x853074);
  uVar3 = __unres(((uint32_t)__unres()));
  uVar3 = __unres(((uintptr_t)&x13 + iVar4),__unres() + 0x853086,uVar3);
  uVar3 = __unres(uVar3,__unres() + 0x853094,__unres() + 0x853096,0);
  uVar3 = __unres(uVar3,__unres() + 0x8530a0,n2);
  uVar3 = __unres(uVar3,__unres() + 0x8530aa, ((uint32_t)__unres()));
  uVar3 = __unres(uVar3,__unres() + 0x8530b4,n3);
  uVar7 = __unres(((uint32_t)__unres()),__unres() + 0x8530c0);
  uVar3 = __unres(uVar3,__unres() + 0x8530cc,uVar7);
  __unres(((uintptr_t)&x7 + iVar4),uVar3);
  __unres(((uint32_t)__unres()),((uintptr_t)&x7 + iVar4));
  iVar2 = ((uint32_t)__unres());
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 != iVar2) && (iVar12 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar12 < 1)) {
  __unres(iVar9,puVar1);
  }
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack000000d8 + iVar4) = iVar9 + 0xc;
  // 未还原: *(int *)(&uStack00000104 + iVar4) = iVar9 + 0x20;
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack000000dc + iVar4) = iVar12 + 8;
  iVar8 = ((uint32_t)__unres()) + -0xc;
  if ((iVar8 != iVar2) && (iVar13 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar13 < 1)) {
  __unres(iVar8,puVar1);
  }
  iVar8 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar4 + 0x7fffffec) = iVar8;
  // 未还原: *(int *)(&uStack000000dc + iVar4) = iVar8 + 8;
  __unres(((uintptr_t)&uStack000000f8 + iVar4));
  iVar8 = ((uint32_t)__unres());
  uVar3 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar4 + 0x7ffffff0) = iVar8;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar4 + 0x7ffffff4) = uVar3;
  // 未还原: *(int *)(&uStack000000d8 + iVar4) = iVar8;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam008532a8 + *(int *)(iVar8 + -0xc) + iVar4 + 0x2fc) = uVar3;
  iVar13 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack00000104 + iVar4) = iVar13 + 8;
  __unres(((uintptr_t)&uStack00000104 + iVar4));
  // 未还原: *(int *)(&param_14 + iVar4) = iVar9 + 0xc;
  // 未还原: *(int *)(&uStack00000050 + iVar4) = iVar9 + 0x20;
  // 未还原: *(int *)(&param_15 + iVar4) = iVar12 + 8;
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 != iVar2) && (iVar12 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar12 < 1)) {
  __unres(iVar9,puVar1);
  }
  // 未还原: *(int *)(&param_15 + iVar4) = *(int *)((int)aiStack_7ffffffc + iVar4 + 0x7fffffec) + 8;
  __unres(((uintptr_t)&uStack00000044 + iVar4));
  // 未还原: *(undefined4 *)(&param_14 + iVar4) = *(undefined4 *)((int)aiStack_7ffffffc + iVar4 + 0x7ffffff0) ;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam008532b0 + *(int *)(iVar8 + -0xc) + iVar4 + 0x2fc) = *(undefined4 *)((int)aiStack_7ffffffc + iVar4 + 0x7ffffff4);
  // 未还原: *(int *)(&uStack00000050 + iVar4) = iVar13 + 8;
  __unres(((uintptr_t)&uStack00000050 + iVar4));
  iVar9 = ((uint32_t)__unres());
  iVar12 = iVar9 + -0xc;
  if (iVar12 == iVar2) goto LAB_008531e2;
  }
  iVar9 = __unres(iVar9 + -4,0xffffffff);
  if (iVar9 < 1) {
  __unres(iVar12,puVar1);
  }
  LAB_008531e2:
  __unres(__unres() + 0x8531ec,__unres(),2);
  __unres(__unres() + 0x8531f8, ((uint32_t)__unres()), ((uint32_t)__unres()));
// 编译降级: uVar3 = *((uint32_t)__unres());
  __unres(((uintptr_t)&x10 + iVar4),__unres() + 0x85320a,((uintptr_t)&x13 + iVar4));
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar11) = 0;
  uVar3 = __unres(uVar3,((uint32_t)__unres()), ((uintptr_t)&x10 + iVar4));
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar2) && (iVar10 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar11,puVar1);
  }
  // 未还原: *(undefined4 *)(&uStack00000194 + iVar4) = 0xb;
  iVar11 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack00000190 + iVar4) = uVar3;
  __unres(((uintptr_t)&x11 + iVar4),iVar11 + __unres(),puVar1);
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar2) && (iVar4 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar11,puVar1);
  }
  return;
}

// ---- reqJoinRoom @ 00853640
void RoomClient::reqJoinRoom(int n1, int n2, char const* p3, int n4)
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
  uintptr_t x14 = 0;
  uintptr_t x15 = 0;
  uintptr_t x16 = 0;
  uintptr_t x17 = 0;
  uintptr_t x18 = 0;
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  uintptr_t puVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uint32_t uVar10 = 0;
  int32_t iVar11 = 0;
  int32_t iVar12 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack000000b8 = 0;
  uint8_t uStack000000bc = 0;
  uint8_t uStack000000d8 = 0;
  uint8_t uStack000000e0 = 0;
  uint8_t uStack000000e4 = 0;
  uint8_t uStack0000016c = 0;
  uint8_t uStack00000170 = 0;
  uint8_t uStack0000018c = 0;
  uint8_t uStack00000194 = 0;
  uint8_t uStack00000198 = 0;
  uint32_t auStack_7ffffffc[32];
  iVar3 = __unres();
  iVar11 = __unres() + 0x7fffffd8;
  iVar6 = __unres() + 0x7fffffd8;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + (uintptr_t)iRam008539d4) = param_2;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + (uintptr_t)iRam008539d4) = param_3;
  __unres(__unres() + 0x85365c,__unres(),2);
  iVar12 = __unres() + 0x85366e;
  __unres(__unres() + 0x85366c);
  if ((p3 == 0) || (((uint32_t)__unres()) == '\0')) {
  // 未还原: *(undefined1 **)((int)auStack_7ffffffc + iVar3 + 0x7ffffff0) = &param_8 + iVar3;
  __unres(((uintptr_t)&x7 + iVar3),__unres() + 0x853688,((uintptr_t)&x18 + iVar3));
  iVar9 = ((uint32_t)__unres());
  }
  else {
  __unres(((uintptr_t)&uStack000000b8 + iVar3),p3,((uintptr_t)&x16 + iVar3));
  // 未还原: *(undefined1 **)((int)auStack_7ffffffc + iVar3 + 0x7ffffff0) = &param_8 + iVar3;
  __unres(((uintptr_t)&x7 + iVar3),((uintptr_t)&uStack000000b8 + iVar3));
  iVar9 = ((uint32_t)__unres());
  iVar8 = ((uint32_t)__unres()) + -0xc;
  if ((iVar8 != iVar9) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar8,((uintptr_t)&x18 + iVar3));
  }
  }
  iVar8 = __unres(((uintptr_t)this),((uint32_t)__unres()));
  if (iVar8 == 0) {
  iVar8 = __unres(((uintptr_t)this));
  }
  piVar4 = (uintptr_t)__unres(0x18);
  // 未还原: piVar4[1] = 0;
  // 未还原: piVar4[3] = 0;
  // 未还原: piVar4[5] = 0;
  iVar7 = iVar9 + 0xc;
  // 未还原: *piVar4 = iVar7;
  // 未还原: piVar4[2] = iVar7;
  // 未还原: piVar4[4] = iVar7;
  // 0x008536b8: movs r3,#0xd0; lsls r3,r3,#3 (= 0x680); str r0,[r2,r3] —— 把新分配的 0x18 字节节点挂到 0x680.
  __nf<uint32_t>(this, 0x680) = (uint32_t)(uintptr_t)piVar4;
  __unres(piVar4,iVar8);
  // 未还原: piVar4[1] = *(int *)(iVar8 + 4);
  __unres(piVar4 + 2,iVar8 + 8);
  // 未还原: piVar4[3] = *(int *)(iVar8 + 0xc);
  __unres(piVar4 + 4,iVar8 + 0x10);
  uVar10 = ((uint32_t)__unres());
  // 未还原: piVar4[5] = *(int *)(iVar8 + 0x14);
  __unres(((uintptr_t)&x8 + iVar3),((uintptr_t)this),uVar10);
  // 未还原: *(undefined4 *)(param_1 + iRam008539f0) = uVar10;
  // 未还原: *(int *)(&param_11 + iVar3) = iVar9 + 0xc;
  // 未还原: *(int *)(&param_10 + iVar3) = iVar9 + 0xc;
  uVar10 = ((uint32_t)__unres());
  // 未还原: *(undefined1 **)((int)auStack_7ffffffc + iVar3 + 0x7ffffff8) = &param_11 + iVar3;
  __unres(uVar10,((uintptr_t)&x9 + iVar3),((uintptr_t)&x10 + iVar3));
  uVar10 = __unres();
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar11) = *(undefined4 *)((int)auStack_7ffffffc + iVar3 + 0x7fffffe8);
  __unres(((uintptr_t)&x18 + iVar3),__unres() + 0x853730,uVar10, ((uint32_t)__unres()));
  puVar1 = ((uintptr_t)&x12 + iVar3);
  puVar2 = ((uintptr_t)&x16 + iVar3);
  // 未还原: *(undefined1 **)(&param_5 + iVar3) = puVar1;
  __unres(puVar1,((uintptr_t)&x18 + iVar3));
  __unres(((uintptr_t)&x11 + iVar3),puVar1);
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar9) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar8 < 1)) {
  __unres(iVar11,((uintptr_t)&uStack000000b8 + iVar3));
  }
// 编译降级: uVar5 = __unres(*((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar3 + 0x7fffffec) = uVar5;
  __unres(((uintptr_t)&x14 + iVar3),((uintptr_t)&x8 + iVar3));
  puVar1 = ((uintptr_t)&uStack000000b8 + iVar3);
  __unres(puVar1,((uintptr_t)&x14 + iVar3),__unres() + 0x853780);
  iVar11 = __unres(puVar1,__unres() + 0x85378a, ((uint32_t)__unres()));
  if (0 < ((uint32_t)__unres())) {
  __unres(iVar11,__unres() + 0x8537a2,1);
  __unres(iVar11 + 0xb4,__unres() + 0x8537b0,1);
  }
  __unres(iVar11,__unres() + 0x8537ba,3);
  __unres(iVar11,__unres() + 0x8537c6,1);
  __unres(iVar11,__unres() + 0x8537d2,10);
  iVar8 = iVar11 + 0xb4;
  __unres(iVar8,__unres() + 0x8537e4,3);
  __unres(iVar8,__unres() + 0x8537f0,1);
  __unres(iVar8,__unres() + 0x8537fc,10);
  iVar8 = __unres();
  // 未还原: *(int *)(iVar11 + 0x168) = *(int *)(iVar11 + 0x168) + 1;
  uVar5 = __unres(iVar11,iVar8 + 0x853812, ((uint32_t)__unres()));
  uVar5 = __unres(uVar5,__unres() + 0x85381e, ((uint32_t)__unres()));
  uVar5 = __unres(uVar5,__unres() + 0x85382a, ((uint32_t)__unres()),0);
  uVar5 = __unres(uVar5,__unres() + 0x853836,((uint32_t)__unres()),0);
  uVar10 = __unres(uVar5,__unres() + 0x853840,uVar10);
  uVar10 = __unres(uVar10,__unres() + 0x85384c,((uint32_t)__unres()),0);
  uVar10 = __unres(uVar10,__unres() + 0x853856, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x13 + iVar3),uVar10);
  iVar8 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack0000016c + iVar3) = iVar8 + 0xc;
  // 未还原: *(int *)(&uStack00000198 + iVar3) = iVar8 + 0x20;
  iVar11 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar3 + 0x7fffffec) = iVar11;
  // 未还原: *(int *)(&uStack00000170 + iVar3) = iVar11 + 8;
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar9) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar11,puVar2);
  }
  iVar11 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar3 + 0x7ffffff4) = iVar11;
  // 未还原: *(int *)(&uStack00000170 + iVar3) = iVar11 + 8;
  __unres(((uintptr_t)&uStack0000018c + iVar3));
  iVar11 = ((uint32_t)__unres());
  uVar10 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar3 + 0x7fffffe4) = iVar11;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar3 + 0x7fffffe8) = uVar10;
  // 未还原: *(int *)(&uStack0000016c + iVar3) = iVar11;
  // 未还原: *(undefined4 *)(&uStack0000016c + *(int *)(iVar11 + -0xc) + iVar3) = uVar10;
  iVar7 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar3 + 0x7ffffff0) = iVar7;
  // 未还原: *(int *)(&uStack00000198 + iVar3) = iVar7 + 8;
  __unres(((uintptr_t)&uStack00000198 + iVar3));
  // 未还原: *(int *)(&uStack000000b8 + iVar3) = iVar8 + 0xc;
  // 未还原: *(int *)(&uStack000000e4 + iVar3) = iVar8 + 0x20;
  iVar8 = ((uint32_t)__unres()) + -0xc;
  // 未还原: *(int *)(&uStack000000bc + iVar3) = *(int *)((int)auStack_7ffffffc + iVar3 + 0x7fffffec) + 8;
  if ((iVar8 != iVar9) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar8,puVar2);
  }
  // 未还原: *(int *)(&uStack000000bc + iVar3) = *(int *)((int)auStack_7ffffffc + iVar3 + 0x7ffffff4) + 8;
  __unres(((uintptr_t)&uStack000000d8 + iVar3));
  // 未还原: *(undefined4 *)(&uStack000000b8 + iVar3) = *(undefined4 *)((int)auStack_7ffffffc + iVar3 + 0x7fffffe4);
  // 未还原: *(undefined4 *)(&uStack000000b8 + *(int *)(iVar11 + -0xc) + iVar3) = *(undefined4 *)((int)auStack_7ffffffc + iVar3 + 0x7fffffe8);
  // 未还原: *(int *)(&uStack000000e4 + iVar3) = *(int *)((int)auStack_7ffffffc + iVar3 + 0x7ffffff0) + 8;
  __unres(((uintptr_t)&uStack000000e4 + iVar3));
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar9) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar8 < 1)) {
  __unres(iVar11,puVar1);
  }
  __unres(__unres() + 0x853946,__unres(),2);
  __unres(__unres() + 0x853950,((uint32_t)__unres()));
// 编译降级: uVar10 = *((uint32_t)__unres());
  __unres(((uintptr_t)&x15 + iVar3),__unres() + 0x853960,puVar2);
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar6) = 1;
  uVar10 = __unres(uVar10,((uintptr_t)&x13 + iVar3),((uintptr_t)&x15 + iVar3),0);
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar9) && (iVar6 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar11,puVar1);
  }
  // 未还原: *(undefined4 *)(&uStack000000b8 + iVar3) = uVar10;
  // 未还原: *(undefined4 *)(&uStack000000bc + iVar3) = 7;
  __unres(puVar2,__unres() + ((uintptr_t)this),puVar1);
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar9) && (iVar6 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar11,puVar1);
  }
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar9) && (iVar6 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar11,puVar1);
  }
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar9) && (iVar6 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar11,puVar1);
  }
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar9) && (iVar6 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar11,puVar1);
  }
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar9) && (iVar6 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar11,puVar1);
  }
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar9) && (iVar6 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar11,puVar1);
  }
  return;
}

// ---- reqLeaveRoom @ 00853cb8
undefined4 RoomClient::reqLeaveRoom(int n1, int n2)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iStack_1ac = 0;
  int32_t iStack_1a8 = 0;
  int32_t iStack_1a4 = 0;
  int32_t iStack_1a0 = 0;
  uint8_t auStack_19c[8];
  int32_t aiStack_194[8];
  uint8_t auStack_174[8];
  int32_t iStack_16c = 0;
  int32_t aiStack_168[32];
  int32_t aiStack_e0[8];
  uint8_t auStack_c0[8];
  int32_t iStack_b8 = 0;
  int32_t aiStack_b4[32];
  int32_t iStack_2c = 0;
  __unres(__unres() + 0x853cd0,__unres(),2);
  iVar6 = __unres();
  __unres(__unres() + 0x853ce2);
  // 未还原: *(undefined4 *)(param_1 + iRam00853ff8) = 0xffffffff;
  __nf<uint32_t>(this, 0x5e0) = 0xffffffff;
  iVar6 = iVar6 + 0x853cfc;
  // 未还原: *(undefined4 *)(param_1 + iRam00853ffc) = 0xffffffff;
  __unres(&iStack_1ac,((uintptr_t)this),n2);
  __unres(&iStack_1a4,&iStack_1ac);
  __unres(((uintptr_t)aiStack_194),&iStack_1a4,__unres() + 0x853d18);
  if (0 < iStack_2c) {
  __unres(((uintptr_t)aiStack_194),__unres() + 0x853d2e,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x853d3c,1);
  }
  __unres(((uintptr_t)aiStack_194),__unres() + 0x853d48,3);
  __unres(((uintptr_t)aiStack_194),__unres() + 0x853d54,1);
  __unres(((uintptr_t)aiStack_194),__unres() + 0x853d60,10);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x853d6c,3);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x853d78,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x853d84,10);
  iStack_2c = iStack_2c + 1;
  uVar1 = __unres(((uintptr_t)aiStack_194),__unres() + 0x853d9a,n1);
  __unres(&iStack_1a8,uVar1);
  iVar7 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar7 + 0xc;
  aiStack_b4[0] = iVar7 + 0x20;
  iVar3 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar3 + 8;
  iVar4 = ((uint32_t)__unres());
  if ((iStack_b8 + -0xc != iVar4) && (iVar2 = __unres(iStack_b8 + -4,0xffffffff), iVar2 < 1) ) {
  __unres(iStack_b8 + -0xc,auStack_19c);
  }
  iVar5 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar5 + 8;
  __unres(auStack_c0);
  iVar2 = ((uint32_t)__unres());
  uVar1 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar2;
  // 未还原: *(undefined4 *)((int)aiStack_e0 + *(int *)(iVar2 + -0xc)) = uVar1;
  iVar8 = ((uint32_t)__unres());
  aiStack_b4[0] = iVar8 + 8;
  __unres(aiStack_b4);
  aiStack_194[0] = iVar7 + 0xc;
  aiStack_168[0] = iVar7 + 0x20;
  aiStack_194[1] = iVar3 + 8;
  if ((iStack_16c + -0xc != iVar4) && (iVar3 = __unres(iStack_16c + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_16c + -0xc,auStack_19c);
  }
  aiStack_194[1] = iVar5 + 8;
  __unres(auStack_174);
  aiStack_194[0] = iVar2;
  // 未还原: *(undefined4 *)((int)aiStack_194 + *(int *)(iVar2 + -0xc)) = uVar1;
  aiStack_168[0] = iVar8 + 8;
  __unres(aiStack_168);
  if ((iStack_1a4 + -0xc != iVar4) && (iVar3 = __unres(iStack_1a4 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_1a4 + -0xc,aiStack_194);
  }
  __unres(__unres() + 0x853e84,__unres(),2);
  __unres(__unres() + 0x853e8e,iStack_1a8);
// 编译降级: uVar1 = *((uint32_t)__unres());
  __unres(&iStack_1a0,__unres() + 0x853ea0,auStack_19c);
  iVar6 = __unres(uVar1,&iStack_1a8,&iStack_1a0,0,1);
  if ((iStack_1a0 + -0xc != iVar4) && (iVar3 = __unres(iStack_1a0 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_1a0 + -0xc,aiStack_194);
  }
  aiStack_194[1] = 8;
  aiStack_194[0] = iVar6;
  __unres(((uintptr_t)auStack_19c),__unres() + ((uintptr_t)this),aiStack_194);
  if ((iStack_1a8 + -0xc != iVar4) && (iVar6 = __unres(iStack_1a8 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_1a8 + -0xc,aiStack_194);
  }
  if ((iStack_1ac + -0xc != iVar4) && (iVar6 = __unres(iStack_1ac + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_1ac + -0xc,aiStack_194);
  }
  return 1;
}

// ---- reqLoginRoomServer @ 00852030
undefined4 RoomClient::reqLoginRoomServer()
{
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uintptr_t piVar11 = 0;
  uint8_t auStack_1a4[4];
  int32_t iStack_1a0 = 0;
  int32_t aiStack_19c[10];
  uint8_t auStack_174[8];
  int32_t iStack_16c = 0;
  int32_t aiStack_168[32];
  int32_t aiStack_e0[8];
  uint8_t auStack_c0[8];
  int32_t iStack_b8 = 0;
  int32_t aiStack_b4[32];
  __unres(__unres() + 0x85204a,0x368,2);
  iVar10 = __unres();
  __unres(__unres() + 0x852056);
  iVar10 = iVar10 + 0x85205e;
if (0) {
// 编译降级: __unres(*((uint32_t)__unres()),*((uint32_t)__unres()), *((uint32_t)__unres()),*((uint32_t)__unres()), *((uint32_t)__unres()),*((uint32_t)__unres()), ((uint32_t)__unres()));
// 编译降级: __unres(*((uint32_t)__unres()),3,0xffffffff);
  return 1;
  }
  piVar1 = ((uintptr_t)((uintptr_t)aiStack_19c) + (2) * 4);
  iVar9 = ((uint32_t)__unres());
  iVar5 = __nf<int32_t>(this, 0x670);
  do {
  if (iVar5 == 0) {
  iVar5 = __unres() + ((uintptr_t)this);
  // 未还原: *(int *)(param_1 + iRam0085239c) = iVar5;
  __nf<uint32_t>(this, 0x670) = 0;
  __nf<int32_t>(this, 0x678) = iVar5;
  __nf<uint32_t>(this, 0x67c) = 0;
  uVar2 = __unres();
  __unres(((uintptr_t)aiStack_19c),((uintptr_t)this),uVar2);
  __unres(piVar1,((uintptr_t)aiStack_19c),__unres() + 0x852158);
  uVar2 = __unres(piVar1,__unres() + 0x852164,__unres() + 0x852166,0);
// 编译降级: uVar3 = __unres(*((uint32_t)__unres()));
  uVar2 = __unres(uVar2,__unres() + 0x85217e,uVar3);
  __unres(&iStack_1a0,uVar2);
  iVar5 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar5 + 0xc;
  aiStack_b4[0] = iVar5 + 0x20;
  iVar6 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar6 + 8;
  if ((iStack_b8 + -0xc != iVar9) && (iVar4 = __unres(iStack_b8 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_b8 + -0xc,auStack_1a4);
  }
  iVar7 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar7 + 8;
  __unres(auStack_c0);
  iVar4 = ((uint32_t)__unres());
  uVar2 = ((uint32_t)__unres());
  piVar11 = (uintptr_t)(iVar4 + -0xc);
  aiStack_e0[0] = iVar4;
  // 未还原: *(undefined4 *)((int)aiStack_e0 + *piVar11) = uVar2;
  iVar8 = ((uint32_t)__unres());
  aiStack_b4[0] = iVar8 + 8;
  __unres(aiStack_b4);
  aiStack_19c[2] = iVar5 + 0xc;
  aiStack_168[0] = iVar5 + 0x20;
  aiStack_19c[3] = iVar6 + 8;
  if ((iStack_16c + -0xc != iVar9) && (iVar5 = __unres(iStack_16c + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_16c + -0xc,auStack_1a4);
  }
  aiStack_19c[3] = iVar7 + 8;
  __unres(auStack_174);
  aiStack_19c[2] = iVar4;
  // 未还原: *(undefined4 *)((int)aiStack_19c + *piVar11 + 8) = uVar2;
  aiStack_168[0] = iVar8 + 8;
  __unres(aiStack_168);
  iVar5 = aiStack_19c[0] + -0xc;
  if ((iVar5 != iVar9) && (iVar6 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar5,piVar1);
  }
  __unres(__unres() + 0x85226e,__unres(),2);
  __unres(__unres() + 0x852278,iStack_1a0);
// 编译降级: uVar2 = *((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_19c),__unres() + 0x852286,auStack_1a4);
  iVar10 = __unres(uVar2,&iStack_1a0,((uintptr_t)aiStack_19c),0,1);
  if ((aiStack_19c[0] + -0xc != iVar9) && (iVar5 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(aiStack_19c[0] + -0xc,piVar1);
  }
  aiStack_19c[1] = 1;
  aiStack_19c[0] = iVar10;
  __unres(piVar1,__unres() + ((uintptr_t)this));
  uVar2 = __unres();
  __nf<uint32_t>(this, 0x690) = uVar2;
  if (iStack_1a0 + -0xc == iVar9) {
  return 1;
  }
  iVar10 = __unres(iStack_1a0 + -4,0xffffffff);
  if (iVar10 < 1) {
  __unres(iStack_1a0 + -0xc,piVar1);
  return 1;
  }
  return 1;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 0x668),((uint32_t)__unres()));
  iVar4 = ((uint32_t)__unres());
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 == iVar9) || (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar7)) {
  iVar6 = ((uint32_t)__unres());
  iVar7 = iVar6 + -0xc;
  if (iVar7 != iVar9) goto LAB_008520da;
  LAB_00852092:
  iVar6 = ((uint32_t)__unres());
  }
  else {
  __unres(iVar6,piVar1);
  iVar6 = ((uint32_t)__unres());
  iVar7 = iVar6 + -0xc;
  if (iVar7 == iVar9) goto LAB_00852092;
  LAB_008520da:
  iVar6 = __unres(iVar6 + -4,0xffffffff);
  if (0 < iVar6) goto LAB_00852092;
  __unres(iVar7,piVar1);
  iVar6 = ((uint32_t)__unres());
  }
  if ((iVar6 + -0xc == iVar9) || (iVar7 = __unres(iVar6 + -4,0xffffffff), 0 < iVar7)) {
  __unres(iVar5);
  iVar5 = iVar4;
  }
  else {
  __unres(iVar6 + -0xc,piVar1);
  __unres(iVar5);
  iVar5 = iVar4;
  }
  } while ( true );
}

// ---- reqManorRoom @ 00852cac
void RoomClient::reqManorRoom(int n1)
{
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uint8_t auStack_1a4[4];
  int32_t iStack_1a0 = 0;
  int32_t aiStack_19c[10];
  uint8_t auStack_174[8];
  int32_t iStack_16c = 0;
  int32_t aiStack_168[32];
  int32_t aiStack_e0[8];
  uint8_t auStack_c0[8];
  int32_t iStack_b8 = 0;
  int32_t aiStack_b4[32];
  int32_t iStack_2c = 0;
  uVar2 = __unres();
  __unres(((uintptr_t)aiStack_19c),((uintptr_t)this),uVar2);
  piVar1 = ((uintptr_t)((uintptr_t)aiStack_19c) + (2) * 4);
  iVar10 = __unres() + 0x852cde;
  __unres(piVar1,((uintptr_t)aiStack_19c),__unres() + 0x852cdc);
  if (0 < iStack_2c) {
  __unres(piVar1,__unres() + 0x852cf4,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x852d02,1);
  }
  __unres(piVar1,__unres() + 0x852d0e,3);
  __unres(piVar1,__unres() + 0x852d1a,1);
  __unres(piVar1,__unres() + 0x852d26,0x15);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x852d32,3);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x852d3e,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x852d4a,0x15);
  iStack_2c = iStack_2c + 1;
  uVar2 = __unres(piVar1,__unres() + 0x852d60,n1);
// 编译降级: uVar3 = __unres(*((uint32_t)__unres()));
  uVar2 = __unres(uVar2,__unres() + 0x852d78,uVar3);
  __unres(&iStack_1a0,uVar2);
  iVar5 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar5 + 0xc;
  aiStack_b4[0] = iVar5 + 0x20;
  iVar6 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar6 + 8;
  iVar7 = ((uint32_t)__unres());
  if ((iStack_b8 + -0xc != iVar7) && (iVar4 = __unres(iStack_b8 + -4,0xffffffff), iVar4 < 1) ) {
  __unres(iStack_b8 + -0xc,auStack_1a4);
  }
  iVar8 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar8 + 8;
  __unres(auStack_c0);
  iVar4 = ((uint32_t)__unres());
  uVar2 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar4;
  // 未还原: *(undefined4 *)((int)aiStack_e0 + *(int *)(iVar4 + -0xc)) = uVar2;
  iVar9 = ((uint32_t)__unres());
  aiStack_b4[0] = iVar9 + 8;
  __unres(aiStack_b4);
  aiStack_19c[2] = iVar5 + 0xc;
  aiStack_168[0] = iVar5 + 0x20;
  aiStack_19c[3] = iVar6 + 8;
  if ((iStack_16c + -0xc != iVar7) && (iVar5 = __unres(iStack_16c + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_16c + -0xc,auStack_1a4);
  }
  aiStack_19c[3] = iVar8 + 8;
  __unres(auStack_174);
  aiStack_19c[2] = iVar4;
  // 未还原: *(undefined4 *)((int)aiStack_19c + *(int *)(iVar4 + -0xc) + 8) = uVar2;
  aiStack_168[0] = iVar9 + 8;
  __unres(aiStack_168);
  iVar5 = aiStack_19c[0] + -0xc;
  if ((iVar5 != iVar7) && (iVar6 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar5,piVar1);
  }
  __unres(__unres() + 0x852e70,0x538,2);
  __unres(__unres() + 0x852e7a,iStack_1a0);
// 编译降级: uVar2 = *((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_19c),__unres() + 0x852e88,auStack_1a4);
  iVar10 = __unres(uVar2,&iStack_1a0,((uintptr_t)aiStack_19c),0,0);
  if ((aiStack_19c[0] + -0xc != iVar7) && (iVar5 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(aiStack_19c[0] + -0xc,piVar1);
  }
  aiStack_19c[1] = 0x11;
  aiStack_19c[0] = iVar10;
  __unres(piVar1,__unres() + ((uintptr_t)this),aiStack_19c);
  uVar2 = __unres();
  __nf<uint32_t>(this, 0x690) = uVar2;
  if ((iStack_1a0 + -0xc != iVar7) && (iVar10 = __unres(iStack_1a0 + -4,0xffffffff), iVar10 < 1)) {
  __unres(iStack_1a0 + -0xc,piVar1);
  }
  return;
}

// ---- reqReEnterRoom @ 008557b4
undefined4 RoomClient::reqReEnterRoom(int n1)
{
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uint8_t auStack_1a4[4];
  int32_t iStack_1a0 = 0;
  int32_t aiStack_19c[10];
  uint8_t auStack_174[8];
  int32_t iStack_16c = 0;
  int32_t aiStack_168[32];
  int32_t aiStack_e0[8];
  uint8_t auStack_c0[8];
  int32_t iStack_b8 = 0;
  int32_t aiStack_b4[32];
  int32_t iStack_2c = 0;
  __unres(__unres() + 0x8557cc,__unres(),2);
  iVar9 = __unres();
  __unres(__unres() + 0x8557dc);
  iVar9 = iVar9 + 0x8557e4;
  piVar1 = ((uintptr_t)((uintptr_t)aiStack_19c) + (2) * 4);
// 编译降级: uVar2 = __unres(*((uint32_t)__unres()));
  __unres(((uintptr_t)aiStack_19c),((uintptr_t)this),__nf<uint32_t>(this, 0x680));
  __unres(piVar1,((uintptr_t)aiStack_19c),__unres() + 0x855808);
  if (0 < iStack_2c) {
  __unres(piVar1,__unres() + 0x85581e,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x85582c,1);
  }
  __unres(piVar1,__unres() + 0x855838,3);
  __unres(piVar1,__unres() + 0x855844,1);
  __unres(piVar1,__unres() + 0x855850,0xd);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x85585c,3);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855868,1);
  __unres(((uintptr_t)aiStack_e0),__unres() + 0x855874,0xd);
  iStack_2c = iStack_2c + 1;
  uVar2 = __unres(piVar1,__unres() + 0x85588a,uVar2);
  uVar2 = __unres(uVar2,__unres() + 0x855896,n1);
  __unres(&iStack_1a0,uVar2);
  iVar4 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar4 + 0xc;
  aiStack_b4[0] = iVar4 + 0x20;
  iVar5 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar5 + 8;
  iVar6 = ((uint32_t)__unres());
  if ((iStack_b8 + -0xc != iVar6) && (iVar3 = __unres(iStack_b8 + -4,0xffffffff), iVar3 < 1) ) {
  __unres(iStack_b8 + -0xc,auStack_1a4);
  }
  iVar7 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar7 + 8;
  __unres(auStack_c0);
  iVar3 = ((uint32_t)__unres());
  uVar2 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar3;
  // 未还原: *(undefined4 *)((int)aiStack_e0 + *(int *)(iVar3 + -0xc)) = uVar2;
  iVar8 = ((uint32_t)__unres());
  aiStack_b4[0] = iVar8 + 8;
  __unres(aiStack_b4);
  aiStack_19c[2] = iVar4 + 0xc;
  aiStack_168[0] = iVar4 + 0x20;
  aiStack_19c[3] = iVar5 + 8;
  if ((iStack_16c + -0xc != iVar6) && (iVar4 = __unres(iStack_16c + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_16c + -0xc,auStack_1a4);
  }
  aiStack_19c[3] = iVar7 + 8;
  __unres(auStack_174);
  aiStack_19c[2] = iVar3;
  // 未还原: *(undefined4 *)((int)aiStack_19c + *(int *)(iVar3 + -0xc) + 8) = uVar2;
  aiStack_168[0] = iVar8 + 8;
  __unres(aiStack_168);
  iVar4 = aiStack_19c[0] + -0xc;
  if ((iVar4 != iVar6) && (iVar5 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar4,piVar1);
  }
  __unres(__unres() + 0x85598a,__unres(),2);
  __unres(__unres() + 0x855994,iStack_1a0);
// 编译降级: uVar2 = *((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_19c),__unres() + 0x8559a2,auStack_1a4);
  iVar9 = __unres(uVar2,&iStack_1a0,((uintptr_t)aiStack_19c),0,1);
  if ((aiStack_19c[0] + -0xc != iVar6) && (iVar4 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar4 < 1)) {
  __unres(aiStack_19c[0] + -0xc,piVar1);
  }
  aiStack_19c[1] = 0xc;
  aiStack_19c[0] = iVar9;
  __unres(piVar1,__unres() + ((uintptr_t)this),aiStack_19c);
  if ((iStack_1a0 + -0xc != iVar6) && (iVar9 = __unres(iStack_1a0 + -4,0xffffffff), iVar9 < 1)) {
  __unres(iStack_1a0 + -0xc,piVar1);
  }
  return 1;
}

// ---- reqReportRoomMembers @ 00854a08
void RoomClient::reqReportRoomMembers(int n1, int n2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
  uintptr_t x10 = 0;
  uintptr_t x11 = 0;
  uintptr_t x12 = 0;
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  uint32_t uVar4 = 0;
  uintptr_t pcVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t pcVar8 = 0;
  int32_t iVar9 = 0;
  uintptr_t puVar10 = 0;
  uint32_t uVar11 = 0;
  int32_t iVar12 = 0;
  int32_t iVar13 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack0000003c = 0;
  uint8_t uStack00000044 = 0;
  uint8_t uStack00000048 = 0;
  uint8_t uStack000000d0 = 0;
  uint8_t uStack000000d4 = 0;
  uint8_t uStack000000f0 = 0;
  uint8_t uStack000000f8 = 0;
  uint8_t uStack000000fc = 0;
  uint8_t uStack00000184 = 0;
  uint8_t uStack00000188 = 0;
  uint8_t uStack000001a4 = 0;
  uint8_t uStack000001ac = 0;
  uint8_t uStack000001b0 = 0;
  uint32_t auStack_7ffffffc[32];
  iVar2 = __unres();
  iVar13 = __unres() + 0x7fffffd8;
  iVar6 = __unres() + 0x854a24;
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + (uintptr_t)iRam00854d80) = param_3;
  __unres(__unres() + 0x854a2a,__unres(),2);
  puVar1 = ((uintptr_t)&x11 + iVar2);
  __unres(__unres() + 0x854a38);
  __unres(puVar1,0x10);
  __unres(puVar1,n1);
  iVar9 = ((uint32_t)__unres());
  iVar12 = __unres() + ((uintptr_t)this);
  if (iVar9 != iVar12) {
  iVar7 = __unres() + 0x854a5e;
  do {
  uVar11 = ((uint32_t)__unres());
  __unres(puVar1,iVar7,1);
  __unres(puVar1,uVar11);
  iVar9 = __unres(iVar9);
  } while (iVar9 != iVar12);
  }
  puVar10 = ((uint32_t)__unres());
  piVar3 = (uintptr_t)__unres(((uint32_t)__unres()));
  iVar9 = __unres();
  if (iVar9 != 0) {
  piVar3 = (uintptr_t)__unres(((uint32_t)__unres()));
  pcVar8 = ((uint32_t)__unres());
  pcVar5 = ((uint32_t)__unres());
  // 未还原: *(code **)((int)auStack_7ffffffc + iVar2 + 0x7fffffe8) = pcVar5;
  if (pcVar8 != pcVar5) {
  // 未还原: uVar11 = (*pcVar8)();
  goto LAB_00854a98;
  }
  }
  uVar11 = 0;
  LAB_00854a98:
  if (((uint32_t)__unres()) != 0) {
  // 未还原: *(undefined4 *)(param_1 + iRam00854da4) = *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe4);
  }
  __unres(((uintptr_t)&x6 + iVar2),((uintptr_t)this),__nf<uint32_t>(this, 0x680));
  puVar1 = ((uintptr_t)&uStack000000d0 + iVar2);
  __unres(puVar1,((uintptr_t)&x6 + iVar2),__unres() + 0x854ac4);
  uVar4 = __unres(puVar1,__unres() + 0x854ad0,__unres() + 0x854ad2,0);
  if (((uint32_t)__unres()) == '\0') {
  iVar9 = __unres() + 0x854ae8;
  }
  else {
  iVar9 = __unres() + 0x854d12;
  }
  uVar4 = __unres(uVar4,__unres() + 0x854aee,iVar9,0);
  __unres(((uintptr_t)&x7 + iVar2),((uintptr_t)&x12 + iVar2));
  uVar4 = __unres(uVar4,__unres() + 0x854b04,((uintptr_t)&x7 + iVar2),0);
  uVar4 = __unres(uVar4,__unres() + 0x854b16,((uint32_t)__unres()));
  uVar4 = __unres(uVar4,__unres() + 0x854b20,n1);
  uVar11 = __unres(uVar4,__unres() + 0x854b2a,uVar11);
  __unres(((uintptr_t)&x5 + iVar2),uVar11);
  iVar12 = ((uint32_t)__unres()) + -0xc;
  iVar9 = ((uint32_t)__unres());
  if ((iVar12 != iVar9) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar12,((uintptr_t)&x9 + iVar2));
  }
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar2 + 0x7fffffec) = iVar12;
  // 未还原: *(int *)(&uStack00000184 + iVar2) = iVar12 + 0xc;
  // 未还原: *(int *)(&uStack000001b0 + iVar2) = iVar12 + 0x20;
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff0) = iVar12;
  // 未还原: *(int *)(&uStack00000188 + iVar2) = iVar12 + 8;
  iVar12 = ((uint32_t)__unres()) + -0xc;
  if ((iVar12 != iVar9) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar12,((uintptr_t)&x9 + iVar2));
  }
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff4) = iVar12;
  // 未还原: *(int *)(&uStack00000188 + iVar2) = iVar12 + 8;
  __unres(((uintptr_t)&uStack000001a4 + iVar2));
  iVar12 = ((uint32_t)__unres());
  uVar11 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe4) = iVar12;
  // 未还原: *(int *)(&uStack00000184 + iVar2) = iVar12;
  piVar3 = (uintptr_t)(iVar12 + -0xc);
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe8) = uVar11;
  // 未还原: *(undefined4 *)(&uStack00000184 + iVar12 + iVar2) = uVar11;
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff8) = iVar12;
  // 未还原: *(int *)(&uStack000001b0 + iVar2) = iVar12 + 8;
  __unres(((uintptr_t)&uStack000001b0 + iVar2));
  iVar12 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack000000d0 + iVar2) = iVar12 + 0xc;
  // 未还原: *(int *)(&uStack000000fc + iVar2) = iVar12 + 0x20;
  // 未还原: *(int *)(&uStack000000d4 + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff0) + 8;
  iVar12 = ((uint32_t)__unres()) + -0xc;
  if ((iVar12 != iVar9) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar12,((uintptr_t)&x9 + iVar2));
  }
  // 未还原: *(int *)(&uStack000000d4 + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff4) + 8;
  __unres(((uintptr_t)&uStack000000f0 + iVar2));
  // 未还原: *(undefined4 *)(&uStack000000d0 + iVar2) = *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe4);
  // 未还原: *(undefined4 *)(&uStack000000d0 + *piVar3 + iVar2) = *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe8);
  // 未还原: *(int *)(&uStack000000fc + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff8) + 8;
  __unres(((uintptr_t)&uStack000000fc + iVar2));
  iVar12 = ((uint32_t)__unres()) + -0xc;
  if ((iVar12 != iVar9) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar12,puVar1);
  }
  __unres(__unres() + 0x854c38,__unres(),2);
  __unres(__unres() + 0x854c42,((uint32_t)__unres()));
  // 未还原: *(undefined4 *)(&param_5 + iVar2) = **(undefined4 **)(iVar6 + iRam00854df4);
  __unres(((uintptr_t)&x8 + iVar2),__unres() + 0x854c5a);
  uVar11 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_7ffffffc + iVar13) = 1;
  uVar11 = __unres(uVar11,((uintptr_t)&x5 + iVar2),((uintptr_t)&x8 + iVar2),0);
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar9) && (iVar6 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar13,puVar1);
  }
  // 未还原: *(undefined4 *)(&uStack000000d0 + iVar2) = uVar11;
  // 未还原: *(undefined4 *)(&uStack000000d4 + iVar2) = 10;
  __unres(((uintptr_t)&x9 + iVar2),__unres() + ((uintptr_t)this),puVar1);
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar9) && (iVar6 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar13,puVar1);
  }
  iVar13 = ((uint32_t)__unres());
  // 未还原: *(int *)(&param_12 + iVar2) = iVar13 + 0xc;
  // 未还原: *(int *)(&uStack00000048 + iVar2) = iVar13 + 0x20;
  // 未还原: *(int *)(&param_13 + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff0) + 8;
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar9) && (iVar9 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar9 < 1)) {
  __unres(iVar13,puVar1);
  }
  // 未还原: *(int *)(&param_13 + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff4) + 8;
  __unres(((uintptr_t)&uStack0000003c + iVar2));
  // 未还原: *(undefined4 *)(&param_12 + iVar2) = *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe4);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iRam00854e00 + *piVar3 + iVar2 + 0x23c) = *(undefined4 *)((int)auStack_7ffffffc + iVar2 + 0x7fffffe8);
  // 未还原: *(int *)(&uStack00000048 + iVar2) = *(int *)((int)auStack_7ffffffc + iVar2 + 0x7ffffff8) + 8;
  __unres(((uintptr_t)&uStack00000048 + iVar2));
  return;
}

// ---- reqRoomList @ 00852494
void RoomClient::reqRoomList(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4)
{
  uintptr_t piVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t piVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  uint8_t auStack_1a8[4];
  int32_t iStack_1a4 = 0;
  int32_t iStack_1a0 = 0;
  int32_t aiStack_19c[10];
  uint8_t auStack_174[8];
  int32_t iStack_16c = 0;
  int32_t aiStack_168[32];
  int32_t aiStack_e0[8];
  uint8_t auStack_c0[8];
  int32_t iStack_b8 = 0;
  int32_t aiStack_b4[32];
  iVar6 = __unres() + 0x8524ae;
  piVar7 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) != '\0') {
  __unres();
  }
  __unres(__unres() + 0x8524d0,__unres(),2);
  __unres(__unres() + 0x8524da);
  piVar1 = ((uintptr_t)((uintptr_t)aiStack_19c) + (2) * 4);
  iVar11 = ((uint32_t)__unres());
  iVar8 = __nf<int32_t>(this, 0x670);
  do {
  if (iVar8 == 0) {
  iVar8 = __unres() + ((uintptr_t)this);
  // 未还原: *(int *)(param_1 + iRam00852814) = iVar8;
  __nf<uint32_t>(this, 0x670) = 0;
  __nf<int32_t>(this, 0x678) = iVar8;
  __nf<uint32_t>(this, 0x67c) = 0;
  uVar2 = __unres();
  __unres(&iStack_1a0,((uintptr_t)this),uVar2);
  __unres(piVar1,&iStack_1a0,__unres() + 0x8525ca);
  uVar2 = __unres(piVar1,__unres() + 0x8525d6,__unres() + 0x8525d8,0);
  __unres(aiStack_19c);
  uVar2 = __unres(uVar2,__unres() + 0x8525ee,((uintptr_t)aiStack_19c),0);
  uVar2 = __unres(uVar2,__unres() + 0x8525fc,n1);
  uVar2 = __unres(uVar2,__unres() + 0x852606,n3);
  uVar2 = __unres(uVar2,__unres() + 0x852612,p2,0);
  uVar3 = __unres(((uint32_t)__unres()));
  uVar2 = __unres(uVar2,__unres() + 0x852626,uVar3);
// 编译降级: uVar3 = __unres(*((uint32_t)__unres()));
  uVar2 = __unres(uVar2,__unres() + 0x852640,uVar3,0);
  __unres(&iStack_1a4,uVar2);
  iVar8 = aiStack_19c[0] + -0xc;
  if ((iVar8 != iVar11) && (iVar4 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar8,auStack_1a8);
  }
  iVar8 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar8 + 0xc;
  aiStack_b4[0] = iVar8 + 0x20;
  iVar4 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar4 + 8;
  if ((iStack_b8 + -0xc != iVar11) && (iVar5 = __unres(iStack_b8 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_b8 + -0xc,aiStack_19c);
  }
  iVar9 = ((uint32_t)__unres());
  aiStack_e0[1] = iVar9 + 8;
  __unres(auStack_c0);
  iVar5 = ((uint32_t)__unres());
  uVar2 = ((uint32_t)__unres());
  aiStack_e0[0] = iVar5;
  // 未还原: *(undefined4 *)((int)aiStack_e0 + *(int *)(iVar5 + -0xc)) = uVar2;
  iVar10 = ((uint32_t)__unres());
  aiStack_b4[0] = iVar10 + 8;
  __unres(aiStack_b4);
  aiStack_19c[2] = iVar8 + 0xc;
  aiStack_168[0] = iVar8 + 0x20;
  aiStack_19c[3] = iVar4 + 8;
  if ((iStack_16c + -0xc != iVar11) && (iVar8 = __unres(iStack_16c + -4,0xffffffff), iVar8 < 1)) {
  __unres(iStack_16c + -0xc,aiStack_19c);
  }
  aiStack_19c[3] = iVar9 + 8;
  __unres(auStack_174);
  aiStack_19c[2] = iVar5;
  // 未还原: *(undefined4 *)((int)aiStack_19c + *(int *)(iVar5 + -0xc) + 8) = uVar2;
  aiStack_168[0] = iVar10 + 8;
  __unres(aiStack_168);
  if ((iStack_1a0 + -0xc != iVar11) && (iVar8 = __unres(iStack_1a0 + -4,0xffffffff), iVar8 < 1)) {
  __unres(iStack_1a0 + -0xc,piVar1);
  }
  __unres(__unres() + 0x852750,__unres(),2);
  __unres(__unres() + 0x85275a,iStack_1a4);
// 编译降级: uVar2 = *((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_19c),__unres() + 0x85276a,&iStack_1a0);
  iVar6 = __unres(uVar2,&iStack_1a4,((uintptr_t)aiStack_19c),0,1);
  if ((aiStack_19c[0] + -0xc != iVar11) && (iVar8 = __unres(aiStack_19c[0] + -4,0xffffffff), iVar8 < 1)) {
  __unres(aiStack_19c[0] + -0xc,piVar1);
  }
  aiStack_19c[1] = 2;
  aiStack_19c[0] = iVar6;
  __unres(piVar1,__unres() + ((uintptr_t)this),aiStack_19c);
  uVar2 = __unres();
  __nf<uint32_t>(this, 0x690) = uVar2;
  if ((iStack_1a4 + -0xc != iVar11) && (iVar6 = __unres(iStack_1a4 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_1a4 + -0xc,piVar1);
  }
  return;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 0x668),((uint32_t)__unres()));
  iVar5 = ((uint32_t)__unres());
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 == iVar11) || (iVar9 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar9)) {
  iVar4 = ((uint32_t)__unres());
  iVar9 = iVar4 + -0xc;
  if (iVar9 != iVar11) goto LAB_0085254e;
  LAB_00852506:
  iVar4 = ((uint32_t)__unres());
  }
  else {
  __unres(iVar4,piVar1);
  iVar4 = ((uint32_t)__unres());
  iVar9 = iVar4 + -0xc;
  if (iVar9 == iVar11) goto LAB_00852506;
  LAB_0085254e:
  iVar4 = __unres(iVar4 + -4,0xffffffff);
  if (0 < iVar4) goto LAB_00852506;
  __unres(iVar9,piVar1);
  iVar4 = ((uint32_t)__unres());
  }
  if ((iVar4 + -0xc == iVar11) || (iVar9 = __unres(iVar4 + -4,0xffffffff), 0 < iVar9)) {
  __unres(iVar8);
  iVar8 = iVar5;
  }
  else {
  __unres(iVar4 + -0xc,piVar1);
  __unres(iVar8);
  iVar8 = iVar5;
  }
  } while ( true );
}

// ---- reqSearchNextNearByUin @ 00857008
void RoomClient::reqSearchNextNearByUin()
{
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  uintptr_t puVar2 = 0;
  uintptr_t piVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t piVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uintptr_t piVar11 = 0;
  int32_t iVar12 = 0;
  int32_t iVar13 = 0;
  int32_t iVar14 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack00000004 = 0;
  uint8_t uStack000000a4 = 0;
  uint8_t uStack000000a8 = 0;
  uint8_t uStack000000ac = 0;
  uint8_t uStack0000014c = 0;
  uint8_t uStack00000150 = 0;
  uint8_t uStack00000154 = 0;
  uint8_t uStack0000016c = 0;
  uint8_t uStack00000174 = 0;
  uint8_t uStack00000178 = 0;
  uint8_t auStack_7ffffffe[4];
  int32_t aiStack_7ffffffc[32];
  iVar6 = __unres();
  piVar3 = ((uint32_t)__unres());
  piVar8 = (uintptr_t)__nf<uint32_t>(this, 0x6b0);
  iVar13 = __unres() + 0x7fffffd8;
  iVar12 = __unres() + 0x85702a;
  if (piVar3 == piVar8) {
  __unres(((uintptr_t)this));
  return;
  }
  iVar9 = ((uint32_t)__unres());
  piVar11 = piVar3 + 1;
  if (piVar8 != piVar11) {
  if ((uintptr_t)piVar8 - (uintptr_t)piVar11 >> 2 != 0) {
  __unres(piVar3,piVar11);
  iVar10 = ((uintptr_t)this) + __unres();
  piVar11 = ((uint32_t)__unres());
  goto LAB_00857046;
  }
  piVar11 = piVar8;
  }
  iVar10 = ((uintptr_t)this) + __unres();
  LAB_00857046:
  iVar14 = __unres();
  // 未还原: *(int **)(iVar10 + 4) = piVar11 + -1;
  __unres(iVar14 + 0x857050,__unres(),2);
  __unres(__unres() + 0x85705e,iVar9);
  if (__unres() < iVar9) {
  uVar4 = __unres(((uintptr_t)this));
  puVar1 = ((uintptr_t)&uStack000000a4 + iVar6);
  __unres(puVar1,((uintptr_t)this),uVar4);
  puVar2 = ((uintptr_t)&uStack0000014c + iVar6);
  __unres(puVar2,puVar1,__unres() + 0x857088);
  if (0 < ((uint32_t)__unres())) {
  __unres(puVar2,__unres() + 0x85709e,1);
  __unres((int)__reg_00000054 + iVar6 + 0x200,__unres() + 0x8570ac,1);
  }
  iVar10 = (int)__reg_00000054 + iVar6 + 0x200;
  __unres(puVar2,__unres() + 0x8570b8,3);
  __unres(puVar2,__unres() + 0x8570c4,1);
  __unres(puVar2,__unres() + 0x8570d0,0xf);
  __unres(iVar10,__unres() + 0x8570dc,3);
  __unres(iVar10,__unres() + 0x8570e8,1);
  __unres(iVar10,__unres() + 0x8570f4,0xf);
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x2b4) = *(int *)((int)register0x00000054 + iVar6 + 0x2b4) + 1;
  uVar4 = __unres(puVar2,__unres() + 0x85710a,iVar9);
// 编译降级: uVar5 = __unres(*((uint32_t)__unres()));
  uVar4 = __unres(uVar4,__unres() + 0x857122,uVar5);
  __unres(((uintptr_t)&uStack00000004 + iVar6),uVar4);
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffec) = iVar9;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x200) = iVar9 + 0xc;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x22c) = iVar9 + 0x20;
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7ffffff0) = iVar9;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x204) = iVar9 + 8;
  iVar14 = ((uint32_t)__unres()) + -0xc;
  iVar9 = ((uint32_t)__unres());
  if ((iVar14 != iVar9) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar14,((uintptr_t)&uStack00000000 + iVar6));
  }
  iVar14 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7ffffff4) = iVar14;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x204) = iVar14 + 8;
  __unres((int)__reg_00000054 + iVar6 + 0x220);
  iVar14 = ((uint32_t)__unres());
  uVar4 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = iVar14;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x200) = iVar14;
  iVar7 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffe4) = uVar4;
  // 未还原: *(undefined4 *)(iVar10 + iVar7) = uVar4;
  iVar10 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffe8) = iVar10;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x22c) = iVar10 + 8;
  __unres((int)__reg_00000054 + iVar6 + 0x22c);
  iVar10 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack0000014c + iVar6) = iVar10 + 0xc;
  // 未还原: *(int *)(&uStack00000178 + iVar6) = iVar10 + 0x20;
  iVar10 = ((uint32_t)__unres()) + -0xc;
  // 未还原: *(int *)(&uStack00000150 + iVar6) = *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7ffffff0) + 8;
  if ((iVar10 != iVar9) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar10,((uintptr_t)&uStack00000000 + iVar6));
  }
  // 未还原: *(int *)(&uStack00000150 + iVar6) = *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7ffffff4) + 8;
  __unres(((uintptr_t)&uStack0000016c + iVar6));
  // 未还原: *(undefined4 *)(&uStack0000014c + iVar6) = *(undefined4 *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffe0);
  iVar10 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack0000014c + *(int *)(iVar14 + -0xc) + iVar6) = *(undefined4 *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffe4);
  // 未还原: *(int *)(&uStack00000178 + iVar6) = iVar10 + 8;
  __unres(((uintptr_t)&uStack00000178 + iVar6));
  iVar10 = ((uint32_t)__unres()) + -0xc;
  if ((iVar10 != iVar9) && (iVar14 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar14 < 1)) {
  __unres(iVar10,puVar2);
  }
  __unres(__unres() + 0x85721c,__unres(),2);
  __unres(__unres() + 0x857226,((uint32_t)__unres()));
// 编译降级: uVar4 = *((uint32_t)__unres());
  __unres(puVar1,__unres() + 0x857234,((uintptr_t)&uStack00000000 + iVar6));
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar13) = 0;
  uVar4 = __unres(uVar4,((uintptr_t)&uStack00000004 + iVar6),puVar1);
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar9) && (iVar12 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar12 < 1)) {
  __unres(iVar13,puVar2);
  }
  // 未还原: *(undefined4 *)(&uStack000000a8 + iVar6) = 0xe;
  // 未还原: *(undefined4 *)(&uStack000000a4 + iVar6) = uVar4;
  __unres(puVar2,((uintptr_t)this) + __unres());
  uVar4 = __unres();
  __nf<uint32_t>(this, 0x690) = uVar4;
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar9) && (iVar6 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar13,puVar2);
  }
  }
  else {
  puVar1 = ((uintptr_t)&uStack00000004 + iVar6);
  __unres(puVar1);
  puVar2 = ((uintptr_t)&uStack000000ac + iVar6);
  // 未还原: *(undefined4 *)(&uStack000000a4 + iVar6) = uRam008573f8;
  __unres(puVar2,puVar1);
  // 未还原: *(undefined4 *)(&uStack0000014c + iVar6) = *(undefined4 *)(&uStack000000a4 + iVar6);
  __unres(((uintptr_t)&uStack00000154 + iVar6),puVar2);
  __unres(((uintptr_t)((uintptr_t)this) + 0x6b8),((uintptr_t)&uStack0000014c + iVar6));
  __unres(((uintptr_t)&uStack00000154 + iVar6));
  __unres(puVar2);
  __unres(puVar1);
  }
  return;
}

// ---- reqSearchNextUin @ 00856a1c
void RoomClient::reqSearchNextUin()
{
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  uintptr_t puVar2 = 0;
  uintptr_t piVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t piVar8 = 0;
  int32_t iVar9 = 0;
  uintptr_t piVar10 = 0;
  int32_t iVar11 = 0;
  int32_t iVar12 = 0;
  int32_t iVar13 = 0;
  int32_t iVar14 = 0;
  uintptr_t piVar15 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack00000004 = 0;
  uint8_t uStack000000a4 = 0;
  uint8_t uStack000000a8 = 0;
  uint8_t uStack000000ac = 0;
  uint8_t uStack0000014c = 0;
  uint8_t uStack00000150 = 0;
  uint8_t uStack00000154 = 0;
  uint8_t uStack0000016c = 0;
  uint8_t uStack00000174 = 0;
  uint8_t uStack00000178 = 0;
  uint8_t auStack_7ffffffe[4];
  int32_t aiStack_7ffffffc[32];
  iVar6 = __unres();
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x650);
  piVar8 = ((uint32_t)__unres());
  iVar13 = __unres() + 0x7fffffd8;
  iVar12 = __unres() + 0x856a3e;
  if (piVar3 == piVar8) {
  __unres(((uintptr_t)this));
  }
  else {
  iVar9 = ((uint32_t)__unres());
  piVar15 = piVar3 + 1;
  piVar10 = piVar15;
  if ((piVar8 != piVar15) && (piVar10 = piVar8, (uintptr_t)piVar8 - (uintptr_t)piVar15 >> 2 != 0)) {
  __unres(piVar3,piVar15);
  piVar10 = (uintptr_t)__nf<uint32_t>(this, 0x654);
  }
  iVar11 = __unres();
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x654) = piVar10 + -1;
  __unres(iVar11 + 0x856a66,__unres(),2);
  __unres(__unres() + 0x856a74,iVar9);
  __nf<int32_t>(this, 0x6c8) = iVar9;
  if (__unres() < iVar9) {
  uVar4 = __unres(((uintptr_t)this));
  puVar1 = ((uintptr_t)&uStack000000a4 + iVar6);
  __unres(puVar1,((uintptr_t)this),uVar4);
  puVar2 = ((uintptr_t)&uStack0000014c + iVar6);
  __unres(puVar2,puVar1,__unres() + 0x856aa6);
  if (0 < ((uint32_t)__unres())) {
  __unres(puVar2,__unres() + 0x856abc,1);
  __unres((int)__reg_00000054 + iVar6 + 0x200,__unres() + 0x856aca,1);
  }
  iVar11 = (int)__reg_00000054 + iVar6 + 0x200;
  __unres(puVar2,__unres() + 0x856ad6,3);
  __unres(puVar2,__unres() + 0x856ae2,1);
  __unres(puVar2,__unres() + 0x856aee,0xf);
  __unres(iVar11,__unres() + 0x856afa,3);
  __unres(iVar11,__unres() + 0x856b06,1);
  __unres(iVar11,__unres() + 0x856b12,0xf);
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x2b4) = *(int *)((int)register0x00000054 + iVar6 + 0x2b4) + 1;
  uVar4 = __unres(puVar2,__unres() + 0x856b28,iVar9);
// 编译降级: uVar5 = __unres(*((uint32_t)__unres()));
  uVar4 = __unres(uVar4,__unres() + 0x856b40,uVar5);
  __unres(((uintptr_t)&uStack00000004 + iVar6),uVar4);
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffec) = iVar9;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x200) = iVar9 + 0xc;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x22c) = iVar9 + 0x20;
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7ffffff0) = iVar9;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x204) = iVar9 + 8;
  iVar14 = ((uint32_t)__unres()) + -0xc;
  iVar9 = ((uint32_t)__unres());
  if ((iVar14 != iVar9) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff) , iVar7 < 1)) {
  __unres(iVar14,((uintptr_t)&uStack00000000 + iVar6));
  }
  iVar14 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7ffffff4) = iVar14;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x204) = iVar14 + 8;
  __unres((int)__reg_00000054 + iVar6 + 0x220);
  iVar14 = ((uint32_t)__unres());
  uVar4 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = iVar14;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x200) = iVar14;
  iVar7 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffe4) = uVar4;
  // 未还原: *(undefined4 *)(iVar11 + iVar7) = uVar4;
  iVar11 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffe8) = iVar11;
  // 未还原: *(int *)((int)register0x00000054 + iVar6 + 0x22c) = iVar11 + 8;
  __unres((int)__reg_00000054 + iVar6 + 0x22c);
  iVar11 = ((uint32_t)__unres());
  // 未还原: *(int *)(&uStack0000014c + iVar6) = iVar11 + 0xc;
  // 未还原: *(int *)(&uStack00000178 + iVar6) = iVar11 + 0x20;
  iVar11 = ((uint32_t)__unres()) + -0xc;
  // 未还原: *(int *)(&uStack00000150 + iVar6) = *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7ffffff0) + 8;
  if ((iVar11 != iVar9) && (iVar7 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar11,((uintptr_t)&uStack00000000 + iVar6));
  }
  // 未还原: *(int *)(&uStack00000150 + iVar6) = *(int *)((int)aiStack_7ffffffc + iVar6 + 0x7ffffff4) + 8;
  __unres(((uintptr_t)&uStack0000016c + iVar6));
  // 未还原: *(undefined4 *)(&uStack0000014c + iVar6) = *(undefined4 *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffe0);
  iVar11 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&uStack0000014c + *(int *)(iVar14 + -0xc) + iVar6) = *(undefined4 *)((int)aiStack_7ffffffc + iVar6 + 0x7fffffe4);
  // 未还原: *(int *)(&uStack00000178 + iVar6) = iVar11 + 8;
  __unres(((uintptr_t)&uStack00000178 + iVar6));
  iVar11 = ((uint32_t)__unres()) + -0xc;
  if ((iVar11 != iVar9) && (iVar14 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar14 < 1)) {
  __unres(iVar11,puVar2);
  }
  __unres(__unres() + 0x856c3a,__unres(),2);
  __unres(__unres() + 0x856c44,((uint32_t)__unres()));
// 编译降级: uVar4 = *((uint32_t)__unres());
  __unres(puVar1,__unres() + 0x856c52,((uintptr_t)&uStack00000000 + iVar6));
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar13) = 0;
  uVar4 = __unres(uVar4,((uintptr_t)&uStack00000004 + iVar6),puVar1);
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar9) && (iVar12 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar12 < 1)) {
  __unres(iVar13,puVar2);
  }
  // 未还原: *(undefined4 *)(&uStack000000a8 + iVar6) = 3;
  // 未还原: *(undefined4 *)(&uStack000000a4 + iVar6) = uVar4;
  __unres(puVar2,((uintptr_t)this) + __unres());
  uVar4 = __unres();
  __nf<uint32_t>(this, 0x690) = uVar4;
  iVar13 = ((uint32_t)__unres()) + -0xc;
  if ((iVar13 != iVar9) && (iVar6 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar13,puVar2);
  }
  }
  else {
  puVar1 = ((uintptr_t)&uStack00000004 + iVar6);
  __unres(puVar1);
  puVar2 = ((uintptr_t)&uStack000000ac + iVar6);
  // 未还原: *(undefined4 *)(&uStack000000a4 + iVar6) = uRam00856e04;
  __unres(puVar2,puVar1);
  // 未还原: *(undefined4 *)(&uStack0000014c + iVar6) = *(undefined4 *)(&uStack000000a4 + iVar6);
  __unres(((uintptr_t)&uStack00000154 + iVar6),puVar2);
  __unres(((uintptr_t)this) + __unres(),((uintptr_t)&uStack0000014c + iVar6));
  __unres(((uintptr_t)&uStack00000154 + iVar6));
  __unres(puVar2);
  __unres(puVar1);
  }
  }
  return;
}

// ---- reqUploadRoomThumb @ 008511f4
void RoomClient::reqUploadRoomThumb(long long n1, int n2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uint32_t extraout_r1 = 0;
  uint32_t extraout_r1_00 = 0;
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint64_t uVar4 = 0;
  uint8_t auStack_134[8];
  int32_t iStack_12c = 0;
  uint32_t auStack_128[4];
  uintptr_t pcStack_120 = 0;
  int32_t iStack_11c = 0;
  uint8_t auStack_118[32];
  __unres(__unres() + 0x85120a,__unres(),2);
  __unres(__unres() + 0x851216,extraout_r1,n2,x3);
  __nf<uint32_t>(this, 0x688) = n2;
  __nf<uint32_t>(this, 0x68c) = x3;
  iVar1 = __unres();
  memset(auStack_118,0,0x100);
  iVar1 = iVar1 + 0x85123c;
  uVar3 = extraout_r1_00;
  if (((uint32_t)__unres()) == 1) {
  __unres(((uintptr_t)auStack_118),extraout_r1_00,n2,x3,x4);
// 编译降级: uVar4 = __unres(*((uint32_t)__unres()),auStack_118) ;
  uVar3 = (uint32_t)((uint64_t)uVar4 >> 0x20);
  if ((int)uVar4 != 0) {
  uVar3 = 3;
  goto LAB_00851258;
  }
  }
  __unres(((uintptr_t)auStack_118),uVar3,n2,x3,x4);
  uVar3 = 1;
  LAB_00851258:
  uVar2 = ((uint32_t)__unres());
  __unres(&iStack_12c,((uintptr_t)auStack_118),auStack_134);
  pcStack_120 = 0;
  auStack_128[0] = __unres(1);
  iStack_11c = __unres() + 0x851284;
  pcStack_120 = (uintptr_t)(__unres() + 0x85128c);
  __unres(uVar2,uVar3,&iStack_12c,auStack_128);
  if (pcStack_120 != 0) {
  // 未还原: (*pcStack_120)(auStack_128,auStack_128,3);
  }
  if ((iStack_12c + -0xc != ((uint32_t)__unres())) && (iVar1 = __unres(iStack_12c + -4,0xffffffff), iVar1 < 1)) {
  __unres(iStack_12c + -0xc,auStack_128);
  }
  return;
}

// ---- respCheckMemberExist @ 00857a60
void RoomClient::respCheckMemberExist(int n1, jsonxx::Object* p2)
{
  uintptr_t puVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_1c[4];
  uint8_t auStack_18[4];
  int32_t iStack_14 = 0;
  __unres(__unres() + 0x857a70,__unres(),2);
  __unres(__unres() + 0x857a7e,n1);
  if (((n1 != 3) && (((__nf<uint8_t>(this, 0xc) ^ 1) & p2 != 0) != 0)) && (n1 != 0)) {
  __unres(&iStack_14,__unres() + 0x857aa2,auStack_1c);
  puVar1 = (uintptr_t)__unres(p2,&iStack_14);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if ((iStack_14 + -0xc != ((uint32_t)__unres())) && (iVar4 = __unres(iStack_14 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_14 + -0xc,auStack_18);
  }
  __unres();
  uVar3 = __unres();
  __unres(uVar3,uVar2);
  }
  return;
}

// ---- respCloseRoom @ 00850f98
void RoomClient::respCloseRoom(int n1, jsonxx::Object* p2)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_1c[8];
  __unres(__unres() + 0x850fa8,__unres(),2);
  __unres(__unres() + 0x850fb4,n1);
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x680);
  if (piVar3 != 0) {
  iVar2 = ((uint32_t)__unres());
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 != iVar2) && (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_1c);
  }
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 != iVar2) && (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_1c);
  }
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 != iVar2) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar4,auStack_1c);
  }
  __unres(piVar3);
  __nf<uint32_t>(this, 0x680) = 0;
  }
  return;
}

// ---- respCreateRoom @ 00857c48
// 建房应答: 首分支 (n1==0) 把耗时写 this+0x694 (字面池 0x00857db8) = 现在 - this+0x690
// (0xd2<<3, 指令 00857d26/00857d2a), 再拿账号 uin 与房号 this+0x69c (0x00857dc0) 发 reqHostUpdateRoom
// (00857d46 bl 0x00854ee4), 并把房主类型清 0; json 分支取 "roomid" 键 (00857c92 起 std::string 构造 /
// 00857c9e func_0x00676918 find), 命中后 (00857ca8 ldr r3,[r0,#0x14] / 00857caa ldr r3,[r3]) 取整数键值
// (00857cdc func_0x00676a20 / 00857ce4 func_0x00a37bcc), 末尾统一清 this+0x6d0 房主标志.
void RoomClient::respCreateRoom(int n1, jsonxx::Object* p2)
{
  int32_t iVar1 = 0;
  uintptr_t puVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  bool bVar6;
  uint8_t auStack_34[4];
  uint8_t auStack_30[4];
  int32_t aiStack_2c[4];
  __unres(__unres() + 0x857c62,__unres(),2);
  __unres(__unres() + 0x857c70,n1);
  if (n1 == 0) {
  iVar1 = (int32_t)__unres();
  __nf<int32_t>(this, 0x694) = iVar1 - __nf<int32_t>(this, 0x690);
  uVar3 = (uint32_t)__unres();
  __unres(((uintptr_t)this),uVar3,__nf<uint32_t>(this, 0x69c));
  __unres(__unres(),0);
  goto LAB_00857d08;
  }
  if (__nf<int8_t>(this, 0x6d0) != '\0') goto LAB_00857d08;
  if (p2 == 0) {
  LAB_00857d1e:
  uVar3 = 0;
  }
  else {
  __unres(((uintptr_t)aiStack_2c),__unres() + 0x857c94,auStack_34);
  iVar1 = (int32_t)__unres(p2,aiStack_2c);
  bVar6 = false;
  if (iVar1 != ((uintptr_t)p2 + 4)) {
  bVar6 = __nf<uint32_t>((void *)(uintptr_t)__nf<uint32_t>((void *)(uintptr_t)iVar1, 0x14), 0x0) == 0;
  }
  iVar1 = (int32_t)__unres();
  iVar5 = aiStack_2c[0] + -0xc;
  if ((iVar5 != iVar1) && (iVar4 = (int32_t)__unres(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar5,auStack_30);
  }
  if (!bVar6) goto LAB_00857d1e;
  __unres(((uintptr_t)aiStack_2c),__unres() + 0x857cd4,auStack_34);
  puVar2 = (uintptr_t)__unres(p2,aiStack_2c);
  uVar3 = (uint32_t)__unres(__nf<uint32_t>((void *)puVar2, 0x0),__nf<uint32_t>((void *)puVar2, 0x4));
  if ((aiStack_2c[0] + -0xc != iVar1) && (iVar1 = (int32_t)__unres(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
  __unres(aiStack_2c[0] + -0xc,auStack_30);
  }
  }
  __unres(__unres(),n1,uVar3);
  LAB_00857d08:
  __nf<uint8_t>(this, 0x6d0) = 0;
  return;
}

// ---- respGetManorUinRoom @ 0085b458
void RoomClient::respGetManorUinRoom(int n1, jsonxx::Object* p2)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  bool bVar4;
  int32_t iStack_218 = 0;
  int32_t iStack_214 = 0;
  uint8_t auStack_210[32];
  uint8_t uStack_1b0 = 0;
  uint8_t auStack_170[32];
  uint32_t auStack_d0[4];
  uint8_t auStack_c8[32];
  __unres(__unres() + 0x85b472,__unres(),2);
  __unres(__unres() + 0x85b480,n1);
  __unres(auStack_210);
  if (n1 == 0) {
  iVar1 = __unres();
  // 0x0085b496: ldr r3,[r7,r3], r3 = 0xd2<<3 = 0x690 (上次时间); 0x0085b49c: str r0,[r7,r3],
  // r3 取自 0x0085b608 的字面量 0x694 —— 存两次时间之差.
  __nf<int32_t>(this, 0x694) = iVar1 - __nf<int32_t>(this, 0x690);
  if (p2 == 0) {
  n1 = __unres();
  }
  else {
  __unres(&iStack_218,__unres() + 0x85b4ae,auStack_170);
  iVar1 = __unres(p2,&iStack_218);
  if (iVar1 == ((uintptr_t)p2 + 4)) {
  bVar4 = false;
  }
  else {
// 编译降级: bVar4 = *((uint32_t)__unres()) == 5;
  }
  iVar1 = ((uint32_t)__unres());
  if ((iStack_218 + -0xc != iVar1) && (iVar2 = __unres(iStack_218 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_218 + -0xc,auStack_d0);
  }
  if (bVar4) {
  __unres(&iStack_214,__unres() + 0x85b536,auStack_170);
// 编译降级: uVar3 = __unres()<__unres()>(p2,&iStack_214);
  if ((iStack_214 + -0xc != iVar1) && (iVar1 = __unres(iStack_214 + -4,0xffffffff), iVar1 < 1)) {
  __unres(iStack_214 + -0xc,auStack_d0);
  }
  __unres(((uintptr_t)this),uVar3,auStack_210);
  uStack_1b0 = 1;
  // 未还原: param_1 = iRam0085b620 + param_1;
  auStack_d0[0] = 0;
  __unres(((uintptr_t)auStack_c8),auStack_210);
  __unres(((uintptr_t)this),auStack_d0);
  __unres(auStack_c8);
  __unres(__unres() + 0x85b590,__unres(),2);
  __unres(__unres() + 0x85b598);
  }
  else {
  n1 = __unres();
  }
  }
  }
// 编译降级: uVar3 = *((uint32_t)__unres());
  __unres(((uintptr_t)auStack_170),auStack_210);
  __unres(uVar3,n1,auStack_170);
  __unres(auStack_170);
  __unres(auStack_210);
  return;
}

// ---- respGetNearByUinRoom @ 0085b2b0
void RoomClient::respGetNearByUinRoom(int n1, jsonxx::Object* p2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  bool bVar5;
  uint8_t auStack_174[4];
  uint8_t auStack_170[32];
  uint8_t uStack_110 = 0;
  int32_t aiStack_d0[4];
  uint8_t auStack_c8[32];
  __unres(__unres() + 0x85b2ca,__unres(),2);
  __unres(__unres() + 0x85b2d8,n1);
  if (n1 == 0) {
  if (p2 == 0) {
  n1 = __unres();
  }
  else {
  __unres(((uintptr_t)aiStack_d0),__unres() + 0x85b2f0,auStack_174);
  iVar1 = __unres(p2,aiStack_d0);
  if (iVar1 == ((uintptr_t)p2 + 4)) {
  bVar5 = false;
  }
  else {
// 编译降级: bVar5 = *((uint32_t)__unres()) == 5;
  }
  iVar1 = ((uint32_t)__unres());
  iVar4 = aiStack_d0[0] + -0xc;
  if ((iVar4 != iVar1) && (iVar3 = __unres(aiStack_d0[0] + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar4,auStack_170);
  }
  if (bVar5) {
  __unres(((uintptr_t)aiStack_d0),__unres() + 0x85b37c,auStack_174);
// 编译降级: uVar2 = __unres()<__unres()>(p2,aiStack_d0);
  if (aiStack_d0[0] + -0xc != iVar1) {
  iVar1 = __unres(aiStack_d0[0] + -4,0xffffffff);
  if (iVar1 < 1) {
  __unres(aiStack_d0[0] + -0xc,auStack_170);
  }
  }
  __unres(auStack_170);
  __unres(((uintptr_t)this),uVar2,auStack_170);
  uStack_110 = 1;
  aiStack_d0[0] = 0;
  __unres(((uintptr_t)auStack_c8),auStack_170);
  __unres(((uintptr_t)((uintptr_t)this) + 0x6b8),aiStack_d0);
  goto LAB_0085b354;
  }
  n1 = __unres();
  }
  }
  __unres(auStack_170);
  aiStack_d0[0] = n1;
  __unres(((uintptr_t)auStack_c8),auStack_170);
  __unres(((uintptr_t)((uintptr_t)this) + 0x6b8),aiStack_d0);
  LAB_0085b354:
  __unres(auStack_c8);
  __unres(auStack_170);
  __unres(((uintptr_t)this));
  return;
}

// ---- respGetUinRoom @ 0085b108
void RoomClient::respGetUinRoom(int n1, jsonxx::Object* p2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  bool bVar5;
  uint8_t auStack_174[4];
  uint8_t auStack_170[32];
  uint8_t uStack_110 = 0;
  int32_t aiStack_d0[4];
  uint8_t auStack_c8[32];
  __unres(__unres() + 0x85b122,__unres(),2);
  __unres(__unres() + 0x85b130,n1);
  if (n1 == 0) {
  if (p2 == 0) {
  n1 = __unres();
  }
  else {
  __unres(((uintptr_t)aiStack_d0),__unres() + 0x85b148,auStack_174);
  iVar1 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)aiStack_d0);
  if (iVar1 == ((uintptr_t)p2 + 4)) {
  bVar5 = false;
  }
  else {
// 编译降级: bVar5 = *((uint32_t)__unres()) == 5;
  }
  iVar1 = ((uint32_t)__unres());
  iVar4 = aiStack_d0[0] + -0xc;
  if ((iVar4 != iVar1) && (iVar3 = __unres(aiStack_d0[0] + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar4,auStack_170);
  }
  if (bVar5) {
  __unres(((uintptr_t)aiStack_d0),__unres() + 0x85b1d2,auStack_174);
// 编译降级: uVar2 = __unres()<__unres()>(p2,aiStack_d0);
  if (aiStack_d0[0] + -0xc != iVar1) {
  iVar1 = __unres(aiStack_d0[0] + -4,0xffffffff);
  if (iVar1 < 1) {
  __unres(aiStack_d0[0] + -0xc,auStack_170);
  }
  }
  __unres(auStack_170);
  __unres(((uintptr_t)this),uVar2,auStack_170);
  uStack_110 = 1;
  iVar1 = __unres() + ((uintptr_t)this);
  aiStack_d0[0] = 0;
  __unres(((uintptr_t)auStack_c8),auStack_170);
  __unres(iVar1,aiStack_d0);
  goto LAB_0085b1aa;
  }
  n1 = __unres();
  }
  }
  __unres(auStack_170);
  aiStack_d0[0] = n1;
  __unres(((uintptr_t)auStack_c8),auStack_170);
  __unres(((uintptr_t)this) + __unres(),aiStack_d0);
  LAB_0085b1aa:
  __unres(auStack_c8);
  __unres(auStack_170);
  __unres(((uintptr_t)this));
  return;
}

// ---- respHeartbeat @ 008510c4
void RoomClient::respHeartbeat(int n1, jsonxx::Object* p2)
{
  uintptr_t x3 = 0;
  int32_t iVar1 = 0;
  __unres(__unres() + 0x8510d4,__unres(),2,x3,x3);
  __unres(__unres() + 0x8510de,n1);
  if (n1 == 0) {
  // 0x008510e6: str r4(=0),[r5,r3], r3 取自 0x00851108 的字面量 0x5e4 —— 超时标记清零.
  __nf<uint32_t>(this, 0x5e4) = 0;
  // 0x008510e8: bl 0x00eadb0c 取当前时间; 0x008510f0: ldr r3,[r5,r3], r3 = 0xd2<<3 = 0x690 (上次时间);
  // 0x008510f6: str r0,[r5,r3], r3 取自 0x0085110c 的字面量 0x694 —— 存两次时间之差.
  iVar1 = __unres();
  __nf<int32_t>(this, 0x694) = iVar1 - __nf<int32_t>(this, 0x690);
  }
  return;
}

// ---- respHostUpdateRoom @ 00851138
void RoomClient::respHostUpdateRoom(int n1, jsonxx::Object* p2)
{
  int32_t iVar1 = 0;
  uint8_t auStack_18[4];
  int32_t iStack_14 = 0;
  __unres(__unres() + 0x851148,__unres(),2);
  if (p2 == 0) {
  iVar1 = __unres() + 0x8511b8;
  }
  else {
  __unres(&iStack_14,p2);
  iVar1 = iStack_14;
  }
  __unres(__unres() + 0x851166,n1,iVar1);
  if (p2 != 0) {
  if ((iStack_14 + -0xc != ((uint32_t)__unres())) && (iVar1 = __unres(iStack_14 + -4,0xffffffff), iVar1 < 1)) {
  __unres(iStack_14 + -0xc,auStack_18);
  }
  }
  if (n1 == 0) {
  // 0x00851182: str r4(=0),[r6,r3], r3 取自 0x008511e4 的字面量 0x5e4 —— 超时标记清零.
  __nf<uint32_t>(this, 0x5e4) = 0;
  // 0x00851184: bl 0x00eadb0c 取当前时间; 0x0085118c: ldr r3,[r6,r3], r3 = 0xd2<<3 = 0x690 (上次时间);
  // 0x00851192: str r0,[r6,r3], r3 取自 0x008511e8 的字面量 0x694 —— 存两次时间之差.
  iVar1 = __unres();
  __nf<int32_t>(this, 0x694) = iVar1 - __nf<int32_t>(this, 0x690);
  }
  return;
}

// ---- respHotRoomList @ 0085d8b4
void RoomClient::respHotRoomList(int n1, jsonxx::Object* p2)
{
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t piVar7 = 0;
  uint32_t uVar8 = 0;
  uintptr_t piVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  bool bVar12;
  int32_t iStack_58 = 0;
  int32_t iStack_54 = 0;
  int32_t iStack_50 = 0;
  uintptr_t piStack_4c = 0;
  uintptr_t piStack_48 = 0;
  uintptr_t piStack_44 = 0;
  int32_t iStack_40 = 0;
  int32_t iStack_3c = 0;
  int32_t iStack_30 = 0;
  int32_t iStack_2c = 0;
  iVar6 = __unres() + 0x85d8ce;
  __unres(__unres() + 0x85d8d2,__unres(),2);
  __unres(__unres() + 0x85d8e4,n1);
  if (n1 != 0) {
// 编译降级: __unres(*((uint32_t)__unres()),n1,0,0,0);
  return;
  }
  piStack_4c = n1;
  piStack_48 = n1;
  piStack_44 = n1;
  if (p2 != 0) {
  __unres(&iStack_58,__unres() + 0x85d908,&iStack_50);
  iVar10 = __unres(p2,&iStack_58);
  if (((uintptr_t)p2 + 4) == iVar10) {
  bVar12 = false;
  }
  else {
// 编译降级: bVar12 = *((uint32_t)__unres()) == 4;
  }
  iVar10 = ((uint32_t)__unres());
  if ((iStack_58 + -0xc != iVar10) && (iVar2 = __unres(iStack_58 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_58 + -0xc,&iStack_40);
  }
  if (bVar12) {
  __unres(&iStack_54,__unres() + 0x85dad0,&iStack_50);
// 编译降级: uVar8 = __unres()<__unres()>(p2,&iStack_54);
  if ((iStack_54 + -0xc != iVar10) && (iVar2 = __unres(iStack_54 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_54 + -0xc,&iStack_40);
  }
  iVar2 = 0;
  iVar11 = iVar10 + 0xc;
  while (iVar3 = __unres(uVar8), iVar2 < iVar3) {
// 编译降级: uVar4 = __unres()<__unres()>__unres(uVar8,iVar2);
  iStack_40 = iVar11;
  iStack_3c = iVar11;
  iStack_30 = iVar11;
  iStack_2c = iVar11;
  __unres(((uintptr_t)this),uVar4,&iStack_40);
  if (piStack_44 == piStack_48) {
  __unres(&piStack_4c,&iStack_40);
  }
  else {
  if (piStack_48 != 0) {
  __unres(piStack_48,&iStack_40);
  }
  piStack_48 = piStack_48 + 6;
  }
  iVar3 = iStack_2c + -0xc;
  if ((iVar3 != iVar10) && (iVar5 = __unres(iStack_2c + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar3,&iStack_50);
  }
  iVar3 = iStack_30 + -0xc;
  if ((iVar3 != iVar10) && (iVar5 = __unres(iStack_30 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar3,&iStack_50);
  }
  iVar3 = iStack_3c + -0xc;
  if ((iVar3 != iVar10) && (iVar5 = __unres(iStack_3c + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar3,&iStack_50);
  }
  iVar3 = iStack_40 + -0xc;
  if ((iVar3 == iVar10) || (iVar5 = __unres(iStack_40 + -4,0xffffffff), 0 < iVar5)) {
  iVar2 = iVar2 + 1;
  }
  else {
  __unres(iVar3,&iStack_50);
  iVar2 = iVar2 + 1;
  }
  }
  }
  __unres(&iStack_50,__unres() + 0x85d950,&iStack_54);
  iVar2 = __unres(p2,&iStack_50);
  if (((uintptr_t)p2 + 4) == iVar2) {
  bVar12 = false;
  }
  else {
// 编译降级: bVar12 = *((uint32_t)__unres()) == 0;
  }
  if ((iStack_50 + -0xc != iVar10) && (iVar2 = __unres(iStack_50 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_50 + -0xc,&iStack_40);
  }
  if (bVar12) {
  __unres(&iStack_40,__unres() + 0x85d986,&iStack_54);
  puVar1 = (uintptr_t)__unres(p2,&iStack_40);
  uVar8 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  iVar2 = iStack_40 + -0xc;
  if ((iVar2 != iVar10) && (iVar10 = __unres(iStack_40 + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar2,&iStack_50);
  }
  goto LAB_0085d9a8;
  }
  }
  uVar8 = 0;
  LAB_0085d9a8:
// 编译降级: __unres(*((uint32_t)__unres()),0,piStack_4c, ((uintptr_t)piStack_48 - (uintptr_t)piStack_4c >> 3) * -0x55555555,uVar8);
  piVar9 = piStack_48;
  if (piStack_4c != piStack_48) {
  iVar6 = ((uint32_t)__unres());
  piVar7 = piStack_4c;
  LAB_0085da0e:
  do {
  iVar10 = ((uint32_t)__unres()) + -0xc;
  if ((iVar10 == iVar6) || (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar2)) {
  iVar10 = ((uint32_t)__unres());
  iVar2 = iVar10 + -0xc;
  if (iVar2 != iVar6) goto LAB_0085da38;
  LAB_0085d9f4:
  iVar10 = ((uint32_t)__unres());
  iVar2 = iVar10 + -0xc;
  if (iVar2 == iVar6) goto LAB_0085d9fe;
  LAB_0085da58:
  iVar10 = __unres(iVar10 + -4,0xffffffff);
  if (0 < iVar10) goto LAB_0085d9fe;
  __unres(iVar2,&iStack_40);
  iVar10 = ((uint32_t)__unres());
  }
  else {
  __unres(iVar10,&iStack_40);
  iVar10 = ((uint32_t)__unres());
  iVar2 = iVar10 + -0xc;
  if (iVar2 == iVar6) goto LAB_0085d9f4;
  LAB_0085da38:
  iVar10 = __unres(iVar10 + -4,0xffffffff);
  if (0 < iVar10) goto LAB_0085d9f4;
  __unres(iVar2,&iStack_40);
  iVar10 = ((uint32_t)__unres());
  iVar2 = iVar10 + -0xc;
  if (iVar2 != iVar6) goto LAB_0085da58;
  LAB_0085d9fe:
  iVar10 = ((uint32_t)__unres());
  }
  if ((iVar10 + -0xc == iVar6) || (iVar2 = __unres(iVar10 + -4,0xffffffff), 0 < iVar2)) {
  piVar7 = piVar7 + 6;
  if (piVar9 == piVar7) break;
  goto LAB_0085da0e;
  }
  piVar7 = piVar7 + 6;
  __unres(iVar10 + -0xc,&iStack_40);
  } while (piVar9 != piVar7);
  piVar9 = piStack_4c;
  }
  if (piVar9 != 0) {
  __unres(piVar9);
  }
  return;
}

// ---- respJoinRoom @ 00858a70
void RoomClient::respJoinRoom(int n1, jsonxx::Object* p2)
{
  uint16_t uVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t puVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  bool bVar11;
  uint8_t auStack_3c[4];
  uint8_t auStack_38[4];
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t aiStack_2c[4];
  __unres(__unres() + 0x858a8a,__unres(),2);
  iVar8 = __unres() + 0x858a9c;
  __unres(__unres() + 0x858a9a,n1);
  if (n1 == 0) {
  // 未还原: *(undefined4 *)(param_1 + iRam00858de4) = 0;
  __nf<uint32_t>(this, 0x5e0) = 0;
  // 未还原: *(undefined4 *)(param_1 + iRam00858de8) = 0;
  if (p2 != 0) {
  __unres(&iStack_30,__unres() + 0x858ac6,auStack_3c);
  iVar2 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)&iStack_30);
  iVar9 = ((uintptr_t)p2 + 4);
if (0) {
  bVar11 = false;
  iVar2 = ((uint32_t)__unres());
  }
  else {
  __unres(((uintptr_t)aiStack_2c),__unres() + 0x858d1c,auStack_38);
  iVar2 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)aiStack_2c);
  if (iVar9 == iVar2) {
  bVar11 = false;
  }
  else {
// 编译降级: bVar11 = *((uint32_t)__unres()) == 0;
  }
  iVar2 = ((uint32_t)__unres());
  iVar10 = aiStack_2c[0] + -0xc;
  if ((iVar10 != iVar2) && (iVar6 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1) ) {
  __unres(iVar10,&iStack_34);
  }
  }
  iVar10 = iStack_30 + -0xc;
  if ((iVar10 != iVar2) && (iVar6 = __unres(iStack_30 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar10,aiStack_2c);
  }
  if (bVar11) {
  __unres(((uintptr_t)aiStack_2c),__unres() + 0x858b12,auStack_38);
  uVar3 = __unres(p2,aiStack_2c);
  __unres(&iStack_34,uVar3);
  iVar10 = aiStack_2c[0] + -0xc;
  if ((iVar10 != iVar2) && (iVar6 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1) ) {
  __unres(iVar10,&iStack_30);
  }
  __unres(&iStack_30,__unres() + 0x858b44,auStack_38);
  puVar4 = (uintptr_t)__unres(p2,&iStack_30);
  uVar3 = ((uint32_t)__unres());
  uVar7 = ((uint32_t)__unres());
  iVar10 = iStack_30 + -0xc;
  if ((iVar10 != iVar2) && (iVar6 = __unres(iStack_30 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar10,aiStack_2c);
  }
  __unres();
  iVar10 = __unres();
  if (iVar10 != 0) {
  __unres();
  uVar5 = __unres();
  __unres(((uintptr_t)aiStack_2c),&iStack_34);
  uVar1 = __unres(uVar3,uVar7);
  __unres(uVar5,((uintptr_t)aiStack_2c),uVar1);
  iVar10 = aiStack_2c[0] + -0xc;
  if ((iVar10 != iVar2) && (iVar6 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar10,&iStack_30);
  }
  }
  iVar10 = iStack_34 + -0xc;
  if ((iVar10 != iVar2) && (iVar6 = __unres(iStack_34 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar10,aiStack_2c);
  }
  }
  __unres(&iStack_30,__unres() + 0x858bc2,auStack_3c);
  iVar10 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)&iStack_30);
if (0) {
  bVar11 = false;
  }
  else {
  __unres(((uintptr_t)aiStack_2c),__unres() + 0x858ccc,auStack_38);
  iVar10 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)aiStack_2c);
  if (iVar9 == iVar10) {
  bVar11 = false;
  }
  else {
// 编译降级: bVar11 = *((uint32_t)__unres()) == 0;
  }
  iVar9 = aiStack_2c[0] + -0xc;
  if ((iVar9 != iVar2) && (iVar10 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar9,&iStack_34);
  }
  }
  iVar9 = iStack_30 + -0xc;
  if ((iVar9 != iVar2) && (iVar10 = __unres(iStack_30 + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar9,aiStack_2c);
  }
  if (bVar11) {
  __unres(((uintptr_t)aiStack_2c),__unres() + 0x858c00,auStack_38);
  uVar3 = __unres(p2,aiStack_2c);
  __unres(&iStack_34,uVar3);
  iVar9 = aiStack_2c[0] + -0xc;
  if ((iVar9 != iVar2) && (iVar10 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar9,&iStack_30);
  }
  __unres(&iStack_30,__unres() + 0x858c2c,auStack_38);
  puVar4 = (uintptr_t)__unres(p2,&iStack_30);
  uVar3 = ((uint32_t)__unres());
  uVar7 = ((uint32_t)__unres());
  if ((iStack_30 + -0xc != iVar2) && (iVar9 = __unres(iStack_30 + -4,0xffffffff), iVar9 < 1)) {
  __unres(iStack_30 + -0xc,aiStack_2c);
  }
  __unres();
  iVar9 = __unres();
  if (iVar9 != 0) {
  __unres();
  uVar5 = __unres();
  __unres(((uintptr_t)aiStack_2c),&iStack_34);
  uVar1 = __unres(uVar3,uVar7);
  __unres(uVar5,((uintptr_t)aiStack_2c),uVar1);
  if ((aiStack_2c[0] + -0xc != iVar2) && (iVar9 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar9 < 1)) {
  __unres(aiStack_2c[0] + -0xc,&iStack_30);
  }
  }
  if ((iStack_34 + -0xc != iVar2) && (iVar2 = __unres(iStack_34 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_34 + -0xc,aiStack_2c);
  }
  }
  }
  }
  else {
  // 未还原: *(undefined4 *)(param_1 + iRam00858de4) = 0xffffffff;
  __nf<uint32_t>(this, 0x5e0) = 0xffffffff;
  // 未还原: *(undefined4 *)(param_1 + iRam00858de8) = 0xffffffff;
  }
// 编译降级: __unres(*((uint32_t)__unres()),n1);
  return;
}

// ---- respLeaveRoom @ 00850ee0
void RoomClient::respLeaveRoom(int n1, jsonxx::Object* p2)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_1c[8];
  __unres(__unres() + 0x850ef0,__unres(),2);
  __unres(__unres() + 0x850efc,n1);
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0x680);
  if (piVar3 != 0) {
  iVar2 = ((uint32_t)__unres());
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 != iVar2) && (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_1c);
  }
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 != iVar2) && (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_1c);
  }
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 != iVar2) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar4,auStack_1c);
  }
  __unres(piVar3);
  __nf<uint32_t>(this, 0x680) = 0;
  }
  return;
}

// ---- respLoginRoomServer @ 00857dc8
void RoomClient::respLoginRoomServer(int n1, jsonxx::Object* p2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t puVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t puVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  uintptr_t puVar9 = 0;
  uintptr_t puVar10 = 0;
  uintptr_t puVar11 = 0;
  uintptr_t piVar12 = 0;
  uintptr_t piVar13 = 0;
  uintptr_t piVar14 = 0;
  uintptr_t piVar15 = 0;
  bool bVar16;
  uintptr_t puStack_8c = 0;
  uintptr_t piStack_84 = 0;
  uintptr_t piStack_80 = 0;
  int32_t iStack_6c = 0;
  int32_t iStack_68 = 0;
  int32_t iStack_64 = 0;
  int32_t iStack_60 = 0;
  int32_t iStack_5c = 0;
  int32_t iStack_58 = 0;
  int32_t iStack_54 = 0;
  int32_t iStack_50 = 0;
  int32_t iStack_4c = 0;
  int32_t iStack_48 = 0;
  int32_t iStack_44 = 0;
  int32_t aiStack_40[4];
  uintptr_t piStack_38 = 0;
  uintptr_t piStack_34 = 0;
  uint32_t uStack_30 = 0;
  iVar7 = __unres() + 0x857de6;
  __unres(__unres() + 0x857de8,__unres(),2);
  __unres(__unres() + 0x857df8,n1);
  if (n1 == 0) {
  iVar1 = __unres();
  iVar5 = __unres() + 0x857e16;
  // 未还原: *(int *)(param_1 + iRam00858194) = iVar1 - *(int *)(param_1 + 0x690);
  __unres(&piStack_38,iVar5,&iStack_44);
  iVar1 = __unres(p2,&piStack_38);
  if (iVar1 == ((uintptr_t)p2 + 4)) {
  iVar1 = __unres();
  }
// 编译降级: iVar1 = *((uint32_t)__unres());
  piVar12 = ((uint32_t)__unres());
  if (piStack_38 + -3 != piVar12) {
  __unres();
  }
  if (iVar1 == 5) {
  __unres(&piStack_38,__unres() + 0x857e68,&iStack_44);
// 编译降级: iVar1 = __unres()<__unres()>(p2,&piStack_38);
  if (piStack_38 + -3 != piVar12) {
  __unres();
  }
  __unres(&piStack_38,__unres() + 0x857e92,&iStack_44);
  iVar5 = __unres(iVar1,&piStack_38);
  iVar8 = iVar1 + 4;
  if (iVar5 == iVar8) {
  iVar5 = __unres();
  }
// 编译降级: iVar5 = *((uint32_t)__unres());
  if (piStack_38 + -3 != piVar12) {
  __unres();
  }
  if (iVar5 == 5) {
  __unres(&piStack_38,__unres() + 0x857ed4,&iStack_44);
// 编译降级: uVar2 = __unres()<__unres()>__unres(iVar1,&piStack_38);
  if (piStack_38 + -3 != piVar12) {
  __unres();
  }
  __unres(((uintptr_t)aiStack_40),__unres() + 0x857f0e,&iStack_4c);
  __unres(&piStack_38,__unres() + 0x857f1a,&iStack_48);
  uVar3 = __unres(uVar2,((uintptr_t)aiStack_40),&piStack_38);
  __unres(((uintptr_t)((uintptr_t)this) + 0x5f0),uVar3);
  if (piStack_38 + -3 != piVar12) {
  __unres();
  }
  if ((uintptr_t)(aiStack_40[0] + -0xc) != piVar12) {
  __unres();
  }
  __unres(((uintptr_t)aiStack_40),__unres() + 0x857f5e,&iStack_44);
  piStack_38 = __unres();
  piStack_34 = __unres();
  puVar4 = (uintptr_t)__unres(uVar2,((uintptr_t)aiStack_40),&piStack_38);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)(param_1 + iRam008581b4) = uVar2;
  piVar13 = (uintptr_t)(aiStack_40[0] + -0xc);
  if ((piVar13 != piVar12) && (iVar5 = __unres(aiStack_40[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar13,&piStack_38);
  }
  }
  __unres(&piStack_38,__unres() + 0x857f94,&iStack_44);
  iVar5 = __unres(iVar1,&piStack_38);
  if (iVar5 == iVar8) {
  bVar16 = false;
  }
  else {
// 编译降级: bVar16 = *((uint32_t)__unres()) == 5;
  }
  piVar13 = piStack_38 + -3;
  if ((piVar13 != piVar12) && (iVar5 = __unres(piStack_38 + -1,0xffffffff), iVar5 < 1)) {
  __unres(piVar13,aiStack_40);
  }
  if (bVar16) {
  __unres(&piStack_38,__unres() + 0x857fd0,&iStack_44);
// 编译降级: uVar2 = __unres()<__unres()>__unres(iVar1,&piStack_38);
  if (piStack_38 + -3 != piVar12) {
  __unres();
  }
  __unres(((uintptr_t)aiStack_40),__unres() + 0x85800a,&iStack_4c);
  __unres(&piStack_38,__unres() + 0x858016,&iStack_48);
  uVar3 = __unres(uVar2,((uintptr_t)aiStack_40),&piStack_38);
  __unres(((uintptr_t)((uintptr_t)this) + 0x5f8),uVar3);
  if (piStack_38 + -3 != piVar12) {
  __unres();
  }
  if ((uintptr_t)(aiStack_40[0] + -0xc) != piVar12) {
  __unres();
  }
  __unres(((uintptr_t)aiStack_40),__unres() + 0x85805a,&iStack_44);
  piStack_38 = __unres();
  piStack_34 = __unres();
  puVar4 = (uintptr_t)__unres(uVar2,((uintptr_t)aiStack_40),&piStack_38);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)(param_1 + iRam008581cc) = uVar2;
  piVar13 = (uintptr_t)(aiStack_40[0] + -0xc);
  if ((piVar13 != piVar12) && (iVar5 = __unres(aiStack_40[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar13,&piStack_38);
  }
  }
  __unres(&piStack_38,__unres() + 0x858090,&iStack_44);
  iVar5 = __unres(iVar1,&piStack_38);
  if (iVar5 == iVar8) {
  bVar16 = false;
  }
  else {
// 编译降级: bVar16 = *((uint32_t)__unres()) == 5;
  }
  piVar13 = piStack_38 + -3;
  if ((piVar13 != piVar12) && (iVar5 = __unres(piStack_38 + -1,0xffffffff), iVar5 < 1)) {
  __unres(piVar13,aiStack_40);
  }
  if (bVar16) {
  __unres(&piStack_38,__unres() + 0x85831c,&iStack_44);
// 编译降级: uVar2 = __unres()<__unres()>__unres(iVar1,&piStack_38);
  piVar13 = piStack_38 + -3;
  if (piVar13 != piVar12) {
  iVar5 = __unres(piStack_38 + -1,0xffffffff);
  if (iVar5 < 1) {
  __unres(piVar13,aiStack_40);
  }
  }
  __unres(((uintptr_t)aiStack_40),__unres() + 0x858354,&iStack_4c);
  __unres(&piStack_38,__unres() + 0x858362,&iStack_48);
  uVar3 = __unres(uVar2,((uintptr_t)aiStack_40),&piStack_38);
  __unres(((uintptr_t)((uintptr_t)this) + 0x5e8),uVar3);
  piVar13 = piStack_38 + -3;
  if ((piVar13 != piVar12) && (iVar5 = __unres(piStack_38 + -1,0xffffffff), iVar5 < 1) ) {
  __unres(piVar13,&iStack_44);
  }
  piVar13 = (uintptr_t)(aiStack_40[0] + -0xc);
  if ((piVar13 != piVar12) && (iVar5 = __unres(aiStack_40[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar13,&piStack_38);
  }
  __unres(((uintptr_t)aiStack_40),__unres() + 0x8583a4,&iStack_44);
  piStack_38 = __unres();
  piStack_34 = __unres();
  puVar4 = (uintptr_t)__unres(uVar2,((uintptr_t)aiStack_40),&piStack_38);
  uVar2 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)(param_1 + iRam00858554) = uVar2;
  piVar13 = (uintptr_t)(aiStack_40[0] + -0xc);
  if ((piVar13 != piVar12) && (iVar5 = __unres(aiStack_40[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar13,&piStack_38);
  }
  }
// 编译降级: piStack_80 = &iStack_4c;
// 编译降级: piStack_84 = &iStack_48;
  __unres(((uintptr_t)aiStack_40),__unres() + 0x8580da,piStack_80);
  __unres(&piStack_38,__unres() + 0x8580e4,piStack_84);
  uVar2 = __unres(iVar1,((uintptr_t)aiStack_40),&piStack_38);
  __unres(&iStack_6c,uVar2);
  piVar13 = piStack_38 + -3;
  if ((piVar13 != piVar12) && (iVar5 = __unres(piStack_38 + -1,0xffffffff), iVar5 < 1)) {
  __unres(piVar13,&iStack_44);
  }
  if (((uintptr_t)(aiStack_40[0] + -0xc) != piVar12) && (iVar5 = __unres(aiStack_40[0] + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(aiStack_40[0] + -0xc),&piStack_38);
  }
  __unres(&iStack_64,__unres() + 0x858128,&iStack_44);
  __unres(&iStack_60,__unres() + 0x858138,aiStack_40);
  uVar2 = __unres(iVar1,&iStack_64,&iStack_60);
  __unres(&iStack_68,uVar2);
  if (((uintptr_t)(iStack_60 + -0xc) != piVar12) && (iVar5 = __unres(iStack_60 + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_60 + -0xc),&piStack_38);
  }
  if (((uintptr_t)(iStack_64 + -0xc) != piVar12) && (iVar5 = __unres(iStack_64 + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_64 + -0xc),&piStack_38);
  }
  __unres(&iStack_58,__unres() + 0x8581ee,&iStack_44);
  __unres(&iStack_54,__unres() + 0x8581fe,aiStack_40);
  uVar2 = __unres(iVar1,&iStack_58,&iStack_54);
  __unres(&iStack_5c,uVar2);
  if (((uintptr_t)(iStack_54 + -0xc) != piVar12) && (iVar5 = __unres(iStack_54 + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_54 + -0xc),&piStack_38);
  }
  if (((uintptr_t)(iStack_58 + -0xc) != piVar12) && (iVar5 = __unres(iStack_58 + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_58 + -0xc),&piStack_38);
  }
  __unres(piStack_80,__unres() + 0x858244,piStack_84);
  __unres(&piStack_38,__unres() + 0x858250,&iStack_44);
  uVar2 = __unres(iVar1,piStack_80,&piStack_38);
  __unres(&iStack_50,uVar2);
  piVar13 = piStack_38 + -3;
  if ((piVar13 != piVar12) && (iVar1 = __unres(piStack_38 + -1,0xffffffff), iVar1 < 1)) {
  __unres(piVar13,aiStack_40);
  }
  if (((uintptr_t)(iStack_4c + -0xc) != piVar12) && (iVar1 = __unres(iStack_4c + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_4c + -0xc),&piStack_38);
  }
  iVar1 = __nf<int32_t>(this, 0x620);
  while (iVar1 != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 0x618),((uint32_t)__unres()));
  iVar5 = ((uint32_t)__unres());
  piVar13 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar13 != piVar12) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar8 < 1)) {
  __unres(piVar13,&piStack_38);
  }
  __unres(iVar1);
  iVar1 = iVar5;
  }
  iVar1 = ((uintptr_t)this) + __unres();
  // 未还原: *(int *)(param_1 + iRam0085855c) = iVar1;
  __nf<uint32_t>(this, 0x620) = 0;
  __nf<int32_t>(this, 0x628) = iVar1;
  piStack_38 = 0;
  __nf<uint32_t>(this, 0x62c) = 0;
  piStack_34 = 0;
  uStack_30 = 0;
  __unres(piStack_84,&iStack_6c);
  __unres(&iStack_44,__unres() + 0x858432,piStack_80);
  __unres(&piStack_38,piStack_84,&iStack_44);
  if (((uintptr_t)(iStack_44 + -0xc) != piVar12) && (iVar1 = __unres(iStack_44 + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_44 + -0xc),aiStack_40);
  }
  if (((uintptr_t)(iStack_48 + -0xc) != piVar12) && (iVar1 = __unres(iStack_48 + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_48 + -0xc),aiStack_40);
  }
  iVar5 = 0;
  iVar1 = (uintptr_t)piStack_34 - (uintptr_t)piStack_38;
  if (3 < iVar1) {
  do {
  __unres(((uintptr_t)aiStack_40),((uintptr_t)((uintptr_t)this) + 0x618),(uintptr_t)piStack_38 + iVar5);
  iVar5 = iVar5 + 4;
  } while (iVar5 != iVar1);
  }
  puVar4 = ((uint32_t)__unres());
  uVar2 = __unres(((uint32_t)__unres()),iStack_68);
  puVar9 = ((uint32_t)__unres());
  // 未还原: *puVar9 = uVar2;
  uVar2 = __unres(((uint32_t)__unres()),iStack_5c);
  puVar10 = ((uint32_t)__unres());
  // 未还原: *puVar10 = uVar2;
  uVar2 = __unres(((uint32_t)__unres()),iStack_50);
  puVar11 = ((uint32_t)__unres());
  // 未还原: *puVar11 = uVar2;
  puVar4 = ((uint32_t)__unres());
  // 未还原: *puVar4 = 0;
  puVar6 = ((uint32_t)__unres());
  // 未还原: *puVar6 = 0;
// 编译降级: *((uint32_t)__unres()) = 1;
  uVar2 = __unres();
  __unres(uVar2,((uintptr_t)((uintptr_t)this) + 0x5e8));
  puStack_8c = ((uint32_t)__unres());
  __unres(((uint32_t)__unres()),((uint32_t)__unres()),((uint32_t)__unres()),((uint32_t)__unres()),((uint32_t)__unres()),((uint32_t)__unres()));
  piVar13 = piStack_34;
  piVar15 = piStack_38;
  if (piStack_38 != piStack_34) {
  do {
  piVar14 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar14 != piVar12) && (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar1 < 1) ) {
  __unres(piVar14,aiStack_40);
  }
  piVar15 = piVar15 + 1;
  } while (piVar13 != piVar15);
  piVar13 = piStack_38;
  }
  if (piVar13 != 0) {
  __unres(piVar13);
  }
  if (((uintptr_t)(iStack_50 + -0xc) != piVar12) && (iVar1 = __unres(iStack_50 + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_50 + -0xc),&piStack_38);
  }
  if (((uintptr_t)(iStack_5c + -0xc) != piVar12) && (iVar1 = __unres(iStack_5c + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_5c + -0xc),&piStack_38);
  }
  if (((uintptr_t)(iStack_68 + -0xc) != piVar12) && (iVar1 = __unres(iStack_68 + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_68 + -0xc),&piStack_38);
  }
  if (((uintptr_t)(iStack_6c + -0xc) != piVar12) && (iVar1 = __unres(iStack_6c + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_6c + -0xc),&piStack_38);
  }
  }
  else {
  puStack_8c = ((uint32_t)__unres());
  }
  __unres();
  }
// 编译降级: __unres(*((uint32_t)__unres()),3,0xffffffff);
  return;
}

// ---- respManorRoom @ 0085c1ac
void RoomClient::respManorRoom(int n1, jsonxx::Object* p2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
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
  uint32_t __reg_00000054 = 0;
  uintptr_t puVar1 = 0;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int32_t iVar5 = 0;
  uintptr_t puVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  uintptr_t puVar12 = 0;
  uint32_t uVar13 = 0;
  uint32_t uVar14 = 0;
  int32_t iVar15 = 0;
  int32_t iVar16 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack000000bc = 0;
  uint8_t uStack000000fc = 0;
  uint8_t uStack0000019c = 0;
  uint8_t auStack_7ffffffe[4];
  int32_t aiStack_7ffffffc[32];
  uintptr_t uBase65c = 0;
  iVar8 = __unres();
  iVar15 = __unres() + 0x7fffffd8;
// 编译降级: puVar1 = ((uintptr_t)&x27 + __unres)();
  __unres(puVar1);
  iVar11 = __unres() + 0x85c1d2;
  if (n1 == 0) {
  iVar15 = __unres();
  // 未还原: *(int *)(param_1 + iRam0085c3b8) = iVar15 - *(int *)(param_1 + 0x690);
  if (p2 == 0) {
  LAB_0085c3a6:
  uVar14 = __unres();
  }
  else {
  __unres(((uintptr_t)&x8 + iVar8),__unres() + 0x85c23a, (int)__reg_00000054 + iVar8 + 0x23c);
  iVar15 = __unres(p2,((uintptr_t)&x8 + iVar8));
  if (iVar15 == ((uintptr_t)p2 + 4)) {
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 0;
  }
  else {
  // 未还原: *(uint *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = (uint)(**(int **)(iVar15 + 0x14) == 5);
  }
  iVar15 = ((uint32_t)__unres());
  iVar5 = ((uint32_t)__unres()) + -0xc;
  if ((iVar5 != iVar15) && (iVar9 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar9 < 1)) {
  __unres(iVar5,(int)__reg_00000054 + iVar8 + 0x2dc);
  }
  if (((uint32_t)__unres()) == 0) goto LAB_0085c3a6;
  __unres(((uintptr_t)&x9 + iVar8),__unres() + 0x85c284, (int)__reg_00000054 + iVar8 + 0x23c);
// 编译降级: uVar14 = __unres()<__unres()>(p2,((uintptr_t)&x9 + iVar8));
  if (((uint32_t)__unres()) + -0xc != iVar15) {
  __unres(((uint32_t)__unres()) + -0xc,(int)__reg_00000054 + iVar8 + 0x2dc);
  }
  __unres(((uintptr_t)this),uVar14,puVar1);
  (&uStack000000bc)[iVar8] = 1;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar8 + 0x2dc) = 0;
  // 反编译体 param_1 = param_1 + iRam0085c3c8 即把基址重定位到 this+0x65c 的成员子对象
  // (字面池 0x0085c3c8=0x65c; 该半段后续两处调用都以它为第一个实参).
  uBase65c = (uintptr_t)raw_at(this, 0x65c);
  __unres((int)__reg_00000054 + iVar8 + 0x2e4,puVar1);
  __unres(uBase65c,(int)__reg_00000054 + iVar8 + 0x2dc);
  __unres((int)__reg_00000054 + iVar8 + 0x2e4);
  __unres(__unres() + 0x85c2dc,__unres(),2);
  __unres(__unres() + 0x85c2e4);
  uVar14 = 0;
  }
  puVar12 = ((uintptr_t)&uStack000000fc + iVar8);
// 编译降级: uVar13 = *((uint32_t)__unres());
  __unres(puVar12,puVar1);
  __unres(uVar13,uVar14,puVar12);
  }
  else {
  if (n1 != 0xc) {
// 编译降级: uVar14 = *((uint32_t)__unres());
  iVar15 = (int)__reg_00000054 + iVar8 + 0x23c;
  __unres(iVar15,puVar1);
  __unres(uVar14,n1,iVar15);
  __unres(iVar15);
  goto LAB_0085c1fe;
  }
  iVar5 = __unres();
  // 未还原: *(int *)(param_1 + iRam0085c3b8) = iVar5 - *(int *)(param_1 + 0x690);
  if (p2 == 0) {
  bVar3 = false;
  bVar4 = false;
  bVar2 = false;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = 0;
  }
  else {
  __unres(((uintptr_t)&x10 + iVar8),__unres() + 0x85c328,((uintptr_t)&x9 + iVar8));
  iVar5 = __unres(p2,((uintptr_t)&x10 + iVar8));
  iVar9 = ((uintptr_t)p2 + 4);
if (0) {
  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = 0;
  LAB_0085c3f6:
  if (bVar2) goto LAB_0085c3fe;
  }
  else {
  __unres(((uintptr_t)&x11 + iVar8),__unres() + 0x85c350, (int)((uintptr_t)aiStack_7ffffffc) + iVar8 + 0x7ffffff0);
  iVar5 = __unres(p2,((uintptr_t)&x11 + iVar8));
if (0) {
  bVar2 = false;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = 0;
  bVar3 = false;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = 0;
  bVar4 = true;
  goto LAB_0085c3f6;
  }
  __unres(((uintptr_t)&x12 + iVar8),__unres() + 0x85c378, (int)((uintptr_t)aiStack_7ffffffc) + iVar8 + 0x7ffffff4);
  iVar5 = __unres(p2,((uintptr_t)&x12 + iVar8));
if (0) {
  bVar2 = false;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = 0;
  bVar3 = true;
  bVar4 = true;
  goto LAB_0085c3f6;
  }
  __unres(((uintptr_t)&x13 + iVar8),__unres() + 0x85c902, (int)((uintptr_t)aiStack_7ffffffc) + iVar8 + 0x7ffffff8);
  iVar5 = __unres(p2,((uintptr_t)&x13 + iVar8));
  if (iVar9 == iVar5) {
  bVar2 = false;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = 1;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 0;
  bVar3 = true;
  bVar4 = true;
  goto LAB_0085c3f6;
  }
if (0) {
  bVar2 = false;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = 1;
  bVar3 = true;
  bVar4 = true;
  goto LAB_0085c3f6;
  }
  __unres(((uintptr_t)&x14 + iVar8),__unres() + 0x85c938,((uintptr_t)&x4 + iVar8));
  iVar5 = __unres(p2,((uintptr_t)&x14 + iVar8));
if (0) {
  bVar2 = false;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 1;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = 0;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = 1;
  bVar3 = true;
  bVar4 = true;
  goto LAB_0085c3f6;
  }
  __unres(((uintptr_t)&x15 + iVar8),__unres() + 0x85c97c,((uintptr_t)&x5 + iVar8));
  iVar5 = __unres(p2,((uintptr_t)&x15 + iVar8));
if (0) {
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = 0;
  bVar2 = true;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 1;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = 1;
  bVar3 = true;
  bVar4 = true;
  goto LAB_0085c3f6;
  }
  __unres(((uintptr_t)&x16 + iVar8),__unres() + 0x85c9a0,((uintptr_t)&x6 + iVar8));
  iVar5 = __unres(p2,((uintptr_t)&x16 + iVar8));
if (0) {
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 1;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = 1;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = 0;
  iVar5 = ((uint32_t)__unres());
  }
  else {
  __unres(((uintptr_t)&x17 + iVar8),__unres() + 0x85cab0, (int)__reg_00000054 + iVar8 + 0x23c);
  iVar5 = __unres(p2,((uintptr_t)&x17 + iVar8));
  if (iVar9 == iVar5) {
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = 0;
  }
  else {
  // 未还原: *(uint *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe8) = (uint)(**(int **)(iVar5 + 0x14) == 0);
  }
  iVar5 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) + -0xc != iVar5) {
  __unres(((uint32_t)__unres()) + -0xc, (int)__reg_00000054 + iVar8 + 0x2dc);
  }
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 1;
  // 未还原: *(undefined4 *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe4) = 1;
  }
  bVar4 = true;
  bVar3 = true;
  if (((uint32_t)__unres()) + -0xc != iVar5) {
  __unres(((uint32_t)__unres()) + -0xc,(int)__reg_00000054 + iVar8 + 0x2dc );
  }
  LAB_0085c3fe:
  iVar5 = ((uint32_t)__unres());
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffec) = iVar9;
  if (iVar5 + -0xc != iVar9) {
  __unres(iVar5 + -0xc,(int)__reg_00000054 + iVar8 + 0x2dc);
  }
  }
  bVar2 = true;
  if (((uint32_t)__unres()) != 0) {
  iVar5 = ((uint32_t)__unres());
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = iVar9;
  if (iVar5 + -0xc != iVar9) {
  __unres(iVar5 + -0xc,(int)__reg_00000054 + iVar8 + 0x2dc);
  }
  }
  if (((uint32_t)__unres()) != 0) {
  iVar5 = ((uint32_t)__unres());
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = iVar9;
  if (iVar5 + -0xc != iVar9) {
  __unres(iVar5 + -0xc,(int)__reg_00000054 + iVar8 + 0x2dc);
  }
  }
  }
  if (bVar3) {
  iVar5 = ((uint32_t)__unres());
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = iVar9;
  if (iVar5 + -0xc != iVar9) {
  __unres(iVar5 + -0xc,(int)__reg_00000054 + iVar8 + 0x2dc);
  }
  }
  if (bVar4) {
  iVar5 = ((uint32_t)__unres());
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = iVar9;
  if (iVar5 + -0xc != iVar9) {
  __unres(iVar5 + -0xc,(int)__reg_00000054 + iVar8 + 0x2dc);
  }
  }
  if (bVar2) {
  iVar9 = ((uint32_t)__unres());
  iVar5 = ((uint32_t)__unres());
  iVar16 = iVar9 + -0xc;
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = iVar5;
  if ((iVar16 != iVar5) && (iVar5 = __unres(iVar9 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar16,(int)__reg_00000054 + iVar8 + 0x2dc);
  }
  }
  if (((uint32_t)__unres()) != 0) {
  iVar5 = (int)__reg_00000054 + iVar8 + 0x2dc;
  iVar11 = ((uint32_t)__unres());
  puVar12 = ((uintptr_t)&uStack0000019c + iVar8);
  iVar9 = iVar11 + 0xc;
  // 未还原: *(int *)((int)register0x00000054 + iVar8 + 0x2dc) = iVar9;
  // 未还原: *(int *)((int)register0x00000054 + iVar8 + 0x2e4) = iVar9;
  // 未还原: *(int *)((int)register0x00000054 + iVar8 + 0x2ec) = iVar9;
  __unres(((uintptr_t)&x18 + iVar8),__unres() + 0x85c49c,puVar12);
  puVar6 = (uintptr_t)__unres(p2,((uintptr_t)&x18 + iVar8));
  uVar14 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar8 + 0x2e0) = uVar14;
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 != iVar11) && (iVar16 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar16 < 1)) {
  __unres(iVar9,(int)__reg_00000054 + iVar8 + 0x23c);
  }
  __unres(((uintptr_t)&x19 + iVar8),__unres() + 0x85c4de,puVar12);
  uVar14 = __unres(p2,((uintptr_t)&x19 + iVar8));
  __unres(iVar5,uVar14);
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 != iVar11) && (iVar16 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar16 < 1)) {
  __unres(iVar9,(int)__reg_00000054 + iVar8 + 0x23c);
  }
  __unres(((uintptr_t)&x20 + iVar8),__unres() + 0x85c50e,puVar12);
  puVar6 = (uintptr_t)__unres(p2,((uintptr_t)&x20 + iVar8));
  uVar14 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar8 + 0x2e0) = uVar14;
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 != iVar11) && (iVar16 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar16 < 1)) {
  __unres(iVar9,(int)__reg_00000054 + iVar8 + 0x23c);
  }
  __unres(((uintptr_t)&x21 + iVar8),__unres() + 0x85c542,puVar12);
  uVar14 = __unres(p2,((uintptr_t)&x21 + iVar8));
  __unres((int)__reg_00000054 + iVar8 + 0x2e4,uVar14);
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 != iVar11) && (iVar16 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar16 < 1)) {
  __unres(iVar9,(int)__reg_00000054 + iVar8 + 0x23c);
  }
  __unres(((uintptr_t)&x22 + iVar8),__unres() + 0x85c576,puVar12);
  puVar6 = (uintptr_t)__unres(p2,((uintptr_t)&x22 + iVar8));
  uVar14 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar8 + 0x2e8) = uVar14;
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 != iVar11) && (iVar16 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar16 < 1)) {
  __unres(iVar9,(int)__reg_00000054 + iVar8 + 0x23c);
  }
  __unres(((uintptr_t)&x23 + iVar8),__unres() + 0x85c5aa,puVar12);
  uVar14 = __unres(p2,((uintptr_t)&x23 + iVar8));
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = (int)register0x00000054 + iVar8 + 0x2ec ;
  __unres((int)__reg_00000054 + iVar8 + 0x2ec,uVar14);
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 != iVar11) && (iVar16 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar16 < 1)) {
  __unres(iVar9,(int)__reg_00000054 + iVar8 + 0x23c);
  }
  __unres(((uintptr_t)&x24 + iVar8),__unres() + 0x85c5de,puVar12);
  puVar6 = (uintptr_t)__unres(p2,((uintptr_t)&x24 + iVar8));
  uVar14 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar8 + 0x2f0) = uVar14;
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 != iVar11) && (iVar16 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar16 < 1)) {
  __unres(iVar9,(int)__reg_00000054 + iVar8 + 0x23c);
  }
  __unres(((uintptr_t)&x25 + iVar8),__unres() + 0x85c612,((uintptr_t)&uStack000000fc + iVar8));
  puVar6 = (uintptr_t)__unres(p2,((uintptr_t)&x25 + iVar8));
  uVar14 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar8 + 0x23c) = uVar14;
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 != iVar11) && (iVar16 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar16 < 1)) {
  __unres(iVar9,puVar12);
  }
  iVar9 = ((uintptr_t)this) + __unres();
  if (__nf<int32_t>(this, 0x670) == 0) {
  iVar7 = iVar9;
  LAB_0085c698:
  // 未还原: *(int *)(&param_27 + iVar8) = (int)register0x00000054 + iVar8 + 0x23c;
  // 未还原: *(undefined1 **)((int)aiStack_7ffffffc + iVar15) = &param_8 + iVar8;
  iVar7 = __unres(((uintptr_t)((uintptr_t)this) + 0x668),iVar7,__unres() + 0x85c6ac,((uintptr_t)&x26 + iVar8));
  }
  else {
  iVar16 = iVar9;
  iVar10 = __nf<int32_t>(this, 0x670);
  do {
  iVar7 = iVar10;
  if (((uint32_t)__unres()) < ((uint32_t)__unres())) {
  iVar10 = ((uint32_t)__unres());
  iVar7 = iVar16;
  }
  else {
  iVar10 = ((uint32_t)__unres());
  }
  iVar16 = iVar7;
  } while (iVar10 != 0);
  if ((iVar7 == iVar9) || (((uint32_t)__unres()) < ((uint32_t)__unres()))) goto LAB_0085c698;
  }
  __unres(iVar7 + 0x14,iVar5);
  // 未还原: *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)((int)register0x00000054 + iVar8 + 0x2e0);
  __unres(iVar7 + 0x1c,(int)__reg_00000054 + iVar8 + 0x2e4);
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)((int)register0x00000054 + iVar8 + 0x2e8);
  __unres(iVar7 + 0x24,uVar14);
  // 未还原: *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)((int)register0x00000054 + iVar8 + 0x2f0);
  __unres(((uintptr_t)this),((uint32_t)__unres()),iVar5);
  iVar15 = ((uint32_t)__unres()) + -0xc;
  if ((iVar15 != iVar11) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff) , iVar5 < 1)) {
  __unres(iVar15,puVar12);
  }
  iVar15 = ((uint32_t)__unres()) + -0xc;
  if ((iVar15 != iVar11) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff) , iVar5 < 1)) {
  __unres(iVar15,puVar12);
  }
  iVar15 = ((uint32_t)__unres()) + -0xc;
  if ((iVar15 != iVar11) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff) , iVar8 < 1)) {
  __unres(iVar15,puVar12);
  }
  goto LAB_0085c1fe;
  }
  __unres(__unres() + 0x85c668,__unres(),2);
  __unres(__unres() + 0x85c670);
  puVar12 = ((uintptr_t)&uStack0000019c + iVar8);
// 编译降级: uVar14 = *((uint32_t)__unres());
  __unres(puVar12,puVar1);
  __unres(uVar14,0xc,puVar12);
  }
  __unres(puVar12);
  LAB_0085c1fe:
  __unres(puVar1);
  return;
}

// ---- respReEnterRoom @ 00857b24
void RoomClient::respReEnterRoom(int n1, jsonxx::Object* p2)
{
  uintptr_t puVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint8_t auStack_24[4];
  uint8_t auStack_20[4];
  int32_t iStack_1c = 0;
  __unres(__unres() + 0x857b36,__unres(),2);
  iVar5 = __unres() + 0x857b48;
  __unres(__unres() + 0x857b46,n1);
  if (n1 == 0) {
  __unres(&iStack_1c,__unres() + 0x857b58,auStack_24);
  __unres(p2,&iStack_1c);
  iVar4 = ((uint32_t)__unres());
  iVar6 = iStack_1c + -0xc;
  if ((iVar6 != iVar4) && (iVar3 = __unres(iStack_1c + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar6,auStack_20);
  }
  __unres(&iStack_1c,__unres() + 0x857b82,auStack_24);
  puVar1 = (uintptr_t)__unres(p2,&iStack_1c);
  iVar6 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if ((iStack_1c + -0xc != iVar4) && (iVar4 = __unres(iStack_1c + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_1c + -0xc,auStack_20);
  }
// 编译降级: uVar2 = *((uint32_t)__unres());
  if (iVar6 != 1) {
  __unres(uVar2,99,0xffffffff);
  return;
  }
  }
  else {
// 编译降级: uVar2 = *((uint32_t)__unres());
  }
  __unres(uVar2,0xe,0xffffffff);
  return;
}

// ---- respReportRoomMembers @ 00851110
// 原库是纯日志: LogSetCurParam(RoomClient.cpp, 0x7f8, 2) + LogMessage("ReportRoomMembers %d", 第 1 形参).
void RoomClient::respReportRoomMembers(int n1, jsonxx::Object *p2)
{
  (void)p2;
  LogLocal("ReportRoomMembers %d", n1);
}

// ---- respRoomList @ 0085a230
void RoomClient::respRoomList(int n1, jsonxx::Object* p2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t ppiVar6 = 0;
  uintptr_t puVar7 = 0;
  uintptr_t puVar8 = 0;
  uintptr_t extraout_r3 = 0;
  uintptr_t ppiVar9 = 0;
  uintptr_t piVar10 = 0;
  int32_t iVar11 = 0;
  uintptr_t ppiVar12 = 0;
  uintptr_t puVar13 = 0;
  uintptr_t puVar14 = 0;
  uintptr_t piVar15 = 0;
  uintptr_t puVar16 = 0;
  uintptr_t unaff_r11 = 0;
  bool bVar17;
  uintptr_t piStack_118 = 0;
  int32_t iStack_100 = 0;
  int32_t iStack_fc = 0;
  int32_t iStack_f8 = 0;
  int32_t iStack_f4 = 0;
  int32_t iStack_f0 = 0;
  int32_t iStack_ec = 0;
  int32_t iStack_e8 = 0;
  int32_t iStack_e4 = 0;
  int32_t iStack_e0 = 0;
  int32_t iStack_dc = 0;
  int32_t iStack_d8 = 0;
  int32_t iStack_d4 = 0;
  int32_t iStack_d0 = 0;
  int32_t iStack_cc = 0;
  uintptr_t piStack_c8 = 0;
  uintptr_t piStack_c4 = 0;
  uint32_t uStack_c0 = 0;
  uint8_t uStack_68 = 0;
  iVar5 = __unres() + 0x85a24a;
  __unres(__unres() + 0x85a24e,__unres(),2);
  __unres(__unres() + 0x85a25e,n1);
  if (n1 != 0) {
  unaff_r11 = ((uint32_t)__unres());
  piVar10 = ((uint32_t)__unres());
  __unres(&piStack_c8,__unres() + ((uintptr_t)this));
  __unres(piVar10,n1,0,0,&piStack_c8);
  piVar10 = piStack_c8 + -3;
  if ((piVar10 != ((uint32_t)__unres())) && (iVar5 = __unres(piStack_c8 + -1,0xffffffff), iVar5 < 1)) {
  __unres(piVar10,&iStack_d4);
  }
  goto LAB_0085a3da;
  }
  iVar1 = __unres();
// 编译降级: ppiVar9 = &piStack_c8;
  iVar4 = __unres() + 0x85a27e;
  // 未还原: *(int *)(param_1 + iRam0085a480) = iVar1 - *(int *)(param_1 + 0x690);
  __unres(ppiVar9,iVar4,&iStack_d8);
  iVar1 = __unres(p2,ppiVar9);
  if (iVar1 == ((uintptr_t)p2 + 4)) {
  bVar17 = false;
  }
  else {
// 编译降级: unaff_r11 = (uintptr_t)(*((uint32_t)__unres()) + -5);
  bVar17 = unaff_r11 == 0;
  }
  ppiVar6 = ((uint32_t)__unres());
  if ((uintptr_t)(piStack_c8 + -3) != ppiVar6) {
  __unres();
  }
  if (bVar17) {
  __unres(ppiVar9,__unres() + 0x85a4a0,&iStack_d8);
// 编译降级: iVar1 = __unres()<__unres()>(p2,ppiVar9);
  ppiVar12 = (uintptr_t)(piStack_c8 + -3);
  if ((ppiVar12 != ppiVar6) && (iVar4 = __unres(piStack_c8 + -1,0xffffffff), iVar4 < 1)) {
  __unres(ppiVar12,&iStack_d4);
  }
  __unres(ppiVar9,__unres() + 0x85a4c6,&iStack_d8);
  iVar4 = __unres(iVar1,ppiVar9);
  iVar11 = iVar1 + 4;
  if (iVar4 == iVar11) {
  bVar17 = false;
  }
  else {
// 编译降级: bVar17 = *((uint32_t)__unres()) == 5;
  }
  ppiVar12 = (uintptr_t)(piStack_c8 + -3);
  if ((ppiVar12 != ppiVar6) && (iVar4 = __unres(piStack_c8 + -1,0xffffffff), iVar4 < 1)) {
  __unres(ppiVar12,&iStack_d4);
  }
  if (bVar17) {
  __unres(ppiVar9,__unres() + 0x85a502,&iStack_d8);
// 编译降级: uVar3 = __unres()<__unres()>__unres(iVar1,ppiVar9);
  if ((uintptr_t)(piStack_c8 + -3) != ppiVar6) {
  __unres();
  }
  __unres(&iStack_d4,__unres() + 0x85a538,&iStack_e0);
  __unres(ppiVar9,__unres() + 0x85a546,&iStack_dc);
  uVar2 = __unres(uVar3,&iStack_d4,ppiVar9);
  __unres(((uintptr_t)((uintptr_t)this) + 0x5f0),uVar2);
  if ((uintptr_t)(piStack_c8 + -3) != ppiVar6) {
  __unres();
  }
  if ((uintptr_t)(iStack_d4 + -0xc) != ppiVar6) {
  __unres();
  }
  __unres(&iStack_d4,__unres() + 0x85a58e,&iStack_d8);
  piStack_c8 = __unres();
  piStack_c4 = __unres();
  puVar7 = (uintptr_t)__unres(uVar3,&iStack_d4,ppiVar9);
  uVar3 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)(param_1 + iRam0085a848) = uVar3;
  ppiVar12 = (uintptr_t)(iStack_d4 + -0xc);
  if ((ppiVar12 != ppiVar6) && (iVar4 = __unres(iStack_d4 + -4,0xffffffff), iVar4 < 1)) {
  __unres(ppiVar12,ppiVar9);
  }
  }
  __unres(ppiVar9,__unres() + 0x85a5c6,&iStack_d8);
  iVar4 = __unres(iVar1,ppiVar9);
  if (iVar4 == iVar11) {
  bVar17 = false;
  }
  else {
// 编译降级: bVar17 = *((uint32_t)__unres()) == 5;
  }
  ppiVar12 = (uintptr_t)(piStack_c8 + -3);
  if ((ppiVar12 != ppiVar6) && (iVar4 = __unres(piStack_c8 + -1,0xffffffff), iVar4 < 1)) {
  __unres(ppiVar12,&iStack_d4);
  }
  if (bVar17) {
  __unres(ppiVar9,__unres() + 0x85a600,&iStack_d8);
// 编译降级: uVar3 = __unres()<__unres()>__unres(iVar1,ppiVar9);
  if ((uintptr_t)(piStack_c8 + -3) != ppiVar6) {
  __unres();
  }
  __unres(&iStack_d4,__unres() + 0x85a636,&iStack_e0);
  __unres(ppiVar9,__unres() + 0x85a644,&iStack_dc);
  uVar2 = __unres(uVar3,&iStack_d4,ppiVar9);
  __unres(((uintptr_t)((uintptr_t)this) + 0x5f8),uVar2);
  if ((uintptr_t)(piStack_c8 + -3) != ppiVar6) {
  __unres();
  }
  if ((uintptr_t)(iStack_d4 + -0xc) != ppiVar6) {
  __unres();
  }
  __unres(&iStack_d4,__unres() + 0x85a68c,&iStack_d8);
  piStack_c8 = __unres();
  piStack_c4 = __unres();
  puVar7 = (uintptr_t)__unres(uVar3,&iStack_d4,ppiVar9);
  uVar3 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)(param_1 + iRam0085a860) = uVar3;
  ppiVar12 = (uintptr_t)(iStack_d4 + -0xc);
  if ((ppiVar12 != ppiVar6) && (iVar4 = __unres(iStack_d4 + -4,0xffffffff), iVar4 < 1)) {
  __unres(ppiVar12,ppiVar9);
  }
  }
  __unres(ppiVar9,__unres() + 0x85a6c4,&iStack_d8);
  iVar4 = __unres(iVar1,ppiVar9);
  if (iVar4 == iVar11) {
  bVar17 = false;
  }
  else {
// 编译降级: bVar17 = *((uint32_t)__unres()) == 5;
  }
  ppiVar12 = (uintptr_t)(piStack_c8 + -3);
  if ((ppiVar12 != ppiVar6) && (iVar4 = __unres(piStack_c8 + -1,0xffffffff), iVar4 < 1)) {
  __unres(ppiVar12,&iStack_d4);
  }
  if (bVar17) {
  __unres(ppiVar9,__unres() + 0x85a8f0,&iStack_d8);
// 编译降级: uVar3 = __unres()<__unres()>__unres(iVar1,ppiVar9);
  ppiVar12 = (uintptr_t)(piStack_c8 + -3);
  if (ppiVar12 != ppiVar6) {
  iVar4 = __unres(piStack_c8 + -1,0xffffffff);
  if (iVar4 < 1) {
  __unres(ppiVar12,&iStack_d4);
  }
  }
  __unres(&iStack_d4,__unres() + 0x85a91a,&iStack_e0);
  __unres(ppiVar9,__unres() + 0x85a92c,&iStack_dc);
  uVar2 = __unres(uVar3,&iStack_d4,ppiVar9);
  __unres(((uintptr_t)((uintptr_t)this) + 0x5e8),uVar2);
  ppiVar12 = (uintptr_t)(piStack_c8 + -3);
  if ((ppiVar12 != ppiVar6) && (iVar4 = __unres(piStack_c8 + -1,0xffffffff), iVar4 < 1)) {
  __unres(ppiVar12,&iStack_d8);
  }
  ppiVar12 = (uintptr_t)(iStack_d4 + -0xc);
  if ((ppiVar12 != ppiVar6) && (iVar4 = __unres(iStack_d4 + -4,0xffffffff), iVar4 < 1)) {
  __unres(ppiVar12,ppiVar9);
  }
  __unres(&iStack_d4,__unres() + 0x85a96c,&iStack_d8);
  piStack_c8 = __unres();
  piStack_c4 = __unres();
  puVar7 = (uintptr_t)__unres(uVar3,&iStack_d4,ppiVar9);
  uVar3 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined4 *)(param_1 + iRam0085ac70) = uVar3;
  ppiVar12 = (uintptr_t)(iStack_d4 + -0xc);
  if ((ppiVar12 != ppiVar6) && (iVar4 = __unres(iStack_d4 + -4,0xffffffff), iVar4 < 1)) {
  __unres(ppiVar12,ppiVar9);
  }
  }
// 编译降级: piStack_118 = &iStack_e0;
  __unres(&iStack_d4,__unres() + 0x85a70c,piStack_118);
  __unres(ppiVar9,__unres() + 0x85a716,&iStack_dc);
  uVar3 = __unres(iVar1,&iStack_d4,ppiVar9);
  __unres(&iStack_100,uVar3);
  ppiVar12 = (uintptr_t)(piStack_c8 + -3);
  if ((ppiVar12 != ppiVar6) && (iVar4 = __unres(piStack_c8 + -1,0xffffffff), iVar4 < 1)) {
  __unres(ppiVar12,&iStack_d8);
  }
  if (((uintptr_t)(iStack_d4 + -0xc) != ppiVar6) && (iVar4 = __unres(iStack_d4 + -4,0xffffffff), iVar4 < 1)) {
  __unres((uintptr_t)(iStack_d4 + -0xc),ppiVar9);
  }
  __unres(&iStack_f8,__unres() + 0x85a756,&iStack_d8);
  __unres(&iStack_f4,__unres() + 0x85a764,&iStack_d4);
  uVar3 = __unres(iVar1,&iStack_f8,&iStack_f4);
  __unres(&iStack_fc,uVar3);
  if (((uintptr_t)(iStack_f4 + -0xc) != ppiVar6) && (iVar4 = __unres(iStack_f4 + -4,0xffffffff), iVar4 < 1)) {
  __unres((uintptr_t)(iStack_f4 + -0xc),ppiVar9);
  }
  if (((uintptr_t)(iStack_f8 + -0xc) != ppiVar6) && (iVar4 = __unres(iStack_f8 + -4,0xffffffff), iVar4 < 1)) {
  __unres((uintptr_t)(iStack_f8 + -0xc),ppiVar9);
  }
  __unres(&iStack_ec,__unres() + 0x85a7a4,&iStack_d8);
  __unres(&iStack_e8,__unres() + 0x85a7b2,&iStack_d4);
  uVar3 = __unres(iVar1,&iStack_ec,&iStack_e8);
  __unres(&iStack_f0,uVar3);
  if (((uintptr_t)(iStack_e8 + -0xc) != ppiVar6) && (iVar4 = __unres(iStack_e8 + -4,0xffffffff), iVar4 < 1)) {
  __unres((uintptr_t)(iStack_e8 + -0xc),ppiVar9);
  }
  if (((uintptr_t)(iStack_ec + -0xc) != ppiVar6) && (iVar4 = __unres(iStack_ec + -4,0xffffffff), iVar4 < 1)) {
  __unres((uintptr_t)(iStack_ec + -0xc),ppiVar9);
  }
  __unres(piStack_118,__unres() + 0x85a7f4,&iStack_dc);
  __unres(ppiVar9,__unres() + 0x85a7fe,&iStack_d8);
  uVar3 = __unres(iVar1,piStack_118,ppiVar9);
  __unres(&iStack_e4,uVar3);
  ppiVar12 = (uintptr_t)(piStack_c8 + -3);
  if ((ppiVar12 != ppiVar6) && (iVar1 = __unres(piStack_c8 + -1,0xffffffff), iVar1 < 1)) {
  __unres(ppiVar12,&iStack_d4);
  }
  if (((uintptr_t)(iStack_e0 + -0xc) != ppiVar6) && (iVar1 = __unres(iStack_e0 + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_e0 + -0xc),ppiVar9);
  }
  iVar1 = __nf<int32_t>(this, 0x620);
  while (iVar1 != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 0x618),((uint32_t)__unres()));
  iVar4 = ((uint32_t)__unres());
  ppiVar12 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((ppiVar12 != ppiVar6) && (iVar11 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar11 < 1)) {
  __unres(ppiVar12,ppiVar9);
  }
  __unres(iVar1);
  iVar1 = iVar4;
  }
  iVar1 = __unres() + ((uintptr_t)this);
  // 未还原: *(int *)(param_1 + iRam0085ac78) = iVar1;
  __nf<uint32_t>(this, 0x620) = 0;
  __nf<int32_t>(this, 0x628) = iVar1;
  piStack_c8 = 0;
  __nf<uint32_t>(this, 0x62c) = 0;
  piStack_c4 = 0;
  uStack_c0 = 0;
  __unres(&iStack_dc,&iStack_100);
  __unres(&iStack_d8,__unres() + 0x85aa10,piStack_118);
  __unres(ppiVar9,&iStack_dc,&iStack_d8);
  ppiVar12 = (uintptr_t)(iStack_d8 + -0xc);
  if ((ppiVar12 != ppiVar6) && (iVar1 = __unres(iStack_d8 + -4,0xffffffff), iVar1 < 1)) {
  __unres(ppiVar12,&iStack_d4);
  }
  ppiVar12 = (uintptr_t)(iStack_dc + -0xc);
  if ((ppiVar12 != ppiVar6) && (iVar1 = __unres(iStack_dc + -4,0xffffffff), iVar1 < 1)) {
  __unres(ppiVar12,&iStack_d4);
  }
  iVar4 = 0;
  iVar1 = (uintptr_t)piStack_c4 - (uintptr_t)piStack_c8;
  if (3 < iVar1) {
  do {
  __unres(&iStack_d4,((uintptr_t)((uintptr_t)this) + 0x618),(uintptr_t)piStack_c8 + iVar4);
  iVar4 = iVar4 + 4;
  } while (iVar4 != iVar1);
  }
  puVar13 = ((uint32_t)__unres());
  uVar3 = __unres(((uint32_t)__unres()),iStack_fc);
  puVar7 = ((uint32_t)__unres());
  // 未还原: *puVar7 = uVar3;
  uVar3 = __unres(((uint32_t)__unres()),iStack_f0);
  puVar8 = ((uint32_t)__unres());
  // 未还原: *puVar8 = uVar3;
  uVar3 = __unres(((uint32_t)__unres()),iStack_e4);
  iVar1 = __unres();
  puVar13 = ((uint32_t)__unres());
  // 未还原: *puVar13 = uVar3;
  puVar16 = ((uint32_t)__unres());
  // 未还原: *puVar16 = 0;
  puVar14 = ((uint32_t)__unres());
  // 未还原: *puVar14 = 0;
  uVar3 = __unres();
  __unres(uVar3,((uintptr_t)((uintptr_t)this) + 0x5e8));
  unaff_r11 = (uintptr_t)((uint32_t)__unres());
// 编译降级: __unres(*((uint32_t)__unres()),((uint32_t)__unres()),((uint32_t)__unres()),((uint32_t)__unres()),unaff_r11,((uint32_t)__unres()));
  piVar10 = piStack_c4;
  piVar15 = piStack_c8;
  if (piStack_c8 != piStack_c4) {
  do {
  unaff_r11 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((unaff_r11 != ppiVar6) && (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar1 < 1) ) {
  __unres(unaff_r11,&iStack_d4);
  }
  piVar15 = piVar15 + 1;
  } while (piVar10 != piVar15);
  piVar10 = piStack_c8;
  }
  if (piVar10 != 0) {
  __unres(piVar10);
  }
  if (((uintptr_t)(iStack_e4 + -0xc) != ppiVar6) && (iVar1 = __unres(iStack_e4 + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_e4 + -0xc),ppiVar9);
  }
  if (((uintptr_t)(iStack_f0 + -0xc) != ppiVar6) && (iVar1 = __unres(iStack_f0 + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_f0 + -0xc),ppiVar9);
  }
  if (((uintptr_t)(iStack_fc + -0xc) != ppiVar6) && (iVar1 = __unres(iStack_fc + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_fc + -0xc),ppiVar9);
  }
  if (((uintptr_t)(iStack_100 + -0xc) != ppiVar6) && (iVar1 = __unres(iStack_100 + -4,0xffffffff), iVar1 < 1)) {
  __unres((uintptr_t)(iStack_100 + -0xc),ppiVar9);
  }
  }
  iStack_d4 = 0;
  iStack_d0 = 0;
  iStack_cc = 0;
  __unres(&iStack_dc,__unres() + 0x85a2e0,&iStack_d8);
  iVar1 = __unres(p2,&iStack_dc);
  if (iVar1 == ((uintptr_t)p2 + 4)) {
  __unres();
  piVar10 = extraout_r3;
  LAB_0085ab82:
  iVar5 = __unres(piVar10 + -1,0xffffffff);
  if (iVar5 < 1) {
  __unres(ppiVar9,&iStack_d8);
  }
  }
  else {
// 编译降级: iVar1 = *((uint32_t)__unres());
  if ((uintptr_t)(iStack_dc + -0xc) != ppiVar6) {
  __unres();
  }
  if (iVar1 == 4) {
  __unres(&iStack_d8,__unres() + 0x85a326,&iStack_dc);
// 编译降级: uVar3 = __unres()<__unres()>(p2,&iStack_d8);
  if ((uintptr_t)(iStack_d8 + -0xc) != ppiVar6) {
  __unres();
  }
  for (iVar1 = 0; iVar4 = __unres(uVar3), iVar1 < iVar4; iVar1 = iVar1 + 1) {
// 编译降级: uVar2 = __unres()<__unres()>__unres(uVar3,iVar1);
  __unres(ppiVar9);
  __unres(((uintptr_t)this),uVar2,ppiVar9);
  uStack_68 = 1;
  if (iStack_cc == iStack_d0) {
  __unres(&iStack_d4,ppiVar9);
  }
  else {
  if (iStack_d0 != 0) {
  __unres(iStack_d0,ppiVar9);
  }
  iStack_d0 = iStack_d0 + 0xa0;
  }
  __unres(ppiVar9);
  }
  }
  iVar1 = iStack_d4;
  unaff_r11 = ((uint32_t)__unres());
  piVar10 = ((uint32_t)__unres());
  iVar5 = iStack_d0 - iStack_d4;
  __unres(ppiVar9,__unres() + ((uintptr_t)this));
  __unres(piVar10,0,iVar1,(iVar5 >> 5) * -0x33333333,ppiVar9);
  ppiVar9 = (uintptr_t)(piStack_c8 + -3);
  piVar10 = piStack_c8;
  if (ppiVar9 != ppiVar6) goto LAB_0085ab82;
  }
  iVar5 = iStack_d0;
  iVar1 = iStack_d4;
  if (iStack_d4 != iStack_d0) {
  do {
  iVar4 = iVar1 + 0xa0;
  __unres(iVar1);
  iVar1 = iVar4;
  } while (iVar5 != iVar4);
  iVar5 = iStack_d4;
  }
  if (iVar5 != 0) {
  __unres(iVar5);
  }
  LAB_0085a3da:
  __unres();
  return;
}

// ---- respSearchNearByUinRoom @ 0085cbd8
void RoomClient::respSearchNearByUinRoom(int n1, jsonxx::Object* p2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int32_t iVar5 = 0;
  uintptr_t puVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  bool bVar12;
  bool bVar13;
  uint8_t auStack_1d0[4];
  uint8_t auStack_1cc[4];
  uint8_t auStack_1c8[4];
  uint8_t auStack_1c4[4];
  uint8_t auStack_1c0[4];
  uint8_t auStack_1bc[4];
  uint8_t auStack_1b8[4];
  uint8_t auStack_1b4[4];
  int32_t iStack_1b0 = 0;
  int32_t iStack_1ac = 0;
  int32_t iStack_1a8 = 0;
  int32_t iStack_1a4 = 0;
  int32_t iStack_1a0 = 0;
  int32_t iStack_19c = 0;
  int32_t iStack_198 = 0;
  int32_t iStack_194 = 0;
  int32_t iStack_190 = 0;
  int32_t iStack_18c = 0;
  int32_t iStack_188 = 0;
  int32_t iStack_184 = 0;
  int32_t iStack_180 = 0;
  int32_t iStack_17c = 0;
  int32_t iStack_178 = 0;
  int32_t iStack_174 = 0;
  uintptr_t apiStack_170 = 0;
  uint8_t uStack_110 = 0;
  int32_t iStack_d0 = 0;
  uint32_t uStack_cc = 0;
  int32_t iStack_c8 = 0;
  uint32_t uStack_c4 = 0;
  int32_t iStack_c0 = 0;
  uint32_t uStack_bc = 0;
  __unres(__unres() + 0x85cbf2,__unres(),2);
  iVar11 = __unres() + 0x85cc04;
  __unres(__unres() + 0x85cc02,n1);
  if (n1 == 0) {
  iVar5 = __unres();
  // 未还原: *(int *)(param_1 + iRam0085cf40) = iVar5 - *(int *)(param_1 + 0x690);
  if (p2 == 0) {
  n1 = __unres();
  }
  else {
  __unres(&iStack_d0,__unres() + 0x85cc78,&iStack_174);
  iVar5 = __unres(p2,&iStack_d0);
  if (iVar5 == ((uintptr_t)p2 + 4)) {
  bVar12 = false;
  }
  else {
// 编译降级: bVar12 = *((uint32_t)__unres()) == 5;
  }
  iVar11 = ((uint32_t)__unres());
  iVar5 = iStack_d0 + -0xc;
  if ((iVar5 != iVar11) && (iVar9 = __unres(iStack_d0 + -4,0xffffffff), iVar9 < 1)) {
  __unres(iVar5,apiStack_170);
  }
  if (bVar12) {
  __unres(&iStack_d0,__unres() + 0x85cf9a,&iStack_174);
// 编译降级: uVar7 = __unres()<__unres()>(p2,&iStack_d0);
  if (iStack_d0 + -0xc != iVar11) {
  iVar11 = __unres(iStack_d0 + -4,0xffffffff);
  if (iVar11 < 1) {
  __unres(iStack_d0 + -0xc,apiStack_170);
  }
  }
  __unres(apiStack_170);
  __unres(((uintptr_t)this),uVar7,apiStack_170);
  uStack_110 = 1;
  iStack_d0 = 0;
  __unres(&iStack_c8,apiStack_170);
  __unres(((uintptr_t)((uintptr_t)this) + 0x6b8),&iStack_d0);
  goto LAB_0085cc34;
  }
  n1 = __unres();
  }
  }
  else if (n1 == 0xc) {
  iVar5 = __unres();
  // 未还原: *(int *)(param_1 + iRam0085cf40) = iVar5 - *(int *)(param_1 + 0x690);
  if (p2 == 0) {
  bVar2 = false;
  bVar3 = false;
  bVar12 = false;
  bVar13 = false;
  }
  else {
  __unres(&iStack_1b0,__unres() + 0x85ccda,auStack_1d0);
  iVar5 = __unres(p2,&iStack_1b0);
  iVar9 = ((uintptr_t)p2 + 4);
if (0) {
  bVar12 = false;
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
  LAB_0085cd04:
  bVar13 = false;
  if (bVar12) goto LAB_0085cd0c;
  }
  else {
  __unres(&iStack_1ac,__unres() + 0x85cffc,auStack_1cc);
  iVar5 = __unres(p2,&iStack_1ac);
if (0) {
  bVar12 = false;
  bVar1 = false;
  bVar4 = false;
  bVar2 = false;
  bVar3 = true;
  goto LAB_0085cd04;
  }
  __unres(&iStack_1a8,__unres() + 0x85d024,auStack_1c8);
  iVar5 = __unres(p2,&iStack_1a8);
  if (iVar9 == iVar5) {
  bVar12 = false;
  bVar1 = false;
  bVar4 = false;
  bVar2 = true;
  bVar3 = true;
  goto LAB_0085cd04;
  }
if (0) {
  bVar12 = false;
  bVar1 = false;
  bVar4 = false;
  bVar2 = true;
  bVar3 = true;
  goto LAB_0085cd04;
  }
  __unres(&iStack_1a4,__unres() + 0x85d2fa,auStack_1c4);
  iVar5 = __unres(p2,&iStack_1a4);
if (0) {
  bVar12 = false;
  bVar4 = true;
  bVar1 = false;
  bVar2 = true;
  bVar3 = true;
  goto LAB_0085cd04;
  }
  __unres(&iStack_1a0,__unres() + 0x85d31e,auStack_1c0);
  iVar5 = __unres(p2,&iStack_1a0);
if (0) {
  bVar12 = false;
  bVar1 = true;
  bVar4 = true;
  bVar2 = true;
  bVar3 = true;
  goto LAB_0085cd04;
  }
  __unres(&iStack_19c,__unres() + 0x85d372,auStack_1bc);
  iVar5 = __unres(p2,&iStack_19c);
if (0) {
  bVar12 = true;
  bVar1 = true;
  bVar4 = true;
  bVar2 = true;
  bVar3 = true;
  goto LAB_0085cd04;
  }
  __unres(&iStack_198,__unres() + 0x85d396,auStack_1b8);
  iVar5 = __unres(p2,&iStack_198);
if (0) {
  bVar13 = false;
  iVar5 = ((uint32_t)__unres());
  }
  else {
  __unres(&iStack_d0,__unres() + 0x85d4ba,&iStack_174);
  iVar5 = __unres(p2,&iStack_d0);
  if (iVar9 == iVar5) {
  bVar13 = false;
  }
  else {
// 编译降级: bVar13 = *((uint32_t)__unres()) == 0;
  }
  iVar5 = ((uint32_t)__unres());
  if ((iStack_d0 + -0xc != iVar5) && (iVar9 = __unres(iStack_d0 + -4,0xffffffff), iVar9 < 1)) {
  __unres(iStack_d0 + -0xc,apiStack_170);
  }
  }
  bVar4 = true;
  bVar3 = true;
  bVar2 = true;
  bVar1 = true;
  if ((iStack_198 + -0xc != iVar5) && (iVar5 = __unres(iStack_198 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_198 + -0xc,&iStack_d0);
  }
  LAB_0085cd0c:
  if ((iStack_19c + -0xc != ((uint32_t)__unres())) && (iVar5 = __unres(iStack_19c + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_19c + -0xc,&iStack_d0);
  }
  }
  bVar12 = true;
  if (((bVar1) && (iStack_1a0 + -0xc != ((uint32_t)__unres()))) && (iVar5 = __unres(iStack_1a0 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_1a0 + -0xc,&iStack_d0);
  }
  if (((bVar4) && (iStack_1a4 + -0xc != ((uint32_t)__unres()))) && (iVar5 = __unres(iStack_1a4 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_1a4 + -0xc,&iStack_d0);
  }
  }
  if (((bVar2) && (iStack_1a8 + -0xc != ((uint32_t)__unres()))) && (iVar5 = __unres(iStack_1a8 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_1a8 + -0xc,&iStack_d0);
  }
  if (((bVar3) && (iStack_1ac + -0xc != ((uint32_t)__unres()))) && (iVar5 = __unres(iStack_1ac + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_1ac + -0xc,&iStack_d0);
  }
  if (((bVar12) && (iStack_1b0 + -0xc != ((uint32_t)__unres()))) && (iVar5 = __unres(iStack_1b0 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_1b0 + -0xc,&iStack_d0);
  }
  if (!bVar13) {
  __unres(__unres() + 0x85d05e,__unres(),2);
  __unres(__unres() + 0x85d066);
  return;
  }
  iVar11 = ((uint32_t)__unres());
  iStack_d0 = iVar11 + 0xc;
  iStack_c8 = iStack_d0;
  iStack_c0 = iStack_d0;
  __unres(&iStack_194,__unres() + 0x85cdbe,&iStack_174);
  puVar6 = (uintptr_t)__unres(p2,&iStack_194);
  uStack_cc = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if ((iStack_194 + -0xc != iVar11) && (iVar5 = __unres(iStack_194 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_194 + -0xc,apiStack_170);
  }
  __unres(&iStack_190,__unres() + 0x85cdee,&iStack_174);
  uVar7 = __unres(p2,&iStack_190);
  __unres(&iStack_d0,uVar7);
  if ((iStack_190 + -0xc != iVar11) && (iVar5 = __unres(iStack_190 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_190 + -0xc,apiStack_170);
  }
  __unres(&iStack_18c,__unres() + 0x85ce18,&iStack_174);
  puVar6 = (uintptr_t)__unres(p2,&iStack_18c);
  uStack_cc = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if ((iStack_18c + -0xc != iVar11) && (iVar5 = __unres(iStack_18c + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_18c + -0xc,apiStack_170);
  }
  __unres(&iStack_188,__unres() + 0x85ce46,&iStack_174);
  uVar7 = __unres(p2,&iStack_188);
  __unres(&iStack_c8,uVar7);
  if ((iStack_188 + -0xc != iVar11) && (iVar5 = __unres(iStack_188 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_188 + -0xc,apiStack_170);
  }
  __unres(&iStack_184,__unres() + 0x85ce74,&iStack_174);
  puVar6 = (uintptr_t)__unres(p2,&iStack_184);
  uStack_c4 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if ((iStack_184 + -0xc != iVar11) && (iVar5 = __unres(iStack_184 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_184 + -0xc,apiStack_170);
  }
  __unres(&iStack_180,__unres() + 0x85cea2,&iStack_174);
  uVar7 = __unres(p2,&iStack_180);
  __unres(&iStack_c0,uVar7);
  if (iStack_180 + -0xc != iVar11) {
  __unres(iStack_180 + -0xc,apiStack_170);
  }
  __unres(&iStack_17c,__unres() + 0x85cecc,&iStack_174);
  puVar6 = (uintptr_t)__unres(p2,&iStack_17c);
  uStack_bc = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if (iStack_17c + -0xc != iVar11) {
  __unres(iStack_17c + -0xc,apiStack_170);
  }
  __unres(&iStack_174,__unres() + 0x85cef8,&iStack_17c);
  puVar6 = (uintptr_t)__unres(p2,&iStack_174);
  iStack_178 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if (iStack_174 + -0xc != iVar11) {
  __unres(iStack_174 + -0xc,apiStack_170);
  }
  iVar5 = ((uintptr_t)this) + __unres();
  if (__nf<int32_t>(this, 0x670) == 0) {
  iVar8 = iVar5;
  }
  else {
  iVar9 = iVar5;
  iVar10 = __nf<int32_t>(this, 0x670);
  do {
  iVar8 = iVar10;
  if (((uint32_t)__unres()) < iStack_178) {
  iVar10 = ((uint32_t)__unres());
  iVar8 = iVar9;
  }
  else {
  iVar10 = ((uint32_t)__unres());
  }
  iVar9 = iVar8;
  } while (iVar10 != 0);
  if ((iVar8 != iVar5) && (((uint32_t)__unres()) <= iStack_178)) goto LAB_0085d076;
  }
  // 未还原: apiStack_170[0] = &iStack_178;
  iVar8 = __unres(((uintptr_t)((uintptr_t)this) + 0x668),iVar8,__unres() + 0x85d112,apiStack_170,auStack_1b4);
  LAB_0085d076:
  __unres(iVar8 + 0x14,&iStack_d0);
  // 未还原: *(undefined4 *)(iVar8 + 0x18) = uStack_cc;
  __unres(iVar8 + 0x1c,&iStack_c8);
  // 未还原: *(undefined4 *)(iVar8 + 0x20) = uStack_c4;
  __unres(iVar8 + 0x24,&iStack_c0);
  // 未还原: *(undefined4 *)(iVar8 + 0x28) = uStack_bc;
  __unres(((uintptr_t)this),iStack_178,&iStack_d0);
  iVar5 = iStack_c0 + -0xc;
  if ((iVar5 != iVar11) && (iVar9 = __unres(iStack_c0 + -4,0xffffffff), iVar9 < 1)) {
  __unres(iVar5,apiStack_170);
  }
  iVar5 = iStack_c8 + -0xc;
  if ((iVar5 != iVar11) && (iVar9 = __unres(iStack_c8 + -4,0xffffffff), iVar9 < 1)) {
  __unres(iVar5,apiStack_170);
  }
  iVar5 = iStack_d0 + -0xc;
  if (iVar5 == iVar11) {
  return;
  }
  iVar11 = __unres(iStack_d0 + -4,0xffffffff);
  if (iVar11 < 1) {
  __unres(iVar5,apiStack_170);
  return;
  }
  return;
  }
  __unres(apiStack_170);
  iStack_d0 = n1;
  __unres(&iStack_c8,apiStack_170);
  __unres(((uintptr_t)((uintptr_t)this) + 0x6b8),&iStack_d0);
  LAB_0085cc34:
  __unres(&iStack_c8);
  __unres(apiStack_170);
  __unres(((uintptr_t)this));
  return;
}

// ---- respSearchUinRoom @ 0085b7d8
void RoomClient::respSearchUinRoom(int n1, jsonxx::Object* p2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uintptr_t puVar10 = 0;
  int32_t iVar11 = 0;
  bool bVar12;
  bool bVar13;
  uint8_t auStack_1cc[4];
  uint8_t auStack_1c8[4];
  uint8_t auStack_1c4[4];
  uint8_t auStack_1c0[4];
  uint8_t auStack_1bc[4];
  uint8_t auStack_1b8[4];
  uint8_t auStack_1b4[4];
  uint8_t auStack_1b0[4];
  int32_t iStack_1ac = 0;
  int32_t iStack_1a8 = 0;
  int32_t iStack_1a4 = 0;
  int32_t iStack_1a0 = 0;
  int32_t iStack_19c = 0;
  int32_t iStack_198 = 0;
  int32_t iStack_194 = 0;
  int32_t iStack_190 = 0;
  int32_t iStack_18c = 0;
  int32_t iStack_188 = 0;
  int32_t iStack_184 = 0;
  int32_t iStack_180 = 0;
  int32_t iStack_17c = 0;
  int32_t iStack_178 = 0;
  int32_t iStack_174 = 0;
  uintptr_t apiStack_170 = 0;
  uint8_t uStack_110 = 0;
  int32_t iStack_d0 = 0;
  uint32_t uStack_cc = 0;
  int32_t iStack_c8 = 0;
  uint32_t uStack_c4 = 0;
  int32_t iStack_c0 = 0;
  uint32_t uStack_bc = 0;
  __unres(__unres() + 0x85b7f2,__unres(),2);
  __unres(__unres() + 0x85b800,n1);
  iVar11 = __unres() + 0x85b80a;
  if (n1 == 0) {
  iVar6 = __unres();
  // 未还原: *(int *)(param_1 + iRam0085bb50) = iVar6 - *(int *)(param_1 + 0x690);
  if (p2 == 0) {
  n1 = __unres();
  }
  else {
  __unres(&iStack_d0,__unres() + 0x85b898,&iStack_174);
  iVar6 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)&iStack_d0);
  if (iVar6 == ((uintptr_t)p2 + 4)) {
  bVar12 = false;
  }
  else {
// 编译降级: bVar12 = *((uint32_t)__unres()) == 5;
  }
  iVar6 = ((uint32_t)__unres());
  iVar8 = iStack_d0 + -0xc;
  if ((iVar8 != iVar6) && (iVar9 = __unres(iStack_d0 + -4,0xffffffff), iVar9 < 1)) {
  __unres(iVar8,apiStack_170);
  }
  if (bVar12) {
  __unres(&iStack_d0,__unres() + 0x85bba8,&iStack_174);
// 编译降级: uVar5 = __unres()<__unres()>(p2,&iStack_d0);
  if (iStack_d0 + -0xc != iVar6) {
  iVar6 = __unres(iStack_d0 + -4,0xffffffff);
  if (iVar6 < 1) {
  __unres(iStack_d0 + -0xc,apiStack_170);
  }
  }
  __unres(apiStack_170);
  __unres(((uintptr_t)this),uVar5,apiStack_170);
  uStack_110 = 1;
  iStack_d0 = 0;
  iVar6 = __unres() + ((uintptr_t)this);
  __unres(&iStack_c8,apiStack_170);
  __unres(iVar6,&iStack_d0);
  __unres(&iStack_c8);
  __unres(apiStack_170);
// 编译降级: __unres(*((uint32_t)__unres()));
  goto LAB_0085b860;
  }
  n1 = __unres();
  }
  }
  else if (n1 == 0xc) {
  iVar6 = __unres();
  // 未还原: *(int *)(param_1 + iRam0085bb50) = iVar6 - *(int *)(param_1 + 0x690);
  if (p2 == 0) {
  bVar2 = false;
  bVar3 = false;
  bVar12 = false;
  bVar13 = false;
  }
  else {
  __unres(&iStack_1ac,__unres() + 0x85b902,auStack_1cc);
  iVar6 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)&iStack_1ac);
  iVar8 = ((uintptr_t)p2 + 4);
if (0) {
  bVar12 = false;
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
  LAB_0085b92e:
  bVar13 = false;
  if (bVar12) goto LAB_0085b936;
  }
  else {
  __unres(&iStack_1a8,__unres() + 0x85bc24,auStack_1c8);
  iVar6 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)&iStack_1a8);
if (0) {
  bVar12 = false;
  bVar1 = false;
  bVar4 = false;
  bVar2 = false;
  bVar3 = true;
  goto LAB_0085b92e;
  }
  __unres(&iStack_1a4,__unres() + 0x85bc46,auStack_1c4);
  iVar6 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)&iStack_1a4);
if (0) {
  bVar12 = false;
  bVar2 = true;
  bVar1 = false;
  bVar4 = false;
  bVar3 = true;
  goto LAB_0085b92e;
  }
  __unres(&iStack_1a0,__unres() + 0x85bea8,auStack_1c0);
  iVar6 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)&iStack_1a0);
if (0) {
  bVar12 = false;
  bVar4 = true;
  bVar1 = false;
  bVar2 = true;
  bVar3 = true;
  goto LAB_0085b92e;
  }
  __unres(&iStack_19c,__unres() + 0x85beca,auStack_1bc);
  iVar6 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)&iStack_19c);
if (0) {
  bVar12 = false;
  bVar1 = true;
  bVar4 = true;
  bVar2 = true;
  bVar3 = true;
  goto LAB_0085b92e;
  }
  __unres(&iStack_198,__unres() + 0x85bf44,auStack_1b8);
  iVar6 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)&iStack_198);
if (0) {
  bVar12 = true;
  bVar1 = true;
  bVar4 = true;
  bVar2 = true;
  bVar3 = true;
  goto LAB_0085b92e;
  }
  __unres(&iStack_194,__unres() + 0x85bf66,auStack_1b4);
  iVar6 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)&iStack_194);
if (0) {
  bVar13 = false;
  iVar6 = ((uint32_t)__unres());
  }
  else {
  __unres(&iStack_d0,__unres() + 0x85c078,&iStack_174);
  iVar6 = (int32_t)gnustl_abi::rb_find_str((uint32_t)(uintptr_t)p2, (uint32_t)(uintptr_t)&iStack_d0);
  if (iVar8 == iVar6) {
  bVar13 = false;
  }
  else {
// 编译降级: bVar13 = *((uint32_t)__unres()) == 0;
  }
  iVar6 = ((uint32_t)__unres());
  iVar8 = iStack_d0 + -0xc;
  if ((iVar8 != iVar6) && (iVar9 = __unres(iStack_d0 + -4,0xffffffff), iVar9 < 1)) {
  __unres(iVar8,apiStack_170);
  }
  }
  bVar4 = true;
  bVar1 = true;
  bVar3 = true;
  bVar2 = true;
  if ((iStack_194 + -0xc != iVar6) && (iVar6 = __unres(iStack_194 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_194 + -0xc,&iStack_d0);
  }
  LAB_0085b936:
  if ((iStack_198 + -0xc != ((uint32_t)__unres())) && (iVar6 = __unres(iStack_198 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_198 + -0xc,&iStack_d0);
  }
  }
  bVar12 = true;
  if (((bVar1) && (iStack_19c + -0xc != ((uint32_t)__unres()))) && (iVar6 = __unres(iStack_19c + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_19c + -0xc,&iStack_d0);
  }
  if (((bVar4) && (iStack_1a0 + -0xc != ((uint32_t)__unres()))) && (iVar6 = __unres(iStack_1a0 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_1a0 + -0xc,&iStack_d0);
  }
  }
  if (((bVar2) && (iStack_1a4 + -0xc != ((uint32_t)__unres()))) && (iVar6 = __unres(iStack_1a4 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_1a4 + -0xc,&iStack_d0);
  }
  if (((bVar3) && (iStack_1a8 + -0xc != ((uint32_t)__unres()))) && (iVar6 = __unres(iStack_1a8 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_1a8 + -0xc,&iStack_d0);
  }
  if (((bVar12) && (iStack_1ac + -0xc != ((uint32_t)__unres()))) && (iVar6 = __unres(iStack_1ac + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_1ac + -0xc,&iStack_d0);
  }
  if (!bVar13) {
  __unres(__unres() + 0x85bc7c,__unres(),2);
  __unres(__unres() + 0x85bc84);
  goto LAB_0085bc86;
  }
  iVar6 = ((uint32_t)__unres());
  iStack_d0 = iVar6 + 0xc;
  iStack_c8 = iStack_d0;
  iStack_c0 = iStack_d0;
  __unres(&iStack_190,__unres() + 0x85b9ec,&iStack_174);
  uVar5 = __unres(p2,&iStack_190);
  __unres(&iStack_d0,uVar5);
  if ((iStack_190 + -0xc != iVar6) && (iVar8 = __unres(iStack_190 + -4,0xffffffff), iVar8 < 1)) {
  __unres(iStack_190 + -0xc,apiStack_170);
  }
  __unres(&iStack_18c,__unres() + 0x85ba18,&iStack_174);
  puVar10 = (uintptr_t)__unres(p2,&iStack_18c);
  uStack_cc = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if ((iStack_18c + -0xc != iVar6) && (iVar8 = __unres(iStack_18c + -4,0xffffffff), iVar8 < 1)) {
  __unres(iStack_18c + -0xc,apiStack_170);
  }
  __unres(&iStack_188,__unres() + 0x85ba44,&iStack_174);
  uVar5 = __unres(p2,&iStack_188);
  __unres(&iStack_c8,uVar5);
  if ((iStack_188 + -0xc != iVar6) && (iVar8 = __unres(iStack_188 + -4,0xffffffff), iVar8 < 1)) {
  __unres(iStack_188 + -0xc,apiStack_170);
  }
  __unres(&iStack_184,__unres() + 0x85ba72,&iStack_174);
  puVar10 = (uintptr_t)__unres(p2,&iStack_184);
  uStack_c4 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if ((iStack_184 + -0xc != iVar6) && (iVar8 = __unres(iStack_184 + -4,0xffffffff), iVar8 < 1)) {
  __unres(iStack_184 + -0xc,apiStack_170);
  }
  __unres(&iStack_180,__unres() + 0x85ba9e,&iStack_174);
  uVar5 = __unres(p2,&iStack_180);
  __unres(&iStack_c0,uVar5);
  if ((iStack_180 + -0xc != iVar6) && (iVar8 = __unres(iStack_180 + -4,0xffffffff), iVar8 < 1)) {
  __unres(iStack_180 + -0xc,apiStack_170);
  }
  __unres(&iStack_17c,__unres() + 0x85bacc,&iStack_174);
  puVar10 = (uintptr_t)__unres(p2,&iStack_17c);
  uStack_bc = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if ((iStack_17c + -0xc != iVar6) && (iVar8 = __unres(iStack_17c + -4,0xffffffff), iVar8 < 1)) {
  __unres(iStack_17c + -0xc,apiStack_170);
  }
  __unres(&iStack_174,__unres() + 0x85bafe,&iStack_17c);
  puVar10 = (uintptr_t)__unres(p2,&iStack_174);
  iStack_178 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  if ((iStack_174 + -0xc != iVar6) && (iVar6 = __unres(iStack_174 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_174 + -0xc,apiStack_170);
  }
  iVar6 = ((uintptr_t)this) + __unres();
  if (__nf<int32_t>(this, 0x670) == 0) {
  iVar7 = iVar6;
  LAB_0085bce8:
  // 未还原: apiStack_170[0] = &iStack_178;
  iVar7 = __unres(((uintptr_t)((uintptr_t)this) + 0x668),iVar7,__unres() + 0x85bcfc,apiStack_170,auStack_1b0 );
  }
  else {
  iVar8 = iVar6;
  iVar9 = __nf<int32_t>(this, 0x670);
  do {
  iVar7 = iVar9;
  if (((uint32_t)__unres()) < iStack_178) {
  iVar9 = ((uint32_t)__unres());
  iVar7 = iVar8;
  }
  else {
  iVar9 = ((uint32_t)__unres());
  }
  iVar8 = iVar7;
  } while (iVar9 != 0);
  if ((iVar7 == iVar6) || (iStack_178 < ((uint32_t)__unres()))) goto LAB_0085bce8;
  }
  __unres(iVar7 + 0x14,&iStack_d0);
  // 未还原: *(undefined4 *)(iVar7 + 0x18) = uStack_cc;
  __unres(iVar7 + 0x1c,&iStack_c8);
  // 未还原: *(undefined4 *)(iVar7 + 0x20) = uStack_c4;
  __unres(iVar7 + 0x24,&iStack_c0);
  // 未还原: *(undefined4 *)(iVar7 + 0x28) = uStack_bc;
  __unres(((uintptr_t)this),iStack_178,&iStack_d0);
  __unres(&iStack_d0);
  LAB_0085bc86:
// 编译降级: __unres(*((uint32_t)__unres()));
  return;
  }
  __unres(apiStack_170);
  iStack_d0 = n1;
  __unres(&iStack_c8,apiStack_170);
  __unres(((uintptr_t)this) + __unres(),&iStack_d0);
  __unres(&iStack_c8);
  __unres(apiStack_170);
  puVar10 = ((uint32_t)__unres());
  iVar11 = __unres(((uint32_t)__unres()));
  if (iVar11 != 0) {
  uVar5 = __unres(((uint32_t)__unres()));
  __unres(uVar5,__nf<uint32_t>(this, 0x6c8));
  }
  LAB_0085b860:
  __unres(((uintptr_t)this));
  return;
}

// ---- respUploadRoomThumb @ 0085135c
// 房间缩略图串成员在 this+0x684 (字面池 0x008513b0 = 0x00000684, 00851388 ldr r3,[pc,#0x24]).
void RoomClient::respUploadRoomThumb(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  __unres(__unres() + 0x85136c,__unres(),2);
  __unres(__unres() + 0x851378,n1);
  uVar1 = __unres();
  iVar2 = __unres(uVar1,0);
  if (iVar2 != 0) {
  __unres(raw_at(this, 0x684),p2);
if (0) {
  __unres();
  }
  }
  return;
}

// ---- searchNearByUinFinish @ 0085679c
void RoomClient::searchNearByUinFinish()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iStack_d4 = 0;
  int32_t iStack_d0 = 0;
  int32_t iStack_cc = 0;
  uint8_t auStack_c8[32];
  __unres(__unres() + 0x8567b6,__unres(),2);
  __unres(__unres() + 0x8567c0);
  iVar6 = __unres();
  iStack_d4 = 0;
  iStack_d0 = 0;
  iStack_cc = 0;
  iVar1 = __nf<int32_t>(this, 0x6b8);
  if (0xa7 < ((uint32_t)__unres()) - iVar1) {
  iVar5 = 0;
  iVar3 = 0;
  do {
  iVar2 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_c8),(uintptr_t)(iVar1 + iVar5) + 2);
  if (iVar2 == 0) {
  if (iStack_d0 == iStack_cc) {
  __unres(&iStack_d4,auStack_c8);
  }
  else {
  if (iStack_d0 != 0) {
  __unres(iStack_d0,auStack_c8);
  }
  iStack_d0 = iStack_d0 + 0xa0;
  }
  }
  __unres(auStack_c8);
  iVar1 = __nf<int32_t>(this, 0x6b8);
  iVar3 = iVar3 + 1;
  iVar5 = iVar5 + 0xa8;
  } while (iVar3 < (((uint32_t)__unres()) - iVar1 >> 3) * __unres());
  if ((iStack_d0 - iStack_d4 >> 5) * -0x33333333 != 0) {
  puVar4 = ((uint32_t)__unres());
  __unres(((uint32_t)__unres()),0);
  goto LAB_0085686c;
  }
  }
  puVar4 = ((uint32_t)__unres());
  __unres(((uint32_t)__unres()),3,0,0);
  LAB_0085686c:
  __unres();
  iVar6 = iStack_d0;
  iVar1 = iStack_d4;
  if (iStack_d4 != iStack_d0) {
  do {
  iVar3 = iVar1 + 0xa0;
  __unres(iVar1);
  iVar1 = iVar3;
  } while (iVar6 != iVar3);
  iVar6 = iStack_d4;
  }
  if (iVar6 != 0) {
  __unres(iVar6);
  }
  return;
}

// ---- searchNearByUins @ 00857440
void RoomClient::searchNearByUins(int* p1, int n2)
{
  int32_t iVar1 = 0;
  uintptr_t puVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t auStack_2c[4];
  __unres(__unres() + 0x857458,__unres(),2);
  __unres(__unres() + 0x857466);
  __nf<uint32_t>(this, 0x6b0) = ((uint32_t)__unres());
  iVar4 = ((uint32_t)__unres());
  iVar5 = __nf<int32_t>(this, 0x6b8);
  for (iVar3 = iVar5; iVar3 != iVar4; iVar3 = iVar3 + 0xa8) {
  __unres(iVar3 + 8);
  }
  // 未还原: *(int *)(param_1 + iRam008575c8) = iVar5;
  if (__nf<int32_t>(this, 0x670) != 0) {
  iVar4 = ((uint32_t)__unres());
  iVar3 = __nf<int32_t>(this, 0x670);
  LAB_008574d6:
  do {
  __unres(((uintptr_t)((uintptr_t)this) + 0x668),((uint32_t)__unres()));
  iVar5 = ((uint32_t)__unres());
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 == iVar4) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) {
  iVar6 = ((uint32_t)__unres());
  iVar1 = iVar6 + -0xc;
  if (iVar1 != iVar4) goto LAB_0085750c;
  LAB_008574c0:
  iVar6 = ((uint32_t)__unres());
  }
  else {
  __unres(iVar6,auStack_2c);
  iVar6 = ((uint32_t)__unres());
  iVar1 = iVar6 + -0xc;
  if (iVar1 == iVar4) goto LAB_008574c0;
  LAB_0085750c:
  iVar6 = __unres(iVar6 + -4,0xffffffff);
  if (0 < iVar6) goto LAB_008574c0;
  __unres(iVar1,auStack_2c);
  iVar6 = ((uint32_t)__unres());
  }
  if ((iVar6 + -0xc == iVar4) || (iVar1 = __unres(iVar6 + -4,0xffffffff), 0 < iVar1)) {
  __unres(iVar3);
  iVar3 = iVar5;
  if (iVar5 == 0) break;
  goto LAB_008574d6;
  }
  __unres(iVar6 + -0xc,auStack_2c);
  __unres(iVar3);
  iVar3 = iVar5;
  } while (iVar5 != 0);
  }
  iVar3 = __unres() + ((uintptr_t)this);
  // 未还原: *(int *)(param_1 + iRam008575d4) = iVar3;
  __nf<uint32_t>(this, 0x670) = 0;
  __nf<int32_t>(this, 0x678) = iVar3;
  __nf<uint32_t>(this, 0x67c) = 0;
  if (0 < n2) {
  iVar4 = 0;
  iVar3 = __unres() + ((uintptr_t)this);
  do {
  auStack_2c[0] = ((uint32_t)__unres());
  puVar2 = ((uint32_t)__unres());
  if (puVar2 == ((uint32_t)__unres())) {
  __unres(iVar3,auStack_2c);
  }
  else {
  iVar5 = 0;
  if (puVar2 != 0) {
  // 未还原: *puVar2 = auStack_2c[0];
  iVar5 = ((uint32_t)__unres());
  }
  // 未还原: *(int *)(iVar3 + 4) = iVar5 + 4;
  }
  iVar4 = iVar4 + 1;
// 编译降级: p1 = ((uintptr_t)p1 + 1);
  } while (iVar4 != n2);
  }
  __unres(((uintptr_t)this));
  return;
}

// ---- searchUinFinish @ 00856460
void RoomClient::searchUinFinish()
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  uintptr_t puVar9 = 0;
  int32_t iStack_d8 = 0;
  int32_t iStack_d4 = 0;
  int32_t iStack_d0 = 0;
  int32_t iStack_cc = 0;
  int32_t aiStack_c8[32];
  iVar3 = __unres() + 0x856478;
  __unres(__unres() + 0x85647e,__unres(),2);
  __unres(__unres() + 0x856488);
  iVar1 = __unres();
  iVar6 = __unres();
  piVar2 = ((uint32_t)__unres());
  iVar4 = __nf<int32_t>(this, 0x660) - (uintptr_t)piVar2;
  if (__unres() * (iVar4 >> 3) == 1) {
  iVar6 = ((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_c8),piVar2 + 2);
  if (iVar6 == 0) {
  puVar9 = ((uint32_t)__unres());
  uVar7 = ((uint32_t)__unres());
  __unres(&iStack_d8,__unres() + ((uintptr_t)this));
  __unres(uVar7,0,((uintptr_t)aiStack_c8),1,&iStack_d8);
  if ((iStack_d8 + -0xc != ((uint32_t)__unres())) && (iVar6 = __unres(iStack_d8 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_d8 + -0xc,&iStack_d4);
  }
  }
  else {
  puVar9 = ((uint32_t)__unres());
  uVar7 = ((uint32_t)__unres());
  __unres(&iStack_d4,__unres() + ((uintptr_t)this));
  __unres(uVar7,iVar6,0,0,&iStack_d4);
  iVar6 = iStack_d4 + -0xc;
  if ((iVar6 != ((uint32_t)__unres())) && (iVar1 = __unres(iStack_d4 + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar6,&iStack_d8);
  }
  }
  __unres(aiStack_c8);
  goto LAB_008565a4;
  }
  iStack_d4 = 0;
  iStack_d0 = 0;
  iStack_cc = 0;
  if (iVar4 < 0xa8) {
  LAB_008565c2:
  puVar9 = ((uint32_t)__unres());
  uVar7 = ((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_c8),__unres() + ((uintptr_t)this));
  __unres(uVar7,3,0,0,aiStack_c8);
  if ((aiStack_c8[0] + -0xc != ((uint32_t)__unres())) && (iVar6 = __unres(aiStack_c8[0] + -4,0xffffffff), iVar6 < 1)) {
  __unres(aiStack_c8[0] + -0xc,&iStack_d8);
  }
  }
  else {
  iVar8 = 0;
  iVar4 = 0;
  do {
  iVar5 = ((uint32_t)__unres());
  __unres(((uintptr_t)aiStack_c8),(uintptr_t)((uintptr_t)piVar2 + iVar8) + 2);
  if (iVar5 == 0) {
  if (iStack_d0 == iStack_cc) {
  __unres(&iStack_d4,aiStack_c8);
  }
  else {
  if (iStack_d0 != 0) {
  __unres(iStack_d0,aiStack_c8);
  }
  iStack_d0 = iStack_d0 + 0xa0;
  }
  }
  __unres(aiStack_c8);
  iVar5 = iStack_d4;
  piVar2 = ((uint32_t)__unres());
  iVar4 = iVar4 + 1;
  iVar8 = iVar8 + 0xa8;
  } while (iVar4 < (__nf<int32_t>(this, 0x660) - (uintptr_t)piVar2 >> 3) * iVar1);
  iVar6 = (iStack_d0 - iStack_d4 >> 5) * -0x33333333;
  if (iVar6 == 0) goto LAB_008565c2;
  puVar9 = ((uint32_t)__unres());
  uVar7 = ((uint32_t)__unres());
  __unres(&iStack_d8,__unres() + ((uintptr_t)this));
  __unres(uVar7,0,iVar5,iVar6,&iStack_d8);
  if ((iStack_d8 + -0xc != ((uint32_t)__unres())) && (iVar6 = __unres(iStack_d8 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_d8 + -0xc,aiStack_c8);
  }
  }
  iVar6 = iStack_d0;
  iVar1 = iStack_d4;
  if (iStack_d4 != iStack_d0) {
  do {
  iVar3 = iVar1 + 0xa0;
  __unres(iVar1);
  iVar1 = iVar3;
  } while (iVar6 != iVar3);
  iVar6 = iStack_d4;
  }
  if (iVar6 != 0) {
  __unres(iVar6);
  }
  LAB_008565a4:
  __unres();
  return;
}

// ---- searchUins @ 00856e68
undefined4 RoomClient::searchUins(int* p1, int n2)
{
  int32_t iVar1 = 0;
  uintptr_t puVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t auStack_2c[4];
  __unres(__unres() + 0x856e80,__unres(),2);
  __unres(__unres() + 0x856e8e);
  // 未还原: *(undefined4 *)(param_1 + iRam00856ff4) = *(undefined4 *)(param_1 + 0x650);
  iVar4 = __nf<int32_t>(this, 0x660);
  iVar5 = ((uint32_t)__unres());
  for (iVar3 = iVar5; iVar3 != iVar4; iVar3 = iVar3 + 0xa8) {
  __unres(iVar3 + 8);
  }
  __nf<int32_t>(this, 0x660) = iVar5;
  if (__nf<int32_t>(this, 0x670) != 0) {
  iVar4 = ((uint32_t)__unres());
  iVar3 = __nf<int32_t>(this, 0x670);
  LAB_00856f00:
  do {
  __unres(((uintptr_t)((uintptr_t)this) + 0x668),((uint32_t)__unres()));
  iVar5 = ((uint32_t)__unres());
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 == iVar4) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) {
  iVar6 = ((uint32_t)__unres());
  iVar1 = iVar6 + -0xc;
  if (iVar1 != iVar4) goto LAB_00856f36;
  LAB_00856eea:
  iVar6 = ((uint32_t)__unres());
  }
  else {
  __unres(iVar6,auStack_2c);
  iVar6 = ((uint32_t)__unres());
  iVar1 = iVar6 + -0xc;
  if (iVar1 == iVar4) goto LAB_00856eea;
  LAB_00856f36:
  iVar6 = __unres(iVar6 + -4,0xffffffff);
  if (0 < iVar6) goto LAB_00856eea;
  __unres(iVar1,auStack_2c);
  iVar6 = ((uint32_t)__unres());
  }
  if ((iVar6 + -0xc == iVar4) || (iVar1 = __unres(iVar6 + -4,0xffffffff), 0 < iVar1)) {
  __unres(iVar3);
  iVar3 = iVar5;
  if (iVar5 == 0) break;
  goto LAB_00856f00;
  }
  __unres(iVar6 + -0xc,auStack_2c);
  __unres(iVar3);
  iVar3 = iVar5;
  } while (iVar5 != 0);
  }
  iVar3 = __unres() + ((uintptr_t)this);
  // 未还原: *(int *)(param_1 + iRam00857004) = iVar3;
  __nf<uint32_t>(this, 0x670) = 0;
  __nf<int32_t>(this, 0x678) = iVar3;
  __nf<uint32_t>(this, 0x67c) = 0;
  if (0 < n2) {
  iVar3 = 0;
  do {
  auStack_2c[0] = ((uint32_t)__unres());
  puVar2 = (uintptr_t)__nf<uint32_t>(this, 0x654);
  if (puVar2 == (uintptr_t)__nf<uint32_t>(this, 0x658)) {
  __unres((uintptr_t)raw_at(this, 0x650),auStack_2c);
  }
  else {
  iVar4 = 0;
  if (puVar2 != 0) {
  // 未还原: *puVar2 = auStack_2c[0];
  iVar4 = __nf<int32_t>(this, 0x654);
  }
  __nf<int32_t>(this, 0x654) = iVar4 + 4;
  }
  iVar3 = iVar3 + 1;
// 编译降级: p1 = ((uintptr_t)p1 + 1);
  } while (iVar3 != n2);
  }
  __unres(((uintptr_t)this));
  return 1;
}

// ---- setRoomSvrAddr @ 00850b18
void RoomClient::setRoomSvrAddr(RakNet::SystemAddress &p1)
{
  // 0x00850b18: r0 = this + 0x588 (0xb1<<3); bl SystemAddress::operator=(p1).
  __nf<RakNet::SystemAddress>(this, 0x588) = p1;
  return;
}

// ---- update @ 0085f0dc
void RoomClient::update()
{
  // 0x0085f0dc: ldrb r1,[r0,#0xc] / cmp r1,#0 / beq 走 HTTP 心跳, 否则走局域网心跳.
  if (this->f000c_u8 == 0) {
    this->updateHeartbeatHttp();
  }
  else {
    this->updateHeartbeatLan();
  }
  return;
}

// ---- updateHeartbeatHttp @ 0085ebe4
// 两个心跳计数器: this+0x5e4 上界 0x4af (字面池 0x0085ec34 / 0x0085ec38), this+0x5dc 上界 399=0x18f
// (字面池 0x0085ec3c, 0085ec0c movs r2,#0x90 / 0085ec0e adds r2,#0xff); 超限时取 uin 后调 reqHostUpdateRoom.
undefined4 RoomClient::updateHeartbeatHttp()
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  __unres();
  if (-1 < __nf<int32_t>(this, 0x5e4)) {
  iVar2 = __nf<int32_t>(this, 0x5e4) + 1;
  __nf<int32_t>(this, 0x5e4) = iVar2;
  if (0x4af < iVar2) {
  return 0;
  }
  }
  if (-1 < __nf<int32_t>(this, 0x5dc)) {
  iVar2 = __nf<int32_t>(this, 0x5dc) + 1;
  __nf<int32_t>(this, 0x5dc) = iVar2;
  if (0x18f < iVar2) {
  uVar1 = __unres();
  __unres(((uintptr_t)this),uVar1,__nf<uint32_t>(this, 0x69c));
  }
  }
  return 1;
}

// ---- updateHeartbeatLan @ 0085efac
// 标志位按字节读 this+0x64c (字面池 0x0085f0c8 / 0085f012 ldrb r3,[r4,r3]);
// 时间戳快照写 this+0x59c 与 this+0x5a0 (字面池 0x0085f0c0 = 0x0000059c, 0085f000 / 0085f006 两处 str).
undefined4 RoomClient::updateHeartbeatLan()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t pcVar5 = 0;
  uintptr_t piVar6 = 0;
  int32_t iStack_50 = 0;
  int32_t iStack_4c = 0;
  uint32_t uStack_48 = 0;
  uint32_t uStack_44 = 0;
  uint16_t uStack_40 = 0;
  uint8_t auStack_38[28];
  if (__nf<int32_t>(this, 0x4) != 0) {
  __unres();
  ::gettimeofday(reinterpret_cast<struct timeval *>(&iStack_50),0);
  iVar4 = iStack_50 - ((uint32_t)__unres());
  iVar3 = iStack_4c;
  if (iStack_4c < __nf<int32_t>(this, 0x5a0)) {
  iVar4 = iVar4 + -1;
  iVar3 = iStack_4c + __unres();
  }
  iVar1 = __unres(iVar3 - __nf<int32_t>(this, 0x5a0),1000);
  iVar3 = __unres();
  if (__unres() < iVar4 * 1000 + iVar1) {
  __nf<int32_t>(this, 0x59c) = iStack_50;
  __nf<int32_t>(this, 0x5a0) = iStack_4c;
  if (__nf<uint8_t>(this, 0x64c) == 0) {
  __unres();
  }
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  pcVar5 = ((uint32_t)__unres());
  __unres(&uStack_48);
  __unres(auStack_38);
  uStack_48 = ((uint32_t)__unres());
  uStack_44 = ((uint32_t)__unres());
  uStack_40 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_38),((uintptr_t)((uintptr_t)this) + 0x588));
  // 未还原: uVar2 = (*pcVar5)(piVar6,&uStack_48);
  // 未还原: *(undefined4 *)(param_1 + iRam0085f0d0) = uVar2;
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x8);
  if (piVar6 != 0) {
  __unres();
  }
  if ((__nf<int32_t>(this, 0x10) != 0) && (__nf<int32_t>(this, 0x558) != ((uint32_t)__unres()))) {
  __nf<int32_t>(this, 0x558) = ((uint32_t)__unres());
  __unres(((uintptr_t)this),__nf<int32_t>(this, 0x10),((uintptr_t)((uintptr_t)this) + 0x10));
  }
  }
  }
  return 1;
}

// ---- updateHeartbeatRent @ 00851050
undefined4 RoomClient::updateHeartbeatRent()
{
  return 1;
}

// ---- updateNearByHeartBeatLan @ 0085ebd4
undefined4 RoomClient::updateNearByHeartBeatLan()
{
  // 0x0085ebd4: this->f0004 非空才 bl updateNearbyRoomlistLan(); 恒返回 1 (尾部 movs r0,#1).
  if (__nf<int32_t>(this, 0x4) != 0) {
  this->updateNearbyRoomlistLan();
  }
  return 1;
}

// ---- updateNearbyLanRoom @ 0085f0f0
void RoomClient::updateNearbyLanRoom(tagRoomInfo const& p1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
  uintptr_t x10 = 0;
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
  int32_t iVar11 = 0;
  int16_t sVar12 = 0;
  int32_t iVar13 = 0;
  int32_t iVar14 = 0;
  int32_t iVar15 = 0;
  uint32_t extraout_r1 = 0;
  uint32_t extraout_r1_00 = 0;
  uint32_t extraout_r1_01 = 0;
  uintptr_t puVar16 = 0;
  uint32_t uVar17 = 0;
  int32_t iVar18 = 0;
  uint32_t uVar19 = 0;
  uintptr_t piVar20 = 0;
  uint32_t uVar21 = 0;
  int32_t iVar22 = 0;
  int32_t iVar23 = 0;
  uintptr_t piVar24 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack00000016 = 0;
  uint8_t uStack0000001a = 0;
  uint32_t auStack_224[32];
  iVar11 = __unres();
  iVar14 = __unres() + 0x200;
  iVar22 = __unres() + 0x200;
  iVar23 = __unres() + 0x200;
  iVar2 = __unres() + 0x200;
  iVar3 = __unres() + 0x200;
  iVar4 = __unres() + 0x200;
  iVar5 = __unres() + 0x200;
  iVar6 = __unres() + 0x200;
  iVar7 = __unres() + 0x200;
  iVar8 = __unres() + 0x200;
  iVar9 = __unres() + 0x200;
  iVar10 = __unres() + 0x200;
  // 未还原: *(int *)((int)auStack_224 + iRam0085f44c + 0x200) = (uintptr_t)iRam0085f448;
  puVar16 = ((uint32_t)__unres());
  iVar13 = __unres(((uint32_t)__unres()));
  uVar17 = 0;
  if (iVar13 == 0) {
  iVar13 = (int)((uintptr_t)auStack_224) + iVar11 + 0x214;
  __unres(iVar13);
  iVar15 = ((uint32_t)__unres());
  // 未还原: *(uint *)((int)auStack_224 + iVar11 + 0x21c) = *(uint *)((int)auStack_224 + iVar11 + 0x21c) | 1;
  // 未还原: *(undefined4 *)(&param_9 + iVar11) = 3;
  iVar18 = ((uint32_t)__unres());
  if (iVar18 < iVar15) {
  // 未还原: *(int *)(&param_6 + iVar11) = iVar18 + 1;
  iVar15 = ((uint32_t)__unres());
  }
  else {
  if (iVar15 == ((uint32_t)__unres())) {
  __unres(((uintptr_t)&x4 + iVar11),iVar15 + 1);
  }
  iVar15 = __unres(0x88);
  __unres();
  // 未还原: *(int *)(&param_7 + iVar11) = *(int *)(&param_7 + iVar11) + 1;
  iVar18 = ((uint32_t)__unres());
  // 未还原: *(int *)(&param_6 + iVar11) = iVar18 + 1;
  // 未还原: *(int *)(iVar18 * 4 + *(int *)(&param_5 + iVar11)) = iVar15;
  }
  // 未还原: *(undefined4 *)(iVar15 + 0x10) = *param_2;
  uVar19 = ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 1;
  sVar12 = __nf<int16_t>((void *)&p1, 0x1);
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 3;
  // 未还原: *(int *)(iVar15 + 0x14) = (int)sVar12;
  sVar12 = ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 7;
  // 未还原: *(int *)(iVar15 + 0x18) = (int)sVar12;
  sVar12 = __nf<int16_t>((void *)&p1, 0x2);
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 0xf;
  // 未还原: *(int *)(iVar15 + 0x1c) = (int)sVar12;
  uVar17 = __nf<uint32_t>(&p1, 0x14);
  // 未还原: *(undefined4 *)(iVar15 + 0x20) = param_2[4];
  // 未还原: *(undefined4 *)(iVar15 + 0x24) = uVar17;
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 0x1f;
  uVar17 = __nf<uint32_t>(&p1, 0x1c);
  // 未还原: *(undefined4 *)(iVar15 + 0x28) = param_2[6];
  // 未还原: *(undefined4 *)(iVar15 + 0x2c) = uVar17;
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 0x3f;
  uVar17 = __nf<uint32_t>(&p1, 0x24);
  // 未还原: *(undefined4 *)(iVar15 + 0x30) = param_2[8];
  // 未还原: *(undefined4 *)(iVar15 + 0x34) = uVar17;
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 0xff;
  piVar20 = ((uint32_t)__unres());
  piVar24 = ((uint32_t)__unres());
  if (piVar20 == (uintptr_t)((uint32_t)__unres())) {
  piVar20 = (uintptr_t)__unres(4);
  // 未还原: *piVar20 = *(int *)(*(int *)((int)auStack_224 + iVar9) + iRam0085f594) + 0xc;
  // 未还原: *(int **)(iVar15 + 0x38) = piVar20;
  }
  uVar17 = strlen((char const *)((uintptr_t)((uintptr_t)&p1 + 10)));
  __unres(piVar20,((uintptr_t)((uintptr_t)&p1 + 10)),uVar17);
  // 未还原: *(uint *)(iVar15 + 8) = *(uint *)(iVar15 + 8) | 0x100;
  piVar20 = ((uint32_t)__unres());
  if (piVar20 == (uintptr_t)((uint32_t)__unres())) {
  piVar20 = (uintptr_t)__unres(4);
  // 未还原: *piVar20 = *(int *)(*(int *)((int)auStack_224 + iVar8) + iRam0085f594) + 0xc;
  // 未还原: *(int **)(iVar15 + 0x3c) = piVar20;
  }
  uVar17 = strlen((char const *)((uintptr_t)((uintptr_t)((uintptr_t)&p1 + 0x5a))));
  __unres(piVar20,(uintptr_t)((uintptr_t)((uintptr_t)&p1 + 0x5a)),uVar17);
  // 未还原: *(uint *)(iVar15 + 8) = *(uint *)(iVar15 + 8) | 0x200;
  piVar20 = ((uint32_t)__unres());
  if (piVar20 == (uintptr_t)((uint32_t)__unres())) {
  piVar20 = (uintptr_t)__unres(4);
  // 未还原: *piVar20 = *(int *)(*(int *)((int)auStack_224 + iVar7) + iRam0085f594) + 0xc;
  // 未还原: *(int **)(iVar15 + 0x40) = piVar20;
  }
  uVar17 = strlen((char const *)((uintptr_t)((uintptr_t)&p1 + 0x23)));
  __unres(piVar20,((uintptr_t)((uintptr_t)&p1 + 0x23)),uVar17);
  // 未还原: *(uint *)(iVar15 + 8) = *(uint *)(iVar15 + 8) | 0x400;
  piVar20 = ((uint32_t)__unres());
  if (piVar20 == (uintptr_t)((uint32_t)__unres())) {
  piVar20 = (uintptr_t)__unres(4);
  // 未还原: *piVar20 = *(int *)(*(int *)((int)auStack_224 + iVar6) + iRam0085f594) + 0xc;
  // 未还原: *(int **)(iVar15 + 0x44) = piVar20;
  }
  uVar17 = strlen((char const *)((uintptr_t)((uintptr_t)&p1 + 0x26)));
  __unres(piVar20,((uintptr_t)((uintptr_t)&p1 + 0x26)),uVar17);
  // 未还原: *(uint *)(iVar15 + 8) = *(uint *)(iVar15 + 8) | 0x800;
  piVar20 = ((uint32_t)__unres());
  if (piVar20 == (uintptr_t)((uint32_t)__unres())) {
  piVar20 = (uintptr_t)__unres(4);
  // 未还原: *piVar20 = *(int *)(*(int *)((int)auStack_224 + iVar5) + iRam0085f594) + 0xc;
  // 未还原: *(int **)(iVar15 + 0x48) = piVar20;
  }
  uVar17 = strlen((char const *)((uintptr_t)((uintptr_t)&p1 + 0x58)));
  __unres(piVar20,((uintptr_t)((uintptr_t)&p1 + 0x58)),uVar17);
  piVar20 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar15 + 0x4c) = param_2[0x152];
  uVar19 = ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 0x1000;
  // 未还原: *(undefined4 *)(iVar15 + 0x50) = *(undefined4 *)((int)param_2 + iRam0085f45c);
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 0x3000;
  // 未还原: *(undefined4 *)(iVar15 + 0x54) = param_2[0x154];
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 0x7000;
  sVar12 = ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 0xf000;
  // 未还原: *(int *)(iVar15 + 0x58) = (int)sVar12;
  uVar17 = __nf<uint32_t>(&p1, 0x55c);
  // 未还原: *(undefined4 *)(iVar15 + 0x60) = param_2[0x156];
  // 未还原: *(undefined4 *)(iVar15 + 100) = uVar17;
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 0x1f000;
  // 未还原: *(undefined4 *)(iVar15 + 0x68) = param_2[0x158];
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 0x3f000;
  // 未还原: *(undefined4 *)(iVar15 + 0x6c) = *(undefined4 *)((int)param_2 + iRam0085f464);
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | uRam0085f468;
  if (piVar20 == (uintptr_t)((uint32_t)__unres())) {
  piVar20 = (uintptr_t)__unres(4);
  // 未还原: *piVar20 = *(int *)(*(int *)((int)auStack_224 + iVar4) + iRam0085f594) + 0xc;
  // 未还原: *(int **)(iVar15 + 0x7c) = piVar20;
  }
  __unres(piVar20,((uintptr_t)((uintptr_t)this) + 0x6a0));
  uVar17 = __nf<uint32_t>(&p1, 0x570);
  iVar14 = (int)((uintptr_t)auStack_224) + iVar11 + 0x210;
  // 未还原: *(uint *)(iVar15 + 8) = *(uint *)(iVar15 + 8) | 0x800000;
  iVar4 = __unres();
  // 未还原: *(undefined4 *)(iVar15 + 0x80) = uVar17;
  puVar1 = (uintptr_t)(((uintptr_t)&x9 + iVar11));
  // 未还原: *(int *)((int)auStack_224 + iVar11 + 0x204) = iVar14;
  __unres(iVar14,iVar4 + 0x85f34e,puVar1);
  if (__nf<int32_t>(this, 0x680) == 0) {
  iVar14 = __unres();
  if ((iVar14 == 0x12f) || (iVar14 = __unres(), iVar14 == 0x136)) {
  __unres(((uint32_t)__unres()),__unres() + 0x85f546, 0xe,((uint32_t)__unres()));
  uVar17 = extraout_r1_01;
  }
  else {
  __unres(((uint32_t)__unres()),__unres() + 0x85f4aa, 0xd,((uint32_t)__unres()));
  uVar17 = extraout_r1_00;
  }
  uVar21 = __unres();
  }
  else {
  iVar14 = ((uint32_t)__unres());
  __unres(((uint32_t)__unres()),__nf<int32_t>(this, 0x680), iVar14,((uint32_t)__unres()));
  uVar21 = ((uint32_t)__unres());
  uVar17 = extraout_r1;
  }
  uVar19 = ((uint32_t)__unres());
  piVar20 = ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar15 + 8) = uVar19 | 0x80000;
  if (piVar20 == (uintptr_t)((uint32_t)__unres())) {
  iVar14 = ((uint32_t)__unres());
  piVar20 = (uintptr_t)__unres(4,uVar17,uVar19,((uint32_t)__unres()));
  iVar14 = ((uint32_t)__unres());
  // 未还原: *piVar20 = iVar14 + 0xc;
  // 未还原: *(int **)(iVar15 + 0x70) = piVar20;
  }
  else {
  iVar14 = ((uint32_t)__unres());
  }
  __unres(piVar20,((uint32_t)__unres()));
  iVar22 = __unres();
  // 未还原: *(uint *)(iVar15 + 8) = *(uint *)(iVar15 + 8) | 0x100000;
  // 未还原: *(undefined4 *)(iVar15 + 0x74) = uVar21;
  uVar17 = __unres(((uint32_t)__unres()),iVar22 + 0x85f3b4);
  // 未还原: *(undefined4 *)(iVar15 + 0x78) = uVar17;
  // 未还原: *(uint *)(iVar15 + 8) = *(uint *)(iVar15 + 8) | 0x200000;
  sVar12 = __unres(iVar13);
  // 未还原: *puVar1 = 0x66;
  // 未还原: *(short *)(&uStack00000016 + iVar11) = sVar12 + 6;
  // 未还原: *(short *)(&param_11 + iVar11) = sVar12;
  memset((void *)((uintptr_t)&uStack0000001a + iVar11),0,0x10000);
  __unres(iVar13,((uintptr_t)&uStack0000001a + iVar11),sVar12);
  __unres();
  uVar17 = __unres();
  __unres(uVar17,puVar1,((uint32_t)__unres()));
  iVar22 = ((uint32_t)__unres());
  iVar23 = iVar22 + -0xc;
  if ((iVar23 != iVar14) && (iVar14 = __unres(iVar22 + -4,0xffffffff), iVar14 < 1)) {
  __unres(iVar23,(int)((uintptr_t)auStack_224) + iVar11 + 0x20c);
  }
  __unres(iVar13);
  uVar17 = 1;
  }
  return;
}

// ---- updateNearbyRoomlistLan @ 0085eb1c
void RoomClient::updateNearbyRoomlistLan()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t pcVar3 = 0;
  int8_t cVar4 = 0;
  uint8_t auStack_134[4];
  uint8_t auStack_130[4];
  uint8_t auStack_12c[32];
  // 0x0085eb24: r0 = this[4] (网络对象), ldr r3,[r3,#0x60] 后 blx r3 (vt[24]) 取迭代器.
  iVar1 = __unres((uintptr_t)__nf<uint32_t>(this, 0x4));
  if (iVar1 != 0) {
  do {
  pcVar3 = ((uint32_t)__unres());
  cVar4 = ((uint32_t)__unres());
  if (cVar4 == '\x1b') {
  cVar4 = ((uint32_t)__unres());
  }
  if (cVar4 == '\x1c') {
  __unres(((uintptr_t)auStack_12c),pcVar3,((uint32_t)__unres()),0);
  __unres(((uintptr_t)auStack_12c),1);
  iVar2 = __unres();
  if (iVar2 == 0) {
  iVar2 = __unres(((uintptr_t)auStack_12c),((uintptr_t)auStack_130),0x20,1);
  if (iVar2 != 0) {
  __unres(((uintptr_t)auStack_130),((uintptr_t)auStack_134),4);
  }
  }
  else {
  __unres(((uintptr_t)auStack_12c),((uintptr_t)auStack_134),0x20,1);
  }
  __unres();
  __unres(((uintptr_t)this),iVar1,((uint32_t)__unres()) + 5,((uint32_t)__unres()) + -5);
  __unres(auStack_12c);
  }
  __unres();
  iVar1 = __unres();
  } while (iVar1 != 0);
  }
  return;
}

// ---- updateNetCfg @ 00850b28
void RoomClient::updateNetCfg(GameNetCfg const& p1)
{
  // 0x00850b28: this+0x5e8/0x5f0/0x5f8 走 0xa37a18 (旧 ABI string 拷贝赋值),
  // p1 的三个字符串槽在 +0x00/+0x08/+0x10; 三个 int 字段 +0x04/+0x0c/+0x14 直接复制.
  gnustl_abi::assign_share(__nf<uint32_t>(this, 0x5e8), __nf<uint32_t>((void *)&p1, 0x0));
  __nf<uint32_t>(this, 0x5ec) = __nf<uint32_t>((void *)&p1, 0x4);
  gnustl_abi::assign_share(__nf<uint32_t>(this, 0x5f0), __nf<uint32_t>((void *)&p1, 0x8));
  __nf<uint32_t>(this, 0x5f4) = __nf<uint32_t>((void *)&p1, 0xc);
  gnustl_abi::assign_share(__nf<uint32_t>(this, 0x5f8), __nf<uint32_t>((void *)&p1, 0x10));
  __nf<uint32_t>(this, 0x5fc) = __nf<uint32_t>((void *)&p1, 0x14);
  return;
}

// ---- updateRoom @ 0085ec48
void RoomClient::updateRoom(int n1, tagRoomInfo const& p2)
{
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int16_t sVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t piVar8 = 0;
  uintptr_t piVar9 = 0;
  int32_t iVar10 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t uStack0000000e = 0;
  uint8_t uStack00000012 = 0;
  uint32_t auStack_224[32];
  iVar2 = __unres();
  iVar10 = __unres() + 0x85ec60;
  if (__nf<int8_t>(this, 0xc) != '\0') {
  iVar1 = (int)((uintptr_t)auStack_224) + __unres() + 0x20c;
  __unres(iVar1);
  uVar6 = ((uint32_t)__unres());
  iVar4 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(&param_7 + iVar2) = 1;
  // 未还原: *(uint *)((int)auStack_224 + iVar2 + 0x214) = uVar6 | 1;
  iVar7 = ((uint32_t)__unres());
  if (iVar7 < iVar4) {
  // 未还原: *(int *)((int)auStack_224 + iVar2 + 0x220) = iVar7 + 1;
  iVar4 = ((uint32_t)__unres());
  }
  else {
  if (iVar4 == ((uint32_t)__unres())) {
  __unres((int)((uintptr_t)auStack_224) + iVar2 + 0x21c,iVar4 + 1);
  }
  iVar4 = __unres(0x88);
  __unres();
  // 未还原: *(int *)(&param_5 + iVar2) = *(int *)(&param_5 + iVar2) + 1;
  iVar7 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_224 + iVar2 + 0x220) = iVar7 + 1;
  // 未还原: *(int *)(iVar7 * 4 + *(int *)((int)auStack_224 + iVar2 + 0x21c)) = iVar4;
  }
  // 未还原: *(undefined4 *)(iVar4 + 0x10) = *param_3;
  uVar6 = ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 1;
  sVar3 = __nf<int16_t>((void *)&p2, 0x1);
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 3;
  // 未还原: *(int *)(iVar4 + 0x14) = (int)sVar3;
  sVar3 = ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 7;
  // 未还原: *(int *)(iVar4 + 0x18) = (int)sVar3;
  sVar3 = __nf<int16_t>((void *)&p2, 0x2);
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 0xf;
  // 未还原: *(int *)(iVar4 + 0x1c) = (int)sVar3;
  uVar5 = __nf<uint32_t>(&p2, 0x14);
  // 未还原: *(undefined4 *)(iVar4 + 0x20) = param_3[4];
  // 未还原: *(undefined4 *)(iVar4 + 0x24) = uVar5;
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 0x1f;
  uVar5 = __nf<uint32_t>(&p2, 0x1c);
  // 未还原: *(undefined4 *)(iVar4 + 0x28) = param_3[6];
  // 未还原: *(undefined4 *)(iVar4 + 0x2c) = uVar5;
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 0x3f;
  uVar5 = __nf<uint32_t>(&p2, 0x24);
  // 未还原: *(undefined4 *)(iVar4 + 0x30) = param_3[8];
  // 未还原: *(undefined4 *)(iVar4 + 0x34) = uVar5;
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 0xff;
  piVar8 = ((uint32_t)__unres());
  piVar9 = ((uint32_t)__unres());
  if (piVar8 == (uintptr_t)((uint32_t)__unres())) {
  piVar8 = (uintptr_t)__unres(4);
  iVar7 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_224 + iVar2 + 0x204) = iVar7;
  // 未还原: *piVar8 = iVar7 + 0xc;
  // 未还原: *(int **)(iVar4 + 0x38) = piVar8;
  }
  uVar5 = __unres(((uintptr_t)((uintptr_t)&p2 + 10)));
  __unres(piVar8,((uintptr_t)((uintptr_t)&p2 + 10)),uVar5);
  // 未还原: *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x100;
  piVar8 = ((uint32_t)__unres());
  if (piVar8 == (uintptr_t)((uint32_t)__unres())) {
  piVar8 = (uintptr_t)__unres(4);
  iVar7 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_224 + iVar2 + 0x204) = iVar7;
  // 未还原: *piVar8 = iVar7 + 0xc;
  // 未还原: *(int **)(iVar4 + 0x3c) = piVar8;
  }
  uVar5 = __unres((uintptr_t)((uintptr_t)((uintptr_t)&p2 + 0x5a)));
  __unres(piVar8,(uintptr_t)((uintptr_t)((uintptr_t)&p2 + 0x5a)),uVar5);
  // 未还原: *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x200;
  piVar8 = ((uint32_t)__unres());
  if (piVar8 == (uintptr_t)((uint32_t)__unres())) {
  piVar8 = (uintptr_t)__unres(4);
  iVar7 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_224 + iVar2 + 0x204) = iVar7;
  // 未还原: *piVar8 = iVar7 + 0xc;
  // 未还原: *(int **)(iVar4 + 0x40) = piVar8;
  }
  uVar5 = __unres(((uintptr_t)((uintptr_t)&p2 + 0x23)));
  __unres(piVar8,((uintptr_t)((uintptr_t)&p2 + 0x23)),uVar5);
  // 未还原: *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x400;
  piVar8 = ((uint32_t)__unres());
  if (piVar8 == (uintptr_t)((uint32_t)__unres())) {
  piVar8 = (uintptr_t)__unres(4);
  iVar7 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_224 + iVar2 + 0x204) = iVar7;
  // 未还原: *piVar8 = iVar7 + 0xc;
  // 未还原: *(int **)(iVar4 + 0x44) = piVar8;
  }
  uVar5 = __unres(((uintptr_t)((uintptr_t)&p2 + 0x26)));
  __unres(piVar8,((uintptr_t)((uintptr_t)&p2 + 0x26)),uVar5);
  // 未还原: *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x800;
  piVar8 = ((uint32_t)__unres());
  if (piVar8 == (uintptr_t)((uint32_t)__unres())) {
  piVar8 = (uintptr_t)__unres(4);
  iVar7 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_224 + iVar2 + 0x204) = iVar7;
  // 未还原: *piVar8 = iVar7 + 0xc;
  // 未还原: *(int **)(iVar4 + 0x48) = piVar8;
  }
  uVar5 = __unres(((uintptr_t)((uintptr_t)&p2 + 0x58)));
  __unres(piVar8,((uintptr_t)((uintptr_t)&p2 + 0x58)),uVar5);
  piVar8 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar4 + 0x4c) = param_3[0x152];
  uVar6 = ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 0x1000;
  // 未还原: *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)((int)param_3 + iRam0085ef98);
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 0x3000;
  // 未还原: *(undefined4 *)(iVar4 + 0x54) = param_3[0x154];
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 0x7000;
  sVar3 = ((uint32_t)__unres());
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 0xf000;
  // 未还原: *(int *)(iVar4 + 0x58) = (int)sVar3;
  uVar5 = __nf<uint32_t>(&p2, 0x55c);
  // 未还原: *(undefined4 *)(iVar4 + 0x60) = param_3[0x156];
  // 未还原: *(undefined4 *)(iVar4 + 100) = uVar5;
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 0x1f000;
  // 未还原: *(undefined4 *)(iVar4 + 0x68) = param_3[0x158];
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | 0x3f000;
  // 未还原: *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)((int)param_3 + iRam0085efa0);
  // 未还原: *(uint *)(iVar4 + 8) = uVar6 | uRam0085efa4;
  if (piVar8 == (uintptr_t)((uint32_t)__unres())) {
  piVar8 = (uintptr_t)__unres(4);
  iVar10 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)auStack_224 + iVar2 + 0x204) = iVar10;
  // 未还原: *piVar8 = iVar10 + 0xc;
  // 未还原: *(int **)(iVar4 + 0x7c) = piVar8;
  }
  __unres(piVar8,((uintptr_t)((uintptr_t)this) + 0x6a0));
  uVar5 = __nf<uint32_t>(&p2, 0x570);
  // 未还原: *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x800000;
  // 未还原: *(undefined4 *)(iVar4 + 0x80) = uVar5;
  sVar3 = __unres(iVar1);
  // 未还原: *(undefined2 *)(&param_8 + iVar2) = 0x66;
  // 未还原: *(short *)(&uStack0000000e + iVar2) = sVar3 + 6;
  // 未还原: *(short *)(&param_9 + iVar2) = sVar3;
  __unres(((uintptr_t)&uStack00000012 + iVar2),0,0x10000);
  __unres(iVar1,((uintptr_t)&uStack00000012 + iVar2),sVar3);
  __unres();
  uVar5 = __unres();
  __unres(uVar5,((uintptr_t)&x7 + iVar2),((uint32_t)__unres()));
  __unres(iVar1);
  }
  return;
}

// ---- updateRoomDecPlayer @ 0085f704
uint RoomClient::updateRoomDecPlayer(int n1, int n2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int16_t sVar3 = 0;
  uint32_t uStack_14 = 0;
  if (__nf<int32_t>(this, 0x10) != 0) {
  uStack_14 = n2;
  iVar1 = (int32_t)gnustl_abi::rb_find_int((uint32_t)(uintptr_t)((uintptr_t)thAt<0x600>(this)), (uint32_t)(uintptr_t)&uStack_14);
  if (((uintptr_t)this) + __unres() == iVar1) {
  if (__nf<uint8_t>(this, 0xc) == 0) {
  __unres(((uintptr_t)this),n1,0);
  return 1;
  }
  return (uint)__nf<uint8_t>(this, 0xc);
  }
  __unres();
  __unres();
  __nf<int32_t>(this, 0x614) = __nf<int32_t>(this, 0x614) + -1;
  sVar3 = __nf<int16_t>(this, 0x14) + -1;
  __nf<int16_t>(this, 0x14) = sVar3;
  if (__nf<int8_t>(this, 0xc) == '\0') {
  __unres(((uintptr_t)this),n1);
  sVar3 = __nf<int16_t>(this, 0x14);
  }
  if (0 < sVar3) {
  __unres(((uintptr_t)this),((uintptr_t)((uintptr_t)this) + 0x10));
  uVar2 = __unres(((uintptr_t)this),n1,((uintptr_t)((uintptr_t)this) + 0x10));
  return uVar2;
  }
  }
  return 0;
}

// ---- updateRoomFlags @ 0085f5a4
undefined4 RoomClient::updateRoomFlags(int n1, int n2)
{
  if (__nf<int32_t>(this, 0x10) != 0) {
    if (__nf<int8_t>(this, 0xc) == 0) { this->reqHostUpdateRoom(0, 0); }
    this->updateNearbyLanRoom(*(tagRoomInfo const *)((char *)thAt<0x10>(this)));
    this->updateRoom(n1, *(tagRoomInfo const *)((char *)thAt<0x10>(this)));
  }
  return 0;
}

// ---- updateRoomIncPlayer @ 0085f5d8
uint RoomClient::updateRoomIncPlayer(int n1, int n2)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  bool bVar6;
  int32_t aiStack_24[4];
  aiStack_24[0] = n2;
  __unres(__unres() + 0x85f5ee,__unres(),2);
  __unres(__unres() + 0x85f5fc,n1);
  if (__nf<int32_t>(this, 0x10) == 0) {
  return 0;
  }
  iVar1 = __unres(((uintptr_t)((uintptr_t)this) + 0x600),aiStack_24);
  iVar5 = __unres() + ((uintptr_t)this);
  if (iVar5 != iVar1) {
  if (__nf<uint8_t>(this, 0xc) == 0) {
  __unres(((uintptr_t)this),n1,0);
  return 1;
  }
  return (uint)__nf<uint8_t>(this, 0xc);
  }
  iVar1 = __nf<int32_t>(this, 0x608);
  if (iVar1 == 0) {
  iVar1 = iVar5;
  LAB_0085f68e:
  if (((((uint32_t)__unres()) != iVar1) && (iVar3 = __unres(iVar1), aiStack_24[0] <= ((uint32_t)__unres()))) || (iVar1 == 0)) goto LAB_0085f668;
  }
  else {
  while( true ) {
  iVar3 = ((uint32_t)__unres());
  if (aiStack_24[0] < iVar3) {
  iVar4 = ((uint32_t)__unres());
  }
  else {
  iVar4 = ((uint32_t)__unres());
  }
  if (iVar4 == 0) break;
  iVar1 = iVar4;
  }
  if (aiStack_24[0] < iVar3) goto LAB_0085f68e;
  if (aiStack_24[0] <= iVar3) goto LAB_0085f668;
  }
  if (iVar5 == iVar1) {
  bVar6 = true;
  }
  else {
  bVar6 = aiStack_24[0] < ((uint32_t)__unres());
  }
  iVar3 = __unres(0x14);
  // 未还原: *(int *)(iVar3 + 0x10) = aiStack_24[0];
  __unres(bVar6,iVar3,iVar1,iVar5);
  __nf<int32_t>(this, 0x614) = __nf<int32_t>(this, 0x614) + 1;
  LAB_0085f668:
  __nf<int16_t>(this, 0x14) = __nf<int16_t>(this, 0x14) + 1;
  if (__nf<int8_t>(this, 0xc) == '\0') {
  __unres(((uintptr_t)this),n1,0);
  }
  __unres(((uintptr_t)this),((uintptr_t)((uintptr_t)this) + 0x10));
  uVar2 = __unres(((uintptr_t)this),n1,((uintptr_t)((uintptr_t)this) + 0x10));
  return uVar2;
}

// ---- updateRoomlistLan @ 0085e9f0
void RoomClient::updateRoomlistLan()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t pcVar3 = 0;
  int8_t cVar4 = 0;
  uint8_t auStack_134[4];
  uint8_t auStack_130[4];
  uint8_t auStack_12c[32];
  // 0x0085eb24: r0 = this[4] (网络对象), ldr r3,[r3,#0x60] 后 blx r3 (vt[24]) 取迭代器.
  iVar1 = __unres((uintptr_t)__nf<uint32_t>(this, 0x4));
  if (iVar1 != 0) {
  do {
  pcVar3 = ((uint32_t)__unres());
  cVar4 = ((uint32_t)__unres());
  if (cVar4 == '\x1b') {
  cVar4 = ((uint32_t)__unres());
  }
  if ((cVar4 == '\x1c') && (__nf<int8_t>(this, 0xc) != '\0')) {
  __unres(((uintptr_t)auStack_12c),pcVar3,((uint32_t)__unres()),0);
  __unres(((uintptr_t)auStack_12c),1);
  iVar2 = __unres();
  if (iVar2 == 0) {
  iVar2 = __unres(((uintptr_t)auStack_12c),((uintptr_t)auStack_130),0x20,1);
  if (iVar2 != 0) {
  __unres(((uintptr_t)auStack_130),((uintptr_t)auStack_134),4);
  }
  }
  else {
  __unres(((uintptr_t)auStack_12c),((uintptr_t)auStack_134),0x20,1);
  }
  __unres();
  __unres(((uintptr_t)this),iVar1,((uint32_t)__unres()) + 5,((uint32_t)__unres()) + -5);
  __unres(auStack_12c);
  }
  __unres();
  iVar1 = __unres();
  } while (iVar1 != 0);
  }
  return;
}

unsigned int RoomClient::s_isp = 0;

unsigned int RoomClient::s_latestver = 0;

unsigned int RoomClient::s_maxver = 0;

unsigned int RoomClient::s_minver = 0;

unsigned int RoomClient::s_province = 0;

unsigned char RoomClient::s_serverConfigPulled = 0;

static_assert(sizeof(RoomClient_layout32) == 1748, "sizeof mismatch for RoomClient");
static_assert(offsetof(RoomClient_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0014_u16) == 20, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f01aa_u8) == 426, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f01b4_u8) == 436, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0558_u32) == 1368, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0588_u32) == 1416, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f058c_u32) == 1420, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0590_u32) == 1424, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05a0_u32) == 1440, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05ac_u32) == 1452, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05b0_u32) == 1456, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05b4_u32) == 1460, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05b8_u32) == 1464, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05bc_u32) == 1468, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05c4_u32) == 1476, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05c8_u32) == 1480, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05cc_u32) == 1484, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05d0_u32) == 1488, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05d4_u32) == 1492, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05d8_u32) == 1496, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05e0_u32) == 1504, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05e8_u32) == 1512, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05ec_u32) == 1516, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05f0_u32) == 1520, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05f4_u32) == 1524, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05f8_u32) == 1528, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f05fc_u32) == 1532, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0604_u32) == 1540, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0608_u32) == 1544, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f060c_u32) == 1548, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0610_u32) == 1552, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0614_u32) == 1556, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f061c_u32) == 1564, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0620_u32) == 1568, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0624_u32) == 1572, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0628_u32) == 1576, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f062c_u32) == 1580, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0630_u32) == 1584, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0640_u32) == 1600, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0650_ptr) == 1616, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0654_ptr) == 1620, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0658_ptr) == 1624, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0660_u32) == 1632, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f066c_u32) == 1644, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0670_u32) == 1648, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0674_u32) == 1652, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0678_u32) == 1656, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f067c_u32) == 1660, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0680_u32) == 1664, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0688_u32) == 1672, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f068c_u32) == 1676, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0690_u32) == 1680, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f0698_u32) == 1688, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06a0_u32) == 1696, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06b0_ptr) == 1712, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06b8_u32) == 1720, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06bc_u32) == 1724, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06c0_u32) == 1728, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06c8_u32) == 1736, "offset mismatch");
static_assert(offsetof(RoomClient_layout32, f06d0_u8) == 1744, "offset mismatch");
