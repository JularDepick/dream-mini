#include "prelude.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "wm_stubs.h"
#include "ca_globals.h"
#include "cm_globals.h"
#include "wm_globals.h"
#include "cl_stubs.h"
#include "cl_globals.h"
#include "g5_stubs.h"
#include "g5_globals.h"
#include "g6_stubs.h"
#include "g6_globals.h"
#include "g13_abi.h"
#include "g13_stubs.h"
#include "g13_globals.h"
#include "ClientAccountMgr.h"
#include "game/ClientManager.h"
#include "game/GameEventQue.h"
#include "game/ModManager.h"
#include "gen/game/AccountData.h"
#include "gen/game/ClientBuddyMgr.h"
#include "gen/game/ClientNoviceGuide.h"
#include "gen/net/GameNetManager.h"
#include "gen/net/RoomClient.h"

static_assert(sizeof(ClientAccountMgr) >= 2424, "ClientAccountMgr 对象体需覆盖原库 2424 字节");

// ---- ~ClientAccountMgr @ 00a03344  (_ZN16ClientAccountMgrD2Ev)
ClientAccountMgr::~ClientAccountMgr() {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_24 [8];

  stub_Ogre_DeletePointerArray(((uintptr_t)this) + 0x27);
  iVar3 = fld_0xb8_u32();
  if (iVar3 != 0) {
    ::operator delete((void *)(uintptr_t)iVar3);
    fld_0xb8_u32() = 0;
  }
  iVar3 = fld_0xbc_u32();
  if (iVar3 == 0) {
    iVar3 = fld_0xc0_u32();
  }
  else {
    ::operator delete((void *)(uintptr_t)iVar3);
    fld_0xbc_u32() = 0;
    iVar3 = fld_0xc0_u32();
  }
  if (iVar3 != 0) {
    ::operator delete((void *)(uintptr_t)iVar3);
    fld_0xc0_u32() = 0;
  }
  iVar3 = fld_0xac_u32();
  if (iVar3 != 0) {
    ::operator delete((void *)(uintptr_t)iVar3);
    fld_0xac_u32() = 0;
  }
  iVar3 = fld_0xb0_u32();
  if (iVar3 != 0) {
    ::operator delete((void *)(uintptr_t)iVar3);
    fld_0xb0_u32() = 0;
  }
  if (fld_0x18_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
    fld_0x18_u32() = 0;
  }
  iVar3 = fld_0xc4_u32();
  if (iVar3 != 0) {
    ::operator delete((void *)(uintptr_t)iVar3);
    fld_0xc4_u32() = 0;
  }
  clearRoomList();
  clearRecentlyOpenedOwnerRoomList();
  clearHotRoomList();
  clearNearbyRoomList();
  iVar4 = *(int *)(uintptr_t)((uintptr_t)iRam00a0364c);
  iVar3 = *(int *)(uintptr_t)((int)((uintptr_t)this) + iRam00a03648) + -0xc;
  if ((iVar3 != iVar4) &&
     (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)((int)((uintptr_t)this) + iRam00a03648) + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3, auStack_24);
  }
  iVar3 = *(int *)(uintptr_t)((int)((uintptr_t)this) + iRam00a03650) + -0xc;
  if ((iVar3 != iVar4) &&
     (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)((int)((uintptr_t)this) + iRam00a03650) + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3, auStack_24);
  }
  iVar3 = *(int *)(uintptr_t)((int)((uintptr_t)this) + iRam00a03654);
  while (iVar3 != 0) {
    stub_func_0x00973928(((uintptr_t)this) + 600, *(uint32_t *)(uintptr_t)(iVar3 + 0xc));
    iVar2 = *(int *)(uintptr_t)(iVar3 + 8);
    ::operator delete((void *)(uintptr_t)iVar3);
    iVar3 = iVar2;
  }
  iVar3 = fld_0x950_u32();
  iVar2 = fld_0x954_u32();
  if (iVar3 != iVar2) {
    do {
      while(true) {
        iVar5 = *(int *)(uintptr_t)(iVar3 + 0x10) + -0xc;
        if ((iVar5 == iVar4) ||
           (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar3 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) {
          iVar5 = *(int *)(uintptr_t)(iVar3 + 0xc);
        }
        else {
          stub_func_0x01871148(iVar5, auStack_24);
          iVar5 = *(int *)(uintptr_t)(iVar3 + 0xc);
        }
        if ((iVar5 + -0xc != iVar4) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar5 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1))
        break;
        iVar3 = iVar3 + 0x20;
        if (iVar2 == iVar3) goto LAB_00a034da;
      }
      iVar3 = iVar3 + 0x20;
      stub_func_0x01871148(iVar5 + -0xc, auStack_24);
    } while (iVar2 != iVar3);
LAB_00a034da:
    iVar2 = fld_0x950_u32();
  }
  if (iVar2 != 0) {
    ::operator delete((void *)(uintptr_t)iVar2);
  }
  iVar3 = fld_0x11c_u32() + -0xc;
  if ((iVar3 != iVar4) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(fld_0x11c_u32() + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3, auStack_24);
  }
  iVar3 = fld_0x118_u32() + -0xc;
  if ((iVar3 != iVar4) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(fld_0x118_u32() + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iVar3, auStack_24);
  }
  if (fld_0x10c_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0x100_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0xf4_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0xe8_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0xdc_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0xc8_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0x9c_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0x80_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0x74_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0x68_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0x5c_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  if (fld_0x50_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  iVar3 = fld_0x28_u32() + -0xc;
  if ((iVar3 != iVar4) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(fld_0x28_u32() + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iVar3, auStack_24);
  }
  if (fld_0x4_u32() != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  return;
}

// ---- ClientAccountMgr @ 00a04124  (_ZN16ClientAccountMgrC1Ev)
ClientAccountMgr::ClientAccountMgr() {
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint8_t auStack_2c [8];

  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)((uintptr_t)iRam00a04458));
  iVar2 = *piVar4;
  iVar3 = iVar2 + 0xc;
  fld_0x4_u32() = 0;
  fld_0x8_u32() = 0;
  fld_0xc_u32() = 0;
  fld_0x10_u32() = 0;
  fld_0x18_u32() = 0;
  fld_0x20_u32() = 0;
  fld_0x24_u32() = 0;
  fld_0x28_u32() = iVar3;
  fld_0x2c_u32() = -1;
  fld_0x30_u32() = 0;
  fld_0x34_u32() = 0;
  fld_0x38_u8() = 0;
  fld_0x3c_u32() = 0;
  fld_0x50_u32() = 0;
  fld_0x54_u32() = 0;
  fld_0x58_u32() = 0;
  fld_0x5c_u32() = 0;
  fld_0x60_u32() = 0;
  fld_0x64_u32() = 0;
  fld_0x68_u32() = 0;
  fld_0x6c_u32() = 0;
  fld_0x70_u32() = 0;
  fld_0x74_u32() = 0;
  fld_0x78_u32() = 0;
  fld_0x7c_u32() = 0;
  fld_0x80_u32() = 0;
  fld_0x84_u32() = 0;
  fld_0x88_u32() = 0;
  fld_0x9c_u32() = 0;
  fld_0xa0_u32() = 0;
  fld_0xa4_u32() = 0;
  fld_0xb4_u32() = -1;
  fld_0xc8_u32() = 0;
  fld_0xcc_u32() = 0;
  fld_0xd0_u32() = 0;
  fld_0xdc_u32() = 0;
  fld_0xe0_u32() = 0;
  fld_0xe4_u32() = 0;
  fld_0xe8_u32() = 0;
  fld_0xec_u32() = 0;
  fld_0xf0_u32() = 0;
  fld_0xf4_u32() = 0;
  fld_0xf8_u32() = 0;
  fld_0xfc_u32() = 0;
  fld_0x100_u32() = 0;
  fld_0x104_u32() = 0;
  fld_0x108_u32() = 0;
  fld_0x10c_u32() = 0;
  fld_0x110_u32() = 0;
  fld_0x114_u32() = 0;
  iVar1 = iRam00a04460;
  fld_0x118_u32() = iVar3;
  stub_func_0x018722e4(((uintptr_t)this) + 0x47, iVar1 + 0xa04206, auStack_2c);
  *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00a04464) = 0;
  fld_0x950_u32() = 0;
  fld_0x954_u32() = 0;
  fld_0x958_u32() = 0;
  *(uint8_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00a04468) = 0;
  fld_0x964_u32() = 0;
  fld_0x968_u32() = 0;
  fld_0x974_u32() = 0;
  iVar1 = iRam00a04470;
  iVar3 = iRam00a0446c + (int)(uintptr_t)this;
  fld_0x96c_u32() = iVar3;
  fld_0x970_u32() = iVar3;
  iVar2 = iVar2 + 0xc;
  *(int *)(uintptr_t)((int)((uintptr_t)this) + iVar1) = iVar2;
  *(int *)(uintptr_t)((int)((uintptr_t)this) + iRam00a04474) = iVar2;
  iVar1 = (uintptr_t)::operator new(0xc);
  fld_0xb8_u32() = iVar1;
  iVar1 = (uintptr_t)::operator new(0xc);
  fld_0xbc_u32() = iVar1;
  iVar1 = (uintptr_t)::operator new(0xc);
  fld_0xc0_u32() = iVar1;
  iVar1 = (uintptr_t)::operator new(0x1c);
  fld_0xc4_u32() = iVar1;
  iVar1 = iRam00a0447c;
  **(int **)(uintptr_t)((uintptr_t)iRam00a04478) = (int)(uintptr_t)this;
  fld_0x40_u32() = -1;
  fld_0x4c_u32() = 0;
  fld_0xd4_u32() = 0;
  stub_Ogre_LogSetCurParam(iVar1 + 0xa042a4, 0x43, 2);
  stub_Ogre_LogMessage((uintptr_t)iRam00a04480, fld_0xd4_u32());
  stub_func_0x0064240c(((uintptr_t)this) + 0x4c, 0, 0x578);
  iVar1 = (uintptr_t)::operator new(0x110);
  fld_0xac_u32() = iVar1;
  iVar1 = (uintptr_t)::operator new(8);
  fld_0xb0_u32() = iVar1;
  fld_0x6b8_u32() = 0;
  iVar1 = iRam00a04488;
  *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00a04484) = 0;
  fld_0x6c0_u32() = 0;
  *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00a0448c) = 0;
  fld_0x6c8_u32() = 0;
  *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00a04490) = 0;
  fld_0x40_u32() = -1;
  fld_0x44_u32() = -1;
  fld_0x48_u32() = -1;
  *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iVar1) = 0;
  fld_0x1c_u8() = 0;
  fld_0x8c_u8() = 0;
  fld_0x90_u32() = -1;
  fld_0x94_u8() = 0;
  iVar1 = *(int *)(uintptr_t)((int)((uintptr_t)this) + iRam00a04494);
  while (iVar1 != 0) {
    stub_func_0x00973928(((uintptr_t)this) + 600, *(uint32_t *)(uintptr_t)(iVar1 + 0xc));
    iVar2 = *(int *)(uintptr_t)(iVar1 + 8);
    ::operator delete((void *)(uintptr_t)iVar1);
    iVar1 = iVar2;
  }
  *(int *)(uintptr_t)((int)((uintptr_t)this) + iRam00a04498) = iVar3;
  *(uint32_t *)(uintptr_t)((int)((uintptr_t)this) + iRam00a04494) = 0;
  fld_0x970_u32() = iVar3;
  fld_0x974_u32() = 0;
  iVar1 = (uintptr_t)::operator new(0x68);
  stub_func_0x0064240c(iVar1, 0, 0x68);
  fld_0x18_u32() = iVar1;
  iVar1 = iRam00a0449c;
  fld_0x124_u32() = 0;
  stub_func_0x0187157c((int)((uintptr_t)this) + iRam00a04470, iVar1 + 0xa0437a);
  stub_func_0x0187157c((int)((uintptr_t)this) + iRam00a04474, (uintptr_t)iRam00a044a0, 0);
  return;
}

// ---- enterGame2New @ 009ff058  (_ZN16ClientAccountMgr13enterGame2NewEv)
void ClientAccountMgr::enterGame2New() {
  fld_0x10_i32() = (uint32_t)(uintptr_t)(**(int **)(uintptr_t)((uintptr_t)iRam009ff098) + iRam009ff094);
  stub_AccountData_init(fld_0xac_u32());
  if (fld_0x2c_i32() == 1) {
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff09c)))->postEnterGame2New((bool)(0),(int)(0));
  }
  fld_0x2c_u32() = (uint32_t)(uintptr_t)(1);
  return;
}

// ---- getMyWorldList @ 009ff0a0  (_ZN16ClientAccountMgr14getMyWorldListEv)
uint32_t ClientAccountMgr::getMyWorldList() {
  return fld_0xb8_u32();
}

// ---- getOpenWorldList @ 009ff0a8  (_ZN16ClientAccountMgr16getOpenWorldListEv)
uint32_t ClientAccountMgr::getOpenWorldList() {
  return fld_0xbc_u32();
}

// ---- getHGWorldList @ 009ff0b0  (_ZN16ClientAccountMgr14getHGWorldListEv)
uint32_t ClientAccountMgr::getHGWorldList() {
  return fld_0xc0_u32();
}

// ---- getMyRecentlyOpenedWorldList @ 009ff0b8  (_ZN16ClientAccountMgr28getMyRecentlyOpenedWorldListEv)
uint32_t ClientAccountMgr::getMyRecentlyOpenedWorldList() {
  return fld_0xc4_u32();
}

// ---- getRoleIcon @ 009ff0c0  (_ZN16ClientAccountMgr11getRoleIconEi)
uint32_t ClientAccountMgr::getRoleIcon(int n1) {
  int *piVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uStack_11c;
  uint8_t auStack_118 [260];

  stub_func_0x00642448(auStack_118, (uintptr_t)iRam009ff180, n1);
  iVar3 = (uintptr_t)iRam009ff184;
  puVar2 = (decltype(puVar2))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar3 + iRam009ff188));
  uVar4 = *puVar2;
  uStack_11c = stub_FixedString_insert(auStack_118, 0xffffffff);
  piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_ResourceManager_blockLoad(uVar4, &uStack_11c, 0));
  stub_FixedString_release(uStack_11c);
  if (piVar1 == (int *)(uintptr_t)0x0) {
    uVar4 = *puVar2;
    uStack_11c = stub_FixedString_insert((uintptr_t)iRam009ff190, 0xffffffff);
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)stub_ResourceManager_blockLoad(uVar4, &uStack_11c, 0));
    stub_FixedString_release(uStack_11c);
    uVar4 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)**(uint32_t **)(uintptr_t)(iVar3 + iRam009ff18c) + 0x50)))
                      ((int *)(uintptr_t)**(uint32_t **)(uintptr_t)(iVar3 + iRam009ff18c),0,piVar1,0,0,0);
    if (piVar1 == (int *)(uintptr_t)0x0) {
      return uVar4;
    }
  }
  else {
    uVar4 = ((FnPtr_t)(*(void **)(uintptr_t)(*(int *)(uintptr_t)**(uint32_t **)(uintptr_t)(iVar3 + iRam009ff18c) + 0x50)))
                      ((int *)(uintptr_t)**(uint32_t **)(uintptr_t)(iVar3 + iRam009ff18c),0,piVar1,0,0,0);
  }
  ((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 4)))(piVar1);
  return uVar4;
}

// ---- getUin @ 009ff194  (_ZN16ClientAccountMgr6getUinEv)
uint32_t ClientAccountMgr::getUin() {
  uint32_t uVar1;

  if (__ptr<uint32_t *>(fld_0x10_u32()) == (uint32_t *)(uintptr_t)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *__ptr<uint32_t *>(fld_0x10_u32());
  }
  return uVar1;
}

// ---- isLogin @ 009ff1a4  (_ZN16ClientAccountMgr7isLoginEv)
bool ClientAccountMgr::isLogin() {
  return fld_0x2c_i32() == 1;
}

// ---- getNickName @ 009ff1b0  (_ZN16ClientAccountMgr11getNickNameEv)
int ClientAccountMgr::getNickName() {
  int iVar1;

  if (fld_0x10_i32() == 0) {
    iVar1 = (uintptr_t)iRam009ff1c0;
  }
  else {
    iVar1 = fld_0x10_i32() + 0x41;
  }
  return iVar1;
}

// ---- getAccountName @ 009ff1c4  (_ZN16ClientAccountMgr14getAccountNameEv)
int ClientAccountMgr::getAccountName() {
  int iVar1;

  if (fld_0x10_i32() == 0) {
    iVar1 = (uintptr_t)iRam009ff1fc;
  }
  else {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam009ff1f4, 0x118, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam009ff1f8, fld_0x10_i32() + 8);
    iVar1 = fld_0x10_i32() + 8;
  }
  return iVar1;
}

// ---- getRoleModel @ 009ff200  (_ZN16ClientAccountMgr12getRoleModelEv)
int ClientAccountMgr::getRoleModel() {
  char cVar1;

  if (fld_0x10_i32() == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = *(char *)(uintptr_t)(fld_0x10_i32() + 0x40);
  }
  return (int)(uintptr_t)cVar1;
}

// ---- getRoleCustomSkin @ 009ff214  (_ZN16ClientAccountMgr17getRoleCustomSkinEv)
int ClientAccountMgr::getRoleCustomSkin() {
  int iVar1;

  if (fld_0x10_i32() == 0) {
    iVar1 = (uintptr_t)iRam009ff224;
  }
  else {
    iVar1 = fld_0x10_i32() + 0x62;
  }
  return iVar1;
}

// ---- getAchievementPoints @ 009ff228  (_ZN16ClientAccountMgr20getAchievementPointsEv)
uint32_t ClientAccountMgr::getAchievementPoints() {
  return *(uint32_t *)(uintptr_t)(fld_0x10_i32() + iRam009ff230);
}

// ---- getAchievementFinishNum @ 009ff234  (_ZN16ClientAccountMgr23getAchievementFinishNumEv)
int ClientAccountMgr::getAchievementFinishNum() {
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;

  iVar3 = fld_0x10_i32();
  if (*(int *)(uintptr_t)(iVar3 + 0x268) < 1) {
    iVar3 = 0;
  }
  else {
    pcVar2 = (decltype(pcVar2))(uintptr_t)((char *)(uintptr_t)(iVar3 + 0x278));
    pcVar4 = (decltype(pcVar4))(uintptr_t)((char *)(uintptr_t)(iVar3 + *(int *)(uintptr_t)(iVar3 + 0x268) * 0x10 + 0x278));
    iVar3 = 0;
    do {
      while (iVar1 = iVar3 + 1, *pcVar2 == '\x03') {
        pcVar2 = (decltype(pcVar2))(uintptr_t)(pcVar2 + 0x10);
        iVar3 = iVar1;
        if (pcVar2 == pcVar4) {
          return iVar1;
        }
      }
      pcVar2 = (decltype(pcVar2))(uintptr_t)(pcVar2 + 0x10);
    } while (pcVar2 != pcVar4);
  }
  return iVar3;
}

// ---- getDiamond @ 009ff278  (_ZN16ClientAccountMgr10getDiamondEv)
uint32_t ClientAccountMgr::getDiamond() {
  return *(uint32_t *)(uintptr_t)(fld_0x10_i32() + iRam009ff280);
}

// ---- getFlower @ 009ff284  (_ZN16ClientAccountMgr9getFlowerEv)
uint32_t ClientAccountMgr::getFlower() {
  return *(uint32_t *)(uintptr_t)(fld_0x10_i32() + iRam009ff28c);
}

// ---- getCredit @ 009ff290  (_ZN16ClientAccountMgr9getCreditEv)
uint32_t ClientAccountMgr::getCredit() {
  return *(uint32_t *)(uintptr_t)(fld_0x10_i32() + iRam009ff298);
}

// ---- uniAchievementFinish @ 009ff29c  (_ZN16ClientAccountMgr20uniAchievementFinishEi)
uint32_t ClientAccountMgr::uniAchievementFinish(int n1) {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar4 = fld_0x10_i32();
  if (*(int *)(uintptr_t)(iVar4 + 0x268) < 1) {
LAB_009ff2d2:
    uVar2 = 0;
  }
  else {
    if (*(int *)(uintptr_t)(iVar4 + 0x270) != n1) {
      iVar3 = 0;
      piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)(iVar4 + 0x280));
      do {
        iVar3 = iVar3 + 1;
        if (iVar3 == *(int *)(uintptr_t)(iVar4 + 0x268)) goto LAB_009ff2d2;
        iVar1 = *piVar5;
        piVar5 = (decltype(piVar5))(uintptr_t)(piVar5 + 4);
      } while (iVar1 != n1);
    }
    uVar2 = 1;
  }
  return uVar2;
}

// ---- findWorldDesc @ 009ff2dc  (_ZN16ClientAccountMgr13findWorldDescEx)
void ClientAccountMgr::findWorldDesc(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint64_t uVar2;

  uVar2 = getMyWorldList();
  iVar1 = stub_WorldList_findWorldDesc((int)(uintptr_t)uVar2, (int)((uint64_t)uVar2 >> 0x20), v2, v3);
  if (iVar1 == 0) {
    uVar2 = getOpenWorldList();
    iVar1 = stub_WorldList_findWorldDesc((int)(uintptr_t)uVar2, (int)((uint64_t)uVar2 >> 0x20), v2, v3);
    if (iVar1 == 0) {
      uVar2 = getHGWorldList();
      stub_WorldList_findWorldDesc((int)(uintptr_t)uVar2, (int)((uint64_t)uVar2 >> 0x20), v2, v3);
    }
  }
  return;
}

// ---- toggleWorldType @ 009ff318  (_ZN16ClientAccountMgr15toggleWorldTypeEx)
uint32_t ClientAccountMgr::toggleWorldType(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  int iVar2;
  uint64_t uVar3;

  uVar3 = (findWorldDesc(0), 0);
  if ((int)(uintptr_t)uVar3 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(uintptr_t)((int)(uintptr_t)uVar3 + 0x10);
    uVar1 = 0;
    if (iVar2 - 4U < 2) {
      uVar1 = stub_ClientCSMgr_alterWorldType(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff358), (int)((uint64_t)uVar3 >> 0x20), v2, v3, 5 - (uint)(iVar2 != 4), 0);
    }
  }
  return uVar1;
}

// ---- getCurWorldDesc @ 009ff35c  (_ZN16ClientAccountMgr15getCurWorldDescEv)
uint32_t ClientAccountMgr::getCurWorldDesc() {
  uint64_t uVar1;
  uint32_t uFound;

  if (fld_0x3c_i32() == 1) {
    uVar1 = getHGWorldList();
    uFound = (uint32_t)(uintptr_t)stub_WorldList_findWorldDesc((int)(uintptr_t)uVar1, (int)((uint64_t)uVar1 >> 0x20), fld_0x30_u32(), fld_0x34_u32());
  }
  else {
    uVar1 = getMyWorldList();
    uFound = (uint32_t)(uintptr_t)stub_WorldList_findWorldDesc((int)(uintptr_t)uVar1, (int)((uint64_t)uVar1 >> 0x20), fld_0x30_u32(), fld_0x34_u32());
  }
  return uFound;
}

// ---- syncWorldDesc @ 009ff384  (_ZN16ClientAccountMgr13syncWorldDescExc)
void ClientAccountMgr::syncWorldDesc(int64_t v1, char c2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  int iVar1;
  uint32_t *puVar2;
  uint32_t *puVar3;
  int iVar4;
  uint64_t uVar5;

  iVar1 = stub_WorldList_getNumWorld(fld_0xb8_u32());
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      while(true) {
        uVar5 = stub_WorldList_getWorldDesc(fld_0xb8_u32(), iVar4);
        puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)uVar5);
        if ((((puVar2 != (uint32_t *)(uintptr_t)0x0) && (puVar2[2] == c2)) && (puVar2[3] == v3)) &&
           (*(char *)(uintptr_t)(puVar2 + 0x4e) != '\x01')) break;
LAB_009ff3bc:
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar1) {
          return;
        }
      }
      *(uint8_t *)(uintptr_t)(puVar2 + 0x4e) = v4;
      puVar3 = (decltype(puVar3))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff430));
      uVar5 = stub_ClientCSMgr_findWorldDesc(*puVar3, (int)((uint64_t)uVar5 >> 0x20), *puVar2, puVar2[1]);
      if ((int)(uintptr_t)uVar5 == 0) goto LAB_009ff3bc;
      iVar4 = iVar4 + 1;
      *(uint8_t *)(uintptr_t)((int)(uintptr_t)uVar5 + iRam009ff434) = v4;
      stub_ClientCSMgr_saveOWDesc(*puVar3, (int)((uint64_t)uVar5 >> 0x20), *puVar2, puVar2[1]);
    } while (iVar4 != iVar1);
  }
  return;
}

// ---- requestEnterGame2New @ 009ff438  (_ZN16ClientAccountMgr20requestEnterGame2NewEv)
int ClientAccountMgr::requestEnterGame2New() {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint8_t auStack_3c [4];
  int iStack_38;
  uint32_t uStack_34;
  int iStack_30;
  uint32_t uStack_2c;
  int iStack_28;
  uint32_t uStack_24;

  piVar6 = (decltype(piVar6))(uintptr_t)(*(int **)(uintptr_t)((uintptr_t)iRam009ff5cc));
  iVar1 = stub_ClientCSMgr_init(*piVar6);
  if (iVar1 != 0) {
    iVar7 = *(int *)(uintptr_t)((uintptr_t)iRam009ff5d0);
    iStack_38 = iVar7 + 0xc;
    iVar4 = *piVar6;
    iStack_30 = iStack_38;
    iStack_28 = iStack_38;
    stub_func_0x01871e84(&iStack_38, iVar4 + 0x30);
    uStack_34 = *(uint32_t *)(uintptr_t)(iVar4 + 0x34);
    stub_func_0x01871e84(&iStack_30, iVar4 + 0x38);
    uStack_2c = *(uint32_t *)(uintptr_t)(iVar4 + 0x3c);
    stub_func_0x01871e84(&iStack_28, iVar4 + 0x40);
    uStack_24 = *(uint32_t *)(uintptr_t)(iVar4 + 0x44);
    piVar5 = (decltype(piVar5))(uintptr_t)(*(int **)(uintptr_t)((uintptr_t)iRam009ff5d4));
    if (*(int *)(uintptr_t)(*piVar5 + 0xb4) == 0) {
      uVar2 = (uintptr_t)::operator new(uRam009ff5e0);
      *(uint32_t *)(uintptr_t)(*piVar5 + 0xb4) = uVar2;
    }
    stub_HttpReportMgr_setLoginUid(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff5d8), *(uint32_t *)(uintptr_t)(*piVar6 + iRam009ff5dc));
    fld_0x2c_u32() = 0;
    iVar4 = iStack_28 + -0xc;
    if ((iVar4 != iVar7) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_28 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(iVar4, auStack_3c);
    }
    iVar4 = iStack_30 + -0xc;
    if ((iVar4 != iVar7) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(iVar4, auStack_3c);
    }
    iVar4 = iStack_38 + -0xc;
    if ((iVar4 != iVar7) && (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_38 + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
      stub_func_0x01871148(iVar4, auStack_3c);
    }
  }
  return iVar1;
}

// ---- createSelectRoleWorld @ 009ff5e8  (_ZN16ClientAccountMgr21createSelectRoleWorldEv)
void ClientAccountMgr::createSelectRoleWorld() {
  uintptr_t v1 = 0;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = iRam009ff680;
  iVar3 = iRam009ff67c;
  stub_ClientCSMgr_checkOWorldDirs(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff678), v1, uRam009ff670, uRam009ff674, 0);
  iVar3 = iVar3 + 0x9ff60a;
  iVar2 = iVar2 + 0x9ff60c;
  iVar1 = stub_func_0x009fee7c(iVar3, iVar2, (uintptr_t)iRam009ff684);
  if ((((iVar1 != 0) && (iVar1 = stub_func_0x009fee7c(iVar3, iVar2, (uintptr_t)iRam009ff688), iVar1 != 0))
      && (iVar1 = stub_func_0x009fee7c(iVar3, iVar2, (uintptr_t)iRam009ff68c), iVar1 != 0)) &&
     ((iVar1 = stub_func_0x009fee7c(iVar3, iVar2, (uintptr_t)iRam009ff690), iVar1 != 0 &&
      (iVar1 = stub_func_0x009fee7c(iVar3, iVar2, (uintptr_t)iRam009ff694), iVar1 != 0)))) {
    stub_func_0x009fee7c(iVar3, iVar2, (uintptr_t)iRam009ff698);
  }
  return;
}

// ---- createNewbieWorld @ 009ff6a0  (_ZN16ClientAccountMgr17createNewbieWorldEi)
void ClientAccountMgr::createNewbieWorld(int n1) {
  int iVar1;
  uint32_t *puVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint64_t uVar6;

  iVar4 = iRam009ff750;
  iVar5 = iRam009ff74c;
  puVar2 = (decltype(puVar2))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff748));
  stub_ClientCSMgr_checkOWorldDirs(*puVar2, n1, uRam009ff740, uRam009ff744, 0);
  iVar5 = iVar5 + 0x9ff6c8;
  iVar4 = iVar4 + 0x9ff6ca;
  iVar1 = stub_func_0x009fee7c(iVar5, iVar4, (uintptr_t)iRam009ff754);
  if ((((iVar1 != 0) && (iVar1 = stub_func_0x009fee7c(iVar5, iVar4, (uintptr_t)iRam009ff758), iVar1 != 0))
      && (iVar1 = stub_func_0x009fee7c(iVar5, iVar4, (uintptr_t)iRam009ff75c), iVar1 != 0)) &&
     (iVar5 = stub_func_0x009fee7c(iVar5, iVar4, (uintptr_t)iRam009ff760), iVar5 != 0)) {
    uVar3 = *puVar2;
    uVar6 = stub_DefManager_getStringDef(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff764), 0x5c);
    stub_ClientCSMgr_createSavedWorld(uVar3, (int)((uint64_t)uVar6 >> 0x20), uRam009ff740, uRam009ff744, (int)(uintptr_t)uVar6, 0, 0, (uintptr_t)iRam009ff768, n1);
  }
  return;
}

// ---- preCreateWorldByTemp @ 009ff770  (_ZN16ClientAccountMgr20preCreateWorldByTempEx)
uint64_t ClientAccountMgr::preCreateWorldByTemp(int64_t v1) {
  int iVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t *puVar4;
  uint64_t uVar5;
  uint8_t auStack_120 [260];

  puVar2 = (decltype(puVar2))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff7d4));
  iVar3 = (uintptr_t)iRam009ff7d8;
  puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff7dc));
  do {
    stub_func_0x0064240c(auStack_120, 0, 0x100);
    uVar5 = stub_ClientCSMgr_getUinOWID(*puVar2);
    stub_func_0x00642448(auStack_120, iVar3, (int)(uintptr_t)uVar5, (int)((uint64_t)uVar5 >> 0x20));
    iVar1 = stub_FileManager_isStdioDirExist(*puVar4, auStack_120);
  } while (iVar1 != 0);
  return uVar5;
}

// ---- requestCreateWorldByTempAsync @ 009ff7e0  (_ZN16ClientAccountMgr29requestCreateWorldByTempAsyncExPKc)
void ClientAccountMgr::requestCreateWorldByTempAsync(int64_t v1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint64_t uVar4;
  uint8_t auStack_24 [4];
  uint8_t auStack_20 [4];
  int iStack_1c;

  uVar4 = getUin();
  if (((int)(uintptr_t)uVar4 < 1) || (v4 == 0)) {
    stub_GameEventQue_postCreateWorldByTmp(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff8d0), (int)((uint64_t)uVar4 >> 0x20), __b_p2, v3, 0, 0, 0xffffffff);
  }
  else {
    piVar2 = (int *)(uintptr_t)::operator new(0x20);
    iVar1 = iRam009ff8cc;
    iVar3 = iRam009ff8c8;
    piVar2[2] = __b_p2;
    piVar2[3] = v3;
    iVar3 = *(int *)(uintptr_t)(iVar3 + 0x9ff814);
    *piVar2 = iVar1 + 0x9ff820;
    piVar2[6] = iVar3 + 0xc;
    piVar2[1] = -1;
    piVar2[4] = 0;
    piVar2[5] = 0;
    stub_func_0x018722e4(&iStack_1c, v4, auStack_20);
    stub_func_0x01870a48(piVar2 + 6, &iStack_1c);
    if ((iStack_1c + -0xc != iVar3) &&
       (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1c + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(iStack_1c + -0xc, auStack_24);
    }
    stub_BGThreadTask_addTask(piVar2);
  }
  return;
}

// ---- createWorldTools @ 009ff8d4  (_ZN16ClientAccountMgr16createWorldToolsExPKc)
uint32_t ClientAccountMgr::createWorldTools(int64_t v1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  return 1;
}

// ---- isExistMod @ 009ff8d8  (_ZN16ClientAccountMgr10isExistModEx)
void ClientAccountMgr::isExistMod(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ModManager_isExistMod(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff8f4), v1, v2, v3, 0);
  return;
}

// ---- canEditMod @ 009ff8f8  (_ZN16ClientAccountMgr10canEditModEx)
char ClientAccountMgr::canEditMod(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  int iVar2;

  iVar1 = stub_ClientCSMgr_findWorldDesc(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff940), v1, v2, v3, v3);
  if ((iVar1 != 0) && ((uint16_t)(*(short *)(uintptr_t)(iVar1 + 0xd0) - 4U) < 3)) {
    iVar2 = *(int *)(uintptr_t)(iVar1 + 0xa0);
    iVar1 = getUin();
    if (iVar2 == iVar1) {
      return '\x01';
    }
    if (*(char *)(uintptr_t)(((uintptr_t)this) + iRam009ff944) != '\0') {
      return *(char *)(uintptr_t)(((uintptr_t)this) + iRam009ff944);
    }
  }
  return '\0';
}

// ---- setCurWorldRecordButton @ 009ff948  (_ZN16ClientAccountMgr23setCurWorldRecordButtonEb)
void ClientAccountMgr::setCurWorldRecordButton(bool b1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t *puVar3;

  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff99c));
  iVar1 = stub_ClientCSMgr_findWorldDesc(*puVar3, b1, fld_0x30_u32(), fld_0x34_u32());
  if (iVar1 != 0) {
    *(char *)(uintptr_t)(iVar1 + 0x370) = (char)(uintptr_t)b1;
    uVar2 = *puVar3;
    if (*(int *)(uintptr_t)(iVar1 + 0x4b80) == 1) {
      stub_ClientCSMgr_setHGWorldListDirty(uVar2, 2, fld_0x30_u32(), fld_0x34_u32(), 0, 2);
    }
    else {
      stub_ClientCSMgr_setWorldListDirty(uVar2, 2, fld_0x30_u32(), fld_0x34_u32(), 0, 2);
    }
  }
  return;
}

// ---- getCurWorldRecordButton @ 009ff9a0  (_ZN16ClientAccountMgr23getCurWorldRecordButtonEv)
uint8_t ClientAccountMgr::getCurWorldRecordButton() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint8_t uVar1;
  int iVar2;

  iVar2 = stub_ClientCSMgr_findWorldDesc(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff9c4), **(uint32_t **)(uintptr_t)((uintptr_t)iRam009ff9c4), fld_0x30_u32(), fld_0x34_u32(), v3);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(uint8_t *)(uintptr_t)(iVar2 + 0x370);
  }
  return (uint8_t)(uVar1);
}

// ---- setSupportLang @ 009ff9c8  (_ZN16ClientAccountMgr14setSupportLangExi)
void ClientAccountMgr::setSupportLang(int64_t v1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t *puVar4;
  uint64_t uVar5;

  puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffa1c));
  uVar5 = stub_ClientCSMgr_findWorldDesc(*puVar4);
  uVar3 = (uint32_t)((uint64_t)uVar5 >> 0x20);
  iVar1 = (int)(uintptr_t)uVar5;
  if (iVar1 != 0) {
    *(uint32_t *)(uintptr_t)(iVar1 + 0x374) = v4;
    uVar2 = *puVar4;
    if (*(int *)(uintptr_t)(iVar1 + 0x4b80) == 1) {
      stub_ClientCSMgr_setHGWorldListDirty(uVar2, uVar3, n2, v3, 0, 2);
    }
    else {
      stub_ClientCSMgr_setWorldListDirty(uVar2, uVar3, n2, v3, 0, 2);
    }
  }
  return;
}

// ---- getWorldSupportLang @ 009ffa20  (_ZN16ClientAccountMgr19getWorldSupportLangEx)
uint32_t ClientAccountMgr::getWorldSupportLang(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  int iVar2;
  uint64_t uVar3;

  iVar2 = v3;
  if (v2 == 0 && v3 == 0) {
    v2 = fld_0x30_i32();
    iVar2 = fld_0x34_i32();
  }
  iVar2 = stub_ClientCSMgr_findWorldDesc(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffa78), *(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffa78), v2, iVar2, v3);
  if (iVar2 == 0) {
    stub_ClientManager_getGameData(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffa7c), (uintptr_t)iRam009ffa80);
    uVar3 = __aeabi_i2d();
    stub_func_0x00642550(uRam009ffa70, uRam009ffa74, (int)(uintptr_t)uVar3, (int)((uint64_t)uVar3 >> 0x20));
    uVar1 = __aeabi_d2iz();
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(iVar2 + 0x374);
  }
  return uVar1;
}

// ---- setArchiveLang @ 009ffa88  (_ZN16ClientAccountMgr14setArchiveLangExi)
void ClientAccountMgr::setArchiveLang(int64_t v1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t *puVar4;
  uint64_t uVar5;

  puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffadc));
  uVar5 = stub_ClientCSMgr_findWorldDesc(*puVar4);
  uVar3 = (uint32_t)((uint64_t)uVar5 >> 0x20);
  iVar1 = (int)(uintptr_t)uVar5;
  if (iVar1 != 0) {
    *(uint32_t *)(uintptr_t)(iVar1 + 0x37c) = v4;
    uVar2 = *puVar4;
    if (*(int *)(uintptr_t)(iVar1 + 0x4b80) == 1) {
      stub_ClientCSMgr_setHGWorldListDirty(uVar2, uVar3, n2, v3, 0, 2);
    }
    else {
      stub_ClientCSMgr_setWorldListDirty(uVar2, uVar3, n2, v3, 0, 2);
    }
  }
  return;
}

// ---- setMultiLangName @ 009ffae0  (_ZN16ClientAccountMgr16setMultiLangNameExPKc)
void ClientAccountMgr::setMultiLangName(int64_t v1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t in_r3;
  uint32_t *puVar2;
  uint32_t in_stack_00000000;

  puVar2 = (decltype(puVar2))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffb0c));
  iVar1 = stub_ClientCSMgr_findWorldDesc(*puVar2);
  if (iVar1 != 0) {
    MyStringCpy(iVar1 + 0x380, 1000, in_stack_00000000, 0x380, in_r3);
    stub_ClientCSMgr_saveOWMultiLang(*puVar2, iVar1);
  }
  return;
}

// ---- setMultiLangDesc @ 009ffb10  (_ZN16ClientAccountMgr16setMultiLangDescExPKc)
void ClientAccountMgr::setMultiLangDesc(int64_t v1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t in_r3;
  uint32_t *puVar2;
  uint32_t in_stack_00000000;

  puVar2 = (decltype(puVar2))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffb3c));
  iVar1 = stub_ClientCSMgr_findWorldDesc(*puVar2);
  if (iVar1 != 0) {
    MyStringCpy(iVar1 + 0x768, 0x4000, in_stack_00000000, 0x768, in_r3);
    stub_ClientCSMgr_saveOWMultiLang(*puVar2, iVar1);
  }
  return;
}

// ---- setHeadFrameId @ 009ffb40  (_ZN16ClientAccountMgr14setHeadFrameIdEi)
void ClientAccountMgr::setHeadFrameId(int n1) {
  if (n1 == 0) {
    n1 = 1;
  }
  fld_0x14_i32() = (uint32_t)(uintptr_t)(n1);
  return;
}

// ---- getRoleSkinModel @ 009ffb4c  (_ZN16ClientAccountMgr16getRoleSkinModelEv)
int ClientAccountMgr::getRoleSkinModel() {
  int iVar1;

  if (fld_0x10_i32() == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(uintptr_t)(fld_0x10_i32() + 0x61);
  }
  return iVar1;
}

// ---- requestConnectWorld @ 009ffb5c  (_ZN16ClientAccountMgr19requestConnectWorldEiPKciii)
uint32_t ClientAccountMgr::requestConnectWorld(int n1, uintptr_t p2, int n3, int n4, int n5) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint8_t auStack_a0 [132];

  iVar1 = stub_GameNetManager_getInstance();
  iVar2 = iRam009ffbfc;
  if (iVar1 == 0) {
    stub_func_0x00642460(auStack_a0, 0x80, (uintptr_t)iRam009ffc10, uRam009ffc14, (uintptr_t)iRam009ffc0c);
    uVar3 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar3, (uintptr_t)iRam009ffc18, (uintptr_t)iRam009ffc1c, auStack_a0);
    uVar3 = 0;
  }
  else {
    fld_0xd4_u32() = 2;
    stub_Ogre_LogSetCurParam(iVar2 + 0x9ffb84, uRam009ffc00, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam009ffc04, fld_0xd4_u32());
    iVar2 = stub_GameNetManager_startClient(iVar1, *__ptr<uint32_t *>(fld_0x10_u32()), n1, __b_p2, n4, n3, n5);
    uVar3 = 0;
    if (iVar2 != 0) {
      stub_DownloadManager_BreakAllLoad(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffc08));
      uVar3 = 1;
    }
  }
  return uVar3;
}

// ---- requestJoinWorld @ 009ffc20  (_ZN16ClientAccountMgr16requestJoinWorldEi)
int ClientAccountMgr::requestJoinWorld(int n1) {
  int iVar1;
  uint32_t uVar2;
  uint8_t auStack_90 [132];

  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 == 0) {
    stub_func_0x00642460(auStack_90, 0x80, (uintptr_t)iRam009ffcd4, uRam009ffcd8, (uintptr_t)iRam009ffcd0);
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam009ffcdc, (uintptr_t)iRam009ffce0, auStack_90);
    iVar1 = 0;
  }
  else {
    iVar1 = stub_GameNetManager_afterJoinRoom(iVar1, n1);
    if (iVar1 == 0) {
      stub_func_0x00642460(auStack_90, 0x80, (uintptr_t)iRam009ffcc0, uRam009ffcc4, (uintptr_t)iRam009ffcbc);
      uVar2 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam009ffcc8, (uintptr_t)iRam009ffccc, auStack_90)
      ;
    }
    else {
      fld_0x30_u32() = 0;
      fld_0x34_u32() = 0;
      fld_0x3c_u32() = 0;
      stub_ClientManager_gotoGame(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffcb4), (uintptr_t)iRam009ffcb8);
    }
  }
  return iVar1;
}

// ---- requestLockOWorld @ 009ffce4  (_ZN16ClientAccountMgr17requestLockOWorldEx)
void ClientAccountMgr::requestLockOWorld(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ClientCSMgr_lockOWorld(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffcf8), v1, v2, v3, v3);
  return;
}

// ---- requestOpenOWorld @ 009ffcfc  (_ZN16ClientAccountMgr17requestOpenOWorldExiiPKcS1_icS1_S1_iiii)
void ClientAccountMgr::requestOpenOWorld(int64_t v1, int n2, int n3, uintptr_t p4, uintptr_t p5, int n6, char c7, uintptr_t p8, uintptr_t p9, int n10, int n11, int n12, int n13) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p8 = (uintptr_t)p8;
  uintptr_t __b_p9 = (uintptr_t)p9;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint32_t *puVar3;
  uint64_t uVar4;

  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffd9c));
  uVar4 = stub_ClientCSMgr_findWorldDesc(*puVar3, v1, n2, n3);
  iVar2 = (int)((uint64_t)uVar4 >> 0x20);
  iVar1 = (int)(uintptr_t)uVar4;
  if ((iVar1 != 0) && (0 < n13)) {
    iVar2 = *(int *)(uintptr_t)(iVar1 + iRam009ffda0);
    if (((int *)(uintptr_t)(iVar1 + iRam009ffda0))[1] == 0 && iVar2 == 0) {
      uVar4 = stub_ArchiveTempMgr_GetInstancePtr();
      stub_ArchiveTempMgr_Create((int)(uintptr_t)uVar4, (int)((uint64_t)uVar4 >> 0x20), n2, n3, *__ptr<uint32_t *>(fld_0x10_u32()), *(uint32_t *)(uintptr_t)(iVar1 + 0x4b80));
      iVar2 = extraout_r1;
    }
  }
  stub_ClientCSMgr_openOWorld(*puVar3, iVar2, n2, n3, __b_p4, __b_p5, n6, c7, __b_p8, (intptr_t)__b_p9, n10, n11, n12, n13, v14, v15);
  return;
}

// ---- requestPauseOpenWorld @ 009ffda4  (_ZN16ClientAccountMgr21requestPauseOpenWorldEx)
void ClientAccountMgr::requestPauseOpenWorld(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ClientCSMgr_pauseOpenWorld(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffdb8), v1, v2, v3, v3);
  return;
}

// ---- requestContinueOpenWorld @ 009ffdbc  (_ZN16ClientAccountMgr24requestContinueOpenWorldEx)
void ClientAccountMgr::requestContinueOpenWorld(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ClientCSMgr_continueOpenWorld(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffdd0), v1, v2, v3, v3);
  return;
}

// ---- requestAbortOpenWorld @ 009ffdd4  (_ZN16ClientAccountMgr21requestAbortOpenWorldEx)
void ClientAccountMgr::requestAbortOpenWorld(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ClientCSMgr_abortOpenWorld(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffde8), v1, v2, v3, v3);
  return;
}

// ---- isGradeOW @ 009ffdec  (_ZN16ClientAccountMgr9isGradeOWEx)
void ClientAccountMgr::isGradeOW(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ClientCSMgr_isGradedOW(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffe00), v1, v2, v3, v3);
  return;
}

// ---- addFeedBack @ 009ffe04  (_ZN16ClientAccountMgr11addFeedBackEv)
void ClientAccountMgr::addFeedBack() {
  stub_ClientCSMgr_addFeedBack(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffe14));
  return;
}

// ---- getFeedBack @ 009ffe18  (_ZN16ClientAccountMgr11getFeedBackEv)
void ClientAccountMgr::getFeedBack() {
  stub_ClientCSMgr_getFeedBack(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffe28));
  return;
}

// ---- getWater @ 009ffe2c  (_ZN16ClientAccountMgr8getWaterEi)
void ClientAccountMgr::getWater(int n1) {
  stub_ClientCSMgr_getFriendChestWater(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffe3c));
  return;
}

// ---- getWorms @ 009ffe40  (_ZN16ClientAccountMgr8getWormsEi)
void ClientAccountMgr::getWorms(int n1) {
  stub_ClientCSMgr_getFriendChestWorms(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffe50));
  return;
}

// ---- addWater @ 009ffe54  (_ZN16ClientAccountMgr8addWaterEii)
void ClientAccountMgr::addWater(int n1, int n2) {
  stub_ClientCSMgr_addFriendChestWater(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffe64));
  return;
}

// ---- addWorms @ 009ffe68  (_ZN16ClientAccountMgr8addWormsEii)
void ClientAccountMgr::addWorms(int n1, int n2) {
  stub_ClientCSMgr_addFriendChestWorms(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffe78));
  return;
}

// ---- addMyChat @ 009ffe7c  (_ZN16ClientAccountMgr9addMyChatEiPc)
void ClientAccountMgr::addMyChat(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  stub_ClientCSMgr_addFriendChat(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffe8c));
  return;
}

// ---- getFansMsgNum @ 009ffe90  (_ZN16ClientAccountMgr13getFansMsgNumEv)
void ClientAccountMgr::getFansMsgNum() {
  stub_ClientCSMgr_getFansMsgNum(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffea0));
  return;
}

// ---- getFansInfo @ 009ffea4  (_ZN16ClientAccountMgr11getFansInfoEii)
void ClientAccountMgr::getFansInfo(int n1, int n2) {
  stub_ClientCSMgr_getFansInfo(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffeb4));
  return;
}

// ---- removeFans @ 009ffeb8  (_ZN16ClientAccountMgr10removeFansEi)
void ClientAccountMgr::removeFans(int n1) {
  stub_ClientCSMgr_removeFans(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffec8));
  return;
}

// ---- getSvrTime @ 009ffecc  (_ZN16ClientAccountMgr10getSvrTimeEv)
void ClientAccountMgr::getSvrTime() {
  stub_ClientCSMgr_getSvrTime(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffedc));
  return;
}

// ---- requestMemoOWorld @ 009ffee0  (_ZN16ClientAccountMgr17requestMemoOWorldExPKc)
void ClientAccountMgr::requestMemoOWorld(int64_t v1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  stub_ClientBuddyMgr_memoOWorld(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009ffefc), v1, __b_p2, v3, v4);
  return;
}

// ---- requestChangeOWorldName @ 009fff00  (_ZN16ClientAccountMgr23requestChangeOWorldNameExPKc)
void ClientAccountMgr::requestChangeOWorldName(int64_t v1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  stub_ClientCSMgr_changeOWorldName(**(uint32_t **)(uintptr_t)((uintptr_t)iRam009fff1c), v1, __b_p2, v3, v4);
  return;
}

// ---- requestDownWorld @ 009fff20  (_ZN16ClientAccountMgr16requestDownWorldExi)
uint32_t ClientAccountMgr::requestDownWorld(int64_t v1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint32_t *puVar8;
  uint uVar9;
  uint64_t uVar10;

  iVar2 = (uintptr_t)iRam00a0014c;
  if (v4 == 1) {
    uVar10 = ((ClientBuddyMgr*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a0015c)))->getWatchBuddyInfo();
    if (((int)(uintptr_t)uVar10 != 0) &&
       (iVar2 = stub_BuddyInfo_getBuddyOWorld((int)(uintptr_t)uVar10, (int)((uint64_t)uVar10 >> 0x20), n2, v3), iVar2 != 0
       )) {
      return 1;
    }
  }
  else if (v4 == 2) {
    iVar7 = fld_0x68_i32();
    iVar3 = fld_0x6c_i32();
    iVar6 = 0;
    uVar9 = 0;
    if ((((iVar3 - iVar7 )>> 3)) * 0x3b86686f != 0) {
      do {
        if ((*(int *)(uintptr_t)(iVar7 + iVar6) == n2) && (((int *)(uintptr_t)(iVar7 + iVar6))[1] == v3)) {
          iVar3 = stub_ClientCSMgr_getOthersOWorld(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a00154));
          if (iVar3 != 0) {
            return 1;
          }
          iVar7 = fld_0x68_i32();
          iVar3 = fld_0x6c_i32();
        }
        uVar9 = uVar9 + 1;
        iVar6 = iVar6 + iRam00a00150;
      } while (uVar9 < (uint)((((iVar3 - iVar7 )>> 3)) * -0x3b86686f));
    }
  }
  else if (v4 == 3) {
    iVar3 = fld_0x80_i32();
    if ((((fld_0x84_i32() - iVar3 )>> 3)) * 0x3b86686f != 0) {
      iVar7 = 0;
      uVar9 = 0;
      do {
        if (((*(int *)(uintptr_t)(iVar3 + iVar7) == n2) && (((int *)(uintptr_t)(iVar3 + iVar7))[1] == v3)) &&
           (iVar3 = stub_ClientCSMgr_getOthersOWorld(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a00154)),
           iVar3 != 0)) {
          return 1;
        }
        iVar3 = fld_0x80_i32();
        uVar9 = uVar9 + 1;
        iVar7 = iVar7 + iRam00a00150;
      } while (uVar9 < (uint)((((fld_0x84_i32() - iVar3 )>> 3)) * -0x3b86686f));
    }
  }
  else if (v4 == 4) {
    puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar2 + iRam00a00154));
    iVar2 = stub_ClientCSMgr_findWorldDesc(*puVar8, v1, n2, v3);
    if (iVar2 != 0) {
      if (*(char *)(uintptr_t)(iVar2 + iRam00a00158) != '\x03') {
        uVar1 = stub_ClientCSMgr_getOthersOWorld(*puVar8);
        return uVar1;
      }
      *(uint8_t *)(uintptr_t)(iVar2 + iRam00a00158) = 5;
      *(uint32_t *)(uintptr_t)(iVar2 + 0x2ec) = 0;
      *(uint8_t *)(uintptr_t)(iVar2 + iRam00a00160) = 0;
      if (*(int *)(uintptr_t)(iVar2 + 0x4b80) == 1) {
        stub_ClientCSMgr_setHGWorldListDirty(*puVar8, iVar2, n2, v3, 0, 2);
        return 1;
      }
      stub_ClientCSMgr_setWorldListDirty(*puVar8, iVar2, n2, v3);
      return 1;
    }
    piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0x68_u32()));
    iVar2 = (((fld_0x6c_i32() - (int)(uintptr_t)piVar4 )>> 3)) * -0x3b86686f;
    if (iVar2 != 0) {
      if ((*piVar4 != n2) || (piVar4[1] != v3)) {
        iVar3 = 0;
        piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar4 + iRam00a00150));
        do {
          piVar4 = (decltype(piVar4))(uintptr_t)(piVar5);
          iVar3 = iVar3 + 1;
          if (iVar3 == iVar2) {
            return 0;
          }
          piVar5 = (decltype(piVar5))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar4 + iRam00a00150));
        } while ((*(int *)(uintptr_t)((int)(uintptr_t)piVar5 + iRam00a00164) != n2) ||
                (((int *)(uintptr_t)((int)(uintptr_t)piVar5 + iRam00a00164))[1] != v3));
      }
      uVar1 = stub_ClientCSMgr_getMyNewOWorld(*puVar8, piVar4);
      return uVar1;
    }
  }
  return 0;
}

// ---- isFreeze @ 00a00168  (_ZN16ClientAccountMgr8isFreezeEv)
void ClientAccountMgr::isFreeze() {
  stub_ClientCSMgr_isFreeze(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00178));
  return;
}

// ---- getBuddyNum @ 00a0017c  (_ZN16ClientAccountMgr11getBuddyNumEv)
uint32_t ClientAccountMgr::getBuddyNum() {
  return *(uint32_t *)(uintptr_t)(fld_0x24_i32() + 0xc);
}

// ---- getFansNum @ 00a00184  (_ZN16ClientAccountMgr10getFansNumEv)
uint32_t ClientAccountMgr::getFansNum() {
  return *(uint32_t *)(uintptr_t)(fld_0x24_i32() + 4);
}

// ---- getBlueVipIconStr @ 00a0018c  (_ZN16ClientAccountMgr17getBlueVipIconStrEi)
uint32_t ClientAccountMgr::getBlueVipIconStr(int n1) {
  stub_ClientCSMgr_getBlueVipIconStr(this, **(uint32_t **)(uintptr_t)((uintptr_t)iRam00a001a0));
  return (uint32_t)(uintptr_t)(this);
}

// ---- updateMyWorld @ 00a001a4  (_ZN16ClientAccountMgr13updateMyWorldEx)
void ClientAccountMgr::updateMyWorld(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t extraout_r1;
  uint64_t uVar2;

  uVar2 = getMyWorldList();
  uVar2 = stub_WorldList_findWorldDesc((int)(uintptr_t)uVar2, (int)((uint64_t)uVar2 >> 0x20), v2, v3);
  if (((int)(uintptr_t)uVar2 != 0) &&
     (iVar1 = stub_ClientCSMgr_findWorldDesc(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00200), (int)((uint64_t)uVar2 >> 0x20), v2, v3), iVar1 != 0)) {
    CopyMyWorldData((int)(uintptr_t)uVar2, iVar1);
    stub_GameEventQue_postWorldChange(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00204), extraout_r1, v2, v3, *(uint32_t *)(uintptr_t)(iVar1 + 200), *(uint32_t *)(uintptr_t)(iVar1 + 0xcc), *(uint32_t *)(uintptr_t)(iVar1 + iRam00a00208));
  }
  return;
}

// ---- updateMyWorldList @ 00a0020c  (_ZN16ClientAccountMgr17updateMyWorldListEb)
void ClientAccountMgr::updateMyWorldList(bool b1) {
  uint32_t uVar1;

  uVar1 = getMyWorldList();
  stub_WorldList_initMy(uVar1, **(int **)(uintptr_t)((uintptr_t)iRam00a0023c) + 0x98);
  if (b1 != 0) {
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00240)))->postWorldListChange((bool)(1),(int)(0));
  }
  return;
}

// ---- doCreateWorld @ 00a00244  (_ZN16ClientAccountMgr13doCreateWorldEP9tagOWorldxPKcb)
uintptr_t ClientAccountMgr::doCreateWorld(uintptr_t p1, int64_t v2, uintptr_t p3, bool b4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint8_t *puVar1;
  int iVar2;
  uint8_t uVar3;
  uint16_t uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  char *pcVar8;
  int iVar9;
  uint32_t *puVar10;
  int iVar11;
  uint32_t uVar12;
  uint8_t *puVar13;
  int iVar14;
  int iVar15;
  int64_t lVar16;
  uint8_t uStack0000006c;
  uint8_t uStack00000074;
  uint8_t uStack00000078;
  uint8_t uStack0000007a;
  uint8_t uStack0000013c;
  uint8_t uStack00000144;
  uint8_t uStack00000146;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar6 = iRam00a0041c;
  puVar10 = (decltype(puVar10))(uintptr_t)((uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a00420 + (uintptr_t)iRam00a0041c));
  pcVar8 = (decltype(pcVar8))(uintptr_t)((char *)(uintptr_t)*puVar10);
  *(uint *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + (uintptr_t)iRam00a0041c) = (uint32_t)(uintptr_t)((uint)*(uint8_t *)(uintptr_t)(puVar10 + 1));
  if (((__b_p1 == 0) ||
      (iVar5 = (findWorldDesc((uintptr_t)(this)), 0), iVar5 == 0)) ||
     (pcVar8 == (char *)(uintptr_t)0x0)) {
    lVar16 = -1;
  }
  else {
    puVar1 = (decltype(puVar1))(uintptr_t)(&uStack0000006c+ iVar6);
    stub_func_0x0064240c(puVar1, 0, uRam00a00424);
    stub_func_0x0064237c(&uStack00000144 + iVar6, __b_p1 + 0x36, 0x108);
    sVar7 = *(short *)(uintptr_t)(__b_p1 + 0x34);
    if (sVar7 == 5) {
      sVar7 = 4;
    }
    *(short *)(uintptr_t)(&uStack0000013c + iVar6) = sVar7;
    if (*pcVar8 == '\0') {
      puVar13 = (decltype(puVar13))(uintptr_t)(&uStack00000074+ iVar6);
      *(uint32_t *)(uintptr_t)(&uStack00000074 + iVar6) = uRam00a0044c;
      (&uStack0000007a)[iVar6] = 0;
      *(short *)(uintptr_t)(&uStack00000078 + iVar6) = (short)(uintptr_t)uRam00a00450;
    }
    else {
      puVar13 = (decltype(puVar13))(uintptr_t)(&uStack00000074+ iVar6);
      MyStringCpy(puVar13, 0x40, pcVar8);
    }
    iVar9 = (int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0;
    stub_func_0x0064240c(iVar9, 0, 0x88);
    stub_func_0x0064237c(iVar9, iVar5 + 0xa8, 0x88);
    uVar3 = getRoleModel();
    *(uint8_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec) = uVar3;
    uVar4 = WriteWorldCreateData(iVar9, &uStack00000146 + iVar6);
    *(uint16_t *)(uintptr_t)(&uStack00000144 + iVar6) = uVar4;
    if (*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) == 0) {
      iVar9 = *(int *)(uintptr_t)((intptr_t)__b_p1 + iRam00a00428);
      iVar11 = ((int *)(uintptr_t)((intptr_t)__b_p1 + iRam00a00428))[1];
      if ((iVar11 < 1) && ((iVar11 != 0 || (iVar9 == 0)))) {
        iVar9 = __fldd((uintptr_t)__b_p1, (0x32) * 4);
        iVar11 = __fldd((uintptr_t)__b_p1, (0x33) * 4);
        iVar14 = iVar9;
        iVar15 = iVar11;
      }
      else {
        iVar14 = __fldd((uintptr_t)__b_p1, (0x32) * 4);
        iVar15 = __fldd((uintptr_t)__b_p1, (0x33) * 4);
      }
      iVar2 = iVar6 + -0x1c;
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a0042c + iVar2 + 0x7ffffffc) = iVar9;
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a00430 + iVar2 + 0x7ffffffc) = iVar11;
      *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar6 + 0x4be4) = iVar14;
      *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a00434 + iVar2 + 0x7ffffffc) = iVar15;
      puVar1[iRam00a00438] = *(char *)(uintptr_t)((intptr_t)__b_p1 + iRam00a00438) == '\x01';
    }
    else {
      MyStringCpy(puVar13, 0x40, *(uint32_t *)(uintptr_t)(iVar5 + 0x14));
      MyStringCpy((int)(uintptr_t)register0x00000054 + iVar6 + 0x254, 0x100, *(uint32_t *)(uintptr_t)(iVar5 + 0x48));
    }
    lVar16 = stub_ClientCSMgr_createWorld(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a0043c), puVar1, v2, __b_p3);
    if (lVar16 < 1) {
      stub_Ogre_LogSetCurParam((uintptr_t)iRam00a00454, uRam00a00458, 2);
      stub_Ogre_LogMessage((uintptr_t)iRam00a0045c);
      lVar16 = 0;
    }
    else {
      if (*(int *)(uintptr_t)(iVar5 + 0x10) == 0) {
        iVar5 = (uintptr_t)iRam00a00444;
        uVar12 = **(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00440);
        iVar6 = ((ClientManager*)(uintptr_t)(uVar12))->getStatistics((uintptr_t)(iVar5));
        ((ClientManager*)(uintptr_t)(uVar12))->setStatistics((uintptr_t)(iVar5),(int)(iVar6 + 1),(bool)(0));
      }
      updateMyWorldList(0);
    }
  }
  return lVar16;
}

// ---- doCreateWorldForEducation @ 00a00460  (_ZN16ClientAccountMgr25doCreateWorldForEducationEP9tagOWorldxPKc)
void ClientAccountMgr::doCreateWorldForEducation(uintptr_t p1, int64_t v2, uintptr_t p3) {
  doCreateWorld(0, 0, 0, 0);
  return;
}

// ---- updateHGWorld @ 00a00474  (_ZN16ClientAccountMgr13updateHGWorldEx)
void ClientAccountMgr::updateHGWorld(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint64_t uVar2;

  uVar2 = getHGWorldList();
  uVar2 = stub_WorldList_findWorldDesc((int)(uintptr_t)uVar2, (int)((uint64_t)uVar2 >> 0x20), v2, v3);
  if (((int)(uintptr_t)uVar2 != 0) &&
     (iVar1 = stub_ClientCSMgr_findHGWorldDesc(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a004a8), (int)((uint64_t)uVar2 >> 0x20), v2, v3), iVar1 != 0)) {
    CopyMyWorldData((int)(uintptr_t)uVar2);
  }
  return;
}

// ---- updateHGWorldList @ 00a004ac  (_ZN16ClientAccountMgr17updateHGWorldListEv)
void ClientAccountMgr::updateHGWorldList() {
  uint32_t uVar1;
  uint32_t extraout_r2;
  uint32_t in_r3;

  uVar1 = getHGWorldList();
  stub_WorldList_initMy(uVar1, **(int **)(uintptr_t)((uintptr_t)iRam00a004c8) + iRam00a004cc, extraout_r2, iRam00a004cc, in_r3);
  return;
}

// ---- performResumeUpdateMyWorldList @ 00a004d0  (_ZN16ClientAccountMgr30performResumeUpdateMyWorldListEv)
void ClientAccountMgr::performResumeUpdateMyWorldList() {
  int *piVar1;

  piVar1 = (decltype(piVar1))(uintptr_t)(*(int **)(uintptr_t)((uintptr_t)iRam00a004f4));
  if (*piVar1 != 0) {
    stub_ClientCSMgr_performScanOwId();
    stub_ClientCSMgr_performScanHGOwId(*piVar1);
  }
  updateMyWorldList(1);
  return;
}

// ---- validateName @ 00a004f8  (_ZN16ClientAccountMgr12validateNameEPc)
void ClientAccountMgr::validateName(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  char cVar1;

  if (__b_p1 != 0) {
    cVar1 = __fldd((uintptr_t)__b_p1, 0);
    while (cVar1 != '\0') {
      while (1 < (uint8_t)(cVar1 - 0x23U)) {
        __b_p1 = (uintptr_t) __b_p1 + 1;
        cVar1 = __fldd((uintptr_t)__b_p1, 0);
        if (cVar1 == '\0') {
          return;
        }
      }
      __fldd((uintptr_t)__b_p1, 0) = '=';
      __b_p1 = (uintptr_t) __b_p1 + 1;
      cVar1 = __fldd((uintptr_t)__b_p1, 0);
    }
  }
  return;
}

// ---- getBuddyInfo @ 00a00524  (_ZN16ClientAccountMgr12getBuddyInfoEi)
int ClientAccountMgr::getBuddyInfo(int n1) {
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while(true) {
    iVar1 = getBuddyNum();
    if (iVar1 <= iVar2) {
      return 0;
    }
    if (*(int *)(uintptr_t)(fld_0x24_i32() + iVar2 * 0x27c + 0x10) == n1) break;
    iVar2 = iVar2 + 1;
  }
  return fld_0x24_i32() + iVar2 * 0x27c + 0x10;
}

// ---- getSelfBuddyInfo @ 00a00558  (_ZN16ClientAccountMgr16getSelfBuddyInfoEv)
uint32_t * ClientAccountMgr::getSelfBuddyInfo() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  fld_0x0_u32() = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(v1 + 0x6d0));
  stub_func_0x0064237c(((uintptr_t)this) + 2, v1 + 0x6d8, uRam00a00584, 0x6d8, v3);
  fld_0x22c_u32() = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(v1 + iRam00a00588));
  return (uint32_t *)(uintptr_t)this;
}

// ---- getSelfBuddyInfoEx @ 00a0058c  (_ZN16ClientAccountMgr18getSelfBuddyInfoExEv)
uint32_t ClientAccountMgr::getSelfBuddyInfoEx() {
  static uintptr_t __sret[16];
  stub_func_0x0064237c(__sret, ((uintptr_t)this) + 0x6d0, 0x27c);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- isSameDay @ 00a005a4  (_ZN16ClientAccountMgr9isSameDayEiib)
bool ClientAccountMgr::isSameDay(int n1, int n2, bool b3) {
  int iVar1;
  uint uStack_70;
  uint uStack_6c;
  uint8_t auStack_68 [20];
  int iStack_54;
  int iStack_4c;
  uint8_t auStack_3c [20];
  int iStack_28;
  int iStack_20;

  iVar1 = 0;
  if (b3 == 0) {
    iVar1 = iRam00a005f4;
  }
  uStack_70 = n1 - iVar1 &(( ~(n1 - iVar1) )>> 0x1f);
  uStack_6c = n2 - iVar1 &(( ~(n2 - iVar1) )>> 0x1f);
  stub_func_0x006424b4(&uStack_70, auStack_68);
  stub_func_0x006424b4(&uStack_6c, auStack_3c);
  return iStack_54 == iStack_28 && iStack_4c == iStack_20;
}

// ---- isSameWeek @ 00a005f8  (_ZN16ClientAccountMgr10isSameWeekEii)
void ClientAccountMgr::isSameWeek(int n1, int n2) {
  int iVar1;
  int iVar2;
  int iStack_70;
  int iStack_6c;
  uint8_t auStack_68 [24];
  int iStack_50;
  uint8_t auStack_3c [24];
  int iStack_24;

  iStack_6c = n1 + iRam00a00680;
  iStack_70 = n2 + iRam00a00680;
  stub_func_0x006424b4(&iStack_70, auStack_68);
  stub_func_0x006424b4(&iStack_6c, auStack_3c);
  iVar1 = iRam00a00688;
  if (iStack_24 != 0) {
    iVar1 = (1 - iStack_24) * 0x15180;
  }
  if (iStack_50 == 0) {
    iVar2 = iRam00a00688;
  }
  else {
    iVar2 = (1 - iStack_50) * 0x15180;
  }
  isSameDay(iVar2 + iStack_70 + iRam00a00684, iVar1 + iStack_6c + iRam00a00684, 0);
  return;
}

// ---- initHistoryData @ 00a0068c  (_ZN16ClientAccountMgr15initHistoryDataEv)
void ClientAccountMgr::initHistoryData() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t *puVar4;

  puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a006d4));
  uVar1 = stub_ClientCSMgr_getHistoryResetTime(*puVar4);
  uVar2 = stub_ClientCSMgr_getSvrTime(*puVar4);
  iVar3 = isSameDay((uintptr_t)(this), uVar1, uVar2);
  if (iVar3 == 0) {
    stub_ClientCSMgr_clearGrade(*puVar4);
    stub_ClientCSMgr_randomFriendChestData(*puVar4);
    stub_ClientCSMgr_clearFeedBack(*puVar4);
    stub_ClientCSMgr_setHistoryResetTime(*puVar4, uVar2);
  }
  return;
}

// ---- initSelfBuddyInfo @ 00a006d8  (_ZN16ClientAccountMgr17initSelfBuddyInfoEv)
void ClientAccountMgr::initSelfBuddyInfo() {
  uint8_t uVar1;
  uint32_t uVar2;

  stub_func_0x0064240c(((uintptr_t)this) + 0x6d0, 0, 0x27c);
  uVar2 = getCredit();
  *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a00740) = (uint32_t)(uintptr_t)(uVar2);
  uVar2 = getUin();
  fld_0x6d0_u32() = (uint32_t)(uintptr_t)(uVar2);
  uVar1 = getRoleModel();
  fld_0x6d8_u8() = (uint32_t)(uintptr_t)(uVar1);
  uVar2 = getNickName();
  MyStringCpy(((uintptr_t)this) + iRam00a00744, 0x20, uVar2);
  uVar1 = getRoleSkinModel();
  *(uint8_t *)(uintptr_t)(((uintptr_t)this) + iRam00a00748) = (uint32_t)(uintptr_t)(uVar1);
  uVar2 = ((AccountData*)(uintptr_t)(fld_0xac_u32()))->getQQLoginInfo();
  stub_func_0x0064237c(((uintptr_t)this) + iRam00a0074c, uVar2, 0x40);
  return;
}

// ---- addMiniCaptain @ 00a00750  (_ZN16ClientAccountMgr14addMiniCaptainEv)
void ClientAccountMgr::addMiniCaptain() {
  return;
}

// ---- removeSameWatchOw @ 00a00754  (_ZN16ClientAccountMgr17removeSameWatchOwEx)
void ClientAccountMgr::removeSameWatchOw(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int *piVar1;
  int *piVar2;
  uint32_t *puVar3;
  int *piVar4;
  uint32_t *puVar5;

  puVar5 = (decltype(puVar5))(uintptr_t)(__ptr<uint32_t *>(fld_0x5c_u32()));
  if (puVar5 != __ptr<uint32_t *>(fld_0x60_u32())) {
    piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*puVar5);
    if ((*piVar4 != v2) || (piVar4[1] != v3)) {
      puVar3 = (decltype(puVar3))(uintptr_t)(puVar5 + 1);
      do {
        puVar5 = (decltype(puVar5))(uintptr_t)(puVar3);
        if (puVar5 == __ptr<uint32_t *>(fld_0x60_u32())) goto LAB_00a00782;
        piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*puVar5);
        puVar3 = (decltype(puVar3))(uintptr_t)(puVar5 + 1);
      } while ((*piVar4 != v2) || (piVar4[1] != v3));
    }
    ::operator delete((void *)(uintptr_t)piVar4);
    puVar3 = (decltype(puVar3))(uintptr_t)(__ptr<uint32_t *>(fld_0x60_u32()));
    if ((puVar5 + 1 != puVar3) && ((((int)(uintptr_t)puVar3 - (int)(uintptr_t)(puVar5 + 1) )>> 2) != 0)) {
      stub_func_0x006424e4(puVar5);
      puVar3 = (decltype(puVar3))(uintptr_t)(__ptr<uint32_t *>(fld_0x60_u32()));
    }
    __pfldw<uint32_t >(fld_0x60_u32()) = (uint32_t)(uintptr_t)(puVar3 + -1);
  }
LAB_00a00782:
  piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0x68_u32()));
  piVar2 = (decltype(piVar2))(uintptr_t)(__ptr<int *>(fld_0x6c_u32()));
  if (piVar4 != piVar2) {
    if ((*piVar4 != v2) || (piVar4[1] != v3)) {
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar4 + iRam00a00830));
      do {
        piVar4 = (decltype(piVar4))(uintptr_t)(piVar1);
        if (piVar4 == piVar2) {
          return;
        }
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar4 + iRam00a00830));
      } while ((*(int *)(uintptr_t)((int)(uintptr_t)piVar1 + iRam00a00834) != v2) ||
              (((int *)(uintptr_t)((int)(uintptr_t)piVar1 + iRam00a00834))[1] != v3));
    }
    if (((int *)(uintptr_t)((int)(uintptr_t)piVar4 + iRam00a00830) != piVar2) &&
       (((((int)(uintptr_t)piVar2 - ((int)(uintptr_t)piVar4 + iRam00a00830) )>> 3)) * 0x3b86686f != 0)) {
      stub_func_0x006424e4(piVar4);
      piVar2 = (decltype(piVar2))(uintptr_t)(__ptr<int *>(fld_0x6c_u32()));
    }
    fld_0x6c_i32() = (uint32_t)(uintptr_t)((int)(uintptr_t)piVar2 + iRam00a00834);
  }
  return;
}

// ---- requestLoadWorld @ 00a00838  (_ZN16ClientAccountMgr16requestLoadWorldEx)
uint32_t ClientAccountMgr::requestLoadWorld(int64_t v1) {
  return 1;
}

// ---- checkLoadWorld @ 00a0083c  (_ZN16ClientAccountMgr14checkLoadWorldEx)
uint32_t ClientAccountMgr::checkLoadWorld(int64_t v1) {
  int iVar1;
  uint32_t uVar2;

  iVar1 = (findWorldDesc(0), 0);
  uVar2 = 100;
  if ((iVar1 != 0) && (*(int *)(uintptr_t)(iVar1 + 0x4c) != 0)) {
    uVar2 = *(uint32_t *)(uintptr_t)(iVar1 + 0x50);
  }
  return uVar2;
}

// ---- pauseDownloadWorld @ 00a00858  (_ZN16ClientAccountMgr18pauseDownloadWorldEx)
void ClientAccountMgr::pauseDownloadWorld(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ClientCSMgr_pauseDownloadOWorld(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a0086c), v1, v2, v3, v3);
  return;
}

// ---- continueDownloadWorld @ 00a00870  (_ZN16ClientAccountMgr21continueDownloadWorldEx)
void ClientAccountMgr::continueDownloadWorld(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ClientCSMgr_continueDownloadOWorld(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00884), v1, v2, v3, v3);
  return;
}

// ---- addLoadWorldData @ 00a00888  (_ZN16ClientAccountMgr16addLoadWorldDataExxi)
void ClientAccountMgr::addLoadWorldData(int64_t v1, int64_t v2, int n3) {
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uint32_t *puVar1;
  int iVar2;
  int iVar3;
  int iStack_ac;
  int iStack_a8;
  uint32_t uStack_a4;
  uint32_t auStack_a0 [32];

  puVar1 = (decltype(puVar1))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a0094c));
  auStack_a0[0] = stub_XMLData_getRootNode(*puVar1);
  iStack_ac = stub_XMLNode_getChild(auStack_a0, (uintptr_t)iRam00a00950);
  if (iStack_ac != 0) {
    iVar2 = (uintptr_t)iRam00a00954;
    iStack_a8 = stub_XMLNode_getChild(&iStack_ac, iVar2);
    if (iStack_a8 == 0) {
      iStack_a8 = stub_XMLNode_addChild(&iStack_ac, iVar2);
      stub_XMLNode_setAttribInt(&iStack_a8, (uintptr_t)iRam00a00968, 0);
    }
    iVar3 = (uintptr_t)iRam00a00958;
    iVar2 = stub_XMLNode_attribToInt(&iStack_a8, iVar3);
    stub_func_0x00642448(auStack_a0, (uintptr_t)iRam00a0095c, v2, n3);
    uStack_a4 = stub_XMLNode_addChild(&iStack_a8, auStack_a0);
    stub_XMLNode_setAttribInt64(&uStack_a4, (uintptr_t)iRam00a00960, v4, v5);
    stub_XMLNode_setAttribInt(&uStack_a4, (uintptr_t)iRam00a00964, v6);
    stub_XMLNode_setAttribInt(&iStack_a8, iVar3, iVar2 + 1);
    stub_Root_saveFile(*puVar1);
  }
  return;
}

// ---- delLoadWorldData @ 00a0096c  (_ZN16ClientAccountMgr16delLoadWorldDataEx)
void ClientAccountMgr::delLoadWorldData(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t *puVar2;
  int iVar3;
  int iStack_a0;
  int iStack_9c;
  uint32_t auStack_98 [33];

  puVar2 = (decltype(puVar2))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a009e8));
  auStack_98[0] = stub_XMLData_getRootNode(*puVar2);
  iStack_a0 = stub_XMLNode_getChild(auStack_98, (uintptr_t)iRam00a009ec);
  if (iStack_a0 != 0) {
    iStack_9c = stub_XMLNode_getChild(&iStack_a0, (uintptr_t)iRam00a009f0);
    if (iStack_9c != 0) {
      stub_func_0x00642448(auStack_98, (uintptr_t)iRam00a009f4, v2, v3);
      iVar1 = stub_XMLNode_getChild(&iStack_9c, auStack_98);
      if (iVar1 != 0) {
        iVar3 = (uintptr_t)iRam00a009f8;
        stub_XMLNode_eraseChild(&iStack_9c);
        iVar1 = stub_XMLNode_attribToInt(&iStack_9c, iVar3);
        stub_XMLNode_setAttribInt(&iStack_9c, iVar3, iVar1 + -1);
      }
      stub_Root_saveFile(*puVar2);
    }
  }
  return;
}

// ---- isInMyWorld @ 00a009fc  (_ZN16ClientAccountMgr11isInMyWorldExxi)
uint32_t ClientAccountMgr::isInMyWorld(int64_t v1, int64_t v2, int n3) {
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  int iVar1;
  int64_t lVar2;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint32_t auStack_98 [32];

  auStack_98[0] = stub_XMLData_getRootNode(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00a8c));
  iStack_a4 = stub_XMLNode_getChild(auStack_98, (uintptr_t)iRam00a00a90);
  if ((iStack_a4 != 0) &&
     (iStack_a0 = stub_XMLNode_getChild(&iStack_a4, (uintptr_t)iRam00a00a94), iStack_a0 != 0)) {
    stub_func_0x00642448(auStack_98, (uintptr_t)iRam00a00a98, v2, n3);
    iStack_9c = stub_XMLNode_getChild(&iStack_a0, auStack_98);
    if (iStack_9c != 0) {
      lVar2 = stub_XMLNode_attribToInt64(&iStack_9c, (uintptr_t)iRam00a00a9c);
      if ((lVar2 == CONCAT44(v5, v4)) &&
         (iVar1 = stub_XMLNode_attribToInt(&iStack_9c, (uintptr_t)iRam00a00aa0), iVar1 == v6))
      {
        return 1;
      }
    }
  }
  return 0;
}

// ---- clearWatchOW @ 00a00aa4  (_ZN16ClientAccountMgr12clearWatchOWEv)
void ClientAccountMgr::clearWatchOW() {
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = fld_0x5c_i32();
  iVar1 = fld_0x60_i32();
  if (((iVar1 - iVar2 )>> 2) != 0) {
    uVar3 = 0;
    do {
      iVar4 = *(int *)(uintptr_t)(iVar2 + uVar3 * 4);
      if (iVar4 != 0) {
        ::operator delete((void *)(uintptr_t)iVar4);
        *(uint32_t *)(uintptr_t)(fld_0x5c_i32() + uVar3 * 4) = (uint32_t)(uintptr_t)(0);
        iVar2 = fld_0x5c_i32();
        iVar1 = fld_0x60_i32();
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(((iVar1 - iVar2 )>> 2)));
  }
  fld_0x60_i32() = (uint32_t)(uintptr_t)(iVar2);
  fld_0x6c_u32() = (uint32_t)(uintptr_t)(fld_0x68_u32());
  return;
}

// ---- getWatchOwNum @ 00a00af0  (_ZN16ClientAccountMgr13getWatchOwNumEv)
int ClientAccountMgr::getWatchOwNum() {
  return (fld_0x60_i32() - fld_0x5c_i32()) >> 2;
}

// ---- getWatchOWOffset @ 00a00afc  (_ZN16ClientAccountMgr16getWatchOWOffsetEv)
uint32_t ClientAccountMgr::getWatchOWOffset() {
  return fld_0x4c_u32();
}

// ---- getWarchOwDesc @ 00a00b00  (_ZN16ClientAccountMgr14getWarchOwDescEi)
uint32_t ClientAccountMgr::getWarchOwDesc(int n1) {
  return *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x5c_i32());
}

// ---- clearExceptOW @ 00a00b08  (_ZN16ClientAccountMgr13clearExceptOWEv)
void ClientAccountMgr::clearExceptOW() {
  fld_0x54_u32() = (uint32_t)(uintptr_t)(fld_0x50_u32());
  fld_0x4c_u32() = (uint32_t)(uintptr_t)(0);
  return;
}

// ---- clearAttentionOW @ 00a00b14  (_ZN16ClientAccountMgr16clearAttentionOWEv)
void ClientAccountMgr::clearAttentionOW() {
  fld_0x78_u32() = (uint32_t)(uintptr_t)(fld_0x74_u32());
  fld_0x84_u32() = (uint32_t)(uintptr_t)(fld_0x80_u32());
  return;
}

// ---- removeAttentionIds @ 00a00b24  (_ZN16ClientAccountMgr18removeAttentionIdsEx)
void ClientAccountMgr::removeAttentionIds(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint32_t *puVar8;
  int *piVar9;
  uint32_t *puVar10;
  bool bVar11;

  piVar6 = (decltype(piVar6))(uintptr_t)(__ptr<int *>(fld_0xcc_u32()));
  for (piVar9 = __ptr<int *>(fld_0xc8_u32()); piVar9 != piVar6; piVar9 = piVar9 + 2) {
    if ((*piVar9 == v2) && (piVar9[1] == v3)) {
      if ((piVar6 != piVar9 + 2) && ((((int)(uintptr_t)piVar6 - (int)(uintptr_t)(piVar9 + 2) )>> 3) != 0)) {
        stub_func_0x006424e4(piVar9);
        piVar6 = (decltype(piVar6))(uintptr_t)(__ptr<int *>(fld_0xcc_u32()));
      }
      __pfldw<int >(fld_0xcc_u32()) = (uint32_t)(uintptr_t)(piVar6 + -2);
      break;
    }
  }
  puVar10 = (decltype(puVar10))(uintptr_t)(__ptr<uint32_t *>(fld_0x74_u32()));
  if (puVar10 != __ptr<uint32_t *>(fld_0x78_u32())) {
    piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)*puVar10);
    if ((*piVar9 != v2) || (piVar9[1] != v3)) {
      puVar8 = (decltype(puVar8))(uintptr_t)(puVar10 + 1);
      do {
        puVar10 = (decltype(puVar10))(uintptr_t)(puVar8);
        if (puVar10 == __ptr<uint32_t *>(fld_0x78_u32())) goto LAB_00a00b9a;
        piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)*puVar10);
        puVar8 = (decltype(puVar8))(uintptr_t)(puVar10 + 1);
      } while ((*piVar9 != v2) || (piVar9[1] != v3));
    }
    ::operator delete((void *)(uintptr_t)piVar9);
    puVar8 = (decltype(puVar8))(uintptr_t)(__ptr<uint32_t *>(fld_0x78_u32()));
    if ((puVar10 + 1 != puVar8) && ((((int)(uintptr_t)puVar8 - (int)(uintptr_t)(puVar10 + 1) )>> 2) != 0)) {
      stub_func_0x006424e4(puVar10);
      puVar8 = (decltype(puVar8))(uintptr_t)(__ptr<uint32_t *>(fld_0x78_u32()));
    }
    __pfldw<uint32_t >(fld_0x78_u32()) = (uint32_t)(uintptr_t)(puVar8 + -1);
  }
LAB_00a00b9a:
  piVar9 = (decltype(piVar9))(uintptr_t)(__ptr<int *>(fld_0x80_u32()));
  piVar6 = (decltype(piVar6))(uintptr_t)(__ptr<int *>(fld_0x84_u32()));
  if (piVar9 != piVar6) {
    if ((*piVar9 != v2) || (piVar9[1] != v3)) {
      piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar9 + iRam00a00ce4));
      do {
        piVar9 = (decltype(piVar9))(uintptr_t)(piVar3);
        if (piVar9 == piVar6) goto LAB_00a00bca;
        piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar9 + iRam00a00ce4));
      } while ((*(int *)(uintptr_t)((int)(uintptr_t)piVar3 + iRam00a00ce8) != v2) ||
              (((int *)(uintptr_t)((int)(uintptr_t)piVar3 + iRam00a00ce8))[1] != v3));
    }
    piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar9 + iRam00a00ce4));
    if ((piVar3 != piVar6) && (((((int)(uintptr_t)piVar6 - (int)(uintptr_t)piVar3 )>> 3)) * 0x3b86686f != 0)) {
      stub_func_0x006424e4(piVar9, piVar3, (int)(uintptr_t)piVar6 - (int)(uintptr_t)piVar3);
      piVar6 = (decltype(piVar6))(uintptr_t)(__ptr<int *>(fld_0x84_u32()));
    }
    fld_0x84_i32() = (uint32_t)(uintptr_t)((int)(uintptr_t)piVar6 + iRam00a00ce8);
  }
LAB_00a00bca:
  iVar1 = iRam00a00cec;
  iVar4 = fld_0x10_i32();
  iVar5 = *(int *)(uintptr_t)(iVar4 + iRam00a00cec);
  iVar2 = iVar5 + -1;
  if (-1 < iVar2) {
    piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)(iVar4 + (iVar5 + iRam00a00cf0) * 8));
    iVar7 = iVar2;
    if ((*piVar9 != v2) || (piVar9[1] != v3)) {
      piVar9 = (decltype(piVar9))(uintptr_t)((int *)(uintptr_t)(iVar4 + (iVar5 + iRam00a00cf4) * 8));
      do {
        piVar6 = (decltype(piVar6))(uintptr_t)(piVar9);
        bVar11 = iVar7 == 0;
        iVar7 = iVar7 + -1;
        if (bVar11) goto LAB_00a00bfe;
        piVar9 = (decltype(piVar9))(uintptr_t)(piVar6 + -2);
      } while ((*piVar6 != v2) || (piVar6[1] != v3));
    }
    *(int *)(uintptr_t)(iVar4 + iRam00a00cec) = iVar2;
    iVar2 = fld_0x10_i32();
    if (*(int *)(uintptr_t)(iVar2 + iVar1) != iVar7) {
      stub_func_0x006424e4(iVar2 + (iVar7 + 0x310) * 8, iVar2 + (iVar7 + iRam00a00cfc) * 8, (*(int *)(uintptr_t)(iVar2 + iVar1) - iVar7) * 8);
    }
  }
LAB_00a00bfe:
  stub_ClientCSMgr_setUinCollectionDirty(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00cf8));
  return;
}

// ---- isAttentionWorld @ 00a00d00  (_ZN16ClientAccountMgr16isAttentionWorldEx)
uint32_t ClientAccountMgr::isAttentionWorld(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0xc8_u32()));
  iVar5 =(( fld_0xcc_i32() - (int)(uintptr_t)piVar3 )>> 3);
  if (iVar5 == 0) {
LAB_00a00d2e:
    uVar2 = 0;
  }
  else if ((*piVar3 == v2) && (piVar3[1] == v3)) {
    uVar2 = 1;
  }
  else {
    iVar1 = 0;
    piVar3 = (decltype(piVar3))(uintptr_t)(piVar3 + 2);
    do {
      piVar4 = (decltype(piVar4))(uintptr_t)(piVar3);
      iVar1 = iVar1 + 1;
      if (iVar1 == iVar5) goto LAB_00a00d2e;
      piVar3 = (decltype(piVar3))(uintptr_t)(piVar4 + 2);
    } while ((*piVar4 != v2) || (piVar4[1] != v3));
    uVar2 = 1;
  }
  return uVar2;
}

// ---- getAttentionOwNum @ 00a00d48  (_ZN16ClientAccountMgr17getAttentionOwNumEv)
int ClientAccountMgr::getAttentionOwNum() {
  return (fld_0x78_i32() - fld_0x74_i32()) >> 2;
}

// ---- getAttentionWorldDesc @ 00a00d54  (_ZN16ClientAccountMgr21getAttentionWorldDescEi)
uint32_t ClientAccountMgr::getAttentionWorldDesc(int n1) {
  return *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x74_i32());
}

// ---- getNoviceGuideState @ 00a00d5c  (_ZN16ClientAccountMgr19getNoviceGuideStateEPKc)
uint32_t ClientAccountMgr::getNoviceGuideState(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iStack_20;
  int aiStack_1c [2];

  aiStack_1c[0] = stub_XMLData_getRootNode(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00dc8));
  iStack_20 = stub_XMLNode_getChild(aiStack_1c, (uintptr_t)iRam00a00dcc);
  if (iStack_20 == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = (uintptr_t)iRam00a00dd0;
    aiStack_1c[0] = stub_XMLNode_getChild(&iStack_20, iVar2);
    if (aiStack_1c[0] == 0) {
      aiStack_1c[0] = stub_XMLNode_addChild(&iStack_20, iVar2);
    }
    iVar2 = stub_XMLNode_hasAttrib(aiStack_1c, __b_p1);
    if (iVar2 == 0) {
      stub_XMLNode_setAttribBool(aiStack_1c, __b_p1, 0);
    }
    uVar1 = stub_XMLNode_attribToBool(aiStack_1c, __b_p1);
  }
  return uVar1;
}

// ---- getNoviceGuideStateInt @ 00a00dd4  (_ZN16ClientAccountMgr22getNoviceGuideStateIntEPKc)
uint32_t ClientAccountMgr::getNoviceGuideStateInt(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iStack_20;
  int aiStack_1c [2];

  aiStack_1c[0] = stub_XMLData_getRootNode(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00e40));
  iStack_20 = stub_XMLNode_getChild(aiStack_1c, (uintptr_t)iRam00a00e44);
  if (iStack_20 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (uintptr_t)iRam00a00e48;
    aiStack_1c[0] = stub_XMLNode_getChild(&iStack_20, iVar2);
    if (aiStack_1c[0] == 0) {
      aiStack_1c[0] = stub_XMLNode_addChild(&iStack_20, iVar2);
    }
    iVar2 = stub_XMLNode_hasAttrib(aiStack_1c, __b_p1);
    if (iVar2 == 0) {
      stub_XMLNode_setAttribInt(aiStack_1c, __b_p1, 0);
    }
    uVar1 = stub_XMLNode_attribToInt(aiStack_1c, __b_p1);
  }
  return uVar1;
}

// ---- setNoviceGuideState @ 00a00e4c  (_ZN16ClientAccountMgr19setNoviceGuideStateEPKcb)
void ClientAccountMgr::setNoviceGuideState(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  int iStack_20;
  int aiStack_1c [2];

  puVar1 = (decltype(puVar1))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00e98));
  aiStack_1c[0] = stub_XMLData_getRootNode(*puVar1);
  iStack_20 = stub_XMLNode_getChild(aiStack_1c, (uintptr_t)iRam00a00e9c);
  if (iStack_20 != 0) {
    aiStack_1c[0] = stub_XMLNode_getChild(&iStack_20, (uintptr_t)iRam00a00ea0);
    if (aiStack_1c[0] != 0) {
      stub_XMLNode_setAttribBool(aiStack_1c, __b_p1, b2);
      stub_Root_saveFile(*puVar1);
    }
  }
  return;
}

// ---- setNoviceGuideStateInt @ 00a00ea4  (_ZN16ClientAccountMgr22setNoviceGuideStateIntEPKci)
void ClientAccountMgr::setNoviceGuideStateInt(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  int iStack_20;
  int aiStack_1c [2];

  puVar1 = (decltype(puVar1))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00ef0));
  aiStack_1c[0] = stub_XMLData_getRootNode(*puVar1);
  iStack_20 = stub_XMLNode_getChild(aiStack_1c, (uintptr_t)iRam00a00ef4);
  if (iStack_20 != 0) {
    aiStack_1c[0] = stub_XMLNode_getChild(&iStack_20, (uintptr_t)iRam00a00ef8);
    if (aiStack_1c[0] != 0) {
      stub_XMLNode_setAttribInt(aiStack_1c, __b_p1, n2);
      stub_Root_saveFile(*puVar1);
    }
  }
  return;
}

// ---- getCurNoviceGuideTask @ 00a00efc  (_ZN16ClientAccountMgr21getCurNoviceGuideTaskEv)
uint32_t ClientAccountMgr::getCurNoviceGuideTask() {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iStack_18;
  int iStack_14;

  iStack_14 = stub_XMLData_getRootNode(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00f6c));
  iStack_18 = stub_XMLNode_getChild(&iStack_14, (uintptr_t)iRam00a00f70);
  if (iStack_18 == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = (uintptr_t)iRam00a00f74;
    iStack_14 = stub_XMLNode_getChild(&iStack_18, iVar2);
    if (iStack_14 == 0) {
      iStack_14 = stub_XMLNode_addChild(&iStack_18, iVar2);
    }
    iVar3 = (uintptr_t)iRam00a00f78;
    iVar2 = stub_XMLNode_hasAttrib(&iStack_14, iVar3);
    if (iVar2 == 0) {
      stub_XMLNode_setAttribInt(&iStack_14, iVar3, 1);
    }
    uVar1 = stub_XMLNode_attribToInt(&iStack_14, (uintptr_t)iRam00a00f7c);
  }
  return uVar1;
}

// ---- setCurNoviceGuideTask @ 00a00f80  (_ZN16ClientAccountMgr21setCurNoviceGuideTaskEi)
void ClientAccountMgr::setCurNoviceGuideTask(int n1) {
  uint32_t *puVar1;
  int iStack_18;
  int iStack_14;

  puVar1 = (decltype(puVar1))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a00fcc));
  iStack_14 = stub_XMLData_getRootNode(*puVar1);
  iStack_18 = stub_XMLNode_getChild(&iStack_14, (uintptr_t)iRam00a00fd0);
  if (iStack_18 != 0) {
    iStack_14 = stub_XMLNode_getChild(&iStack_18, (uintptr_t)iRam00a00fd4);
    if (iStack_14 != 0) {
      stub_XMLNode_setAttribInt(&iStack_14, (uintptr_t)iRam00a00fd8, n1);
      stub_Root_saveFile(*puVar1);
    }
  }
  return;
}

// ---- getAccountData @ 00a00fdc  (_ZN16ClientAccountMgr14getAccountDataEv)
uint32_t ClientAccountMgr::getAccountData() {
  return fld_0xac_u32();
}

// ---- requestDeleteWorld @ 00a00fe4  (_ZN16ClientAccountMgr18requestDeleteWorldEx)
uint32_t ClientAccountMgr::requestDeleteWorld(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t extraout_r1;
  int iVar2;
  int *piVar3;
  uint64_t uVar4;

  piVar3 = (decltype(piVar3))(uintptr_t)(*(int **)(uintptr_t)((uintptr_t)iRam00a010a0));
  uVar4 = stub_ClientCSMgr_findWorldDesc(*piVar3);
  iVar1 = (int)(uintptr_t)uVar4;
  if (iVar1 == 0) {
    uVar4 = stub_ClientCSMgr_deleteWorld(*piVar3, (int)((uint64_t)uVar4 >> 0x20), v2, v3, 0);
    if ((int)(uintptr_t)uVar4 == 0) {
      return 0;
    }
    stub_ClientCSOWorld_deleteWorldAllBackups(*(uint32_t *)(uintptr_t)(*piVar3 + iRam00a010a4), (int)((uint64_t)uVar4 >> 0x20), v2, v3);
  }
  else {
    iVar2 = *(int *)(uintptr_t)(iVar1 + 0x4b80);
    uVar4 = stub_StatisticsTools_getInstance();
    stub_StatisticsTools_deleteWorld((int)(uintptr_t)uVar4, (int)((uint64_t)uVar4 >> 0x20), v2, v3, *(uint32_t *)(uintptr_t)(iVar1 + 200), *(uint32_t *)(uintptr_t)(iVar1 + 0xcc), *(uint32_t *)(uintptr_t)(iVar1 + 0xa0));
    uVar4 = stub_ClientCSMgr_deleteWorld(*piVar3, extraout_r1, v2, v3, iVar2);
    if ((int)(uintptr_t)uVar4 == 0) {
      return 0;
    }
    stub_ClientCSOWorld_deleteWorldAllBackups(*(uint32_t *)(uintptr_t)(*piVar3 + iRam00a010a4), (int)((uint64_t)uVar4 >> 0x20), v2, v3);
    if (iVar2 == 1) {
      updateHGWorldList();
      goto LAB_00a01064;
    }
  }
  updateMyWorldList(0);
LAB_00a01064:
  uVar4 = getAccountData();
  stub_AccountData_delOWScore((int)(uintptr_t)uVar4, (int)((uint64_t)uVar4 >> 0x20), v2, v3);
  return 1;
}

// ---- getCurWorldSeed @ 00a010a8  (_ZN16ClientAccountMgr15getCurWorldSeedEv)
uint32_t ClientAccountMgr::getCurWorldSeed() {
  static uintptr_t __sret[16];
  int iVar1;
  uint8_t auStack_c [4];

  iVar1 = (getCurWorldDesc(), 0);
  if (iVar1 == 0) {
    iVar1 = (uintptr_t)iRam00a010d0;
  }
  else {
    iVar1 = iVar1 + 0xb5;
  }
  stub_func_0x018722e4(__sret, iVar1, auStack_c);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- isBindAccount @ 00a010d4  (_ZN16ClientAccountMgr13isBindAccountEv)
uint ClientAccountMgr::isBindAccount() {
  uint uVar1;

  if (fld_0x10_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(uintptr_t)(fld_0x10_i32() + 4) & 1;
  }
  return uVar1;
}

// ---- isBindTPAccount @ 00a010e8  (_ZN16ClientAccountMgr15isBindTPAccountEv)
uint ClientAccountMgr::isBindTPAccount() {
  uint uVar1;

  if (fld_0x10_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 =(( (*(uint *)(uintptr_t)(fld_0x10_i32() + 4) & 0x1f) )>> 4);
  }
  return uVar1;
}

// ---- setOWSnapLock @ 00a010fc  (_ZN16ClientAccountMgr13setOWSnapLockExb)
void ClientAccountMgr::setOWSnapLock(int64_t v1, bool b2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  stub_ClientCSMgr_setOWSnapLock(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a01120), v1, b2, v3, v4);
  return;
}

// ---- isOWSnapLocked @ 00a01124  (_ZN16ClientAccountMgr14isOWSnapLockedEx)
void ClientAccountMgr::isOWSnapLocked(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ClientCSMgr_isOWSnapLocked(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a01138), v1, v2, v3, v3);
  return;
}

// ---- addOWScore @ 00a0113c  (_ZN16ClientAccountMgr10addOWScoreExf)
void ClientAccountMgr::addOWScore(int64_t v1, float f2) {
  uint32_t __v_f2 = __fb(f2);
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uint64_t uVar1;

  if ((fld_0xd4_i32() == 0) &&
     ((uVar1 = (getCurWorldDesc(), 0), (int)(uintptr_t)uVar1 == 0 || (*(int *)(uintptr_t)((int)(uintptr_t)uVar1 + 0x10) == 2)))) {
    stub_AccountData_addOWScore(fld_0xac_u32(), (int)((uint64_t)uVar1 >> 0x20), __v_f2, v3, v4);
  }
  return;
}

// ---- getNumOwCommentList @ 00a01174  (_ZN16ClientAccountMgr19getNumOwCommentListEv)
int ClientAccountMgr::getNumOwCommentList() {
((*(int *)(uintptr_t)(((uintptr_t)this) + iRam00a01184) - fld_0x950_i32() )>> 5);
}

// ---- delOwComment @ 00a01188  (_ZN16ClientAccountMgr12delOwCommentEi)
void ClientAccountMgr::delOwComment(int n1) {
  int iVar1;
  uint32_t *puVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t *puVar5;
  uint32_t *puVar6;
  int iVar7;
  uint32_t *puVar8;
  uint8_t auStack_1c [8];

  puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)(fld_0x950_i32() + n1 * 0x20));
  puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(((uintptr_t)this) + iRam00a01254));
  puVar5 = (decltype(puVar5))(uintptr_t)(puVar2 + 8);
  if ((puVar5 != puVar8) && (0x1f < (int)(uintptr_t)puVar8 - (int)(uintptr_t)puVar5)) {
    puVar3 = (decltype(puVar3))(uintptr_t)(puVar2);
    puVar6 = (decltype(puVar6))(uintptr_t)(puVar5);
    while(true) {
      *puVar3 = puVar3[8];
      puVar3[1] = puVar3[9];
      puVar3[2] = puVar3[10];
      stub_func_0x01870a48(puVar3 + 3, puVar3 + 0xb);
      stub_func_0x01870a48(puVar3 + 4, puVar3 + 0xc);
      puVar3[5] = puVar3[0xd];
      puVar3[6] = puVar3[0xe];
      puVar3[7] = puVar3[0xf];
      if (puVar6 == (uint32_t *)(uintptr_t)((int)(uintptr_t)puVar2 + ((int)(uintptr_t)puVar8 - (int)(uintptr_t)puVar5))) break;
      puVar3 = (decltype(puVar3))(uintptr_t)(puVar6);
      puVar6 = (decltype(puVar6))(uintptr_t)(puVar6 + 8);
    }
    puVar8 = (decltype(puVar8))(uintptr_t)(__ptr<uint32_t *>(fld_0x954_u32()));
  }
  __pfldw<uint32_t >(fld_0x954_u32()) = (uint32_t)(uintptr_t)(puVar8 + -8);
  iVar4 = *(int *)(uintptr_t)((uintptr_t)iRam00a01258);
  iVar7 = puVar8[-4] + -0xc;
  if ((iVar7 != iVar4) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(puVar8[-4] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iVar7, auStack_1c);
  }
  iVar7 = puVar8[-5] + -0xc;
  if ((iVar7 != iVar4) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(puVar8[-5] + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
    stub_func_0x01871148(iVar7, auStack_1c);
  }
  return;
}

// ---- getOffsetOwComment @ 00a0125c  (_ZN16ClientAccountMgr18getOffsetOwCommentEv)
uint32_t ClientAccountMgr::getOffsetOwComment() {
  return *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a01264);
}

// ---- getOwCommentInfo @ 00a01268  (_ZN16ClientAccountMgr16getOwCommentInfoEi)
int ClientAccountMgr::getOwCommentInfo(int n1) {
  return fld_0x950_i32() + n1 * 0x20;
}

// ---- getCurGuideLevel @ 00a01274  (_ZN16ClientAccountMgr16getCurGuideLevelEv)
void ClientAccountMgr::getCurGuideLevel() {
  (void)reinterpret_cast<ClientNoviceGuide *>((uintptr_t)fld_0xb0_u32())->getCurGuideLevel();
  return;
}

// ---- setCurGuideLevel @ 00a01280  (_ZN16ClientAccountMgr16setCurGuideLevelEi)
void ClientAccountMgr::setCurGuideLevel(int n1) {
  reinterpret_cast<ClientNoviceGuide *>((uintptr_t)fld_0xb0_u32())->setCurGuideLevel(n1);
  return;
}

// ---- getCurGuideStep @ 00a0128c  (_ZN16ClientAccountMgr15getCurGuideStepEv)
void ClientAccountMgr::getCurGuideStep() {
  ((ClientNoviceGuide*)(uintptr_t)(fld_0xb0_u32()))->getCurGuideStep();
  return;
}

// ---- setCurGuideStep @ 00a01298  (_ZN16ClientAccountMgr15setCurGuideStepEi)
void ClientAccountMgr::setCurGuideStep(int n1) {
  reinterpret_cast<ClientNoviceGuide *>((uintptr_t)fld_0xb0_u32())->setCurGuideStep(n1);
  return;
}

// ---- requestEnterWorld @ 00a012a4  (_ZN16ClientAccountMgr17requestEnterWorldExbi)
int ClientAccountMgr::requestEnterWorld(int64_t v1, bool b2, int n3) {
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uint32_t *puVar1;
  uint32_t uVar2;
  uint32_t *puVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  uint32_t extraout_r1_03;
  uint32_t extraout_r1_04;
  int iVar8;
  uint32_t *puVar9;
  uint32_t uVar10;
  uint64_t uVar11;
  int iStack_bc;
  uint8_t auStack_b4 [4];
  uint8_t auStack_b0 [4];
  int iStack_ac;
  uint8_t auStack_a8 [132];

  iVar8 = iRam00a01530;
  fld_0x30_i32() = b2;
  iVar8 = iVar8 + 0xa012c6;
  fld_0x34_i32() = n3;
  fld_0x38_i8() = v4;
  fld_0x3c_u32() = v5;
  uVar11 = (getCurWorldDesc(), 0);
  uVar2 = (uint32_t)((uint64_t)uVar11 >> 0x20);
  puVar1 = (decltype(puVar1))(uintptr_t)((uint32_t *)(uintptr_t)uVar11);
  if (puVar1 != (uint32_t *)(uintptr_t)0x0) {
    if (((int)(uintptr_t)puVar1[0x59] < 1) && ((puVar1[0x59] != 0 || (puVar1[0x58] == 0)))) {
      if ((0 < (int)(uintptr_t)puVar1[0x57]) || ((puVar1[0x57] == 0 && (puVar1[0x56] != 0))))
      goto LAB_00a012e8;
    }
    else {
LAB_00a012e8:
      uVar2 = stub_ArchiveTempMgr_GetInstancePtr();
      stub_ArchiveTempMgr_Load(uVar2, 0, *puVar1, puVar1[1], 0);
      uVar2 = extraout_r1;
    }
    iVar6 = iRam00a01534;
    if ((puVar1[4] == 9) && (puVar1[0x5a] != 1)) {
      fld_0x30_i32() = b2;
      fld_0x34_i32() = n3;
      iVar6 = stub_ClientCSMgr_enterWorld(**(uint32_t **)(uintptr_t)(iVar8 + iVar6), uVar2, b2, n3);
      if (iVar6 == 0) {
        return 0;
      }
      ((ClientManager*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar8 + iRam00a01538)))->gotoGame((uintptr_t)((uintptr_t)iRam00a01574),(uintptr_t)(0));
      uVar11 = stub_RecordPkgManager_getInstance();
      stub_RecordPkgManager_recordPlay((int)(uintptr_t)uVar11, (int)((uint64_t)uVar11 >> 0x20), *puVar1, puVar1[1]);
      stub_ModManager_loadWorldMods(**(uint32_t **)(uintptr_t)(iVar8 + iRam00a01578), extraout_r1_01, b2, n3, 0xffffffff);
      return iVar6;
    }
  }
  if ((v4 != '\0') && (iVar6 = stub_GameNetManager_getInstance(), iVar6 == 0)) {
    stub_func_0x00642460(auStack_a8, 0x80, (uintptr_t)iRam00a01564, uRam00a01568, (uintptr_t)iRam00a01560);
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00a0156c, (uintptr_t)iRam00a01570, auStack_a8);
    return 0;
  }
  puVar3 = (decltype(puVar3))(uintptr_t)((uint32_t *)(uintptr_t)stub_MiniCodeManager_getInstance());
  uVar11 = (uintptr_t)((**(FnPtr_t *)(uintptr_t)*puVar3)());
  uVar2 = (uint32_t)((uint64_t)uVar11 >> 0x20);
  if ((int)(uintptr_t)uVar11 != 0) {
    uVar11 = stub_MiniCodeManager_getInstance();
    stub_MiniCodeManager_createModForEdu((int)(uintptr_t)uVar11, (int)((uint64_t)uVar11 >> 0x20), b2, n3);
    uVar2 = extraout_r1_04;
  }
  puVar3 = (decltype(puVar3))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar8 + iRam00a01534));
  iVar4 = stub_ClientCSMgr_enterWorld(*puVar3, uVar2, b2, n3);
  iVar6 = iRam00a01720;
  if (iVar4 == 0) {
    return 0;
  }
  if (v4 == '\0') {
    fld_0xd4_u32() = 0;
    stub_Ogre_LogSetCurParam(iVar6 + 0xa0158e, uRam00a01724, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00a01728, fld_0xd4_u32());
    ((ClientManager*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar8 + iRam00a0172c)))->gotoGame((uintptr_t)((uintptr_t)iRam00a01730),(uintptr_t)(0));
    stub_PermitsManager_onReset(**(uint32_t **)(uintptr_t)(iVar8 + iRam00a01734), 1, 0);
    uVar2 = extraout_r1_02;
  }
  else {
    iVar6 = (getCurWorldDesc(), 0);
    if (fld_0x130_i32() == 0) {
      stub_func_0x0064240c(((uintptr_t)this) + 0x130, 0, 0x578);
      fld_0x136_u16() = 6;
      fld_0x130_u32() = *__ptr<uint32_t *>(fld_0x10_u32());
      MyStringCpy(((uintptr_t)this) + 0x18a, 0x32, (int)(uintptr_t)__ptr<uint32_t *>(fld_0x10_u32()) + 0x41);
      MyStringCpy(((uintptr_t)this) + 0x158, 0x32, *(uint32_t *)(uintptr_t)(iVar6 + 0x14));
      fld_0x138_u16() = *(uint16_t *)(uintptr_t)(iVar6 + 0x10);
    }
    iStack_bc = ((uintptr_t)this) + 0x130;
    fld_0x688_i32() = b2;
    fld_0x68c_i32() = n3;
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar8 + iRam00a01538));
    uVar2 = ((ClientManager*)(uintptr_t)(*puVar9))->IsArchiveMapCollaborationMode();
    fld_0x6a0_u32() = uVar2;
    iVar7 = iRam00a0153c;
    fld_0xd4_u32() = 3;
    stub_Ogre_LogSetCurParam(iVar7 + 0xa01394, 0x470, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00a01540, fld_0xd4_u32());
    if ((*(int *)(uintptr_t)(iVar6 + 0xc) < 1) && ((*(int *)(uintptr_t)(iVar6 + 0xc) != 0 || (*(int *)(uintptr_t)(iVar6 + 8) == 0))))
    {
      stub_func_0x00642448(auStack_a8, (uintptr_t)iRam00a01754, b2, n3);
    }
    else {
      stub_func_0x00642448(auStack_a8, (uintptr_t)iRam00a01544);
    }
    uVar2 = stub_GameNetManager_getInstance();
    uVar10 = *__ptr<uint32_t *>(fld_0x10_u32());
    uVar5 = stub_ClientManager_clientVersion(*puVar9);
    stub_func_0x018722e4(&iStack_ac, auStack_a8, auStack_b4);
    iVar6 = stub_GameNetManager_startHost(uVar2, uVar10, iStack_bc, uVar5, &iStack_ac);
    if ((iStack_ac + -0xc != *(int *)(uintptr_t)(iVar8 + iRam00a01548)) &&
       (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_ac + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
      stub_func_0x01871148(iStack_ac + -0xc, auStack_b0);
    }
    if (iVar6 == 0) {
      fld_0x30_u32() = 0;
      fld_0x34_u32() = 0;
      iVar8 = iRam00a01554;
      fld_0x3c_u32() = 0;
      uVar2 = uRam00a01558;
      fld_0xd4_u32() = 0;
      stub_Ogre_LogSetCurParam(iVar8 + 0xa01476, uVar2, 2);
      stub_Ogre_LogMessage((uintptr_t)iRam00a0155c, fld_0xd4_u32());
      return 0;
    }
    ((ClientManager*)(uintptr_t)(*puVar9))->gotoGame((uintptr_t)((uintptr_t)iRam00a0154c),(uintptr_t)(0));
    stub_DownloadManager_BreakAllLoad(**(uint32_t **)(uintptr_t)(iVar8 + iRam00a01550));
    uVar2 = extraout_r1_00;
  }
  stub_ModManager_loadWorldMods(**(uint32_t **)(uintptr_t)(iVar8 + iRam00a01738), uVar2, b2, n3, 0xffffffff);
  iVar6 = stub_ClientCSMgr_findWorldDesc(*puVar3, extraout_r1_03, b2, n3);
  if (iVar6 != 0) {
    uVar11 = stub_StatisticsTools_getInstance();
    stub_StatisticsTools_enterWorld((int)(uintptr_t)uVar11, (int)((uint64_t)uVar11 >> 0x20), b2, n3, *(uint32_t *)(uintptr_t)(iVar6 + 200), *(uint32_t *)(uintptr_t)(iVar6 + 0xcc), *(uint32_t *)(uintptr_t)(iVar6 + 0xa0));
  }
  if (puVar1 != (uint32_t *)(uintptr_t)0x0) {
    if ((0 < (int)(uintptr_t)puVar1[3]) || ((puVar1[3] == 0 && (puVar1[2] != 0)))) {
      stub_func_0x00642448(auStack_a8, (uintptr_t)iRam00a0173c);
      goto LAB_00a01626;
    }
  }
  stub_func_0x00642448(auStack_a8, (uintptr_t)iRam00a01750, b2, n3);
LAB_00a01626:
  uVar2 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00a01740, (uintptr_t)iRam00a01744, auStack_a8);
  if ((b2 == iRam00a01748) && (n3 == 0)) {
    setCurGuideStep(1);
  }
  ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar8 + iRam00a0174c)))->postLoadProgress((int)(1000),(int)(0));
  return iVar4;
}

// ---- requestCreateWorld @ 00a01760  (_ZN16ClientAccountMgr18requestCreateWorldEiPKciS1_iiiyjS1_i)
uintptr_t ClientAccountMgr::requestCreateWorld(int n1, uintptr_t p2, int n3, uintptr_t p4, int n5, int n6, int n7, uint64_t v8, uint32_t v9, uintptr_t p10, int n11) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p10 = (uintptr_t)p10;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint16_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  uint32_t *puVar10;
  uint32_t *puVar11;
  int iVar12;
  uint32_t *puVar13;
  uint32_t uVar14;
  int iVar15;
  uint64_t uVar16;
  int64_t lVar17;
  uint8_t uStack00000000;
  uint8_t uStack00000001;
  uint8_t uStack00000041;
  uint8_t uStack00000042;
  uint8_t uStack00000044;
  uint8_t uStack0000004c;
  uint8_t uStack00000050;
  uint8_t uStack00000054;
  uint8_t uStack0000007c;
  uint8_t uStack00000084;
  uint8_t uStack00000088;
  uint8_t uStack0000008a;
  uint8_t uStack0000014c;
  uint8_t uStack00000154;
  uint8_t uStack00000156;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar5 = iRam00a01a08;
  iVar15 = (uintptr_t)iRam00a01a08;
  iVar12 = (uintptr_t)iRam00a01a08;
  iVar1 = (uintptr_t)iRam00a01a08;
  iVar2 = (uintptr_t)iRam00a01a08;
  iVar3 = (uintptr_t)iRam00a01a08;
  stub_Ogre_LogSetCurParam((uintptr_t)iRam00a01a0c, 0x1d1, 2);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar15) = n3;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a10 + iVar5 + -0x1c + 0x7ffffffc);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe0) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a18 + iVar5 + -0x1c + 0x7ffffffc);
  stub_Ogre_LogMessage((uintptr_t)iRam00a01a14, n1, __b_p2, __b_p2);
  stub_func_0x0064240c(&uStack0000007c + iVar5, 0, uRam00a01a1c);
  puVar11 = (decltype(puVar11))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a01a20));
  iVar15 = (uintptr_t)iRam00a01a24;
  uVar7 = *puVar11;
  *(uint8_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x3ec) = 1;
  stub_ClientManager_getGameData(uVar7, iVar15);
  uVar16 = __aeabi_i2d();
  stub_func_0x00642550(uRam00a01a00, uRam00a01a04, (int)(uintptr_t)uVar16, (int)((uint64_t)uVar16 >> 0x20));
  uVar7 = __aeabi_d2iz();
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x3f0) = uVar7;
  uVar7 = stub_ClientManager_getGameData(*puVar11, iVar15);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x3f4) = uVar7;
  uVar7 = stub_ClientManager_getGameData(*puVar11, iVar15);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x3f8) = uVar7;
  if (__fldd((uintptr_t)__b_p2, 0) == '\0') {
    *(uint32_t *)(uintptr_t)(&uStack00000084 + iVar5) = uRam00a01a28;
    *(short *)(uintptr_t)(&uStack00000088 + iVar5) = (short)(uintptr_t)uRam00a01a2c;
    (&uStack0000008a)[iVar5] = 0;
  }
  else {
    MyStringCpy(&uStack00000084 + iVar5, 0x40, __b_p2);
  }
  *(short *)(uintptr_t)(&uStack0000014c + iVar5) = (short)(uintptr_t)n1;
  iVar15 = (int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x4bfc) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a30 + iVar5 + 0x7fffffe0);
  stub_func_0x0064240c(iVar15, 0, 0x88);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) = n3;
  if (**(char **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a10 + iVar5 + 0x7fffffe0) == '\0') {
    if (n3 != 0) {
      stub_func_0x009feed4(&uStack00000001 + iVar5, *__ptr<uint32_t *>(fld_0x10_u32()));
    }
  }
  else {
    stub_func_0x00642424(&uStack00000001 + iVar5, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a10 + iVar5 + 0x7fffffe0), 0x40)
    ;
  }
  (&uStack00000041)[iVar5] = 0;
  iVar4 = iVar5 + -0x1c;
  uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a34 + iVar4 + 0x7ffffffc);
  (&__b_p4)[iVar5] =
       (char)*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a18 + iVar4 + 0x7ffffffc);
  *(short *)(uintptr_t)(&uStack00000042 + iVar5) = (short)(uintptr_t)uVar7;
  *(short *)(uintptr_t)(&uStack00000044 + iVar5) =
       (short)*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a38 + iVar4 + 0x7ffffffc);
  puVar13 = (decltype(puVar13))(uintptr_t)((uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a3c + iVar4 + 0x7ffffffc));
  uVar7 = puVar13[1];
  *(uint32_t *)(uintptr_t)(&uStack0000004c + iVar5) = (uint32_t)(uintptr_t)(*puVar13);
  *(uint32_t *)(uintptr_t)(&uStack00000050 + iVar5) = uVar7;
  puVar13 = (decltype(puVar13))(uintptr_t)((uint32_t *)(uintptr_t)((uintptr_t)iRam00a01a40));
  *(uint32_t *)(uintptr_t)(&uStack00000054 + iVar5) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a44 + iVar4 + 0x7ffffffc);
  uVar6 = WriteWorldCreateData(iVar15, &uStack00000156 + iVar5);
  puVar13 = (decltype(puVar13))(uintptr_t)((uint32_t *)(uintptr_t)*puVar13);
  *(uint16_t *)(uintptr_t)(&uStack00000154 + iVar5) = uVar6;
  lVar17 = stub_ClientCSMgr_createWorld(*puVar13, &uStack0000007c + iVar5, 0, 0);
  uVar9 = (uint32_t)((uint64_t)lVar17 >> 0x20);
  uVar7 = (uint32_t)(uintptr_t)lVar17;
  if (lVar17 < 1) {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam00a01a58, uRam00a01a5c, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00a01a60);
    return 0;
  }
  iVar15 = iVar5 + -0x1c;
  uVar14 = uVar9;
  if ((*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a48 + iVar15 + 0x7ffffffc) == 0) ||
     (**(char **)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a48 + iVar15 + 0x7ffffffc) == '\0')) {
LAB_00a018dc:
    uVar8 = *puVar13;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar12) =
         *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) =
         *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x4bfc);
    stub_ClientCSMgr_saveTerrainTypeFile(uVar8, uVar14, uVar7, uVar9);
    if (n1 == 0) {
      uVar14 = *puVar11;
      iVar12 = (uintptr_t)iRam00a01a50;
      iVar15 = ((ClientManager*)(uintptr_t)(uVar14))->getStatistics((uintptr_t)(iVar12));
      ((ClientManager*)(uintptr_t)(uVar14))->setStatistics((uintptr_t)(iVar12),(int)(iVar15 + 1),(bool)(0));
      iVar15 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x4bfc);
      goto joined_r0x00a01976;
    }
  }
  else {
    puVar10 = (decltype(puVar10))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a01a54));
    uVar14 = *puVar10;
    uVar8 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x4bfc);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar2) = uVar8;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec) = uVar8;
    ((ModManager*)(uintptr_t)(uVar14))->copyModFromLibraryToWorld((uintptr_t)(*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iRam00a01a48 + iVar15 + 0x7ffffffc)),(int64_t)(uVar7),(int)(uVar9));
    uVar14 = extraout_r1_01;
    if (n1 != 6) goto LAB_00a018dc;
    ((ModManager*)(uintptr_t)(*puVar10))->getSurvivalMapDefaultModUUID();
    uVar14 = *puVar13;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3) =
         *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) =
         *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x4bfc);
    stub_ClientCSMgr_saveTerrainTypeFile(uVar14, extraout_r1_02, uVar7, uVar9);
  }
  iVar15 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x4bfc);
joined_r0x00a01976:
  if (iVar15 == 1) {
    updateHGWorldList();
    uVar14 = extraout_r1_00;
  }
  else {
    updateMyWorldList(0);
    uVar14 = extraout_r1;
  }
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar1) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x4bfc);
  uVar7 = requestEnterWorld(uVar14, uVar7, uVar9);
  return uVar7;
}

// ---- requestCreateWorld @ 00a01a68  (_ZN16ClientAccountMgr18requestCreateWorldEiPKciS1_iiiyjbi)
uintptr_t ClientAccountMgr::requestCreateWorld(int n1, uintptr_t p2, int n3, uintptr_t p4, int n5, int n6, int n7, uint64_t v8, uint32_t v9, bool b10, int n11) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t v12 = 0;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint16_t uVar6;
  int *piVar7;
  uint32_t uVar8;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  int iVar9;
  uint32_t uVar10;
  uint32_t *puVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  uint32_t uVar15;
  uint8_t *puVar16;
  int iVar17;
  uint32_t uVar18;
  uint32_t *puVar19;
  int64_t lVar20;
  uint64_t uVar21;
  uint8_t uStack00000000;
  uint8_t uStack00000021;
  uint8_t uStack00000061;
  uint8_t uStack00000062;
  uint8_t uStack00000064;
  uint8_t uStack0000006c;
  uint8_t uStack00000070;
  uint8_t uStack00000074;
  uint8_t uStack0000009c;
  uint8_t uStack000000a4;
  uint8_t uStack000000a8;
  uint8_t uStack000000aa;
  uint8_t uStack00000176;
  uint auStack_224 [128];

  iVar5 = iRam00a01d40;
  iVar9 = iRam00a01d40 + 0x200;
  iVar14 = iRam00a01d40 + 0x200;
  iVar1 = iRam00a01d40 + 0x200;
  iVar2 = iRam00a01d40 + 0x200;
  iVar3 = iRam00a01d40 + 0x200;
  iVar4 = iRam00a01d40 + 0x200;
  iVar12 = iRam00a01d40 + -4;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d40 + 0x21c) = (uint32_t)(uintptr_t)(this);
  pcVar13 = (decltype(pcVar13))(uintptr_t)(*(char **)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d44 + iVar12 + 0x224));
  uVar18 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d4c + iVar12 + 0x224);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d40 + 0x218) = n1;
  *(uint *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d40 + 0x220) =
       (uint)*(uint8_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d50 + iVar12 + 0x224);
  stub_Ogre_LogSetCurParam((uintptr_t)iRam00a01d48, uRam00a01d54, 2);
  *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar9) = n3;
  *(char **)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x204) = (char *)(uintptr_t)(pcVar13);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x208) = uVar18;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x20c) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d58 + iVar5 + 0x220);
  stub_Ogre_LogMessage((uintptr_t)iRam00a01d5c, n1, __b_p2, __b_p2);
  *(uint8_t **)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x214) = (uint8_t *)(uintptr_t)(&uStack0000009c + iVar5);
  stub_func_0x0064240c(&uStack0000009c + iVar5, 0, uRam00a01d60);
  if (__fldd((uintptr_t)__b_p2, 0) == '\0') {
    *(uint32_t *)(uintptr_t)(&uStack000000a4 + iVar5) = uRam00a01d64;
    *(short *)(uintptr_t)(&uStack000000a8 + iVar5) = (short)(uintptr_t)uRam00a01d68;
    (&uStack000000aa)[iVar5] = 0;
  }
  else {
    MyStringCpy(&uStack000000a4 + iVar5, 0x40, __b_p2);
  }
  iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x214);
  *(uint16_t *)(uintptr_t)(iVar9 + 0xd0) = (uint32_t)(uintptr_t)(*(uint16_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x218));
  *(uint32_t *)(uintptr_t)(iVar9 + 0x4b80) = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d58 + iVar5 + 0x220)
  ;
  stub_func_0x0064240c(&v9 + iVar5, 0, 0x88);
  *(int *)(uintptr_t)(&v9 + iVar5) = n3;
  if (*pcVar13 == '\0') {
    if (n3 != 0) {
      stub_func_0x009feed4(&uStack00000021 + iVar5, **(uint32_t **)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x21c) + 0x10));
    }
  }
  else {
    stub_func_0x00642424(&uStack00000021 + iVar5, pcVar13, 0x40);
  }
  iVar9 = iVar5 + -4;
  (&uStack00000061)[iVar5] = 0;
  *(short *)(uintptr_t)(&uStack00000062 + iVar5) =
       (short)*(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d6c + iVar9 + 0x224);
  uVar10 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d70 + iVar9 + 0x224);
  (&v12)[iVar5] = (char)(uintptr_t)uVar18;
  *(short *)(uintptr_t)(&uStack00000064 + iVar5) = (short)(uintptr_t)uVar10;
  puVar11 = (decltype(puVar11))(uintptr_t)((uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d74 + iVar9 + 0x224));
  uVar18 = puVar11[1];
  *(uint32_t *)(uintptr_t)(&uStack0000006c + iVar5) = (uint32_t)(uintptr_t)(*puVar11);
  *(uint32_t *)(uintptr_t)(&uStack00000070 + iVar5) = uVar18;
  *(uint32_t *)(uintptr_t)(&uStack00000074 + iVar5) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d78 + iVar9 + 0x224);
  uVar6 = WriteWorldCreateData(&v9 + iVar5, &uStack00000176 + iVar5);
  iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x214);
  *(uint16_t *)(uintptr_t)(iVar9 + 0xd8) = uVar6;
  puVar11 = (decltype(puVar11))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a01d7c));
  lVar20 = stub_ClientCSMgr_createWorld(*puVar11, iVar9, 0, 0);
  uVar10 = (uint32_t)((uint64_t)lVar20 >> 0x20);
  uVar18 = (uint32_t)(uintptr_t)lVar20;
  if (lVar20 < 1) {
    return 0;
  }
  puVar19 = (decltype(puVar19))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a01d80));
  uVar21 = ((ModManager*)(uintptr_t)(*puVar19))->getSelecedMods();
  uVar8 = (uint32_t)((uint64_t)uVar21 >> 0x20);
  if (((((int *)(uintptr_t)uVar21)[1] - *(int *)(uintptr_t)uVar21 )>> 2) != 0) {
    uVar21 = ((ModManager*)(uintptr_t)(*puVar19))->getSelecedMods();
    uVar8 = (uint32_t)((uint64_t)uVar21 >> 0x20);
    piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)uVar21);
    iVar9 = *piVar7;
    if (piVar7[1] != iVar9) {
      *(uint8_t **)(uintptr_t)(&n5 + iVar5) = (uint8_t *)(uintptr_t)(&n7 + iVar5);
      iVar12 = *(int *)(uintptr_t)((uintptr_t)iRam00a01d90);
      *(int *)(uintptr_t)(&n6 + iVar5) = iVar12;
      puVar16 = (decltype(puVar16))(uintptr_t)(&v8+ iVar5);
      *(uint32_t **)(uintptr_t)(&__b_p4 + iVar5) = (uint32_t *)(uintptr_t)(puVar11);
      do {
        while(true) {
          stub_func_0x01871e10(puVar16, iVar9);
          uVar8 = *puVar19;
          uVar15 = *(uint32_t *)(uintptr_t)(&v8 + iVar5);
          puVar16 = (decltype(puVar16))(uintptr_t)(&v8+ iVar5);
          *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar2) =
               *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d58 + iVar5 + 0x220);
          ((ModManager*)(uintptr_t)(uVar8))->copyModFromLibraryToWorld((uintptr_t)(uVar15),(int64_t)(uVar18),(int)(uVar10));
          iVar17 = *(int *)(uintptr_t)(&v8 + iVar5) + -0xc;
          uVar8 = extraout_r1_00;
          if (iVar17 != iVar12) break;
LAB_00a01c88:
          iVar9 = iVar9 + 4;
          if (piVar7[1] == iVar9) goto LAB_00a01cdc;
        }
        uVar21 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v8 + iVar5) + -4),-1,__ATOMIC_SEQ_CST);
        uVar8 = (uint32_t)((uint64_t)uVar21 >> 0x20);
        if (0 < (int)(uintptr_t)uVar21) goto LAB_00a01c88;
        stub_func_0x01871148(iVar17, *(uint32_t *)(uintptr_t)(&n5 + iVar5));
        iVar9 = iVar9 + 4;
        uVar8 = extraout_r1_01;
      } while (piVar7[1] != iVar9);
LAB_00a01cdc:
      puVar11 = (decltype(puVar11))(uintptr_t)(*(uint32_t **)(uintptr_t)(&__b_p4 + iVar5));
      iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x218);
      goto joined_r0x00a01ce6;
    }
  }
  iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x218);
joined_r0x00a01ce6:
  if ((iVar9 == 6) && (*(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x220) != 0)) {
    uVar15 = *puVar19;
    uVar8 = ((ModManager*)(uintptr_t)(uVar15))->getSurvivalMapDefaultModUUID();
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar3) =
         *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d58 + iVar5 + 0x220);
    ((ModManager*)(uintptr_t)(uVar15))->copyMods2Map((uintptr_t)(uVar8),(int64_t)(uVar18),(int)(uVar10));
    uVar8 = *puVar11;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar4) = *(uint32_t *)(uintptr_t)(&v9 + iVar5);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x204) =
         *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d58 + iVar5 + 0x220);
    stub_ClientCSMgr_saveTerrainTypeFile(uVar8, extraout_r1_02, uVar18, uVar10);
  }
  else {
    uVar15 = *puVar11;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar14) = *(uint32_t *)(uintptr_t)(&v9 + iVar5);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x204) =
         *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iRam00a01d58 + iVar5 + 0x220);
    stub_ClientCSMgr_saveTerrainTypeFile(uVar15, uVar8, uVar18, uVar10);
    if (*(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x218) == 0) {
      iVar14 = (uintptr_t)iRam00a01d88;
      uVar8 = **(uint32_t **)(uintptr_t)((uintptr_t)iRam00a01d84);
      iVar9 = ((ClientManager*)(uintptr_t)(uVar8))->getStatistics((uintptr_t)(iVar14));
      ((ClientManager*)(uintptr_t)(uVar8))->setStatistics((uintptr_t)(iVar14),(int)(iVar9 + 1),(bool)(0));
    }
  }
  uVar8 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x21c);
  updateMyWorldList(uVar8);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar1) = 0;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x204) =
       *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)auStack_224 + iVar5 + 0x214) + 0x4b80);
  uVar18 = requestEnterWorld(uVar8, extraout_r1, uVar18);
  return uVar18;
}

// ---- requestCreateWorldMap @ 00a01d94  (_ZN16ClientAccountMgr21requestCreateWorldMapEiPKciiiiy)
uintptr_t ClientAccountMgr::requestCreateWorldMap(int n1, uintptr_t p2, int n3, int n4, int n5, int n6, uint64_t v7) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint16_t uVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t extraout_r1;
  uint32_t *puVar6;
  int iVar7;
  uint32_t uVar8;
  int64_t lVar9;
  uint8_t uStack00000039;
  uint8_t uStack0000003a;
  uint8_t uStack0000003c;
  uint8_t uStack00000044;
  uint8_t uStack00000048;
  uint8_t uStack0000004c;
  uint8_t uStack00000074;
  uint8_t uStack0000007c;
  uint8_t uStack00000080;
  uint8_t uStack00000082;
  uint8_t uStack00000144;
  uint8_t uStack0000014c;
  uint8_t uStack0000014e;
  int aiStack_21c [128];

  iVar2 = iRam00a01ee4;
  iVar4 = iRam00a01ee4 + 0x200;
  iVar7 = iRam00a01ee4 + 0x200;
  iVar1 = iRam00a01ee4 + 0x200;
  uVar8 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iRam00a01ee8 + iRam00a01ee4 + 0x200);
  stub_Ogre_LogSetCurParam((uintptr_t)iRam00a01eec, uRam00a01ef0, 2);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iVar4) = n3;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iVar2 + 0x204) = uVar8;
  stub_Ogre_LogMessage((uintptr_t)iRam00a01ef4, n1, __b_p2, __b_p2);
  stub_func_0x0064240c(&uStack00000074 + iVar2, 0, uRam00a01ef8);
  if (__fldd((uintptr_t)__b_p2, 0) == '\0') {
    *(uint32_t *)(uintptr_t)(&uStack0000007c + iVar2) = uRam00a01efc;
    *(short *)(uintptr_t)(&uStack00000080 + iVar2) = (short)(uintptr_t)uRam00a01f00;
    (&uStack00000082)[iVar2] = 0;
  }
  else {
    MyStringCpy(&uStack0000007c + iVar2, 0x40, __b_p2);
  }
  iVar4 = (int)(uintptr_t)aiStack_21c + iVar2 + 0x208;
  *(short *)(uintptr_t)(&uStack00000144 + iVar2) = (short)(uintptr_t)n1;
  stub_func_0x0064240c(iVar4, 0, 0x88);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iVar2 + 0x208) = n3;
  if (n3 != 0) {
    stub_func_0x009feed4((int)(uintptr_t)aiStack_21c + iVar2 + 0x215, *__ptr<uint32_t *>(fld_0x10_u32()));
  }
  (&uStack00000039)[iVar2] = 0;
  uVar5 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iRam00a01f04 + iVar2 + 0x200);
  *(char *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iVar2 + 0x214) = (char)(uintptr_t)uVar8;
  *(uint32_t *)(uintptr_t)(&uStack0000004c + iVar2) = 0;
  *(short *)(uintptr_t)(&uStack0000003a + iVar2) = (short)(uintptr_t)uVar5;
  *(short *)(uintptr_t)(&uStack0000003c + iVar2) =
       (short)*(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iRam00a01f08 + iVar2 + 0x200);
  puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iRam00a01f0c + iVar2 + 0x200));
  uVar8 = puVar6[1];
  *(uint32_t *)(uintptr_t)(&uStack00000044 + iVar2) = (uint32_t)(uintptr_t)(*puVar6);
  *(uint32_t *)(uintptr_t)(&uStack00000048 + iVar2) = uVar8;
  uVar3 = WriteWorldCreateData(iVar4, &uStack0000014e + iVar2);
  *(uint16_t *)(uintptr_t)(&uStack0000014c + iVar2) = uVar3;
  puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a01f10));
  lVar9 = stub_ClientCSMgr_createWorld(*puVar6, &uStack00000074 + iVar2, 0, 0);
  uVar8 = (uint32_t)((uint64_t)lVar9 >> 0x20);
  if (lVar9 < 1) {
    lVar9 = -1;
  }
  else {
    uVar5 = *puVar6;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iVar2 + 0x204) = 0;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iVar7) = n3;
    stub_ClientCSMgr_saveTerrainTypeFile(uVar5, uVar8, (int)(uintptr_t)lVar9, uVar8);
    if (n1 == 0) {
      iVar7 = (uintptr_t)iRam00a01f1c;
      uVar5 = **(uint32_t **)(uintptr_t)((uintptr_t)iRam00a01f18);
      iVar4 = ((ClientManager*)(uintptr_t)(uVar5))->getStatistics((uintptr_t)(iVar7));
      ((ClientManager*)(uintptr_t)(uVar5))->setStatistics((uintptr_t)(iVar7),(int)(iVar4 + 1),(bool)(0));
    }
    updateMyWorldList(0);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iVar1) = 0;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_21c + iVar2 + 0x204) = 0;
    requestEnterWorld(extraout_r1, (int)(uintptr_t)lVar9, uVar8);
  }
  return lVar9;
}

// ---- requestCreateWorldByEducation @ 00a01f20  (_ZN16ClientAccountMgr29requestCreateWorldByEducationEiiiPKciiiji)
uintptr_t ClientAccountMgr::requestCreateWorldByEducation(int n1, int n2, int n3, uintptr_t p4, int n5, int n6, int n7, uint32_t v8, int n9) {
  uintptr_t __b_p4 = (uintptr_t)p4;
  int iVar1;
  int iVar2;
  int iVar3;
  uint16_t uVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  uint32_t *puVar11;
  int iVar12;
  int64_t lVar13;
  uint64_t uVar14;
  uint8_t uStack00000031;
  uint8_t uStack00000032;
  uint8_t uStack00000034;
  uint8_t uStack0000003c;
  uint8_t uStack00000040;
  uint8_t uStack00000044;
  uint8_t uStack0000006c;
  uint8_t uStack00000074;
  uint8_t uStack00000078;
  uint8_t uStack0000007a;
  uint8_t uStack0000013c;
  uint8_t uStack00000144;
  uint8_t uStack00000146;
  uint16_t auStack_7ffffffe [1073741805];

  iVar3 = iRam00a020cc;
  iVar6 = (uintptr_t)iRam00a020cc;
  iVar1 = (uintptr_t)iRam00a020cc;
  iVar2 = (uintptr_t)iRam00a020cc;
  stub_Ogre_LogSetCurParam((uintptr_t)iRam00a020d0, uRam00a020d4, 2);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iVar6) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iRam00a020d8 + iVar3 + 0x7fffffda);
  *(uint *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iVar3 + 0x7fffffde) = n1;
  uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iRam00a020e0 + iVar3 + 0x7fffffda);
  stub_Ogre_LogMessage((uintptr_t)iRam00a020dc, n3, uVar7, uVar7);
  stub_func_0x0064240c(&uStack0000006c + iVar3, 0, uRam00a020e4);
  if (**(char **)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iRam00a020e0 + iVar3 + 0x7fffffda) == '\0') {
    *(uint32_t *)(uintptr_t)(&uStack00000074 + iVar3) = uRam00a020e8;
    *(short *)(uintptr_t)(&uStack00000078 + iVar3) = (short)(uintptr_t)uRam00a020ec;
    (&uStack0000007a)[iVar3] = 0;
  }
  else {
    MyStringCpy(&uStack00000074 + iVar3, 0x40, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iRam00a020e0 + iVar3 + 0x7fffffda));
  }
  *(short *)(uintptr_t)(&uStack0000013c + iVar3) = (short)(uintptr_t)n3;
  iVar6 = (int)(uintptr_t)auStack_7ffffffe + iVar3 + 0x7fffffe2;
  *(uint16_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar3 + 0x3bc) = 100;
  stub_func_0x0064240c(iVar6, 0, 0x88);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iVar3 + 0x7fffffe2) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iRam00a020d8 + iVar3 + 0x7fffffda);
  if (*(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iRam00a020d8 + iVar3 + 0x7fffffda) != 0) {
    stub_func_0x009feed4((int)(uintptr_t)auStack_7ffffffe + iVar3 + 0x7fffffef, *__ptr<uint32_t *>(fld_0x10_u32()));
  }
  (&uStack00000031)[iVar3] = 0;
  *(char *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iVar3 + 0x7fffffee) = (char)(uintptr_t)n1;
  *(uint32_t *)(uintptr_t)(&uStack00000040 + iVar3) = 0;
  uVar8 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iRam00a020f4 + iVar3 + 0x7fffffda);
  *(short *)(uintptr_t)(&uStack00000032 + iVar3) =
       (short)*(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iRam00a020f0 + iVar3 + 0x7fffffda);
  uVar7 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iRam00a020f8 + iVar3 + 0x7fffffda);
  *(uint32_t *)(uintptr_t)(&uStack00000044 + iVar3) = uVar8;
  *(short *)(uintptr_t)(&uStack00000034 + iVar3) = (short)(uintptr_t)uVar7;
  puVar11 = (decltype(puVar11))(uintptr_t)((uint32_t *)(uintptr_t)((uintptr_t)iRam00a020fc));
  *(uint32_t *)(uintptr_t)(&uStack0000003c + iVar3) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iRam00a02100 + iVar3 + 0x7fffffda);
  uVar4 = WriteWorldCreateData(iVar6, &uStack00000146 + iVar3);
  puVar11 = (decltype(puVar11))(uintptr_t)((uint32_t *)(uintptr_t)*puVar11);
  *(uint16_t *)(uintptr_t)(&uStack00000144 + iVar3) = uVar4;
  lVar13 = stub_ClientCSMgr_createWorld(*puVar11, &uStack0000006c + iVar3, 0, 0);
  uVar8 = (uint32_t)((uint64_t)lVar13 >> 0x20);
  uVar7 = (uint32_t)(uintptr_t)lVar13;
  if (lVar13 < 1) {
    lVar13 = -1;
  }
  else {
    fld_0xb4_u32() = n1 | n2 << 8;
    uVar14 = stub_MiniCodeManager_getInstance();
    stub_MiniCodeManager_createModForEdu((int)(uintptr_t)uVar14, (int)((uint64_t)uVar14 >> 0x20), uVar7, uVar8);
    uVar10 = extraout_r1;
    if (n3 == 0) {
      iVar12 = (uintptr_t)iRam00a0210c;
      uVar10 = **(uint32_t **)(uintptr_t)((uintptr_t)iRam00a02108);
      iVar6 = ((ClientManager*)(uintptr_t)(uVar10))->getStatistics((uintptr_t)(iVar12));
      ((ClientManager*)(uintptr_t)(uVar10))->setStatistics((uintptr_t)(iVar12),(int)(iVar6 + 1),(bool)(0));
      uVar10 = extraout_r1_02;
    }
    uVar5 = *puVar11;
    uVar9 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iRam00a020d8 + iVar3 + 0x7fffffda);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iVar3 + 0x7fffffde) = 0;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iVar1) = uVar9;
    stub_ClientCSMgr_saveTerrainTypeFile(uVar5, uVar10, uVar7, uVar8);
    updateMyWorldList(0);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iVar2) = 0;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffe + iVar3 + 0x7fffffde) = 0;
    requestEnterWorld(extraout_r1_00, uVar7, uVar8);
    stub_ClientCSMgr_saveOWDesc(*puVar11, extraout_r1_01, uVar7, uVar8);
  }
  return lVar13;
}

// ---- isSearchMapFinished @ 00a02110  (_ZN16ClientAccountMgr19isSearchMapFinishedEi)
uint8_t ClientAccountMgr::isSearchMapFinished(int n1) {
  uint8_t uVar1;

  uVar1 = 0;
  if (fld_0x90_i32() == n1) {
    uVar1 = fld_0x94_u8();
  }
  return (uint8_t)(uVar1);
}

// ---- getSearchedMapNum @ 00a02124  (_ZN16ClientAccountMgr17getSearchedMapNumEv)
int ClientAccountMgr::getSearchedMapNum() {
  return (fld_0xa0_i32() - fld_0x9c_i32()) >> 2;
}

// ---- getSearchMapResult @ 00a02134  (_ZN16ClientAccountMgr18getSearchMapResultEi)
uint32_t ClientAccountMgr::getSearchMapResult(int n1) {
  return *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0x9c_i32());
}

// ---- getHeadModel @ 00a02140  (_ZN16ClientAccountMgr12getHeadModelEv)
uint32_t ClientAccountMgr::getHeadModel() {
  int iVar1;
  uint32_t uVar2;

  iVar1 = getRoleSkinModel();
  if ((iVar1 < 1) ||
     (iVar1 = stub_DefManager_getRoleSkinDef(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a02168)), iVar1 == 0)) {
    uVar2 = getRoleModel();
  }
  else {
    uVar2 = *(uint32_t *)(uintptr_t)(iVar1 + 0x4c);
  }
  return uVar2;
}

// ---- getHeadFrameId @ 00a0216c  (_ZN16ClientAccountMgr14getHeadFrameIdEv)
uint32_t ClientAccountMgr::getHeadFrameId() {
  return fld_0x14_u32();
}

// ---- GetNotDefaultModMaterialUUID @ 00a02170  (_ZN16ClientAccountMgr28GetNotDefaultModMaterialUUIDExRSsRi)
void ClientAccountMgr::GetNotDefaultModMaterialUUID(int64_t v1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  stub_ModManager_GetNotDefaultModMaterialUUID(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a02190), v1, __b_p2, __b_p3, v4, v5);
  return;
}

// ---- getModDescByUUID @ 00a02194  (_ZN16ClientAccountMgr16getModDescByUUIDEPKc)
void ClientAccountMgr::getModDescByUUID(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  stub_ModManager_getModDescByUUID(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a021a4));
  return;
}

// ---- getCurWorldId @ 00a021a8  (_ZN16ClientAccountMgr13getCurWorldIdEv)
uint64_t ClientAccountMgr::getCurWorldId() {
  return fld_0x30_u64();
}

// ---- getEducationDefaultWorldId @ 00a021b0  (_ZN16ClientAccountMgr26getEducationDefaultWorldIdEv)
void ClientAccountMgr::getEducationDefaultWorldId() {
  return;
}

// ---- getOneMapPath @ 00a021c0  (_ZN16ClientAccountMgr13getOneMapPathExi)
int * ClientAccountMgr::getOneMapPath(int64_t v1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int extraout_r3;
  uint32_t *puVar4;
  uint64_t uVar5;
  uint64_t uVar6;
  uint8_t auStack_128 [4];
  int iStack_124;
  uint8_t auStack_120 [260];

  uVar6 = CONCAT44(v3, n2);
  iVar3 = (uintptr_t)iRam00a022c4;
  uVar5 = stub_ClientManager_isEducationLiteGame(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a022c8));
  if ((int)(uintptr_t)uVar5 == 0) {
    puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar3 + iRam00a022cc));
    do {
      uVar6 = stub_ClientCSMgr_getUinOWID(*puVar4);
      uVar2 = (uint32_t)((uint64_t)uVar6 >> 0x20);
      iVar1 = stub_ClientCSMgr_checkOWorldDirs(*puVar4, uVar2, (int)(uintptr_t)uVar6, uVar2, 0);
    } while (iVar1 != 0);
  }
  else {
    stub_ClientCSMgr_checkOWorldDirs(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a022cc), (int)((uint64_t)uVar5 >> 0x20), n2, v3, 0);
  }
  stub_func_0x018722e4(&iStack_124, (uintptr_t)iRam00a022d0, auStack_120);
  if (v4 == 1) {
    stub_func_0x01871b44(&iStack_124, (uintptr_t)iRam00a022e0, 0x1a);
    v4 = extraout_r3;
  }
  stub_func_0x00642448(auStack_120, (uintptr_t)iRam00a022d4, iStack_124, v4, uVar6);
  iVar1 = *(int *)(uintptr_t)(iVar3 + iRam00a022d8);
  fld_0x0_u32() = iVar1 + 0xc;
  stub_FileManager_gamePath2StdioPath(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a022dc), this, auStack_120)
  ;
  if ((iStack_124 + -0xc != iVar1) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_124 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_124 + -0xc, auStack_128);
  }
  return (int *)(uintptr_t)this;
}

// ---- getMapPath @ 00a022e4  (_ZN16ClientAccountMgr10getMapPathExi)
int * ClientAccountMgr::getMapPath(int64_t v1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  int iVar1;
  int extraout_r3;
  int iVar2;
  uint8_t auStack_128 [4];
  int iStack_124;
  uint8_t auStack_120 [260];

  iVar1 = iRam00a023a0;
  stub_func_0x018722e4(&iStack_124, (uintptr_t)iRam00a0239c, auStack_120);
  if (v4 == 1) {
    stub_func_0x01871b44(&iStack_124, (uintptr_t)iRam00a023b0, 0x1a);
    v4 = extraout_r3;
  }
  stub_func_0x00642448(auStack_120, (uintptr_t)iRam00a023a4, iStack_124, v4, n2, v3);
  iVar2 = *(int *)(uintptr_t)(iVar1 + 0xa02310 + iRam00a023a8);
  fld_0x0_u32() = iVar2 + 0xc;
  stub_FileManager_gamePath2StdioPath(**(uint32_t **)(uintptr_t)(iVar1 + 0xa02310 + iRam00a023ac), this, auStack_120);
  if ((iStack_124 + -0xc != iVar2) &&
     (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_124 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
    stub_func_0x01871148(iStack_124 + -0xc, auStack_128);
  }
  return (int *)(uintptr_t)this;
}

// ---- saveWorldForNewMap @ 00a023b4  (_ZN16ClientAccountMgr18saveWorldForNewMapEv)
uint64_t ClientAccountMgr::saveWorldForNewMap() {
  uint8_t *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t *puVar9;
  int iVar10;
  uint64_t uVar11;
  uint8_t uStack000000f8;
  int aiStack_220 [128];

  iVar3 = iRam00a024bc;
  iVar6 = (uintptr_t)iRam00a024b8;
  iVar4 = iRam00a024bc + 0x200;
  iVar7 = iRam00a024bc + 0x200;
  iVar10 = iRam00a024bc + 0x200;
  if ((fld_0x34_i32() < 1) &&
     ((fld_0x34_i32() != 0 || (fld_0x30_i32() == 0)))) {
    uVar11 = 0;
  }
  else {
    puVar1 = (decltype(puVar1))(uintptr_t)(&uStack000000f8+ iRam00a024bc);
    iVar2 = (int)(uintptr_t)aiStack_220 + iRam00a024bc + 0x214;
    stub_func_0x018722e4(iVar2, (uintptr_t)iRam00a024c0, puVar1);
    if (fld_0x3c_i32() == 1) {
      stub_func_0x01871b44(iVar2, (uintptr_t)iRam00a024d8, 0x1a);
    }
    iVar2 = (int)(uintptr_t)aiStack_220 + iVar3 + 0x218;
    uVar8 = fld_0x34_u32();
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar4) = fld_0x30_u32();
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar3 + 0x204) = uVar8;
    stub_func_0x00642448(iVar2, (uintptr_t)iRam00a024c4, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar3 + 0x214))
    ;
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar6 + iRam00a024c8));
    do {
      uVar11 = stub_ClientCSMgr_getUinOWID(*puVar9);
      uVar5 = (uint32_t)((uint64_t)uVar11 >> 0x20);
      uVar8 = *puVar9;
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar7) = 0;
      iVar4 = stub_ClientCSMgr_checkOWorldDirs(uVar8, uVar5, (int)(uintptr_t)uVar11, uVar5);
    } while (iVar4 != 0);
    uVar8 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar3 + 0x214);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar10) = (int)(uintptr_t)uVar11;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar3 + 0x204) = uVar5;
    stub_func_0x00642448(puVar1, (uintptr_t)iRam00a024cc, uVar8);
    stub_FileManager_copyStdioDir(**(uint32_t **)(uintptr_t)(iVar6 + iRam00a024d0), iVar2, puVar1);
    iVar7 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar3 + 0x214);
    iVar10 = iVar7 + -0xc;
    iVar4 = *(int *)(uintptr_t)(iVar6 + iRam00a024d4);
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar3 + 0x20c) = iVar4;
    if ((iVar10 != iVar4) && (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar7 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(iVar10, (int)(uintptr_t)aiStack_220 + iVar3 + 0x210);
    }
  }
  return uVar11;
}

// ---- setCurWorldName @ 00a024dc  (_ZN16ClientAccountMgr15setCurWorldNameEPKc)
uint32_t ClientAccountMgr::setCurWorldName(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;

  if (((fld_0x34_i32() < 1) &&
      ((fld_0x34_i32() != 0 || (fld_0x30_i32() == 0)))) ||
     (iVar1 = stub_ClientCSMgr_findWorldDesc(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a02514)), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    MyStringCpy(iVar1 + 8, 0x40, __b_p1);
    uVar2 = 1;
  }
  return uVar2;
}

// ---- requestConnectRentWorld @ 00a02518  (_ZN16ClientAccountMgr23requestConnectRentWorldEiPKciiiS1_)
uint32_t ClientAccountMgr::requestConnectRentWorld(int n1, uintptr_t p2, int n3, int n4, int n5, uintptr_t p6) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p6 = (uintptr_t)p6;
  int iVar1;
  int iVar2;

  iVar1 = stub_GameNetManager_getInstance();
  iVar2 = iRam00a0258c;
  if (iVar1 != 0) {
    fld_0xd4_u32() = (uint32_t)(uintptr_t)(2);
    stub_Ogre_LogSetCurParam(iVar2 + 0xa02540, uRam00a02590, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00a02594, fld_0xd4_u32());
    iVar2 = stub_GameNetManager_startRentClient(iVar1, *__ptr<uint32_t *>(fld_0x10_u32()), n1, __b_p2, n4, n3, n5, __b_p6);
    if (iVar2 != 0) {
      stub_DownloadManager_BreakAllLoad(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a02598));
      return 1;
    }
  }
  return 0;
}

// ---- requestJoinRentWorld @ 00a0259c  (_ZN16ClientAccountMgr20requestJoinRentWorldEiPKc)
int ClientAccountMgr::requestJoinRentWorld(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;

  iVar1 = stub_GameNetManager_getInstance();
  if ((iVar1 == 0) || (iVar1 = stub_GameNetManager_afterJoinRentRoom(iVar1, n1, __b_p2), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    fld_0x30_u32() = (uint32_t)(uintptr_t)(0);
    fld_0x34_u32() = (uint32_t)(uintptr_t)(0);
    fld_0x3c_u32() = (uint32_t)(uintptr_t)(0);
    stub_ClientManager_gotoGame(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a025dc), (uintptr_t)iRam00a025e0);
  }
  return iVar1;
}

// ---- addRentHostAddress @ 00a025e4  (_ZN16ClientAccountMgr18addRentHostAddressEPKcS1_t)
void ClientAccountMgr::addRentHostAddress(uintptr_t p1, uintptr_t p2, uint16_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;

  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 != 0) {
    stub_GameNetManager_addRentHostAddress(iVar1, __b_p1, __b_p2, v3);
  }
  return;
}

// ---- getCurWorldPassPortEndTime @ 00a02600  (_ZN16ClientAccountMgr26getCurWorldPassPortEndTimeEx)
uint32_t ClientAccountMgr::getCurWorldPassPortEndTime(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(uintptr_t)(((uintptr_t)this) + iRam00a02654) != 0) {
    iVar2 = *(int *)(uintptr_t)(((uintptr_t)this) + iRam00a02654);
    iVar3 = ((uintptr_t)this) + iRam00a02650;
    do {
      while ((iVar4 = iVar2, v3 <= *(int *)(uintptr_t)(iVar4 + 0x14) &&
             ((*(int *)(uintptr_t)(iVar4 + 0x14) != v3 || (v2 <= *(uint *)(uintptr_t)(iVar4 + 0x10)))))) {
        iVar2 = *(int *)(uintptr_t)(iVar4 + 8);
        iVar3 = iVar4;
        if (*(int *)(uintptr_t)(iVar4 + 8) == 0) goto LAB_00a02632;
      }
      piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)(iVar4 + 0xc));
      iVar2 = *piVar1;
      iVar4 = iVar3;
    } while (*piVar1 != 0);
LAB_00a02632:
    if (((((uintptr_t)this) + 2404u != iVar4) &&
        (iVar2 = *(int *)(uintptr_t)(iVar4 + 0x14), iVar2 == v3 || iVar2 < v3)) &&
       ((iVar2 != v3 || (*(uint *)(uintptr_t)(iVar4 + 0x10) <= v2)))) {
      return *(uint32_t *)(uintptr_t)(iVar4 + 0x18);
    }
  }
  return 0xffffffff;
}

// ---- getHGWorld @ 00a02658  (_ZN16ClientAccountMgr10getHGWorldEv)
void ClientAccountMgr::getHGWorld() {
  uint64_t uVar1;
  uint64_t uVar2;

  uVar1 = gFunc_GetHomeGardenWorldIDByUin(*__ptr<uint32_t *>(fld_0x10_u32()));
  uVar2 = getHGWorldList();
  stub_WorldList_findWorldDesc((int)(uintptr_t)uVar2, (int)((uint64_t)uVar2 >> 0x20), (int)(uintptr_t)uVar1, (int)((uint64_t)uVar1 >> 0x20));
  return;
}

// ---- respSearchMap @ 00a026b0  (_ZN16ClientAccountMgr13respSearchMapEiP13tagOWWatchRes)
void ClientAccountMgr::respSearchMap(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  bool bVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  uint uVar5;
  uint32_t *puVar6;
  int *piVar7;
  int iVar8;
  uint32_t *puVar9;
  int iVar10;
  uint32_t *puVar11;
  uint uVar12;
  uint32_t *puVar13;
  int iVar14;
  uint32_t *puStack_30;
  uint32_t *puStack_2c;

  stub_Ogre_LogSetCurParam((uintptr_t)iRam00a0293c, uRam00a02940, 2);
  stub_Ogre_LogMessage((uintptr_t)iRam00a02944, n1);
  fld_0x98_i32() = n1;
  if (n1 == 0) {
    iVar2 = __fldd((uintptr_t)__b_p2, 0);
    if (0 < iVar2) {
      piVar7 = (decltype(piVar7))(uintptr_t)(__b_p2 + 0x14);
      iVar10 = 0;
      bVar1 = false;
      do {
        while (*piVar7 != fld_0x90_i32()) {
          iVar10 = iVar10 + 1;
          piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar7 + iRam00a02948));
          if (iVar10 == iVar2) goto LAB_00a02722;
        }
        iVar10 = iVar10 + 1;
        bVar1 = true;
        piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar7 + iRam00a02948));
      } while (iVar10 != iVar2);
LAB_00a02722:
      if (!bVar1) {
        return;
      }
    }
    fld_0x94_u8() = 1;
    fld_0x6c_u32() = fld_0x68_u32();
    stub_Ogre_DeletePointerArray(((uintptr_t)this) + 0x9c);
    if (0 < __fldd((uintptr_t)__b_p2, 0)) {
      piVar7 = (decltype(piVar7))(uintptr_t)(__b_p2 + 2);
      iVar2 = 0;
      do {
        iVar10 = fld_0x6c_i32();
        if (iVar10 == fld_0x70_i32()) {
          iVar8 = fld_0x68_i32();
          iVar10 = iVar10 - iVar8;
          uVar5 = (iVar10 >> 3) * -0x3b86686f;
          if (uVar5 == 0) {
            iVar14 = iRam00a02948;
LAB_00a027de:
            iVar4 = (uintptr_t)::operator new(iVar14);
            iVar8 = fld_0x68_i32();
            iVar10 = fld_0x6c_i32() - iVar8;
          }
          else {
            uVar12 = (iVar10 >> 3) * -0x770cd0de;
            if ((uVar12 < uVar5) || (uRam00a02950 < uVar12)) {
              iVar14 = iRam00a0294c;
              goto LAB_00a027de;
            }
            iVar14 = uVar12 * iRam00a02948;
            iVar4 = 0;
            if (uVar12 != 0) goto LAB_00a027de;
          }
          if (iVar4 + iVar10 != 0) {
            stub_func_0x0064237c(iVar4 + iVar10, piVar7, iRam00a02948);
            iVar8 = fld_0x68_i32();
            iVar10 = fld_0x6c_i32() - iVar8;
          }
          if ((iVar10 >> 3) * 0x3b86686f != 0) {
            stub_func_0x006424e4(iVar4, iVar8, iVar10);
            iVar8 = fld_0x68_i32();
          }
          iVar10 = iVar10 + iRam00a02948;
          if (iVar8 != 0) {
            ::operator delete((void *)(uintptr_t)iVar8);
          }
          fld_0x68_i32() = iVar4;
          fld_0x6c_i32() = iVar10 + iVar4;
          fld_0x70_i32() = iVar4 + iVar14;
        }
        else {
          iVar8 = 0;
          if (iVar10 != 0) {
            stub_func_0x0064237c(iVar10, piVar7, iRam00a02948);
            iVar8 = fld_0x6c_i32();
          }
          fld_0x6c_i32() = iVar8 + iRam00a02948;
        }
        uVar3 = (uintptr_t)::operator new(0x170);
        CopyMyWorldData(uVar3, piVar7);
        puVar13 = (decltype(puVar13))(uintptr_t)(__ptr<uint32_t *>(fld_0xa0_u32()));
        if (puVar13 == __ptr<uint32_t *>(fld_0xa4_u32())) {
          puStack_2c = (decltype(puStack_2c))(uintptr_t)(__ptr<uint32_t *>(fld_0x9c_u32()));
          iVar10 = (int)(uintptr_t)puVar13 - (int)(uintptr_t)puStack_2c;
          uVar5 = iVar10 >> 2;
          if (uVar5 == 0) {
            iVar8 = 4;
LAB_00a0284e:
            puVar6 = (uint32_t *)(uintptr_t)::operator new(iVar8);
            puStack_2c = (decltype(puStack_2c))(uintptr_t)(__ptr<uint32_t *>(fld_0x9c_u32()));
            puVar13 = (decltype(puVar13))(uintptr_t)(__ptr<uint32_t *>(fld_0xa0_u32()));
            puStack_30 = (decltype(puStack_30))(uintptr_t)(puVar6 + 1);
            iVar10 = (int)(uintptr_t)puVar13 - (int)(uintptr_t)puStack_2c;
          }
          else {
            uVar12 = uVar5 * 2;
            if (uVar12 < uVar5) {
              iVar8 = -4;
              goto LAB_00a0284e;
            }
            iVar8 = -4;
            if ((uRam00a02954 < uVar12) || (iVar8 = uVar5 << 3, uVar12 != 0)) goto LAB_00a0284e;
            puStack_30 = (decltype(puStack_30))(uintptr_t)((uint32_t *)(uintptr_t)&UndefinedInstruction);
            puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
          }
          if ((uint32_t *)(uintptr_t)(iVar10 + (int)(uintptr_t)puVar6) != (uint32_t *)(uintptr_t)0x0) {
            *(uint32_t *)(uintptr_t)(iVar10 + (int)(uintptr_t)puVar6) = uVar3;
            puStack_2c = (decltype(puStack_2c))(uintptr_t)(__ptr<uint32_t *>(fld_0x9c_u32()));
            puVar13 = (decltype(puVar13))(uintptr_t)(__ptr<uint32_t *>(fld_0xa0_u32()));
          }
          if (puStack_2c != puVar13) {
            puVar9 = (decltype(puVar9))(uintptr_t)(puVar6);
            puVar11 = (decltype(puVar11))(uintptr_t)(puStack_2c);
            do {
              if (puVar9 != (uint32_t *)(uintptr_t)0x0) {
                *puVar9 = *puVar11;
              }
              puVar11 = (decltype(puVar11))(uintptr_t)(puVar11 + 1);
              puVar9 = (decltype(puVar9))(uintptr_t)(puVar9 + 1);
            } while (puVar13 != puVar11);
            uVar5 = (int)(uintptr_t)puVar13 - (int)(uintptr_t)(puStack_2c + 1);
            puVar13 = (decltype(puVar13))(uintptr_t)(__ptr<uint32_t *>(fld_0x9c_u32()));
            puStack_30 = (decltype(puStack_30))(uintptr_t)((uint32_t *)(uintptr_t)((uVar5 & 0xfffffffc) + 8 + (int)(uintptr_t)puVar6));
          }
          if (puVar13 != (uint32_t *)(uintptr_t)0x0) {
            ::operator delete((void *)(uintptr_t)0);
          }
          __pfldw<uint32_t *>(fld_0x9c_u32()) = puVar6;
          __pfldw<uint32_t *>(fld_0xa0_u32()) = puStack_30;
          fld_0xa4_i32() = (uint32_t)(uintptr_t)((int)(uintptr_t)puVar6 + iVar8);
        }
        else {
          iVar10 = 0;
          if (puVar13 != (uint32_t *)(uintptr_t)0x0) {
            *puVar13 = uVar3;
            iVar10 = fld_0xa0_i32();
          }
          fld_0xa0_i32() = iVar10 + 4;
        }
        iVar2 = iVar2 + 1;
        piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)((int)(uintptr_t)piVar7 + iRam00a02948));
      } while (iVar2 < __fldd((uintptr_t)__b_p2, 0));
    }
  }
  else {
    fld_0x94_u8() = 1;
    stub_Ogre_DeletePointerArray(((uintptr_t)this) + 0x9c);
  }
  return;
}

// ---- requestCreateWorldByTemp @ 00a02b00  (_ZN16ClientAccountMgr24requestCreateWorldByTempExxPKciS1_)
uintptr_t ClientAccountMgr::requestCreateWorldByTemp(int64_t v1, int64_t v2, uintptr_t p3, int n4, uintptr_t p5) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t *puVar9;
  int iVar10;
  int iVar11;
  uint32_t uVar12;
  uint32_t uVar13;
  uint64_t uVar14;
  uint32_t uStack_100;
  uint32_t uStack_fc;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int aiStack_dc [8];
  uint8_t auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];

  iVar10 = (uintptr_t)iRam00a02e4c;
  puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar10 + iRam00a02e50));
  uStack_100 = v2;
  uStack_fc = __b_p3;
  uVar14 = getUin();
  iVar3 = (int)(uintptr_t)uVar14;
  if (iVar3 < 1) {
    uVar13 = 0xffffffff;
  }
  else {
    puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar10 + iRam00a02e54));
    iVar1 = stub_ClientCSMgr_findWorldDesc(*puVar9, (int)((uint64_t)uVar14 >> 0x20), uStack_100, uStack_fc);
    if ((iVar1 == 0) || (v8 == 0)) {
      uVar13 = 0xfffffffe;
    }
    else {
      uVar13 = *(uint32_t *)(uintptr_t)(iVar1 + 200);
      uVar12 = *(uint32_t *)(uintptr_t)(iVar1 + 0xcc);
      stub_func_0x0185d264(aiStack_dc, 0x10);
      uVar14 = stub_func_0x0185af7c(aiStack_dc, v7);
      uVar14 = stub_func_0x0185b3c0((int)(uintptr_t)uVar14, (int)((uint64_t)uVar14 >> 0x20),uVar13,uVar12);
      uVar13 = stub_func_0x0185b3c0((int)(uintptr_t)uVar14, (int)((uint64_t)uVar14 >> 0x20),n4,__b_p5);
      stub_func_0x0185a8a0(uVar13, (uintptr_t)iRam00a02e58, 9);
      stub_func_0x0185c90c(&iStack_f4, aiStack_dc + 1);
      stub_func_0x018722e4(&iStack_ec, iStack_f4, &iStack_e4);
      gFunc_getmd5(&iStack_f0, &iStack_ec);
      iVar11 = *(int *)(uintptr_t)(iVar10 + iRam00a02e5c);
      if ((iStack_ec + -0xc != iVar11) &&
         (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_ec + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
        stub_func_0x01871148(iStack_ec + -0xc, &iStack_e0);
      }
      iVar4 = stub_func_0x01870f5c(&iStack_f0, v8);
      if (iVar4 == 0) {
        uintptr_t _param_5 = doCreateWorld(*puVar8, iVar1, n4, __b_p5);
        if (_param_5 < 1) {
          uVar13 = 0xfffffffd;
        }
        else {
          stub_func_0x00a02958(&iStack_e8, &n4);
          piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x018716c0(&iStack_e8, 0, (uintptr_t)iRam00a02e74, 6));
          iVar4 = *piVar2;
          *piVar2 = iVar11 + 0xc;
          if (iStack_e8 + -0xc != iVar11) {
            iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_e8 + -4),-1,__ATOMIC_SEQ_CST);
            if (iVar6 < 1) {
              stub_func_0x01871148(iStack_e8 + -0xc, &iStack_e0);
            }
          }
          stub_func_0x00a02958(&iStack_e4, &uStack_100);
          piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x018716c0(&iStack_e4, 0, (uintptr_t)iRam00a02e78, 6));
          iVar6 = *piVar2;
          *piVar2 = iVar11 + 0xc;
          if (iStack_e4 + -0xc != iVar11) {
            iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_e4 + -4),-1,__ATOMIC_SEQ_CST);
            if (iVar7 < 1) {
              stub_func_0x01871148(iStack_e4 + -0xc, &iStack_e0);
            }
          }
          uVar14 = stub_FileManager_copyStdioDir(**(uint32_t **)(uintptr_t)(iVar10 + iRam00a02e7c), iVar6, iVar4);
          if ((int)(uintptr_t)uVar14 == 0) {
            stub_ClientCSMgr_deleteWorld(*puVar9, (int)((uint64_t)uVar14 >> 0x20), n4, __b_p5, 0);
            uVar13 = 0xfffffffc;
          }
          else {
            uVar14 = stub_WorldManager_reSignChunkData(n4, __b_p5, *(uint32_t *)(uintptr_t)(iVar1 + 0xa0), iVar3, *(uint32_t *)(uintptr_t)(iVar1 + 0x4b80));
            if ((int)(uintptr_t)uVar14 == 0) {
              stub_ClientCSMgr_deleteWorld(*puVar9, (int)((uint64_t)uVar14 >> 0x20), n4, __b_p5, 0);
              gFunc_deleteStdioDir(iVar4);
              uVar13 = 0xfffffffb;
            }
            else {
              uVar14 = stub_ArchiveTempMgr_GetInstancePtr();
              uVar14 = stub_ArchiveTempMgr_Load((int)(uintptr_t)uVar14, (int)((uint64_t)uVar14 >> 0x20), n4, __b_p5, *(uint32_t *)(uintptr_t)(iVar1 + 0x4b80));
              uVar13 = (uint32_t)((uint64_t)uVar14 >> 0x20);
              if ((int)(uintptr_t)uVar14 == 0) {
                stub_ClientCSMgr_deleteWorld(*puVar9, uVar13, n4, __b_p5, 0);
                gFunc_deleteStdioDir(iVar4);
                uVar13 = 0xfffffff9;
              }
              else {
                iVar1 = (findWorldDesc((uintptr_t)(this)), 0);
                if (iVar1 == 0) {
                  uVar13 = 0xfffffffa;
                }
                else {
                  uVar5 = stub_ArchiveTempMgr_GetInstancePtr();
                  uVar12 = __b_p5;
                  uVar13 = n4;
                  stub_ClientCSMgr_CreateTempSig(&iStack_e0, *(uint32_t *)(uintptr_t)(iVar1 + 0x158), n4, __b_p5, *(uint32_t *)(uintptr_t)(iVar1 + 0x160), *(uint32_t *)(uintptr_t)(iVar1 + 0x164), *(uint32_t *)(uintptr_t)(iVar1 + 0x158), *(uint32_t *)(uintptr_t)(iVar1 + 0x15c));
                  stub_ArchiveTempMgr_AddUin2HistoryList(uVar5, iVar3, uVar13, uVar12, iVar3, &iStack_e0);
                  uVar13 = 0;
                  if (iStack_e0 + -0xc != iVar11) {
                    stub_func_0x009fefa8(iStack_e0 + -0xc, &iStack_e4);
                  }
                }
              }
            }
          }
          if (iVar6 + -0xc != iVar11) {
            iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar6 + -4),-1,__ATOMIC_SEQ_CST);
            if (iVar3 < 1) {
              stub_func_0x01871148(iVar6 + -0xc, &iStack_e0);
            }
          }
          if (iVar4 + -0xc != iVar11) {
            iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar4 + -4),-1,__ATOMIC_SEQ_CST);
            if (iVar3 < 1) {
              stub_func_0x01871148(iVar4 + -0xc, &iStack_e0);
            }
          }
        }
      }
      else {
        uVar13 = 0xfffffffe;
      }
      if (iStack_f0 + -0xc != iVar11) {
        iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_f0 + -4),-1,__ATOMIC_SEQ_CST);
        if (iVar3 < 1) {
          stub_func_0x01871148(iStack_f0 + -0xc, &iStack_e0);
        }
      }
      if (iStack_f4 + -0xc != iVar11) {
        iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_f4 + -4),-1,__ATOMIC_SEQ_CST);
        if (iVar3 < 1) {
          stub_func_0x01871148(iStack_f4 + -0xc, &iStack_e0);
        }
      }
      aiStack_b0[0] = *(int *)(uintptr_t)(iVar10 + iRam00a02e60) + 0x20;
      aiStack_dc[0] = *(int *)(uintptr_t)(iVar10 + iRam00a02e60) + 0xc;
      aiStack_dc[1] = *(int *)(uintptr_t)(iVar10 + iRam00a02e64) + 8;
      if (iStack_b4 + -0xc != iVar11) {
        iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_b4 + -4),-1,__ATOMIC_SEQ_CST);
        if (iVar3 < 1) {
          stub_func_0x01871148(iStack_b4 + -0xc, &iStack_e0);
        }
      }
      aiStack_dc[1] = *(int *)(uintptr_t)(iVar10 + iRam00a02e68) + 8;
      stub_func_0x01857af0(auStack_bc);
      aiStack_dc[0] = *(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar10 + iRam00a02e6c) + 4);
      *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_dc + *(int *)(uintptr_t)(aiStack_dc[0] + -0xc)) =
           *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(iVar10 + iRam00a02e6c) + 8);
      aiStack_b0[0] = *(int *)(uintptr_t)(iVar10 + iRam00a02e70) + 8;
      stub_func_0x01845910(aiStack_b0);
    }
  }
  return uVar13;
}

// ---- SaveWorldToolsInfoFile @ 00a02ff8  (_ZN16ClientAccountMgr22SaveWorldToolsInfoFileEx)
uint32_t ClientAccountMgr::SaveWorldToolsInfoFile(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uStack_88;
  uint32_t uStack_84;
  uint8_t auStack_78 [4];
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int aiStack_64 [3];
  int *piStack_58;
  int aiStack_50 [2];
  uint64_t uStack_48;
  int aiStack_3c [8];

  iVar4 = (uintptr_t)iRam00a032d8;
  uStack_88 = v2;
  uStack_84 = v3;
  uVar1 = getUin();
  stub_func_0x00a02958(aiStack_3c, &uStack_88);
  piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)stub_func_0x018716c0(aiStack_3c, 0, (uintptr_t)iRam00a032e0, 6));
  iStack_74 = *piVar2;
  iVar5 = *(int *)(uintptr_t)(iVar4 + iRam00a032e4);
  *piVar2 = iVar5 + 0xc;
  if ((aiStack_3c[0] + -0xc != iVar5) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_3c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(aiStack_3c[0] + -0xc, aiStack_50);
  }
  stub_func_0x01871e10(&iStack_70, &iStack_74);
  stub_func_0x01871b44(&iStack_70, (uintptr_t)iRam00a032e8, 0x10);
  aiStack_64[1] = 6;
  stub_func_0x018722e4(aiStack_64, (uintptr_t)iRam00a032ec, auStack_78);
  piVar2 = (decltype(piVar2))(uintptr_t)(aiStack_64 + 1);
  stub_Value_reset(piVar2);
  aiStack_64[1] = 1;
  piStack_58 = (int *)(uintptr_t)::operator new(4);
  *piStack_58 = iVar5 + 0xc;
  stub_func_0x01871e84(piStack_58, aiStack_64);
  if ((aiStack_64[0] + -0xc != iVar5) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_64[0] + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(aiStack_64[0] + -0xc, aiStack_50);
  }
  stub_jsonxx_Object_operator__(aiStack_3c, piVar2);
  stub_Value_reset(piVar2);
  aiStack_50[0] = 6;
  stub_Value_reset(aiStack_50);
  aiStack_50[0] = 0;
  uStack_48 = __db((double)(int32_t)__w32(uVar1));
  stub_jsonxx_Object_operator__(aiStack_3c, aiStack_50);
  stub_Value_reset(aiStack_50);
  iVar4 = stub_FileManager_openStdioFile(**(uint32_t **)(uintptr_t)(iVar4 + iRam00a032f0), iStack_70, (uintptr_t)iRam00a032f4);
  if (iVar4 != 0) {
    stub_Object_json(&iStack_6c, aiStack_3c);
    iVar3 = iStack_6c;
    stub_Object_json(&iStack_68, aiStack_3c);
    b64_encode_my(aiStack_50, iVar3, *(uint32_t *)(uintptr_t)(iStack_68 + -0xc));
    if (iStack_68 + -0xc != iVar5) {
      iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_68 + -4),-1,__ATOMIC_SEQ_CST);
      if (iVar3 < 1) {
        stub_func_0x01871148(iStack_68 + -0xc, piVar2);
      }
    }
    if (iStack_6c + -0xc != iVar5) {
      iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_6c + -4),-1,__ATOMIC_SEQ_CST);
      if (iVar3 < 1) {
        stub_func_0x01871148(iStack_6c + -0xc, piVar2);
      }
    }
    iVar3 = stub_func_0x00642634(aiStack_50[0], *(uint32_t *)(uintptr_t)(aiStack_50[0] + -0xc), 1, iVar4);
    if (iVar3 != 1) {
      stub_func_0x00642484(iVar4);
    }
    stub_func_0x00642484(iVar4);
    iVar4 = aiStack_50[0] + -0xc;
    if (iVar4 != iVar5) {
      iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_50[0] + -4),-1,__ATOMIC_SEQ_CST);
      if (iVar3 < 1) {
        stub_func_0x01871148(iVar4, piVar2);
      }
    }
  }
  if (iStack_70 + -0xc != iVar5) {
    iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_70 + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar4 < 1) {
      stub_func_0x01871148(iStack_70 + -0xc, aiStack_50);
    }
  }
  iVar4 = iStack_74 + -0xc;
  if (iVar4 != iVar5) {
    iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_74 + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar5 < 1) {
      stub_func_0x01871148(iVar4, aiStack_50);
    }
  }
  return 0;
}

// ---- resetCurWorldPassPortEndTime @ 00a032f8  (_ZN16ClientAccountMgr28resetCurWorldPassPortEndTimeEv)
void ClientAccountMgr::resetCurWorldPassPortEndTime() {
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(uintptr_t)(((uintptr_t)this) + iRam00a03338);
  iVar2 = iRam00a03338;
  while (iRam00a03338 = iVar2, iVar1 != 0) {
    stub_func_0x00973928(((uintptr_t)this) + 0x960, *(uint32_t *)(uintptr_t)(iVar1 + 0xc));
    iVar2 = *(int *)(uintptr_t)(iVar1 + 8);
    ::operator delete((void *)(uintptr_t)iVar1);
    iVar1 = iVar2;
    iVar2 = iRam00a03338;
  }
  iVar1 = ((uintptr_t)this) + iRam00a0333c;
  *(int *)(uintptr_t)(((uintptr_t)this) + iRam00a03340) = (uint32_t)(uintptr_t)(iVar1);
  *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iVar2) = (uint32_t)(uintptr_t)(0);
  fld_0x970_i32() = (uint32_t)(uintptr_t)(iVar1);
  fld_0x974_u32() = (uint32_t)(uintptr_t)(0);
  return;
}

// ---- initAttentionIds @ 00a0366c  (_ZN16ClientAccountMgr16initAttentionIdsEv)
void ClientAccountMgr::initAttentionIds() {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint32_t *puVar5;
  int iVar6;
  uint32_t *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint32_t uStack_28;
  uint32_t uStack_24;

  iVar3 = iRam00a03774;
  iVar9 = fld_0x10_i32();
  iVar1 = *(int *)(uintptr_t)(iVar9 + iRam00a03770);
  iVar10 = *(int *)(uintptr_t)(iVar9 + iRam00a03774);
  if (0 < iVar1) {
    iVar6 = iVar10;
    do {
      if (iVar6 < 0x100) {
        iVar4 = *(int *)(uintptr_t)(iVar9 + ((iVar6 - iVar10) + iRam00a03778) * 4 + 4);
        piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)(iVar9 + (iVar6 + 0x310) * 8));
        *piVar2 = iVar4;
        piVar2[1] = iVar4 >> 0x1f;
        *(int *)(uintptr_t)(fld_0x10_i32() + iVar3) = *(int *)(uintptr_t)(fld_0x10_i32() + iVar3) + 1;
        iVar9 = fld_0x10_i32();
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar1 + iVar10);
  }
  *(uint32_t *)(uintptr_t)(iVar9 + iRam00a03770) = 0;
  iVar1 = fld_0x74_i32();
  iVar3 = fld_0x78_i32();
  if (((iVar3 - iVar1 )>> 2) != 0) {
    uVar8 = 0;
    do {
      iVar9 = *(int *)(uintptr_t)(iVar1 + uVar8 * 4);
      if (iVar9 != 0) {
        ::operator delete((void *)(uintptr_t)iVar9);
        *(uint32_t *)(uintptr_t)(fld_0x74_i32() + uVar8 * 4) = 0;
        iVar1 = fld_0x74_i32();
        iVar3 = fld_0x78_i32();
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(((iVar3 - iVar1 )>> 2)));
  }
  fld_0x84_u32() = fld_0x80_u32();
  fld_0x78_i32() = iVar1;
  puVar7 = (decltype(puVar7))(uintptr_t)(__ptr<uint32_t *>(fld_0xc8_u32()));
  iVar3 = 0;
  __pfldw<uint32_t *>(fld_0xcc_u32()) = puVar7;
  if (0 < iVar10) {
    while(true) {
      puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)((iVar3 + 0x310) * 8 + fld_0x10_i32()));
      uStack_28 = *puVar5;
      uStack_24 = puVar5[1];
      if (__ptr<uint32_t *>(fld_0xd0_u32()) == puVar7) {
        stub_func_0x00727ed8(((uintptr_t)this) + 200, &uStack_28);
      }
      else {
        iVar1 = 0;
        if (puVar7 != (uint32_t *)(uintptr_t)0x0) {
          *puVar7 = uStack_28;
          puVar7[1] = uStack_24;
          iVar1 = fld_0xcc_i32();
        }
        fld_0xcc_i32() = iVar1 + 8;
      }
      if (iVar3 + 1 == iVar10) break;
      iVar3 = iVar3 + 1;
      puVar7 = (decltype(puVar7))(uintptr_t)(__ptr<uint32_t *>(fld_0xcc_u32()));
    }
  }
  return;
}

// ---- updateFromAccInfo @ 00a0377c  (_ZN16ClientAccountMgr17updateFromAccInfoEv)
void ClientAccountMgr::updateFromAccInfo() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;

  stub_AccountData_init(fld_0xac_u32());
  stub_AccountData_loadShopInfo(fld_0xac_u32(), fld_0x20_u32());
  stub_AccountData_loadAccountData(fld_0xac_u32(), *__ptr<uint32_t *>(fld_0x10_u32()));
  iVar1 = fld_0x10_i32();
  if (((*(int *)(uintptr_t)(iVar1 + 4) )<< 0x1e) < 0) {
    stub_AccountData_loadAccountDataFromBillData(fld_0xac_u32(), iVar1 + iRam00a03818, 0, iRam00a03818, v3);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a0381c)))->postPokedexChange();
    iVar1 = fld_0x10_i32();
  }
  iVar1 = stub_AccountData_getSkinTime(fld_0xac_u32(), (int)*(char *)(uintptr_t)(iVar1 + 0x61));
  if (iVar1 == 0) {
    *(uint8_t *)(uintptr_t)(fld_0x10_i32() + 0x61) = (uint32_t)(uintptr_t)(0);
  }
  iVar1 = stub_AccountData_getGenuisLv(fld_0xac_u32(), 2);
  if (iVar1 < 0) {
    stub_AccountData_unlockRole(fld_0xac_u32(), 2);
  }
  iVar1 = stub_AccountData_getGenuisLv(fld_0xac_u32(), 8);
  if (iVar1 < 0) {
    stub_AccountData_unlockRole(fld_0xac_u32(), 8);
  }
  initAttentionIds();
  initSelfBuddyInfo();
  fld_0x1c_u8() = (uint32_t)(uintptr_t)(0);
  return;
}

// ---- enterGame @ 00a03820  (_ZN16ClientAccountMgr9enterGameEv)
void ClientAccountMgr::enterGame() {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  uint8_t auStack_94 [128];

  uVar2 = uRam00a03894;
  iVar1 = iRam00a0388c + 0x80;
  iVar4 = **(int **)(uintptr_t)((uintptr_t)iRam00a03890);
  fld_0x10_i32() = iVar4 + iRam00a03898;
  fld_0x20_i32() = iVar4 + iRam00a0389c;
  iVar3 = iRam00a038a4;
  iVar5 = iVar4 + iRam00a038a0;
  fld_0x24_i32() = iVar5;
  uVar6 = **(uint32_t **)(uintptr_t)(iVar3 + 0xa0384c);
  stub_func_0x0064237c(auStack_94 + iVar1, iVar4 + iRam00a038a8, uVar2);
  stub_ClientBuddyMgr_setBuddyDetail(uVar6, *(uint32_t *)(uintptr_t)(iVar4 + iRam00a038a0), *(uint32_t *)(uintptr_t)(iVar5 + 4), *(uint32_t *)(uintptr_t)(iVar5 + 8));
  updateFromAccInfo();
  fld_0x2c_u32() = 1;
  ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a038ac)))->postEnterGame((bool)(*(char *)(uintptr_t)(fld_0x10_i32() + 0x41) == '\0'),(int)(0));
  return;
}

// ---- addAttentionIds @ 00a038b4  (_ZN16ClientAccountMgr15addAttentionIdsEx)
uint32_t ClientAccountMgr::addAttentionIds(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t *puVar4;
  uint32_t *puVar5;
  uint32_t uVar6;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar1 = fld_0xc8_i32();
  puVar2 = (decltype(puVar2))(uintptr_t)(__ptr<uint32_t *>(fld_0xcc_u32()));
  uStack_20 = v2;
  uStack_1c = v3;
  if (2047u < (int)(uintptr_t)puVar2 - iVar1) {
    puVar5 = (decltype(puVar5))(uintptr_t)((uint32_t *)(uintptr_t)(iVar1 + 8));
    puVar4 = (decltype(puVar4))(uintptr_t)(puVar5);
    if ((puVar2 != puVar5) && (puVar4 = puVar2,(( (int)(uintptr_t)puVar2 - (int)(uintptr_t)puVar5 )>> 3) != 0)) {
      stub_func_0x006424e4(iVar1, puVar5);
      puVar4 = (decltype(puVar4))(uintptr_t)(__ptr<uint32_t *>(fld_0xcc_u32()));
    }
    puVar2 = (decltype(puVar2))(uintptr_t)(puVar4 + -2);
    __pfldw<uint32_t *>(fld_0xcc_u32()) = puVar2;
  }
  if (__ptr<uint32_t *>(fld_0xd0_u32()) == puVar2) {
    stub_func_0x00727ed8(((uintptr_t)this) + 200, &uStack_20);
    iVar1 = fld_0xcc_i32();
  }
  else {
    iVar1 = 0;
    if (puVar2 != (uint32_t *)(uintptr_t)0x0) {
      *puVar2 = uStack_20;
      puVar2[1] = uStack_1c;
      iVar1 = fld_0xcc_i32();
    }
    iVar1 = iVar1 + 8;
    fld_0xcc_i32() = iVar1;
  }
  iVar1 =(( iVar1 - fld_0xc8_i32() )>> 3);
  if (0x100 < iVar1) {
    iVar1 = 0x100;
  }
  *(int *)(uintptr_t)(fld_0x10_i32() + iRam00a0397c) = iVar1;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)(iVar3 * 8 + fld_0xc8_i32()));
      uVar6 = puVar2[1];
      puVar4 = (decltype(puVar4))(uintptr_t)((uint32_t *)(uintptr_t)((iVar3 + 0x310) * 8 + fld_0x10_i32()));
      iVar3 = iVar3 + 1;
      *puVar4 = *puVar2;
      puVar4[1] = uVar6;
    } while (iVar3 != iVar1);
  }
  stub_ClientCSMgr_setUinCollectionDirty(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a03980));
  return 1;
}

// ---- getArchiveLang @ 00a03988  (_ZN16ClientAccountMgr14getArchiveLangEv)
uint32_t ClientAccountMgr::getArchiveLang() {
  int *piVar1;
  int iVar2;
  uint8_t *puVar3;
  uint uVar4;
  int iVar5;
  uint32_t *puVar6;
  uint32_t uVar7;
  uint uVar8;
  uint32_t uVar9;
  bool bVar10;
  uint64_t uVar11;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint8_t auStack_44 [4];
  uint8_t auStack_40 [28];

  iVar5 = (uintptr_t)iRam00a03ca0;
  puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar5 + iRam00a03ca4));
  uVar11 = ((ClientManager*)(uintptr_t)(*puVar6))->getCurGame();
  uVar7 = (uint32_t)((uint64_t)uVar11 >> 0x20);
  if ((int)(uintptr_t)uVar11 == 0) {
LAB_00a03b12:
    iVar5 = stub_ClientCSMgr_findWorldDesc(**(uint32_t **)(uintptr_t)(iVar5 + iRam00a03cbc), uVar7, fld_0x30_u32(), fld_0x34_u32());
    if ((iVar5 == 0) || (*(int *)(uintptr_t)(iVar5 + 0x48) == *(int *)(uintptr_t)(iVar5 + 0xa0))) {
      uVar7 = stub_ClientManager_getGameData(*puVar6, (uintptr_t)iRam00a03cc4);
    }
    else {
      uVar7 = *(uint32_t *)(uintptr_t)(iVar5 + 0x37c);
    }
    return uVar7;
  }
  piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)((ClientManager*)(uintptr_t)(*puVar6))->getCurGame());
  uVar11 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar1 + 0x18)))());
  uVar7 = (uint32_t)((uint64_t)uVar11 >> 0x20);
  if (((int)(uintptr_t)uVar11 == 0) || ((int)fld_0xd4_u32() < 1)) goto LAB_00a03b12;
  if ((fld_0xd4_u32() & 0xfffffffd) == 1) {
    uVar7 = stub_ClientManager_getGameData(*puVar6, (uintptr_t)iRam00a03cc0);
    return uVar7;
  }
  uVar7 = stub_ClientManager_getGameData(*puVar6, (uintptr_t)iRam00a03ca8);
  iVar2 = (int)(uintptr_t)(getCurHostRoom());
  if (iVar2 == 0) {
    return uVar7;
  }
  stub_func_0x01871e10(&iStack_58, iVar2 + 0x30);
  iVar2 = stub_Object_parse(auStack_44, &iStack_58);
  if (iVar2 == 0) {
    uVar11 = __db((double)(int32_t)__w32(uVar7));
    uVar7 = (uint32_t)((uint64_t)uVar11 >> 0x20);
    iVar2 = __aeabi_dcmpge((int)(uintptr_t)uVar11, uVar7, uRam00a03c98, uRam00a03c9c);
    if (iVar2 != 0) {
      stub_func_0x00642550(uRam00a03c90, uRam00a03c94, (int)(uintptr_t)uVar11, uVar7);
    }
    iVar5 = *(int *)(uintptr_t)(iVar5 + iRam00a03cac);
    uVar9 = 0;
  }
  else {
    stub_func_0x018722e4(&iStack_54, (uintptr_t)iRam00a03cb0, &iStack_4c);
    puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(auStack_44, &iStack_54));
    if (auStack_40 == puVar3) {
      bVar10 = false;
    }
    else {
      bVar10 = **(int **)(uintptr_t)(puVar3 + 0x14) == 0;
    }
    iVar5 = *(int *)(uintptr_t)(iVar5 + iRam00a03cac);
    if ((iStack_54 + -0xc != iVar5) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_54 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_54 + -0xc, &iStack_48);
    }
    if (bVar10) {
      stub_func_0x018722e4(&iStack_50, (uintptr_t)iRam00a03cb4, &iStack_4c);
      puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(auStack_44, &iStack_50));
      uVar8 = __aeabi_d2iz(*puVar6, puVar6[1]);
      if ((iStack_50 + -0xc != iVar5) &&
         (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_50 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        stub_func_0x01871148(iStack_50 + -0xc, &iStack_48);
      }
    }
    else {
      uVar8 = 0;
    }
    stub_func_0x018722e4(&iStack_4c, (uintptr_t)iRam00a03cb8, &iStack_50);
    puVar3 = (decltype(puVar3))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(auStack_44, &iStack_4c));
    if (auStack_40 == puVar3) {
      bVar10 = false;
    }
    else {
      bVar10 = **(int **)(uintptr_t)(puVar3 + 0x14) == 0;
    }
    if ((iStack_4c + -0xc != iVar5) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_4c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_4c + -0xc, &iStack_48);
    }
    uVar9 = 0;
    if (bVar10) {
      stub_func_0x018722e4(&iStack_48, (uintptr_t)iRam00a03cc8, &iStack_50);
      puVar6 = (decltype(puVar6))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(auStack_44, &iStack_48));
      uVar9 = __aeabi_d2iz(*puVar6, puVar6[1]);
      if ((iStack_48 + -0xc != iVar5) &&
         (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_48 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        stub_func_0x01871148(iStack_48 + -0xc, &iStack_4c);
      }
    }
    uVar11 = __db((double)(int32_t)__w32(uVar7));
    stub_func_0x00642550(uRam00a03c90, uRam00a03c94, (int)(uintptr_t)uVar11, (int)((uint64_t)uVar11 >> 0x20));
    uVar4 = __aeabi_d2iz();
    if ((uVar8 & uVar4) != 0) {
      iVar2 = iStack_58 + -0xc;
      if (iVar2 == iVar5) {
        return uVar7;
      }
      goto LAB_00a03b7c;
    }
  }
  uVar7 = uVar9;
  iVar2 = iStack_58 + -0xc;
  if (iVar2 == iVar5) {
    return uVar7;
  }
LAB_00a03b7c:
  iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_58 + -4),-1,__ATOMIC_SEQ_CST);
  if (iVar5 < 1) {
    stub_func_0x01871148(iVar2, &iStack_48);
    return uVar7;
  }
  return uVar7;
}

// ---- GetUinFromWorldToolsInfoFile @ 00a03cd0  (_ZN16ClientAccountMgr28GetUinFromWorldToolsInfoFileEx)
uint32_t ClientAccountMgr::GetUinFromWorldToolsInfoFile(int64_t v1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uint8_t *puVar1;
  uint8_t *puVar2;
  uint8_t *puVar3;
  int *piVar4;
  uint8_t *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint32_t uVar10;
  int iVar11;
  uint32_t *puVar12;
  uint8_t *puVar13;
  bool bVar14;
  uint8_t uStack00000000;
  uint8_t uStack00000030;
  int aiStack_220 [128];

  iVar7 = iRam00a03fe8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iRam00a03fe8 + 0x208) = v2;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iRam00a03fe8 + 0x20c) = v3;
  iVar9 = (uintptr_t)iRam00a03fec;
  puVar13 = (decltype(puVar13))(uintptr_t)(&uStack00000030+ iRam00a03fe8);
  getUin();
  stub_func_0x00a02958(puVar13, (int)(uintptr_t)aiStack_220 + iVar7 + 0x208);
  piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)stub_func_0x018716c0(puVar13, 0, (uintptr_t)iRam00a03ff4, 6));
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar7 + 0x218) = (uint32_t)(uintptr_t)(*piVar4);
  iVar8 = *(int *)(uintptr_t)(iVar9 + iRam00a03ff8);
  *piVar4 = iVar8 + 0xc;
  iVar11 = *(int *)(uintptr_t)(&uStack00000030 + iVar7) + -0xc;
  if ((iVar11 != iVar8) &&
     (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&uStack00000030 + iVar7) + -4),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
    stub_func_0x01871148(iVar11, &v9 + iVar7);
  }
  iVar11 = (int)(uintptr_t)aiStack_220 + iVar7 + 0x21c;
  stub_func_0x01871e10(iVar11, (int)(uintptr_t)aiStack_220 + iVar7 + 0x218);
  stub_func_0x01871b44(iVar11, (uintptr_t)iRam00a03ffc, 0x10);
  puVar12 = (decltype(puVar12))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar9 + iRam00a04000));
  iVar9 = stub_FileManager_isStdioFileExist(*puVar12, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar7 + 0x21c));
  uVar10 = 0;
  if (iVar9 != 0) {
    iVar9 = stub_FileManager_openStdioFile(*puVar12, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar7 + 0x21c), (uintptr_t)iRam00a04008);
    uVar10 = 0;
    if (iVar9 != 0) {
      stub_func_0x0064240c(puVar13, 0, 0x1000);
      puVar13 = (decltype(puVar13))(uintptr_t)(&uStack00000030+ iVar7);
      stub_func_0x00642478(puVar13, uRam00a0400c, 1, iVar9);
      stub_func_0x00642484(iVar9);
      puVar1 = (decltype(puVar1))(uintptr_t)(&v9+ iVar7);
      stub_func_0x018722e4(&v4 + iVar7, puVar13, puVar1);
      b64_decode_my(&v5 + iVar7, *(uint32_t *)(uintptr_t)(&v4 + iVar7), *(uint32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v4 + iVar7) + -0xc));
      stub_func_0x01870a48(&v4 + iVar7, &v5 + iVar7);
      iVar9 = *(int *)(uintptr_t)(&v5 + iVar7) + -0xc;
      if ((iVar9 != iVar8) &&
         (iVar11 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v5 + iVar7) + -4),-1,__ATOMIC_SEQ_CST), iVar11 < 1)) {
        stub_func_0x01871148(iVar9, puVar1);
      }
      puVar2 = (decltype(puVar2))(uintptr_t)(&v6+ iVar7);
      puVar3 = (decltype(puVar3))(uintptr_t)(&v7+ iVar7);
      stub_func_0x018722e4(puVar2, *(uint32_t *)(uintptr_t)(&v4 + iVar7), puVar3);
      stub_Object_parse(puVar1, puVar2);
      iVar9 = *(int *)(uintptr_t)(&v6 + iVar7) + -0xc;
      if ((iVar9 != iVar8) &&
         (iVar11 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v6 + iVar7) + -4),-1,__ATOMIC_SEQ_CST), iVar11 < 1)) {
        stub_func_0x01871148(iVar9, &v8 + iVar7);
      }
      stub_func_0x018722e4(puVar3, (uintptr_t)iRam00a04010, puVar2);
      puVar5 = (decltype(puVar5))(uintptr_t)((uint8_t *)(uintptr_t)stub_func_0x00676918(puVar1, puVar3));
      if ((uintptr_t)(puVar5) == (uintptr_t)(&v10 + iVar7)){
        bVar14 = false;
      }
      else {
        bVar14 = **(int **)(uintptr_t)(puVar5 + 0x14) == 0;
      }
      iVar9 = *(int *)(uintptr_t)(&v7 + iVar7) + -0xc;
      if ((iVar9 != iVar8) &&
         (iVar11 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v7 + iVar7) + -4),-1,__ATOMIC_SEQ_CST), iVar11 < 1)) {
        stub_func_0x01871148(iVar9, &v8 + iVar7);
      }
      if (bVar14) {
        stub_func_0x018722e4(&v8 + iVar7, (uintptr_t)iRam00a04014, puVar2);
        puVar12 = (decltype(puVar12))(uintptr_t)((uint32_t *)(uintptr_t)stub_func_0x00676a20(puVar1, &v8 + iVar7));
        uVar10 = __aeabi_d2iz(*puVar12, puVar12[1]);
        iVar9 = *(int *)(uintptr_t)(&v8 + iVar7) + -0xc;
        if ((iVar9 != iVar8) &&
           (iVar11 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v8 + iVar7) + -4),-1,__ATOMIC_SEQ_CST), iVar11 < 1)) {
          stub_func_0x01871148(iVar9, puVar3);
        }
      }
      else {
        uVar10 = 0;
      }
      iVar9 = *(int *)(uintptr_t)(&v4 + iVar7) + -0xc;
      if ((iVar9 != iVar8) &&
         (iVar11 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v4 + iVar7) + -4),-1,__ATOMIC_SEQ_CST), iVar11 < 1)) {
        stub_func_0x01871148(iVar9, &v8 + iVar7);
      }
    }
  }
  iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar7 + 0x21c);
  iVar11 = iVar9 + -0xc;
  if ((iVar11 != iVar8) && (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar9 + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
    stub_func_0x01871148(iVar11, puVar13);
  }
  iVar7 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_220 + iVar7 + 0x218);
  iVar9 = iVar7 + -0xc;
  if ((iVar9 != iVar8) && (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar7 + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
    stub_func_0x01871148(iVar9, puVar13);
  }
  return uVar10;
}

// ---- CanOpenContainerForCopiedMap @ 00a04018  (_ZN16ClientAccountMgr28CanOpenContainerForCopiedMapExi)
bool ClientAccountMgr::CanOpenContainerForCopiedMap(int64_t v1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t *puVar4;
  uint64_t uVar5;

  puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a04098));
  iVar1 = ((ClientManager*)(uintptr_t)(*puVar4))->getCurGame();
  if (iVar1 != 0) {
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((ClientManager*)(uintptr_t)(*puVar4))->getCurGame());
    iVar1 = (uintptr_t)(((FnPtr_t)(*(void **)(uintptr_t)(*piVar2 + 0x18)))());
    if ((iVar1 != 0) &&
       ((uRam00a0409c < fld_0xd4_i32() - 2U || (fld_0xd4_i32() == 3)))) {
      uVar5 = stub_ClientCSMgr_findWorldDesc(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a040a0), uRam00a0409c, fld_0x30_u32(), fld_0x34_u32());
      iVar1 = (int)(uintptr_t)uVar5;
      if ((iVar1 != 0) &&
         ((*(int *)(uintptr_t)(iVar1 + 0xa0) == v4 &&
          (iVar3 = GetUinFromWorldToolsInfoFile
                             ((uintptr_t)(this)), 0 < iVar3)))) {
        return iVar3 == *(int *)(uintptr_t)(iVar1 + 0xa0);
      }
    }
  }
  return false;
}

// ---- updateOwCommentList @ 00a04780  (_ZN16ClientAccountMgr19updateOwCommentListE19tagOwCommentListRes)
void ClientAccountMgr::updateOwCommentList(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uint32_t uVar1;
  uint32_t *puVar2;
  uint32_t *extraout_r1;
  uint32_t *extraout_r1_00;
  uint32_t *extraout_r1_01;
  int iVar3;
  uint32_t *puVar4;
  int iVar5;
  uint8_t *puVar6;
  uint32_t unaff_r8;
  int iVar7;
  FnPtr_t UNRECOVERED_JUMPTABLE;
  uint64_t uVar8;
  uint8_t uStack00000014;
  uint8_t auStack_54 [4];
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  int iStack_44;
  int iStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;

  uVar8 = CONCAT44(__b_v1, (uintptr_t)this);
  if (0 < v4) {
    iVar7 = 0;
    puVar6 = (decltype(puVar6))(uintptr_t)(&uStack00000014);
    iVar3 = *(int *)(uintptr_t)((uintptr_t)iRam00a04914);
    do {
      uStack_34 = *(uint32_t *)(uintptr_t)(puVar6 + 0x228);
      uStack_38 = *(uint32_t *)(uintptr_t)(puVar6 + 0x224);
      uStack_3c = *(uint32_t *)(uintptr_t)(puVar6 + 0x220);
      iStack_44 = iVar3 + 0xc;
      iStack_40 = iVar3 + 0xc;
      uVar1 = stub_func_0x00642430(puVar6);
      stub_func_0x0187157c(&iStack_44, puVar6, uVar1);
      uVar1 = stub_func_0x00642430(puVar6 + 0x200);
      stub_func_0x0187157c(&iStack_40, puVar6 + 0x200, uVar1);
      puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)(puVar6 + -4));
      uStack_48 = *puVar2;
      uStack_50 = *(uint32_t *)(uintptr_t)(puVar6 + -0xc);
      uStack_4c = *(uint32_t *)(uintptr_t)(puVar6 + -8);
      puVar4 = (decltype(puVar4))(uintptr_t)(__ptr<uint32_t *>(fld_0x954_u32()));
      if (puVar4 == __ptr<uint32_t *>(fld_0x958_u32())) {
        stub_func_0x00a0453c(((uintptr_t)this) + 0x950, &uStack_50);
        puVar2 = (decltype(puVar2))(uintptr_t)(extraout_r1_01);
      }
      else {
        iVar5 = 0;
        if (puVar4 != (uint32_t *)(uintptr_t)0x0) {
          *puVar4 = uStack_50;
          puVar4[1] = uStack_4c;
          puVar4[2] = uStack_48;
          stub_func_0x01871e10(puVar4 + 3, &iStack_44);
          stub_func_0x01871e10(puVar4 + 4, &iStack_40);
          puVar4[5] = uStack_3c;
          puVar4[6] = uStack_38;
          puVar4[7] = uStack_34;
          iVar5 = fld_0x954_i32();
          puVar2 = (decltype(puVar2))(uintptr_t)(extraout_r1);
        }
        fld_0x954_i32() = iVar5 + 0x20;
      }
      iVar5 = iStack_40 + -0xc;
      if (iVar5 != iVar3) {
        uVar8 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_40 + -4),-1,__ATOMIC_SEQ_CST);
        puVar2 = (decltype(puVar2))(uintptr_t)((uint32_t *)(uintptr_t)((uint64_t)uVar8 >> 0x20));
        if ((int)(uintptr_t)uVar8 < 1) {
          stub_func_0x01871148(iVar5, auStack_54);
          puVar2 = (decltype(puVar2))(uintptr_t)(extraout_r1_00);
        }
      }
      uVar8 = CONCAT44((uintptr_t)puVar2, iStack_44);
      iVar5 = iStack_44 + -0xc;
      if ((iVar5 != iVar3) && (uVar8 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_44 + -4),-1,__ATOMIC_SEQ_CST), (int)(uintptr_t)uVar8 < 1))
      {
        uVar8 = stub_func_0x01871148(iVar5, auStack_54);
      }
      iVar7 = iVar7 + 1;
      puVar6 = (decltype(puVar6))(uintptr_t)(puVar6 + 0x238);
    } while (iVar7 < v4);
  }
                    /* WARNING: Could not recover jumptable at 0x00a048e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((int)(uintptr_t)uVar8,(int)((uint64_t)uVar8 >> 0x20),unaff_r8);
  return;
}

// ---- setCurWorldPassPortEndTime @ 00a04a5c  (_ZN16ClientAccountMgr26setCurWorldPassPortEndTimeExi)
void ClientAccountMgr::setCurWorldPassPortEndTime(int64_t v1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uStack_20;
  int iStack_1c;
  uint8_t auStack_18 [4];
  uint *puStack_14;

  iVar5 = ((uintptr_t)this) + iRam00a04ad8;
  if (*(int *)(uintptr_t)(((uintptr_t)this) + iRam00a04ad4) != 0) {
    iVar4 = iVar5;
    iVar2 = *(int *)(uintptr_t)(((uintptr_t)this) + iRam00a04ad4);
    do {
      while(true) {
        iVar3 = iVar2;
        if ((v3 <= *(int *)(uintptr_t)(iVar3 + 0x14)) &&
           ((*(int *)(uintptr_t)(iVar3 + 0x14) != v3 || (n2 <= *(uint *)(uintptr_t)(iVar3 + 0x10))))) break;
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)(iVar3 + 0xc));
        iVar3 = iVar4;
        iVar2 = *piVar1;
        if (*piVar1 == 0) goto LAB_00a04a96;
      }
      iVar4 = iVar3;
      iVar2 = *(int *)(uintptr_t)(iVar3 + 8);
    } while (*(int *)(uintptr_t)(iVar3 + 8) != 0);
LAB_00a04a96:
    bVar6 = iVar5 != iVar3;
    iVar5 = iVar3;
    if (((bVar6) && (*(int *)(uintptr_t)(iVar3 + 0x14) <= v3)) &&
       ((*(int *)(uintptr_t)(iVar3 + 0x14) != v3 || (*(uint *)(uintptr_t)(iVar3 + 0x10) <= n2))))
    goto LAB_00a04abc;
  }
  puStack_14 = (decltype(puStack_14))(uintptr_t)(&uStack_20);
  uStack_20 = n2;
  iStack_1c = v3;
  iVar3 = stub_func_0x00a04918(((uintptr_t)this) + 0x960, iVar5, (uintptr_t)iRam00a04adc, &puStack_14, auStack_18);
LAB_00a04abc:
  *(uint32_t *)(uintptr_t)(iVar3 + 0x18) = v4;
  return;
}

// ---- setForeRoomUin @ 00a04d58  (_ZN16ClientAccountMgr14setForeRoomUinEi)
void ClientAccountMgr::setForeRoomUin(int n1) {
  fld_0x6c0_u32() = (uint32_t)(uintptr_t)(n1);
  *(uint32_t *)(uintptr_t)((uintptr_t)iRam00a04d68) = (uint32_t)(uintptr_t)(n1);
  return;
}

// ---- getForeRoomUin @ 00a04d6c  (_ZN16ClientAccountMgr14getForeRoomUinEv)
uint32_t ClientAccountMgr::getForeRoomUin() {
  return fld_0x6c0_u32();
}

// ---- getRSLatestVersion @ 00a04d74  (_ZN16ClientAccountMgr18getRSLatestVersionEv)
uint32_t ClientAccountMgr::getRSLatestVersion() {
  return fld_0x6a8_u32();
}

// ---- getRSMaxVersion @ 00a04d7c  (_ZN16ClientAccountMgr15getRSMaxVersionEv)
uint32_t ClientAccountMgr::getRSMaxVersion() {
  return *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a04d84);
}

// ---- getRSMinVersion @ 00a04d88  (_ZN16ClientAccountMgr15getRSMinVersionEv)
uint32_t ClientAccountMgr::getRSMinVersion() {
  return fld_0x6b0_u32();
}

// ---- getNetProvince @ 00a04d90  (_ZN16ClientAccountMgr14getNetProvinceEv)
uint32_t ClientAccountMgr::getNetProvince() {
  return fld_0x6b8_u32();
}

// ---- getNetIsp @ 00a04d98  (_ZN16ClientAccountMgr9getNetIspEv)
uint32_t ClientAccountMgr::getNetIsp() {
  return *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a04da0);
}

// ---- loginRoomServer @ 00a04da4  (_ZN16ClientAccountMgr15loginRoomServerEbi)
int ClientAccountMgr::loginRoomServer(bool b1, int n2) {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_98 [132];

  iVar3 = (uintptr_t)iRam00a04e58;
  stub_Ogre_LogSetCurParam(iVar3, 0x44, 2);
  stub_Ogre_LogMessage((uintptr_t)iRam00a04e5c, b1, n2);
  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 == 0) {
    stub_func_0x00642460(auStack_98, 0x80, (uintptr_t)iRam00a04e78, 0x46, (uintptr_t)iRam00a04e74);
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00a04e7c, (uintptr_t)iRam00a04e80, auStack_98);
    iVar1 = 0;
  }
  else {
    uVar2 = stub_GameNetManager_getInstance();
    iVar1 = stub_GameNetManager_loginRoomServer(uVar2, b1, this, n2);
    if (iVar1 == 0) {
      stub_func_0x00642460(auStack_98, 0x80, (uintptr_t)iRam00a04e64, 0x4b, (uintptr_t)iRam00a04e60);
      uVar2 = stub_ScriptVM_game();
      stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00a04e68, (uintptr_t)iRam00a04e6c, auStack_98)
      ;
      stub_Ogre_LogSetCurParam(iVar3, 0x4c, 2);
      stub_Ogre_LogMessage((uintptr_t)iRam00a04e70, b1);
    }
    else {
      fld_0xd8_i8() = (char)(uintptr_t)b1;
    }
  }
  return iVar1;
}

// ---- tryRoomServerLoginHttp @ 00a04e84  (_ZN16ClientAccountMgr22tryRoomServerLoginHttpEv)
void ClientAccountMgr::tryRoomServerLoginHttp() {
  int iVar1;
  uint32_t uVar2;

  if ((fld_0xd8_i8() == '\0') && (iVar1 = stub_GameNetManager_getInstance(), iVar1 != 0)) {
    uVar2 = stub_GameNetManager_getInstance();
    iVar1 = ((GameNetManager*)(uintptr_t)(uVar2))->getRoomClient((int)(0));
    if (iVar1 != 0) {
      stub_RoomClient_reqLoginRoomServer();
    }
  }
  return;
}

// ---- checkRoomServerLogin @ 00a04eac  (_ZN16ClientAccountMgr20checkRoomServerLoginEv)
uint32_t ClientAccountMgr::checkRoomServerLogin() {
  int iVar1;
  uint32_t uVar2;

  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = stub_GameNetManager_getInstance();
    iVar1 = ((GameNetManager*)(uintptr_t)(uVar2))->getRoomClient((int)(0));
    uVar2 = 1;
    if (iVar1 == 0) {
      loginRoomServer((uintptr_t)(this), fld_0xd8_u8());
      uVar2 = 0;
    }
  }
  return uVar2;
}

// ---- requestHotRoomList @ 00a04ee0  (_ZN16ClientAccountMgr18requestHotRoomListEiii)
int ClientAccountMgr::requestHotRoomList(int n1, int n2, int n3) {
  int iVar1;
  uint32_t uVar2;
  int iVar3;

  stub_Ogre_LogSetCurParam((uintptr_t)iRam00a04f28, 0x78, 2, n3, n3);
  stub_Ogre_LogMessage((uintptr_t)iRam00a04f2c);
  iVar1 = checkRoomServerLogin();
  if (iVar1 != 0) {
    uVar2 = stub_GameNetManager_getInstance();
    iVar3 = ((GameNetManager*)(uintptr_t)(uVar2))->getRoomClient((int)(0));
    if (iVar3 != 0) {
      stub_RoomClient_reqHotRoomList(iVar3, n1, n2, n3);
      return iVar1;
    }
  }
  return 0;
}

// ---- requestManorRoomInfoByUin @ 00a04f30  (_ZN16ClientAccountMgr25requestManorRoomInfoByUinEi)
int ClientAccountMgr::requestManorRoomInfoByUin(int n1) {
  int iVar1;
  uint32_t uVar2;
  uint8_t auStack_90 [132];

  iVar1 = checkRoomServerLogin();
  if (iVar1 == 0) {
    stub_func_0x00642460(auStack_90, 0x80, (uintptr_t)iRam00a04f84, 0x8a, (uintptr_t)iRam00a04f80);
    uVar2 = stub_ScriptVM_game();
    stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00a04f88, (uintptr_t)iRam00a04f8c, auStack_90);
  }
  else {
    uVar2 = stub_GameNetManager_getInstance();
    uVar2 = ((GameNetManager*)(uintptr_t)(uVar2))->getRoomClient((int)(0));
    ((RoomClient*)(uintptr_t)(uVar2))->getManorRoomByUin((int)(n1));
  }
  return iVar1;
}

// ---- requestRoomList @ 00a04f90  (_ZN16ClientAccountMgr15requestRoomListEiiSsiSs)
int ClientAccountMgr::requestRoomList(int n1, int n2, uintptr_t o3, int n4, uintptr_t o5) {
  uintptr_t __b_o3 = (uintptr_t)o3;
  uintptr_t __b_o5 = (uintptr_t)o5;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];

  stub_Ogre_LogSetCurParam((uintptr_t)iRam00a050ec, 0x5f, 2);
  iVar5 = iRam00a050f4;
  stub_Ogre_LogMessage((uintptr_t)iRam00a050f0);
  iVar1 = checkRoomServerLogin();
  if (iVar1 != 0) {
    uVar2 = stub_GameNetManager_getInstance();
    uVar2 = ((GameNetManager*)(uintptr_t)(uVar2))->getRoomClient((int)(0));
    stub_func_0x01871e84(((uintptr_t)this) + iRam00a050f8, __b_o3);
    if (n1 == 1) {
      fld_0x120_u32() = 0;
      fld_0x124_u32() = 0;
      uVar3 = getUin();
      stub_func_0x01871e10(&iStack_30, __b_o3);
      stub_func_0x01871e10(aiStack_2c, __b_o5);
      stub_RoomClient_getRooms(uVar2, uVar3, n2, &iStack_30, n4, aiStack_2c);
    }
    else {
      fld_0x120_u32() = 1;
      fld_0x124_i32() = n1;
      uVar3 = getUin();
      stub_func_0x01871e10(&iStack_30, __b_o3);
      stub_func_0x01871e10(aiStack_2c, __b_o5);
      stub_RoomClient_getRoomsByGamelabel(uVar2, uVar3, n1, n2, &iStack_30, n4, aiStack_2c);
    }
    iVar5 = *(int *)(uintptr_t)(iVar5 + 0xa04fc6 + iRam00a050fc);
    if ((aiStack_2c[0] + -0xc != iVar5) &&
       (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_2c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
      stub_func_0x01871148(aiStack_2c[0] + -0xc, auStack_34);
    }
    if ((iStack_30 + -0xc != iVar5) &&
       (iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_30 + -4),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
      stub_func_0x01871148(iStack_30 + -0xc, aiStack_2c);
    }
  }
  return iVar1;
}

// ---- getCurHostRoom @ 00a05100  (_ZN16ClientAccountMgr14getCurHostRoomEv)
int * ClientAccountMgr::getCurHostRoom() {
  int iVar1;
  uint32_t *puVar2;
  int iVar3;

  iVar1 = ((ClientManager*)(uintptr_t)(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a05148)))->getRoomHostType();
  if (iVar1 != 2) {
    puVar2 = (decltype(puVar2))(uintptr_t)(__ptr<uint32_t *>(fld_0xdc_u32()));
    iVar1 =(( fld_0xe0_i32() - (int)(uintptr_t)puVar2 )>> 2);
    if (iVar1 != 0) {
      if (*(int *)(uintptr_t)*puVar2 == fld_0xa8_i32()) {
        return (int *)(uintptr_t)*puVar2;
      }
      iVar3 = 0;
      while(true) {
        puVar2 = (decltype(puVar2))(uintptr_t)(puVar2 + 1);
        iVar3 = iVar3 + 1;
        if (iVar3 == iVar1) break;
        if (*(int *)(uintptr_t)*puVar2 == fld_0xa8_i32()) {
          return (int *)(uintptr_t)*puVar2;
        }
      }
    }
  }
  return (int *)(uintptr_t)0x0;
}

// ---- setCloudServerRoomExtraData @ 00a0514c  (_ZN16ClientAccountMgr27setCloudServerRoomExtraDataESs)
void ClientAccountMgr::setCloudServerRoomExtraData(uintptr_t o1) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  stub_func_0x01871e84(((uintptr_t)this) + 0x11c);
  return;
}

// ---- getCloudServerRoomExtraData @ 00a05158  (_ZN16ClientAccountMgr27getCloudServerRoomExtraDataEv)
uint32_t ClientAccountMgr::getCloudServerRoomExtraData() {
  static uintptr_t __sret[16];
  stub_func_0x01871e10(__sret, ((uintptr_t)this) + 0x11c);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- getRoomServerUrl @ 00a05168  (_ZN16ClientAccountMgr16getRoomServerUrlEv)
uint32_t * ClientAccountMgr::getRoomServerUrl() {
  int iVar1;
  uint32_t uVar2;
  uint32_t uStack_c;

  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 == 0) {
    stub_func_0x018722e4(this, (uintptr_t)iRam00a051b0, &uStack_c);
  }
  else {
    uVar2 = stub_GameNetManager_getInstance();
    iVar1 = ((GameNetManager*)(uintptr_t)(uVar2))->getRoomClient((int)(0));
    if (iVar1 == 0) {
      stub_func_0x018722e4(this, (uintptr_t)iRam00a051b4, &uStack_c);
    }
    else {
      ((RoomClient*)(uintptr_t)(&uStack_c))->getRoomServer();
      fld_0x0_u32() = (uint32_t)(uintptr_t)(uStack_c);
    }
  }
  return (uint32_t *)(uintptr_t)this;
}

// ---- requestRoomListByCollect @ 00a051b8  (_ZN16ClientAccountMgr24requestRoomListByCollectEv)
uintptr_t ClientAccountMgr::requestRoomListByCollect() {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint uVar4;
  uint32_t *puVar5;
  uint32_t *puVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t *puVar9;
  uint32_t *puVar10;
  uint8_t auStack_2c [4];
  uint8_t auStack_28 [4];
  int aiStack_24 [2];

  iVar1 = checkRoomServerLogin();
  if (iVar1 != 0) {
    uVar2 = stub_GameNetManager_getInstance();
    uVar2 = ((GameNetManager*)(uintptr_t)(uVar2))->getRoomClient((int)(0));
    fld_0x120_u32() = 3;
    iVar7 = fld_0xac_i32();
    puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + 0x24));
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + 0x28));
    puVar9 = (decltype(puVar9))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
    uVar4 =(( (int)(uintptr_t)puVar5 - (int)(uintptr_t)puVar6 )>> 2);
    puVar10 = (decltype(puVar10))(uintptr_t)(puVar9);
    if (uVar4 != 0) {
      if (uRam00a052b8 < uVar4) {
        stub_func_0x018700cc();
        do {
          do {
            __cxa_end_cleanup();
          } while (aiStack_24[0] + -0xc == *(int *)(uintptr_t)((uintptr_t)iRam00a052bc));
          stub_func_0x006448ac(aiStack_24[0] + -0xc, auStack_28);
        } while(true);
      }
      puVar9 = (uint32_t *)(uintptr_t)::operator new(sizeof(uintptr_t));
      puVar6 = (decltype(puVar6))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + 0x24));
      puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar7 + 0x28));
      puVar10 = (decltype(puVar10))(uintptr_t)(puVar9);
    }
    for (; puVar6 != puVar5; puVar6 = puVar6 + 1) {
      if (puVar9 != (uint32_t *)(uintptr_t)0x0) {
        *puVar9 = *puVar6;
      }
      puVar9 = (decltype(puVar9))(uintptr_t)(puVar9 + 1);
    }
    uVar3 = ((AccountData*)(uintptr_t)(fld_0xac_u32()))->getCollectUinNum();
    uVar8 = *__ptr<uint32_t *>(fld_0x10_u32());
    stub_func_0x018722e4(aiStack_24, (uintptr_t)iRam00a052b0, auStack_2c);
    stub_RoomClient_getRoomsByUins(uVar2, uVar8, puVar10, uVar3, 0, aiStack_24);
    if ((aiStack_24[0] + -0xc != *(int *)(uintptr_t)((uintptr_t)iRam00a052b4)) &&
       (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_24[0] + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
      stub_func_0x01871148(aiStack_24[0] + -0xc, auStack_28);
    }
    if (puVar10 != (uint32_t *)(uintptr_t)0x0) {
      ::operator delete((void *)(uintptr_t)puVar10);
    }
  }
  return iVar1;
}

// ---- getNumRoom @ 00a052c0  (_ZN16ClientAccountMgr10getNumRoomEv)
int ClientAccountMgr::getNumRoom() {
  return (fld_0xe0_i32() - fld_0xdc_i32()) >> 2;
}

// ---- getIthRoom @ 00a052d0  (_ZN16ClientAccountMgr10getIthRoomEi)
uint32_t ClientAccountMgr::getIthRoom(int n1) {
  uint32_t uVar1;

  if ((n1 < 0) || (((fld_0xe0_i32() - fld_0xdc_i32() )>> 2) <= n1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0xdc_i32());
  }
  return uVar1;
}

// ---- findRoom @ 00a052f0  (_ZN16ClientAccountMgr8findRoomEi)
int * ClientAccountMgr::findRoom(int n1) {
  int *piVar1;
  uint32_t *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = (decltype(puVar2))(uintptr_t)(__ptr<uint32_t *>(fld_0xdc_u32()));
  iVar4 =(( fld_0xe0_i32() - (int)(uintptr_t)puVar2 )>> 2);
  if (iVar4 == 0) {
LAB_00a0531c:
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)0x0);
  }
  else {
    piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)*puVar2);
    if (*piVar1 != n1) {
      iVar3 = 0;
      do {
        puVar2 = (decltype(puVar2))(uintptr_t)(puVar2 + 1);
        iVar3 = iVar3 + 1;
        if (iVar3 == iVar4) goto LAB_00a0531c;
        piVar1 = (decltype(piVar1))(uintptr_t)((int *)(uintptr_t)*puVar2);
      } while (*piVar1 != n1);
    }
  }
  return piVar1;
}

// ---- getNumHotRoom @ 00a05320  (_ZN16ClientAccountMgr13getNumHotRoomEv)
int ClientAccountMgr::getNumHotRoom() {
  return (fld_0xf8_i32() - fld_0xf4_i32()) >> 2;
}

// ---- getHotRoomDesc @ 00a05330  (_ZN16ClientAccountMgr14getHotRoomDescEi)
uint32_t ClientAccountMgr::getHotRoomDesc(int n1) {
  uint32_t uVar1;

  if (n1 <(( fld_0xf8_i32() - fld_0xf4_i32() )>> 2)) {
    uVar1 = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0xf4_i32());
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ---- clearRoomList @ 00a0534c  (_ZN16ClientAccountMgr13clearRoomListEv)
void ClientAccountMgr::clearRoomList() {
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = fld_0xdc_i32();
  if (((fld_0xe0_i32() - iVar1 )>> 2) != 0) {
    uVar3 = 0;
    do {
      iVar1 = *(int *)(uintptr_t)(iVar1 + uVar3 * 4);
      if (iVar1 != 0) {
        ::operator delete((void *)(uintptr_t)iVar1);
        *(uint32_t *)(uintptr_t)(fld_0xdc_i32() + uVar3 * 4) = (uint32_t)(uintptr_t)(0);
      }
      iVar1 = fld_0xdc_i32();
      uVar3 = uVar3 + 1;
      uVar2 =(( fld_0xe0_i32() - iVar1 )>> 2);
    } while (uVar3 < uVar2);
    if (uVar2 != 0) {
      fld_0xe0_i32() = (uint32_t)(uintptr_t)(iVar1);
    }
  }
  return;
}

// ---- clearHotRoomList @ 00a053b4  (_ZN16ClientAccountMgr16clearHotRoomListEv)
void ClientAccountMgr::clearHotRoomList() {
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint8_t auStack_2c [8];

  iVar2 = fld_0xf4_i32();
  if (((fld_0xf8_i32() - iVar2 )>> 2) != 0) {
    uVar5 = 0;
    do {
      piVar4 = (decltype(piVar4))(uintptr_t)(*(int **)(uintptr_t)(iVar2 + uVar5 * 4));
      if (piVar4 != (int *)(uintptr_t)0x0) {
        iVar2 = *(int *)(uintptr_t)((uintptr_t)iRam00a054bc);
        iVar6 = piVar4[5] + -0xc;
        if ((iVar6 != iVar2) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(piVar4[5] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
          stub_func_0x01871148(iVar6, auStack_2c);
        }
        iVar6 = piVar4[4] + -0xc;
        if ((iVar6 != iVar2) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(piVar4[4] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
          stub_func_0x01871148(iVar6, auStack_2c);
        }
        iVar6 = piVar4[1] + -0xc;
        if ((iVar6 != iVar2) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(piVar4[1] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
          stub_func_0x01871148(iVar6, auStack_2c);
        }
        iVar6 = *piVar4 + -0xc;
        if ((iVar6 != iVar2) && (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar4 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
          stub_func_0x01871148(iVar6, auStack_2c);
        }
        ::operator delete((void *)(uintptr_t)piVar4);
        *(uint32_t *)(uintptr_t)(fld_0xf4_i32() + uVar5 * 4) = 0;
      }
      iVar2 = fld_0xf4_i32();
      uVar5 = uVar5 + 1;
      uVar3 =(( fld_0xf8_i32() - iVar2 )>> 2);
    } while (uVar5 < uVar3);
    if (uVar3 != 0) {
      fld_0xf8_i32() = iVar2;
    }
  }
  return;
}

// ---- clearRecentlyOpenedOwnerRoomList @ 00a054c0  (_ZN16ClientAccountMgr32clearRecentlyOpenedOwnerRoomListEv)
void ClientAccountMgr::clearRecentlyOpenedOwnerRoomList() {
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = fld_0xe8_i32();
  if (((fld_0xec_i32() - iVar1 )>> 2) != 0) {
    uVar3 = 0;
    do {
      iVar1 = *(int *)(uintptr_t)(iVar1 + uVar3 * 4);
      if (iVar1 != 0) {
        ::operator delete((void *)(uintptr_t)iVar1);
        *(uint32_t *)(uintptr_t)(fld_0xe8_i32() + uVar3 * 4) = (uint32_t)(uintptr_t)(0);
      }
      iVar1 = fld_0xe8_i32();
      uVar3 = uVar3 + 1;
      uVar2 =(( fld_0xec_i32() - iVar1 )>> 2);
    } while (uVar3 < uVar2);
    if (uVar2 != 0) {
      fld_0xec_i32() = (uint32_t)(uintptr_t)(iVar1);
    }
  }
  return;
}

// ---- requestRoomListByUin @ 00a05528  (_ZN16ClientAccountMgr20requestRoomListByUinEiSs)
int ClientAccountMgr::requestRoomListByUin(int n1, uintptr_t o2) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uStack_24;
  uint8_t auStack_20 [4];
  int iStack_1c;

  uStack_24 = n1;
  iVar1 = checkRoomServerLogin();
  if (iVar1 != 0) {
    iVar2 = stub_func_0x01870f5c(__b_o2, (uintptr_t)iRam00a055e0);
    if (iVar2 != 0) {
      clearRoomList();
      clearRecentlyOpenedOwnerRoomList();
    }
    uVar3 = stub_GameNetManager_getInstance();
    uVar3 = ((GameNetManager*)(uintptr_t)(uVar3))->getRoomClient((int)(0));
    fld_0x120_u32() = 2;
    fld_0x128_u32() = uStack_24;
    uVar4 = *__ptr<uint32_t *>(fld_0x10_u32());
    stub_func_0x01871e10(&iStack_1c, __b_o2);
    stub_RoomClient_getRoomsByUins(uVar3, uVar4, &uStack_24, 1, 0, &iStack_1c);
    if ((iStack_1c + -0xc != *(int *)(uintptr_t)((uintptr_t)iRam00a055e4)) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_1c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iStack_1c + -0xc, auStack_20);
    }
  }
  return iVar1;
}

// ---- createRoom @ 00a055ec  (_ZN16ClientAccountMgr10createRoomEiRKSsiS1_S1_S1_iibii)
void ClientAccountMgr::createRoom(int n1, uintptr_t p2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6, int n7, int n8, bool b9, int n10, int n11) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __b_p6 = (uintptr_t)p6;
  uint32_t uVar1;

  stub_Ogre_LogSetCurParam((uintptr_t)iRam00a0570c, 0x133, 2);
  stub_Ogre_LogMessage((uintptr_t)iRam00a05710, n1, __fldd((uintptr_t)__b_p4, 0), n8, b9);
  stub_func_0x0064240c(((uintptr_t)this) + 0x130, 0, 0x578);
  fld_0x130_u32() = (uint32_t)(uintptr_t)(*__ptr<uint32_t *>(fld_0x10_u32()));
  fld_0x138_i16() = (uint32_t)(uintptr_t)((short)(uintptr_t)n1);
  fld_0x134_u16() = (uint32_t)(uintptr_t)(1);
  fld_0x136_u16() = (uint32_t)(uintptr_t)(n3);
  MyStringCpy(((uintptr_t)this) + 0x158, 0x32, __fldd((uintptr_t)__b_p2, 0));
  MyStringCpy(((uintptr_t)this) + 0x1bc, 0xc, __fldd((uintptr_t)__b_p4, 0));
  MyStringCpy(((uintptr_t)this) + 0x1c8, 200, __fldd((uintptr_t)__b_p5, 0));
  MyStringCpy(((uintptr_t)this) + 0x18a, 0x32, fld_0x10_i32() + 0x41);
  MyStringCpy(((uintptr_t)this) + 0x290, 1000, __fldd((uintptr_t)__b_p6, 0));
  *(short *)(uintptr_t)(((uintptr_t)this) + iRam00a05714) = (short)(uintptr_t)n7;
  uVar1 = ((ClientManager*)(uintptr_t)(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a05718)))->getApiId();
  *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a0571c) = (uint32_t)(uintptr_t)(uVar1);
  fld_0x690_u32() = (uint32_t)(uintptr_t)(0);
  fld_0x698_u32() = (uint32_t)(uintptr_t)(n10);
  *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a05720) = (uint32_t)(uintptr_t)(n11);
  stub_PermitsManager_onReset(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a05724), 1, n8);
  uVar1 = stub_StatisticsTools_getInstance();
  stub_StatisticsTools_createRoom(uVar1, b9, n7, *(int *)(uintptr_t)(__fldd((uintptr_t)__b_p4, 0) + -0xc) != 0, n8, 0, (uintptr_t)iRam00a05728, (uintptr_t)iRam00a05728);
  return;
}

// ---- uploadRoomThumbnail @ 00a0572c  (_ZN16ClientAccountMgr19uploadRoomThumbnailExi)
void ClientAccountMgr::uploadRoomThumbnail(int64_t v1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uint32_t uVar1;
  uint64_t uVar2;

  uVar1 = stub_GameNetManager_getInstance();
  uVar2 = ((GameNetManager*)(uintptr_t)(uVar1))->getRoomClient((int)(0));
  if ((int)(uintptr_t)uVar2 != 0) {
    stub_RoomClient_reqUploadRoomThumb((int)(uintptr_t)uVar2, (int)((uint64_t)uVar2 >> 0x20), n2, v3, v4);
  }
  return;
}

// ---- onRoomThumbnailUploaded @ 00a05754  (_ZN16ClientAccountMgr23onRoomThumbnailUploadedEv)
void ClientAccountMgr::onRoomThumbnailUploaded() {
  uint32_t uVar1;

  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00a05768, (uintptr_t)iRam00a0576c);
  return;
}

// ---- onRoomModsUploaded @ 00a05770  (_ZN16ClientAccountMgr18onRoomModsUploadedEiSs)
void ClientAccountMgr::onRoomModsUploaded(int n1, uintptr_t o2) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  uint32_t uVar1;

  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00a05794, (uintptr_t)iRam00a05798, n1, __fldd((uintptr_t)__b_o2, 0));
  return;
}

// ---- onRoomIntrosUploaded @ 00a05838  (_ZN16ClientAccountMgr20onRoomIntrosUploadedEiSs)
void ClientAccountMgr::onRoomIntrosUploaded(int n1, uintptr_t o2) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  uint32_t uVar1;

  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00a0585c, (uintptr_t)iRam00a05860, n1, __fldd((uintptr_t)__b_o2, 0));
  return;
}

// ---- uploadRoomIntros @ 00a05900  (_ZN16ClientAccountMgr16uploadRoomIntrosExi)
void ClientAccountMgr::uploadRoomIntros(int64_t v1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uint8_t *puVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t uVar5;
  int iVar6;
  int *piVar7;
  uint32_t *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint8_t uStack00000000;
  uint8_t uStack00000124;
  uint8_t uStack00000128;
  uint8_t uStack0000012c;
  uint32_t auStack_7ffffffc [536870904];

  iVar2 = iRam00a05c34;
  iVar3 = (uintptr_t)iRam00a05c34;
  iVar9 = (uintptr_t)iRam00a05c34;
  iVar10 = (uintptr_t)iRam00a05c34;
  stub_Ogre_LogSetCurParam((uintptr_t)iRam00a05c38, 0x1b0, 2);
  iVar6 = iRam00a05c40;
  stub_Ogre_LogMessage((uintptr_t)iRam00a05c3c, extraout_r1, n2, v3);
  iVar6 = iVar6 + 0xa05934;
  puVar8 = (decltype(puVar8))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar6 + iRam00a05c44));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar3) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar2 + 0x244);
  iVar3 = stub_SnapshotForGame_isExistIntroImg(*puVar8, extraout_r1_00, n2, v3);
  if (iVar3 == 0) {
    stub_func_0x018722e4(&uStack00000124 + iVar2, (uintptr_t)iRam00a05c58, &v9 + iVar2);
    onRoomIntrosUploaded(0, (uintptr_t)(&uStack00000124 + iVar2));
    iVar9 = *(int *)(uintptr_t)(&uStack00000124 + iVar2);
    iVar3 = *(int *)(uintptr_t)(iVar6 + iRam00a05c54);
    iVar10 = iVar9 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffec) = iVar3;
    if ((iVar10 != iVar3) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar9 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(iVar10, &v13 + iVar2);
    }
  }
  else {
    uVar5 = *puVar8;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar9) =
         *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar2 + 0x244);
    stub_SnapshotForGame_GetPicDir((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4, uVar5, n2, v3);
    uVar5 = stub_Ogre_GetTimeStamp();
    uVar4 = getUin();
    puVar1 = (decltype(puVar1))(uintptr_t)(&v13+ iVar2);
    stub_func_0x00642448(puVar1, (uintptr_t)iRam00a05c48, uVar4, uVar5);
    *(uint32_t *)(uintptr_t)(&uStack00000124 + iVar2) = uRam00a05c4c;
    *(uint32_t *)(uintptr_t)(&uStack00000128 + iVar2) = 0x6f;
    stub_func_0x0064240c(&uStack0000012c + iVar2, 0, 0xf8);
    *(uint32_t *)(uintptr_t)(&v6 + iVar2) = 0;
    uVar5 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4);
    *(uint32_t *)(uintptr_t)(&v7 + iVar2) = 0;
    *(uint32_t *)(uintptr_t)(&v8 + iVar2) = 0;
    *(uint8_t **)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar10) = (uint8_t *)(uintptr_t)(&uStack00000124 + iVar2);
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe4) = 0;
    iVar3 = stub_CompressTool_compressFolderToZipInPkgWithIgnore(uVar5, puVar1, &v6 + iVar2, 9);
    if (iVar3 == 0) {
      iVar9 = *(int *)(uintptr_t)(iVar6 + iRam00a05c54);
      *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8) = iVar9 + 0xc;
      iVar3 = stub_CompressTool_testZipValidInPkg(puVar1, (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8);
      if ((iVar3 != 0) &&
         (iVar3 = stub_func_0x00642454(&uStack00000124 + iVar2, *(uint32_t *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8)),
         iVar3 == 0)) {
        uVar5 = *(uint32_t *)(uintptr_t)(**(int **)(uintptr_t)(iVar6 + iRam00a05c5c) + iRam00a05c60);
        stub_func_0x018722e4(&v5 + iVar2, puVar1, (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0);
        puVar1 = (decltype(puVar1))(uintptr_t)(&v9+ iVar2);
        *(uint32_t *)(uintptr_t)(&v11 + iVar2) = 0;
        puVar8 = (uint32_t *)(uintptr_t)::operator new(4);
        *puVar8 = (uint32_t)(uintptr_t)(this);
        *(uint32_t **)(uintptr_t)(&v9 + iVar2) = (uint32_t *)(uintptr_t)(puVar8);
        *(int *)(uintptr_t)(&v12 + iVar2) = (uintptr_t)iRam00a05c64;
        *(int *)(uintptr_t)(&v11 + iVar2) = (uintptr_t)iRam00a05c68;
        stub_ClientCSOWorld_uploadTempFile(uVar5, 4, &v5 + iVar2, puVar1);
        if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(&v11 + iVar2)) != 0) {
          ((FnPtr_t)(*(void **)(uintptr_t)(&v11 + iVar2)))(puVar1,puVar1,3);
        }
        iVar3 = *(int *)(uintptr_t)(&v5 + iVar2) + -0xc;
        if ((iVar3 != iVar9) &&
           (iVar10 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v5 + iVar2) + -4),-1,__ATOMIC_SEQ_CST), iVar10 < 1)) {
          stub_func_0x01871148(iVar3, puVar1);
        }
        iVar3 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8);
        iVar10 = iVar3 + -0xc;
        if ((iVar10 != iVar9) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar3 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
          stub_func_0x01871148(iVar10, puVar1);
        }
        piVar7 = (decltype(piVar7))(uintptr_t)(*(int **)(uintptr_t)(&v7 + iVar2));
        piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(&v6 + iVar2));
        if (piVar11 != piVar7) {
          do {
            iVar3 = *piVar11 + -0xc;
            if ((iVar3 != iVar9) && (iVar10 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar11 + -4),-1,__ATOMIC_SEQ_CST), iVar10 < 1)) {
              stub_func_0x01871148(iVar3, puVar1);
            }
            piVar11 = (decltype(piVar11))(uintptr_t)(piVar11 + 1);
          } while (piVar7 != piVar11);
          piVar7 = (decltype(piVar7))(uintptr_t)(*(int **)(uintptr_t)(&v6 + iVar2));
        }
        if (piVar7 != (int *)(uintptr_t)0x0) {
          ::operator delete((void *)(uintptr_t)piVar7);
        }
        iVar3 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4);
        iVar10 = iVar3 + -0xc;
        if (iVar10 == iVar9) {
          return;
        }
        iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar3 + -4),-1,__ATOMIC_SEQ_CST);
        if (iVar3 < 1) {
          stub_func_0x01871148(iVar10, puVar1);
          return;
        }
        return;
      }
      stub_func_0x018722e4(&v4 + iVar2, (uintptr_t)iRam00a05c6c, &v5 + iVar2);
      onRoomIntrosUploaded(0xffffffef, (uintptr_t)(&v4 + iVar2));
      iVar3 = *(int *)(uintptr_t)(&v4 + iVar2) + -0xc;
      if ((iVar3 != iVar9) &&
         (iVar10 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v4 + iVar2) + -4),-1,__ATOMIC_SEQ_CST), iVar10 < 1)) {
        stub_func_0x01871148(iVar3, &v9 + iVar2);
      }
      iVar3 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8);
      iVar10 = iVar3 + -0xc;
      if ((iVar10 != iVar9) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar3 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
        stub_func_0x01871148(iVar10, &v9 + iVar2);
      }
    }
    else {
      iVar9 = (int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8;
      stub_func_0x018722e4(iVar9, (uintptr_t)iRam00a05c50, &v5 + iVar2);
      onRoomIntrosUploaded(iVar3, iVar9);
      iVar3 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8);
      iVar9 = *(int *)(uintptr_t)(iVar6 + iRam00a05c54);
      iVar10 = iVar3 + -0xc;
      if ((iVar10 != iVar9) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar3 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
        stub_func_0x01871148(iVar10, &v9 + iVar2);
      }
    }
    piVar7 = (decltype(piVar7))(uintptr_t)(*(int **)(uintptr_t)(&v6 + iVar2));
    piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(&v7 + iVar2));
    if (piVar7 != piVar11) {
      do {
        iVar3 = *piVar7 + -0xc;
        if ((iVar3 != iVar9) && (iVar10 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar7 + -4),-1,__ATOMIC_SEQ_CST), iVar10 < 1)) {
          stub_func_0x01871148(iVar3, &v9 + iVar2);
        }
        piVar7 = (decltype(piVar7))(uintptr_t)(piVar7 + 1);
      } while (piVar11 != piVar7);
      piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(&v6 + iVar2));
    }
    if (piVar11 != (int *)(uintptr_t)0x0) {
      ::operator delete((void *)(uintptr_t)piVar11);
    }
    iVar3 = *(int *)(uintptr_t)((int)(uintptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff4);
    iVar10 = iVar3 + -0xc;
    if ((iVar10 != iVar9) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar3 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(iVar10, &v9 + iVar2);
    }
  }
  return;
}

// ---- getRoomListEarliestCreateTime @ 00a05d1c  (_ZN16ClientAccountMgr29getRoomListEarliestCreateTimeEv)
int ClientAccountMgr::getRoomListEarliestCreateTime() {
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0xdc_u32()));
  iVar2 =(( fld_0xe0_i32() - (int)(uintptr_t)piVar4 )>> 2);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar3 = 0;
    iVar1 = 0;
    do {
      while (iVar1 == 0) {
        iVar1 = *piVar4;
        iVar3 = iVar3 + 1;
        piVar4 = (decltype(piVar4))(uintptr_t)(piVar4 + 1);
        iVar1 = *(int *)(uintptr_t)(iVar1 + 0x14);
        if (iVar3 == iVar2) {
          return iVar1;
        }
      }
      if (*(int *)(uintptr_t)(*piVar4 + 0x14) < iVar1) {
        iVar1 = *(int *)(uintptr_t)(*piVar4 + 0x14);
      }
      iVar3 = iVar3 + 1;
      piVar4 = (decltype(piVar4))(uintptr_t)(piVar4 + 1);
    } while (iVar3 != iVar2);
  }
  return iVar1;
}

// ---- getNumRecentlyOpendOwnerRoom @ 00a05d5c  (_ZN16ClientAccountMgr28getNumRecentlyOpendOwnerRoomEv)
int ClientAccountMgr::getNumRecentlyOpendOwnerRoom() {
  return (fld_0xec_i32() - fld_0xe8_i32()) >> 2;
}

// ---- findRecentlyOpendOwnerRoom @ 00a05d6c  (_ZN16ClientAccountMgr26findRecentlyOpendOwnerRoomEiSs)
int * ClientAccountMgr::findRecentlyOpendOwnerRoom(int n1, uintptr_t o2) {
  uintptr_t __b_o2 = (uintptr_t)o2;
  int iVar1;
  uint32_t *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  puVar2 = (decltype(puVar2))(uintptr_t)(__ptr<uint32_t *>(fld_0xe8_u32()));
  iVar5 =(( fld_0xec_i32() - (int)(uintptr_t)puVar2 )>> 2);
  if (iVar5 != 0) {
    iVar3 = 0;
    do {
      piVar4 = (decltype(piVar4))(uintptr_t)((int *)(uintptr_t)*puVar2);
      if (((*piVar4 == n1) && (*(int *)(uintptr_t)(piVar4[0x21] + -0xc) == *(int *)(uintptr_t)(__fldd((uintptr_t)__b_o2, 0) + -0xc))) &&
         (iVar1 = stub_func_0x006423b8(), iVar1 == 0)) {
        return piVar4;
      }
      iVar3 = iVar3 + 1;
      puVar2 = (decltype(puVar2))(uintptr_t)(puVar2 + 1);
    } while (iVar3 != iVar5);
  }
  return (int *)(uintptr_t)0x0;
}

// ---- getRecentlyOpendOwnerIthRoom @ 00a05dd0  (_ZN16ClientAccountMgr28getRecentlyOpendOwnerIthRoomEi)
uint32_t ClientAccountMgr::getRecentlyOpendOwnerIthRoom(int n1) {
  uint32_t uVar1;

  if ((n1 < 0) || (((fld_0xec_i32() - fld_0xe8_i32() )>> 2) <= n1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(uintptr_t)(n1 * 4 + fld_0xe8_i32());
  }
  return uVar1;
}

// ---- requestRoomKickPlayer @ 00a05df0  (_ZN16ClientAccountMgr21requestRoomKickPlayerEi)
uint32_t ClientAccountMgr::requestRoomKickPlayer(int n1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  int iVar1;
  int *piVar2;
  FnPtr_t pcVar3;
  uint32_t *puVar4;

  puVar4 = (decltype(puVar4))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a05e18));
  iVar1 = ((ClientManager*)(uintptr_t)(*puVar4))->getCurGame();
  if (iVar1 != 0) {
    piVar2 = (decltype(piVar2))(uintptr_t)((int *)(uintptr_t)((ClientManager*)(uintptr_t)(*puVar4))->getCurGame());
    pcVar3 = (decltype(pcVar3))(uintptr_t)(*(FnPtr_t *)(uintptr_t)(*piVar2 + 0x80));
    (*pcVar3)(piVar2,n1,*piVar2,pcVar3,v3);
  }
  return 1;
}

// ---- ReqReEnterRoom @ 00a05e1c  (_ZN16ClientAccountMgr14ReqReEnterRoomEi)
void ClientAccountMgr::ReqReEnterRoom(int n1) {
  uint32_t uVar1;
  int iVar2;

  uVar1 = stub_GameNetManager_getInstance();
  iVar2 = ((GameNetManager*)(uintptr_t)(uVar1))->getRoomClient((int)(0));
  if (iVar2 != 0) {
    stub_RoomClient_reqReEnterRoom(iVar2, n1);
  }
  return;
}

// ---- onRSLoginRes @ 00a05e38  (_ZN16ClientAccountMgr12onRSLoginResERKN4game4room21PB_LoginRoomServerResE)
void ClientAccountMgr::onRSLoginRes(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  if (*(int *)(uintptr_t)(__b_p1 + 0x10) == 1) {
    fld_0x6a8_u32() = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(__b_p1 + 0x1c));
    *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a05eac) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(__b_p1 + 0x14));
    fld_0x6b0_u32() = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(__b_p1 + 0x18));
    uVar1 = *(uint32_t *)(uintptr_t)(__b_p1 + 0x20);
    fld_0x6b8_u32() = (uint32_t)(uintptr_t)(uVar1);
    uVar2 = *(uint32_t *)(uintptr_t)(__b_p1 + 0x24);
    *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a05eb0) = (uint32_t)(uintptr_t)(uVar2);
    *(uint32_t *)(uintptr_t)((uintptr_t)iRam00a05eb4) = (uint32_t)(uintptr_t)(uVar1);
    *(uint32_t *)(uintptr_t)((uintptr_t)iRam00a05eb8) = (uint32_t)(uintptr_t)(uVar2);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a05ebc)))->postRSConnect((int)(3),(int)(0xffffffff));
  }
  else {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam00a05ea0, uRam00a05ea4, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00a05ea8, *(uint32_t *)(uintptr_t)(__b_p1 + 0x10));
  }
  return;
}

// ---- onJoinRoomReqRes @ 00a05ec0  (_ZN16ClientAccountMgr16onJoinRoomReqResERKN4game4room14PB_JoinRoomResE)
void ClientAccountMgr::onJoinRoomReqRes(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(uintptr_t)(__b_p1 + 0x10);
  iVar1 = (uintptr_t)iRam00a05f50;
  if (iVar2 == 0) {
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar1 + iRam00a05f64)))->postRSConnect((int)(9),(int)(0xffffffff));
    iVar1 = (uintptr_t)iRam00a05f68;
  }
  else if (iVar2 == 2) {
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar1 + iRam00a05f64)))->postRSConnect((int)(0xb),(int)(0xffffffff));
    iVar1 = (uintptr_t)iRam00a05f70;
  }
  else if (iVar2 == 1) {
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar1 + iRam00a05f64)))->postRSConnect((int)(10),(int)(0xffffffff));
    iVar1 = (uintptr_t)iRam00a05f74;
  }
  else if (iVar2 == 3) {
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar1 + iRam00a05f64)))->postRSConnect((int)(0xc),(int)(0xffffffff));
    iVar1 = (uintptr_t)iRam00a05f6c;
  }
  else {
    iVar1 = (uintptr_t)iRam00a05f54;
  }
  iVar2 = (uintptr_t)iRam00a05f58;
  stub_Ogre_OnStatisticsGameEvent((uintptr_t)iRam00a05f5c, (uintptr_t)iRam00a05f60, iVar1, iVar2, iVar2, iVar2, iVar2);
  return;
}

// ---- onGetServerInfoHttp @ 00a05f78  (_ZN16ClientAccountMgr19onGetServerInfoHttpEiiiii)
void ClientAccountMgr::onGetServerInfoHttp(int n1, int n2, int n3, int n4, int n5) {
  uint32_t uVar1;

  fld_0x6a8_u32() = (uint32_t)(uintptr_t)(n1);
  *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a05fb8) = (uint32_t)(uintptr_t)(n2);
  fld_0x6b0_u32() = (uint32_t)(uintptr_t)(n3);
  fld_0x6b8_u32() = (uint32_t)(uintptr_t)(n4);
  *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a05fbc) = (uint32_t)(uintptr_t)(n5);
  *(uint32_t *)(uintptr_t)((uintptr_t)iRam00a05fc0) = (uint32_t)(uintptr_t)(n4);
  *(uint32_t *)(uintptr_t)((uintptr_t)iRam00a05fc4) = (uint32_t)(uintptr_t)(n5);
  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00a05fc8, (uintptr_t)iRam00a05fcc);
  return;
}

// ---- onRespJoinRoomHttp @ 00a05fd0  (_ZN16ClientAccountMgr18onRespJoinRoomHttpEi)
void ClientAccountMgr::onRespJoinRoomHttp(int n1) {
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iStack_11c;
  uint8_t auStack_118 [260];

  iVar3 = (uintptr_t)iRam00a061b8;
  stub_func_0x018722e4(&iStack_11c, (uintptr_t)iRam00a061b4, auStack_118);
  if (n1 == 0) {
    stub_func_0x0187157c(&iStack_11c, (uintptr_t)iRam00a061c4, 7);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a061c0)))->postRSConnect((int)(9),(int)(0xffffffff));
  }
  else if (n1 == 0x10) {
    stub_func_0x0187157c(&iStack_11c, (uintptr_t)iRam00a061e0, 9);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a061c0)))->postRSConnect((int)(0xb),(int)(0xffffffff));
  }
  else if (n1 == 0xd) {
    stub_func_0x0187157c(&iStack_11c, (uintptr_t)iRam00a061e4, 4);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a061c0)))->postRSConnect((int)(10),(int)(0xffffffff));
  }
  else if ((n1 & 0xfffffff7) == 3) {
    stub_func_0x0187157c(&iStack_11c, (uintptr_t)iRam00a061d8, 0xf);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a061c0)))->postRSConnect((int)(0xc),(int)(0xffffffff));
  }
  else if (n1 == 0x14) {
    stub_func_0x0187157c(&iStack_11c, (uintptr_t)iRam00a061e8, 0xb);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a061c0)))->postRSConnect((int)(0xe),(int)(0xffffffff));
  }
  else if (n1 == 0x15) {
    stub_func_0x0187157c(&iStack_11c, (uintptr_t)iRam00a061ec, 0xb);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a061c0)))->postRSConnect((int)(0xf),(int)(0xffffffff));
  }
  else if (n1 == 0x16) {
    stub_func_0x0187157c(&iStack_11c, (uintptr_t)iRam00a061f0, 0xc);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a061c0)))->postRSConnect((int)(0x10),(int)(0xffffffff));
  }
  else if (n1 == 0x19) {
    stub_func_0x0187157c(&iStack_11c, (uintptr_t)iRam00a061f4, 0xe);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a061c0)))->postRSConnect((int)(0x11),(int)(0xffffffff));
  }
  else if (n1 == 0x1a) {
    stub_func_0x0187157c(&iStack_11c, (uintptr_t)iRam00a061dc, 0x10);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a061c0)))->postRSConnect((int)(0x12),(int)(0xffffffff));
  }
  else {
    stub_func_0x00642448(auStack_118, (uintptr_t)iRam00a061bc, n1);
    uVar1 = stub_func_0x00642430(auStack_118);
    stub_func_0x0187157c(&iStack_11c, auStack_118, uVar1);
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar3 + iRam00a061c0)))->postRSConnect((int)(0xd),(int)(n1));
  }
  iVar2 = (uintptr_t)iRam00a061c8;
  stub_Ogre_OnStatisticsGameEvent((uintptr_t)iRam00a061cc, (uintptr_t)iRam00a061d0, iStack_11c, iVar2, iVar2, iVar2, iVar2);
  if ((iStack_11c + -0xc != *(int *)(uintptr_t)(iVar3 + iRam00a061d4)) &&
     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_11c + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
    stub_func_0x01871148(iStack_11c + -0xc, auStack_118);
  }
  return;
}

// ---- needGetRoomPic @ 00a061f8  (_ZN16ClientAccountMgr14needGetRoomPicEb)
void ClientAccountMgr::needGetRoomPic(bool b1) {
  *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a0620c) = (uint32_t)(uintptr_t)(b1);
  fld_0x6c8_u32() = (uint32_t)(uintptr_t)(0);
  *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a06210) = (uint32_t)(uintptr_t)(0);
  return;
}

// ---- onLastPing @ 00a06214  (_ZN16ClientAccountMgr10onLastPingEib)
void ClientAccountMgr::onLastPing(int n1, bool b2) {
  int iVar1;
  int iVar2;
  uint32_t *puVar3;
  uint uVar4;
  uint32_t *puVar5;

  iVar1 = iRam00a0627c;
  if (((*(int *)(uintptr_t)(((uintptr_t)this) + iRam00a0627c) != n1) &&
      (*(int *)(uintptr_t)(((uintptr_t)this) + iRam00a0627c) = n1, b2 != 0)) &&
     (iVar2 = fld_0xdc_i32(),(( fld_0xe0_i32() - iVar2 )>> 2) != 0)) {
    uVar4 = 0;
    puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a06280));
    while(true) {
      puVar3 = (decltype(puVar3))(uintptr_t)(*(uint32_t **)(uintptr_t)(uVar4 * 4 + iVar2));
      uVar4 = uVar4 + 1;
      ((GameEventQue*)(uintptr_t)(*puVar5))->postPingRoom((int)(*puVar3),(int)(n1 + puVar3[0xd]));
      iVar2 = fld_0xdc_i32();
      if ((uint)(((fld_0xe0_i32() - iVar2 )>> 2)) <= uVar4) break;
      n1 = *(int *)(uintptr_t)(((uintptr_t)this) + iVar1);
    }
  }
  return;
}

// ---- getSelfPing @ 00a06284  (_ZN16ClientAccountMgr11getSelfPingEv)
uint32_t ClientAccountMgr::getSelfPing() {
  return *(uint32_t *)(uintptr_t)(((uintptr_t)this) + iRam00a0628c);
}

// ---- clearNearbyRoomList @ 00a06290  (_ZN16ClientAccountMgr19clearNearbyRoomListEv)
void ClientAccountMgr::clearNearbyRoomList() {
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = fld_0x100_i32();
  if (((fld_0x104_i32() - iVar1 )>> 2) != 0) {
    uVar3 = 0;
    do {
      iVar1 = *(int *)(uintptr_t)(iVar1 + uVar3 * 4);
      if (iVar1 != 0) {
        ::operator delete((void *)(uintptr_t)iVar1);
        *(uint32_t *)(uintptr_t)(fld_0x100_i32() + uVar3 * 4) = (uint32_t)(uintptr_t)(0);
      }
      iVar1 = fld_0x100_i32();
      uVar3 = uVar3 + 1;
      uVar2 =(( fld_0x104_i32() - iVar1 )>> 2);
    } while (uVar3 < uVar2);
    if (uVar2 != 0) {
      fld_0x104_i32() = (uint32_t)(uintptr_t)(iVar1);
    }
  }
  return;
}

// ---- logoutRoomServer @ 00a062f8  (_ZN16ClientAccountMgr16logoutRoomServerEv)
void ClientAccountMgr::logoutRoomServer() {
  int iVar1;

  clearRoomList();
  clearNearbyRoomList();
  clearRecentlyOpenedOwnerRoomList();
  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 != 0) {
    stub_GameNetManager_getInstance();
    stub_GameNetManager_logoutRoomServer();
  }
  fld_0xd8_u8() = (uint32_t)(uintptr_t)(0);
  return;
}

// ---- onUpdateNearByHttp @ 00a06324  (_ZN16ClientAccountMgr18onUpdateNearByHttpEiP8RoomDesci)
void ClientAccountMgr::onUpdateNearByHttp(int n1, uintptr_t p2, int n3) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;

  if ((n1 == 0) && (0 < n3)) {
    __b_p2 = (uintptr_t) __b_p2 + 100;
    iVar2 = 0;
    do {
      iVar1 = (int)(uintptr_t)(findRoom(*(uint32_t *)(uintptr_t)(__b_p2 + -100)));
      if (iVar1 != 0) {
        stub_func_0x01871e84(iVar1 + 0x6c, __b_p2 + 8);
        *(uint32_t *)(uintptr_t)(iVar1 + 0x70) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(__b_p2 + 0xc));
        stub_func_0x01871e84(iVar1 + 100, __b_p2);
        *(uint32_t *)(uintptr_t)(iVar1 + 0x68) = (uint32_t)(uintptr_t)(*(uint32_t *)(uintptr_t)(__b_p2 + 4));
      }
      iVar2 = iVar2 + 1;
      __b_p2 = (uintptr_t) __b_p2 + 0xa0;
    } while (iVar2 != n3);
  }
  return;
}

// ---- onGetManorRoom @ 00a06378  (_ZN16ClientAccountMgr14onGetManorRoomEi8RoomDesc)
void ClientAccountMgr::onGetManorRoom(int n1, uintptr_t v2) {
  uintptr_t __b_v2 = (uintptr_t)v2;
  uint32_t uVar1;

  uVar1 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar1, (uintptr_t)iRam00a06398, (uintptr_t)iRam00a0639c, n1, __b_v2);
  return;
}

// ---- findNearByRoom @ 00a063a0  (_ZN16ClientAccountMgr14findNearByRoomEi)
int ClientAccountMgr::findNearByRoom(int n1) {
  int iVar1;
  uint32_t *puVar2;
  int iVar3;

  puVar2 = (decltype(puVar2))(uintptr_t)(__ptr<uint32_t *>(fld_0x100_u32()));
  iVar3 =(( fld_0x104_i32() - (int)(uintptr_t)puVar2 )>> 2);
  if (iVar3 == 0) {
LAB_00a063d0:
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
    if (*(int *)(uintptr_t)*puVar2 == n1) {
      iVar1 = 0;
    }
    else {
      do {
        puVar2 = (decltype(puVar2))(uintptr_t)(puVar2 + 1);
        iVar1 = iVar1 + 1;
        if (iVar1 == iVar3) goto LAB_00a063d0;
      } while (*(int *)(uintptr_t)*puVar2 != n1);
    }
  }
  return iVar1;
}

// ---- setNearbySwitch @ 00a063dc  (_ZN16ClientAccountMgr15setNearbySwitchEb)
void ClientAccountMgr::setNearbySwitch(bool b1) {
  *(uint8_t *)(uintptr_t)(((uintptr_t)this) + iRam00a063e4) = (uint32_t)(uintptr_t)(b1);
  return;
}

// ---- onRespJoinRentRoomHttp @ 00a063e8  (_ZN16ClientAccountMgr22onRespJoinRentRoomHttpEiPKc)
void ClientAccountMgr::onRespJoinRentRoomHttp(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t uVar1;
  int iVar2;
  int iStack_3c;
  uint8_t auStack_38 [32];

  iVar2 = (uintptr_t)iRam00a065c0;
  stub_func_0x018722e4(&iStack_3c, (uintptr_t)iRam00a065bc, auStack_38);
  if (n1 == 0) {
    stub_func_0x0187157c(&iStack_3c, (uintptr_t)iRam00a065cc, 7);
    stub_GameEventQue_postRSRentConnect(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a065c8), 9, __b_p2);
  }
  else if (n1 == 0x10) {
    stub_func_0x0187157c(&iStack_3c, (uintptr_t)iRam00a065e4, 9);
    stub_GameEventQue_postRSRentConnect(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a065c8), 0xb, (uintptr_t)iRam00a065e8);
  }
  else if (n1 == 0xd) {
    stub_func_0x0187157c(&iStack_3c, (uintptr_t)iRam00a065ec, 4);
    stub_GameEventQue_postRSRentConnect(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a065c8), 10, (uintptr_t)iRam00a065f0);
  }
  else if ((n1 & 0xfffffff7) == 3) {
    stub_func_0x0187157c(&iStack_3c, (uintptr_t)iRam00a065d4, 0xf);
    stub_GameEventQue_postRSRentConnect(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a065c8), 0xc, (uintptr_t)iRam00a065d8);
  }
  else if (n1 == 0x14) {
    stub_func_0x0187157c(&iStack_3c, (uintptr_t)iRam00a065f4, 0xb);
    stub_GameEventQue_postRSRentConnect(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a065c8), 0xe, (uintptr_t)iRam00a065f8);
  }
  else if (n1 == 0x15) {
    stub_func_0x0187157c(&iStack_3c, (uintptr_t)iRam00a065fc, 0xb);
    stub_GameEventQue_postRSRentConnect(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a065c8), 0xf, (uintptr_t)iRam00a06600);
  }
  else if (n1 == 0x16) {
    stub_func_0x0187157c(&iStack_3c, (uintptr_t)iRam00a06604, 0xc);
    stub_GameEventQue_postRSRentConnect(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a065c8), 0x10, (uintptr_t)iRam00a06608);
  }
  else if (n1 == 0x19) {
    stub_func_0x0187157c(&iStack_3c, (uintptr_t)iRam00a0660c, 0xe);
    stub_GameEventQue_postRSRentConnect(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a065c8), 0x11, (uintptr_t)iRam00a06610);
  }
  else if (n1 == 0x1a) {
    stub_func_0x0187157c(&iStack_3c, (uintptr_t)iRam00a065dc, 0x10);
    stub_GameEventQue_postRSRentConnect(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a065c8), 0x12, (uintptr_t)iRam00a065e0);
  }
  else {
    stub_func_0x00642448(auStack_38, (uintptr_t)iRam00a065c4, n1);
    uVar1 = stub_func_0x00642430(auStack_38);
    stub_func_0x0187157c(&iStack_3c, auStack_38, uVar1);
    stub_GameEventQue_postRSRentConnect(**(uint32_t **)(uintptr_t)(iVar2 + iRam00a065c8), 0xd, auStack_38);
  }
  if ((iStack_3c + -0xc != *(int *)(uintptr_t)(iVar2 + iRam00a065d0)) &&
     (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_3c + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iStack_3c + -0xc, auStack_38);
  }
  return;
}

// ---- requestRoomKickAll @ 00a06614  (_ZN16ClientAccountMgr18requestRoomKickAllEb)
uint32_t ClientAccountMgr::requestRoomKickAll(bool b1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint uVar5;
  int aiStack_34 [2];
  int iStack_2c;
  int iStack_28;
  uint32_t uStack_24;

  iVar1 = ((ClientManager*)(uintptr_t)(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a066e0)))->getCurGame();
  if ((iVar1 != 0) && (**(int **)(uintptr_t)((uintptr_t)iRam00a066e4) != 0)) {
    iStack_28 = 0;
    uStack_24 = 0;
    iStack_2c = 0;
    stub_WorldManager_getAllPlayers();
    uVar5 = 0;
    if (((iStack_28 - iStack_2c )>> 2) != 0) {
      iVar1 = (uintptr_t)iRam00a066e8;
      iVar4 = (uintptr_t)iRam00a066ec;
      do {
        while ((uVar3 = stub_ClientPlayer_getUin(*(uint32_t *)(uintptr_t)(uVar5 * 4 + iStack_2c)), b1 == 0
               && (stub_PermitsManager_getCSAuthority(aiStack_34, **(uint32_t **)(uintptr_t)((uintptr_t)iRam00a066f0), uVar3),
                  aiStack_34[0] < 3))) {
          uVar5 = uVar5 + 1;
          if ((uint)(((iStack_28 - iStack_2c )>> 2)) <= uVar5) goto LAB_00a066be;
        }
        uVar2 = stub_ScriptVM_game();
        stub_ScriptVM_callFunction(uVar2, iVar1, iVar4, uVar3, 0, 1, b1);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(((iStack_28 - iStack_2c )>> 2)));
    }
LAB_00a066be:
    if (iStack_2c != 0) {
      ::operator delete((void *)(uintptr_t)0);
    }
  }
  return 1;
}

// ---- setCloudServerAuth @ 00a066f4  (_ZN16ClientAccountMgr18setCloudServerAuthESs)
void ClientAccountMgr::setCloudServerAuth(uintptr_t o1) {
  uintptr_t __b_o1 = (uintptr_t)o1;
  stub_func_0x01871e84(((uintptr_t)this) + iRam00a06704);
  return;
}

// ---- getCloudServerAuth @ 00a06708  (_ZN16ClientAccountMgr18getCloudServerAuthEv)
uint32_t ClientAccountMgr::getCloudServerAuth() {
  static uintptr_t __sret[16];
  stub_func_0x01871e10(__sret, ((uintptr_t)this) + iRam00a0671c);
  return (uint32_t)(uintptr_t)__sret;
}

// ---- setForceOpenWorldType @ 00a06720  (_ZN16ClientAccountMgr21setForceOpenWorldTypeExi)
void ClientAccountMgr::setForceOpenWorldType(int64_t v1, int n2) {
  int iVar1;
  uint32_t in_stack_00000000;

  iVar1 = (findWorldDesc(0), 0);
  if (iVar1 != 0) {
    *(uint32_t *)(uintptr_t)(iVar1 + 0x148) = (uint32_t)(uintptr_t)(in_stack_00000000);
  }
  return;
}

// ---- InsertRoomDescToRoomList @ 00a06844  (_ZN16ClientAccountMgr24InsertRoomDescToRoomListEP8RoomDescb)
void ClientAccountMgr::InsertRoomDescToRoomList(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iStack_14;

  iStack_14 = __b_p1;
  if (b2 == 0) {
    piVar2 = (decltype(piVar2))(uintptr_t)(__ptr<int *>(fld_0xdc_u32()));
    piVar5 = (decltype(piVar5))(uintptr_t)(__ptr<int *>(fld_0xe0_u32()));
    if (piVar2 != piVar5) {
      piVar4 = (decltype(piVar4))(uintptr_t)(piVar2);
      if (*piVar2 != __b_p1) {
        do {
          piVar4 = (decltype(piVar4))(uintptr_t)(piVar4 + 1);
          if (piVar4 == piVar5) goto LAB_00a06920;
        } while (*piVar4 != __b_p1);
      }
      piVar3 = (decltype(piVar3))(uintptr_t)(piVar4 + 1);
      if ((piVar3 != piVar5) && ((((int)(uintptr_t)piVar5 - (int)(uintptr_t)piVar3 )>> 2) != 0)) {
        stub_func_0x006424e4(piVar4, piVar3);
        piVar5 = (decltype(piVar5))(uintptr_t)(__ptr<int *>(fld_0xe0_u32()));
        piVar2 = (decltype(piVar2))(uintptr_t)(__ptr<int *>(fld_0xdc_u32()));
      }
      __pfldw<int >(fld_0xe0_u32()) = (uint32_t)(uintptr_t)(piVar5 + -1);
    }
LAB_00a06920:
    stub_func_0x00a06734(((uintptr_t)this) + 0xdc, piVar2, &iStack_14);
    return;
  }
  if (__b_p1 == 0) {
    return;
  }
  piVar2 = (decltype(piVar2))(uintptr_t)(__ptr<int *>(fld_0xe8_u32()));
  piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0xec_u32()));
  iVar1 = (int)(uintptr_t)piVar4 - (int)(uintptr_t)piVar2;
  piVar5 = (decltype(piVar5))(uintptr_t)(piVar2);
  if (iVar1 >> 4 < 1) {
LAB_00a068b0:
    iVar1 = iVar1 >> 2;
    if (iVar1 == 2) {
LAB_00a06976:
      if (__b_p1 == *piVar5) goto LAB_00a068c2;
      piVar5 = (decltype(piVar5))(uintptr_t)(piVar5 + 1);
    }
    else {
      if (iVar1 == 3) {
        if (__b_p1 == *piVar5) goto LAB_00a068c2;
        piVar5 = (decltype(piVar5))(uintptr_t)(piVar5 + 1);
        goto LAB_00a06976;
      }
      if (iVar1 != 1) goto LAB_00a068e2;
    }
    if (__b_p1 != *piVar5) goto LAB_00a068e2;
LAB_00a068c2:
    piVar3 = (decltype(piVar3))(uintptr_t)(piVar5);
  }
  else {
    if (__b_p1 == *piVar2) goto LAB_00a068c2;
    if (__b_p1 == piVar2[1]) {
      piVar3 = (decltype(piVar3))(uintptr_t)(piVar2 + 1);
    }
    else if (__b_p1 == piVar2[2]) {
      piVar3 = (decltype(piVar3))(uintptr_t)(piVar2 + 2);
    }
    else {
      piVar5 = (decltype(piVar5))(uintptr_t)(piVar2 + (iVar1 >> 4) * 4);
      if (__b_p1 != piVar2[3]) {
        while (piVar3 = piVar2 + 4, piVar5 != piVar3) {
          if (__b_p1 == piVar2[4]) goto LAB_00a068c4;
          if (__b_p1 == piVar2[5]) {
            piVar3 = (decltype(piVar3))(uintptr_t)(piVar2 + 5);
            goto LAB_00a068c4;
          }
          if (__b_p1 == piVar2[6]) {
            piVar3 = (decltype(piVar3))(uintptr_t)(piVar2 + 6);
            goto LAB_00a068c4;
          }
          if (__b_p1 == piVar2[7]) {
            piVar3 = (decltype(piVar3))(uintptr_t)(piVar2 + 7);
            goto LAB_00a068c4;
          }
          piVar2 = (decltype(piVar2))(uintptr_t)(piVar3);
        }
        iVar1 = (int)(uintptr_t)piVar4 - (int)(uintptr_t)piVar5;
        goto LAB_00a068b0;
      }
      piVar3 = (decltype(piVar3))(uintptr_t)(piVar2 + 3);
    }
  }
LAB_00a068c4:
  if (piVar4 != piVar3) {
    if ((piVar4 != piVar3 + 1) && ((((int)(uintptr_t)piVar4 - (int)(uintptr_t)(piVar3 + 1) )>> 2) != 0)) {
      stub_func_0x006424e4(piVar3);
      piVar4 = (decltype(piVar4))(uintptr_t)(__ptr<int *>(fld_0xec_u32()));
    }
    __pfldw<int >(fld_0xec_u32()) = (uint32_t)(uintptr_t)(piVar4 + -1);
  }
LAB_00a068e2:
  stub_func_0x00a06734(((uintptr_t)this) + 0xdc, fld_0xdc_u32(), &iStack_14);
  return;
}

// ---- uploadRoomMods @ 00a06990  (_ZN16ClientAccountMgr14uploadRoomModsExi)
void ClientAccountMgr::uploadRoomMods(int64_t v1, int n2) {
  uintptr_t v3 = 0;
  uintptr_t v4 = 0;
  uintptr_t v5 = 0;
  uintptr_t v6 = 0;
  uintptr_t v7 = 0;
  uintptr_t v8 = 0;
  uintptr_t v9 = 0;
  uintptr_t v10 = 0;
  uintptr_t v11 = 0;
  uintptr_t v12 = 0;
  uintptr_t v13 = 0;
  uintptr_t v14 = 0;
  uintptr_t v15 = 0;
  uint8_t *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint32_t *puVar11;
  int *piVar12;
  uint32_t uVar13;
  int *piVar14;
  uint32_t uVar15;
  int iVar16;
  uint64_t uVar17;
  uint8_t uStack00000000;
  uint8_t uStack0000012c;
  uint8_t auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];

  iVar5 = iRam00a06c88;
  iVar8 = (uintptr_t)iRam00a06c84;
  iVar7 = (uintptr_t)iRam00a06c88;
  iVar9 = (uintptr_t)iRam00a06c88;
  iVar10 = (uintptr_t)iRam00a06c88;
  iVar16 = (uintptr_t)iRam00a06c88;
  iVar2 = (uintptr_t)iRam00a06c88;
  iVar3 = (uintptr_t)iRam00a06c88;
  iVar4 = (uintptr_t)iRam00a06c88;
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + (uintptr_t)iRam00a06c88) = iVar8;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + (uintptr_t)iRam00a06c88) = n2;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + (uintptr_t)iRam00a06c88) = v3;
  stub_Ogre_LogSetCurParam((uintptr_t)iRam00a06c8c, 0x15f, 2);
  stub_Ogre_LogMessage((uintptr_t)iRam00a06c90, extraout_r1, n2, v3);
  puVar11 = (decltype(puVar11))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar8 + iRam00a06c94));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar7) = 1;
  uVar17 = stub_ModManager_isExistMod(*puVar11, extraout_r1_00, n2, v3);
  if ((int)(uintptr_t)uVar17 == 0) {
    stub_func_0x018722e4((int)(uintptr_t)register0x00000054 + iVar5 + 0x32c, (uintptr_t)iRam00a06cb4, &uStack0000012c + iVar5);
    onRoomModsUploaded(0, (int)(uintptr_t)register0x00000054 + iVar5 + 0x32c);
    iVar9 = *(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x32c);
    iVar7 = *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe4) + iRam00a06cb0);
    iVar10 = iVar9 + -0xc;
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe4) = iVar7;
    if (iVar10 == iVar7) {
      return;
    }
    iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar9 + -4),-1,__ATOMIC_SEQ_CST);
    if (iVar7 < 1) {
      stub_func_0x01871148(iVar10, (int)(uintptr_t)register0x00000054 + iVar5 + 0x22c);
      return;
    }
    return;
  }
  uVar13 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8);
  uVar15 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar9) =
       *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x454);
  stub_ModManager_dealWithModPkgFile(*puVar11, (int)((uint64_t)uVar17 >> 0x20), uVar13, uVar15);
  puVar1 = (decltype(puVar1))(uintptr_t)(&v8+ iVar5);
  *(uint32_t *)(uintptr_t)(&v9 + iVar5) = 0;
  *(uint32_t *)(uintptr_t)(&v10 + iVar5) = 0;
  uVar6 = *puVar11;
  *(uint32_t *)(uintptr_t)(&v8 + iVar5) = 0;
  stub_ModManager_unLoadCurMods_2(uVar6, 0);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar10) = 0xfffffffe;
  stub_ModManager_loadWorldMods(*puVar11, extraout_r1_01, uVar13, uVar15);
  iVar9 = 0;
  iVar7 = extraout_r1_02;
  while (iVar7 = stub_ModManager_getMapModCount(*puVar11, iVar7), iVar9 < iVar7) {
    iVar7 = ((ModManager*)(uintptr_t)(*puVar11))->getMapModDescByIndex((int)(iVar9));
    if (*(int *)(uintptr_t)(iVar7 + 0x30) == 1) {
      if (*(int *)(uintptr_t)(&v9 + iVar5) == *(int *)(uintptr_t)(&v10 + iVar5)) {
        stub_func_0x007aefbc(puVar1);
        iVar9 = iVar9 + 1;
        iVar7 = extraout_r1_04;
      }
      else {
        iVar10 = 0;
        if (*(int *)(uintptr_t)(&v9 + iVar5) != 0) {
          stub_func_0x01871e10();
          iVar10 = *(int *)(uintptr_t)(&v9 + iVar5);
          iVar7 = extraout_r1_03;
        }
        *(int *)(uintptr_t)(&v9 + iVar5) = iVar10 + 4;
        iVar9 = iVar9 + 1;
      }
    }
    else {
      iVar9 = iVar9 + 1;
    }
  }
  stub_ModManager_unLoadCurMods_2(*puVar11, 0);
  uVar6 = stub_Ogre_GetTimeStamp();
  iVar7 = (int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8;
  iVar9 = (int)(uintptr_t)register0x00000054 + iVar5 + 0x32c;
  stub_func_0x018722e4(iVar7, (uintptr_t)iRam00a06c98, iVar9);
  if (*(int *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x454) == 1) {
    stub_func_0x01871b44(iVar7, (uintptr_t)iRam00a06cc0, 0x1a);
  }
  uVar13 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8);
  uVar15 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar16) = uVar13;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = uVar15;
  stub_func_0x00642448(&v15 + iVar5, (uintptr_t)iRam00a06c9c, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8));
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar2) = uVar13;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = uVar15;
  stub_func_0x00642448(&uStack0000012c + iVar5, (uintptr_t)iRam00a06ca0, *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8));
  uVar13 = getUin();
  iVar7 = (int)(uintptr_t)register0x00000054 + iVar5 + 0x22c;
  stub_func_0x00642448(iVar7, (uintptr_t)iRam00a06ca4, uVar13, uVar6);
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)register0x00000054 + iVar5 + 0x32c) = uRam00a06ca8;
  stub_func_0x0064240c((int)(uintptr_t)register0x00000054 + iVar5 + 0x330, 0, 0xfc);
  *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar3) = iVar9;
  *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = 0;
  iVar10 = stub_CompressTool_compressFolderToZipInPkgWithIgnore(&v15 + iVar5, iVar7, puVar1, 9);
  if (iVar10 == 0) {
    *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar4) = iVar9;
    *(uint32_t *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = 2;
    iVar10 = stub_CompressTool_compressFolderToZipInPkgWithIgnore(&uStack0000012c + iVar5, iVar7, puVar1, 9);
    if (iVar10 == 0) {
      iVar16 = *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe4) + iRam00a06cb0);
      *(int *)(uintptr_t)(&v5 + iVar5) = iVar16 + 0xc;
      iVar10 = stub_CompressTool_testZipValidInPkg(iVar7, &v5 + iVar5);
      if ((iVar10 != 0) &&
         (iVar9 = stub_func_0x00642454(iVar9, *(uint32_t *)(uintptr_t)(&v5 + iVar5)), iVar9 == 0)) {
        uVar6 = *(uint32_t *)(uintptr_t)
                 (**(int **)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe4) + iRam00a06ec4) +
                 iRam00a06ec8);
        stub_func_0x018722e4(&v7 + iVar5, iVar7, &v4 + iVar5);
        puVar1 = (decltype(puVar1))(uintptr_t)(&v11+ iVar5);
        *(uint32_t *)(uintptr_t)(&v13 + iVar5) = 0;
        puVar11 = (uint32_t *)(uintptr_t)::operator new(4);
        *puVar11 = (uint32_t)(uintptr_t)(this);
        *(uint32_t **)(uintptr_t)(&v11 + iVar5) = (uint32_t *)(uintptr_t)(puVar11);
        *(int *)(uintptr_t)(&v14 + iVar5) = (uintptr_t)iRam00a06ecc;
        *(int *)(uintptr_t)(&v13 + iVar5) = (uintptr_t)iRam00a06ed0;
        stub_ClientCSOWorld_uploadTempFile(uVar6, 2, &v7 + iVar5, puVar1);
        if ((uintptr_t)(*(FnPtr_t *)(uintptr_t)(&v13 + iVar5)) != 0) {
          ((FnPtr_t)(*(void **)(uintptr_t)(&v13 + iVar5)))(puVar1,puVar1,3);
        }
        iVar7 = *(int *)(uintptr_t)(&v7 + iVar5) + -0xc;
        if ((iVar7 != iVar16) &&
           (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v7 + iVar5) + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
          stub_func_0x01871148(iVar7, puVar1);
        }
        iVar7 = *(int *)(uintptr_t)(&v5 + iVar5) + -0xc;
        if ((iVar7 != iVar16) &&
           (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v5 + iVar5) + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
          stub_func_0x01871148(iVar7, puVar1);
        }
        iVar7 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8);
        iVar9 = iVar7 + -0xc;
        if ((iVar9 != iVar16) && (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar7 + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
          stub_func_0x01871148(iVar9, puVar1);
        }
        piVar12 = (decltype(piVar12))(uintptr_t)(*(int **)(uintptr_t)(&v9 + iVar5));
        piVar14 = (decltype(piVar14))(uintptr_t)(*(int **)(uintptr_t)(&v8 + iVar5));
        if (piVar14 != piVar12) {
          do {
            iVar7 = *piVar14 + -0xc;
            if ((iVar7 != iVar16) && (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar14 + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1))
            {
              stub_func_0x01871148(iVar7, puVar1);
            }
            piVar14 = (decltype(piVar14))(uintptr_t)(piVar14 + 1);
          } while (piVar12 != piVar14);
          piVar12 = (decltype(piVar12))(uintptr_t)(*(int **)(uintptr_t)(&v8 + iVar5));
        }
        if (piVar12 == (int *)(uintptr_t)0x0) {
          return;
        }
        ::operator delete((void *)(uintptr_t)piVar12);
        return;
      }
      stub_func_0x018722e4(&v6 + iVar5, (uintptr_t)iRam00a06cc4, &v7 + iVar5);
      onRoomModsUploaded(0xffffffef, (uintptr_t)(&v6 + iVar5));
      iVar7 = *(int *)(uintptr_t)(&v6 + iVar5) + -0xc;
      if ((iVar7 != iVar16) &&
         (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v6 + iVar5) + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
        stub_func_0x01871148(iVar7, &v11 + iVar5);
      }
      iVar7 = *(int *)(uintptr_t)(&v5 + iVar5) + -0xc;
      if ((iVar7 != iVar16) &&
         (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(uintptr_t)(&v5 + iVar5) + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
        stub_func_0x01871148(iVar7, &v11 + iVar5);
      }
      goto LAB_00a06b20;
    }
    stub_func_0x018722e4(&v5 + iVar5, (uintptr_t)iRam00a06cbc, &v7 + iVar5);
    onRoomModsUploaded(iVar10, (uintptr_t)(&v5 + iVar5));
    iVar7 = *(int *)(uintptr_t)(&v5 + iVar5);
  }
  else {
    stub_func_0x018722e4(&v4 + iVar5, (uintptr_t)iRam00a06cac, &v7 + iVar5);
    onRoomModsUploaded(iVar10, (uintptr_t)(&v4 + iVar5));
    iVar7 = *(int *)(uintptr_t)(&v4 + iVar5);
  }
  iVar16 = *(int *)(uintptr_t)(*(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe4) + iRam00a06cb0);
  if ((iVar7 + -0xc != iVar16) && (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar7 + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
    stub_func_0x01871148(iVar7 + -0xc, &v11 + iVar5);
  }
LAB_00a06b20:
  iVar7 = *(int *)(uintptr_t)((int)(uintptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8);
  iVar9 = iVar7 + -0xc;
  if ((iVar9 != iVar16) && (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(iVar7 + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
    stub_func_0x01871148(iVar9, &v11 + iVar5);
  }
  piVar12 = (decltype(piVar12))(uintptr_t)(*(int **)(uintptr_t)(&v8 + iVar5));
  piVar14 = (decltype(piVar14))(uintptr_t)(*(int **)(uintptr_t)(&v9 + iVar5));
  if (piVar12 != piVar14) {
    do {
      iVar7 = *piVar12 + -0xc;
      if ((iVar7 != iVar16) && (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar12 + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
        stub_func_0x01871148(iVar7, &v11 + iVar5);
      }
      piVar12 = (decltype(piVar12))(uintptr_t)(piVar12 + 1);
    } while (piVar14 != piVar12);
    piVar14 = (decltype(piVar14))(uintptr_t)(*(int **)(uintptr_t)(&v8 + iVar5));
  }
  if (piVar14 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)piVar14);
  }
  return;
}

// ---- onGetHotRoomHttp @ 00a072fc  (_ZN16ClientAccountMgr16onGetHotRoomHttpEiP11HotRoomDescii)
void ClientAccountMgr::onGetHotRoomHttp(int n1, uintptr_t p2, int n3, int n4) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  uint32_t uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint in_stack_ffffffc0;
  int *piStack_38;
  int iStack_34;

  if (n1 == 0) {
    if (n4 == 1) {
      piVar7 = (decltype(piVar7))(uintptr_t)(__ptr<int *>(fld_0xf4_u32()));
      piVar6 = (decltype(piVar6))(uintptr_t)(__ptr<int *>(fld_0xf8_u32()));
      while (piVar7 != piVar6) {
        iVar9 = *(int *)(uintptr_t)(*piVar7 + 0xc);
        while (iVar9 != 0) {
          piVar7 = (decltype(piVar7))(uintptr_t)(piVar7 + 1);
          if (piVar7 == piVar6) goto LAB_00a07330;
          iVar9 = *(int *)(uintptr_t)(*piVar7 + 0xc);
        }
        piVar10 = (decltype(piVar10))(uintptr_t)(piVar7 + 1);
        if (piVar10 != piVar6) {
          if ((((int)(uintptr_t)piVar6 - (int)(uintptr_t)piVar10 )>> 2) == 0) {
            piVar10 = (decltype(piVar10))(uintptr_t)(piVar6);
          }
          else {
            stub_func_0x006424e4(piVar7);
            piVar10 = (decltype(piVar10))(uintptr_t)(__ptr<int *>(fld_0xf8_u32()));
          }
        }
        piVar6 = (decltype(piVar6))(uintptr_t)(piVar10 + -1);
        __pfldw<int *>(fld_0xf8_u32()) = piVar6;
      }
    }
    else if (n4 == 2) {
      piVar7 = (decltype(piVar7))(uintptr_t)(__ptr<int *>(fld_0xf4_u32()));
      piVar6 = (decltype(piVar6))(uintptr_t)(__ptr<int *>(fld_0xf8_u32()));
      while (piVar6 != piVar7) {
        iVar9 = *(int *)(uintptr_t)(*piVar7 + 0xc);
        while (iVar9 != 1) {
          piVar7 = (decltype(piVar7))(uintptr_t)(piVar7 + 1);
          if (piVar6 == piVar7) goto LAB_00a07330;
          iVar9 = *(int *)(uintptr_t)(*piVar7 + 0xc);
        }
        piVar10 = (decltype(piVar10))(uintptr_t)(piVar7 + 1);
        if (piVar6 != piVar10) {
          if ((((int)(uintptr_t)piVar6 - (int)(uintptr_t)piVar10 )>> 2) == 0) {
            piVar10 = (decltype(piVar10))(uintptr_t)(piVar6);
          }
          else {
            stub_func_0x006424e4(piVar7);
            piVar10 = (decltype(piVar10))(uintptr_t)(__ptr<int *>(fld_0xf8_u32()));
          }
        }
        piVar6 = (decltype(piVar6))(uintptr_t)(piVar10 + -1);
        __pfldw<int *>(fld_0xf8_u32()) = piVar6;
      }
    }
    else if (n4 == 0) {
      clearHotRoomList();
    }
LAB_00a07330:
    if (n3 < 1) {
      piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)0x0);
      piStack_38 = (decltype(piStack_38))(uintptr_t)((int *)(uintptr_t)0x0);
    }
    else {
      piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)0x0);
      piVar10 = (decltype(piVar10))(uintptr_t)((int *)(uintptr_t)0x0);
      iVar9 = 0;
      __b_p2 = (uintptr_t) __b_p2 + 0x14;
      piVar7 = (decltype(piVar7))(uintptr_t)((int *)(uintptr_t)0x0);
      do {
        piVar1 = (int *)(uintptr_t)::operator new(0x18);
        piVar1[2] = 0;
        piVar1[3] = 0;
        iVar4 = *(int *)(uintptr_t)((uintptr_t)iRam00a0754c) + 0xc;
        *piVar1 = iVar4;
        piVar1[1] = iVar4;
        piVar1[4] = iVar4;
        piVar1[5] = iVar4;
        stub_func_0x01871e84(piVar1, __b_p2 + -0x14);
        stub_func_0x01871e84(piVar1 + 1, __b_p2 + -0x10);
        piVar1[2] = *(int *)(uintptr_t)(__b_p2 + -0xc);
        piVar1[3] = *(int *)(uintptr_t)(__b_p2 + -8);
        stub_func_0x01871e84(piVar1 + 4, __b_p2 + -4);
        stub_func_0x01871e84(piVar1 + 5, __b_p2);
        if (piVar10 == piVar6) {
          uVar5 =(( (int)(uintptr_t)piVar10 - (int)(uintptr_t)piVar7 )>> 2);
          if (uVar5 == 0) {
            iStack_34 = 4;
LAB_00a0740e:
            piStack_38 = (int *)(uintptr_t)::operator new(iStack_34);
            piVar6 = (decltype(piVar6))(uintptr_t)(piStack_38 + 1);
          }
          else {
            uVar3 = uVar5 * 2;
            if ((uVar3 < uVar5) || (uRam00a07558 < uVar3)) {
              iStack_34 = -4;
              goto LAB_00a0740e;
            }
            iStack_34 = uVar5 << 3;
            piStack_38 = (decltype(piStack_38))(uintptr_t)((int *)(uintptr_t)0x0);
            piVar6 = (decltype(piVar6))(uintptr_t)((int *)(uintptr_t)&UndefinedInstruction);
            if (uVar3 != 0) goto LAB_00a0740e;
          }
          piVar8 = (decltype(piVar8))(uintptr_t)((int *)(uintptr_t)(((int)(uintptr_t)piVar10 - (int)(uintptr_t)piVar7) + (int)(uintptr_t)piStack_38));
          if (piVar8 != (int *)(uintptr_t)0x0) {
            *piVar8 = (int)(uintptr_t)piVar1;
          }
          if (piVar10 != piVar7) {
            piVar6 = (decltype(piVar6))(uintptr_t)(piStack_38);
            piVar1 = (decltype(piVar1))(uintptr_t)(piVar7);
            do {
              if (piVar6 != (int *)(uintptr_t)0x0) {
                *piVar6 = *piVar1;
              }
              piVar1 = (decltype(piVar1))(uintptr_t)(piVar1 + 1);
              piVar6 = (decltype(piVar6))(uintptr_t)(piVar6 + 1);
            } while (piVar10 != piVar1);
            piVar6 = (int *)(uintptr_t)(((int)(uintptr_t)piVar10 - (int)(uintptr_t)(piVar7 + 1) & 0xfffffffcU) + 8 + (int)(uintptr_t)piStack_38)
            ;
          }
          if (piVar7 != (int *)(uintptr_t)0x0) {
            ::operator delete((void *)(uintptr_t)piVar7);
          }
          piVar10 = (decltype(piVar10))(uintptr_t)((int *)(uintptr_t)(iStack_34 + (int)(uintptr_t)piStack_38));
        }
        else {
          if (piVar6 != (int *)(uintptr_t)0x0) {
            *piVar6 = (int)(uintptr_t)piVar1;
          }
          piVar6 = (decltype(piVar6))(uintptr_t)(piVar6 + 1);
          piStack_38 = (decltype(piStack_38))(uintptr_t)(piVar7);
        }
        iVar9 = iVar9 + 1;
        __b_p2 = (uintptr_t) __b_p2 + 0x18;
        piVar7 = (decltype(piVar7))(uintptr_t)(piStack_38);
      } while (iVar9 != n3);
    }
    stub_func_0x00a0713c(((uintptr_t)this) + 0xf4, fld_0xf8_u32(), piStack_38, piVar6, in_stack_ffffffc0 & 0xffffff00);
  }
  else {
    piStack_38 = (decltype(piStack_38))(uintptr_t)((int *)(uintptr_t)0x0);
  }
  uVar2 = stub_ScriptVM_game();
  stub_ScriptVM_callFunction(uVar2, (uintptr_t)iRam00a07550, (uintptr_t)iRam00a07554, n1, n4);
  if (piStack_38 != (int *)(uintptr_t)0x0) {
    ::operator delete((void *)(uintptr_t)piStack_38);
  }
  return;
}

// ---- handelNearByRoomList @ 00a0771c  (_ZN16ClientAccountMgr20handelNearByRoomListEv)
void ClientAccountMgr::handelNearByRoomList() {
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t *puVar9;
  uint32_t uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iStack_50;
  uint32_t *puStack_44;
  int iStack_40;
  uint32_t *puStack_3c;
  uint32_t *puStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;

  puStack_3c = (decltype(puStack_3c))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
  puStack_38 = (decltype(puStack_38))(uintptr_t)((uint32_t *)(uintptr_t)0x0);
  iStack_40 = 0;
  piStack_34 = (decltype(piStack_34))(uintptr_t)((int *)(uintptr_t)0x0);
  piStack_30 = (decltype(piStack_30))(uintptr_t)((int *)(uintptr_t)0x0);
  piStack_2c = (decltype(piStack_2c))(uintptr_t)((int *)(uintptr_t)0x0);
  iVar4 = fld_0x100_i32();
  uVar6 =(( fld_0x104_i32() - iVar4 )>> 2);
  if (uVar6 != 0) {
    piVar3 = (decltype(piVar3))(uintptr_t)((int *)(uintptr_t)0x0);
    if (((fld_0x110_i32() - fld_0x10c_i32() )>> 2) != 0) {
      stub_func_0x00a0755c(&piStack_34, 0, fld_0x10c_i32(), fld_0x110_i32(), 0);
      iVar4 = fld_0x100_i32();
      uVar6 =(( fld_0x104_i32() - iVar4 )>> 2);
      piVar3 = (decltype(piVar3))(uintptr_t)(piStack_34);
    }
    iVar13 = 0;
    piStack_34 = (decltype(piStack_34))(uintptr_t)(piVar3);
    if (0 < (int)(uintptr_t)uVar6) {
      do {
        if ((int)(uintptr_t)piStack_30 - (int)(uintptr_t)piVar3 < 4) {
          piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar13 * 4 + iVar4));
LAB_00a07ae0:
          if (piStack_2c == piStack_30) {
            stub_func_0x006a8958(&piStack_34, piVar11);
            piVar3 = (decltype(piVar3))(uintptr_t)(piStack_34);
          }
          else {
            if (piStack_30 == (int *)(uintptr_t)0x0) {
              piStack_30 = (decltype(piStack_30))(uintptr_t)((int *)(uintptr_t)0x0);
            }
            else {
              *piStack_30 = *piVar11;
              piVar3 = (decltype(piVar3))(uintptr_t)(piStack_34);
            }
            piStack_30 = (decltype(piStack_30))(uintptr_t)(piStack_30 + 1);
          }
        }
        else {
          piVar11 = (decltype(piVar11))(uintptr_t)(*(int **)(uintptr_t)(iVar13 * 4 + iVar4));
          bVar1 = false;
          piVar5 = (decltype(piVar5))(uintptr_t)(piVar3);
          do {
            while (*piVar5 != *piVar11) {
              piVar5 = (decltype(piVar5))(uintptr_t)(piVar5 + 1);
              if (piStack_30 == piVar5) goto LAB_00a077b2;
            }
            piVar5 = (decltype(piVar5))(uintptr_t)(piVar5 + 1);
            bVar1 = true;
          } while (piStack_30 != piVar5);
LAB_00a077b2:
          if (!bVar1) goto LAB_00a07ae0;
        }
        iVar4 = fld_0x100_i32();
        iVar13 = iVar13 + 1;
        uVar6 =(( fld_0x104_i32() - iVar4 )>> 2);
      } while (iVar13 < (int)(uintptr_t)uVar6);
    }
    uVar12 =(( fld_0x110_i32() - fld_0x10c_i32() )>> 2);
    if (uVar12 < uVar6) {
      if (uVar6 < uVar12 + 4) {
        uVar12 = uVar6 - 4 &(( (int)~(uVar6 - 4) )>> 0x1f);
      }
      iStack_50 = uVar12 + 3;
      iVar4 =(( (int)(uintptr_t)piStack_30 - (int)(uintptr_t)piVar3 )>> 2);
    }
    else {
      fld_0x110_i32() = fld_0x10c_i32();
      iVar4 = fld_0x100_i32();
      piStack_30 = (decltype(piStack_30))(uintptr_t)(piVar3);
      if (((fld_0x104_i32() - iVar4 )>> 2) == 0) {
        iVar4 = 0;
      }
      else {
        uVar6 = 0;
        do {
          while (piVar3 = *(int **)(uintptr_t)(uVar6 * 4 + iVar4), piStack_2c == piStack_30) {
            stub_func_0x006a8958(&piStack_34, piVar3);
            iVar4 = fld_0x100_i32();
            uVar6 = uVar6 + 1;
            if ((uint)(((fld_0x104_i32() - iVar4 )>> 2)) <= uVar6) goto LAB_00a07846;
          }
          if (piStack_30 != (int *)(uintptr_t)0x0) {
            *piStack_30 = *piVar3;
          }
          iVar4 = fld_0x100_i32();
          piStack_30 = (decltype(piStack_30))(uintptr_t)(piStack_30 + 1);
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(((fld_0x104_i32() - iVar4 )>> 2)));
LAB_00a07846:
        iVar4 =(( (int)(uintptr_t)piStack_30 - (int)(uintptr_t)piStack_34 )>> 2);
        piVar3 = (decltype(piVar3))(uintptr_t)(piStack_34);
      }
      uVar12 = 0;
      iStack_50 = 3;
    }
    if ((int)(uintptr_t)uVar12 < iVar4) {
      iVar4 = uVar12 << 2;
      do {
        iVar13 = (int)(uintptr_t)(findRoom(*(uint32_t *)(uintptr_t)((int)(uintptr_t)piVar3 + iVar4)));
        iVar2 = findNearByRoom(*(uint32_t *)(uintptr_t)((int)(uintptr_t)piStack_34 + iVar4));
        piVar3 = (decltype(piVar3))(uintptr_t)(piStack_34);
        if (iVar2 != -1) {
          puVar8 = (decltype(puVar8))(uintptr_t)(__ptr<uint32_t *>(fld_0x110_u32()));
          if (puVar8 == __ptr<uint32_t *>(fld_0x114_u32())) {
            stub_func_0x006a8958(((uintptr_t)this) + 0x10c);
          }
          else {
            iVar7 = 0;
            if (puVar8 != (uint32_t *)(uintptr_t)0x0) {
              *puVar8 = *(uint32_t *)(uintptr_t)((int)(uintptr_t)piStack_34 + iVar4);
              iVar7 = fld_0x110_i32();
            }
            fld_0x110_i32() = iVar7 + 4;
          }
          if (iVar13 == 0) {
            puVar8 = (uint32_t *)(uintptr_t)::operator new(0xa0);
            puVar9 = (decltype(puVar9))(uintptr_t)(*(uint32_t **)(uintptr_t)(iVar2 * 4 + fld_0x100_i32()));
            *puVar8 = *puVar9;
            puVar8[1] = puVar9[1];
            puVar8[2] = puVar9[2];
            puVar8[3] = puVar9[3];
            puVar8[4] = puVar9[4];
            puVar8[5] = puVar9[5];
            puVar8[6] = puVar9[6];
            stub_func_0x01871e84(puVar8 + 7, puVar9 + 7);
            stub_func_0x01871e84(puVar8 + 8, puVar9 + 8);
            stub_func_0x01871e84(puVar8 + 9, puVar9 + 9);
            *(uint8_t *)(uintptr_t)(puVar8 + 10) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar9 + 10));
            stub_func_0x01871e84(puVar8 + 0xb, puVar9 + 0xb);
            stub_func_0x01871e84(puVar8 + 0xc, puVar9 + 0xc);
            puVar8[0xd] = puVar9[0xd];
            puVar8[0xe] = puVar9[0xe];
            puVar8[0xf] = puVar9[0xf];
            puVar8[0x10] = puVar9[0x10];
            uVar10 = puVar9[0x13];
            puVar8[0x12] = puVar9[0x12];
            puVar8[0x13] = uVar10;
            *(uint8_t *)(uintptr_t)(puVar8 + 0x14) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar9 + 0x14));
            puVar8[0x15] = puVar9[0x15];
            puVar8[0x16] = puVar9[0x16];
            puVar8[0x17] = puVar9[0x17];
            *(uint8_t *)(uintptr_t)(puVar8 + 0x18) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)(puVar9 + 0x18));
            *(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar8 + 0x61) = (uint32_t)(uintptr_t)(*(uint8_t *)(uintptr_t)((int)(uintptr_t)puVar9 + 0x61));
            stub_func_0x01871e84(puVar8 + 0x19, puVar9 + 0x19);
            puVar8[0x1a] = puVar9[0x1a];
            stub_func_0x01871e84(puVar8 + 0x1b, puVar9 + 0x1b);
            puVar8[0x1c] = puVar9[0x1c];
            stub_func_0x01871e84(puVar8 + 0x1d, puVar9 + 0x1d);
            stub_func_0x01871e84(puVar8 + 0x1e, puVar9 + 0x1e);
            stub_func_0x01871e84(puVar8 + 0x1f, puVar9 + 0x1f);
            stub_func_0x01871e84(puVar8 + 0x20, puVar9 + 0x20);
            stub_func_0x01871e84(puVar8 + 0x21, puVar9 + 0x21);
            puVar8[0x22] = puVar9[0x22];
            iVar13 = puVar9[0x23];
            puVar8[0x23] = iVar13;
            puVar8[0x24] = puVar9[0x24];
            puVar8[0x25] = puVar9[0x25];
            puVar8[0x26] = puVar9[0x26];
            if ((int)(uintptr_t)puVar8[3] < (int)(uintptr_t)puVar8[4]) {
              iVar13 = iVar13 + 10;
              puVar8[0x23] = iVar13;
            }
            puVar8[0x23] = iVar13 + (uint)(uintptr_t)(*(int *)(uintptr_t)(puVar8[0xb] + -0xc) == 0) + 100;
            piVar3 = (decltype(piVar3))(uintptr_t)(__ptr<int *>(fld_0xe0_u32()));
            puStack_44 = (decltype(puStack_44))(uintptr_t)(puVar8);
            if (piVar3 == __ptr<int *>(fld_0xe4_u32())) {
              stub_func_0x00a06ed8(((uintptr_t)this) + 0xdc, &puStack_44);
            }
            else {
              iVar13 = 0;
              if (piVar3 != (int *)(uintptr_t)0x0) {
                *piVar3 = (int)(uintptr_t)puVar8;
                iVar13 = fld_0xe0_i32();
              }
              fld_0xe0_i32() = iVar13 + 4;
            }
            if (puStack_3c == puStack_38) {
              stub_func_0x006a8958(&iStack_40, puVar8);
              piVar3 = (decltype(piVar3))(uintptr_t)(piStack_34);
            }
            else {
              if (puStack_3c != (uint32_t *)(uintptr_t)0x0) {
                *puStack_3c = *puVar8;
              }
              puStack_3c = (decltype(puStack_3c))(uintptr_t)(puStack_3c + 1);
              piVar3 = (decltype(piVar3))(uintptr_t)(piStack_34);
            }
          }
          else {
            if (*(int *)(uintptr_t)(iVar13 + 0xc) < *(int *)(uintptr_t)(iVar13 + 0x10)) {
              *(int *)(uintptr_t)(iVar13 + 0x8c) = *(int *)(uintptr_t)(iVar13 + 0x8c) + 10;
            }
            piVar3 = (decltype(piVar3))(uintptr_t)(piStack_34);
            if (*(int *)(uintptr_t)(*(int *)(uintptr_t)(iVar13 + 0x2c) + -0xc) == 0) {
              *(int *)(uintptr_t)(iVar13 + 0x8c) = *(int *)(uintptr_t)(iVar13 + 0x8c) + 1;
            }
          }
        }
        piStack_34 = (decltype(piStack_34))(uintptr_t)(piVar3);
        if (iStack_50 < (int)(uVar12 + 1)) break;
        uVar12 = uVar12 + 1;
        iVar4 = iVar4 + 4;
      } while ((int)(uintptr_t)uVar12 <(( (int)(uintptr_t)piStack_30 - (int)(uintptr_t)piVar3 )>> 2));
    }
    if (piVar3 != (int *)(uintptr_t)0x0) {
      ::operator delete((void *)(uintptr_t)0);
    }
    if (iStack_40 != 0) {
      ::operator delete((void *)(uintptr_t)0);
    }
  }
  return;
}

// ---- onNearByGetRoomsRes @ 00a07b90  (_ZN16ClientAccountMgr19onNearByGetRoomsResERKN4game4room18PB_GetRoomsInfoResE)
void ClientAccountMgr::onNearByGetRoomsRes(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint8_t uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piStack_48;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  if (*(int *)(uintptr_t)(__b_p1 + 0x20) == 3) {
    iStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    if ((int *)(uintptr_t)(__b_p1 + 0x10) == &iStack_38) {
      iStack_44 = 0;
      piStack_40 = (decltype(piStack_40))(uintptr_t)((int *)(uintptr_t)0x0);
      piStack_3c = (decltype(piStack_3c))(uintptr_t)((int *)(uintptr_t)0x0);
    }
    else {
      stub_protobuf_RepeatedPtrFieldBase_MergeFrom(&iStack_38);
      iVar1 = iRam00a07e04;
      iStack_44 = 0;
      piStack_40 = (decltype(piStack_40))(uintptr_t)((int *)(uintptr_t)0x0);
      piStack_3c = (decltype(piStack_3c))(uintptr_t)((int *)(uintptr_t)0x0);
      if (0 < iStack_34) {
        iVar7 = 0;
        do {
          piVar3 = (int *)(uintptr_t)::operator new(0xa0);
          iVar6 = *(int *)(uintptr_t)(iVar7 * 4 + iStack_38);
          if ((*(int *)(uintptr_t)(*(int *)(uintptr_t)(((uintptr_t)this) + iVar1) + -0xc) == 0) ||
             (iVar4 = stub_func_0x00642508(*(int *)(uintptr_t)(((uintptr_t)this) + iVar1), **(uint32_t **)(uintptr_t)(iVar6 + 0x7c)),
             iVar4 == 0)) {
            *piVar3 = *(int *)(uintptr_t)(iVar6 + 0x10);
            piVar3[3] = *(int *)(uintptr_t)(iVar6 + 0x14);
            piVar3[5] = *(int *)(uintptr_t)(iVar6 + 0x30);
            piVar3[6] = *(int *)(uintptr_t)(iVar6 + 0x1c);
            stub_func_0x01871e84(piVar3 + 8, *(uint32_t *)(uintptr_t)(iVar6 + 0x3c));
            stub_func_0x01871e84(piVar3 + 7, *(uint32_t *)(uintptr_t)(iVar6 + 0x38));
            stub_func_0x01871e84(piVar3 + 9, *(uint32_t *)(uintptr_t)(iVar6 + 0x44));
            piVar3[4] = *(int *)(uintptr_t)(iVar6 + 0x18);
            stub_func_0x01871e84(piVar3 + 0xb, *(uint32_t *)(uintptr_t)(iVar6 + 0x40));
            stub_func_0x01871e84(piVar3 + 0xc, *(uint32_t *)(uintptr_t)(iVar6 + 0x48));
            uVar2 = stub_AccountData_isCollectUin(fld_0xac_u32(), *(uint32_t *)(uintptr_t)(iVar6 + 0x10));
            *(uint8_t *)(uintptr_t)(piVar3 + 10) = uVar2;
            piVar3[0xd] = *(int *)(uintptr_t)(iVar6 + 0x4c);
            piVar3[0xe] = *(int *)(uintptr_t)(iVar6 + 0x50);
            piVar3[0xf] = *(int *)(uintptr_t)(iVar6 + 0x54);
            piVar3[0x10] = *(int *)(uintptr_t)(iVar6 + 0x58);
            iVar4 = *(int *)(uintptr_t)(iVar6 + 100);
            piVar3[0x12] = *(int *)(uintptr_t)(iVar6 + 0x60);
            piVar3[0x13] = iVar4;
            *(uint8_t *)(uintptr_t)(piVar3 + 0x14) = 0;
            piVar3[0x15] = *(int *)(uintptr_t)(iVar6 + 0x6c);
            piVar3[0x23] = 1;
            stub_func_0x01871e84(piVar3 + 0x1b, *(uint32_t *)(uintptr_t)(iVar6 + 0x70));
            piVar3[0x1c] = *(int *)(uintptr_t)(iVar6 + 0x74);
            stub_func_0x01871e84(piVar3 + 0x21, *(uint32_t *)(uintptr_t)(iVar6 + 0x7c));
            piVar3[0x25] = *(int *)(uintptr_t)(iVar6 + 0x80);
            iVar4 = fld_0x120_i32();
            if (iVar4 == 1) {
              if (piVar3[0x10] == fld_0x124_i32()) goto LAB_00a07c1e;
            }
            else if (iVar4 == 2) {
              if (*piVar3 == fld_0x128_i32()) {
LAB_00a07c1e:
                iVar5 = *(int *)(uintptr_t)(iVar6 + 0x10);
                iVar4 = getUin();
                if (((iVar5 != iVar4) &&
                    (iVar4 = stub_ClientManager_getGameData(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a07e08), (uintptr_t)iRam00a07e0c), iVar4 == *(int *)(uintptr_t)(iVar6 + 0x78)))
                   && (iVar6 = gFunc_IsHomeGardenWorldType(piVar3[0x12], piVar3[0x13]), iVar6 == 0))
                {
                  piStack_48 = (decltype(piStack_48))(uintptr_t)(piVar3);
                  if (piStack_40 == piStack_3c) {
                    stub_func_0x00a06ed8(&iStack_44, &piStack_48);
                  }
                  else {
                    if (piStack_40 != (int *)(uintptr_t)0x0) {
                      *piStack_40 = (int)(uintptr_t)piVar3;
                    }
                    piStack_40 = (decltype(piStack_40))(uintptr_t)(piStack_40 + 1);
                  }
                  goto LAB_00a07c52;
                }
              }
            }
            else if (((iVar4 != 3) || ((char)(uintptr_t)piVar3[10] != '\0')) ||
                    (iVar5 = *piVar3, iVar4 = getForeRoomUin(), iVar5 == iVar4))
            goto LAB_00a07c1e;
            ::operator delete((void *)(uintptr_t)piVar3);
          }
LAB_00a07c52:
          iVar7 = iVar7 + 1;
        } while (iVar7 < iStack_34);
      }
    }
    stub_func_0x00a06f7c(((uintptr_t)this) + 0x100, fld_0x104_u32(), iStack_44, piStack_40, 0);
    if (iStack_44 != 0) {
      ::operator delete((void *)(uintptr_t)0);
    }
    stub_func_0x00a04d24(&iStack_38, &uStack_30);
  }
  else {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam00a07df8, uRam00a07dfc, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00a07e00, *(uint32_t *)(uintptr_t)(__b_p1 + 0x20));
  }
  return;
}

// ---- onGetRoomListHttp @ 00a080d0  (_ZN16ClientAccountMgr17onGetRoomListHttpEiP8RoomDesciSs)
void ClientAccountMgr::onGetRoomListHttp(int n1, uintptr_t p2, int n3, uintptr_t o4) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_o4 = (uintptr_t)o4;
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int *piStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;

  iVar5 = (uintptr_t)iRam00a0842c;
  if (n1 == 0) {
    iVar2 = stub_func_0x01870f5c(__b_o4, (uintptr_t)iRam00a08440);
    if (iVar2 != 0) {
      clearRoomList();
      clearRecentlyOpenedOwnerRoomList();
    }
    iStack_34 = 0;
    piStack_30 = (decltype(piStack_30))(uintptr_t)((int *)(uintptr_t)0x0);
    piStack_2c = (decltype(piStack_2c))(uintptr_t)((int *)(uintptr_t)0x0);
    iVar2 = 0;
    if (0 < n3) {
      do {
        while(true) {
          piVar3 = (int *)(uintptr_t)::operator new(0xa0);
          *piVar3 = __fldd((uintptr_t)__b_p2, 0);
          piVar3[1] = __fldd((uintptr_t)__b_p2, (1) * 4);
          piVar3[2] = __fldd((uintptr_t)__b_p2, (2) * 4);
          piVar3[3] = __fldd((uintptr_t)__b_p2, (3) * 4);
          piVar3[4] = __fldd((uintptr_t)__b_p2, (4) * 4);
          piVar3[5] = __fldd((uintptr_t)__b_p2, (5) * 4);
          piVar3[6] = __fldd((uintptr_t)__b_p2, (6) * 4);
          stub_func_0x01871e84(piVar3 + 7, __b_p2 + 7);
          stub_func_0x01871e84(piVar3 + 8, __b_p2 + 8);
          stub_func_0x01871e84(piVar3 + 9, __b_p2 + 9);
          *(char *)(uintptr_t)(piVar3 + 10) = (char)__fldd((uintptr_t)__b_p2, (10) * 4);
          stub_func_0x01871e84(piVar3 + 0xb, __b_p2 + 0xb);
          stub_func_0x01871e84(piVar3 + 0xc, __b_p2 + 0xc);
          piVar3[0xd] = __fldd((uintptr_t)__b_p2, (0xd) * 4);
          piVar3[0xe] = __fldd((uintptr_t)__b_p2, (0xe) * 4);
          piVar3[0xf] = __fldd((uintptr_t)__b_p2, (0xf) * 4);
          piVar3[0x10] = __fldd((uintptr_t)__b_p2, (0x10) * 4);
          iVar7 = __fldd((uintptr_t)__b_p2, (0x13) * 4);
          piVar3[0x12] = __fldd((uintptr_t)__b_p2, (0x12) * 4);
          piVar3[0x13] = iVar7;
          *(char *)(uintptr_t)(piVar3 + 0x14) = (char)__fldd((uintptr_t)__b_p2, (0x14) * 4);
          piVar3[0x15] = __fldd((uintptr_t)__b_p2, (0x15) * 4);
          piVar3[0x16] = __fldd((uintptr_t)__b_p2, (0x16) * 4);
          piVar3[0x17] = __fldd((uintptr_t)__b_p2, (0x17) * 4);
          *(char *)(uintptr_t)(piVar3 + 0x18) = (char)__fldd((uintptr_t)__b_p2, (0x18) * 4);
          *(uint8_t *)(uintptr_t)((int)(uintptr_t)piVar3 + 0x61) = *(uint8_t *)(uintptr_t)((intptr_t)__b_p2 + 0x61);
          stub_func_0x01871e84(piVar3 + 0x19, __b_p2 + 0x19);
          piVar3[0x1a] = __fldd((uintptr_t)__b_p2, (0x1a) * 4);
          stub_func_0x01871e84(piVar3 + 0x1b, __b_p2 + 0x1b);
          piVar3[0x1c] = __fldd((uintptr_t)__b_p2, (0x1c) * 4);
          stub_func_0x01871e84(piVar3 + 0x1d, __b_p2 + 0x1d);
          stub_func_0x01871e84(piVar3 + 0x1e, __b_p2 + 0x1e);
          stub_func_0x01871e84(piVar3 + 0x1f, __b_p2 + 0x1f);
          stub_func_0x01871e84(piVar3 + 0x20, __b_p2 + 0x20);
          stub_func_0x01871e84(piVar3 + 0x21, __b_p2 + 0x21);
          piVar3[0x22] = __fldd((uintptr_t)__b_p2, (0x22) * 4);
          piVar3[0x23] = __fldd((uintptr_t)__b_p2, (0x23) * 4);
          piVar3[0x24] = __fldd((uintptr_t)__b_p2, (0x24) * 4);
          piVar3[0x25] = __fldd((uintptr_t)__b_p2, (0x25) * 4);
          piVar3[0x26] = __fldd((uintptr_t)__b_p2, (0x26) * 4);
          iVar7 = stub_AccountData_isCollectUin(fld_0xac_u32(), __fldd((uintptr_t)__b_p2, 0));
          *(char *)(uintptr_t)(piVar3 + 10) = (char)(uintptr_t)iVar7;
          iVar4 = fld_0x120_i32();
          if (iVar4 == 1) break;
          if (iVar4 == 2) {
            if (*piVar3 != fld_0x128_i32()) goto LAB_00a0818a;
            if (piStack_2c != piStack_30) goto LAB_00a08314;
LAB_00a08400:
            piStack_38 = (decltype(piStack_38))(uintptr_t)(piVar3);
            stub_func_0x00a06ed8(&iStack_34, &piStack_38);
          }
          else {
            if (((iVar7 != 0) || (iVar4 != 3)) ||
               (iVar4 = *piVar3, iVar7 = getForeRoomUin(), iVar4 == iVar7))
            goto LAB_00a08306;
LAB_00a0818a:
            ::operator delete((void *)(uintptr_t)piVar3);
          }
          iVar2 = iVar2 + 1;
          __b_p2 = (uintptr_t) __b_p2 + 0x28;
          if (iVar2 == n3) goto LAB_00a0832e;
        }
        if (piVar3[0x10] != fld_0x124_i32()) goto LAB_00a0818a;
LAB_00a08306:
        if (piStack_2c == piStack_30) goto LAB_00a08400;
LAB_00a08314:
        if (piStack_30 != (int *)(uintptr_t)0x0) {
          *piStack_30 = (int)(uintptr_t)piVar3;
        }
        piStack_30 = (decltype(piStack_30))(uintptr_t)(piStack_30 + 1);
        iVar2 = iVar2 + 1;
        __b_p2 = (uintptr_t) __b_p2 + 0x28;
        piStack_38 = (decltype(piStack_38))(uintptr_t)(piVar3);
      } while (iVar2 != n3);
    }
LAB_00a0832e:
    iVar2 = stub_func_0x01870f5c(__b_o4, (uintptr_t)iRam00a08444);
    if (iVar2 == 0) {
      stub_func_0x00a06f7c(((uintptr_t)this) + 0xe8, fld_0xec_u32(), iStack_34, piStack_30, 0);
      cVar1 = fld_0xd8_i8();
    }
    else {
      stub_func_0x00a06f7c(((uintptr_t)this) + 0xdc, fld_0xe0_u32(), iStack_34, piStack_30, 0);
      cVar1 = fld_0xd8_i8();
    }
    if (((cVar1 == '\0') && (iVar2 = stub_func_0x01870f5c(__b_o4, (uintptr_t)iRam00a08454), iVar2 != 0))
       && (iVar2 = stub_func_0x01870f5c(__b_o4, (uintptr_t)iRam00a08458), iVar2 != 0)) {
      handelNearByRoomList();
    }
    if ((fld_0x120_i32() != 3) &&
       (iVar2 = stub_func_0x01870f5c(__b_o4, (uintptr_t)iRam00a08448), iVar2 != 0)) {
      iVar7 = fld_0xdc_i32();
      iVar2 = fld_0xe0_i32();
      if (iVar7 != iVar2) {
        iVar4 = __clzsi2(((iVar2 - iVar7 )>> 2));
        uVar6 = *(uint32_t *)(uintptr_t)(iVar5 + iRam00a08534);
        stub_func_0x00a07f78(iVar7, iVar2, (0x1f - iVar4) * 2, uVar6);
        if (iVar2 - iVar7 < 0x44) {
          stub_func_0x00a07e34(iVar7, iVar2, uVar6);
        }
        else {
          iVar4 = iVar7 + 0x40;
          stub_func_0x00a07e34(iVar7, iVar4, uVar6);
          for (; iVar2 != iVar4; iVar4 = iVar4 + 4) {
            stub_func_0x00a07e10(iVar4, uVar6);
          }
        }
      }
    }
    iVar2 = stub_func_0x01870f5c(__b_o4, (uintptr_t)iRam00a0844c);
    if (iVar2 == 0) {
      ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar5 + iRam00a08450)))->postUpdateRoom((int)(3),(int)(0xffffffff));
    }
    else {
      iVar2 = stub_func_0x01870f5c(__b_o4, (uintptr_t)iRam00a0845c);
      if (iVar2 == 0) {
        ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar5 + iRam00a08450)))->postUpdateRoom((int)(4),(int)(0xffffffff));
      }
      else {
        ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar5 + iRam00a08450)))->postUpdateRoom((int)(1),(int)(0xffffffff));
      }
    }
    if (iStack_34 != 0) {
      ::operator delete((void *)(uintptr_t)0);
    }
  }
  else {
    iVar2 = stub_func_0x01870f5c(__b_o4, (uintptr_t)iRam00a08430);
    if ((iVar2 != 0) && (iVar2 = stub_func_0x01870f5c(__b_o4, (uintptr_t)iRam00a08530), iVar2 != 0)) {
      ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar5 + iRam00a0852c)))->postUpdateRoom((int)(2),(int)(n1));
    }
    iVar2 = stub_func_0x01870f5c(__b_o4, (uintptr_t)iRam00a08434);
    if (iVar2 == 0) {
      ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)(iVar5 + iRam00a0852c)))->postUpdateRoom((int)(4),(int)(0xffffffff));
    }
    stub_Ogre_LogSetCurParam((uintptr_t)iRam00a08438, 0x354, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00a0843c, n1);
  }
  return;
}

// ---- onGetRoomList @ 00a08538  (_ZN16ClientAccountMgr13onGetRoomListERKN6google8protobuf16RepeatedPtrFieldIN4game4room11PB_RoomInfoEEE)
void ClientAccountMgr::onGetRoomList(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint32_t *puVar5;
  uint32_t uVar6;
  int iVar7;
  int *piStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;

  iStack_34 = 0;
  piStack_30 = (decltype(piStack_30))(uintptr_t)((int *)(uintptr_t)0x0);
  piStack_2c = (decltype(piStack_2c))(uintptr_t)((int *)(uintptr_t)0x0);
  if (0 < __fldd((uintptr_t)__b_p1, (1) * 4)) {
    iVar4 = 0;
    do {
      while(true) {
        piVar2 = (int *)(uintptr_t)::operator new(0xa0);
        iVar3 = *(int *)(uintptr_t)(iVar4 * 4 + __fldd((uintptr_t)__b_p1, 0));
        *piVar2 = *(int *)(uintptr_t)(iVar3 + 0x10);
        piVar2[3] = *(int *)(uintptr_t)(iVar3 + 0x14);
        piVar2[5] = *(int *)(uintptr_t)(iVar3 + 0x30);
        piVar2[6] = *(int *)(uintptr_t)(iVar3 + 0x1c);
        stub_func_0x01871e84(piVar2 + 8, *(uint32_t *)(uintptr_t)(iVar3 + 0x3c));
        stub_func_0x01871e84(piVar2 + 7, *(uint32_t *)(uintptr_t)(iVar3 + 0x38));
        stub_func_0x01871e84(piVar2 + 9, *(uint32_t *)(uintptr_t)(iVar3 + 0x44));
        piVar2[4] = *(int *)(uintptr_t)(iVar3 + 0x18);
        stub_func_0x01871e84(piVar2 + 0xb, *(uint32_t *)(uintptr_t)(iVar3 + 0x40));
        stub_func_0x01871e84(piVar2 + 0xc, *(uint32_t *)(uintptr_t)(iVar3 + 0x48));
        uVar1 = stub_AccountData_isCollectUin(fld_0xac_u32(), *(uint32_t *)(uintptr_t)(iVar3 + 0x10));
        *(uint8_t *)(uintptr_t)(piVar2 + 10) = uVar1;
        piVar2[0xd] = *(int *)(uintptr_t)(iVar3 + 0x4c);
        piVar2[0xe] = *(int *)(uintptr_t)(iVar3 + 0x50);
        piVar2[0xf] = *(int *)(uintptr_t)(iVar3 + 0x54);
        piVar2[0x10] = *(int *)(uintptr_t)(iVar3 + 0x58);
        iVar7 = *(int *)(uintptr_t)(iVar3 + 100);
        piVar2[0x12] = *(int *)(uintptr_t)(iVar3 + 0x60);
        piVar2[0x13] = iVar7;
        *(uint8_t *)(uintptr_t)(piVar2 + 0x14) = 0;
        piVar2[0x15] = *(int *)(uintptr_t)(iVar3 + 0x6c);
        stub_func_0x01871e84(piVar2 + 0x21, *(uint32_t *)(uintptr_t)(iVar3 + 0x7c));
        piVar2[0x25] = *(int *)(uintptr_t)(iVar3 + 0x80);
        iVar7 = fld_0x120_i32();
        if (iVar7 == 1) break;
        if (iVar7 == 2) {
          if (*piVar2 == fld_0x128_i32()) {
            if (piStack_30 == piStack_2c) goto LAB_00a08756;
LAB_00a08588:
            if (piStack_30 != (int *)(uintptr_t)0x0) {
              *piStack_30 = (int)(uintptr_t)piVar2;
            }
            piStack_30 = (decltype(piStack_30))(uintptr_t)(piStack_30 + 1);
            piStack_38 = (decltype(piStack_38))(uintptr_t)(piVar2);
            goto LAB_00a08598;
          }
        }
        else if (((iVar7 != 3) || ((char)(uintptr_t)piVar2[10] != '\0')) ||
                (iVar3 = *piVar2, iVar7 = getForeRoomUin(), iVar3 == iVar7))
        goto LAB_00a08578;
LAB_00a08654:
        ::operator delete((void *)(uintptr_t)piVar2);
        iVar4 = iVar4 + 1;
        if (__fldd((uintptr_t)__b_p1, (1) * 4) <= iVar4) goto LAB_00a0866e;
      }
      if (piVar2[0x10] != fld_0x124_i32()) goto LAB_00a08654;
LAB_00a08578:
      if (piStack_30 != piStack_2c) goto LAB_00a08588;
LAB_00a08756:
      piStack_38 = (decltype(piStack_38))(uintptr_t)(piVar2);
      stub_func_0x00a06ed8(&iStack_34, &piStack_38);
LAB_00a08598:
      iVar4 = iVar4 + 1;
    } while (iVar4 < __fldd((uintptr_t)__b_p1, (1) * 4));
  }
LAB_00a0866e:
  stub_func_0x00a06f7c(((uintptr_t)this) + 0xdc, fld_0xe0_u32(), iStack_34, piStack_30, 0);
  iVar4 = fld_0xdc_i32();
  if (fld_0x120_i32() == 3) {
    iVar7 = fld_0xe0_i32();
    if (iVar7 == iVar4) goto LAB_00a086e0;
    iVar3 = __clzsi2(((iVar7 - iVar4 )>> 2));
    uVar6 = *(uint32_t *)(uintptr_t)((uintptr_t)iRam00a08800);
    stub_func_0x00a07f78(iVar4, iVar7, (0x1f - iVar3) * 2, uVar6);
    if (0x43 < iVar7 - iVar4) {
      iVar3 = iVar4 + 0x40;
      stub_func_0x00a07e34(iVar4, iVar3, uVar6);
      for (; iVar7 != iVar3; iVar3 = iVar3 + 4) {
        stub_func_0x00a07e10(iVar3, uVar6);
      }
      goto LAB_00a086e0;
    }
  }
  else {
    iVar7 = fld_0xe0_i32();
    if (iVar7 == iVar4) goto LAB_00a086e0;
    iVar3 = __clzsi2(((iVar7 - iVar4 )>> 2));
    uVar6 = *(uint32_t *)(uintptr_t)((uintptr_t)iRam00a087f4);
    stub_func_0x00a07f78(iVar4, iVar7, (0x1f - iVar3) * 2, uVar6);
    if (0x43 < iVar7 - iVar4) {
      iVar3 = iVar4 + 0x40;
      stub_func_0x00a07e34(iVar4, iVar3, uVar6);
      for (; iVar7 != iVar3; iVar3 = iVar3 + 4) {
        stub_func_0x00a07e10(iVar3, uVar6);
      }
      goto LAB_00a086e0;
    }
  }
  stub_func_0x00a07e34(iVar4, iVar7, uVar6);
LAB_00a086e0:
  puVar5 = (decltype(puVar5))(uintptr_t)(*(uint32_t **)(uintptr_t)((uintptr_t)iRam00a087f8));
  ((GameEventQue*)(uintptr_t)(*puVar5))->postUpdateRoom((int)(1),(int)(0xffffffff));
  iVar4 = iRam00a087fc;
  iVar7 = 0;
  if (0 < __fldd((uintptr_t)__b_p1, (1) * 4)) {
    do {
      iVar3 = *(int *)(uintptr_t)(iVar7 * 4 + __fldd((uintptr_t)__b_p1, 0));
      ((GameEventQue*)(uintptr_t)(*puVar5))->postPingRoom((int)(*(uint32_t *)(uintptr_t)(iVar3 + 0x10)),(int)(*(int *)(uintptr_t)(iVar3 + 0x4c) + *(int *)(uintptr_t)(((uintptr_t)this) + iVar4)));
      iVar7 = iVar7 + 1;
    } while (iVar7 < __fldd((uintptr_t)__b_p1, (1) * 4));
  }
  if (iStack_34 != 0) {
    ::operator delete((void *)(uintptr_t)0);
  }
  return;
}

// ---- onRSGetRoomsRes @ 00a08804  (_ZN16ClientAccountMgr15onRSGetRoomsResERKN4game4room18PB_GetRoomsInfoResE)
void ClientAccountMgr::onRSGetRoomsRes(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (*(int *)(uintptr_t)(__b_p1 + 0x20) == 1) {
    onGetRoomList(__b_p1 + 0x10);
  }
  else {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam00a08840, uRam00a08844, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00a08848, *(uint32_t *)(uintptr_t)(__b_p1 + 0x20));
    ((GameEventQue*)(uintptr_t)(**(uint32_t **)(uintptr_t)((uintptr_t)iRam00a0884c)))->postUpdateRoom((int)(2),(int)(0xffffffff));
  }
  return;
}

// ---- sendToClientKickInfo @ 00a08850  (_ZN16ClientAccountMgr20sendToClientKickInfoEii)
void ClientAccountMgr::sendToClientKickInfo(int n1, int n2) {
  int iVar1;
  uint8_t auStack_30 [8];
  uint uStack_28;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 != 0) {
    uStack_28 = uStack_28 | 3;
    uStack_1c = 1;
    uStack_20 = n1;
    if (n2 == 0) {
      stub_GameNetManager_sendBroadCast(iVar1, uRam00a088b8, auStack_30, 0, 1, 3);
    }
    else {
      stub_GameNetManager_sendToClient(iVar1, n2, uRam00a088b8, auStack_30, 0, 1, 3, 1, 0);
    }
  }
  return;
}

// ---- sendToRentClientKickInfo @ 00a088bc  (_ZN16ClientAccountMgr24sendToRentClientKickInfoEiii)
void ClientAccountMgr::sendToRentClientKickInfo(int n1, int n2, int n3) {
  int iVar1;
  uint8_t auStack_30 [8];
  uint uStack_28;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar1 = stub_GameNetManager_getInstance();
  if (iVar1 != 0) {
    uStack_28 = uStack_28 | 3;
    uStack_20 = n1;
    uStack_1c = n3;
    if (n2 == 0) {
      stub_GameNetManager_sendBroadCast(iVar1, uRam00a08934, auStack_30, 0, 1, 3);
    }
    else {
      stub_GameNetManager_sendToClient(iVar1, n2, uRam00a08934, auStack_30, 0, 1, 3, 1, 0);
    }
  }
  return;
}

