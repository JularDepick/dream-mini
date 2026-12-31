/* class: MpActorManager */
#include "gen/game/MpActorManager.h"
#include "gen/game/MpActorTrackerEntry.h"
#include "game/ClientPlayer.h"
#include "gen/net/GameNetManager.h"
#include "data/RecordPkgManager.h"
#include "gen/th_abi.h"
#include "game/cm_rt.h"
#include "ogre/core/OgreLog.h"
#include "pb/generated/game_ch_pb.h"
#include <cstdint>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a8ca38(int param_1 = 0, uint param_2 = 0);
extern "C" int func_0x00a8c8a0(...);
extern "C" int func_0x01884338(...);
extern "C" int FUN_00a8d4d4(...);
extern "C" int FUN_00a8ea24(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a8c628(int param_1 = 0);
extern "C" int func_0x00785104(...);
extern "C" int func_0x007859d8(...);
extern "C" int func_0x00a8d178(...);
extern "C" int func_0x00a90a48(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0185eda4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a8c7b8(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0, undefined4 param_5 = 0, undefined1 param_6 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x00d51408(...);
extern "C" int func_0x0185eb44(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884d54(...);

static int32_t g_mamTiClientActor = 0;   /* 原库 GOT 槽 0x01bb68b8, typeinfo for ClientActor */
static int32_t g_mamTiClientPlayer = 0;  /* 原库 GOT 槽 0x01bb6900, typeinfo for ClientPlayer */

namespace {

/* std::_Rb_tree_increment: 中序后继, 末尾回到头结点 (哨兵). */
uintptr_t mamRbIncrement(uintptr_t node)
{
  if (*reinterpret_cast<uint32_t *>(node + 0xc) != 0) {
    node = *reinterpret_cast<uint32_t *>(node + 0xc);
    while (*reinterpret_cast<uint32_t *>(node + 8) != 0) {
      node = *reinterpret_cast<uint32_t *>(node + 8);
    }
    return node;
  }
  uintptr_t y = *reinterpret_cast<uint32_t *>(node + 4);
  while (node == static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(y + 0xc))) {
    node = y;
    y = *reinterpret_cast<uint32_t *>(y + 4);
  }
  if (static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(node + 0xc)) != y) {
    node = y;
  }
  return node;
}

/* 追踪表键哈希: 高 32 位乘 0x9E3779B1 再加低 32 位. */
uint32_t mamHashKey(uint32_t low, uint32_t high)
{
  return static_cast<uint32_t>(high * 0x9E3779B1u + low);
}

struct MAMHashNode
{
  uint32_t keyLow;
  uint32_t keyHigh;
  uint32_t hash;
  uint32_t value;
  uint32_t next;
};

}  // namespace

MpActorManager::MpActorManager()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
}

MpActorManager::~MpActorManager()
{
}

int MpActorManager::getTrackerEntry(long long)
{
  return (int)0;
}

// ---- removeTrackingPlayer @ 0x00a8c6b4 ----
void MpActorManager::removeTrackingPlayer(ClientPlayer* player)
{
  /* 遍历 +8 处红黑树 (头结点即树起点, [头+8] 为最左), 每个登记项移除该追踪玩家. */
  uintptr_t const header = reinterpret_cast<uintptr_t>(thAt<0x8>(this));
  uintptr_t node = *reinterpret_cast<uint32_t *>(header + 8);
  while (node != header) {
    MpActorTrackerEntry *const entry = reinterpret_cast<MpActorTrackerEntry *>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(node + 0x10)));
    entry->removeTrackingPlayer(player);
    node = mamRbIncrement(node);
  }
  return;
}

// ---- revivePlayer @ 0x00a8d120 ----
// 原库: 玩家非空时组 PB_ActorReviveCH, 取玩家 +0xe0 的 64 位编号写入 ObjID, Type=1,
// 经 GameNetManager 以可靠级 3 / 优先级 1 发主机, 结束后析构消息.
void MpActorManager::revivePlayer(ClientPlayer* player)
{
  if (player == 0) {
    return;
  }
  game::ch::PB_ActorReviveCH pb;
  uint32_t const low = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(player) + 0xe0);
  uint32_t const high = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(player) + 0xe4);
  pb.set_ObjID((static_cast<uint64_t>(high) << 32) | low);
  pb.set_Type(1);
  GameNetManager *const net = GameNetManager::getInstance();
  if (net != 0) {
    net->sendToHost(game::common::PB_ACTOR_REVIVE_CH,
        *reinterpret_cast<google::protobuf::Message const *>(&pb), 0,
        static_cast<PacketReliability>(3), static_cast<PacketPriority>(1));
  }
  return;
}

