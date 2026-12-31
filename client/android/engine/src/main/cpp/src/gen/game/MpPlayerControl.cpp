/* class: MpPlayerControl */
#include "gen/game/MpPlayerControl.h"
#include "gen/game/WCoord.h"
#include "gen/game/BackPack.h"
#include "gen/game/ClientWorldContainer.h"
#include "gen/game/ActorBody.h"
#include "gen/game/ActorLiving.h"
#include "gen/net/GameNetManager.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "pb/generated/game_ch_pb.h"
#include "pb/generated/game_common_pb.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00aae1c0(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x0093dbb4(...);
extern "C" int func_0x00d679ec(...);
extern "C" int func_0x00ee6ac0(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x018414c4(...);
extern "C" int FUN_009c2a14(...);
static uintptr_t iRam00aae254 = 0;
static uintptr_t iRam00aae258 = 0;
static uintptr_t iRam00aae25c = 0;
static uintptr_t iRam00aae260 = 0;
static uintptr_t iRam00aae264 = 0;
static uintptr_t iRam00aae268 = 0;
static uintptr_t iRam00aae26c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ab113c(int *param_1 = 0);
extern "C" int func_0x0088c7bc(...);
extern "C" int func_0x0088c814(...);
extern "C" int func_0x00979ba8(...);
extern "C" int func_0x00ae01c4(...);
static uintptr_t iRam00ab120c = 0;
static uintptr_t iRam00ab1210 = 0;
static uintptr_t iRam00ab1214 = 0;
static uintptr_t uRam00ab1218 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ab14dc(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x0088d6f8(...);
extern "C" int func_0x0088d79c(...);
extern "C" int func_0x01871e84(...);
extern "C" int FUN_00946428(...);
static uintptr_t iRam00ab15d8 = 0;
static uintptr_t iRam00ab15dc = 0;
static uintptr_t iRam00ab15e4 = 0;
static uintptr_t uRam00ab15e0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ab121c(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x0095aa6c(...);
static uintptr_t iRam00ab12cc = 0;
static uintptr_t iRam00ab12d0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ab05b8(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x008b7318(...);
extern "C" int func_0x008b74b4(...);
extern "C" int func_0x0094135c(...);
extern "C" int func_0x00a8c77c(...);
extern "C" int FUN_009612e4(...);
static uintptr_t iRam00ab0754 = 0;
static uintptr_t iRam00ab075c = 0;
static uintptr_t iRam00ab0760 = 0;
static uintptr_t iRam00ab0768 = 0;
static uintptr_t iRam00ab0770 = 0;
static uintptr_t uRam00ab0758 = 0;
static uintptr_t uRam00ab0764 = 0;
static uintptr_t uRam00ab076c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static int auto_00ab08c8(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x0087a384(...);
extern "C" int func_0x0087a428(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x0094cfc0(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00ab0a5c = 0;
static uintptr_t iRam00ab0a60 = 0;
static uintptr_t iRam00ab0a68 = 0;
static uintptr_t uRam00ab0a64 = 0;
static uintptr_t uRam00ab0a6c = 0;
static uintptr_t uRam00ab0a70 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00aaf4dc(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x0077153c(...);
extern "C" int func_0x00889d84(...);
extern "C" int func_0x00889df8(...);
extern "C" int func_0x009787c0(...);
extern "C" int func_0x00afdd28(...);
static uintptr_t iRam00aaf5b4 = 0;
static uintptr_t iRam00aaf5b8 = 0;
static uintptr_t uRam00aaf5bc = 0;
static uintptr_t uRam00aaf5c0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00aafa3c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, int *param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0);
extern "C" int func_0x008bc4d0(...);
extern "C" int func_0x008bc560(...);
extern "C" int func_0x00978cac(...);
static uintptr_t uRam00aafb54 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00aaf108(int param_1 = 0);
extern "C" int func_0x0087b0fc(...);
extern "C" int func_0x0087b154(...);
extern "C" int func_0x00978894(...);
static uintptr_t uRam00aaf170 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static int auto_00aaef44(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x0087aa3c(...);
extern "C" int func_0x0087aab0(...);
extern "C" int func_0x00964234(...);
static uintptr_t uRam00aaf004 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00aaee48(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849434(...);
extern "C" int func_0x0087a6e4(...);
extern "C" int func_0x0087a758(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x00978640(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_0096da78(...);
static uintptr_t uRam00aaef3c = 0;
static uintptr_t uRam00aaef40 = 0;

namespace {

/* 原库 +0x90 世界槽 (ClientPlayer::f_0090); 解引用前不做空检查, 与原库一致. */
World *mpWorld(void *obj)
{
  return reinterpret_cast<World *>(static_cast<uintptr_t>(*thAt<0x90, uint32_t>(obj)));
}

/* 原库 +0x70 身体对象槽 (ActorBody*). */
ActorBody *mpBody(void *obj)
{
  return reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(*thAt<0x70, uint32_t>(obj)));
}

/* 原库各处统一口径: game 网络管理器 sendToHost(码, 消息, 0, 1, 1). */
template <typename T>
void mpSendToHost(int code, T const &msg)
{
  GameNetManager::getInstance()->sendToHost(
      static_cast<game::common::ePBMsgCode>(code),
      *reinterpret_cast<google::protobuf::Message const *>(&msg), 0,
      static_cast<PacketReliability>(1), static_cast<PacketPriority>(1));
}

}  // namespace

MpPlayerControl::MpPlayerControl()
{
}

// ---- ~MpPlayerControl @ 0x00aae118 ----
MpPlayerControl::~MpPlayerControl()
{
  /* +0x7f8 的联机会话槽先清零, 再转交 PlayerControl 析构 (vptr 区按口径跳过). */
  *thAt<0x7f8, uint32_t>(this) = 0;
  PlayerControl::~PlayerControl();
}

void MpPlayerControl::tick()
{
  ClientLiving::tick();
}

// ---- fall @ 00ab0c18
void MpPlayerControl::fall(float arg1)
{
  /* 原库 0x00ab0c18: 远端模式直接返回; 否则先转 ClientPlayer::fall,
     再把落距取整后按 (2, 12, 0, 落距) 走 vt[187] 成就上报. */
  if (mpWorld(this)->isRemoteMode()) {
    return;
  }
  ClientPlayer::fall(arg1);
  addAchievement(2, static_cast<ACHIEVEMENT_TYPE>(0xc), 0, static_cast<int32_t>(arg1));
}

// ---- playAnim @ 00aae318
void MpPlayerControl::playAnim(int arg1, bool arg2, int arg3)
{
  /* 原库 0x00aae318: 非远端模式转 ActorLiving::playAnim (第三参恒为 0x7f);
     远端模式组 PB_ActorAnimCH, 动作触发号取身体对象 +0x238/+0x23c, 发送后再驱动本地身体动作. */
  if (!mpWorld(this)->isRemoteMode()) {
    ClientLiving::playAnim(arg1, arg2, 0x7f);
    return;
  }
  game::ch::PB_ActorAnimCH msg;
  msg.set_anim(arg1);
  msg.set_anim1(arg3);
  ActorBody *const body = mpBody(this);
  if (body != 0) {
    msg.set_actid(static_cast<int32_t>(*thAt<0x238, uint32_t>(body)));
    msg.set_actidTrigger(static_cast<int32_t>(*thAt<0x23c, uint32_t>(body)));
  }
  mpSendToHost(0xbbe, msg);
  if (body != 0) {
    body->playAnim(arg1);
  }
}

int MpPlayerControl::interactActor(ClientActor*, int, bool)
{
  return (int)0;
}

void MpPlayerControl::interactBlock(WCoord const& arg0, DirectionType arg1, Ogre::Vector3 const& arg2)
{
  auto_00aaee48((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2));
}

void MpPlayerControl::digBlock(WCoord const& arg0, DirectionType arg1, int arg2, DIG_METHOD_T arg3)
{
  auto_00aaef44((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)&arg3));
}

int MpPlayerControl::useItemSkill(int, int, int, Ogre::Vector3&, Ogre::Vector3&, _cg_tmpl_std_vector_WCoord_std_allocator_WCoord&, _cg_tmpl_std_vector_long_long_std_allocator_long_long&, WCoord&)
{
  return (int)0;
}

void MpPlayerControl::doSpecialSkill()
{
  auto_00aaf108((int)((uintptr_t)this));
}

// ---- doKickBall @ 00aaf63c
void MpPlayerControl::doKickBall(int arg1, float arg2, ClientActor *arg3)
{
  /* 原库 0x00aaf63c: 先无条件转 PlayerControl::doKickBall, 远端模式再组 PB_BallOperateCH,
     球体 ID 取目标对象 +0xe0 的 64 位槽 (目标为空时填 0). */
  PlayerControl::doKickBall(arg1, arg2, arg3);
  if (!mpWorld(this)->isRemoteMode()) {
    return;
  }
  uint32_t actorLow = 0;
  uint32_t actorHigh = 0;
  if (arg3 != 0) {
    actorLow = *thAt<0xe0, uint32_t>(arg3);
    actorHigh = *thAt<0xe4, uint32_t>(arg3);
  }
  game::ch::PB_BallOperateCH msg;
  msg.set_ActorID((static_cast<uint64_t>(actorHigh) << 32) | actorLow);
  msg.set_Type(arg1);
  msg.set_ExtendData(static_cast<int32_t>(arg2));
  mpSendToHost(0x1397, msg);
}

undefined4 MpPlayerControl::doCatchBall(ClientActor*)
{
  return (undefined4)0;
}

void MpPlayerControl::beginChargeKickBall()
{
  PlayerControl::beginChargeKickBall();
}

undefined4 MpPlayerControl::doTackle()
{
  return (undefined4)0;
}

void MpPlayerControl::endTackle()
{
  PlayerControl::endTackle();
}

undefined4 MpPlayerControl::basketBallOPStart(int, ClientActor*)
{
  return (undefined4)0;
}

// ---- basketBallOPEnd @ 00aaf8f8
void MpPlayerControl::basketBallOPEnd(int arg1, ClientActor *arg2)
{
  /* 原库 0x00aaf8f8: 先无条件转 PlayerControl::basketBallOPEnd, 远端模式再组
     PB_BasketBallOperate: 目标 ID 清零, 类型取第一实参, 扩展数据清零. */
  PlayerControl::basketBallOPEnd(arg1, arg2);
  if (!mpWorld(this)->isRemoteMode()) {
    return;
  }
  game::common::PB_BasketBallOperate msg;
  msg.set_ActorID(0);
  msg.set_Type(arg1);
  msg.set_ExtendData(0);
  mpSendToHost(0x13ed, msg);
}

undefined4 MpPlayerControl::doRunDribbleRunBasketBall(ClientActor*)
{
  return (undefined4)0;
}

void MpPlayerControl::beginChargeThrowBall()
{
  PlayerControl::beginChargeThrowBall();
}

void MpPlayerControl::doKickBasketBall(int arg0, BasketballFall arg1, float arg2, ClientActor* arg3, WCoord const& arg4, float arg5, float arg6, int arg7)
{
  auto_00aafa3c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)arg3), (int *)((uintptr_t)&arg4), (undefined4)((uintptr_t)(arg5)), (undefined4)((uintptr_t)(arg6)), (undefined4)((uintptr_t)(arg7)));
}

// ---- doThrowGravityActor @ 00aafb58
void MpPlayerControl::doThrowGravityActor(int arg1, float arg2, ClientActor *arg3)
{
  /* 原库 0x00aafb58: 先转 ClientPlayer::doThrowGravityActor (位型原样透传),
     远端模式再组 PB_GravityOperateCH, 重力体 ID 取目标 +0xe0 的 64 位槽. */
  ClientPlayer::doThrowGravityActor(static_cast<undefined4>(arg1),
                                    static_cast<undefined4>(arg2),
                                    static_cast<int>(reinterpret_cast<intptr_t>(arg3)));
  if (!mpWorld(this)->isRemoteMode()) {
    return;
  }
  uint32_t actorLow = 0;
  uint32_t actorHigh = 0;
  if (arg3 != 0) {
    actorLow = *thAt<0xe0, uint32_t>(arg3);
    actorHigh = *thAt<0xe4, uint32_t>(arg3);
  }
  game::ch::PB_GravityOperateCH msg;
  msg.set_ActorID((static_cast<uint64_t>(actorHigh) << 32) | actorLow);
  msg.set_Type(arg1);
  msg.set_ExtendData(static_cast<int32_t>(arg2));
  mpSendToHost(0x13b7, msg);
}

undefined4 MpPlayerControl::doCatchGravityActor(ClientActor*, int, int)
{
  return (undefined4)0;
}

// ---- beginChargeThrowGravityActor @ 00aafc64
void MpPlayerControl::beginChargeThrowGravityActor()
{
  /* 原库 0x00aafc64: 先无条件转 ClientPlayer 同名实现, 远端模式再组空载
     PB_GravityOperateCH (类型固定 0xd, ID 与扩展数据清零). */
  ClientPlayer::beginChargeThrowGravityActor();
  if (!mpWorld(this)->isRemoteMode()) {
    return;
  }
  game::ch::PB_GravityOperateCH msg;
  msg.set_ActorID(0);
  msg.set_Type(0xd);
  msg.set_ExtendData(0);
  mpSendToHost(0x13b7, msg);
}

void MpPlayerControl::closeContainer()
{
  PlayerControl::closeContainer();
}

void MpPlayerControl::closePlotDialogue()
{
  PlayerControl::closePlotDialogue();
}

// ---- doReload @ 00ab02e0
void MpPlayerControl::doReload(int arg1, int arg2)
{
  /* 原库 0xab02e0: 远端模式组 PB_GunDoReloadCH (BulletID=第一参, Num=第二参) 发 0xbe5,
     可靠性 3 / 优先级 1; 非远端转 ClientPlayer::doReload 本地实现. */
  if (!mpWorld(this)->isRemoteMode()) {
    ClientPlayer::doReload(arg1, arg2);
    return;
  }
  game::ch::PB_GunDoReloadCH msg;
  msg.set_BulletID(arg1);
  msg.set_Num(arg2);
  GameNetManager::getInstance()->sendToHost(
      static_cast<game::common::ePBMsgCode>(0xbe5),
      *reinterpret_cast<google::protobuf::Message const *>(&msg), 0,
      static_cast<PacketReliability>(3), static_cast<PacketPriority>(1));
}

uint MpPlayerControl::revive(int, int, int, int)
{
  return (uint)0;
}

uint MpPlayerControl::useItem(int, int, bool)
{
  return (uint)0;
}

void MpPlayerControl::usePackingFCMItem(int arg0, WCoord arg1)
{
  auto_00aaf4dc((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1));
}

int MpPlayerControl::gainItems(int, int, int)
{
  return (int)0;
}

// ---- sortPack @ 00ab0348
void MpPlayerControl::sortPack(int arg1)
{
  /* 原库 0x00ab0348: 非远端模式转 PlayerControl::sortPack; 远端模式组
     PB_BackPackSortCH, 起始格位取第一实参. */
  if (!mpWorld(this)->isRemoteMode()) {
    PlayerControl::sortPack(arg1);
    return;
  }
  game::ch::PB_BackPackSortCH msg;
  msg.set_BaseIndex(arg1);
  mpSendToHost(0xbd9, msg);
}

void MpPlayerControl::sortStorageBox()
{
  PlayerControl::sortStorageBox();
}

int MpPlayerControl::enchant(int, int, int*)
{
  return (int)0;
}

int MpPlayerControl::enchantRandom(int)
{
  return (int)0;
}

void MpPlayerControl::writeLetters(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_00ab08c8((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1));
}

undefined4 MpPlayerControl::writeInstruction(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

int MpPlayerControl::storeItem(int, int)
{
  return (int)0;
}

int MpPlayerControl::repair(int, int, int)
{
  return (int)0;
}

void MpPlayerControl::changePlayerModel(int arg0, int arg1, char const* arg2, char const* arg3, int arg4)
{
  auto_00ab05b8((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)arg2), (int)((uintptr_t)arg3), (int)((uintptr_t)(arg4)));
}

int MpPlayerControl::useSpecialItem(int, int, int)
{
  return (int)0;
}

// ---- npcTrade @ 00ab1018
void MpPlayerControl::npcTrade(int arg1, int arg2, bool arg3, int arg4)
{
  /* 原库 0x00ab1018: 世界槽为空或非远端模式时转 ClientPlayer::npcTrade;
     远端模式组 PB_NpcTradeCH: 操作类型/索引/看广告标志/奖励数量. */
  World *const world = mpWorld(this);
  if (world == 0 || !world->isRemoteMode()) {
    ClientPlayer::npcTrade(arg1, arg2, arg3, arg4);
    return;
  }
  game::ch::PB_NpcTradeCH msg;
  msg.set_OpType(arg1);
  msg.set_Index(arg2);
  msg.set_WatchAD(static_cast<int32_t>(arg3));
  msg.set_RewardNum(arg4);
  mpSendToHost(0xfb7, msg);
}

// ---- starConvert @ 00aafccc
void MpPlayerControl::starConvert(int arg1)
{
  /* 原库 0x00aafccc: 非远端模式转 PlayerControl::starConvert; 远端模式组
     PB_SpecialItemUseCH, 格位取第一实参取反. */
  if (!mpWorld(this)->isRemoteMode()) {
    PlayerControl::starConvert(arg1);
    return;
  }
  game::ch::PB_SpecialItemUseCH msg;
  msg.set_GridIndex(-arg1);
  mpSendToHost(0x138a, msg);
}

// ---- summonAccountHorse @ 00aae3a8
void MpPlayerControl::summonAccountHorse(int arg1)
{
  /* 原库 0x00aae3a8: 非远端模式转 ClientPlayer::summonAccountHorse; 远端模式组
     PB_AccountHorseCH (命令 1, 马匹 ID 取实参, 附带数据 0). */
  if (!mpWorld(this)->isRemoteMode()) {
    ClientPlayer::summonAccountHorse(arg1);
    return;
  }
  game::ch::PB_AccountHorseCH msg;
  msg.set_CmdType(1);
  msg.set_HorseID(arg1);
  msg.set_CmdData(0);
  mpSendToHost(0xbea, msg);
}

// ---- accountHorseEgg @ 00aae410
void MpPlayerControl::accountHorseEgg()
{
  /* 原库 0x00aae410: 非远端模式转 ClientPlayer::accountHorseEgg; 远端模式组
     PB_AccountHorseCH (命令 2, 马匹 ID 与附带数据清零). */
  if (!mpWorld(this)->isRemoteMode()) {
    ClientPlayer::accountHorseEgg();
    return;
  }
  game::ch::PB_AccountHorseCH msg;
  msg.set_CmdType(2);
  msg.set_HorseID(0);
  msg.set_CmdData(0);
  mpSendToHost(0xbea, msg);
}

// ---- completeTask @ 00ab109c
void MpPlayerControl::completeTask(int arg1)
{
  /* 原库 0x00ab109c: 世界槽为空时直接返回; 非远端模式转 PlayerControl::completeTask;
     远端模式组 PB_CompleteTaskCH, 任务号取实参. */
  World *const world = mpWorld(this);
  if (world == 0) {
    return;
  }
  if (!world->isRemoteMode()) {
    PlayerControl::completeTask(arg1);
    return;
  }
  game::ch::PB_CompleteTaskCH msg;
  msg.set_TaskID(arg1);
  mpSendToHost(0x13ab, msg);
}

undefined4 MpPlayerControl::playAct(int)
{
  return (undefined4)0;
}

void MpPlayerControl::InteractMobPack(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, long long arg2)
{
  auto_00ab121c((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2));
}

uint MpPlayerControl::InteractMobItem(int, int)
{
  return (uint)0;
}

void MpPlayerControl::summonPet(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2, int arg3, int arg4)
{
  auto_00ab14dc((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)));
}

// ---- restoreSkin @ 00ab1488
void MpPlayerControl::restoreSkin()
{
  /* 原库 0x00ab1488: 非远端模式转 ClientPlayer::restoreSkin; 远端模式发空载
     PB_PlayerRestoreTransformSkinCH. */
  if (!mpWorld(this)->isRemoteMode()) {
    ClientPlayer::restoreSkin();
    return;
  }
  game::ch::PB_PlayerRestoreTransformSkinCH msg;
  mpSendToHost(0x17c1, msg);
}

void MpPlayerControl::tryMountActor(ClientActor*, short)
{
  PlayerControl::tryMountActor(nullptr, 0);
}

// ---- shapeShift @ 00ab113c
void MpPlayerControl::shapeShift()
{
  auto_00ab113c((int *)((uintptr_t)this));
}

void MpPlayerControl::tryWakeup()
{
  PlayerControl::tryWakeup();
}

void MpPlayerControl::tryStandup()
{
  PlayerControl::tryStandup();
}

undefined4 MpPlayerControl::tryShapeShift(short)
{
  return (undefined4)0;
}

// ---- setCurShortcut @ 00ab0bb8
void MpPlayerControl::setCurShortcut(int arg1)
{
  /* 原库 0x00ab0bb8: 先无条件转 PlayerControl::setCurShortcut, 远端模式再组
     PB_BackPackEquipWeaponCH, 武器格位取实参. */
  PlayerControl::setCurShortcut(arg1);
  World *const world = mpWorld(this);
  if (world == 0 || !world->isRemoteMode()) {
    return;
  }
  game::ch::PB_BackPackEquipWeaponCH msg;
  msg.set_GridId(arg1);
  mpSendToHost(0xbc7, msg);
}

// ---- setContainerText @ 00aafda4
void MpPlayerControl::setContainerText(int arg1, char const *arg2)
{
  /* 原库 0x00aafda4: 非远端模式转 PlayerControl::setContainerText (原库返回该调用的结果);
     远端模式组 PB_SetContainerTextCH, 文本为空串时按空串下发. */
  if (!mpWorld(this)->isRemoteMode()) {
    PlayerControl::setContainerText(arg1, arg2);
    return;
  }
  game::ch::PB_SetContainerTextCH msg;
  msg.set_BaseIndex(arg1);
  msg.set_Text((arg2 != 0) ? arg2 : "");
  mpSendToHost(0xbcf, msg);
}

// ---- lootItem @ 00aaff50
void MpPlayerControl::lootItem(int arg1, int arg2)
{
  /* 原库 0x00aaff50: 非远端模式转 PlayerControl::lootItem; 远端模式组
     PB_BackPackLootCH, 起始格位与数量取两实参. */
  if (!mpWorld(this)->isRemoteMode()) {
    PlayerControl::lootItem(arg1, arg2);
    return;
  }
  game::ch::PB_BackPackLootCH msg;
  msg.set_FromIndex(arg1);
  msg.set_Num(arg2);
  mpSendToHost(0xbd7, msg);
}

// ---- swapItem @ 00aaffb8
void MpPlayerControl::swapItem(int arg1, int arg2)
{
  /* 原库 0x00aaffb8: 世界槽为空或远端模式时组 PB_BackPackGridSwapCH 发送,
     否则转 PlayerControl::swapItem. */
  World *const world = mpWorld(this);
  if (world != 0 && !world->isRemoteMode()) {
    PlayerControl::swapItem(arg1, arg2);
    return;
  }
  game::ch::PB_BackPackGridSwapCH msg;
  msg.set_FromGridId(arg1);
  msg.set_ToGridId(arg2);
  mpSendToHost(0xbc1, msg);
}

// ---- mergeItem @ 00ab0024
void MpPlayerControl::mergeItem(int arg1, int arg2)
{
  /* 原库 0x00ab0024: 非远端模式转 PlayerControl::mergeItem; 远端模式组
     PB_BackPackGridSwapCH, 源格与目标格取两实参. */
  if (!mpWorld(this)->isRemoteMode()) {
    PlayerControl::mergeItem(arg1, arg2);
    return;
  }
  game::ch::PB_BackPackGridSwapCH msg;
  msg.set_FromGridId(arg1);
  msg.set_ToGridId(arg2);
  mpSendToHost(0xbc1, msg);
}

// ---- discardItem @ 00ab008c
void MpPlayerControl::discardItem(int arg1, int arg2)
{
  /* 原库 0x00ab008c: 非远端模式转 PlayerControl::discardItem; 远端模式组
     PB_BackPackGridDiscardCH, 格位与数量取两实参. */
  if (!mpWorld(this)->isRemoteMode()) {
    PlayerControl::discardItem(arg1, arg2);
    return;
  }
  game::ch::PB_BackPackGridDiscardCH msg;
  msg.set_GridId(arg1);
  msg.set_Num(arg2);
  mpSendToHost(0xbc3, msg);
}

// ---- craftItem @ 00ab0488
void MpPlayerControl::craftItem(int arg1)
{
  /* 原库 0x00ab0488: 非远端模式转 PlayerControl::craftItem; 远端模式组
     PB_CraftItemCH, 配方号取实参. */
  if (!mpWorld(this)->isRemoteMode()) {
    PlayerControl::craftItem(arg1);
    return;
  }
  game::ch::PB_CraftItemCH msg;
  msg.set_CraftId(arg1);
  mpSendToHost(0xbdd, msg);
}

// ---- setItem @ 00ab0130
void MpPlayerControl::setItem(int arg1, int arg2, int arg3, char const *arg4)
{
  /* 原库 0x00ab0130: 非远端模式转 PlayerControl::setItem (四参原样);
     远端模式组 PB_BackPackSetItemCH, 只填物品 ID/目标格/数量, 第四参不下发. */
  if (!mpWorld(this)->isRemoteMode()) {
    PlayerControl::setItem(arg1, arg2, arg3, arg4);
    return;
  }
  game::ch::PB_BackPackSetItemCH msg;
  msg.set_ItemId(arg1);
  msg.set_ToIndex(arg2);
  msg.set_Num(arg3);
  mpSendToHost(0xbda, msg);
}

// ---- setItemWithoutLimit @ 00ab01ac
void MpPlayerControl::setItemWithoutLimit(int arg1, int arg2, int arg3, char const *arg4,
                                          char const *arg5)
{
  /* 原库 0x00ab01ac: 非远端模式转 PlayerControl::setItemWithoutLimit (五参原样);
     远端模式组 PB_BackPackSetItemWithoutLimitCH: 物品 ID/目标格/第四条串/数量(第三参). */
  if (!mpWorld(this)->isRemoteMode()) {
    PlayerControl::setItemWithoutLimit(arg1, arg2, arg3, arg4, arg5);
    return;
  }
  game::ch::PB_BackPackSetItemWithoutLimitCH msg;
  msg.set_ItemId(arg1);
  msg.set_ToIndex(arg2);
  msg.set_Userdata_Str(arg4);
  msg.set_Num(arg3);
  mpSendToHost(0x13ca, msg);
}

// ---- moveItem @ 00ab0268
void MpPlayerControl::moveItem(int arg1, int arg2, int arg3)
{
  /* 原库 0x00ab0268: 非远端模式转 PlayerControl::moveItem; 远端模式组
     PB_BackPackMoveItemCH, 源格/目标格/数量取三实参. */
  if (!mpWorld(this)->isRemoteMode()) {
    PlayerControl::moveItem(arg1, arg2, arg3);
    return;
  }
  game::ch::PB_BackPackMoveItemCH msg;
  msg.set_FromIndex(arg1);
  msg.set_ToIndex(arg2);
  msg.set_Num(arg3);
  mpSendToHost(0xbc2, msg);
}

undefined4 MpPlayerControl::takeAccountItemsToHost(int, int)
{
  return (undefined4)0;
}

void MpPlayerControl::resetActorBody()
{
  PlayerControl::resetActorBody();
}

// ---- tryCarryActor @ 00ab0e2c
void MpPlayerControl::tryCarryActor(ClientActor *arg1, WCoord arg2)
{
  /* 原库 0x00ab0e2c: 非远端模式转 PlayerControl::tryCarryActor; 远端模式先看
     +0x60/+0x64 两槽是否全零且无目标, 是则让身体对象播放攻击动作, 再组
     PB_PlayerCarryActorCH: 目标 ID 取 +0xe0 的 64 位槽, 位姿取 WCoord 三分量. */
  if (!mpWorld(this)->isRemoteMode()) {
    PlayerControl::tryCarryActor(arg1, arg2);
    return;
  }
  if ((*thAt<0x60, uint32_t>(this) | *thAt<0x64, uint32_t>(this)) == 0 && arg1 == 0) {
    ActorBody *const body = mpBody(this);
    if (body != 0) {
      body->playAttack();
    }
  }
  uint32_t actorLow = 0;
  uint32_t actorHigh = 0;
  if (arg1 != 0) {
    actorLow = *thAt<0xe0, uint32_t>(arg1);
    actorHigh = *thAt<0xe4, uint32_t>(arg1);
  }
  game::ch::PB_PlayerCarryActorCH msg;
  msg.set_ActorID((static_cast<uint64_t>(actorHigh) << 32) | actorLow);
  game::common::PB_Vector3 *const pos = msg.mutable_Pos();
  pos->set_X(static_cast<int32_t>(*reinterpret_cast<int32_t const *>(&arg2)));
  pos->set_Y(static_cast<int32_t>(*(reinterpret_cast<int32_t const *>(&arg2) + 1)));
  pos->set_Z(static_cast<int32_t>(*(reinterpret_cast<int32_t const *>(&arg2) + 2)));
  mpSendToHost(0x17ac, msg);
}

// ---- setRefreshType @ 00aae108
void MpPlayerControl::setRefreshType(int arg1)
{
  if ((((int32_t)f0800_u32) < arg1))
  {
    f0800_u32 = arg1;
  }
  return;
}

// ---- onCloseContainer @ 00aae270
void MpPlayerControl::onCloseContainer()
{
  /* 原库 0xaae270: 联机会话槽(+0x7f8)为空直接返回; 背包存在且容器首槽 [+4]>=0 时
     解绑容器; 容器 reset(-1,0,0,0,0,0) 复位; 解除 "OpenedContainerMob" 类型指针,
     最后清空 +0x7f8. */
  ClientWorldContainer *const container =
      reinterpret_cast<ClientWorldContainer *>(static_cast<uintptr_t>(*thAt<0x7f8, uint32_t>(this)));
  if (container == 0) {
    return;
  }
  BackPack *const bp = reinterpret_cast<BackPack *>(static_cast<uintptr_t>(getBackPack()));
  if (bp != 0 && static_cast<int32_t>(*thAt<0x4, int32_t>(container)) >= 0) {
    bp->detachContainer(container);
  }
  container->reset(-1, 0, 0, 0, 0, 0, 0);
  Ogre::ScriptVM::game()->setUserTypePointer("OpenedContainerMob", "ActorContainerMob", 0);
  *thAt<0x7f8, uint32_t>(this) = 0;
}

// ---- onCloseDialogue @ 00aae2d8
void MpPlayerControl::onCloseDialogue()
{
  /* 原库 0x00aae2d8: +0x2f4 为正, 或 +0x2f4 为零而 +0x2f0 非零时, 先把
     "OpenedDialogueMob" 用户类型指针按 "ClientMob" 解绑, 再把两槽清零. */
  uint32_t &mobSlot = *thAt<0x2f0, uint32_t>(this);
  uint32_t &flagSlot = *thAt<0x2f4, uint32_t>(this);
  if (static_cast<int32_t>(flagSlot) > 0 ||
      (flagSlot == 0 && mobSlot != 0)) {
    Ogre::ScriptVM::game()->setUserTypePointer("OpenedDialogueMob", "ClientMob", 0);
    mobSlot = 0;
    flagSlot = 0;
  }
}

void MpPlayerControl::onOpenContainer(ClientWorldContainer* arg0)
{
  auto_00aae1c0((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

static_assert(sizeof(MpPlayerControl_layout32) == 2056, "sizeof mismatch for MpPlayerControl");
static_assert(offsetof(MpPlayerControl_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f0094_u16) == 148, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f02f4_u32) == 756, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f03bc_u32) == 956, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f05e8_u32) == 1512, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f05ec_u32) == 1516, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f0610_u32) == 1552, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f0668_u32) == 1640, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f07d0_u32) == 2000, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f07d8_u32) == 2008, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f07e0_u32) == 2016, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f07f8_u32) == 2040, "offset mismatch");
static_assert(offsetof(MpPlayerControl_layout32, f0800_u32) == 2048, "offset mismatch");


