/* class: PlayerAnimation */
#include "gen/game/PlayerAnimation.h"
#include "gen/game/CameraModel.h"
#include "gen/game/ActorBody.h"
#include "game/ClientPlayer.h"
#include "game/PlayerControl.h"
#include "game/DefManager.h"
#include "game/World.h"
#include "gen/net/GameNetManager.h"
#include "pb/generated/game_hc_pb.h"
#include "pb/generated/game_ch_pb.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0096d7b8(int *param_1 = 0);
extern "C" int func_0x00ad3288(...);
extern "C" int func_0x00d53058(...);
static uintptr_t iRam0096d8b4 = 0;
static uintptr_t uRam0096d8b8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0096da78(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x009430e8(...);
extern "C" int FUN_00cdf104(...);
static uintptr_t iRam0096db30 = 0;
static uintptr_t iRam0096db34 = 0;
static uintptr_t iRam0096db38 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0096d6f4(int *param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x00943664(...);
extern "C" int func_0x0096d224(...);
extern "C" int func_0x00aea750(...);
extern "C" int func_0x00ddebc0(...);
extern "C" int func_0x00ddebe0(...);
extern "C" int func_0x00ddec18(...);
extern "C" int FUN_00ad3fb0(...);
static uintptr_t iRam0096d7b0 = 0;
static uintptr_t uRam0096d7b4 = 0;

extern "C" undefined4 *g_DefManager_singleton;

namespace {

constexpr int32_t kPlayerAnimIdA = 0x187cc;
constexpr int32_t kPlayerAnimIdB = 0x187ce;

/* 原库 0x0096d224 的本地辅助: 按本地/远端模式分别以 HC 或 CH 的 SetPlayerModelAni 消息上报模型动作. */
void paSendSetPlayerModelAni(ClientPlayer *player, int32_t targetId, int32_t toUin,
                             int32_t animalType, int32_t animalExt)
{
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(
      reinterpret_cast<ClientPlayer_fields *>(player)->f_0090));
  if (world->isRemoteMode() == 0) {
    game::hc::PB_SetPlayerModelAniHC msg;
    msg.set_SpectatorUin(targetId);
    msg.set_ToSpectatorUin(toUin);
    msg.set_ModelAnimalType(animalType);
    msg.set_ModelAnimalExt(animalExt);
    GameNetManager *const netMgr = GameNetManager::getInstance();
    netMgr->sendToClient(targetId, static_cast<game::common::ePBMsgCode>(0x1390),
                         *reinterpret_cast<google::protobuf::Message const *>(&msg), 0, true,
                         static_cast<PacketReliability>(3), static_cast<PacketPriority>(1), 0);
  } else {
    game::ch::PB_SetPlayerModelAniCH msg;
    msg.set_SpectatorUin(targetId);
    msg.set_ToSpectatorUin(toUin);
    msg.set_ModelAnimalType(animalType);
    msg.set_ModelAnimalExt(animalExt);
    GameNetManager *const netMgr = GameNetManager::getInstance();
    netMgr->sendToHost(static_cast<game::common::ePBMsgCode>(0x138f),
                       *reinterpret_cast<google::protobuf::Message const *>(&msg), 0,
                       static_cast<PacketReliability>(3), static_cast<PacketPriority>(1));
  }
  return;
}

/* 取实体 +0x468 槽并在非零时转交模型动作上报. */
void paDispatchModelAni(PlayerControl *player, int32_t animalType)
{
  uintptr_t const target = static_cast<uintptr_t>(
      reinterpret_cast<ClientPlayer_fields *>(player)->f_0468);
  if (target == 0) {
    return;
  }
  int32_t const uin = static_cast<int32_t>(player->getUin());
  paSendSetPlayerModelAni(player, static_cast<int32_t>(target), uin, animalType, 0);
  return;
}

}  // namespace

PlayerAnimation::PlayerAnimation()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
}

PlayerAnimation::PlayerAnimation(PlayerControl* a1)
{
}

// ---- ~PlayerAnimation @ 0x0096d0fc ----
PlayerAnimation::~PlayerAnimation()
{
  return;
}