void MpActorManager::sendMsgToNearPlayers(game::common::ePBMsgCode arg0, google::protobuf::Message const& arg1, WCoord const& arg2, int arg3, bool arg4, PacketReliability arg5)
{
  auto_00a8c7b8((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4)((uintptr_t)(arg3)), (undefined1)((uintptr_t)(arg4)));
}

// ---- sendMsgToTrackingPlayers @ 0x00a8c77c ----
void MpActorManager::sendMsgToTrackingPlayers(game::common::ePBMsgCode code, google::protobuf::Message const &msg, ClientActor *actor, bool flag, PacketReliability)
{
  /* 以 actor+0xe0 的 64 位编号查追踪项; 命中则转交其广播逻辑 (固定可靠级 3, 附加标志 true). */
  uint32_t const low = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(actor) + 0xe0);
  uint32_t const high = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(actor) + 0xe4);
  uint64_t const key = (static_cast<uint64_t>(high) << 32) | low;
  MpActorTrackerEntry *const entry = reinterpret_cast<MpActorTrackerEntry *>(
      static_cast<uintptr_t>(static_cast<uint32_t>(getTrackerEntry(static_cast<long long>(key)))));
  if (entry != 0) {
    entry->sendMsgToTrackingPlayers(code, msg, flag, true, static_cast<PacketReliability>(3));
  }
  return;
}

// ---- setTrackDistance @ 0x00a8c6d8 ----
void MpActorManager::setTrackDistance(int dist)
{
  /* 有效范围 1..127: 记录日志并落到 +0x44; 越界仅按警告行号记一条忽略日志. */
  if (static_cast<uint32_t>(dist - 1) <= 0x7eu) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/gameplay/mpgameplay/MpActorManager.cpp", 0x5f, 2);
    Ogre::LogMessage("setTrackDistance=[%d] ok", dist);
    *thAt<0x44, int32_t>(this) = dist;
  } else {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/gameplay/mpgameplay/MpActorManager.cpp", 0x64, 2);
    Ogre::LogMessage("setTrackDistance=[%d] ignored", dist);
  }
  return;
}

void MpActorManager::tick()
{
  auto_00a8c628((int)((uintptr_t)this));
}

int MpActorManager::trackActor(ClientActor*)
{
  return (int)0;
}

undefined8 MpActorManager::trackPlayer(ClientPlayer*)
{
  return (undefined8)0;
}

// ---- untrackActor @ 0x00a8cbe4 ----
void MpActorManager::untrackActor(ClientActor* actor)
{
  bool proceed = false;
  GameNetManager *const netMgr = GameNetManager::getInstance();
  if (netMgr != 0 && (*thAt<0x90, uint32_t>(netMgr) & 1u) != 0) {
    proceed = true;
  } else {
    RecordPkgManager *const recMgr = RecordPkgManager::getInstance();
    (void)recMgr;
    proceed = RecordPkgManager::getInstance()->isRecordStarted();
  }
  if (!proceed || actor == 0) {
    return;
  }
  uintptr_t const cast = __dynamic_cast(
      reinterpret_cast<void *>(actor),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_mamTiClientActor)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_mamTiClientPlayer)), 0);
  if (cast != 0) {
    untrackPlayer(reinterpret_cast<ClientPlayer *>(cast));
    return;
  }
  /* 非玩家目标: 按 actor+0xe0 的 64 位编号在 +0x38 哈希表里定位并删除登记结点. */
  uint32_t const low = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(actor) + 0xe0);
  uint32_t const high = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(actor) + 0xe4);
  uint32_t const bucketCount = *thAt<0x3c, uint32_t>(this);
  uintptr_t const buckets = static_cast<uintptr_t>(*thAt<0x38, uint32_t>(this));
  uint32_t const hash = mamHashKey(low, high);
  if (bucketCount == 0) {
    return;
  }
  uintptr_t nodeAddr = static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(buckets + (hash % bucketCount) * 4));
  if (nodeAddr == 0) {
    return;
  }
  for (;;) {
    MAMHashNode *const node = reinterpret_cast<MAMHashNode *>(nodeAddr);
    if (node->keyLow == low && node->keyHigh == high) {
      break;
    }
    if (node->next == 0) {
      return;
    }
    nodeAddr = static_cast<uintptr_t>(node->next);
  }
  MAMHashNode *const node = reinterpret_cast<MAMHashNode *>(nodeAddr);
  MpActorTrackerEntry *const entry = reinterpret_cast<MpActorTrackerEntry *>(
      static_cast<uintptr_t>(node->value));
  if (entry == 0) {
    return;
  }
  entry->removeEntryNextUpdate();
  uint32_t const eraseBucket = node->hash % bucketCount;
  uintptr_t const slot = buckets + eraseBucket * 4;
  uint32_t const next = node->next;
  if (*reinterpret_cast<uint32_t *>(slot) == static_cast<uint32_t>(nodeAddr)) {
    *reinterpret_cast<uint32_t *>(slot) = next;
  } else {
    uintptr_t prev = static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(slot));
    while (reinterpret_cast<MAMHashNode *>(prev)->next != static_cast<uint32_t>(nodeAddr)) {
      prev = static_cast<uintptr_t>(reinterpret_cast<MAMHashNode *>(prev)->next);
    }
    reinterpret_cast<MAMHashNode *>(prev)->next = next;
  }
  ::operator delete(reinterpret_cast<void *>(nodeAddr));
  *thAt<0x40, uint32_t>(this) -= 1;
  return;
}