static void auto_00aaee48(int param_1, undefined4 *param_2, undefined4 param_3, undefined4 *param_4){
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_44 [8];
  uint uStack_3c;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
  if (iVar2 != 0) {
    FUN_0096da78(*(undefined4 *)(param_1 + 0x6f8),0);
    func_0x0087a6e4(auStack_44);
    uStack_34 = param_3;
    func_0x01885140(*param_4,uRam00aaef3c);
    cVar1 = func_0x0188556c();
    iStack_30 = (intptr_t)cVar1;
    func_0x01885140(param_4[1],uRam00aaef3c);
    cVar1 = func_0x0188556c();
    iStack_2c = (intptr_t)cVar1;
    func_0x01885140(param_4[2],uRam00aaef3c);
    cVar1 = func_0x0188556c();
    iStack_28 = (intptr_t)cVar1;
    uStack_3c = uStack_3c | 0x1f;
    if (iStack_24 == 0) {
      iVar2 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_24 = iVar2;
    }
    uVar4 = *(uint *)(iStack_24 + 8);
    *(undefined4 *)(iStack_24 + 0x10) = *param_2;
    *(uint *)(iStack_24 + 8) = uVar4 | 1;
    *(undefined4 *)(iStack_24 + 0x14) = param_2[1];
    *(uint *)(iStack_24 + 8) = uVar4 | 3;
    *(undefined4 *)(iStack_24 + 0x18) = param_2[2];
    *(uint *)(iStack_24 + 8) = uVar4 | 7;
    uVar3 = func_0x00846d38();
    func_0x00849434(uVar3,uRam00aaef40,auStack_44,0,3,1);
    func_0x0087a758(auStack_44);
  }
  func_0x00978640(param_1,param_2,param_3,param_4);
  return;
}





