/* class: ActorLiving */
#include "gen/game/ActorLiving.h"
#include "gen/game/LivingAttrib.h"
#include "gen/game/ActorBody.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/MpActorManager.h"
#include "gen/game/WCoord.h"
#include "gen/net/netrt_globals.h"
#include "pb/generated/game_hc_pb.h"
#include "ogre/core/OgreLog.h"
#include "game/ActorLocoMotion.h"
#include "game/ClientPlayer.h"
#include "game/ClientManager.h"
#include "game/World.h"
#include <cstring>
#include <ctime>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d637c8(int param_1 = 0);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00d505e4(...);
static uintptr_t iRam00d638b4 = 0;
static uintptr_t iRam00d638b8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00d63f38(int param_1 = 0);
extern "C" int func_0x009e6790(...);
extern "C" int func_0x00a3aac0(...);
extern "C" int func_0x00abc080(...);
extern "C" int func_0x00ad9cb8(...);
extern "C" int func_0x00ad9d28(...);
extern "C" int func_0x00cc1278(...);
extern "C" int func_0x00cc1dc8(...);
extern "C" int func_0x00cc1fb8(...);
extern "C" int func_0x00cc7a7c(...);
extern "C" int func_0x00cc811c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00d6422c = 0;
static uintptr_t iRam00d64230 = 0;
static uintptr_t iRam00d64234 = 0;
static uintptr_t iRam00d6423c = 0;
static uintptr_t uRam00d64238 = 0;

static intptr_t uRam00d63510 = 0;
static int32_t iTiClientActor = 0; /* 原库 GOT 槽 0x01bb68b8, typeinfo for ClientActor */
static int32_t iTiClientPlayer = 0; /* 原库 GOT 槽 0x01bb6900, typeinfo for ClientPlayer */
static int32_t iTiActorLiving = 0; /* 原库 GOT 槽 0x01bb68bc, typeinfo for ActorLiving */
static int32_t iTiClientGame = 0; /* 原库 GOT 槽 0x01bb67f4, typeinfo for ClientGame */
static int32_t iTiMpGameSurvive = 0; /* 原库 GOT 槽 0x01bb7714, typeinfo for MpGameSurvive */

ActorLiving::ActorLiving()
{
}

ActorLiving::~ActorLiving()
{
}

// ---- leaveWorld @ 00d64fac
void ActorLiving::leaveWorld(bool param_2)
{
  this->setAtkingTarget((ClientActor*)0);
  ClientActor::leaveWorld(param_2);
  return;
}

void ActorLiving::tick()
{
  ClientActor::tick();
}

// ---- update @ 00d65644
void ActorLiving::update(float param_2)
{
  ClientActor::update(param_2);
  uintptr_t iVar1 = *thAt<0x1d4, uintptr_t>(this);
  if ((iVar1 != 0) && (*reinterpret_cast<uint32_t *>(iVar1 + 0x1cc) != 0)) {
    // ActorBody::update 的无形参原型与反编译不一致, 跳过该调用点.
  }
  return;
}


// ---- needWalkEffects @ 0x0067fbc4 ----
undefined4 ActorLiving::needWalkEffects()
{
  return (undefined4)1;
}


// ---- preventActorSpawning @ 0x0067fbc0 ----
undefined4 ActorLiving::preventActorSpawning()
{
  return (undefined4)1;
}

undefined4 ActorLiving::canBeCollidedWith()
{
  // 原库虚槽 ClientActor vt[45] +0xb4 -> bool isDead(); 原库取反即"可碰撞".
  uint8_t const dead = ((uint8_t (*)(void *))(*(uintptr_t *)(*(uintptr_t *)this + thVSlot<0xb4>())))((void *)this);
  return (undefined4)(dead ^ 1u);
}

undefined4 ActorLiving::attackedFrom(OneAttackData&, ClientActor*)
{
  return (undefined4)0;
}


// ---- canBePushed @ 0x00d63314 ----
undefined4 ActorLiving::canBePushed()
{
  return f0018_u32 >> 0x1f;
}