// ---- isPerformingFireGun @ 0x0096d11c
// 头签名为 void,原库 r0 返回槽未回传; 内部按 CameraModel::hasAnimPlaying 判定.
void PlayerAnimation::isPerformingFireGun()
{
  PlayerControl *const player = reinterpret_cast<PlayerControl *>(
      static_cast<uintptr_t>(f0000_ptr));
  if (player == 0) {
    return;
  }
  if (player->fld_0x610_u32() != 0) {
    return;
  }
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  uintptr_t const gunDef = static_cast<uintptr_t>(defs->getGunDef((int)player->getCurToolID()));
  CameraModel *const cam = reinterpret_cast<CameraModel *>(
      static_cast<uintptr_t>(f0004_u32));
  if (gunDef == 0 || cam == 0) {
    return;
  }
  (void)cam->hasAnimPlaying(*reinterpret_cast<int32_t *>(gunDef + 0x90));
}

// ---- performActionIdle @ 0096d118
void PlayerAnimation::performActionIdle()
{
  return;
  return;
}

// ---- performArrowAttackReady @ 0x0096d394 ----
void PlayerAnimation::performArrowAttackReady()
{
  PlayerControl *const player = reinterpret_cast<PlayerControl *>(
      static_cast<uintptr_t>(f0000_ptr));
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  int32_t const toolId = static_cast<int32_t>(player->getCurToolID());
  uintptr_t const toolDef = static_cast<uintptr_t>(
      static_cast<uint32_t>(defs->getToolDef(toolId)));
  int32_t const skillId = static_cast<int32_t>(player->getCurItemSkillID());
  uintptr_t const skillDef = static_cast<uintptr_t>(
      static_cast<uint32_t>(defs->getItemSkillDef(skillId)));
  if (skillDef == 0 && toolDef == 0) {
    return;
  }
  if (player->fld_0x610_u32() == 0) {
    if (skillDef != 0 && skillId != 0) {
      int32_t const anim = *reinterpret_cast<int32_t *>(skillDef + 0x44);
      if (anim != 0) {
        CameraModel *const cam = reinterpret_cast<CameraModel *>(
            static_cast<uintptr_t>(f0004_u32));
        cam->playHandAnim(anim);
        goto dispatch;
      }
    }
    if (toolDef != 0) {
      int32_t const handAnim = *reinterpret_cast<int32_t *>(toolDef + 0x144);
      if (handAnim > 0) {
        CameraModel *const cam = reinterpret_cast<CameraModel *>(
            static_cast<uintptr_t>(f0004_u32));
        cam->playHandAnim(handAnim);
      }
      int32_t const itemAnim = *reinterpret_cast<int32_t *>(toolDef + 0x150);
      if (itemAnim > 0) {
        CameraModel *const cam = reinterpret_cast<CameraModel *>(
            static_cast<uintptr_t>(f0004_u32));
        cam->playItemAnim(itemAnim);
      }
    }
  }
dispatch:
  if (player->getCurItemSkillID() == 0) {
    player->playToolEffect(2, true);
    player->playToolSound(2, false);
    player->playToolEffect(3, false);
    player->playToolSound(3, true);
  }
  paDispatchModelAni(player, 2);
  return;
}

// ---- performArrowAttackShoot @ 0x0096d488 ----
void PlayerAnimation::performArrowAttackShoot()
{
  PlayerControl *const player = reinterpret_cast<PlayerControl *>(
      static_cast<uintptr_t>(f0000_ptr));
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  int32_t const toolId = static_cast<int32_t>(player->getCurToolID());
  uintptr_t const toolDef = static_cast<uintptr_t>(
      static_cast<uint32_t>(defs->getToolDef(toolId)));
  int32_t const skillId = static_cast<int32_t>(player->getCurItemSkillID());
  uintptr_t const skillDef = static_cast<uintptr_t>(
      static_cast<uint32_t>(defs->getItemSkillDef(skillId)));
  if (skillDef == 0 && toolDef == 0) {
    return;
  }
  if (player->fld_0x610_u32() == 0) {
    if (skillDef != 0 && skillId != 0) {
      int32_t const anim = *reinterpret_cast<int32_t *>(skillDef + 0x48);
      if (anim != 0) {
        CameraModel *const cam = reinterpret_cast<CameraModel *>(
            static_cast<uintptr_t>(f0004_u32));
        cam->playHandAnim(anim);
        goto dispatch;
      }
    }
    if (toolDef != 0) {
      CameraModel *const cam = reinterpret_cast<CameraModel *>(
          static_cast<uintptr_t>(f0004_u32));
      if (*reinterpret_cast<int32_t *>(toolDef + 0x1e8) > 0) {
        cam->switchItemMode(0);
      }
      int32_t v = *reinterpret_cast<int32_t *>(toolDef + 0x144);
      if (v > 0) {
        cam->stopHandAnim(v);
      }
      v = *reinterpret_cast<int32_t *>(toolDef + 0x148);
      if (v > 0) {
        cam->playHandAnim(v);
      }
      v = *reinterpret_cast<int32_t *>(toolDef + 0x150);
      if (v > 0) {
        cam->stopItemAnim(v);
      }
      v = *reinterpret_cast<int32_t *>(toolDef + 0x154);
      if (v > 0) {
        cam->playItemAnim(v);
      }
      player->playToolEffect(5, true);
    }
  }
dispatch:
  paDispatchModelAni(player, 3);
  return;
}