static int auto_00aaef44(int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_40 [8];
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x00964234();
  if ((iVar1 != 0) && (iVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 8))(), iVar2 != 0)) {
    func_0x0087aa3c(auStack_40);
    uStack_24 = param_5;
    uStack_38 = uStack_38 | 0xf;
    uStack_30 = param_4;
    uStack_2c = param_3;
    if (iStack_28 == 0) {
      iVar1 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_28 = iVar1;
    }
    uVar4 = *(uint *)(iStack_28 + 8);
    *(undefined4 *)(iStack_28 + 0x10) = *param_2;
    *(uint *)(iStack_28 + 8) = uVar4 | 1;
    *(undefined4 *)(iStack_28 + 0x14) = param_2[1];
    *(uint *)(iStack_28 + 8) = uVar4 | 3;
    *(undefined4 *)(iStack_28 + 0x18) = param_2[2];
    *(uint *)(iStack_28 + 8) = uVar4 | 7;
    uVar3 = func_0x00846d38();
    func_0x00849434(uVar3,uRam00aaf004,auStack_40,0,3,1);
    func_0x0087aab0(auStack_40);
    iVar1 = iVar2;
  }
  return iVar1;
}





static undefined4 auto_00aaf108(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [8];
  uint uStack_1c;
  undefined4 uStack_14;
  
  iVar1 = func_0x00978894();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(int **)(param_1 + 0x90) == (int *)0x0) ||
       (iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 8))(), iVar1 == 0)) {
      uVar2 = 0;
    }
    else {
      func_0x0087b0fc(auStack_24);
      uStack_1c = uStack_1c | 1;
      uStack_14 = 0;
      uVar2 = func_0x00846d38();
      uVar2 = func_0x00849434(uVar2,uRam00aaf170,auStack_24,0,3,1);
      func_0x0087b154(auStack_24);
    }
  }
  return uVar2;
}