// ---- moveToPosition @ 0x00d633ec
void ActorLiving::moveToPosition(WCoord const& a1, float a2, float a3, int a4)
{
  /* 记录目标坐标与两个朝向/速度参数到 +0x1d8..+0x1e8; 第 4 参在 MpGameSurvive 局内按 +0xf8 偏移修正后写 +0x1ec. */
  int32_t value = a4;
  if (netrt::clientManager() != 0 && netrt::clientManager()->getCurGame() != 0) {
    uintptr_t const game = static_cast<uintptr_t>(netrt::clientManager()->getCurGame());
    uintptr_t const cast = __dynamic_cast(reinterpret_cast<void *>(game),
        *reinterpret_cast<uint32_t *>(&iTiClientGame),
        *reinterpret_cast<uint32_t *>(&iTiMpGameSurvive), 0);
    if (cast != 0) {
      value = a4 + *reinterpret_cast<int32_t *>(cast + 0xf8);
    }
  }
  f01d8_u32 = static_cast<uint32_t>(a1.x);
  f01dc_u32 = static_cast<uint32_t>(a1.y);
  f01e0_u32 = static_cast<uint32_t>(a1.z);
  f01e4_u32 = rb_fb(a2);
  f01e8_u32 = rb_fb(a3);
  f01ec_u32 = static_cast<uint32_t>(value);
  return;
}


// ---- getStepHeight @ 0x0067fbc8 ----
undefined4 ActorLiving::getStepHeight()
{
  return (undefined4)0x32;
}


// ---- castShadow @ 0x00d6331c ----
undefined4 ActorLiving::castShadow()
{
  return f0038_u32 == 0 && f003c_u32 == 0;
}

undefined4 * ActorLiving::getEyePosition()
{
  return 0;
}

void ActorLiving::setScale(float)
{
}


// ---- getScale @ 0x00d6332c ----
undefined4 ActorLiving::getScale()
{
  if (f0070_ptr == 0) {
    return (undefined4)0x3f800000U;
  }
  return *(undefined4 *)((uintptr_t)f0070_ptr + 0x1bc);
}

// ---- updateScale @ 00d63340
void ActorLiving::updateScale()
{
  /* 原库只经 vptr+0x12c (槽 75 setScale) 以 0.0f 调用, 走正常虚调用. */
  setScale(0.0f);
}

// ---- setCustomScale @ 0x00d63350
void ActorLiving::setCustomScale(float a1)
{
  /* 自定义体型缩放到 [0.1, 50], 写入 +0x1f4 后经虚槽 0x134 (updateScale) 刷新生效. */
  float scale = a1;
  if (scale > 50.0f) {
    scale = 50.0f;
  } else if (scale < 0.1f) {
    scale = 0.1f;
  }
  f01f4_f32 = scale;
  updateScale();
  return;
}


// ---- getCustomScale @ 0x0067fbe0 ----
undefined4 ActorLiving::getCustomScale()
{
  return *reinterpret_cast<undefined4 *>(&f01f4_f32);
}

undefined4 ActorLiving::isBurning()
{
  uintptr_t attrib = *thAt<0xb0, uintptr_t>(this);
  if (attrib == 0) {
    return (undefined4)0;
  }
  return reinterpret_cast<LivingAttrib *>(attrib)->hasBuffByNature(1);
}

// ---- setFire @ 00d63524
void ActorLiving::setFire(int param_2, int, int)
{
  uintptr_t attrib = *thAt<0xb0, uintptr_t>(this);
  if (attrib != 0) {
    if (param_2 < 1) {
      reinterpret_cast<LivingAttrib *>(attrib)->removeBuffByNature(1);
    } else {
      // 原库 LivingAttrib::addBuff() 实参在反编译中不可恢复, 跳过该调用点.
    }
  }
  return;
}

undefined4 ActorLiving::playActForTrigger(int)
{
  return (undefined4)0;
}

// ---- setRidingActor @ 00d633cc
void ActorLiving::setRidingActor(ClientActor* arg1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  if ((arg1 == 0))
  {
    uVar1 = 0;
    uVar2 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)arg1 + 0xe0));
    uVar2 = (*(uint32_t *)((char *)arg1 + 0xe4));
  }
  f0038_u32 = uVar1;
  f003c_u32 = uVar2;
  f0208_u8 = 1;
  return;
}