float PlayerAnimation::performArrowAttackStart()
{
  return 0.0f;
}

void PlayerAnimation::performChargeCancel(int arg0)
{
  auto_0096d6f4((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

// ---- performChargeDigReady @ 0096d114
void PlayerAnimation::performChargeDigReady()
{
  return;
  return;
}

// ---- performChargeDigShoot @ 0x0096d630 ----
void PlayerAnimation::performChargeDigShoot()
{
  PlayerControl *const player = reinterpret_cast<PlayerControl *>(
      static_cast<uintptr_t>(f0000_ptr));
  if (player->fld_0x610_u32() == 0) {
    DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
    int32_t const toolId = static_cast<int32_t>(player->getCurToolID());
    uintptr_t const toolDef = static_cast<uintptr_t>(
        static_cast<uint32_t>(defs->getToolDef(toolId)));
    int32_t const skillId = static_cast<int32_t>(player->getCurItemSkillID());
    uintptr_t const skillDef = static_cast<uintptr_t>(
        static_cast<uint32_t>(defs->getItemSkillDef(skillId)));
    if (skillDef != 0 || toolDef != 0) {
      if (skillDef != 0 && skillId != 0) {
        int32_t const handAnim = *reinterpret_cast<int32_t *>(skillDef + 0x44);
        if (handAnim != 0) {
          int32_t const handAnim2 = *reinterpret_cast<int32_t *>(skillDef + 0x48);
          if (handAnim2 != 0) {
            CameraModel *const cam = reinterpret_cast<CameraModel *>(
                static_cast<uintptr_t>(f0004_u32));
            cam->playHandAnim(handAnim);
            cam->playHandAnim(handAnim2);
            goto dispatch;
          }
        }
      }
      if (toolDef != 0) {
        CameraModel *const cam = reinterpret_cast<CameraModel *>(
            static_cast<uintptr_t>(f0004_u32));
        int32_t v = *reinterpret_cast<int32_t *>(toolDef + 0x144);
        if (v > 0) {
          cam->stopHandAnim(v);
        }
        v = *reinterpret_cast<int32_t *>(toolDef + 0x148);
        if (v > 0) {
          cam->playHandAnim(v);
        }
      }
    }
  }
dispatch:
  paDispatchModelAni(player, 6);
  return;
}

// ---- performChargeDigStart @ 0x0096d570 ----
void PlayerAnimation::performChargeDigStart()
{
  PlayerControl *const player = reinterpret_cast<PlayerControl *>(
      static_cast<uintptr_t>(f0000_ptr));
  if (player->fld_0x610_u32() == 0) {
    DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
    int32_t const toolId = static_cast<int32_t>(player->getCurToolID());
    uintptr_t const toolDef = static_cast<uintptr_t>(
        static_cast<uint32_t>(defs->getToolDef(toolId)));
    int32_t const skillId = static_cast<int32_t>(player->getCurItemSkillID());
    uintptr_t const skillDef = static_cast<uintptr_t>(
        static_cast<uint32_t>(defs->getItemSkillDef(skillId)));
    if (skillDef != 0 || toolDef != 0) {
      if (skillDef != 0 && skillId != 0) {
        int32_t const handAnim = *reinterpret_cast<int32_t *>(skillDef + 0x40);
        if (handAnim != 0) {
          int32_t const handAnim2 = *reinterpret_cast<int32_t *>(skillDef + 0x48);
          if (handAnim2 > 0) {
            CameraModel *const cam = reinterpret_cast<CameraModel *>(
                static_cast<uintptr_t>(f0004_u32));
            cam->playHandAnim(handAnim);
            cam->playHandAnim(handAnim2);
            goto dispatch;
          }
        }
      }
      if (toolDef != 0) {
        CameraModel *const cam = reinterpret_cast<CameraModel *>(
            static_cast<uintptr_t>(f0004_u32));
        int32_t v = *reinterpret_cast<int32_t *>(toolDef + 0x140);
        if (v > 0) {
          cam->playHandAnim(v);
        }
        v = *reinterpret_cast<int32_t *>(toolDef + 0x144);
        if (v > 0) {
          cam->playHandAnim(v);
        }
      }
    }
  }
dispatch:
  paDispatchModelAni(player, 4);
  return;
}

void PlayerAnimation::performDig(DIG_METHOD_T arg0)
{
  auto_0096da78((int *)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void PlayerAnimation::performEat()
{
  PlayerControl *const player = reinterpret_cast<PlayerControl *>(
      static_cast<uintptr_t>(f0000_ptr));
  if (player != 0 && player->fld_0x610_u32() == 0) {
    CameraModel *const cam = reinterpret_cast<CameraModel *>(
        static_cast<uintptr_t>(f0004_u32));
    if (cam != 0) {
      cam->playHandAnim(0x18af6);
    }
  }
  paDispatchModelAni(player, 0xe);
}

void PlayerAnimation::performFireGun()
{
  PlayerControl *const player = reinterpret_cast<PlayerControl *>(
      static_cast<uintptr_t>(f0000_ptr));
  if (player == 0) {
    return;
  }
  if (player->fld_0x610_u32() == 0) {
    DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
    uintptr_t const gunDef = static_cast<uintptr_t>(defs->getGunDef((int)player->getCurToolID()));
    CameraModel *const cam = reinterpret_cast<CameraModel *>(
        static_cast<uintptr_t>(f0004_u32));
    if (gunDef != 0 && cam != 0) {
      cam->stopHandAnim(0x18aec);
      cam->stopHandAnim(*reinterpret_cast<int32_t *>(gunDef + 0x94));
      cam->stopHandAnim(*reinterpret_cast<int32_t *>(gunDef + 0xa4));
      cam->playHandAnim(*reinterpret_cast<int32_t *>(gunDef + 0x90));
    }
  }
  paDispatchModelAni(player, 0xa);
}

// ---- performGravityGun @ 0x0096d164 ----
void PlayerAnimation::performGravityGun(bool active)
{
  PlayerControl *const player = reinterpret_cast<PlayerControl *>(
      static_cast<uintptr_t>(f0000_ptr));
  if (player == 0) {
    return;
  }
  uint32_t const state = player->fld_0x610_u32();
  if (state != 0) {
    if ((state & ~2u) != 1u) {
      return;
    }
  } else {
    CameraModel *const cam = reinterpret_cast<CameraModel *>(
        static_cast<uintptr_t>(f0004_u32));
    if (cam == 0) {
      return;
    }
    if (active) {
      if (cam->hasToolAnimPlaying(kPlayerAnimIdB) == 0) {
        cam->stopItemAnim(kPlayerAnimIdA);
        cam->playItemAnim(kPlayerAnimIdB);
      }
    } else {
      if (cam->hasToolAnimPlaying(kPlayerAnimIdA) == 0) {
        cam->stopItemAnim(kPlayerAnimIdB);
        cam->playItemAnim(kPlayerAnimIdA);
      }
    }
    PlayerControl *const player2 = reinterpret_cast<PlayerControl *>(
        static_cast<uintptr_t>(f0000_ptr));
    if (player2 == 0) {
      return;
    }
    uint32_t const state2 = player2->fld_0x610_u32();
    if (state2 == 0 || (state2 & ~2u) != 1u) {
      return;
    }
  }
  ActorBody *const body = reinterpret_cast<ActorBody *>(
      static_cast<uintptr_t>(f0008_u32));
  if (body == 0) {
    return;
  }
  if (active) {
    if (body->hasWeaponAnimPlaying(kPlayerAnimIdB) == 0) {
      body->stopWeaponAnim(kPlayerAnimIdA);
      body->playWeaponAnim(kPlayerAnimIdB);
    }
  } else {
    if (body->hasWeaponAnimPlaying(kPlayerAnimIdA) == 0) {
      body->stopWeaponAnim(kPlayerAnimIdB);
      body->playWeaponAnim(kPlayerAnimIdA);
    }
  }
  return;
}

void PlayerAnimation::performIdle()
{
  auto_0096d7b8((int *)((uintptr_t)this));
}

void PlayerAnimation::performPullingGun()
{
  PlayerControl *const player = reinterpret_cast<PlayerControl *>(
      static_cast<uintptr_t>(f0000_ptr));
  if (player == 0) {
    return;
  }
  if (player->fld_0x610_u32() == 0) {
    DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
    uintptr_t const gunDef = static_cast<uintptr_t>(defs->getGunDef((int)player->getCurToolID()));
    CameraModel *const cam = reinterpret_cast<CameraModel *>(
        static_cast<uintptr_t>(f0004_u32));
    if (gunDef != 0 && cam != 0) {
      cam->stopHandAnim(0x18aec);
      cam->stopHandAnim(*reinterpret_cast<int32_t *>(gunDef + 0x8c));
      cam->stopHandAnim(*reinterpret_cast<int32_t *>(gunDef + 0x94));
      cam->stopHandAnim(*reinterpret_cast<int32_t *>(gunDef + 0x90));
      cam->playHandAnim(*reinterpret_cast<int32_t *>(gunDef + 0xa4));
    }
  }
  paDispatchModelAni(player, 0xc);
}

void PlayerAnimation::performReloadGun()
{
  PlayerControl *const player = reinterpret_cast<PlayerControl *>(
      static_cast<uintptr_t>(f0000_ptr));
  if (player == 0) {
    return;
  }
  if (player->fld_0x610_u32() == 0) {
    DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
    uintptr_t const gunDef = static_cast<uintptr_t>(defs->getGunDef((int)player->getCurToolID()));
    CameraModel *const cam = reinterpret_cast<CameraModel *>(
        static_cast<uintptr_t>(f0004_u32));
    if (gunDef != 0 && cam != 0) {
      cam->stopHandAnim(0x18aec);
      cam->stopHandAnim(*reinterpret_cast<int32_t *>(gunDef + 0x90));
      cam->stopHandAnim(*reinterpret_cast<int32_t *>(gunDef + 0x8c));
      cam->stopHandAnim(*reinterpret_cast<int32_t *>(gunDef + 0xa4));
      cam->playHandAnim(*reinterpret_cast<int32_t *>(gunDef + 0x94));
    }
  }
  paDispatchModelAni(player, 0xb);
}

// ---- refresh @ 0x0096d100 ----
void PlayerAnimation::refresh()
{
  (*(uint32_t *)((char *)this + 0x04)) = (*(uint32_t *)((uintptr_t)(*(uint32_t *)((char *)this + 0x00)) + 0x6ec));
  (*(uint32_t *)((char *)this + 0x08)) = (*(uint32_t *)((uintptr_t)(*(uint32_t *)((char *)this + 0x00)) + 0x70));
  return;
}

static_assert(sizeof(PlayerAnimation_layout32) == 112, "sizeof mismatch for PlayerAnimation");
static_assert(offsetof(PlayerAnimation_layout32, f0000_ptr) == 0, "offset mismatch");
static_assert(offsetof(PlayerAnimation_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PlayerAnimation_layout32, f0008_u32) == 8, "offset mismatch");


static void auto_0096d6f4(int *param_1, undefined4 param_2){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = *param_1;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x610) != 0)) goto code_r0x0096d710;
  puVar4 = *(undefined4 **)(iRam0096d7b0 + 0x96d73c);
  iVar3 = FUN_00ad3fb0(*puVar4);
  iVar5 = func_0x00943664(*param_1);
  iVar2 = func_0x00aea750(*puVar4,iVar5);
  if ((iVar2 == 0) && (iVar3 == 0)) {
    return;
  }
  if (((iVar2 == 0) || (iVar5 == 0)) || (*(int *)(iVar2 + 0x44) == 0)) {
    if (0 < *(int *)(iVar3 + 0x144)) {
      if (param_1[1] == 0) goto code_r0x0096d7a0;
      func_0x00ddebe0();
    }
    if (0 < *(int *)(iVar3 + 0x150)) {
      if (param_1[1] == 0) goto code_r0x0096d7a0;
      func_0x00ddec18();
    }
code_r0x0096d794:
    if (param_1[1] != 0) {
      func_0x00ddebc0(param_1[1],uRam0096d7b4);
    }
  }
  else if (param_1[1] != 0) {
    func_0x00ddebe0();
    goto code_r0x0096d794;
  }
code_r0x0096d7a0:
  iVar3 = *param_1;
code_r0x0096d710:
  iVar5 = *(int *)(iVar3 + 0x468);
  if (iVar5 != 0) {
    uVar1 = func_0x0093eff8(iVar3);
    func_0x0096d224(iVar3,iVar5,uVar1,7,param_2);
  }
  return;
}





static void auto_0096da78(int *param_1, int param_2){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    return;
  }
  uVar3 = **(undefined4 **)(iRam0096db30 + 0x96da8a);
  uVar1 = func_0x009430e8(*param_1);
  iVar2 = FUN_00ad3fb0(uVar3,uVar1);
  iVar4 = *param_1;
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x610) != 0)) {
    if (iVar2 == 0) {
code_r0x0096dae4:
      iVar2 = iRam0096db34;
    }
    else {
      if (param_2 == 0) {
        iVar2 = *(int *)(iVar2 + 0x15c);
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x164);
      }
      if (iVar2 == 0) goto code_r0x0096dae4;
    }
    if (*(int *)(iVar4 + 0x70) == 0) goto code_r0x0096dafa;
    FUN_00cdf104(*(int *)(iVar4 + 0x70),iVar2,0xffffffff);
    iVar4 = *param_1;
  }
  else {
    if (iVar2 == 0) {
code_r0x0096db24:
      iVar2 = iRam0096db38;
    }
    else {
      if (param_2 == 0) {
        iVar2 = *(int *)(iVar2 + 0x13c);
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x148);
      }
      if (iVar2 == 0) goto code_r0x0096db24;
    }
    if (param_1[1] == 0) goto code_r0x0096dafa;
    func_0x00ddebc0(param_1[1],iVar2);
    iVar4 = *param_1;
  }
  if (iVar4 == 0) {
    return;
  }