static void auto_00aafa3c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int *param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9){
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_68 [8];
  uint uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  func_0x00978cac();
  if (param_5 == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_5 + 0xe0);
    uVar4 = *(undefined4 *)(param_5 + 0xe4);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
  if (iVar1 != 0) {
    func_0x008bc4d0(auStack_68);
    uStack_58 = uVar3;
    uStack_54 = uVar4;
    uStack_50 = param_2;
    uStack_48 = param_3;
    uStack_44 = func_0x0188556c(param_4);
    uStack_60 = uStack_60 | 0x5b;
    if (iStack_40 == 0) {
      iVar1 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_40 = iVar1;
    }
    if (((*param_6 != 0) || (param_6[1] != 0)) || (param_6[2] != 0)) {
      uVar2 = *(uint *)(iStack_40 + 8);
      *(int *)(iStack_40 + 0x10) = *param_6;
      *(uint *)(iStack_40 + 8) = uVar2 | 1;
      *(int *)(iStack_40 + 0x14) = param_6[1];
      *(uint *)(iStack_40 + 8) = uVar2 | 3;
      *(int *)(iStack_40 + 0x18) = param_6[2];
      *(uint *)(iStack_40 + 8) = uVar2 | 7;
    }
    uStack_38 = param_7;
    uStack_34 = param_9;
    uStack_60 = uStack_60 | 0x380;
    uStack_30 = param_8;
    uVar3 = func_0x00846d38();
    func_0x00849434(uVar3,uRam00aafb54,auStack_68,0,3,1);
    func_0x008bc560(auStack_68);
  }
  return;
}