void ActorLiving::addHPEffect(float)
{
  ClientActor::addHPEffect(0.0f);
}


// ---- checkNeedTickFactorForHPProgress @ 0x00d63310 ----
undefined4 ActorLiving::checkNeedTickFactorForHPProgress()
{
  return (undefined4)0;
}

void ActorLiving::playHurtSound()
{
  return;
}

void ActorLiving::playDeathSound()
{
}

void ActorLiving::playStepSound()
{
}

void ActorLiving::playClimbStepSound()
{
  auto_00d637c8((int)((uintptr_t)this));
}

undefined4 ActorLiving::getSoundVolume()
{
  return (undefined4)0x3f4ccccdU;
}

// ---- getSoundPitch @ 00d634ec
void ActorLiving::getSoundPitch()
{
  // 原库仅调用未定名全局 GenRandomFloat / func_0x01884ef8 与未定义全局 uRam00d63510, 无本类字段访存, 跳过整个函数.
}


// ---- isSameTeam @ 0x00d633a4 ----
uint ActorLiving::isSameTeam(ActorLiving* arg1)
{
  if (arg1 == 0) {
    return 0;
  }
  int32_t iVar2 = (int32_t)f01c4_u32;
  return (uint32_t)((iVar2 >> 0x1f) - iVar2) >> 0x1f & (uint32_t)(iVar2 == (int32_t)arg1->f01c4_u32);
}


// ---- addGameScoreByRule @ 0x00d633c8 ----
void ActorLiving::addGameScoreByRule(GAMEMAKER_RULE arg1, int arg2)
{
  return;
  return;
}

void ActorLiving::onBuffChange(int, int, int, int, int)
{
  return;
}

void ActorLiving::attackActor(ClientActor*)
{
}

// ---- playAnim @ 00d656e8
void ActorLiving::playAnim(int param_2, bool param_3, int param_4)
{
  uintptr_t body = *thAt<0x70, uintptr_t>(this);
  if (body != 0) {
    // 原库经 ActorBody* 调用 playAnim, 反编译未给出完整实参; 保留可识别成员访存.
    this->notifyPlayAnim2Tracking(param_2, param_3, param_4);
  }
  return;
}


// ---- getOxygenUseInterval @ 0x00d63390 ----
undefined4 ActorLiving::getOxygenUseInterval()
{
  return (undefined4)0x3c;
}


// ---- getOxygenUseRate @ 0x00d63394 ----
undefined4 ActorLiving::getOxygenUseRate()
{
  return (undefined4)0x3f800000U;
}

// ---- setTeam @ 0067fbe8
void ActorLiving::setTeam(int arg1)
{
  f01c4_u32 = arg1;
  f0208_u8 = 1;
  return;
}

// ---- doActualItemSkillAttack @ 0x00d63580
void ActorLiving::doActualItemSkillAttack(ClientActor* a1, ATTACK_TYPE a2, int a3)
{
  /* 目标存活且可受道具攻击时组 0x3c 字节攻击数据, 按其攻击目标类型叠加修正, 再走目标 attackedFrom 虚槽 0x70. */
  if (a1 == 0) {
    return;
  }
  if (a1->isDead()) {
    return;
  }
  if (a1->canAttackWithItem() == 0) {
    return;
  }
  uint32_t const targetType = a1->getAttackTargetType();
  uint8_t data[0x3c];
  ::memset(data, 0, 0x3c);
  *reinterpret_cast<uint8_t *>(data + 0x11) = 1;
  *reinterpret_cast<int32_t *>(data + 0x0) = static_cast<int32_t>(a2);
  *reinterpret_cast<float *>(data + 0x4) = static_cast<float>(a3);
  if (static_cast<int32_t>(targetType) <= 4) {
    LivingAttrib *const attrib = reinterpret_cast<LivingAttrib *>(
        static_cast<uintptr_t>(*thAt<0xb0, uint32_t>(this)));
    float const mod = rb_asf(attrib->getModAttrib(static_cast<int>(targetType) + 9));
    *reinterpret_cast<float *>(data + 0xc) =
        rb_asf(*reinterpret_cast<uint32_t *>(data + 0xc)) + mod;
  }
  uint8_t flag = 0;
  if (*reinterpret_cast<float const *>(thAt<0x24>(this)) > 0.0f) {
    ActorLocoMotion *const motion = reinterpret_cast<ActorLocoMotion *>(
        static_cast<uintptr_t>(*thAt<0xa8, uint32_t>(this)));
    if (motion->fld_0xa8_u8() == 0 && motion->isOnLadder() == 0 &&
        motion->fld_0xa9_u8() == 0) {
      flag = (f0038_u32 | f003c_u32) == 0 ? 1 : 0;
    }
  }
  *reinterpret_cast<uint8_t *>(data + 0x10) = flag;
  uintptr_t const cast = __dynamic_cast(reinterpret_cast<void *>(this),
      *reinterpret_cast<uint32_t *>(&iTiActorLiving),
      *reinterpret_cast<uint32_t *>(&iTiClientPlayer), 0);
  *reinterpret_cast<uint32_t *>(data + 0x34) = static_cast<uint32_t>(cast);
  a1->attackedFrom(reinterpret_cast<uintptr_t>(data),
                   reinterpret_cast<uintptr_t>(this));
  return;
}