code_r0x0096dafa:
  iVar2 = *(int *)(iVar4 + 0x468);
  if (iVar2 != 0) {
    uVar1 = func_0x0093eff8(iVar4);
    func_0x0096d224(iVar4,iVar2,uVar1,0xd,param_2);
  }
  return;
}





static void auto_0096d7b8(int *param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar3 = *param_1;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x610) != 0)) {
    if (param_1[1] == 0) goto code_r0x0096d834;
    iVar3 = func_0x00d53058(iVar3);
    if (iVar3 != 0) {
      iVar3 = param_1[1];
      goto code_r0x0096d86e;
    }
  }
  else {
    puVar4 = *(undefined4 **)(iRam0096d8b4 + 0x96d7d6);
    uVar5 = *puVar4;
    uVar1 = func_0x009430e8(iVar3);
    iVar3 = func_0x00ad3288(uVar5,uVar1);
    if (iVar3 == 0) {
      iVar3 = param_1[1];
      if (iVar3 != 0) {
code_r0x0096d86e:
        func_0x00ddebc0(iVar3,uRam0096d8b8);
        iVar3 = *param_1;
        goto code_r0x0096d834;
      }
    }
    else {
      uVar5 = *puVar4;
      uVar1 = func_0x009430e8(*param_1);
      iVar3 = func_0x00ad3288(uVar5,uVar1);
      iVar2 = func_0x00d53058(*param_1);
      if (iVar2 == 0) {
        if ((iVar3 != 0) && (param_1[1] != 0)) {
          func_0x00ddebe0(param_1[1],uRam0096d8b8);
          func_0x00ddebe0(param_1[1],*(undefined4 *)(iVar3 + 0x90));
          func_0x00ddebe0(param_1[1],*(undefined4 *)(iVar3 + 0x94));
          func_0x00ddebc0(param_1[1],*(undefined4 *)(iVar3 + 0x8c));
          iVar3 = *param_1;
          goto code_r0x0096d834;
        }
      }
      else if ((iVar3 != 0) && (param_1[1] != 0)) {
        func_0x00ddebe0(param_1[1],*(undefined4 *)(iVar3 + 0x90));
        func_0x00ddebe0(param_1[1],*(undefined4 *)(iVar3 + 0x94));
        func_0x00ddebe0(param_1[1],*(undefined4 *)(iVar3 + 0x8c));
        func_0x00ddebc0(param_1[1],uRam0096d8b8);
        iVar3 = *param_1;
        goto code_r0x0096d834;
      }
    }
  }
  iVar3 = *param_1;
code_r0x0096d834:
  if ((iVar3 != 0) && (iVar2 = *(int *)(iVar3 + 0x468), iVar2 != 0)) {
    uVar1 = func_0x0093eff8(iVar3);
    func_0x0096d224(iVar3,iVar2,uVar1,9,0);
  }
  return;
}