static void auto_00aaf4dc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_38 [8];
  uint uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  
  if ((**(int **)(iRam00aaf5b4 + 0xaaf4ec) == 0) || (iVar1 = func_0x0077153c(), iVar1 == 0)) {
    iVar1 = func_0x009787c0(param_1,param_2,param_3,param_4,param_5);
    if ((iVar1 != 0) &&
       ((*(int **)(param_1 + 0x90) != (int *)0x0 &&
        (iVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 8))(), iVar2 != 0)))) {
      func_0x00889d84(auStack_38);
      uStack_30 = uStack_30 | 3;
      uStack_24 = param_2;
      if (iStack_28 == 0) {
        iVar1 = func_0x01843798(0x1c);
        func_0x008b0598();
        iStack_28 = iVar1;
      }
      *(undefined4 *)(iStack_28 + 0x10) = param_3;
      *(undefined4 *)(iStack_28 + 0x14) = param_4;
      *(uint *)(iStack_28 + 8) = *(uint *)(iStack_28 + 8) | 7;
      *(undefined4 *)(iStack_28 + 0x18) = param_5;
      uVar3 = func_0x00846d38();
      func_0x00849434(uVar3,uRam00aaf5c0,auStack_38,0,3,1);
      func_0x00889df8(auStack_38);
      iVar1 = iVar2;
    }
  }
  else {
    func_0x00afdd28(**(undefined4 **)(iRam00aaf5b8 + 0xaaf508),uRam00aaf5bc,0);
    iVar1 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00aaf51a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1);
  return;
}