// ---- getUIModelViewScale @ 0x0067fbf8 ----
undefined4 ActorLiving::getUIModelViewScale()
{
  return (undefined4)0x3f800000U;
}


// ---- updateHPProgress @ 0x00ce4e2c ----
void ActorLiving::updateHPProgress()
{
  return;
  return;
}

undefined4 ActorLiving::attachUIModelView(ModelView*, int)
{
  return (undefined4)0x3c;
}

byte ActorLiving::canActorBeSeen(ClientActor*)
{
  return (byte)0;
}

undefined4 ActorLiving::detachUIModelView(int)
{
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/actors/ClientActorLiving.cpp", 0x1be, 2);
  Ogre::LogMessage("ActorLiving::detachUIModelView:%p", f01d4_u32);
  if (f01d4_u32 != 0) {
    reinterpret_cast<ActorBody *>((uintptr_t)f01d4_u32)->detachUIModelView(nullptr, 0);
  }
  return (undefined4)0;
}

undefined4 ActorLiving::getAtkingTarget()
{
  return (undefined4)0;
}

undefined4 ActorLiving::getMineBlockTicks(int, int, int, BLOCK_MINE_TYPE*)
{
  return (undefined4)0;
}


// ---- getUIViewBody @ 0x00d63b68 ----
// ---- getUIViewBody @ 0x00d63b68 ----
undefined4 ActorLiving::getUIViewBody()
{
  return f01d4_u32;
}

int ActorLiving::hasActivatedFurnaceOxy()
{
  return (int)0;
}

bool ActorLiving::isActorInLookDir(ClientActor*, float, bool)
{
  return (bool)0;
}

bool ActorLiving::isApplyOxyPack()
{
  return (bool)0;
}

void ActorLiving::isInsideTotem()
{
  auto_00d63f38((int)((uintptr_t)this));
}

uint ActorLiving::isMineTool(int, ToolDef const*, float)
{
  return (uint)0;
}

undefined4 ActorLiving::isNeedAddOxygenBuff()
{
  return (undefined4)0;
}