void MpActorManager::untrackPlayer(ClientPlayer* arg0)
{
  auto_00a8ca38((int)((uintptr_t)this), (uint)((uintptr_t)arg0));
}

static_assert(sizeof(MpActorManager_layout32) == 76, "sizeof mismatch for MpActorManager");
static_assert(offsetof(MpActorManager_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(MpActorManager_layout32, f0048_u32) == 72, "offset mismatch");


static void auto_00a8c7b8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4, undefined4 param_5, undefined1 param_6){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar6 = func_0x018846f0(param_5);
  uVar2 = (uintptr_t)((ulonglong)uVar6 >> 0x20);
  uVar6 = func_0x018847cc((intptr_t)uVar6,uVar2,(intptr_t)uVar6,uVar2);
  for (iVar4 = *(int *)(param_1 + 0x28); iVar4 != param_1 + 0x20; iVar4 = func_0x0185eb44(iVar4)) {
    iVar5 = *(int *)(iVar4 + 0x10);
    if (iVar5 != 0) {
      uVar7 = func_0x018846f0(*param_4);
      uVar8 = func_0x018846f0(param_4[1]);
      uVar9 = func_0x018846f0(param_4[2]);
      uVar7 = func_0x00d51408(iVar5,(intptr_t)((ulonglong)uVar9 >> 0x20),(intptr_t)uVar7,
                              (intptr_t)((ulonglong)uVar7 >> 0x20),uVar8,uVar9);
      iVar1 = func_0x01884d54((intptr_t)uVar6,(intptr_t)((ulonglong)uVar6 >> 0x20),(intptr_t)uVar7,
                              (intptr_t)((ulonglong)uVar7 >> 0x20));
      if (iVar1 != 0) {
        uVar2 = func_0x00846d38();
        uVar3 = func_0x0093eff8(iVar5);
        func_0x00849634(uVar2,uVar3,param_2,param_3,0,param_6,3,1,0);
      }
    }
  }
  return;
}





static void auto_00a8c628(int param_1){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = func_0x00846d38();
  if ((iVar1 == 0) || (iVar1 = func_0x00846d38(), -1 < *(int *)(iVar1 + 0x90) << 0x1f)) {
    func_0x00785104();
    iVar1 = func_0x007859d8();
    if (iVar1 == 0) {
      return;
    }
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar4 = param_1 + 8;
  do {
    if (iVar1 == iVar4) {
      return;
    }
    while( true ) {
      piVar3 = *(int **)(iVar1 + 0x10);
      iVar2 = func_0x00a8d178(piVar3);
      if (iVar2 == 0) break;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
      }
      iVar2 = func_0x0185eb44(iVar1);
      func_0x0185eda4(iVar1,iVar4);
      func_0x018414b4();
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      iVar1 = iVar2;
      if (iVar2 == iVar4) {
        return;
      }
    }
    func_0x00a90a48(piVar3,param_1 + 0x1c);
    iVar1 = func_0x0185eb44(iVar1);
  } while( true );
}