static int auto_00ab08c8(int param_1, undefined4 param_2, int *param_3){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_4c [4];
  int aiStack_48 [2];
  uint uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  iVar4 = iRam00ab0a5c + 0xab08dc;
  if (*(int *)(*param_3 + -0xc) != 0) {
    func_0x01871e10(aiStack_48,param_3);
    iVar1 = func_0x0094cfc0(param_1,param_2,aiStack_48);
    iVar5 = *(int *)(iVar4 + iRam00ab0a60);
    if ((aiStack_48[0] + -0xc != iVar5) &&
       (iVar2 = func_0x018858cc(aiStack_48[0] + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(aiStack_48[0] + -0xc,auStack_4c);
    }
    if (iVar1 != 0) {
      uVar6 = *(uint *)(*param_3 + -0xc);
      if (uRam00ab0a64 < *(uint *)(*param_3 + -0xc)) {
        uVar6 = uRam00ab0a64;
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
      uStack_34 = param_2;
      if (iVar2 == 0) {
        func_0x0087a384(aiStack_48);
        uStack_38 = func_0x0093eff8(param_1);
        iVar2 = *param_3;
        uStack_40 = uStack_40 | 7;
        if (piStack_30 == (int *)**(int **)(iVar4 + iRam00ab0a68)) {
          piStack_30 = (int *)func_0x01843798(4);
          *piStack_30 = iVar5 + 0xc;
        }
        func_0x0187157c(piStack_30,iVar2,uVar6);
        uVar3 = func_0x00846d38();
        func_0x008497e8(uVar3,uRam00ab0a6c,aiStack_48,0,1,3);
        func_0x0087a428(aiStack_48);
        return iVar1;
      }
      func_0x0087a384(aiStack_48);
      uStack_38 = func_0x0093eff8(param_1);
      iVar1 = *param_3;
      uStack_40 = uStack_40 | 7;
      if (piStack_30 == (int *)**(int **)(iVar4 + iRam00ab0a68)) {
        piStack_30 = (int *)func_0x01843798(4);
        *piStack_30 = iVar5 + 0xc;
      }
      func_0x0187157c(piStack_30,iVar1,uVar6);
      uStack_40 = uStack_40 | 8;
      uStack_2c = 0;
      uVar3 = func_0x00846d38();
      func_0x00849434(uVar3,uRam00ab0a70,aiStack_48,0,3,1);
      func_0x0087a428(aiStack_48);
      return iVar2;
    }
  }
  return 0;
}





static void auto_00ab05b8(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6){
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_74 [8];
  uint uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_54;
  int *piStack_34;
  int *piStack_28;
  int iStack_24;
  
  iVar4 = iRam00ab0754 + 0xab05d0;
  if (((*(int **)(param_1 + 0x90) != (int *)0x0) &&
      (iVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 8))(), iVar2 == 0)) &&
     (*(char *)(param_1 + 0x300) != '\0')) {
    *(undefined2 *)(param_1 + iRam00ab0768) = 4;
    FUN_009612e4(param_1);
  }
  func_0x0094135c(param_1,param_2,param_3,param_4,param_5,param_6);
  if ((param_3 == 0 && param_6 == 0) && (*(int *)(param_1 + 0x90) != 0)) {
    func_0x008b7318(auStack_74);
    uStack_64 = func_0x0093eff8(param_1);
    uVar1 = uStack_6c | 0x11;
    uStack_54 = param_2;
    if (param_4 != 0) {
      uStack_6c = uStack_6c | uRam00ab0758;
      if (piStack_34 == (int *)**(int **)(iVar4 + iRam00ab075c)) {
        piStack_34 = (int *)func_0x01843798(4);
        *piStack_34 = *(int *)(iVar4 + iRam00ab0770) + 0xc;
      }
      piVar5 = piStack_34;
      uVar3 = func_0x00642430(param_4);
      func_0x0187157c(piVar5,param_4,uVar3);
      uVar1 = uStack_6c;
    }
    uStack_6c = uVar1;
    if (param_5 != 0) {
      uStack_6c = uStack_6c | 0x2000;
      if (piStack_28 == (int *)**(int **)(iVar4 + iRam00ab075c)) {
        piStack_28 = (int *)func_0x01843798(4);
        *piStack_28 = *(int *)(iVar4 + iRam00ab0770) + 0xc;
      }
      piVar5 = piStack_28;
      uVar3 = func_0x00642430(param_5);
      func_0x0187157c(piVar5,param_5,uVar3);
    }
    piVar5 = *(int **)(iVar4 + iRam00ab0760);
    iStack_24 = (intptr_t)*(char *)(*(int *)(*piVar5 + 0x10) + 0x61);
    uStack_6c = uStack_6c | 0x4000;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
    if (iVar4 == 0) {
      iVar4 = *piVar5;
      *(int *)(param_1 + 0x35c) = (intptr_t)*(char *)(*(int *)(iVar4 + 0x10) + 0x61);
      iVar4 = *(int *)(iVar4 + 0x10) + 0x62;
      uVar3 = func_0x00642430(iVar4);
      func_0x0187157c(param_1 + 0x358,iVar4,uVar3);
      func_0x00a8c77c(*(undefined4 *)(*(int *)(param_1 + 0x90) + 0x5b8),uRam00ab076c,auStack_74,
                      param_1,0,3);
    }
    else {
      uVar3 = func_0x00846d38();
      func_0x00849434(uVar3,uRam00ab0764,auStack_74,0,3,1);
    }
    func_0x008b74b4(auStack_74);
  }
  return;
}





static void auto_00ab121c(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_1c;
  
  iVar2 = iRam00ab12cc;
  func_0x01871e10(&iStack_20);
  func_0x01871e10(&iStack_1c,param_3);
  func_0x0095aa6c(param_1,&iStack_20,&iStack_1c,param_6,param_5,param_6);
  iVar2 = *(int *)(iVar2 + 0xab123c + iRam00ab12d0);
  if ((iStack_1c + -0xc != iVar2) && (iVar1 = func_0x018858cc(iStack_1c + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_1c + -0xc,auStack_24);
  }
  if ((iStack_20 + -0xc != iVar2) && (iVar2 = func_0x018858cc(iStack_20 + -4,0xffffffff), iVar2 < 1)
     ) {
    func_0x01871148(iStack_20 + -0xc,&iStack_1c);
  }
  return;
}





static void auto_00ab14dc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_48 [4];
  int aiStack_44 [2];
  uint uStack_3c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
  iVar3 = iRam00ab15d8 + 0xab1500;
  if (iVar1 == 0) {
    func_0x01871e10(aiStack_44,param_3);
    FUN_00946428(param_1,param_2,aiStack_44,param_4,param_5,param_6);
    if ((aiStack_44[0] + -0xc != *(int *)(iVar3 + iRam00ab15e4)) &&
       (iVar1 = func_0x018858cc(aiStack_44[0] + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(aiStack_44[0] + -0xc,auStack_48);
    }
  }
  else {
    func_0x0088d6f8(aiStack_44);
    uStack_3c = uStack_3c | 3;
    uStack_30 = param_2;
    if (piStack_34 == (int *)**(int **)(iVar3 + iRam00ab15dc)) {
      piStack_34 = (int *)func_0x01843798(4);
      *piStack_34 = *(int *)(iVar3 + iRam00ab15e4) + 0xc;
    }
    func_0x01871e84(piStack_34,param_3);
    uStack_28 = param_5;
    uStack_3c = uStack_3c | 0x1c;
    uStack_24 = param_6;
    uStack_2c = param_4;
    uVar2 = func_0x00846d38();
    func_0x00849434(uVar2,uRam00ab15e0,aiStack_44,0,3,1);
    func_0x0088d79c(aiStack_44);
  }
  return;
}





static void auto_00ab113c(int *param_1){
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [8];
  uint uStack_28;
  int iStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  
  iVar1 = (**(code **)(*(int *)param_1[0x24] + 8))();
  if (iVar1 == 0) {
    func_0x00979ba8(param_1);
  }
  else {
    iVar1 = func_0x00ae01c4(**(undefined4 **)(iRam00ab120c + 0xab1156),
                            (intptr_t)*(short *)((intptr_t)param_1 + iRam00ab1210));
    (**(code **)(*param_1 + 0x24c))(param_1,1);
    if (((iVar1 == 0) || (*(short *)(iVar1 + 0xbc0) != 2)) ||
       (iVar1 = (**(code **)(*param_1 + 0xb4))(param_1), iVar1 != 0)) {
      iVar1 = (**(code **)(*param_1 + 0xb4))(param_1);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + iRam00ab1214))
                  (param_1,0,(intptr_t)*(short *)((intptr_t)param_1 + iRam00ab1210));
      }
      *(undefined2 *)((intptr_t)param_1 + iRam00ab1210) = 0;
    }
    else {
      func_0x0088c7bc(auStack_30);
      iStack_20 = param_1[0x38];
      iStack_1c = param_1[0x39];
      uStack_28 = uStack_28 | 3;
      uStack_18 = 1;
      uVar2 = func_0x00846d38();
      func_0x00849434(uVar2,uRam00ab1218,auStack_30,0,3,1);
      *(undefined2 *)((intptr_t)param_1 + iRam00ab1210) = 0;
      func_0x0088c814(auStack_30);
    }
  }
  return;
}