// ---- livingHPtick @ 00d63970 ----
void ActorLiving::livingHPtick()
{
  int32_t bloodSwitch = 0;
  ClientManager *const client = netrt::clientManager();
  if (client != nullptr) {
    bloodSwitch = static_cast<int32_t>(client->getGameData((uintptr_t)"bloodswitch"));
  }
  int32_t ruleValue = 0;
  float ruleRate = 1.0f;
  uintptr_t const player = reinterpret_cast<uintptr_t>(netrt::gsingleton<ClientActor>(netrt::kSlotPlayerCtrl));
  World *world = nullptr;
  if (player != 0) {
    world = reinterpret_cast<World *>(*thAtU<0x90, uint32_t>(player));
  }
  bool newFlag = false;
  if (world != nullptr) {
    world->getRuleOptionID(0x32, reinterpret_cast<uintptr_t>(&ruleValue),
                           reinterpret_cast<uintptr_t>(&ruleRate));
    if (bloodSwitch == 1 && ruleRate == 1.0f) {
      newFlag = true;
    }
  } else if (bloodSwitch == 1) {
    newFlag = true;
  }
  uint8_t *const switchSlot = reinterpret_cast<uint8_t *>(&f01fc_u32);
  uint8_t const oldFlag = *switchSlot;
  *switchSlot = newFlag ? 1 : 0;
  if (oldFlag != (newFlag ? 1 : 0)) {
    f0208_u8 = 1;
  }
  if (player != 0) {
    uint32_t const playerTeam = *reinterpret_cast<uint32_t *>(player + 0x1c4);
    if (f020c_u32 == 0xffffffffu) {
      f020c_u32 = playerTeam;
    } else if (f020c_u32 != playerTeam) {
      f020c_u32 = playerTeam;
      f0208_u8 = 1;
    }
  }
  if (checkNeedTickFactorForHPProgress() != 0) {
    f0208_u8 = 1;
  }
  if (f0208_u8 != 0) {
    updateHPProgress();
    f0208_u8 = 0;
  }
}

// ---- notifyPlayAnim2Tracking @ 0x00d6566c
void ActorLiving::notifyPlayAnim2Tracking(int a1, bool a2, int a3)
{
  /* 非远端模式下把 ActorAnimHC(actorid=自身 WID, anim=a1, anim1=a3) 经世界的 MpActorManager 广播给追踪玩家. */
  World *const world = reinterpret_cast<World *>(
      static_cast<uintptr_t>(*thAt<0x90, uint32_t>(this)));
  if (world->isRemoteMode() != 0) {
    return;
  }
  game::hc::PB_ActorAnimHC pb;
  uint64_t const actorId =
      (static_cast<uint64_t>(*thAt<0xe4, uint32_t>(this)) << 32) |
      static_cast<uint64_t>(*thAt<0xe0, uint32_t>(this));
  pb.set_actorid(actorId);
  pb.set_anim(a1);
  pb.set_anim1(a3);
  MpActorManager *const mgr = reinterpret_cast<MpActorManager *>(
      static_cast<uintptr_t>(world->fld_0x5b8_u32()));
  mgr->sendMsgToTrackingPlayers(static_cast<game::common::ePBMsgCode>(0xbbf),
      *reinterpret_cast<google::protobuf::Message const *>(&pb),
      reinterpret_cast<ClientActor *>(this), a2, static_cast<PacketReliability>(1));
  return;
}

// ---- setAtkingTarget @ 00d63b70 ----
void ActorLiving::setAtkingTarget(ClientActor* arg1)
{
  if (arg1 == 0) {
    *thAt<0x1b8, uint32_t>(this) = 0;
    *thAt<0x1bc, uint32_t>(this) = 0;
    *thAt<0x1c0, uint32_t>(this) = 0;
    return;
  }
  /* 目标是玩家时优先取其坐骑的 WID, 否则取目标自身的 +0xe0 双字. */
  uint64_t value;
  if (arg1->getObjType() == 5) {
    uintptr_t const cast = __dynamic_cast(reinterpret_cast<uintptr_t>(arg1),
        *reinterpret_cast<uint32_t *>(&iTiClientActor),
        *reinterpret_cast<uint32_t *>(&iTiClientPlayer), 0);
    if (cast != 0 && reinterpret_cast<ClientPlayer *>(cast)->getRidingVehicle() != 0) {
      value = reinterpret_cast<ClientPlayer *>(cast)->getRidingVehicle();
    } else {
      value = *thAt<0xe0, uint64_t>(arg1);
    }
  } else {
    value = *thAt<0xe0, uint64_t>(arg1);
  }
  *thAt<0x1b8, uint64_t>(this) = value;
  *thAt<0x1c0, uint32_t>(this) = *thAt<0x4, uint32_t>(this);
}

// ---- setHPProgressDirty @ 00d64fa0
void ActorLiving::setHPProgressDirty()
{
  f0208_u8 = 1;
  return;
}