static void auto_00a8ca38(int param_1, uint param_2){
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar2 = func_0x00846d38();
  if ((iVar2 == 0) || (iVar2 = func_0x00846d38(), -1 < *(int *)(iVar2 + 0x90) << 0x1f)) {
    func_0x00785104();
    iVar2 = func_0x007859d8();
    if (iVar2 == 0) {
      return;
    }
  }
  if (param_2 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x24);
  iVar10 = param_1 + 0x20;
  if (iVar2 != 0) {
    iVar5 = iVar2;
    iVar7 = iVar10;
code_r0x00a8ca7a:
    do {
      iVar8 = iVar5;
      if (param_2 <= *(uint *)(iVar8 + 0x10)) {
        if (param_2 < *(uint *)(iVar8 + 0x10)) goto code_r0x00a8ca84;
        piVar6 = (int *)(iVar8 + 0xc);
        iVar5 = *(int *)(iVar8 + 8);
        while (iVar1 = *piVar6, iVar9 = iVar8, iVar5 != 0) {
          while (iVar9 = iVar5, param_2 <= *(uint *)(iVar9 + 0x10)) {
            iVar5 = *(int *)(iVar9 + 8);
            iVar8 = iVar9;
            if (*(int *)(iVar9 + 8) == 0) goto joined_r0x00a8cb90;
          }
          iVar5 = *(int *)(iVar9 + 0xc);
        }
joined_r0x00a8cb90:
        while (iVar5 = iVar1, iVar5 != 0) {
          if (param_2 < *(uint *)(iVar5 + 0x10)) {
            iVar1 = *(int *)(iVar5 + 8);
            iVar7 = iVar5;
          }
          else {
            iVar1 = *(int *)(iVar5 + 0xc);
          }
        }
        if ((iVar10 != iVar7) || (*(int *)(param_1 + 0x28) != iVar9)) {
          while (iVar9 != iVar7) {
            iVar2 = func_0x0185eb44(iVar9);
            func_0x0185eda4(iVar9,iVar10);
            func_0x018414b4();
            *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
            iVar9 = iVar2;
          }
          goto code_r0x00a8ca96;
        }
        goto code_r0x00a8cb4e;
      }
      iVar5 = *(int *)(iVar8 + 0xc);
    } while (*(int *)(iVar8 + 0xc) != 0);
    goto code_r0x00a8ca8c;
  }
  if (iVar10 != *(int *)(param_1 + 0x28)) goto code_r0x00a8ca96;
code_r0x00a8cb68:
  *(int *)(param_1 + 0x28) = iVar10;
  *(int *)(param_1 + 0x2c) = iVar10;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
code_r0x00a8ca96:
  for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != param_1 + 8; iVar2 = func_0x0185eb44(iVar2)) {
    FUN_00a8d4d4(*(undefined4 *)(iVar2 + 0x10),param_2);
  }
  iVar10 = *(int *)(param_2 + 0xe0);
  iVar2 = *(int *)(param_2 + 0xe4);
  func_0x01884338(iVar2 * -0x61c8864f + iVar10,*(undefined4 *)(param_1 + 0x3c));
  piVar6 = *(int **)(extraout_r1 * 4 + *(int *)(param_1 + 0x38));
  while( true ) {
    if (piVar6 == (int *)0x0) {
      return;
    }
    if ((*piVar6 == iVar10) && (piVar6[1] == iVar2)) break;
    piVar6 = (int *)piVar6[4];
  }
  if (piVar6[3] == 0) {
    return;
  }
  FUN_00a8ea24();
  func_0x01884338(piVar6[2],*(undefined4 *)(param_1 + 0x3c));
  piVar3 = (int *)(extraout_r1_00 * 4 + *(int *)(param_1 + 0x38));
  piVar4 = (int *)*piVar3;
  if (piVar4 == piVar6) {
    *piVar3 = piVar6[4];
  }
  else {
    while ((int *)piVar4[4] != piVar6) {
      piVar4 = (int *)piVar4[4];
    }
    piVar4[4] = piVar6[4];
  }
  func_0x018414b4(piVar6);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
  return;
code_r0x00a8ca84:
  iVar5 = *(int *)(iVar8 + 8);
  iVar7 = iVar8;
  if (*(int *)(iVar8 + 8) == 0) goto code_r0x00a8ca8c;
  goto code_r0x00a8ca7a;
code_r0x00a8ca8c:
  if ((iVar10 != iVar7) || (*(int *)(param_1 + 0x28) != iVar7)) goto code_r0x00a8ca96;
code_r0x00a8cb4e:
  do {
    func_0x00a8c8a0(param_1 + 0x1c,*(undefined4 *)(iVar2 + 0xc));
    iVar7 = *(int *)(iVar2 + 8);
    func_0x018414b4(iVar2);
    iVar2 = iVar7;
  } while (iVar7 != 0);
  goto code_r0x00a8cb68;
}