static void auto_00aae1c0(int param_1, int param_2, undefined4 param_3, undefined4 param_4){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar1 = func_0x0093dbb4();
  FUN_009c2a14(uVar1,param_2);
  *(int *)(param_1 + 0x7f8) = param_2;
  if ((0 < *(int *)(param_2 + 0x2c)) ||
     ((*(int *)(param_2 + 0x2c) == 0 && (*(int *)(param_2 + 0x28) != 0)))) {
    uVar4 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
    iVar2 = func_0x00d679ec((intptr_t)uVar4,(intptr_t)((ulonglong)uVar4 >> 0x20),
                            *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c),param_4)
    ;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(iRam00aae254 + 0xaae1fe);
      iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iRam00aae258 + 0xaae202),uVar1,0);
      if ((iVar2 != 0) &&
         (iVar3 = func_0x018414c4(iVar2,uVar1,*(undefined4 *)(iRam00aae25c + 0xaae214),0),
         iVar3 != 0)) {
        uVar1 = func_0x00ee6be8();
        func_0x00ee6ac0(uVar1,iRam00aae260 + 0xaae22c,iRam00aae264 + 0xaae22e,iVar2);
        return;
      }
    }
    uVar1 = func_0x00ee6be8();
    func_0x00ee6ac0(uVar1,iRam00aae268 + 0xaae242,iRam00aae26c + 0xaae244,iVar2);
  }
  return;
}