void ActorLiving::updateLastAttackTime()
{
  /* 原库记录当前时间(秒)到 +0x200, 并置 +0x208 的标记字节. */
  f0200_u32 = static_cast<unsigned int>(::time(0));
  f0208_u8 = 1;
  return;
}

static_assert(sizeof(ActorLiving_layout32) == 720, "sizeof mismatch for ActorLiving");
static_assert(offsetof(ActorLiving_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0025_u16) == 37, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0051_u8) == 81, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f007f_u8) == 127, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0082_u8) == 130, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f00b0_f32) == 176, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01f4_f32) == 500, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f0208_u8) == 520, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0027) == 39, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0040) == 64, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0052) == 82, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0080) == 128, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0083) == 131, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_00d4) == 212, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0110) == 272, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_012c) == 300, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0130) == 304, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0134) == 308, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0140) == 320, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0209) == 521, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0210) == 528, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0224) == 548, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_027c) == 636, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_0298) == 664, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_02a4) == 676, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_02b0) == 688, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_02b4) == 692, "offset mismatch");
static_assert(offsetof(ActorLiving_layout32, _pad_02cc) == 716, "offset mismatch");


/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_00d63f38(int param_1){
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x00cc1dc8(*(undefined4 *)(param_1 + 0xb0));
  iVar9 = iRam00d6422c + 0xd63f58;
  puVar6 = *(undefined4 **)(iVar9 + iRam00d64230);
  if (iVar1 == 0) {
    iVar1 = func_0x00ad9cb8(*puVar6,0x43,1);
  }
  else {
    uVar5 = func_0x00abc080(*puVar6,0x43,1);
    iVar1 = func_0x00ad9d28(*puVar6,uVar5);
  }
  if (iVar1 == 0) {
    return 1;
  }
  iStack_74 = *(int *)(iVar1 + 0x28c);
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  iVar1 = func_0x00a3aac0(**(undefined4 **)(iVar9 + iRam00d64234));
  iVar7 = *(int *)(iVar1 + 0x80);
  iVar8 = *(int *)(param_1 + 0xa8);
  iVar9 = *(int *)(iVar8 + 0x3c);
  iVar1 = func_0x0188434c(iVar9,100);
  iVar10 = *(int *)(iVar8 + 0x40);
  iVar1 = iVar1 + (iVar9 + iVar1 * -100 >> 0x1f);
  iVar9 = func_0x0188434c(iVar10,100);
  iVar8 = *(int *)(iVar8 + 0x44);
  iVar9 = iVar9 + (iVar10 + iVar9 * -100 >> 0x1f);
  iStack_50 = func_0x0188434c(iVar8,100);
  iStack_50 = iStack_50 + (iVar8 + iStack_50 * -100 >> 0x1f);
  iStack_4c = iVar1 - iVar7;
  iStack_44 = iStack_50 - iVar7;
  iStack_38 = iStack_50 + iVar7;
  iStack_40 = iVar1 + iVar7;
  iStack_58 = iVar1;
  iStack_54 = iVar9;
  iStack_48 = iVar9;
  iStack_3c = iVar9;
  iVar1 = func_0x009e6790(*(undefined4 *)(param_1 + 0x90),&iStack_64,&iStack_58,&iStack_4c,
                          &iStack_40,uRam00d64238,iVar7,0);
  if (((iVar1 != 0) ||
      (iVar1 = func_0x009e6790(*(undefined4 *)(param_1 + 0x90),&iStack_64,&iStack_58,&iStack_4c,
                               &iStack_40,iRam00d6423c,iVar7,0), iVar1 != 0)) &&
     (iVar1 = iStack_60 - iStack_64, 0 < (iVar1 >> 2) * -0x55555555)) {
    iVar9 = 0;
    uStack_6c = 1;
    iStack_70 = iStack_74;
    while( true ) {
      uStack_34 = *(undefined4 *)(iStack_64 + iVar9);
      uStack_30 = *(undefined4 *)(iStack_64 + iVar9 + 4);
      uStack_2c = *(undefined4 *)(iStack_64 + iVar9 + 8);
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x90) + 0xa4))();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x14))(piVar2,&uStack_34);
      uVar3 = (**(code **)(**(int **)(param_1 + 0x90) + 0x40))(*(int **)(param_1 + 0x90),&uStack_34)
      ;
      if ((piVar2 != (int *)0x0) && (iVar7 = (**(code **)(*piVar2 + 0x3c))(piVar2), iVar7 == 0x19))
      {
        piVar4 = *(int **)(param_1 + 0x90);
        if ((piVar4 != (int *)0x0) &&
           (iVar7 = (**(code **)(*piVar4 + 0x3c))(piVar4,&uStack_34), iVar7 == iRam00d6423c)) {
          iVar7 = func_0x00cc1dc8(*(undefined4 *)(param_1 + 0xb0));
          if (iVar7 == 0) {
            iVar7 = func_0x00ad9cb8(*puVar6,0x43,1);
          }
          else {
            uVar5 = func_0x00abc080(*puVar6,0x43,2);
            iVar7 = func_0x00ad9d28(*puVar6,uVar5);
          }
          iStack_74 = *(int *)(iVar7 + 0x28c);
          uStack_6c = 2;
          iStack_70 = iStack_74;
        }
        if ((((uVar3 & 4) != 0) && (iVar7 = piVar2[0x14], iVar7 < iStack_74)) && (-1 < iVar7)) {
          iStack_74 = iVar7;
        }
      }
      if (iVar9 + 0xc == iVar1) break;
      iVar9 = iVar9 + 0xc;
    }
    if ((iStack_74 < iStack_70) && (-1 < iStack_74)) {
      iStack_70 = iStack_70 - iStack_74;
      if (0 < iStack_70) {
        iVar1 = func_0x00cc1278(*(undefined4 *)(param_1 + 0xb0),0x43,0xffffffff);
        if (iVar1 == 0) {
          func_0x00cc7a7c(*(undefined4 *)(param_1 + 0xb0),0x43,uStack_6c,iStack_70,0);
        }
        iVar1 = func_0x00cc1278(*(undefined4 *)(param_1 + 0xb0),0x43,0xffffffff);
        if (iVar1 != 0) {
          func_0x00cc1fb8(*(undefined4 *)(param_1 + 0xb0),0x43,uStack_6c,iStack_70);
        }
      }
      goto code_r0x00d64148;
    }
  }
  iVar1 = func_0x00cc1278(*(undefined4 *)(param_1 + 0xb0),0x43,0xffffffff);
  if (iVar1 != 0) {
    func_0x00cc811c(*(undefined4 *)(param_1 + 0xb0),0x43,1,0);
  }
