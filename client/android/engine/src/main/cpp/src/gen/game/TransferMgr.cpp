/* class: TransferMgr */
#include "gen/game/TransferMgr.h"
#include "game/phys_globals.h"
#include "game/WorldManager.h"
#include "gen/th_abi.h"
#include "gen/net/GameNetManager.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "pb/generated/game_hc_pb.h"
#include "pb/generated/game_common_pb.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/WCoord.h"
#include "gen/game/ActorVehicleAssemble.h"
#include "gen/game/ClientActor.h"
#include "game/ClientPlayer.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00a76c08(int param_1 = 0, int param_2 = 0, int *param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, char param_6 = 0, int param_7 = 0, undefined4 param_8 = 0, int param_9 = 0, int param_10 = 0, int *param_11 = 0);
extern "C" int func_0x00900368(...);
extern "C" int func_0x009003ec(...);
extern "C" int func_0x009ac924(...);
extern "C" int func_0x00a749e8(...);
extern "C" int func_0x00d23358(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x0188434c(...);
extern "C" int FUN_00a72120(...);
static uintptr_t iRam00a76fd0 = 0;
static uintptr_t iRam00a76fd4 = 0;
static uintptr_t iRam00a76fd8 = 0;
static uintptr_t iRam00a76fdc = 0;
static uintptr_t iRam00a76fe0 = 0;
static uintptr_t iRam00a76fe4 = 0;
static uintptr_t uRam00a76fcc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a77bc8(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, char param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x008fff60(...);
extern "C" int func_0x00900054(...);
static uintptr_t iRam00a77d00 = 0;
static uintptr_t iRam00a77d04 = 0;
static uintptr_t iRam00a77d10 = 0;
static uintptr_t uRam00a77d08 = 0;
static uintptr_t uRam00a77d0c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00a75474(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00676918(...);
extern "C" int func_0x00676a20(...);
extern "C" int func_0x00676ddc(...);
extern "C" int func_0x0067825c(...);
extern "C" int func_0x0068872c(...);
extern "C" int func_0x00689fe8(...);
extern "C" int func_0x00a7607a(...);
extern "C" int func_0x00a7608c(...);
extern "C" int func_0x00a760aa(...);
extern "C" int func_0x00a760bc(...);
extern "C" int func_0x00a760da(...);
extern "C" int func_0x00a760ec(...);
extern "C" int func_0x00a7610a(...);
extern "C" int func_0x00a7611c(...);
extern "C" int func_0x00a7613a(...);
extern "C" int func_0x00a7614c(...);
extern "C" int func_0x00a7616a(...);
extern "C" int func_0x00a7617c(...);
extern "C" int func_0x00a7619a(...);
extern "C" int func_0x00a761b8(...);
extern "C" int func_0x00a761d6(...);
extern "C" int func_0x00a761f4(...);
extern "C" int func_0x00a76212(...);
extern "C" int func_0x00a76230(...);
extern "C" int func_0x00a7624e(...);
extern "C" int func_0x00a7626c(...);
extern "C" int func_0x00a7628a(...);
extern "C" int func_0x00a762a8(...);
extern "C" int func_0x00a762c6(...);
extern "C" int func_0x00a762e4(...);
extern "C" int func_0x00a76302(...);
extern "C" int func_0x00a76312(...);
extern "C" int func_0x00a7635e(...);
extern "C" int func_0x00a76366(...);
extern "C" int func_0x00a76376(...);
extern "C" int func_0x00a76394(...);
extern "C" int func_0x00a763b2(...);
extern "C" int func_0x0163a798(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163e920(...);
extern "C" int func_0x0163eb6c(...);
extern "C" int func_0x01871e84(...);
extern "C" int func_0x01884da0(...);
static uintptr_t iRam00a75560 = 0;
static uintptr_t iRam00a75564 = 0;
static uintptr_t iRam00a75568 = 0;
static uintptr_t iRam00a7556c = 0;
static uintptr_t iRam00a759b0 = 0;
static uintptr_t iRam00a759b4 = 0;
static uintptr_t iRam00a759b8 = 0;
static uintptr_t iRam00a759bc = 0;
static uintptr_t iRam00a759c0 = 0;
static uintptr_t iRam00a759c4 = 0;
static uintptr_t iRam00a759c8 = 0;
static uintptr_t iRam00a759cc = 0;
static uintptr_t iRam00a759d0 = 0;
static uintptr_t iRam00a759d4 = 0;
static uintptr_t iRam00a759d8 = 0;
static uintptr_t iRam00a759dc = 0;
static uintptr_t iRam00a759e0 = 0;
static uintptr_t iRam00a759e4 = 0;
static uintptr_t iRam00a759e8 = 0;
static uintptr_t iRam00a759ec = 0;
static uintptr_t iRam00a759f0 = 0;
static uintptr_t iRam00a75aa8 = 0;
static uintptr_t iRam00a75aac = 0;
static uintptr_t iRam00a75ab0 = 0;
static uintptr_t iRam00a75ab4 = 0;
static uintptr_t iRam00a75e30 = 0;
static uintptr_t iRam00a75e34 = 0;
static uintptr_t iRam00a75e38 = 0;
static uintptr_t iRam00a75e3c = 0;
static uintptr_t iRam00a75e40 = 0;
static uintptr_t iRam00a75e44 = 0;
static uintptr_t iRam00a75e48 = 0;
static uintptr_t iRam00a75e4c = 0;
static uintptr_t iRam00a75e50 = 0;
static uintptr_t iRam00a75e54 = 0;
static uintptr_t iRam00a75e58 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a764d0(int param_1 = 0);
extern "C" int func_0x00671678(...);
extern "C" int func_0x00a72034(...);
extern "C" int func_0x00a75474(...);
extern "C" int func_0x00e956dc(...);
extern "C" int func_0x00ea5998(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x01639e74(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x01870a48(...);
static uintptr_t iRam00a7680c = 0;
static uintptr_t iRam00a76810 = 0;
static uintptr_t iRam00a76814 = 0;
static uintptr_t iRam00a76818 = 0;
static uintptr_t iRam00a7681c = 0;
static uintptr_t iRam00a76820 = 0;
static uintptr_t iRam00a76824 = 0;
static uintptr_t iRam00a76828 = 0;
static uintptr_t iRam00a7682c = 0;
static uintptr_t iRam00a76830 = 0;
static uintptr_t iRam00a76834 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a74ef8(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x00642448(...);
extern "C" int func_0x006424a8(...);
extern "C" int func_0x00a743b8(...);
extern "C" int func_0x00a747c4(...);
extern "C" int func_0x00a74b40(...);
extern "C" int func_0x00a74c3c(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0187157c(...);
static uintptr_t iRam00a75174 = 0;
static uintptr_t iRam00a75178 = 0;
static uintptr_t iRam00a7517c = 0;
static uintptr_t iRam00a75180 = 0;
static uintptr_t iRam00a75188 = 0;
static uintptr_t iRam00a7518c = 0;
static uintptr_t iRam00a75190 = 0;
static uintptr_t iRam00a75460 = 0;
static uintptr_t iRam00a75464 = 0;
static uintptr_t iRam00a75468 = 0;
static uintptr_t iRam00a7546c = 0;
static uintptr_t uRam00a75184 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a76838(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x00642460(...);
extern "C" int func_0x00998a68(...);
extern "C" int func_0x00a74ef8(...);
extern "C" int func_0x00a764d0(...);
extern "C" int func_0x00ea57b8(...);
extern "C" int func_0x00ea5b8c(...);
extern "C" int func_0x01871b44(...);
extern "C" int func_0x018722e4(...);
static uintptr_t iRam00a76940 = 0;
static uintptr_t iRam00a76944 = 0;
static uintptr_t iRam00a76948 = 0;
static uintptr_t iRam00a7694c = 0;
static uintptr_t iRam00a76950 = 0;
static uintptr_t iRam00a76954 = 0;
static uintptr_t iRam00a76958 = 0;
static uintptr_t iRam00a7695c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a77a28(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00849434(...);
extern "C" int func_0x008ffbbc(...);
extern "C" int func_0x008ffc4c(...);
extern "C" int func_0x00a723dc(...);
static uintptr_t uRam00a77bc4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a72120(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00b10218(...);
extern "C" int func_0x00b12a78(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00a7224c = 0;
static uintptr_t iRam00a72250 = 0;
static uintptr_t iRam00a72254 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a72e6c(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x009ac804(...);
extern "C" int func_0x00a72a08(...);
extern "C" int func_0x00a72e04(...);
extern "C" int func_0x00cd807c(...);
extern "C" int func_0x00cd82e4(...);
static uintptr_t iRam00a72efc = 0;
static uintptr_t iRam00a72f04 = 0;
static uintptr_t uRam00a72f00 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a722a8(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x008ff844(...);
extern "C" int func_0x00a720a4(...);
extern "C" int FUN_006424e4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a76fe8(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x00a76c08(...);
extern "C" int func_0x01843798(...);

TransferMgr::TransferMgr()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint8_t *)((char *)this + 0x1c) = 0;
  *(uint8_t *)((char *)this + 0x1d) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
}

TransferMgr::~TransferMgr()
{
}

void TransferMgr::UpdateDeleteTransferData(int arg0)
{
  auto_00a72120((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void TransferMgr::addOrDelTransferDef(int arg0, WCoord const& arg1, bool arg2, int arg3, bool arg4, int arg5, long long arg6, WCoord const& arg7)
{
  auto_00a76c08((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (char)((uintptr_t)(arg4)), (int)((uintptr_t)(arg5)), (undefined4)((uintptr_t)&arg6), (int)((uintptr_t)&arg7));
}

void TransferMgr::addOrDelTransferDefByHost(game::hc::PB_TransferAddDelHC& arg0)
{
  auto_00a76fe8((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void TransferMgr::deleteTransferDataByOthers(game::hc::PB_TransferRecordHC& arg0, bool arg1)
{
  auto_00a722a8((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

void TransferMgr::deleteTransferRecord(int arg0, int arg1)
{
  auto_00a77a28((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

// ---- getTransferDef @ 00a720a4 ----
int * TransferMgr::getTransferDef(int arg1, bool arg2)
{
  int32_t *begin = (int32_t *)(uintptr_t)f0020_ptr;
  int32_t *end = (int32_t *)(uintptr_t)f0024_ptr;
  int32_t *piVar1;
  if (!arg2) {
    piVar1 = begin;
    if (0 < ((int32_t)(uintptr_t)end - (int32_t)(uintptr_t)piVar1 >> 3) * 0x38e38e39) {
      if (arg1 == *piVar1) {
        return (int *)piVar1;
      }
      while (piVar1 = piVar1 + 0x12, end != piVar1) {
        if (arg1 == *piVar1) {
          return (int *)piVar1;
        }
      }
    }
  }
  else if (-1 < arg1) {
    if (arg1 < ((int32_t)(uintptr_t)end - (int32_t)(uintptr_t)begin >> 3) * 0x38e38e39) {
      return (int *)((uintptr_t)begin + (uint32_t)arg1 * 0x48);
    }
    return (int *)0;
  }
  return (int *)0;
}

// ---- getTransferDefIDByMap @ 0x00a72258 ----
undefined4 TransferMgr::getTransferDefIDByMap(int arg1, WCoord const& arg2, ActorVehicleAssemble *arg3)
{
  const int32_t *param_3 = reinterpret_cast<const int32_t *>(&arg2);
  uint32_t *puVar1 = rbPtrCast<uint32_t>(*thAt<0x20, uint32_t>(this));
  uint32_t *end = rbPtrCast<uint32_t>(*thAt<0x24, uint32_t>(this));
  while (end != puVar1) {
    if ((((int32_t)puVar1[4] == arg1) && ((int32_t)puVar1[5] == param_3[0])) &&
        (((int32_t)puVar1[6] == param_3[1]) && ((int32_t)puVar1[7] == param_3[2])) &&
        ((arg3 == 0) || ((*reinterpret_cast<const int32_t *>(reinterpret_cast<const char *>(arg3) + 0xe0) == (int32_t)puVar1[8]) &&
                         (*reinterpret_cast<const int32_t *>(reinterpret_cast<const char *>(arg3) + 0xe4) == (int32_t)puVar1[9])))) {
      return puVar1[0];
    }
    puVar1 = puVar1 + 0x12;
  }
  return 0;
}

// ---- getTransferDefNum @ 00a72454
int TransferMgr::getTransferDefNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x24>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x20>(this)))))) >> (int32_t)(3)) * 0x38e38e39);
}

int * TransferMgr::getTransferTargetPos(int, int, ClientPlayer*)
{
  return 0;
}

int * TransferMgr::getVehicleTransferTargetPos(int, int, ActorVehicleAssemble*)
{
  return 0;
}

undefined4 TransferMgr::isRemote()
{
  // 具名 GOT 对象 g_WorldMgr: 原库全局为空返回 1, 否则调用已定义 WorldManager::isRemote.
  if (g_WorldMgr == 0) {
    return 1;
  }
  return static_cast<WorldManager *>(g_WorldMgr)->isRemote();
}

// ---- leaveWorld @ 00a7439c ----
void TransferMgr::leaveWorld()
{
  // 原库先按 -1 的槽位写一次落盘, 再清空 +0x10/+0x14 的统计与 +0x1d 的进行中标记.
  writeToJsonFile(0xffffffff, true);
  *thAt<0x10, int>(this) = 0;
  *thAt<0x14, int>(this) = 0;
  *thAt<0x1d, unsigned char>(this) = 0;
  return;
}

void TransferMgr::loadMapTransferData(long long arg0, int arg1)
{
  auto_00a76838((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void TransferMgr::loadMapTransferDataFlatBuff(void* arg0, int arg1)
{
  auto_00a74ef8((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

void TransferMgr::loadMapTransferDataJson()
{
  auto_00a764d0((int)((uintptr_t)this));
}

undefined4 TransferMgr::loadTransferDataByHost(game::hc::PB_TransferDataHC&)
{
  return (undefined4)0;
}

// ---- notifyTransferUIByHost @ 0x00a72f88 ----
void TransferMgr::notifyTransferUIByHost(game::hc::PB_OpenUIHC& param_2)
{
  uintptr_t p1 = (uintptr_t)&param_2;
  int32_t iVar1 = 0;
  uint32_t uStack_1c = 0;
  uint32_t uStack_18 = 0;
  uint32_t uStack_14 = 0;
  iVar1 = (int32_t)(uintptr_t)this->getTransferDef(*thAtU<0x18, uint32_t>(p1), 0x0);
  if ((iVar1 != 0x0))
  {
    uStack_18 = *thAtU<0x18, uint32_t>(((uintptr_t)iVar1));
    uStack_1c = *thAtU<0x14, uint32_t>(((uintptr_t)iVar1));
    uStack_14 = *thAtU<0x1C, uint32_t>(((uintptr_t)iVar1));
    this->openTransferUI(*thAtU<0x10, uint32_t>(((uintptr_t)iVar1)), *reinterpret_cast<WCoord const *>((uintptr_t)((uintptr_t)&uStack_1c)), reinterpret_cast<ActorVehicleAssemble *>((uintptr_t)0x0));
  }
  return;
}

void TransferMgr::openTransferUI(bool a1, int a2, WCoord const& a3, ActorVehicleAssemble* a4)
{
  /* 仅当本次标记与 +8 记录不同且非 0 时, 按 (编号, 坐标, 载具) 查传送点并打开 UI, 末尾回写 +8 标记. */
  int32_t const flag = a1 ? 1 : 0;
  if (flag != 0 && flag != static_cast<int32_t>(*thAt<0x8, uint8_t>(this))) {
    TransferMgr *const mgr = Ogre::Singleton<TransferMgr>::ms_Singleton;
    const int id = (int)mgr->getTransferDefIDByMap(a2, a3, a4);
    if (id > 0) {
      Ogre::ScriptVM::game()->callFunction("OpenTransferUI_C", "i", id);
    }
  }
  *thAt<0x8, uint8_t>(this) = static_cast<uint8_t>(flag);
}

// ---- openTransferUI @ 0x00a72f54 ----
// 原库: 经 Ogre::Singleton<TransferMgr>::ms_Singleton 按 (arg1, 坐标, 载具) 找传送点编号,
// 编号为正时调 lua 脚本 OpenTransferUI_C("i", 编号).
void TransferMgr::openTransferUI(int arg1, WCoord const& arg2, ActorVehicleAssemble* arg3)
{
  TransferMgr *const mgr = Ogre::Singleton<TransferMgr>::ms_Singleton;
  const int id = (int)mgr->getTransferDefIDByMap(arg1, arg2, arg3);
  if (id <= 0) {
    return;
  }
  Ogre::ScriptVM::game()->callFunction("OpenTransferUI_C", "i", id);
}

void TransferMgr::parseTransfer(jsonxx::Object& arg0, char const* arg1)
{
  auto_00a75474((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

int TransferMgr::readFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (int)0;
}

undefined4 TransferMgr::setTransferVehicle(int, WCoord const&, ActorVehicleAssemble*)
{
  return (undefined4)0;
}

// ---- showBlockTransferCoreName @ 00a72f08
void TransferMgr::showBlockTransferCoreName(int arg1, bool arg2)
{
  return;
  return;
}

int TransferMgr::syncTransferData(ClientPlayer*, int)
{
  return (int)0;
}

void TransferMgr::transferTargetByClient(game::hc::PB_TransferTargetHC& arg0)
{
  auto_00a72e6c((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

undefined4 TransferMgr::transferToTargetPos(int, int)
{
  return (undefined4)0;
}

void TransferMgr::updateTransferCoreInfo(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg2, bool arg3, bool arg4, int arg5)
{
  auto_00a77bc8((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined1)((uintptr_t)(arg3)), (char)((uintptr_t)(arg4)), (undefined4)((uintptr_t)(arg5)));
}

undefined4 TransferMgr::updateTransferDataByOthers(game::hc::PB_TransferRecordHC&, bool)
{
  return (undefined4)0;
}

bool TransferMgr::updateTransferRecord(char const*)
{
  return (bool)0;
}

undefined4 TransferMgr::updateTransferStatus(int status, WCoord const& pos, int kind, ActorVehicleAssemble* vehicle)
{
  unsigned int base = (unsigned int)(uintptr_t)this;
  undefined4 *it = *(undefined4 **)(base + 4);
  undefined4 *end = *(undefined4 **)(base + 0x24);
  while (it != end) {
    if ((it[4] == (undefined4)status) && (it[5] == (undefined4)pos.x) &&
        (it[6] == (undefined4)pos.y) && (it[7] == (undefined4)pos.z) &&
        ((vehicle == (ActorVehicleAssemble*)0) ||
         (((int)it[8] == *(int *)((char *)vehicle + 0xe0)) &&
          ((int)it[9] == *(int *)((char *)vehicle + 0xe4))))) {
      it[3] = (undefined4)kind;
      *(unsigned char *)(base + 0x1c) = 1;
      return 1;
    }
    it += 0x12;
  }
  return 1;
}

// ---- updateTransferStatusByClient @ 0x00a723f8 ----
// 原库: 按 SrcID 查传送点记录, 找到则置 +0x1c 标志, 把消息里的名称/提示/显示名/状态
// 写进记录 (+4/+8 串, +0x34 字节, +0xc 整数); isRemote 为假时把这条消息广播给主机.
void TransferMgr::updateTransferStatusByClient(game::hc::PB_TransferNameTipHC& pb)
{
  char *const def = reinterpret_cast<char *>(this->getTransferDef(pb.SrcID(), false));
  if (def == 0) {
    return;
  }
  *thAt<0x1c, unsigned char>(this) = 1;
  *reinterpret_cast<std::string *>(def + 4) = pb.TransferName();
  *reinterpret_cast<std::string *>(def + 8) = pb.TransferTip();
  *(def + 0x34) = pb.ShowName() ? 1 : 0;
  *reinterpret_cast<int *>(def + 0xc) = pb.Status();
  if (isRemote() == 0) {
    GameNetManager *const net = GameNetManager::getInstance();
    net->sendBroadCast(game::common::PB_TRANSFER_STATUS_HC,
        *reinterpret_cast<google::protobuf::Message const *>(&pb), 0, true,
        static_cast<PacketReliability>(3));
  }
}

// ---- updateTransferStatusByHost @ 0x00a723a8 ----
// 原库: 按 SrcID 查传送点记录, 找到则置 +0x1c 标志, 把消息里的名称/提示/显示名/状态
// 写进记录 (+4/+8 串, +0x34 字节, +0xc 整数).
void TransferMgr::updateTransferStatusByHost(game::hc::PB_TransferNameTipHC& pb)
{
  char *const def = reinterpret_cast<char *>(this->getTransferDef(pb.SrcID(), false));
  if (def == 0) {
    return;
  }
  *thAt<0x1c, unsigned char>(this) = 1;
  *reinterpret_cast<std::string *>(def + 4) = pb.TransferName();
  *reinterpret_cast<std::string *>(def + 8) = pb.TransferTip();
  *(def + 0x34) = pb.ShowName() ? 1 : 0;
  *reinterpret_cast<int *>(def + 0xc) = pb.Status();
}

undefined4 TransferMgr::updateTransferVehicle(int, ActorVehicleAssemble*)
{
  return (undefined4)0;
}

void TransferMgr::useItemForTransfer(ClientPlayer* player, int a2, int a3)
{
  /* 创造模式或玩家为空时直接返回; 按 a2 查传送点记录, 遍历其内层列表, 命中 id=a3 且启用项后扣除背包物品. */
  if (g_WorldMgr != 0 && reinterpret_cast<WorldManager *>(g_WorldMgr)->isGodMode()) {
    return;
  }
  if (player == 0) {
    return;
  }
  char *const def = reinterpret_cast<char *>(this->getTransferDef(a2, false));
  if (def == 0) {
    return;
  }
  uintptr_t begin = *reinterpret_cast<uint32_t *>(def + 0x38);
  uintptr_t end = *reinterpret_cast<uint32_t *>(def + 0x3c);
  for (uintptr_t e = begin; e != end; e += 0x18) {
    int32_t *const elem = reinterpret_cast<int32_t *>(e);
    if (elem[0] != a3) {
      continue;
    }
    if (*reinterpret_cast<uint8_t *>(e + 0x14) == 0) {
      continue;
    }
    player->removeBackpackItem(elem[2], elem[3]);
    break;
  }
}

undefined4 TransferMgr::writeToJsonFile(int, bool)
{
  return (undefined4)0;
}

static_assert(sizeof(TransferMgr_layout32) == 44, "sizeof mismatch for TransferMgr");
static_assert(offsetof(TransferMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TransferMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(TransferMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(TransferMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(TransferMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(TransferMgr_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(TransferMgr_layout32, f001d_u8) == 29, "offset mismatch");
static_assert(offsetof(TransferMgr_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(TransferMgr_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(TransferMgr_layout32, f0028_u32) == 40, "offset mismatch");


static void auto_00a76fe8(undefined4 param_1, int param_2){
  uint uVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = *(uint *)(param_2 + 8) | 4;
  iVar2 = *(int *)(param_2 + 0x18);
  *(uint *)(param_2 + 8) = uVar1;
  if (iVar2 == 0) {
    iVar2 = func_0x01843798(0x1c);
    func_0x008b0598();
    *(int *)(param_2 + 0x18) = iVar2;
    uVar1 = *(uint *)(param_2 + 8);
  }
  uStack_2c = *(undefined4 *)(iVar2 + 0x14);
  uStack_28 = *(undefined4 *)(iVar2 + 0x18);
  uStack_30 = *(undefined4 *)(iVar2 + 0x10);
  *(uint *)(param_2 + 8) = uVar1 | 4;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x00a76c08(param_1,*(undefined4 *)(param_2 + 0x14),&uStack_30,*(undefined1 *)(param_2 + 0x10)
                  ,*(undefined4 *)(param_2 + 0x1c),0,*(undefined4 *)(param_2 + 0x20));
  return;
}





static void auto_00a722a8(int param_1, int param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
  iVar4 = *(int *)(param_2 + 0x18);
  if (iVar4 == 0) {
    iVar4 = func_0x01843798(0x28);
    func_0x008ff844();
    *(int *)(param_2 + 0x18) = iVar4;
  }
  iVar1 = func_0x00a720a4(param_1,*(undefined4 *)(param_2 + 0x10),0);
  if (iVar1 != 0) {
    piVar5 = *(int **)(iVar1 + 0x38);
    piVar3 = *(int **)(iVar1 + 0x3c);
    piVar6 = piVar5;
    if (piVar5 != piVar3) {
      do {
        piVar6 = piVar6 + 6;
        if (*piVar5 == *(int *)(iVar4 + 0x10)) {
          if ((piVar3 != piVar6) && (((intptr_t)piVar3 - (intptr_t)piVar6 >> 3) * -0x55555555 != 0)) {
            FUN_006424e4(piVar5,piVar6);
          }
          piVar3 = (int *)(*(int *)(iVar1 + 0x3c) + -0x18);
          *(int **)(iVar1 + 0x3c) = piVar3;
          if (param_3 == 0) {
            uVar2 = func_0x00846d38();
            func_0x008497e8(uVar2,0x13c0,param_2,0,1,3);
            piVar3 = *(int **)(iVar1 + 0x3c);
          }
          if (piVar3 == piVar5) {
            return;
          }
          if (((intptr_t)piVar3 - *(int *)(iVar1 + 0x38) >> 3) * -0x55555555 == 0) {
            return;
          }
        }
        else {
          piVar3 = *(int **)(iVar1 + 0x3c);
        }
        piVar5 = piVar5 + 6;
      } while (piVar3 != piVar6);
    }
  }
  return;
}





static void auto_00a72e6c(undefined4 param_1, int param_2){
  undefined4 *puVar1;
  int *piVar2;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  puVar1 = (undefined4 *)func_0x00a720a4(param_1,*(undefined4 *)(param_2 + 0x14),0);
  if ((puVar1 != (undefined4 *)0x0) &&
     (piVar2 = (int *)func_0x009ac804(**(undefined4 **)(iRam00a72efc + 0xa72e8c),
                                      *(undefined4 *)(param_2 + 0x10)), piVar2 != (int *)0x0)) {
    func_0x00a72a08(&iStack_30,param_1,puVar1[4],*puVar1,piVar2);
    iStack_20 = iStack_2c * 100;
    iStack_1c = iStack_28 * 100;
    iStack_24 = iStack_30 * 100;
    (**(code **)(*piVar2 + 100))(piVar2,puVar1[4]);
    func_0x00cd82e4(piVar2[0x1c],uRam00a72f00);
    func_0x00cd807c(piVar2[0x1c],iRam00a72f04 + 0xa72ee4,uRam00a72f00,0);
    func_0x00a72e04(param_1,piVar2,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x14));
  }
  return;
}





static void auto_00a72120(int param_1, int param_2){
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  piVar1 = *(int **)(param_1 + 0x20);
  iVar3 = iRam00a7224c + 0xa7213a;
  piVar4 = *(int **)(param_1 + 0x24);
  piVar7 = piVar1 + 0xe;
  piVar6 = piVar1 + 0xf;
  if (piVar4 != piVar1) {
    do {
      piVar2 = (int *)*piVar6;
      piVar1 = (int *)*piVar7;
      if ((int *)*piVar7 != piVar2) {
        do {
          piVar4 = piVar1 + 6;
          if (*piVar1 == param_2) {
            if ((piVar2 != piVar4) && (((intptr_t)piVar2 - (intptr_t)piVar4 >> 3) * -0x55555555 != 0)) {
              FUN_006424e4(piVar1,piVar4);
            }
            piVar2 = (int *)(*piVar6 + -0x18);
            *piVar6 = (intptr_t)piVar2;
          }
          else {
            piVar2 = (int *)*piVar6;
          }
        } while (((piVar2 != piVar1) && (((intptr_t)piVar2 - *piVar7 >> 3) * -0x55555555 != 0)) &&
                (piVar1 = piVar4, piVar4 != piVar2));
        piVar4 = *(int **)(param_1 + 0x24);
      }
      piVar1 = piVar6 + 3;
      piVar7 = piVar7 + 0x12;
      piVar6 = piVar6 + 0x12;
    } while (piVar4 != piVar1);
  }
  uVar5 = **(undefined4 **)(iVar3 + iRam00a72250);
  func_0x00b10218(aiStack_2c,uVar5,param_2);
  func_0x00b12a78(uVar5,aiStack_2c,10,0,0,0,0);
  if ((aiStack_2c[0] + -0xc != *(int *)(iVar3 + iRam00a72254)) &&
     (iVar3 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(aiStack_2c[0] + -0xc,auStack_30);
  }
  return;
}





static void auto_00a77a28(int param_1, int param_2, int param_3){
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  undefined1 auStack_44 [8];
  uint uStack_3c;
  int iStack_34;
  undefined1 uStack_30;
  int iStack_2c;
  
  piVar2 = *(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x24);
  piVar6 = piVar2 + 0xf;
  if (piVar2 == piVar3) {
    return;
  }
  do {
    while (*piVar2 != param_2) {
code_r0x00a77a52:
      piVar2 = piVar2 + 0x12;
      piVar6 = piVar6 + 0x12;
      if (piVar3 == piVar2) {
        return;
      }
    }
    iVar4 = *piVar6;
    if (piVar2[0xe] == iVar4) goto code_r0x00a77a52;
    iVar5 = piVar2[0xe] + 0x18;
    do {
      while (piVar3 = (int *)(iVar5 + -0x18), *piVar3 == param_3) {
        func_0x008ffbbc(auStack_44);
        uStack_30 = 0;
        uStack_3c = uStack_3c | 7;
        iStack_34 = param_2;
        if (iStack_2c == 0) {
          iVar4 = func_0x01843798(0x28);
          func_0x008ff844();
          iStack_2c = iVar4;
        }
        *(int *)(iStack_2c + 0x10) = param_3;
        *(uint *)(iStack_2c + 8) = *(uint *)(iStack_2c + 8) | 0x3f;
        *(undefined4 *)(iStack_2c + 0x14) = 0;
        *(undefined4 *)(iStack_2c + 0x18) = 0;
        *(undefined4 *)(iStack_2c + 0x1c) = 0;
        *(undefined4 *)(iStack_2c + 0x20) = 0;
        *(undefined1 *)(iStack_2c + 0x24) = 0;
        iVar4 = func_0x00a723dc(param_1);
        if (iVar4 == 0) {
          iVar4 = *piVar6;
          if ((iVar4 != iVar5) && ((iVar4 - iVar5 >> 3) * -0x55555555 != 0)) {
            FUN_006424e4(piVar3,iVar5);
            iVar4 = *piVar6;
          }
          *piVar6 = iVar4 + -0x18;
          uVar1 = func_0x00846d38();
          func_0x008497e8(uVar1,0x13c0,auStack_44,0,1,3);
          if (((int *)*piVar6 == piVar3) || ((*piVar6 - piVar2[0xe] >> 3) * -0x55555555 == 0)) {
            func_0x008ffc4c(auStack_44);
            piVar3 = *(int **)(param_1 + 0x24);
            goto code_r0x00a77a52;
          }
        }
        else {
          uVar1 = func_0x00846d38();
          func_0x00849434(uVar1,uRam00a77bc4,auStack_44,0,3,1);
        }
        *(undefined1 *)(param_1 + 0x1c) = 1;
        func_0x008ffc4c(auStack_44);
        iVar4 = *piVar6;
        bVar7 = iVar5 == iVar4;
        iVar5 = iVar5 + 0x18;
        if (bVar7) goto code_r0x00a77afe;
      }
      bVar7 = iVar5 != iVar4;
      iVar5 = iVar5 + 0x18;
    } while (bVar7);
code_r0x00a77afe:
    piVar3 = *(int **)(param_1 + 0x24);
    piVar2 = piVar2 + 0x12;
    piVar6 = piVar6 + 0x12;
    if (piVar3 == piVar2) {
      return;
    }
  } while( true );
}





static void auto_00a76838(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7){
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack00000000;
  undefined1 uStack00000048;
  undefined4 auStack_7ffffffc [536870905];
  
  iVar2 = iRam00a76940;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  iVar3 = iRam00a76944;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((intptr_t)register0x00000054 + iVar2 + 0x260);
  iVar7 = iRam00a76948;
  func_0x018722e4(&param_5 + iVar2,iVar3 + 0xa76856,&uStack00000048 + iVar2);
  if (*(int *)(param_1 + 0x18) == 1) {
    func_0x01871b44(&param_5 + iVar2,iRam00a7695c + 0xa76904,0x1a);
  }
  puVar1 = &param_7 + iVar2;
  func_0x0064240c(puVar1,0,0x40);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe4) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe8) = uVar4;
  func_0x00642460(puVar1,0x40,iRam00a7694c + 0xa76884,*(undefined4 *)(&param_5 + iVar2));
  puVar5 = *(undefined4 **)(iVar7 + 0xa76864 + iRam00a76950);
  iVar3 = func_0x00ea5b8c(*puVar5,puVar1);
  if (iVar3 == 0) {
    func_0x00ea57b8(*puVar5,puVar1);
  }
  func_0x0064240c(&uStack00000048 + iVar2,0,0x200);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe4) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar2 + 0x7fffffe8) = uVar4;
  func_0x00642460(&uStack00000048 + iVar2,0x200,iRam00a76954 + 0xa768c6,
                  *(undefined4 *)(&param_5 + iVar2));
  iVar3 = func_0x00998a68(&uStack00000048 + iVar2,&param_6 + iVar2);
  if (iVar3 == 0) {
    func_0x00a764d0(param_1);
  }
  else {
    func_0x00a74ef8(param_1,iVar3,*(undefined4 *)(&param_6 + iVar2));
  }
  iVar6 = *(int *)(&param_5 + iVar2);
  iVar3 = *(int *)(iVar7 + 0xa76864 + iRam00a76958);
  iVar7 = iVar6 + -0xc;
  *(int *)((intptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff0) = iVar3;
  if ((iVar7 != iVar3) && (iVar3 = func_0x018858cc(iVar6 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar7,(intptr_t)auStack_7ffffffc + iVar2 + 0x7ffffff8);
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00a74ef8(int param_1, int *param_2, int param_3){
  code *pcVar1;
  int iVar2;
  ushort *puVar3;
  int *piVar4;
  int *piVar5;
  ushort *puVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  bool bVar20;
  uint uStack_1c4;
  uint uStack_1c0;
  int iStack_1a4;
  int *piStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 uStack_13c;
  int iStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  undefined1 auStack_128 [260];
  
  iVar8 = iRam00a75174 + 0xa74f16;
  func_0x018722e4(&iStack_1a4,iRam00a75178 + 0xa74f1c,auStack_128);
  if (*(int *)(param_1 + 0x18) == 1) {
    func_0x01871b44(&iStack_1a4,iRam00a75464 + 0xa753f6,0x1a);
  }
  func_0x00642448(auStack_128,iRam00a7517c + 0xa74f40,iStack_1a4,*(undefined4 *)(param_1 + 0x10),
                  *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 4) = 0;
  iVar9 = *(int *)(param_1 + 0x20);
  iVar18 = *(int *)(param_1 + 0x24);
  if (iVar9 != iVar18) {
    iVar10 = *(int *)(iVar8 + iRam00a75180);
    iVar15 = iVar9;
    do {
      while( true ) {
        if (*(int *)(iVar15 + 0x38) != 0) {
          func_0x018414b4();
        }
        iVar17 = *(int *)(iVar15 + 8) + -0xc;
        if ((iVar17 == iVar10) ||
           (iVar2 = func_0x018858cc(*(int *)(iVar15 + 8) + -4,0xffffffff), 0 < iVar2)) {
          iVar17 = *(int *)(iVar15 + 4);
        }
        else {
          func_0x01871148(iVar17,&uStack_170);
          iVar17 = *(int *)(iVar15 + 4);
        }
        if ((iVar17 + -0xc != iVar10) &&
           (iVar2 = func_0x018858cc(iVar17 + -4,0xffffffff), iVar2 < 1)) break;
        iVar15 = iVar15 + 0x48;
        if (iVar18 == iVar15) goto code_r0x00a74fce;
      }
      iVar15 = iVar15 + 0x48;
      func_0x01871148(iVar17 + -0xc,&uStack_170);
    } while (iVar18 != iVar15);
  }
code_r0x00a74fce:
  *(int *)(param_1 + 0x24) = iVar9;
  iStack_19c = (intptr_t)param_2 + param_3;
  uStack_198 = 0;
  uStack_190 = 0;
  uStack_194 = 0x40;
  uStack_18c = uRam00a75184;
  piStack_1a0 = param_2;
  iVar9 = func_0x00a743b8(&piStack_1a0,0,param_2);
  if (iVar9 == 0) {
    func_0x00ed0994(iRam00a75468 + 0xa75404,0x81,4);
    func_0x00ed09b4(iRam00a7546c + 0xa75410,auStack_128);
  }
  else {
    piVar4 = (int *)(*param_2 + (intptr_t)param_2);
    if ((((piVar4 != (int *)0x0) && (puVar11 = (ushort *)((intptr_t)piVar4 - *piVar4), 6 < *puVar11)) &&
        (piVar5 = (int *)((intptr_t)piVar4 + (uintptr_t)puVar11[3]), puVar11[3] != 0)) &&
       ((intptr_t)piVar5 + *piVar5 != 0)) {
      uVar12 = 0;
      if (puVar11[2] != 0) {
        uVar12 = *(undefined4 *)((intptr_t)piVar4 + (uintptr_t)puVar11[2]);
      }
      *(undefined4 *)(param_1 + 4) = uVar12;
      uStack_1c0 = 0;
      do {
        if ((*(ushort *)((intptr_t)piVar4 - *piVar4) < 7) ||
           (uVar13 = (uintptr_t)((ushort *)((intptr_t)piVar4 - *piVar4))[3],
           piVar5 = (int *)((intptr_t)piVar4 + uVar13), uVar13 == 0)) goto code_r0x00a7512a;
        puVar19 = (uint *)((intptr_t)piVar5 + *piVar5);
        if (*puVar19 <= uStack_1c0) goto code_r0x00a7514c;
        iVar9 = *(int *)(iVar8 + iRam00a75180);
        iStack_16c = iVar9 + 0xc;
        uStack_170 = 0;
        uStack_13c = 0;
        uStack_150 = 0;
        uStack_14c = 0;
        uStack_164 = 0;
        uStack_15c = 0;
        puVar19 = puVar19 + uStack_1c0 + 1;
        uStack_158 = 0;
        uStack_154 = 0;
        piVar5 = (int *)((intptr_t)puVar19 + *puVar19);
        uStack_140 = 0;
        iStack_138 = 0;
        puVar11 = (ushort *)((intptr_t)piVar5 - *piVar5);
        uVar7 = *puVar11;
        puStack_134 = (undefined4 *)0x0;
        puStack_130 = (undefined4 *)0x0;
        uStack_148 = 0;
        uStack_144 = 0;
        iStack_168 = iStack_16c;
        if (uVar7 < 5) {
          uStack_170 = 0;
code_r0x00a753a2:
          uStack_160 = 0;
code_r0x00a753a4:
          func_0x0187157c(&iStack_16c,iRam00a75460 + 0xa753ae,0);
        }
        else {
          if (puVar11[2] != 0) {
            uStack_170 = *(undefined4 *)((intptr_t)piVar5 + (uintptr_t)puVar11[2]);
          }
          if (uVar7 < 7) goto code_r0x00a753a2;
          uStack_160 = 0;
          if (puVar11[3] != 0) {
            uStack_160 = *(undefined4 *)((intptr_t)piVar5 + (uintptr_t)puVar11[3]);
          }
          if (((uVar7 < 9) || (piVar16 = (int *)((intptr_t)piVar5 + (uintptr_t)puVar11[4]), puVar11[4] == 0))
             || (iVar18 = (intptr_t)piVar16 + *piVar16, iVar18 == 0)) goto code_r0x00a753a4;
          iVar18 = iVar18 + 4;
          uVar12 = func_0x00642430(iVar18);
          func_0x0187157c(&iStack_16c,iVar18,uVar12);
        }
        if (((*(ushort *)((intptr_t)piVar5 - *piVar5) < 0xf) ||
            (uVar13 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[7],
            piVar16 = (int *)((intptr_t)piVar5 + uVar13), uVar13 == 0)) ||
           (iVar18 = (intptr_t)piVar16 + *piVar16, iVar18 == 0)) {
          func_0x0187157c(&iStack_168,iRam00a75188 + 0xa7511a,0);
        }
        else {
          iVar18 = iVar18 + 4;
          uVar12 = func_0x00642430(iVar18);
          func_0x0187157c(&iStack_168,iVar18,uVar12);
        }
        puVar11 = (ushort *)((intptr_t)piVar5 - *piVar5);
        uVar7 = *puVar11;
        if (uVar7 < 0xd) {
          uStack_164 = 0;
code_r0x00a7512a:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xa7512e);
          (*pcVar1)();
        }
        uStack_164 = 0;
        if (puVar11[6] != 0) {
          uStack_164 = *(undefined4 *)((intptr_t)piVar5 + (uintptr_t)puVar11[6]);
        }
        if (uVar7 < 0x11) goto code_r0x00a7512a;
        puVar14 = (undefined4 *)((intptr_t)piVar5 + (uintptr_t)puVar11[8]);
        if (puVar11[8] == 0) {
code_r0x00a752d6:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xa752d8);
          (*pcVar1)();
        }
        uStack_15c = *puVar14;
        uStack_158 = puVar14[1];
        uStack_154 = puVar14[2];
        uStack_13c = false;
        if (puVar11[5] != 0) {
          uStack_13c = *(char *)((intptr_t)piVar5 + (uintptr_t)puVar11[5]) != '\0';
        }
        if (uVar7 < 0x17) {
          uStack_150 = 0;
          uStack_14c = 0;
          if (0x14 < uVar7) goto code_r0x00a75360;
        }
        else {
          if (puVar11[0xb] != 0) {
            puVar14 = (undefined4 *)((intptr_t)piVar5 + (uintptr_t)puVar11[0xb]);
            uStack_148 = *puVar14;
            uStack_144 = puVar14[1];
            uStack_140 = puVar14[2];
          }
code_r0x00a75360:
          uStack_150 = 0;
          uStack_14c = 0;
          if (puVar11[10] != 0) {
            puVar14 = (undefined4 *)((intptr_t)piVar5 + (uintptr_t)puVar11[10]);
            uStack_150 = *puVar14;
            uStack_14c = puVar14[1];
          }
        }
        uStack_1c4 = 0;
        while( true ) {
          if (uVar7 < 0x13) goto code_r0x00a7512a;
          piVar16 = (int *)((intptr_t)piVar5 + (uintptr_t)puVar11[9]);
          if (puVar11[9] == 0) goto code_r0x00a752d6;
          puVar19 = (uint *)((intptr_t)piVar16 + *piVar16);
          if (*puVar19 <= uStack_1c4) break;
          puVar19 = puVar19 + uStack_1c4 + 1;
          uStack_178 = 0;
          piVar16 = (int *)((intptr_t)puVar19 + *puVar19);
          puVar3 = (ushort *)((intptr_t)piVar16 - *piVar16);
          uVar7 = *puVar3;
          if ((6 < uVar7) && (puVar3[3] != 0)) {
            uStack_178 = *(undefined4 *)((intptr_t)piVar16 + (uintptr_t)puVar3[3]);
          }
          puVar6 = (ushort *)((intptr_t)piVar16 - *piVar16);
          bVar20 = false;
          if ((8 < *puVar6) && (uVar13 = (uintptr_t)puVar6[4], uVar13 != 0)) {
            bVar20 = *(char *)((intptr_t)piVar16 + uVar13) != '\0';
          }
          uStack_174 = CONCAT31(((uint16_t)((uint32_t)(uStack_174) >> (8*1))),bVar20);
          if (uVar7 < 0xb) {
            uStack_180 = 0;
code_r0x00a752e0:
            uStack_17c = 0;
code_r0x00a752e4:
            uStack_184 = 0;
            if (4 < uVar7) goto code_r0x00a7529c;
            uStack_188 = 0;
            if (puStack_134 == puStack_130) goto code_r0x00a752f6;
code_r0x00a752b2:
            if (puStack_134 != (undefined4 *)0x0) {
              *puStack_134 = uStack_188;
              puStack_134[1] = uStack_184;
              puStack_134[2] = uStack_180;
              puStack_134[3] = uStack_17c;
              puStack_134[4] = uStack_178;
              puStack_134[5] = uStack_174;
              puVar11 = (ushort *)((intptr_t)piVar5 - *piVar5);
            }
            puStack_134 = puStack_134 + 6;
          }
          else {
            uStack_180 = 0;
            if (puVar3[5] != 0) {
              uStack_180 = *(undefined4 *)((intptr_t)piVar16 + (uintptr_t)puVar3[5]);
            }
            if (uVar7 < 0xd) goto code_r0x00a752e0;
            uStack_17c = 0;
            if (puVar3[6] != 0) {
              uStack_17c = *(undefined4 *)((intptr_t)piVar16 + (uintptr_t)puVar3[6]);
            }
            if (uVar7 < 0xf) goto code_r0x00a752e4;
            uStack_184 = 0;
            if (puVar3[7] != 0) {
              uStack_184 = *(undefined4 *)((intptr_t)piVar16 + (uintptr_t)puVar3[7]);
            }
code_r0x00a7529c:
            uStack_188 = 0;
            if (puVar3[2] != 0) {
              uStack_188 = *(undefined4 *)((intptr_t)piVar16 + (uintptr_t)puVar3[2]);
            }
            if (puStack_134 != puStack_130) goto code_r0x00a752b2;
code_r0x00a752f6:
            func_0x00a747c4(&iStack_138,&uStack_188);
            puVar11 = (ushort *)((intptr_t)piVar5 - *piVar5);
          }
          uStack_1c4 = uStack_1c4 + 1;
          uVar7 = *puVar11;
        }
        iVar18 = *(int *)(param_1 + 0x24);
        if (iVar18 == *(int *)(param_1 + 0x28)) {
          func_0x00a74c3c(param_1 + 0x20,&uStack_170);
        }
        else {
          iVar15 = 0;
          if (iVar18 != 0) {
            func_0x00a74b40(iVar18,&uStack_170);
            iVar15 = *(int *)(param_1 + 0x24);
          }
          *(int *)(param_1 + 0x24) = iVar15 + 0x48;
        }
        if (iStack_138 != 0) {
          func_0x018414b4();
        }
        iVar18 = iStack_168 + -0xc;
        if ((iVar18 != iVar9) && (iVar15 = func_0x018858cc(iStack_168 + -4,0xffffffff), iVar15 < 1))
        {
          func_0x01871148(iVar18,&uStack_188);
        }
        iVar18 = iStack_16c + -0xc;
        if ((iVar18 != iVar9) && (iVar9 = func_0x018858cc(iStack_16c + -4,0xffffffff), iVar9 < 1)) {
          func_0x01871148(iVar18,&uStack_188);
        }
        uStack_1c0 = uStack_1c0 + 1;
      } while( true );
    }
    func_0x00ed0994(iRam00a7518c + 0xa75138,0x89,4);
    func_0x00ed09b4(iRam00a75190 + 0xa75144,auStack_128);
    *(undefined4 *)(param_1 + 4) = 1;
  }
code_r0x00a7514c:
  func_0x006424a8(param_2);
  if ((iStack_1a4 + -0xc != *(int *)(iVar8 + iRam00a75180)) &&
     (iVar8 = func_0x018858cc(iStack_1a4 + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iStack_1a4 + -0xc,&uStack_170);
  }
  return;
}





static void auto_00a764d0(int param_1){
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 uStack00000000;
  undefined1 uStack00000004;
  undefined1 uStack00000008;
  undefined1 uStack0000000c;
  undefined1 uStack00000010;
  undefined1 uStack0000002c;
  undefined1 uStack00000030;
  undefined1 uStack00000034;
  undefined1 uStack00000044;
  undefined1 uStack00000048;
  undefined1 uStack0000004c;
  undefined1 uStack00000050;
  undefined1 uStack00000054;
  undefined1 uStack00000058;
  undefined1 uStack0000005c;
  undefined1 uStack0000015c;
  int aiStack_224 [128];
  
  *(undefined4 *)(param_1 + 4) = 0;
  iVar5 = iRam00a7680c;
  iVar9 = *(int *)(param_1 + 0x20);
  iVar17 = *(int *)(param_1 + 0x24);
  iVar15 = iRam00a76810 + 0xa764ee;
  iVar12 = iRam00a7680c + 0x200;
  iVar8 = iRam00a7680c + 0x200;
  if (iVar9 == iVar17) {
    *(undefined1 **)((intptr_t)aiStack_224 + iRam00a7680c + 0x214) = &uStack0000015c + iRam00a7680c;
    *(undefined4 *)((intptr_t)aiStack_224 + iRam00a7680c + 0x218) =
         *(undefined4 *)(iVar15 + iRam00a76814);
  }
  else {
    *(undefined1 **)((intptr_t)aiStack_224 + iRam00a7680c + 0x214) = &uStack0000015c + iRam00a7680c;
    iVar10 = *(int *)(iVar15 + iRam00a76814);
    *(int *)((intptr_t)aiStack_224 + iRam00a7680c + 0x218) = iVar10;
    iVar13 = iVar9;
    do {
      while( true ) {
        if (*(int *)(iVar13 + 0x38) != 0) {
          func_0x018414b4();
        }
        iVar16 = *(int *)(iVar13 + 8) + -0xc;
        if ((iVar16 == iVar10) ||
           (iVar6 = func_0x018858cc(*(int *)(iVar13 + 8) + -4,0xffffffff), 0 < iVar6)) {
          iVar16 = *(int *)(iVar13 + 4);
        }
        else {
          func_0x01871148(iVar16,*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x214));
          iVar16 = *(int *)(iVar13 + 4);
        }
        if ((iVar16 + -0xc != iVar10) &&
           (iVar6 = func_0x018858cc(iVar16 + -4,0xffffffff), iVar6 < 1)) break;
        iVar13 = iVar13 + 0x48;
        if (iVar17 == iVar13) goto code_r0x00a7656a;
      }
      iVar13 = iVar13 + 0x48;
      func_0x01871148(iVar16 + -0xc,*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x214));
    } while (iVar17 != iVar13);
  }
code_r0x00a7656a:
  iVar17 = iRam00a76818;
  *(int *)(param_1 + 0x24) = iVar9;
  puVar1 = (undefined4 *)(&uStack00000004 + iVar5);
  func_0x018722e4(puVar1,iVar17 + 0xa7657a,*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x214));
  if (*(int *)(param_1 + 0x18) == 1) {
    func_0x01871b44(puVar1,iRam00a76834 + 0xa76788,0x1a);
  }
  uVar11 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar12) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x204) = uVar11;
  puVar2 = &uStack0000005c + iVar5;
  func_0x00642460(puVar2,0x100,iRam00a7681c + 0xa765a2,*(undefined4 *)(&uStack00000004 + iVar5));
  *(undefined1 **)((intptr_t)aiStack_224 + iVar5 + 0x21c) = &uStack0000002c + iVar5;
  iVar12 = *(int *)((intptr_t)aiStack_224 + iVar5 + 0x218) + 0xc;
  *(int *)(&uStack00000030 + iVar5) = iVar12;
  *(int *)(&uStack00000034 + iVar5) = iVar12;
  iVar12 = *(int *)(iVar15 + iRam00a76820);
  *(int *)((intptr_t)aiStack_224 + iVar5 + 0x210) = iVar12;
  *(int *)(&uStack0000002c + iVar5) = iVar12 + 8;
  *(undefined4 *)(&uStack00000044 + iVar5) = 0;
  *(undefined4 *)(&uStack00000048 + iVar5) = 0;
  *(undefined4 *)(&uStack0000004c + iVar5) = 0;
  *(undefined4 *)(&uStack00000050 + iVar5) = 0;
  *(undefined4 *)(&uStack00000054 + iVar5) = 0;
  *(undefined4 *)(&uStack00000058 + iVar5) = 0;
  pcVar7 = (char *)func_0x00ea5998(**(undefined4 **)(iVar15 + iRam00a76824));
  if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
    uVar11 = *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x214);
    func_0x018722e4(uVar11,pcVar7,&uStack00000000 + iVar5);
    func_0x01870a48(&uStack00000030 + iVar5,uVar11);
    iVar12 = *(int *)(&uStack0000015c + iVar5) + -0xc;
    if ((iVar12 != *(int *)((intptr_t)aiStack_224 + iVar5 + 0x218)) &&
       (iVar9 = func_0x018858cc(*(int *)(&uStack0000015c + iVar5) + -4,0xffffffff), iVar9 < 1)) {
      func_0x01871148(iVar12,&uStack00000010 + iVar5);
    }
  }
  uVar11 = func_0x00642430(puVar2);
  func_0x0187157c(&uStack00000034 + iVar5,puVar2,uVar11);
  iVar12 = *(int *)((intptr_t)aiStack_224 + iVar5 + 0x21c);
  *(undefined4 *)(iVar12 + 0xc) = 1;
  *(undefined4 *)(iVar12 + 0x10) = 0;
  *(undefined4 *)(iVar12 + 0x14) = 0;
  func_0x00e956dc(iVar12,puVar2);
  *(undefined1 **)((intptr_t)aiStack_224 + iVar5 + 0x210) = &uStack00000010 + iVar5;
  func_0x01639e3c(&uStack00000010 + iVar5);
  puVar14 = *(undefined4 **)(&uStack00000050 + iVar5);
  puVar2 = &uStack0000015c + iVar5;
  if (puVar14 != *(undefined4 **)(&uStack00000054 + iVar5)) {
    do {
      while( true ) {
        func_0x01639e74(*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x210));
        func_0x0064240c(*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x214),0,0x200);
        uVar11 = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)((intptr_t)aiStack_224 + iVar8) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x204) = uVar11;
        *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x208) = *puVar14;
        uVar11 = *puVar1;
        *(undefined1 **)((intptr_t)aiStack_224 + iVar5 + 0x214) = puVar2;
        func_0x00642460(puVar2,0x200,iRam00a76828 + 0xa76664,uVar11);
        piVar3 = (int *)(&uStack00000008 + iVar5);
        func_0x018722e4(piVar3,puVar2,&uStack00000000 + iVar5);
        iVar12 = func_0x00a72034(param_1,piVar3);
        iVar9 = *piVar3 + -0xc;
        if ((iVar9 != *(int *)((intptr_t)aiStack_224 + iVar5 + 0x218)) &&
           (iVar15 = func_0x018858cc(*piVar3 + -4,0xffffffff), iVar15 < 1)) {
          func_0x01871148(iVar9,&uStack0000000c + iVar5);
        }
        if (iVar12 != 0) break;
code_r0x00a7662e:
        puVar14 = puVar14 + 1;
        if (*(undefined4 **)(&uStack00000054 + iVar5) == puVar14) goto code_r0x00a766ec;
      }
      piVar4 = (int *)(&uStack0000000c + iVar5);
      func_0x018722e4(piVar4,iVar12,&uStack00000000 + iVar5);
      iVar9 = func_0x0163e324(*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x210),piVar4);
      iVar15 = *piVar4 + -0xc;
      if ((iVar15 != *(int *)((intptr_t)aiStack_224 + iVar5 + 0x218)) &&
         (iVar17 = func_0x018858cc(*piVar4 + -4,0xffffffff), iVar17 < 1)) {
        func_0x01871148(iVar15,piVar3);
      }
      if (iVar9 != 0) {
        func_0x006424a8(iVar12);
        func_0x00a75474(param_1,*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x210),*puVar14);
        goto code_r0x00a7662e;
      }
      func_0x00ed0994(iRam00a7682c + 0xa766d0,0x67,4);
      func_0x00ed09b4(iRam00a76830 + 0xa766dc,puVar2);
      func_0x006424a8(iVar12);
      puVar14 = puVar14 + 1;
    } while (*(undefined4 **)(&uStack00000054 + iVar5) != puVar14);
  }
code_r0x00a766ec:
  func_0x0163c89c(*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x210));
  func_0x00671678(*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x21c));
  iVar12 = *(int *)(&uStack00000004 + iVar5) + -0xc;
  if ((iVar12 != *(int *)((intptr_t)aiStack_224 + iVar5 + 0x218)) &&
     (iVar8 = func_0x018858cc(*(int *)(&uStack00000004 + iVar5) + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iVar12,*(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x214));
  }
  return;
}





/* WARNING: Possible PIC construction at 0x00a7557c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a75fc0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a75fce: Changing call to branch */

static undefined4 auto_00a75474(int param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *extraout_r1;
  undefined1 *extraout_r1_00;
  undefined1 *extraout_r1_01;
  undefined1 *extraout_r1_02;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  uint uStack_170;
  uint uStack_15c;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined1 auStack_d8 [12];
  int aiStack_cc [3];
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [24];
  int iStack_8c;
  undefined1 auStack_88 [24];
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  
  func_0x018722e4(&iStack_70,iRam00a75560 + 0xa75492,auStack_a8);
  iVar1 = func_0x00676918(param_2,&iStack_70);
  if (iVar1 == param_2 + 4) {
    iVar1 = func_0x00a7635e();
  }
  iVar8 = **(int **)(iVar1 + 0x14);
  iVar1 = *(int *)(iRam00a75564 + 0xa754c4);
  if (iStack_70 + -0xc != iVar1) {
    func_0x00a76394();
  }
  if (iVar8 == 0) {
    func_0x00a76312();
  }
  *(undefined4 *)(param_1 + 4) = 1;
  func_0x018722e4(&iStack_70,iRam00a75568 + 0xa754e6,auStack_a8);
  iVar8 = func_0x00676918(param_2,&iStack_70);
  if (iVar8 == param_2 + 4) {
    iVar8 = func_0x00a76366();
  }
  iVar8 = **(int **)(iVar8 + 0x14);
  if (iStack_70 + -0xc != iVar1) {
    func_0x00a76376();
  }
  if (iVar8 != 4) {
    return 1;
  }
  func_0x018722e4(&iStack_70,iRam00a7556c + 0xa7552e,auStack_a8);
  uVar2 = func_0x00689fe8(param_2,&iStack_70);
  func_0x0163e920(auStack_d8,uVar2);
  if (iStack_70 + -0xc != iVar1) {
    func_0x00a763b2();
  }
  func_0x01639e3c(auStack_a8);
  uStack_15c = 0;
  do {
    uVar4 = func_0x0163a798(auStack_d8);
    if (uVar4 <= uStack_15c) {
      func_0x00a76302();
    }
    iStack_70 = 0;
    iStack_6c = iVar1 + 0xc;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_38 = 0;
    piStack_34 = (int *)0x0;
    piStack_30 = (int *)0x0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    iStack_68 = iStack_6c;
    uVar2 = func_0x0068872c(auStack_d8,uStack_15c);
    func_0x0163eb6c(auStack_a8,uVar2);
    func_0x018722e4(&iStack_14c,iRam00a759b0 + 0xa7562c,&iStack_c0);
    puVar5 = (undefined1 *)func_0x00676918(auStack_a8,&iStack_14c);
    if (auStack_a4 == puVar5) {
      puVar5 = (undefined1 *)func_0x00a7610a();
    }
    iVar8 = **(int **)(puVar5 + 0x14);
    if (iStack_14c + -0xc != iVar1) {
      func_0x00a7611c();
    }
    if (iVar8 == 0) {
      func_0x018722e4(&iStack_148,iRam00a759b4 + 0xa7566c,&iStack_c0);
      puVar6 = (undefined4 *)func_0x00676a20(auStack_a8,&iStack_148);
      iStack_70 = func_0x01884da0(*puVar6,puVar6[1]);
      if (iStack_148 + -0xc != iVar1) {
        func_0x00a762c6();
      }
    }
    func_0x018722e4(&iStack_144,iRam00a759b8 + 0xa7569c,&iStack_c0);
    puVar5 = (undefined1 *)func_0x00676918(auStack_a8,&iStack_144);
    if (auStack_a4 == puVar5) {
      puVar5 = (undefined1 *)func_0x00a7613a();
    }
    iVar8 = **(int **)(puVar5 + 0x14);
    if (iStack_144 + -0xc != iVar1) {
      func_0x00a7614c();
    }
    if (iVar8 == 1) {
      func_0x018722e4(&iStack_140,iRam00a759bc + 0xa756da,&iStack_c0);
      uVar2 = func_0x00676ddc(auStack_a8,&iStack_140);
      func_0x01871e84(&iStack_6c,uVar2);
      if (iStack_140 + -0xc != iVar1) {
        func_0x00a7626c();
      }
    }
    func_0x018722e4(&iStack_13c,iRam00a759c0 + 0xa75706,&iStack_c0);
    puVar5 = (undefined1 *)func_0x00676918(auStack_a8,&iStack_13c);
    if (auStack_a4 == puVar5) {
      puVar5 = (undefined1 *)func_0x00a7616a();
    }
    iVar8 = **(int **)(puVar5 + 0x14);
    if (iStack_13c + -0xc != iVar1) {
      func_0x00a7617c();
    }
    if (iVar8 == 0) {
      func_0x018722e4(&iStack_138,iRam00a759c4 + 0xa75742,&iStack_c0);
      puVar6 = (undefined4 *)func_0x00676a20(auStack_a8,&iStack_138);
      uStack_64 = func_0x01884da0(*puVar6,puVar6[1]);
      if (iStack_138 + -0xc != iVar1) {
        func_0x00a7628a();
      }
    }
    func_0x018722e4(&iStack_134,iRam00a759c8 + 0xa75772,&iStack_c0);
    puVar5 = (undefined1 *)func_0x00676918(auStack_a8,&iStack_134);
    if (auStack_a4 == puVar5) {
      puVar5 = (undefined1 *)func_0x00a760da();
    }
    iVar8 = **(int **)(puVar5 + 0x14);
    if (iStack_134 + -0xc != iVar1) {
      func_0x00a760ec();
    }
    if (iVar8 == 0) {
      func_0x018722e4(&iStack_130,iRam00a759cc + 0xa757ae,&iStack_c0);
      puVar6 = (undefined4 *)func_0x00676a20(auStack_a8,&iStack_130);
      uStack_60 = func_0x01884da0(*puVar6,puVar6[1]);
      if (iStack_130 + -0xc != iVar1) {
        func_0x00a762a8();
      }
    }
    func_0x018722e4(&iStack_12c,iRam00a759d0 + 0xa757de,&iStack_c0);
    puVar5 = (undefined1 *)func_0x00676918(auStack_a8,&iStack_12c);
    if (auStack_a4 == puVar5) {
      puVar5 = (undefined1 *)func_0x00a760aa();
    }
    iVar8 = **(int **)(puVar5 + 0x14);
    if (iStack_12c + -0xc != iVar1) {
      func_0x00a760bc();
    }
    if (iVar8 == 0) {
      func_0x018722e4(&iStack_128,iRam00a759d4 + 0xa7581a,&iStack_c0);
      puVar6 = (undefined4 *)func_0x00676a20(auStack_a8,&iStack_128);
      uStack_5c = func_0x01884da0(*puVar6,puVar6[1]);
      if (iStack_128 + -0xc != iVar1) {
        func_0x00a76230();
      }
    }
    func_0x018722e4(&iStack_124,iRam00a759d8 + 0xa7584a,&iStack_c0);
    puVar5 = (undefined1 *)func_0x00676918(auStack_a8,&iStack_124);
    if (auStack_a4 == puVar5) {
      puVar5 = (undefined1 *)func_0x00a7607a();
    }
    iVar8 = **(int **)(puVar5 + 0x14);
    if (iStack_124 + -0xc != iVar1) {
      func_0x00a7608c();
    }
    if (iVar8 == 0) {
      func_0x018722e4(&iStack_120,iRam00a759dc + 0xa75886,&iStack_c0);
      puVar6 = (undefined4 *)func_0x00676a20(auStack_a8,&iStack_120);
      uStack_58 = func_0x01884da0(*puVar6,puVar6[1]);
      if (iStack_120 + -0xc != iVar1) {
        func_0x00a761f4();
      }
    }
    func_0x018722e4(&iStack_11c,iRam00a759e0 + 0xa758b6,&iStack_c0);
    puVar5 = (undefined1 *)func_0x00676918(auStack_a8,&iStack_11c);
    if (auStack_a4 == puVar5) {
      bVar9 = false;
    }
    else {
      bVar9 = **(int **)(puVar5 + 0x14) == 0;
    }
    if (iStack_11c + -0xc != iVar1) {
      iVar3 = iStack_11c + -0xc;
      iVar8 = func_0x018858cc(iStack_11c + -4,0xffffffff);
      if (iVar8 < 1) {
        func_0x01871148(iVar3,&iStack_8c);
      }
    }
    if (bVar9) {
      func_0x018722e4(&iStack_118,iRam00a759e4 + 0xa758ee,&iStack_c0);
      puVar6 = (undefined4 *)func_0x00676a20(auStack_a8,&iStack_118);
      uStack_54 = func_0x01884da0(*puVar6,puVar6[1]);
      if (iStack_118 + -0xc != iVar1) {
        func_0x00a761d6();
      }
    }
    func_0x018722e4(&iStack_114,iRam00a759e8 + 0xa7591e,&iStack_c0);
    puVar5 = (undefined1 *)func_0x00676918(auStack_a8,&iStack_114);
    if (auStack_a4 == puVar5) {
      bVar9 = false;
    }
    else {
      bVar9 = **(int **)(puVar5 + 0x14) == 1;
    }
    if (iStack_114 + -0xc != iVar1) {
      iVar3 = iStack_114 + -0xc;
      iVar8 = func_0x018858cc(iStack_114 + -4,0xffffffff);
      if (iVar8 < 1) {
        func_0x01871148(iVar3,&iStack_8c);
      }
    }
    if (bVar9) {
      func_0x018722e4(&iStack_110,iRam00a759ec + 0xa75958,&iStack_c0);
      uVar2 = func_0x00676ddc(auStack_a8,&iStack_110);
      func_0x01871e84(&iStack_68,uVar2);
      if (iStack_110 + -0xc != iVar1) {
        func_0x00a7624e();
      }
    }
    func_0x018722e4(&iStack_10c,iRam00a759f0 + 0xa75984,&iStack_c0);
    puVar5 = (undefined1 *)func_0x00676918(auStack_a8,&iStack_10c);
    if (auStack_a4 == puVar5) {
      bVar9 = false;
    }
    else {
      bVar9 = **(int **)(puVar5 + 0x14) == 2;
    }
    if (iStack_10c + -0xc != iVar1) {
      iVar3 = iStack_10c + -0xc;
      iVar8 = func_0x018858cc(iStack_10c + -4,0xffffffff);
      if (iVar8 < 1) {
        func_0x01871148(iVar3,&iStack_8c);
      }
    }
    if (bVar9) {
      func_0x018722e4(&iStack_108,iRam00a75aa8 + 0xa75a04,&iStack_c0);
      puVar5 = (undefined1 *)func_0x0067825c(auStack_a8,&iStack_108);
      uStack_3c = *puVar5;
      if (iStack_108 + -0xc != iVar1) {
        func_0x00a76212();
      }
    }
    func_0x018722e4(aiStack_cc,iRam00a75aac + 0xa75a30,&iStack_c0);
    puVar5 = (undefined1 *)func_0x00676918(auStack_a8,aiStack_cc);
    if (auStack_a4 == puVar5) {
      bVar9 = false;
    }
    else {
      bVar9 = **(int **)(puVar5 + 0x14) == 4;
    }
    if (aiStack_cc[0] + -0xc != iVar1) {
      iVar3 = aiStack_cc[0] + -0xc;
      iVar8 = func_0x018858cc(aiStack_cc[0] + -4,0xffffffff);
      if (iVar8 < 1) {
        func_0x01871148(iVar3,&iStack_8c);
      }
    }
    if (bVar9) {
      func_0x018722e4(&iStack_8c,iRam00a75ab0 + 0xa75a70,&iStack_dc);
      uVar2 = func_0x00689fe8(auStack_a8,&iStack_8c);
      func_0x0163e920(aiStack_cc,uVar2);
      if (iStack_8c + -0xc != iVar1) {
        func_0x00a762e4();
      }
      func_0x01639e3c(&iStack_8c);
      iVar8 = iRam00a75ab4 + 0xa75aa6;
      puVar5 = extraout_r1;
      for (uStack_170 = 0; uVar4 = func_0x0163a798(aiStack_cc,puVar5), uStack_170 < uVar4;
          uStack_170 = uStack_170 + 1) {
        uVar2 = func_0x0068872c(aiStack_cc,uStack_170);
        func_0x0163eb6c(&iStack_8c,uVar2);
        func_0x018722e4(&iStack_c0,iVar8,&iStack_e0);
        puVar5 = (undefined1 *)func_0x00676918(&iStack_8c,&iStack_c0);
        if (auStack_88 == puVar5) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)(puVar5 + 0x14) == 0;
        }
        if (iStack_c0 + -0xc != iVar1) {
          iVar7 = iStack_c0 + -0xc;
          iVar3 = func_0x018858cc(iStack_c0 + -4,0xffffffff);
          if (iVar3 < 1) {
            func_0x01871148(iVar7,&iStack_dc);
          }
        }
        if (bVar9) {
          func_0x018722e4(&iStack_104,iRam00a75e38 + 0xa75bba,&iStack_e0);
          puVar6 = (undefined4 *)func_0x00676a20(&iStack_8c,&iStack_104);
          iStack_c0 = func_0x01884da0(*puVar6,puVar6[1]);
          iVar3 = iStack_104 + -0xc;
          if ((iVar3 != iVar1) && (iVar7 = func_0x018858cc(iStack_104 + -4,0xffffffff), iVar7 < 1))
          {
            func_0x01871148(iVar3,&iStack_dc);
          }
        }
        func_0x018722e4(&iStack_100,iRam00a75e3c + 0xa75bf0,&iStack_e0);
        puVar5 = (undefined1 *)func_0x00676918(&iStack_8c,&iStack_100);
        if (auStack_88 == puVar5) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)(puVar5 + 0x14) == 0;
        }
        if (iStack_100 + -0xc != iVar1) {
          iVar7 = iStack_100 + -0xc;
          iVar3 = func_0x018858cc(iStack_100 + -4,0xffffffff);
          if (iVar3 < 1) {
            func_0x01871148(iVar7,&iStack_dc);
          }
        }
        if (bVar9) {
          func_0x018722e4(&iStack_fc,iRam00a75e40 + 0xa75c30,&iStack_e0);
          puVar6 = (undefined4 *)func_0x00676a20(&iStack_8c,&iStack_fc);
          iStack_bc = func_0x01884da0(*puVar6,puVar6[1]);
          iVar3 = iStack_fc + -0xc;
          if ((iVar3 != iVar1) && (iVar7 = func_0x018858cc(iStack_fc + -4,0xffffffff), iVar7 < 1)) {
            func_0x01871148(iVar3,&iStack_dc);
          }
        }
        func_0x018722e4(&iStack_f8,iRam00a75e44 + 0xa75c66,&iStack_e0);
        puVar5 = (undefined1 *)func_0x00676918(&iStack_8c,&iStack_f8);
        if (auStack_88 == puVar5) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)(puVar5 + 0x14) == 0;
        }
        if (iStack_f8 + -0xc != iVar1) {
          iVar7 = iStack_f8 + -0xc;
          iVar3 = func_0x018858cc(iStack_f8 + -4,0xffffffff);
          if (iVar3 < 1) {
            func_0x01871148(iVar7,&iStack_dc);
          }
        }
        if (bVar9) {
          func_0x018722e4(&iStack_f4,iRam00a75e48 + 0xa75ca6,&iStack_e0);
          puVar6 = (undefined4 *)func_0x00676a20(&iStack_8c,&iStack_f4);
          iStack_b8 = func_0x01884da0(*puVar6,puVar6[1]);
          iVar3 = iStack_f4 + -0xc;
          if ((iVar3 != iVar1) && (iVar7 = func_0x018858cc(iStack_f4 + -4,0xffffffff), iVar7 < 1)) {
            func_0x01871148(iVar3,&iStack_dc);
          }
        }
        func_0x018722e4(&iStack_f0,iRam00a75e4c + 0xa75cdc,&iStack_e0);
        puVar5 = (undefined1 *)func_0x00676918(&iStack_8c,&iStack_f0);
        if (auStack_88 == puVar5) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)(puVar5 + 0x14) == 0;
        }
        if (iStack_f0 + -0xc != iVar1) {
          iVar7 = iStack_f0 + -0xc;
          iVar3 = func_0x018858cc(iStack_f0 + -4,0xffffffff);
          if (iVar3 < 1) {
            func_0x01871148(iVar7,&iStack_dc);
          }
        }
        if (bVar9) {
          func_0x018722e4(&iStack_ec,iRam00a75e50 + 0xa75d1c,&iStack_e0);
          puVar6 = (undefined4 *)func_0x00676a20(&iStack_8c,&iStack_ec);
          iStack_b4 = func_0x01884da0(*puVar6,puVar6[1]);
          iVar3 = iStack_ec + -0xc;
          if ((iVar3 != iVar1) && (iVar7 = func_0x018858cc(iStack_ec + -4,0xffffffff), iVar7 < 1)) {
            func_0x01871148(iVar3,&iStack_dc);
          }
        }
        func_0x018722e4(&iStack_e8,iRam00a75e54 + 0xa75d52,&iStack_e0);
        puVar5 = (undefined1 *)func_0x00676918(&iStack_8c,&iStack_e8);
        if (auStack_88 == puVar5) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)(puVar5 + 0x14) == 0;
        }
        if (iStack_e8 + -0xc != iVar1) {
          iVar7 = iStack_e8 + -0xc;
          iVar3 = func_0x018858cc(iStack_e8 + -4,0xffffffff);
          if (iVar3 < 1) {
            func_0x01871148(iVar7,&iStack_dc);
          }
        }
        if (bVar9) {
          func_0x018722e4(&iStack_e4,iRam00a75e58 + 0xa75d90,&iStack_e0);
          puVar6 = (undefined4 *)func_0x00676a20(&iStack_8c,&iStack_e4);
          iStack_b0 = func_0x01884da0(*puVar6,puVar6[1]);
          iVar3 = iStack_e4 + -0xc;
          if ((iVar3 != iVar1) && (iVar7 = func_0x018858cc(iStack_e4 + -4,0xffffffff), iVar7 < 1)) {
            func_0x01871148(iVar3,&iStack_dc);
          }
        }
        func_0x018722e4(&iStack_e0,iRam00a75e30 + 0xa75ac4,&iStack_e4);
        uVar10 = func_0x00676918(&iStack_8c,&iStack_e0);
        puVar5 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
        if (auStack_88 == (undefined1 *)uVar10) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)((undefined1 *)uVar10 + 0x14) == 2;
        }
        if (iStack_e0 + -0xc != iVar1) {
          iVar3 = iStack_e0 + -0xc;
          uVar10 = func_0x018858cc(iStack_e0 + -4,0xffffffff);
          puVar5 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
          if ((intptr_t)uVar10 < 1) {
            func_0x01871148(iVar3,&iStack_dc);
            puVar5 = extraout_r1_00;
          }
        }
        if (bVar9) {
          func_0x018722e4(&iStack_dc,iRam00a75e34 + 0xa75b04,&iStack_e4);
          uVar10 = func_0x0067825c(&iStack_8c,&iStack_dc);
          puVar5 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
          iStack_ac = CONCAT31(((uint16_t)((uint32_t)(iStack_ac) >> (8*1))),*(undefined1 *)uVar10);
          iVar3 = iStack_dc + -0xc;
          if (iVar3 != iVar1) {
            uVar10 = func_0x018858cc(iStack_dc + -4,0xffffffff);
            puVar5 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
            if ((intptr_t)uVar10 < 1) {
              func_0x01871148(iVar3,&iStack_e0);
              puVar5 = extraout_r1_02;
            }
          }
        }
        if (piStack_34 == piStack_30) {
          func_0x00a747c4(&iStack_38,&iStack_c0);
          puVar5 = extraout_r1_01;
        }
        else {
          if (piStack_34 != (int *)0x0) {
            *piStack_34 = iStack_c0;
            piStack_34[1] = iStack_bc;
            piStack_34[2] = iStack_b8;
            puVar5 = auStack_a8;
            piStack_34[3] = iStack_b4;
            piStack_34[4] = iStack_b0;
            piStack_34[5] = iStack_ac;
          }
          piStack_34 = piStack_34 + 6;
        }
      }
      func_0x0163c89c(&iStack_8c);
      func_0x0163c9dc(aiStack_cc);
      iVar8 = *(int *)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x28) != iVar8) goto code_r0x00a75580;
code_r0x00a75fc4:
      func_0x00a74c3c(param_1 + 0x20,&iStack_70);
    }
    else {
      iVar8 = *(int *)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x28) == iVar8) goto code_r0x00a75fc4;
code_r0x00a75580:
      iVar3 = 0;
      if (iVar8 != 0) {
        func_0x00a74b40(iVar8,&iStack_70);
        iVar3 = *(int *)(param_1 + 0x24);
      }
      *(int *)(param_1 + 0x24) = iVar3 + 0x48;
    }
    if (iStack_38 != 0) {
      func_0x018414b4();
    }
    if (iStack_68 + -0xc != iVar1) {
      func_0x00a761b8();
    }
    if (iStack_6c + -0xc != iVar1) {
      func_0x00a7619a();
    }
    uStack_15c = uStack_15c + 1;
  } while( true );
}





static void auto_00a77bc8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, char param_6, undefined4 param_7){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_4c [8];
  uint uStack_44;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x00a720a4(param_1,param_2,0);
  iVar4 = iRam00a77d00 + 0xa77bf8;
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x1c) = 1;
    func_0x008fff60(auStack_4c);
    uStack_44 = uStack_44 | 3;
    piVar3 = *(int **)(iVar4 + iRam00a77d04);
    uStack_38 = param_2;
    if (piStack_3c == (int *)*piVar3) {
      piStack_3c = (int *)func_0x01843798(4);
      *piStack_3c = *(int *)(iVar4 + iRam00a77d10) + 0xc;
    }
    func_0x01871e84(piStack_3c,param_3);
    uStack_44 = uStack_44 | 4;
    if (piStack_30 == (int *)*piVar3) {
      piStack_30 = (int *)func_0x01843798(4);
      *piStack_30 = *(int *)(iVar4 + iRam00a77d10) + 0xc;
    }
    func_0x01871e84(piStack_30,param_4);
    uStack_34 = param_5;
    if (param_6 == '\0') {
      uStack_2c = *(undefined4 *)(iVar1 + 0xc);
    }
    else {
      uStack_2c = param_7;
    }
    uStack_44 = uStack_44 | 0x18;
    iVar4 = func_0x00a723dc(param_1);
    if (iVar4 == 0) {
      func_0x01871e84(iVar1 + 4,param_3);
      func_0x01871e84(iVar1 + 8,param_4);
      *(undefined1 *)(iVar1 + 0x34) = param_5;
      if (param_6 != '\0') {
        *(undefined4 *)(iVar1 + 0xc) = param_7;
      }
      uVar2 = func_0x00846d38();
      func_0x008497e8(uVar2,uRam00a77d0c,auStack_4c,0,1,3);
    }
    else {
      uVar2 = func_0x00846d38();
      func_0x00849434(uVar2,uRam00a77d08,auStack_4c,0,3,1);
    }
    func_0x00900054(auStack_4c);
  }
  return;
}





static undefined4 auto_00a76c08(int param_1, int param_2, int *param_3, int param_4, undefined4 param_5, char param_6, int param_7, undefined4 param_8, int param_9, int param_10, int *param_11){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int *piVar6;
  int iStack_94;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  if (param_4 == 0) {
    iStack_94 = *(int *)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x1c) = 1;
    piVar6 = *(int **)(param_1 + 0x20);
    if (piVar6 == *(int **)(param_1 + 0x24)) goto code_r0x00a76cd6;
code_r0x00a76c86:
    do {
      if (((((piVar6[4] == param_2) && (piVar6[5] == *param_3)) && (piVar6[6] == param_3[1])) &&
          ((piVar6[7] == param_3[2] && (piVar6[8] == param_9)))) && (piVar6[9] == param_10)) {
        if (param_4 == 0) {
          FUN_00a72120(param_1,*piVar6);
          iStack_94 = *piVar6;
          func_0x00a749e8(param_1 + 0x20,piVar6);
        }
        goto code_r0x00a76cd6;
      }
      piVar6 = piVar6 + 0x12;
    } while (*(int **)(param_1 + 0x24) != piVar6);
    if (param_4 == 0) goto code_r0x00a76cd6;
  }
  else {
    piVar6 = *(int **)(param_1 + 0x20);
    if (0x31 < (uintptr_t)(((intptr_t)*(int **)(param_1 + 0x24) - (intptr_t)piVar6 >> 3) * 0x38e38e39)) {
      return 0;
    }
    iStack_94 = *(int *)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x1c) = 1;
    if (piVar6 != *(int **)(param_1 + 0x24)) goto code_r0x00a76c86;
  }
  iVar4 = *(int *)(iRam00a76fd0 + 0xa76d9e);
  uStack_64 = 0;
  iStack_60 = 0;
  uStack_6c = iVar4 + 0xc;
  uStack_3c = 0;
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_40 = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  if (param_6 != '\0') {
    param_7 = iStack_94 + 1;
    *(int *)(param_1 + 4) = param_7;
  }
  iStack_70 = param_7;
  uStack_68 = uStack_6c;
  func_0x0187157c(&uStack_6c,iRam00a76fd4 + 0xa76ddc,0);
  func_0x0187157c(&uStack_68,iRam00a76fd8 + 0xa76dea,0);
  iStack_5c = *param_3;
  iStack_58 = param_3[1];
  iStack_54 = param_3[2];
  iStack_48 = *param_11;
  iStack_44 = param_11[1];
  iStack_40 = param_11[2];
  uStack_64 = param_5;
  uStack_3c = 0;
  iStack_34 = iStack_38;
  iStack_50 = param_9;
  iStack_4c = param_10;
  iStack_60 = param_2;
  if (((param_9 != 0 || param_10 != 0) &&
      (iVar2 = func_0x009ac924(**(undefined4 **)(iRam00a76fdc + 0xa76ea2),extraout_r1,param_9,
                               param_10), iVar2 != 0)) &&
     (iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iRam00a76fe0 + 0xa76eb8),
                              *(undefined4 *)(iRam00a76fe4 + 0xa76eba),0), iVar2 != 0)) {
    func_0x00d23358(&iStack_7c,iVar2,iStack_5c,iStack_58,iStack_54,0);
    iVar2 = func_0x0188434c(iStack_7c,100);
    iVar3 = func_0x0188434c(iStack_78,100);
    iStack_40 = func_0x0188434c(iStack_74,100);
    iStack_40 = iStack_40 + (iStack_40 * -100 + iStack_74 >> 0x1f);
    iStack_48 = iVar2 + (iVar2 * -100 + iStack_7c >> 0x1f);
    iStack_44 = iVar3 + (iVar3 * -100 + iStack_78 >> 0x1f);
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x28) == iVar2) {
    func_0x00a74c3c(param_1 + 0x20,&iStack_70);
  }
  else {
    iVar3 = 0;
    if (iVar2 != 0) {
      func_0x00a74b40(iVar2,&iStack_70);
      iVar3 = *(int *)(param_1 + 0x24);
    }
    *(int *)(param_1 + 0x24) = iVar3 + 0x48;
  }
  iStack_94 = *(int *)(param_1 + 4);
  if (iStack_38 != 0) {
    func_0x018414b4();
  }
  iVar2 = uStack_68 - 0xc;
  if ((iVar2 != iVar4) && (iVar3 = func_0x018858cc(uStack_68 - 4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar2,&iStack_7c);
  }
  iVar2 = uStack_6c - 0xc;
  if ((iVar2 != iVar4) && (iVar4 = func_0x018858cc(uStack_6c - 4,0xffffffff), iVar4 < 1)) {
    func_0x01871148(iVar2,&iStack_7c);
  }
code_r0x00a76cd6:
  if (param_6 != '\0') {
    func_0x00900368(&iStack_70);
    iStack_60 = CONCAT31(((uint16_t)((uint32_t)(iStack_60) >> (8*1))),(char)param_4);
    uStack_68 = uStack_68 | 7;
    iStack_5c = param_2;
    if (iStack_58 == 0) {
      iVar4 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_58 = iVar4;
    }
    uVar5 = *(uint *)(iStack_58 + 8);
    *(int *)(iStack_58 + 0x10) = *param_3;
    *(uint *)(iStack_58 + 8) = uVar5 | 1;
    *(int *)(iStack_58 + 0x14) = param_3[1];
    *(uint *)(iStack_58 + 8) = uVar5 | 3;
    *(int *)(iStack_58 + 0x18) = param_3[2];
    *(uint *)(iStack_58 + 8) = uVar5 | 7;
    iStack_54 = param_5;
    iStack_50 = iStack_94;
    uStack_68 = uStack_68 | 0x58;
    if (iStack_40 == 0) {
      iVar4 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_40 = iVar4;
    }
    uVar5 = *(uint *)(iStack_40 + 8);
    *(int *)(iStack_40 + 0x10) = *param_3;
    *(uint *)(iStack_40 + 8) = uVar5 | 1;
    *(int *)(iStack_40 + 0x14) = param_3[1];
    *(uint *)(iStack_40 + 8) = uVar5 | 3;
    *(int *)(iStack_40 + 0x18) = param_3[2];
    *(uint *)(iStack_40 + 8) = uVar5 | 7;
    uStack_68 = uStack_68 | 0x20;
    iStack_48 = param_9;
    iStack_44 = param_10;
    uVar1 = func_0x00846d38();
    func_0x008497e8(uVar1,uRam00a76fcc,&iStack_70,0,1,3);
    func_0x009003ec(&iStack_70);
  }
  return 1;
}