code_r0x00d64148:
  if (iStack_64 != 0) {
    func_0x018414b4();
  }
  return 1;
}





static void auto_00d637c8(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar5 = *(int *)(param_1 + 0xa8);
  iVar8 = *(int *)(iVar5 + 0x3c);
  iVar4 = *(int *)(iVar5 + 0x2c) + *(int *)(iVar5 + 0x40);
  iVar6 = *(int *)(iVar5 + 0x44);
  iVar5 = func_0x0188434c(iVar8,100);
  iVar1 = func_0x0188434c(iVar4,100);
  iVar2 = func_0x0188434c(iVar6,100);
  piVar7 = *(int **)(iRam00d638b4 + 0xd63850);
  piVar9 = piVar7 + 0xc;
  while( true ) {
    iStack_30 = iVar1 + (iVar4 + iVar1 * -100 >> 0x1f) + piVar7[1];
    iStack_2c = piVar7[2] + iVar2 + (iVar6 + iVar2 * -100 >> 0x1f);
    iStack_34 = *piVar7 + iVar5 + (iVar8 + iVar5 * -100 >> 0x1f);
    iVar3 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))(*(int **)(param_1 + 0x90),&iStack_34);
    if ((iVar3 != 0x14) && (iVar3 != 0)) break;
    piVar7 = piVar7 + 3;
    if (piVar7 == piVar9) {
      return;
    }
  }
  iVar5 = func_0x00abd76c(**(undefined4 **)(iRam00d638b8 + 0xd63898),iVar3,1);
  func_0x00d505e4(param_1,iVar5 + 0xb8,0x3f800000,0x3f800000,3);
  return;
}



