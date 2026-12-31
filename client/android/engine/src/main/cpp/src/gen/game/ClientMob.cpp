/* class: ClientMob */
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActor.h"
#include "gen/fullrt.h"
#include "common/stubs.h"
#include "gen/game/AIWizardProjectileAttack.h"
#include "gen/game/AIGhostBombAttack.h"
#include "gen/game/AIGhostIceAttack.h"
#include "gen/game/AIGhostBumpAttack.h"
#include "gen/game/AILayEggs.h"
#include "gen/game/AITempt.h"
#include "gen/game/AIProjectileAttack.h"
#include "gen/game/AIArrowAttack.h"
#include "gen/game/_rebuild32.h"
#include "gen/gnustl_abi.h"
#include "gen/game/NavigationPath.h"
#include "gen/data/jsonxx_Array.h"
#include "gen/data/jsonxx_Object.h"
#include "gen/th_abi.h"
#include "gen/game/ActorBody.h"
#include "gen/game/ActorLiving.h"
#include "game/AIBase.h"
#include "gen/physics/AITask.h"
#include "gen/game/AIBegEx.h"
#include "gen/game/AIFishBeg.h"
#include "gen/game/AIFlyAttack.h"
#include "gen/game/AIFlyBeg.h"
#include "gen/game/AIMate.h"
#include "gen/game/AIPanic.h"
#include "gen/game/AIRandomFly.h"
#include "gen/game/AIRandomSwim.h"
#include "gen/game/AIWizardAttack.h"
#include "gen/game/AIWizardFly.h"
#include "gen/game/AIAtk.h"
#include "gen/game/AIAttractBlock.h"
#include "gen/game/AIBananaFan.h"
#include "gen/game/AIBananaFanTamed.h"
#include "gen/game/AIBeg.h"
#include "gen/game/AIBreakDoor.h"
#include "gen/game/AIBumpAttack.h"
#include "gen/game/AICeilingAtk.h"
#include "gen/game/AIClimbTree.h"
#include "gen/game/AIClosestDance.h"
#include "gen/game/AICombine.h"
#include "gen/game/AICraftItem.h"
#include "gen/game/AIDigBlock.h"
#include "gen/game/AIDissolvedByItem.h"
#include "gen/game/AIEatFeedBlock.h"
#include "gen/game/AIEatFlower.h"
#include "gen/game/AIEatFood.h"
#include "gen/game/AIEatLeaf.h"
#include "gen/game/AIEatThenMutate.h"
#include "gen/game/AIEvade.h"
#include "gen/game/AIFearItem.h"
#include "gen/game/AIFearPlayer.h"
#include "gen/game/AIFishAttack.h"
#include "gen/game/AIFlyLoveBlock.h"
#include "gen/game/AIFollowDirection.h"
#include "gen/game/AIFollowOwner.h"
#include "gen/game/AIGetSpecialAttackattr.h"
#include "gen/game/AIHatch.h"
#include "gen/game/AIHoldMonster.h"
#include "gen/game/AIHunger.h"
#include "gen/game/AIItemPanic.h"
#include "gen/game/AIKickAway.h"
#include "gen/game/AILayEggInNest.h"
#include "gen/game/AILeapAtTarget.h"
#include "gen/game/AILeopardAtk.h"
#include "gen/game/AILookIdle.h"
#include "gen/game/AILoveBlock.h"
#include "gen/game/AIMakeTrouble.h"
#include "gen/game/AIMutateFly.h"
#include "gen/game/AIMutateTarget.h"
#include "gen/game/AINpcSleep.h"
#include "gen/game/AIPanicBuff.h"
#include "gen/game/AIPatrolOnBlock.h"
#include "gen/game/AIPetDanceToPlayer.h"
#include "gen/game/AIPetFollowOwner.h"
#include "gen/game/AIPetPlayToPlayer.h"
#include "gen/game/AIPetWander.h"
#include "gen/game/AIPickupItem.h"
#include "gen/game/AIPlant.h"
#include "gen/game/AIPlayerPanic.h"
#include "gen/game/AIPosWander.h"
#include "gen/game/AIRanchWander.h"
#include "gen/game/AISeparatePanic.h"
#include "stubs.h"

// AUTO_CLIENTMOB_GLOBS
static uintptr_t iRam006807bc = 0;
static uintptr_t iRam006807c0 = 0;
static uintptr_t iRam006807c4 = 0;
static uintptr_t iRam006807c8 = 0;
static uintptr_t iRam006807cc = 0;
static uintptr_t iRam006807d0 = 0;
static uintptr_t iRam006807d4 = 0;
static uintptr_t iRam006807d8 = 0;
static uintptr_t iRam006807dc = 0;
static uintptr_t iRam006807e0 = 0;
static uintptr_t iRam006807e8 = 0;
static uintptr_t iRam00680f4c = 0;
static uintptr_t iRam00680f54 = 0;
static uintptr_t iRam00680f68 = 0;
static uintptr_t iRam00681490 = 0;
static uintptr_t iRam00681494 = 0;
static uintptr_t iRam00681498 = 0;
static uintptr_t iRam0068149c = 0;
static uintptr_t iRam006814a0 = 0;
static uintptr_t iRam006814a4 = 0;
static uintptr_t iRam006814a8 = 0;
static uintptr_t iRam006814ac = 0;
static uintptr_t iRam006814b0 = 0;
static uintptr_t iRam006814b4 = 0;
static uintptr_t iRam006814b8 = 0;
static uintptr_t iRam006814bc = 0;
static uintptr_t iRam006814c0 = 0;
static uintptr_t iRam006814c4 = 0;
static uintptr_t iRam006814c8 = 0;
static uintptr_t iRam00681a8c = 0;
static uintptr_t iRam00681a90 = 0;
static uintptr_t iRam00681a94 = 0;
static uintptr_t iRam00681a98 = 0;
static uintptr_t iRam00681a9c = 0;
static uintptr_t iRam00681aa0 = 0;
static uintptr_t iRam00681aa4 = 0;
static uintptr_t iRam00681aa8 = 0;
static uintptr_t iRam00681c04 = 0;
static uintptr_t iRam00683444 = 0;
static uintptr_t iRam00683448 = 0;
static uintptr_t iRam00683878 = 0;
static uintptr_t iRam006840dc = 0;
static uintptr_t iRam006840e0 = 0;
static uintptr_t iRam006840e4 = 0;
static uintptr_t iRam006840e8 = 0;
static uintptr_t iRam006840ec = 0;
static uintptr_t iRam006840f0 = 0;
static uintptr_t iRam006840f4 = 0;
static uintptr_t iRam006840f8 = 0;
static uintptr_t iRam006840fc = 0;
static uintptr_t iRam00684238 = 0;
static uintptr_t iRam0068423c = 0;
static uintptr_t iRam00684240 = 0;
static uintptr_t iRam00684244 = 0;
static uintptr_t iRam006872a8 = 0;
static uintptr_t iRam006872ac = 0;
static uintptr_t iRam006874b8 = 0;
static uintptr_t iRam006874bc = 0;
static uintptr_t iRam006874c0 = 0;
static uintptr_t iRam006874c4 = 0;
static uintptr_t iRam006874c8 = 0;
static uintptr_t iRam006874d4 = 0;
static uintptr_t iRam006874d8 = 0;
static uintptr_t iRam00687858 = 0;
static uintptr_t iRam0068785c = 0;
static uintptr_t iRam00687864 = 0;
static uintptr_t iRam00687868 = 0;
static uintptr_t iRam0068786c = 0;
static uintptr_t iRam00687870 = 0;
static uintptr_t iRam00687874 = 0;
static uintptr_t iRam00687878 = 0;
static uintptr_t iRam0068787c = 0;
static uintptr_t iRam00687880 = 0;
static uintptr_t iRam00687888 = 0;
static uintptr_t iRam0068788c = 0;
static uintptr_t iRam00687890 = 0;
static uintptr_t iRam00687894 = 0;
static uintptr_t iRam00687898 = 0;
static uintptr_t iRam00687b30 = 0;
static uintptr_t iRam00687b34 = 0;
static uintptr_t iRam00687b38 = 0;
static uintptr_t iRam00687b3c = 0;
static uintptr_t iRam00687b40 = 0;
static uintptr_t iRam00687b44 = 0;
static uintptr_t iRam00687b48 = 0;
static uintptr_t iRam00687b4c = 0;
static uintptr_t iRam00687b5c = 0;
static uintptr_t iRam00687b60 = 0;
static uintptr_t iRam00687b64 = 0;
static uintptr_t iRam00687b68 = 0;
static uintptr_t iRam00687b6c = 0;
static uintptr_t iRam00687b70 = 0;
static uintptr_t iRam00687b74 = 0;
static uintptr_t iRam00687c9c = 0;
static uintptr_t iRam00687ca4 = 0;
static uintptr_t iRam00687ca8 = 0;
static uintptr_t iRam00687cac = 0;
static uintptr_t iRam00687cb0 = 0;
static uintptr_t iRam00687cb4 = 0;
static uintptr_t iRam00687d90 = 0;
static uintptr_t iRam00687d98 = 0;
static uintptr_t iRam00687d9c = 0;
static uintptr_t iRam00687da0 = 0;
static uintptr_t iRam00687da4 = 0;
static uintptr_t iRam00687da8 = 0;
static uintptr_t iRam00687fd0 = 0;
static uintptr_t iRam00687fd4 = 0;
static uintptr_t iRam00687fd8 = 0;
static uintptr_t iRam00687fdc = 0;
static uintptr_t iRam00687fe0 = 0;
static uintptr_t iRam00687fec = 0;
static uintptr_t iRam00687ff0 = 0;
static uintptr_t iRam00687ff4 = 0;
static uintptr_t iRam00687ff8 = 0;
static uintptr_t iRam00688000 = 0;
static uintptr_t iRam00688004 = 0;
static uintptr_t iRam006880ac = 0;
static uintptr_t iRam006880b4 = 0;
static uintptr_t iRam006880b8 = 0;
static uintptr_t iRam0068a0f8 = 0;
static uintptr_t iRam0068a0fc = 0;
static uintptr_t iRam0068a100 = 0;
static uintptr_t iRam0068a104 = 0;
static uintptr_t iRam0068a488 = 0;
static uintptr_t iRam0068a48c = 0;
static uintptr_t iRam0068a490 = 0;
static uintptr_t iRam0068a494 = 0;
static uintptr_t iRam0068a498 = 0;
static uintptr_t iRam0068a49c = 0;
static uintptr_t iRam0068a4a0 = 0;
static uintptr_t iRam0068a4a4 = 0;
static uintptr_t iRam0068a4a8 = 0;
static uintptr_t iRam0068a4ac = 0;
static uintptr_t iRam0068a4b0 = 0;
static uintptr_t iRam0068a4b4 = 0;
static uintptr_t iRam0068a858 = 0;
static uintptr_t iRam0068a85c = 0;
static uintptr_t iRam0068a860 = 0;
static uintptr_t iRam0068a864 = 0;
static uintptr_t iRam0068a868 = 0;
static uintptr_t iRam0068a86c = 0;
static uintptr_t iRam0068a870 = 0;
static uintptr_t iRam0068a96c = 0;
static uintptr_t iRam0068a970 = 0;
static uintptr_t iRam0069bc08 = 0;
static uintptr_t iRam0069bc10 = 0;
static uintptr_t iRam0069c014 = 0;
static uintptr_t iRam0069c018 = 0;
static uintptr_t iRam0069c01c = 0;
static uintptr_t iRam0069c020 = 0;
static uintptr_t iRam0069c024 = 0;
static uintptr_t iRam0069c028 = 0;
static uintptr_t iRam0069c02c = 0;
static uintptr_t iRam0069c030 = 0;
static uintptr_t iRam0069c038 = 0;
static uintptr_t iRam0069c03c = 0;
static uintptr_t iRam0069c3cc = 0;
static uintptr_t iRam0069c3d0 = 0;
static uintptr_t iRam0069c3d4 = 0;
static uintptr_t iRam0069c3d8 = 0;
static uintptr_t iRam0069c3dc = 0;
static uintptr_t iRam0069c3e0 = 0;
static uintptr_t iRam0069c3e4 = 0;
static uintptr_t iRam0069c3e8 = 0;
static uintptr_t iRam0069c3ec = 0;
static uintptr_t iRam0069c664 = 0;
static uintptr_t iRam0069c668 = 0;
static uintptr_t iRam0069c66c = 0;
static uintptr_t iRam0069c670 = 0;
static uintptr_t iRam0069c674 = 0;
static uintptr_t iRam0069c9c4 = 0;
static uintptr_t iRam0069c9c8 = 0;
static uintptr_t iRam0069c9cc = 0;
static uintptr_t iRam0069c9d0 = 0;
static uintptr_t iRam0069c9d4 = 0;
static uintptr_t iRam0069cd48 = 0;
static uintptr_t iRam0069cd4c = 0;
static uintptr_t iRam0069cd50 = 0;
static uintptr_t iRam0069d52c = 0;
static uintptr_t iRam0069d534 = 0;
static uintptr_t iRam0069d620 = 0;
static uintptr_t iRam0069d624 = 0;
static uintptr_t iRam0069d628 = 0;
static uintptr_t iRam0069d62c = 0;
static uintptr_t iRam0069dfe4 = 0;
static uintptr_t iRam0069dfec = 0;
static uintptr_t uRam006807e4 = 0;
static uintptr_t uRam00680f58 = 0;
static uintptr_t uRam006874cc = 0;
static uintptr_t uRam006874d0 = 0;
static uintptr_t uRam00687860 = 0;
static uintptr_t uRam00687884 = 0;
static uintptr_t uRam006878e4 = 0;
static uintptr_t uRam006878e8 = 0;
static uintptr_t uRam00687b50 = 0;
static uintptr_t uRam00687b54 = 0;
static uintptr_t uRam00687b58 = 0;
static uintptr_t uRam00687ca0 = 0;
static uintptr_t uRam00687d94 = 0;
static uintptr_t uRam00687fe4 = 0;
static uintptr_t uRam00687fe8 = 0;
static uintptr_t uRam00687ffc = 0;
static uintptr_t uRam00688008 = 0;
static uintptr_t uRam0068800c = 0;
static uintptr_t uRam006880b0 = 0;
static uintptr_t uRam0069bc0c = 0;
static uintptr_t uRam0069bc14 = 0;
static uintptr_t uRam0069c034 = 0;
static uintptr_t uRam0069d530 = 0;
static uintptr_t uRam0069dfe8 = 0;
// AUTO_FIX_GLOBALS
static uintptr_t iRam00680f28 = 0;
static uintptr_t iRam00680f2c = 0;
static uintptr_t iRam00680f30 = 0;
static uintptr_t iRam00680f34 = 0;
static uintptr_t iRam00680f38 = 0;
static uintptr_t iRam00680f3c = 0;
static uintptr_t iRam00680f40 = 0;
static uintptr_t iRam00680f44 = 0;
static uintptr_t iRam00680f48 = 0;
static uintptr_t iRam00680f5c = 0;
static uintptr_t iRam00680f60 = 0;
static uintptr_t iRam00680f64 = 0;
static uintptr_t iRam00680f6c = 0;
static uintptr_t iRam00680f74 = 0;
static uintptr_t iRam00680f78 = 0;
static uintptr_t iRam00680f7c = 0;
// AUTO_COMPAT2_DEFS
static uintptr_t iRam00680f10 = 0;
static uintptr_t iRam00680f14 = 0;
static uintptr_t iRam00680f18 = 0;
static uintptr_t iRam00680f1c = 0;
static uintptr_t iRam00680f20 = 0;
static uintptr_t iRam00680f24 = 0;
static uintptr_t iRam00680f50 = 0;
static uintptr_t iRam00680f70 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif
#include "gen/game/AISitBlock.h"
#include "gen/game/AISitbyItem.h"
#include "gen/game/AISpecialAct.h"
#include "gen/game/AIStoreItem.h"
#include "gen/game/AITakeItem.h"
#include "gen/game/AITargetFollowingPlayer.h"
#include "gen/game/AITargetHurtee.h"
#include "gen/game/AITargetNearest.h"
#include "gen/game/AITargetNonTamed.h"
#include "gen/game/AITargetOwnerHurtee.h"
#include "gen/game/AITargetOwnerHurter.h"
#include "gen/game/AITargetSpecificEntity.h"
#include "gen/game/AIThief.h"
#include "gen/game/AIWander.h"
#include "gen/game/AIWarning.h"
#include "gen/game/AIWatchClosest.h"
#include "gen/game/AIBoom.h"
#include "gen/game/AIEatGrass.h"
#include "gen/game/AIFleeSun.h"
#include "gen/game/AIFollowParent.h"
#include "gen/game/AIGoCeiling.h"
#include "gen/game/AIHungry.h"
#include "gen/game/AILoggerHeads.h"
#include "gen/game/AIMilking.h"
#include "gen/game/AIMoveTowardsRestriction.h"
#include "gen/game/AIRestrictSun.h"
#include "gen/game/AIRideHorse.h"
#include "gen/game/AISavageSleep.h"
#include "gen/game/AISeparate.h"
#include "gen/game/AISit.h"
#include "gen/game/AISleep.h"
#include "gen/game/AISwimming.h"
#include "gen/game/AITargetScream.h"
#include "gen/game/AIToppleOver.h"
#include "gen/game/AITransfiguration.h"
#include "gen/game/BTreeIns.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/DefManager.h"
#include "gen/game/GameMakerManager.h"
#include "gen/game/EffectManager.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "game/ClientActorMgr.h"
#include "gen/game/MobAttrib.h"
#include "gen/net/GameNetManager.h"
#include "gen/net/netrt_globals.h"
#include "gen/game/ObserverEvent.h"
#include "gen/game/ObserverEventManager.h"
#include "gen/render/Ogre_Text3D.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "pb/generated/game_common_pb.h"
#include "pb/generated/game_hc_pb.h"
#include "gen/game/MpActorManager.h"
#include "game/WorldManager.h"
#include "game/phys_globals.h"
#include "game/ClientManager.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include "gen/game/MobEventListen.h"

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0068a978(undefined4 param_1 = 0, int param_2 = 0);
static uintptr_t unaff_lr = 0;
static uintptr_t unaff_r4 = 0;

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00689efc();
extern "C" int func_0x00689edc(...);
static uintptr_t iRam00689f50 = 0;
static uintptr_t iRam00689f54 = 0;
static uintptr_t iRam00689f58 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00683368(int *param_1 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0069bc78(int *param_1 = 0);
extern "C" int func_0x0069c480(...);
extern "C" int func_0x0069c5b0(...);
extern "C" int func_0x0069c5c2(...);
extern "C" int func_0x0069c5dc(...);
extern "C" int func_0x0069c61a(...);
extern "C" int func_0x0069c628(...);
extern "C" int func_0x0069c62e(...);
extern "C" int func_0x0069c634(...);
extern "C" int func_0x00ab4e8c(...);
extern "C" int func_0x00cc1060(...);
extern "C" int func_0x00cc1910(...);
extern "C" int func_0x00cc1af8(...);
extern "C" int func_0x00cc24b0(...);
extern "C" int func_0x00cc453c(...);
extern "C" int FUN_00a37bb4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00681aac(int param_1 = 0);
extern "C" int func_0x00681770(...);
extern "C" int func_0x009e6bf8(...);
extern "C" int func_0x00ad3fb0(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00687208(int *param_1 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00680624(int param_1 = 0);
extern "C" int func_0x006c04dc(...);
extern "C" int FUN_006c0114(...);
extern "C" int FUN_00cd7348(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006872c0(int *param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, int param_6 = 0);
extern "C" int func_0x006a15d4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006878ec(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00d5a2a4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006874dc(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x006872b0(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00a37d90(...);
extern "C" int func_0x00ab509c(...);
extern "C" int func_0x00cc1650(...);
extern "C" int func_0x00cc18a4(...);
extern "C" int func_0x00cc1940(...);
extern "C" int func_0x00cc1d84(...);
extern "C" int func_0x00cc2a60(...);
extern "C" int func_0x00d50018(...);
extern "C" int func_0x00d514a0(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00687db8(int param_1 = 0);
extern "C" int func_0x0068283c(...);
extern "C" int func_0x006871c0(...);
extern "C" int func_0x00727274(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int func_0x00d505e4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0069c87c(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x0069b6f8(...);
extern "C" int func_0x00ab50c0(...);
extern "C" int func_0x00ab50cc(...);
extern "C" int func_0x00aebd00(...);
extern "C" int func_0x00aebd14(...);
extern "C" int func_0x00aebe30(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0069ba9c(int *param_1 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008fc3f8(...);
extern "C" int func_0x008fc450(...);
extern "C" int func_0x00a37bd8(...);
extern "C" int func_0x00afdfac(...);
extern "C" int FUN_00a379c4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0068a050(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0068872c(...);
extern "C" int func_0x00688794(...);
extern "C" int func_0x00689f80(...);
extern "C" int func_0x00689fe8(...);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00a37984(...);
extern "C" int func_0x00a37b48(...);
extern "C" int func_0x00a37bcc(...);
extern "C" int func_0x00a37dc8(...);
extern "C" int func_0x00cde8ac(...);
extern "C" int func_0x01639514(...);
extern "C" int func_0x0163a798(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163e920(...);
extern "C" int func_0x0163eb10(...);
extern "C" int FUN_00ce334c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00681770(int *param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x006f7f74(...);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x006f8024(...);
extern "C" int func_0x006f802c(...);
extern "C" int func_0x006f8180(...);
extern "C" int func_0x006f8ac4(...);
extern "C" int func_0x00ab4dec(...);
extern "C" int func_0x00ab4e30(...);
extern "C" int func_0x00ab4e4c(...);
extern "C" int func_0x00ab4eb0(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00cc24cc(...);
extern "C" int func_0x00cc25f8(...);
extern "C" int func_0x00cc2920(...);
extern "C" int func_0x00d532c8(...);
extern "C" int func_0x00d78374(...);
extern "C" int FUN_00a379d0(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00687cc4(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00687bd0(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4dd0(...);
extern "C" int func_0x00ab4e24(...);
extern "C" int func_0x00ab508c(...);
extern "C" int func_0x00ab746c(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0069df50(int param_1 = 0, undefined4 param_2 = 0, undefined1 param_3 = 0);
extern "C" int func_0x00909f6c(...);
extern "C" int func_0x0090a010(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0069d480(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x009098d0(...);
extern "C" int func_0x00909974(...);
extern "C" int func_0x00a8c77c(...);
extern "C" int FUN_00a37a0c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00684130(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x0068213c(...);
extern "C" int func_0x00963578(...);
extern "C" int func_0x00ab7e30(...);
extern "C" int func_0x00ab7f08(...);
extern "C" int func_0x00d668b0(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0069cc2c(int *param_1 = 0);
extern "C" int func_0x006811c4(...);
extern "C" int func_0x006814cc(...);
extern "C" int func_0x00683368(...);
extern "C" int func_0x00684104(...);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37dd4(...);
extern "C" int func_0x00ad6298(...);
extern "C" int func_0x00ad7224(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d65710(...);
extern "C" int func_0x00d680d8(...);
extern "C" int FUN_00680bd4(...);
extern "C" int FUN_00a37cf4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00683618(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x009e1950(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int FUN_00a37b20(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00683f28(int *param_1 = 0);
extern "C" int func_0x006821a0(...);
extern "C" int func_0x0093f8dc(...);
extern "C" int func_0x00ee9234(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00688024(int *param_1 = 0);
extern "C" int func_0x00d4a5d4(...);
extern "C" int func_0x00d5298c(...);
extern "C" int func_0x00fb6df8(...);
extern "C" int FUN_00a37b90(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006811c4(int param_1 = 0);
extern "C" int func_0x00a379f4(...);
extern "C" int func_0x00a37a30(...);
extern "C" int func_0x00a37a84(...);
extern "C" int func_0x00a37a90(...);
extern "C" int func_0x00a37a9c(...);
extern "C" int func_0x00a37b14(...);
extern "C" int func_0x00a37c14(...);
extern "C" int func_0x00a37dbc(...);
extern "C" int FUN_00a37a54(...);
extern "C" int FUN_00a37a60(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0069d538(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x009ad7a0(...);
extern "C" int func_0x00a37a18(...);
extern "C" int func_0x00ee91d4(...);
extern "C" int func_0x00ee922c(...);
extern "C" int FUN_0069d480(...);
extern "C" int FUN_00cd4a9c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00680bd4(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x006424d8(...);
extern "C" int func_0x00a37990(...);
extern "C" int func_0x00a37b3c(...);
extern "C" int func_0x00a37db0(...);
extern "C" int func_0x00cd5d04(...);
extern "C" int func_0x00cd85ac(...);
extern "C" int func_0x00ce23fc(...);
extern "C" int func_0x00ce2794(...);
extern "C" int func_0x00ea5ac8(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
extern "C" int FUN_00cd783c(...);
extern "C" int FUN_00cdbe74(...);
extern "C" int FUN_00cdcf94(...);
extern "C" int FUN_00cdd01c(...);
extern "C" int FUN_00cdd338(...);
extern "C" int FUN_00ce0998(...);

extern "C" undefined4 *g_DefManager_singleton;

static int32_t iTiActorAttrib = 0; /* 原库 GOT 槽 typeinfo for ActorAttrib */
static int32_t iTiMobAttrib = 0; /* 原库 GOT 槽 typeinfo for MobAttrib */

/* 原库 DefManager::checkItemCrc 未进本仓头文件, 按原符号绑定. */
extern "C" int defManagerCheckItemCrc(DefManager *defs, int itemId) __asm__("_ZN10DefManager12checkItemCrcEi");

/* 原库 ActorLocoMotion::getBrightness 的实参/返回值是 float (头文件生成成了 void). */
extern "C" float actorLocoMotionGetBrightness(void *loco) __asm__("_ZN15ActorLocoMotion13getBrightnessEv");
int GenRandomInt(int);

ClientMob::ClientMob()
{
  *(uint32_t *)((char *)this + 0x214) = 0;
  *(uint32_t *)((char *)this + 0x218) = 0;
  *(uint32_t *)((char *)this + 0x21c) = 0;
  *(uint32_t *)((char *)this + 0x220) = 0;
  *(uint32_t *)((char *)this + 0x224) = 0;
  *(uint32_t *)((char *)this + 0x228) = 0;
  *(uint32_t *)((char *)this + 0x22c) = 0;
  *(uint32_t *)((char *)this + 0x230) = 0;
  *(uint32_t *)((char *)this + 0x234) = 0;
  *(uint32_t *)((char *)this + 0x238) = 0;
  *(uint32_t *)((char *)this + 0x23c) = 0;
  *(uint32_t *)((char *)this + 0x240) = 0;
  *(uint32_t *)((char *)this + 0x244) = 0;
  *(uint8_t *)((char *)this + 0x248) = 0;
  *(uint32_t *)((char *)this + 0x24c) = 0;
  *(uint8_t *)((char *)this + 0x250) = 0;
  *(uint32_t *)((char *)this + 0x254) = 0;
  *(uint32_t *)((char *)this + 0x258) = 0;
  *(uint32_t *)((char *)this + 0x25c) = 0;
  *(uint32_t *)((char *)this + 0x264) = 0;
  *(uint32_t *)((char *)this + 0x268) = 0;
  *(uint32_t *)((char *)this + 0x270) = 0;
  *(uint32_t *)((char *)this + 0x274) = 0;
  *(uint32_t *)((char *)this + 0x278) = 0;
  *(uint32_t *)((char *)this + 0x27c) = 0;
  *(uint32_t *)((char *)this + 0x280) = 0;
  *(uint32_t *)((char *)this + 0x284) = 0;
  *(uint8_t *)((char *)this + 0x294) = 0;
  *(uint32_t *)((char *)this + 0x298) = 0;
  *(uint32_t *)((char *)this + 0x29c) = 0;
  *(uint32_t *)((char *)this + 0x2a0) = 0;
  *(uint32_t *)((char *)this + 0x2a4) = 0;
  *(uint32_t *)((char *)this + 0x2a8) = 0;
  *(uint32_t *)((char *)this + 0x2ac) = 0;
  *(uint32_t *)((char *)this + 0x2b0) = 0;
  *(uint32_t *)((char *)this + 0x2b4) = 0;
  *(uint32_t *)((char *)this + 0x2b8) = 0;
  *(uint32_t *)((char *)this + 0x2bc) = 0;
  *(uint32_t *)((char *)this + 0x2c0) = 0;
  *(uint32_t *)((char *)this + 0x2c4) = 0;
  *(uint32_t *)((char *)this + 0x2c8) = 0;
}

ClientMob::~ClientMob()
{
}

void ClientMob::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ClientMob::load(uintptr_t p1, int n2)
{
  ClientActor::load(p1, n2);
}

// ---- isSleeping @ 0067fc30
undefined4 ClientMob::isSleeping()
{
  return ((uint32_t)(((*(unsigned int *)((char *)thAt<0x98>(this))) & 0x1ff)) >> (uint32_t)(8));
}

undefined4 ClientMob::getJumpHighest()
{
  return (undefined4)0;
}

undefined4 ClientMob::getJumpLongest()
{
  return (undefined4)0;
}

void ClientMob::enterWorld(World* _a0)
{
  ClientActor::enterWorld(reinterpret_cast<uintptr_t>(_a0));
}

void ClientMob::leaveWorld(bool a1)
{
  ActorLiving::leaveWorld(a1);
}

// ---- tick @ 0x0069d294 ----
void ClientMob::tick()
{
  ActorLiving::tick();
  ClientMob::MobTick();
  ClientMob::mobHPTick();
  if (((int32_t)(*thAt<0x2A4, uint32_t>(this)) > (int32_t)(9))) {
    *thAt<0x2A4, uint32_t>(this) = 0;
    ClientMob::triggerActorAttribChunk();
  }
  *thAt<0x2A4, uint32_t>(this) = (*thAt<0x2A4, uint32_t>(this) + 1);
}


// ---- onCollideWithPlayer @ 0069dff0
void ClientMob::onCollideWithPlayer(ClientPlayer *arg1)
{
  // 原库仅把实参转交基类同名函数 (基类形参是 uintptr_t 句柄), 反编译体省略了透传参数.
  ClientActor::onCollideWithPlayer((uintptr_t)arg1);
  return;
}

undefined4 ClientMob::getMoveMode()
{
  /* 字面量池 0067fc6c = 0xfffff2aa (-3414), 用作动作模式差 */
  return (undefined4)(((uint)(**reinterpret_cast<int **>(reinterpret_cast<char *>(this) + 0x210) + -3414) < 2));
}

// ---- getAttackTargetType @ 0067fcfc
undefined4 ClientMob::getAttackTargetType()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x210>(this))) + 0x70));
}

undefined4 ClientMob::attackedFrom(OneAttackData&, ClientActor*)
{
  return (undefined4)0;
}

// ---- onClear @ 0x006804d0 ----
void ClientMob::onClear()
{
  if ((*thAt<0x248, int8_t>(this) != 0x0))
  {
    this->playParticles(((uintptr_t)"10021.ent"), 0x64, 0x0, 0x1);
  }
  return;
}

undefined1 ClientMob::isInvulnerable(ClientActor*)
{
  return (undefined1)0;
}

void ClientMob::onDie()
{
  ClientActor::onDie();
}

bool ClientMob::isDead()
{
  // ---- isDead @ 0x0067fd30 ----
  // 原库: +0xb0 槽空视为未死; 否则该对象 +8 处浮点 <= 0 即为死.
  uint32_t const p = f00b0_ptr;
  if (p == 0)
    return false;
  return *reinterpret_cast<float const *>((uintptr_t)p + 8) <= 0.0f;
}

// ---- canNavigation @ 0067fd1c
undefined4 ClientMob::canNavigation()
{
  uint8_t bVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0xa8>(this)))) == 0))
  {
    bVar1 = 1;
  }
  else
  {
    bVar1 = ((*(uint8_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xa8>(this))) + 5)) ^ 1);
  }
  return bVar1;
}

// ---- getViewDist @ 0067fc00
undefined4 ClientMob::getViewDist()
{
  return ((*(int32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x210>(this))) + 0x140)) * 100);
}

undefined4 ClientMob::getVerticalFaceSpeed()
{
  return (undefined4)0;
}

undefined4 ClientMob::getRunWalkFactor()
{
  uint32_t speedBits = this->getAIMoveSpeed();
  uintptr_t attrib = *thAt<0x210, uintptr_t>(this);
  int field = *thAtU<0x148, int>(attrib);
  float factor = reinterpret_cast<MobAttrib *>(attrib)->defSpeed2MoveSpeed(field);
  float speed;
  __builtin_memcpy(&speed, &speedBits, sizeof(speed));
  float result = speed * factor;
  uint32_t out;
  __builtin_memcpy(&out, &result, sizeof(out));
  return (undefined4)out;
}

undefined4 ClientMob::interact(ClientPlayer*, bool, bool)
{
  return (undefined4)0;
}

undefined4 ClientMob::interactPlot(ClientPlayer*)
{
  return (undefined4)0;
}

undefined4 ClientMob::checkInteractPlot(ClientPlayer*)
{
  return (undefined4)0;
}

undefined4 ClientMob::isPotionApplicable(int)
{
  return (undefined4)0;
}

// ---- setScale @ 0069cc1c
void ClientMob::setScale(float arg1)
{
  // 原库先转交基类同名函数(反编译体省略透传实参), 再按新的缩放刷新包围盒.
  ActorLiving::setScale(arg1);
  updateBound();
  return;
}

// ---- getObjType @ 0067fc9c
int ClientMob::getObjType()
{
  return 0;
}

undefined4 ClientMob::getFullyCustomModelKey()
{
  return (undefined4)0;
}

void ClientMob::updateBodyByFullyCustomModel()
{
}

void ClientMob::updateBodyByImportModel()
{
}

// ---- getMass @ 0067fc70
undefined4 ClientMob::getMass()
{
  uint32_t uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0x210>(this)))) == 0))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x210>(this))) + 0x1bc));
  }
  return uVar1;
}

undefined4 ClientMob::getBags()
{
  return (undefined4)reinterpret_cast<MobAttrib *>((uintptr_t)*(uint32_t *)((char *)thAt<0xb0>(this)))->getBags();
}

void ClientMob::setRiddenByActor(ClientActor* _a0, int _a1)
{
  ClientActor::setRiddenByActor(reinterpret_cast<uintptr_t>(_a0), _a1);
}

undefined4 ClientMob::canAttackByItemSkill(int, ClientPlayer*)
{
  return (undefined4)0;
}

undefined4 ClientMob::getDefID()
{
  undefined4 uVar1;

  if (f0210_ptr == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(uint32_t *)(uintptr_t)f0210_ptr);
  }
  return uVar1;
}

void ClientMob::LoadActorEventListen()
{
  /* f01b4 槽已挂载监听则直接返回; 否则 operator new(0x10) 后 placement 构造 MobEventListen(this) */
  if (f01b4_u32 != 0) {
    return;
  }
  uintptr_t p = (uintptr_t)::operator new(0x10);
  new ((void *)(uintptr_t)p) MobEventListen(this);
  f01b4_u32 = (unsigned int)p;
}

undefined4 ClientMob::checkNeedTickFactorForHPProgress()
{
  return (undefined4)0;
}

void ClientMob::playHurtSound()
{
  ActorLiving::playHurtSound();
}

void ClientMob::playDeathSound()
{
  uintptr_t const body = *thAt<0x210, uint32_t>(this);
  char const *const name = reinterpret_cast<char const *>(body + 0x260);
  if (*reinterpret_cast<int8_t const *>(name) == 0) {
    ActorLiving::playDeathSound();
    return;
  }
  uintptr_t const vt = *reinterpret_cast<uintptr_t *>(this);
  uint32_t const pitchBits = (*(uint32_t (*)(void *))(vt + thVSlot<0x294>()))(this);
  uint32_t const volBits = (*(uint32_t (*)(void *))(vt + thVSlot<0x290>()))(this);
  union { uint32_t u; float f; } vol, pitch;
  vol.u = volBits;
  pitch.u = pitchBits;
  playSound(reinterpret_cast<uintptr_t>(name), vol.f, pitch.f, 3);
}

void ClientMob::playStepSound()
{
  uintptr_t const body = *thAt<0x210, uint32_t>(this);
  char const* const name = reinterpret_cast<char const*>(body + 0x2e0);
  if (name[0] == 0) {
    ActorLiving::playStepSound();
    return;
  }
  uintptr_t const vt = *reinterpret_cast<uintptr_t*>(this);
  uint32_t const volBits = (*(uint32_t (*)(void*))(vt + thVSlot<0x290>()))(this);
  uint32_t const pitchBits = (*(uint32_t (*)(void*))(vt + thVSlot<0x294>()))(this);
  union { uint32_t u; float f; } vol, pitch;
  vol.u = volBits;
  pitch.u = pitchBits;
  playSound(reinterpret_cast<uintptr_t>(name), vol.f, pitch.f, 3);
}

uint ClientMob::isSameTeam(ActorLiving*)
{
  return (uint)0;
}

void ClientMob::addGameScoreByRule(GAMEMAKER_RULE rule, int delta)
{
  /* 0x00680340: 取世界管理器 +0x18 的 GameMakerManager; 规则系数乘增量取整后加到本对象 +0x1c4 队伍. */
  WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm == 0) {
    return;
  }
  GameMakerManager *const gm = reinterpret_cast<GameMakerManager *>(
      static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(wm) + 0x18)));
  if (gm == 0) {
    return;
  }
  uint32_t const optBits = gm->getRuleOptionVal(rule);
  float opt;
  __builtin_memcpy(&opt, &optBits, sizeof(opt));
  int32_t const score = static_cast<int32_t>(opt * static_cast<float>(delta));
  gm->addTeamScore(static_cast<int32_t>(*thAt<0x1c4, uint32_t>(this)), score);
}

undefined4 ClientMob::newActorBody()
{
  return (undefined4)0;
}

undefined4 ClientMob::getOxygenUseRate()
{
  // 原库: 读 this+0x249 字节(字面池整字偏移 0x249); 为 0 返回 0, 否则 0xfe << 22.
  if (*thAt<0x249, uint8_t>(this) == 0)
  {
    return 0;
  }
  return (undefined4)(0xfeu << 22);
}


// ---- getAttackAnimTicks @ 0x0067fcec ----
int ClientMob::getAttackAnimTicks(ATTACK_TYPE)
{
  return (int)*(short *)(((int32_t)f0210_ptr) + 0x124);
}

void ClientMob::doActualAttack(ClientActor* arg0)
{
  auto_006874dc((int *)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void ClientMob::doActualRangeAttack(ClientActor* arg0)
{
  auto_006878ec((int *)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void ClientMob::updateHPProgress()
{
  ActorLiving::updateHPProgress();
}

undefined4 ClientMob::init(int)
{
  return (undefined4)0;
}

int ClientMob::canSpawnHere(World*, WCoord const&)
{
  return (int)0;
}

float ClientMob::getAttackDist()
{
  /* 0x0067fc14: 攻击距离取属性对象 +0x144 的浮点值乘 100.0f. */
  uintptr_t const attrib = *thAt<0x210, uintptr_t>(this);
  float const base = *reinterpret_cast<float const *>(attrib + 0x144);
  return base * 100.0f;
}

void ClientMob::doProjectileAttack(ClientActor* arg0, int arg1, float arg2, int arg3, int arg4)
{
  auto_006872c0((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

undefined4 ClientMob::sleepInBed(WCoord const&)
{
  return (undefined4)0;
}

void ClientMob::wakeUp()
{
  auto_00680624((int)((uintptr_t)this));
}

void ClientMob::playSaySound()
{
  auto_00687208((int *)((uintptr_t)this));
}

// ---- canAttack @ 0067fc50
undefined4 ClientMob::canAttack()
{
  return 1;
}

// ---- canDespawn @ 0068053c
bool ClientMob::canDespawn()
{
  uint8_t bVar1 = 0;
  bVar1 = 0;
  if (((int32_t)((-(1))) < (int32_t)(((uint32_t)(((int32_t)(*(unsigned int *)((char *)thAt<0x98>(this))))) << (uint32_t)(0x1e)))))
  {
    bVar1 = ((uint32_t)(1) < (uint32_t)(((*(int32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x210>(this))) + 100)) - 1)));
  }
  return bVar1;
}

void ClientMob::pickUpLoot()
{
  auto_00681aac((int)((uintptr_t)this));
}

undefined4 ClientMob::newLocoMotion()
{
  return (undefined4)0;
}

// ---- needUpdateAI @ 0067fc88
undefined1 ClientMob::needUpdateAI()
{
  uint8_t uVar1 = 0;
  uVar1 = 0;
  if (((int32_t)(((int32_t)(*(unsigned int *)((char *)thAt<0x18>(this))))) < (int32_t)(0)))
  {
    uVar1 = (*(unsigned char *)((char *)thAt<0x250>(this)));
  }
  return uVar1;
}

undefined4 ClientMob::AddLevelExp2Killer(ClientPlayer*)
{
  return (undefined4)1;
}

// ---- GetBlackboardID @ 006880f0
undefined4 ClientMob::GetBlackboardID()
{
  uint32_t uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0x2c4>(this)))) == 0))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x2c4>(this))) + 4));
  }
  return uVar1;
}

// ---- MobTick @ 0x69cd54
void ClientMob::MobTick()
{
  /* 非远程世界才跑 AI 与状态机: 更新 AI 任务, 清理死亡残留, 面向目标, 递减各冷却/提示计时器,
     按需求/饥饿/存活状态调用 Lua 与特效, 尾部递减声音与提示计时器. */
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0090_ptr));
  if (world == 0 || world->isRemoteMode()) {
    return;
  }
  if (f00bc_u32 == 0) {
    NavigationPath *const path = new NavigationPath(this);
    f00bc_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(path));
  }
  if (*thAt<0x254, uint32_t>(this) != 0) {
    reinterpret_cast<AITask *>(static_cast<uintptr_t>(*thAt<0x254, uint32_t>(this)))->onUpdateTasks();
  }
  if (*thAt<0x258, uint32_t>(this) != 0) {
    reinterpret_cast<AITask *>(static_cast<uintptr_t>(*thAt<0x258, uint32_t>(this)))->onUpdateTasks();
  }
  if (isDead()) {
    if (*thAt<0x254, uint32_t>(this) != 0) {
      reinterpret_cast<AITask *>(static_cast<uintptr_t>(*thAt<0x254, uint32_t>(this)))->clearAllRunningTasks();
      *thAt<0x254, uint32_t>(this) = 0;
    }
    if (*thAt<0x258, uint32_t>(this) != 0) {
      reinterpret_cast<AITask *>(static_cast<uintptr_t>(*thAt<0x258, uint32_t>(this)))->clearAllRunningTasks();
      *thAt<0x258, uint32_t>(this) = 0;
    }
  }
  int32_t const f4c = static_cast<int32_t>(*thAt<0x4c, uint32_t>(this));
  uint32_t const f48 = *thAt<0x48, uint32_t>(this);
  if (f4c > 0 || (f4c == 0 && f48 != 0)) {
    ClientActor *const target = reinterpret_cast<ClientActor *>(
        static_cast<uintptr_t>(getToAttackTarget()));
    if (target != 0) {
      faceActor(reinterpret_cast<uintptr_t>(target), 30.0f, 30.0f);
    }
  }

  int32_t hitCounter = static_cast<int32_t>(*thAt<0x214, uint32_t>(this));
  if (hitCounter != 0) {
    bool const fromNegative = hitCounter < 0;
    hitCounter += fromNegative ? 1 : -1;
    *thAt<0x214, uint32_t>(this) = static_cast<uint32_t>(hitCounter);
    if (hitCounter == 0 && fromNegative) {
      mobAdult();
      *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x294) = 0;
    }
  }
  if (hitCounter != 0) {
    *thAt<0x238, uint32_t>(this) = 0;
  } else {
    int32_t r = static_cast<int32_t>(*thAt<0x238, uint32_t>(this));
    if (r > 0) {
      r -= 1;
      *thAt<0x238, uint32_t>(this) = static_cast<uint32_t>(r);
      if (r % 10 == 0) {
        uint32_t const def = (f0210_ptr != 0)
            ? *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f0210_ptr)) : 0;
        if (def != 0xd48) {
          playParticles(reinterpret_cast<uintptr_t>("1004.ent"), 100, 0, true);
        }
      }
    } else if (r != 0) {
      *thAt<0x238, uint32_t>(this) = static_cast<uint32_t>(r + 1);
    }
  }
  int32_t const v23c = static_cast<int32_t>(*thAt<0x23c, uint32_t>(this));
  if (v23c > 0) {
    *thAt<0x23c, uint32_t>(this) = static_cast<uint32_t>(v23c - 1);
  }

  uint8_t *const flag246 = reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x246);
  if (*flag246 != 0) {
    if ((f48 | static_cast<uint32_t>(f4c)) == 0) {
      *flag246 = 0;
    }
  } else if ((f48 | static_cast<uint32_t>(f4c)) != 0 && *thAt<0x240, uint32_t>(this) == 0) {
    *flag246 = 1;
  }

  int32_t const f18 = static_cast<int32_t>(*thAt<0x18, uint32_t>(this));
  if (!isDead() && f18 < 0) {
    if (*reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x244) != 0) {
      pickUpLoot();
    }
    int32_t const rnd = GenRandomInt(0x1770);
    int32_t counter = static_cast<int32_t>(*thAt<0x22c, uint32_t>(this));
    if (rnd < counter) {
      counter -= 719;
      *thAt<0x22c, uint32_t>(this) = static_cast<uint32_t>(counter);
      uint32_t const def = (f0210_ptr != 0)
          ? *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f0210_ptr)) : 0;
      if (static_cast<uint32_t>(def - 3010) > 6 &&
          *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x144) == 0) {
        uintptr_t const fn = *reinterpret_cast<uintptr_t const *>(
            *reinterpret_cast<uintptr_t const *>(this) + thVSlot<0x2ec>());
        ((void (*)(void *))fn)(this);
      }
    } else {
      *thAt<0x22c, uint32_t>(this) = static_cast<uint32_t>(counter + 1);
    }
  }

  *thAt<0x224, uint32_t>(this) += 1;
  if (world->getCurMapID() <= 1) {
    float const bri = actorLocoMotionGetBrightness(
        reinterpret_cast<void *>(static_cast<uintptr_t>(*thAt<0xa8, uint32_t>(this))));
    if (bri > 0.5f) {
      *thAt<0x224, uint32_t>(this) += 2;
    }
  }
  ClientActorMgr *const mgr = reinterpret_cast<ClientActorMgr *>(
      static_cast<uintptr_t>(world->getActorMgr()));
  int const dist = mgr->minDistToPlayer(
      static_cast<uintptr_t>(static_cast<uint32_t>(getPosition())), 0, false);
  int const distBlocks = dist / 100;

  if (canDespawn()) {
    if (getDefID() != 0xbcd) {
      if (distBlocks > 0x5f) {
        setNeedClear(0);
        goto l_mobtick_69cec4;
      }
      if (distBlocks > 0x17 &&
          static_cast<int32_t>(*thAt<0x224, uint32_t>(this)) > 0x258 &&
          GenRandomInt(0x320) == 0) {
        setNeedClear(0);
        if (static_cast<int32_t>(*thAt<0x228, uint32_t>(this)) > 0) {
          goto l_mobtick_69cece;
        }
        goto l_mobtick_69cee8;
      }
    }
  }

l_mobtick_69cec4:
  if (static_cast<int32_t>(*thAt<0x228, uint32_t>(this)) > 0) {
    int32_t const v = static_cast<int32_t>(*thAt<0x228, uint32_t>(this)) - 1;
    *thAt<0x228, uint32_t>(this) = static_cast<uint32_t>(v);
    if (v == 0) {
      goto l_mobtick_69d07a;
    }
  }
  goto l_mobtick_69cedc;

l_mobtick_69cece:
  {
    int32_t const v = static_cast<int32_t>(*thAt<0x228, uint32_t>(this)) - 1;
    *thAt<0x228, uint32_t>(this) = static_cast<uint32_t>(v);
    if (v != 0) {
      goto l_mobtick_69cedc;
    }
  }
  goto l_mobtick_69d07a;

l_mobtick_69d07a:
  setNeedClear(0);
  {
    MobAttrib *const attrib = reinterpret_cast<MobAttrib *>(static_cast<uintptr_t>(f00b0_ptr));
    float const foodValue = *reinterpret_cast<float *>(reinterpret_cast<char *>(attrib) + 8);
    if (foodValue == 1.0f) {
      onDie();
    }
  }
  goto l_mobtick_69cedc;

l_mobtick_69cedc:
  if (distBlocks <= 0x17) {
    *thAt<0x224, uint32_t>(this) = 0;
  }

l_mobtick_69cee8:
  {
    MobAttrib *const attrib = reinterpret_cast<MobAttrib *>(static_cast<uintptr_t>(f00b0_ptr));
    float *const slot = reinterpret_cast<float *>(reinterpret_cast<char *>(attrib) + 0xa4);
    if (*slot > 0.0f) {
      float const reduce = static_cast<float>(static_cast<int32_t>(attrib->getFoodReduce()));
      *slot = *slot - reduce / 20.0f;
      if (*slot < 0.0f) {
        *slot = 0.0f;
      }
    }
  }

  uint32_t const def = (f0210_ptr != 0)
      ? *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f0210_ptr)) : 0;
  if (def == 0xbcd) {
    int32_t v0 = 0xbcd;
    int32_t v1 = 0;
    int32_t v2 = 0;
    int32_t v3 = 0;
    char fnInfo[64];
    std::sprintf(fnInfo, "F%d_GetInfo", 0xbcd);
    Ogre::ScriptVM::game()->callFunction(fnInfo, "i>iiii", 0, &v0, &v1, &v2, &v3);
    uint32_t const needTicks = static_cast<uint32_t>(v2) * 1000u;
    WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
    int32_t const startTicks = static_cast<int32_t>(wm->fld_0x178_u32());
    int32_t const limitTicks = wm->fld_0x134_i32();
    if (limitTicks >= startTicks + static_cast<int32_t>(needTicks)) {
      setNeedClear(0);
      char fnItemId[64];
      char fnItemCount[64];
      std::sprintf(fnItemId, "F%d_SetCurNeedItemId", v0);
      std::sprintf(fnItemCount, "F%d_SetCurNeedItemCount", v0);
      Ogre::ScriptVM::game()->callFunction(fnItemId, "i", 0);
      Ogre::ScriptVM::game()->callFunction(fnItemCount, "i", 0);
      wm->fld_0x178_u32() = 0;
    }
  }

  {
    uint16_t *const counter = reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(this) + 0x2b4);
    if (static_cast<int16_t>(*counter) > 0) {
      uint16_t const v = static_cast<uint16_t>(*counter - 1);
      *counter = v;
      if (v == 0x19) {
        float const f = GenRandomFloat() * 0.4f + 0.8f;
        playSound(reinterpret_cast<uintptr_t>("ent.3200.freedom1"), 1.0f, 1.0f / f, 3);
      } else if (v == 0) {
        if (checkIfSavageSleeping() != 0) {
          transToNewSavage();
        }
      }
    }
  }
  if (static_cast<int32_t>(*thAt<0x264, uint32_t>(this)) > 0) {
    *thAt<0x264, uint32_t>(this) -= 1;
  }
}

bool ClientMob::OpenBTreeForTest()
{
  return (bool)0;
}

void ClientMob::ParseAI(jsonxx::Array arg0)
{
  auto_0068a978((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void ClientMob::ParseAvatarInfo(jsonxx::Object arg0)
{
  auto_0068a050((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void ClientMob::ResetBTree()
{
  auto_00688024((int *)((uintptr_t)this));
}

void ClientMob::addAIAttractBlock(int a1, int a2, int a3, float a4, int a5)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIAttractBlock(this, a2, a3, a4, a5));
  return;
}

void ClientMob::addAIBananaFan(int a1, float a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIBananaFan(this, a2, a3));
  return;
}

void ClientMob::addAIBananaFanTamed(int a1, float a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIBananaFanTamed(this, a2, a3));
  return;
}

void ClientMob::addAICeilingAtk(int a1, int a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AICeilingAtk(this, a2));
  return;
}

void ClientMob::addAIClimbTree(int a1, float a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIClimbTree(this, a2, a3));
  return;
}

void ClientMob::addAICraftItem(int a1, int a2, int a3, float a4, int a5, float a6)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AICraftItem(this, a2, a3, a4, a5, a6));
  return;
}

void ClientMob::addAIDigBlock(int a1, int a2, int a3, int a4, float a5, int a6, int a7, float a8)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIDigBlock(this, a2, a3, a4, a5, a6, a7, a8));
  return;
}

void ClientMob::addAIEatFood(int a1, int a2, int a3, int a4, int a5, int a6)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIEatFood(this, a2, a3, a4, a5, a6));
  return;
}

void ClientMob::addAIEatThenMutate(int a1, int a2, int a3, float a4, int a5, int a6, int a7, int a8)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIEatThenMutate(this, a2, a3, a4, a5, a6, a7, a8));
  return;
}

void ClientMob::addAIEvade(int a1, float a2, int a3, int a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIEvade(this, a2, a3, a4));
  return;
}

void ClientMob::addAIGetSpecialAttackattr(int a1, int a2, int a3, float a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIGetSpecialAttackattr(this, a2, a3, a4));
  return;
}

void ClientMob::addAIGoCeiling(int a1, int a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIGoCeiling(this, a2));
  return;
}

void ClientMob::addAIHoldMonster(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIHoldMonster(this, a2, a3));
  return;
}

void ClientMob::addAIHomeRankWander(int a1, float a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIRanchWander(this, a2, a3));
  return;
}

void ClientMob::addAIHunger(int a1, int a2, int a3, float a4, int a5, int a6)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIHunger(this, a2, a3, a4, a5, a6));
  return;
}

void ClientMob::addAILeopardAtk(int a1, bool a2, int a3, int a4, int a5, float a6, float a7, float a8)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AILeopardAtk(this, a2, a3, a4, a5, a6, a7, a8));
  return;
}

void ClientMob::addAILoveBlock(int a1, int a2, int a3, float a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AILoveBlock(this, a2, a3, a4));
  return;
}

void ClientMob::addAIMutateFly(int a1, int a2, int a3, float a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIMutateFly(this, a2, a3, a4));
  return;
}

void ClientMob::addAINpcSleep(int a1, int a2, int a3, float a4, int a5, float a6, int a7)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AINpcSleep(this, a2, a3, a4, a5, a6, a7));
  return;
}

void ClientMob::addAIPatrolOnBlock(int a1, int a2, int a3, float a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIPatrolOnBlock(this, a2, a3, a4));
  return;
}

void ClientMob::addAIPickupItem(int a1, int a2, int a3, int a4, int a5, float a6, int a7, int a8, float a9)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIPickupItem(this, a2, a3, a4, a5, a6, a7, a8, a9));
  return;
}

void ClientMob::addAIPlant(int a1, int a2, int a3, int a4, int a5, float a6, int a7, int a8, float a9)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIPlant(this, a2, a3, a4, a5, a6, a7, a8, a9));
  return;
}

void ClientMob::addAIPosWander(int a1, int a2, int a3, int a4, float a5, int a6)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIPosWander(this, a2, a3, a4, a5, a6));
  return;
}

void ClientMob::addAISavageSleep(int a1)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AISavageSleep(this));
  return;
}

void ClientMob::addAISitBlock(int a1, int a2, int a3, float a4, int a5)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AISitBlock(this, a2, a3, a4, a5));
  return;
}

void ClientMob::addAIStoreItem(int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, float a11)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIStoreItem(this, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11));
  return;
}

void ClientMob::addAITakeItem(int a1, int a2, int a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, float a11)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AITakeItem(this, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11));
  return;
}

void ClientMob::addAITargetFollowingPlayer(int a1, int a2, bool a3, int a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AITargetFollowingPlayer(this, a2, a3, a4));
  return;
}

void ClientMob::addAITargetPanicBuff(int a1, float a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIPanicBuff(this, a2, a3));
  return;
}

void ClientMob::addAITargetScream(int a1, int a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AITargetScream(this, a2));
  return;
}

void ClientMob::addAITaskBumpAttack(int a1, int a2, int a3, int a4, int a5, float a6, float a7, float a8, int a9)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIBumpAttack(this, a2, a3, a4, a5, a6, a7, a8, a9));
  return;
}

void ClientMob::addAITaskDissolvedByItem(int a1, float a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIDissolvedByItem(this, a2, a3));
  return;
}

void ClientMob::addAITaskEatFlower(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIEatFlower(this, a2, a3));
  return;
}

void ClientMob::addAITaskFearItem(int a1, float a2, int a3, int a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIFearItem(this, a2, a3, a4));
  return;
}

void ClientMob::addAITaskHungry(int a1, int a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIHungry(this, a2));
  return;
}

void ClientMob::addAITaskSitbyItem(int a1, float a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AISitbyItem(this, a2));
  return;
}

void ClientMob::addAITaskSpecialAct(int a1, int a2, int a3, int a4, int a5)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AISpecialAct(this, a2, a3, a4, a5));
  return;
}

void ClientMob::addAITaskToppleOver(int a1)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIToppleOver(this));
  return;
}

void ClientMob::addAIThief(int a1, float a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIThief(this, a2, a3));
  return;
}

void ClientMob::addAIWarning(int a1, int a2, int a3, int a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIWarning(this, a2, a3, a4));
  return;
}

void ClientMob::addAiLeapAtTarget(int a1, float a2, int a3, int a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AILeapAtTarget(this, a2, a3, a4));
  return;
}

void ClientMob::addAiLoggerHeads(int a1, float a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AILoggerHeads(this, a2, a3));
  return;
}

void ClientMob::addAiMate(int a1, float a2, int a3, int a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIMate(this, a2, a3, a4));
  return;
}

void ClientMob::addAiTargetMutate(int a1, int a2, int a3, int a4, bool a5, int a6)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600) = taskList;
  }
  taskList->addTask(a1, new AIMutateTarget(this, a2, a3, a4, a5, a6));
  return;
}

void ClientMob::addAiTaskArrowAttack(int arg1, float arg2, int arg3, int arg4, int arg5, bool arg6)
{
  // ---- addAiTaskArrowAttack @ 0x0x00684628 ----
  // 原库: +0x254 槽空则先铺 0x30 字节的 AITask, 再铺 0x50 字节的 AI 任务对象,
  // 该任务对象第 5 个实参经 __aeabi_i2f 转成浮点, 最后把任务挂进 AITask.
  uint32_t task = f0254_u32;
  if (task == 0) {
    task = (uint32_t)(uintptr_t)::operator new(0x30);
    ::new (reinterpret_cast<void *>((uintptr_t)task)) AITask(this);
    f0254_u32 = task;
  }
  void *const mem = ::operator new(0x50);
  AIArrowAttack *const atk = ::new (mem) AIArrowAttack(this, arg2, arg3, arg4, (float)arg5, arg6);
  reinterpret_cast<AITask *>((uintptr_t)task)->addTask(arg1, atk);
}

void ClientMob::addAiTaskAtk(int a1, int a2, bool a3, float a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIAtk(this, a2, a3, a4));
  return;
}

void ClientMob::addAiTaskBeg(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIBeg(this, a2, a3));
  return;
}

void ClientMob::addAiTaskBegEx(int a1, char* a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIBegEx(this, a2, a3));
  return;
}

void ClientMob::addAiTaskBoomAtk(int a1)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIBoom(this));
  return;
}

void ClientMob::addAiTaskBreakDoor(int a1)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIBreakDoor(this));
  return;
}

void ClientMob::addAiTaskClosestDance(int a1, int a2, int a3, float a4, int a5, int a6, int a7, int a8)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600) = taskList;
  }
  taskList->addTask(a1, new AIClosestDance(this, a2, a3, a4, a5, a6, a7, a8));
  return;
}

void ClientMob::addAiTaskCombine(int a1, float a2, int a3, int a4, int a5, float a6, float a7)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AICombine(this, a2, a3, a4, a5, a6, a7));
  return;
}

void ClientMob::addAiTaskEatFeedBlock(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIEatFeedBlock(this, a2, a3));
  return;
}

void ClientMob::addAiTaskEatGrass(int a1)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIEatGrass(this));
  return;
}

void ClientMob::addAiTaskEatLeaf(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIEatLeaf(this, a2, a3));
  return;
}

void ClientMob::addAiTaskFearPlayer(int a1, int a2, float a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIFearPlayer(this, a2, a3));
  return;
}

void ClientMob::addAiTaskFishAttack(int a1, bool a2, float a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIFishAttack(this, a2, a3));
  return;
}

void ClientMob::addAiTaskFishBeg(int a1, int a2, int a3, bool a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIFishBeg(this, a2, a3, a4));
  return;
}

void ClientMob::addAiTaskFleeSun(int a1, float a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIFleeSun(this, a2));
  return;
}

void ClientMob::addAiTaskFlyAttack(int a1, bool a2, float a3, int a4, int a5)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIFlyAttack(this, a2, a3, a4, a5));
  return;
}

void ClientMob::addAiTaskFlyBeg(int a1, int a2, int a3, bool a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIFlyBeg(this, a2, a3, a4));
  return;
}

void ClientMob::addAiTaskFlyLoveBlock(int a1, int a2, int a3, float a4, int a5)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIFlyLoveBlock(this, a2, a3, a4, a5));
  return;
}

void ClientMob::addAiTaskFollowDirection(int a1, float a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIFollowDirection(this, a2));
  return;
}

void ClientMob::addAiTaskFollowOwner(int a1, float a2, int a3, int a4, int a5)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIFollowOwner(this, a2, a3, a4, a5));
  return;
}

void ClientMob::addAiTaskFollowParent(int a1, float a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIFollowParent(this, a2));
  return;
}

void ClientMob::addAiTaskGhostBombAttack(int arg1, float arg2, int arg3, int arg4, int arg5, int arg6, float arg7, int arg8, int arg9)
{
  // ---- addAiTaskGhostBombAttack @ 0x0x00686aa8 ----
  // 原库: +0x254 槽空则先铺 0x30 字节的 AITask, 再铺 0x50 字节的 AI 任务对象,
  // 该任务对象第 5 个实参经 __aeabi_i2f 转成浮点, 最后把任务挂进 AITask.
  uint32_t task = f0254_u32;
  if (task == 0) {
    task = (uint32_t)(uintptr_t)::operator new(0x30);
    ::new (reinterpret_cast<void *>((uintptr_t)task)) AITask(this);
    f0254_u32 = task;
  }
  void *const mem = ::operator new(0x50);
  AIGhostBombAttack *const atk = ::new (mem) AIGhostBombAttack(this, arg2, arg3, arg4, (float)arg5, arg6, arg7, arg8, arg9);
  reinterpret_cast<AITask *>((uintptr_t)task)->addTask(arg1, atk);
}

void ClientMob::addAiTaskGhostBumpAttack(int arg1, int arg2, int arg3, int arg4, int arg5, float arg6, float arg7, float arg8, int arg9)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(arg1, new AIGhostBumpAttack(this, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9));
  return;
}

void ClientMob::addAiTaskGhostIceAttack(int arg1, float arg2, int arg3, int arg4, int arg5, int arg6, float arg7, int arg8, int arg9)
{
  // ---- addAiTaskGhostIceAttack @ 0x0x00686b34 ----
  // 原库: +0x254 槽空则先铺 0x30 字节的 AITask, 再铺 0x50 字节的 AI 任务对象,
  // 该任务对象第 5 个实参经 __aeabi_i2f 转成浮点, 最后把任务挂进 AITask.
  uint32_t task = f0254_u32;
  if (task == 0) {
    task = (uint32_t)(uintptr_t)::operator new(0x30);
    ::new (reinterpret_cast<void *>((uintptr_t)task)) AITask(this);
    f0254_u32 = task;
  }
  void *const mem = ::operator new(0x50);
  AIGhostIceAttack *const atk = ::new (mem) AIGhostIceAttack(this, arg2, arg3, arg4, (float)arg5, arg6, arg7, arg8, arg9);
  reinterpret_cast<AITask *>((uintptr_t)task)->addTask(arg1, atk);
}

void ClientMob::addAiTaskHatch(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIHatch(this, a2, a3));
  return;
}

void ClientMob::addAiTaskItemPanic(int a1, float a2, int a3, int a4, int a5, int a6, int a7)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIItemPanic(this, a2, a3, a4, a5, a6, a7));
  return;
}

void ClientMob::addAiTaskKickAway(int a1, int a2, int a3, int a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIKickAway(this, a2, a3, a4));
  return;
}

void ClientMob::addAiTaskLayEggInNest(int a1, int a2, int a3, int a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AILayEggInNest(this, a2, a3, a4));
  return;
}

// ---- addAiTaskLayEggs @ 0x00684fd4 ----
void ClientMob::addAiTaskLayEggs(int arg1, int arg2, char const* arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9)
{
  /* 原库按正值探测把坐标/参数拼进两组至多 3 项的整型数组, 再交给 AILayEggs 构造. */
  AITask *taskList = reinterpret_cast<AITask *>(f0254_u32);
  if (taskList == 0) {
    taskList = new AITask(this);
    f0254_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(taskList));
  }
  int pos1[3] = {arg4, 0, 0};
  int pos2[3] = {arg5, 0, 0};
  int count = 1;
  if (arg6 > 0) {
    pos1[1] = arg6;
    pos2[1] = arg7;
    count = 2;
  }
  if (arg8 > 0) {
    pos1[count] = arg8;
    pos2[count] = arg9;
    count++;
  }
  taskList->addTask(arg1, new AILayEggs(this, arg2, count, pos1, pos2, arg3));
  return;
}

void ClientMob::addAiTaskLookIdle(int a1, int a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AILookIdle(this, a2));
  return;
}

void ClientMob::addAiTaskMakeTrouble(int a1, int a2, int a3, float a4, float a5, bool a6)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIMakeTrouble(this, a2, a3, a4, a5, a6));
  return;
}

void ClientMob::addAiTaskMilking(int a1)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIMilking(this));
  return;
}

void ClientMob::addAiTaskMoveTowardsRestriction(int a1, float a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIMoveTowardsRestriction(this, a2));
  return;
}

void ClientMob::addAiTaskPanic(int a1, float a2, float a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIPanic(this, a2, a3));
  return;
}

void ClientMob::addAiTaskPetDanceToPlayer(int a1, int a2, int a3, int a4, int a5, float a6)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIPetDanceToPlayer(this, a2, a3, a4, a5, a6));
  return;
}

void ClientMob::addAiTaskPetFollowOwner(int a1, float a2, int a3, int a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIPetFollowOwner(this, a2, a3, a4));
  return;
}

void ClientMob::addAiTaskPetPlayToPlayer(int a1, int a2, int a3, int a4, int a5, int a6, float a7, char const* a8)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIPetPlayToPlayer(this, a2, a3, a4, a5, a6, a7, a8));
  return;
}

void ClientMob::addAiTaskPetWander(int a1, float a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIPetWander(this, a2, a3));
  return;
}

void ClientMob::addAiTaskPlayerPanic(int a1, float a2, int a3, int a4, int a5)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIPlayerPanic(this, a2, a3, a4, a5));
  return;
}

void ClientMob::addAiTaskProjectileAttack(int arg1, float arg2, int arg3, int arg4, int arg5, int arg6, float arg7, int arg8, int arg9)
{
  // ---- addAiTaskProjectileAttack @ 0x0x006846b0 ----
  // 原库: +0x254 槽空则先铺 0x30 字节的 AITask, 再铺 0x50 字节的 AI 任务对象,
  // 该任务对象第 5 个实参经 __aeabi_i2f 转成浮点, 最后把任务挂进 AITask.
  uint32_t task = f0254_u32;
  if (task == 0) {
    task = (uint32_t)(uintptr_t)::operator new(0x30);
    ::new (reinterpret_cast<void *>((uintptr_t)task)) AITask(this);
    f0254_u32 = task;
  }
  void *const mem = ::operator new(0x50);
  AIProjectileAttack *const atk = ::new (mem) AIProjectileAttack(this, arg2, arg3, arg4, (float)arg5, arg6, arg7, arg8, arg9);
  reinterpret_cast<AITask *>((uintptr_t)task)->addTask(arg1, atk);
}

void ClientMob::addAiTaskRandFly(int a1, int a2, int a3, int a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIRandomFly(this, a2, a3, a4));
  return;
}

void ClientMob::addAiTaskRandSwim(int a1, int a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIRandomSwim(this, a2));
  return;
}

void ClientMob::addAiTaskRestrictSun(int a1)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIRestrictSun(this));
  return;
}

void ClientMob::addAiTaskRide(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIRideHorse(this, a2, a3));
  return;
}

void ClientMob::addAiTaskSeparate(int a1, int a2)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AISeparate(this, a2));
  return;
}

void ClientMob::addAiTaskSeparatePanic(int a1, float a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AISeparatePanic(this, a2, a3));
  return;
}

void ClientMob::addAiTaskSit(int a1)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AISit(this));
  return;
}

void ClientMob::addAiTaskSleep(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AISleep(this, a2, a3));
  return;
}

void ClientMob::addAiTaskSwimming(int a1)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AISwimming(this));
  return;
}

void ClientMob::addAiTaskTargetHurtee(int a1, bool a2, bool a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600) = taskList;
  }
  taskList->addTask(a1, new AITargetHurtee(this, a2, a3));
  return;
}

void ClientMob::addAiTaskTargetNearest(int a1, int a2, bool a3, float a4, float a5)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600) = taskList;
  }
  taskList->addTask(a1, new AITargetNearest(this, a2, a3, a4, a5));
  return;
}

void ClientMob::addAiTaskTargetNonTamed(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600) = taskList;
  }
  taskList->addTask(a1, new AITargetNonTamed(this, a2, a3));
  return;
}

void ClientMob::addAiTaskTargetOnwnerHurtee(int a1)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600) = taskList;
  }
  taskList->addTask(a1, new AITargetOwnerHurtee(this));
  return;
}

void ClientMob::addAiTaskTargetOnwnerHurter(int a1)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600) = taskList;
  }
  taskList->addTask(a1, new AITargetOwnerHurter(this));
  return;
}

void ClientMob::addAiTaskTargetSpecificEntity(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 600) = taskList;
  }
  taskList->addTask(a1, new AITargetSpecificEntity(this, a2, a3));
  return;
}

void ClientMob::addAiTaskTempt(int arg1, float arg2, int arg3, bool arg4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(arg1, new AITempt(this, arg2, arg3, arg4));
  return;
}

void ClientMob::addAiTaskTransfiguration(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AITransfiguration(this, a2, a3));
  return;
}

void ClientMob::addAiTaskWander(int a1, float a2, int a3, bool a4)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIWander(this, a2, a3, a4));
  return;
}

void ClientMob::addAiTaskWatchClosest(int a1, int a2, int a3)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIWatchClosest(this, a2, a3));
  return;
}

void ClientMob::addAiTaskWizardAttack(int a1, float a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIWizardAttack(this, a2, a3, a4, a5, a6, a7, a8, a9, a10));
  return;
}

void ClientMob::addAiTaskWizardFly(int a1, int a2, int a3, int a4, int a5)
{
  AITask *taskList = *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254);
  if (taskList == 0) {
    taskList = new AITask(this);
    *reinterpret_cast<AITask **>(reinterpret_cast<char *>(this) + 0x254) = taskList;
  }
  taskList->addTask(a1, new AIWizardFly(this, a2, a3, a4, a5));
  return;
}

void ClientMob::addAiTaskWizardProjectileAttack(int arg1, float arg2, int arg3, int arg4, int arg5, int arg6, float arg7, int arg8, int arg9)
{
  // ---- addAiTaskWizardProjectileAttack @ 0x0x006862ec ----
  // 原库: +0x254 槽空则先铺 0x30 字节的 AITask, 再铺 0x50 字节的 AI 任务对象,
  // 该任务对象第 5 个实参经 __aeabi_i2f 转成浮点, 最后把任务挂进 AITask.
  uint32_t task = f0254_u32;
  if (task == 0) {
    task = (uint32_t)(uintptr_t)::operator new(0x30);
    ::new (reinterpret_cast<void *>((uintptr_t)task)) AITask(this);
    f0254_u32 = task;
  }
  void *const mem = ::operator new(0x50);
  AIWizardProjectileAttack *const atk = ::new (mem) AIWizardProjectileAttack(this, arg2, arg3, arg4, (float)arg5, arg6, arg7, arg8, arg9);
  reinterpret_cast<AITask *>((uintptr_t)task)->addTask(arg1, atk);
}

undefined4 ClientMob::addBagsItem(int, int)
{
  return (undefined4)0;
}

void ClientMob::addCurToolDuration(int duration)
{
  MobAttrib *attrib = reinterpret_cast<MobAttrib *>(
      static_cast<uintptr_t>(f00b0_ptr));
  if (attrib == nullptr || g_DefManager_singleton == nullptr) {
    return;
  }

  BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(
      static_cast<uintptr_t>(attrib->getEquipGrid(
          static_cast<EQUIP_SLOT_TYPE>(5))));
  if (grid == nullptr || grid->f0024_ptr == 0) {
    return;
  }

  DefManager *defs =
      reinterpret_cast<DefManager *>(g_DefManager_singleton);
  uintptr_t toolDef = static_cast<uintptr_t>(defs->getToolDef(
      static_cast<int>(grid->getItemID())));
  if (toolDef == 0 ||
      *reinterpret_cast<int32_t *>(toolDef + 100) <= 0) {
    return;
  }

  attrib->onCurToolUsed(duration);
}

void ClientMob::addInitEquip(int a1, int a2, int a3)
{
  MobAttrib *attrib = reinterpret_cast<MobAttrib *>(
      static_cast<uintptr_t>(f00b0_ptr));
  attrib->equip(static_cast<EQUIP_SLOT_TYPE>(a1), a2, -1);

  BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(
      static_cast<uintptr_t>(attrib->getEquipGrid(
          static_cast<EQUIP_SLOT_TYPE>(a1))));
  grid->f0028_u32 = 1;
  if (a3 >= 0) {
    grid->setEnchants(1, &a3);
    grid->onEnchantChange(0);
  }
}

// ---- addOpenDialogueUIN @ 0x69c678
void ClientMob::addOpenDialogueUIN(int a1)
{
  /* +0x27c 的开启对话 UIN 表已含 a1 时不动; 首次加入时播 NPC_talk 动作, 且当该 UIN 对应野人的
     NPC 剧情定义时触发 Plot.begin 观察者事件. */
  std::vector<int> *const uins = reinterpret_cast<std::vector<int> *>(thAt<0x27c>(this));
  for (size_t i = 0; i < uins->size(); ++i) {
    if ((*uins)[i] == a1) {
      return;
    }
  }
  uins->push_back(a1);
  if (uins->size() == 1) {
    uintptr_t const fn = *reinterpret_cast<uintptr_t const *>(
        *reinterpret_cast<uintptr_t const *>(this) + thVSlot<0x124>());
    ((void (*)(void *, char const *, bool))fn)(this, "NPC_talk", true);
  }
  if (f0210_ptr == 0) {
    return;
  }
  uint32_t const selfDef = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f0210_ptr));
  DefManager *const defs = Ogre::Singleton<DefManager>::ms_Singleton;
  int const count = defs->getNpcPlotDefNum();
  int const idsTok = defs->getNpcPlotIds();
  int const *const ids = *reinterpret_cast<int *const *>(static_cast<uintptr_t>(idsTok));
  for (int i = 0; i < count; ++i) {
    uintptr_t const plotDef = static_cast<uintptr_t>(
        defs->getNpcPlotDef(static_cast<int>(ids[i])));
    if (plotDef == 0) {
      continue;
    }
    if (*reinterpret_cast<uint32_t *>(plotDef + 0xc) != selfDef) {
      continue;
    }
    ObserverEvent event;
    event.SetData_EventObj(static_cast<long long>(a1));
    uint64_t const toObj = (static_cast<uint64_t>(*thAt<0xe4, uint32_t>(this)) << 32) |
                           static_cast<uint64_t>(*thAt<0xe0, uint32_t>(this));
    event.SetData_ToObj(static_cast<long long>(toObj));
    event.SetData_Plot(*reinterpret_cast<int32_t *>(plotDef));
    event.SetData_TargetActorID(static_cast<int>(getDefID()));
    Ogre::Singleton<ObserverEventManager>::ms_Singleton->OnTriggerEvent("Plot.begin", &event);
    return;
  }
}

void ClientMob::applyDisplayName()
{
  auto_00683f28((int *)((uintptr_t)this));
}

undefined4 ClientMob::attackActorRanged(ClientActor*)
{
  return (undefined4)1;
}

void ClientMob::calUnmountPos(ClientActor* arg0)
{
  auto_00683618((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void ClientMob::checkActorDisplayName(int, bool)
{
}

undefined4 ClientMob::checkIfActorCanAttack()
{
  return (undefined4)0;
}

uint ClientMob::checkIfSavageSleeping()
{
  return (uint)0;
}

void ClientMob::closeDialogue()
{
  auto_0069ba9c((int *)((uintptr_t)this));
}

int * ClientMob::createFromDef(int, int)
{
  return 0;
}

// ---- destroyBlock @ 0x6839d4
void ClientMob::destroyBlock(WCoord const &coord, bool a2)
{
  /* 远程模式不处理; 非远程时查方块定义并通知世界破坏方块, a2 为真时加播破坏特效与音效. */
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0090_ptr));
  if (world->isRemoteMode()) {
    return;
  }
  int const blockId = static_cast<int>(world->getBlockID(reinterpret_cast<uintptr_t>(&coord)));
  DefManager *const defs = Ogre::Singleton<DefManager>::ms_Singleton;
  if (defManagerCheckItemCrc(defs, blockId) == 0) {
    return;
  }
  (void)world->getBlockData(reinterpret_cast<uintptr_t>(&coord));
  (void)Ogre::Singleton<BlockMaterialMgr>::ms_Singleton->getMaterial(blockId);
  int const def = defs->getBlockDef(blockId, true);
  char const *const base = reinterpret_cast<char const *>(static_cast<uintptr_t>(def));
  if (!a2) {
    world->mobDestroyBlock(reinterpret_cast<uintptr_t>(&coord));
    return;
  }
  WCoord pos;
  pos.x = coord.x * 100 + 0x32;
  pos.y = coord.y * 100 + 0x32;
  pos.z = coord.z * 100 + 0x32;
  EffectManager *const em = reinterpret_cast<EffectManager *>(
      static_cast<uintptr_t>(world->getEffectMgr()));
  em->playBlockDestroyEffect(0, pos, static_cast<DirectionType>(0), 0x28, 0);
  world->mobDestroyBlock(reinterpret_cast<uintptr_t>(&coord));
  if (base[0xf8] == '\0') {
    return;
  }
  EffectManager *const em2 = reinterpret_cast<EffectManager *>(
      static_cast<uintptr_t>(world->getEffectMgr()));
  char const *const sound = (base[0xf8] != '\0') ? (base + 0xf8) : "blockd.grass";
  em2->playSound(pos, sound, static_cast<GSOUND_TYPE>(1), 3);
}

// ---- dropBagsAll @ 0x6831a8
void ClientMob::dropBagsAll()
{
  /* 动作系属性位移转到 MobAttrib 后丢光背包全部物品. */
  uintptr_t const attrib = static_cast<uintptr_t>(f00b0_ptr);
  if (attrib == 0) {
    return;
  }
  uintptr_t const cast = __dynamic_cast(attrib,
      *reinterpret_cast<uint32_t *>(&iTiActorAttrib),
      *reinterpret_cast<uint32_t *>(&iTiMobAttrib), 0);
  if (cast != 0) {
    reinterpret_cast<MobAttrib *>(cast)->dropBagsItems();
  }
}

undefined4 ClientMob::findNearRandomBlock(int blockId, WCoord & out, int radius, int yRange, int tries)
{
  // ---- findNearRandomBlock @ 0x00682cc8 ----
  intptr_t const pv = stub_ClientActor_getPosition((uintptr_t)this);
  int32_t const x = *(int32_t *)pv, y = *(int32_t *)(pv + 4), z = *(int32_t *)(pv + 8);
  int32_t const qx = (int32_t)__aeabi_idiv(x, 100);
  int32_t const qy = (int32_t)__aeabi_idiv(y, 100);
  int32_t const qz = (int32_t)__aeabi_idiv(z, 100);
  if (tries > 0) {
    for (int32_t a = 0; a < tries; ++a) {
      int32_t const dx = GenRandomInt_2(-radius, radius);
      int32_t const dz = GenRandomInt_2(-radius, radius);
      for (uint32_t k = 0; k <= (uint32_t)(yRange * 2); ++k) {
        uint32_t const u = k + 1;
        int32_t const yy = ((int32_t)(u >> 1) ^ -(int32_t)(k & 1)) + (int32_t)(k & 1) + qy + (y + qy * -100 >> 0x1f);
        int32_t const xx = dx + qx + (x + qx * -100 >> 0x1f);
        int32_t const zz = dz + qz + (z + qz * -100 >> 0x1f);
        uintptr_t p = *(uint32_t *)((uintptr_t)this + 0x90);
        int32_t const blk = ((int32_t (*)(uintptr_t, int32_t *))(*(uintptr_t *)(*(uintptr_t *)p + 0x3c)))(p, (int32_t *)&xx);
        if (blk == blockId) {
          *(int32_t *)&out = xx; *((int32_t *)&out + 1) = yy; *((int32_t *)&out + 2) = zz;
          return (undefined4)1;
        }
      }
    }
  }
  return (undefined4)0;
}

undefined4 ClientMob::followOwnerAttack(ClientActor*, ClientActor*)
{
  return (undefined4)0;
}

float ClientMob::getBlockPathWeight(WCoord const&)
{
  return 0.0f;
}

undefined4 ClientMob::getBlockPathWeight(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- getCurToolID @ 00683b64 ----
undefined4 ClientMob::getCurToolID()
{
  // 原库固定取 5 号装备槽作为当前手持物.
  return getEquipItem(5);
}

undefined4 ClientMob::getDisplayName()
{
  return (undefined4)0;
}

undefined4 ClientMob::getEquipItem(int p1)
{
  /* 原库: r0=[this+0xb0]; vt=[r0]; ldr vt[0x38]; blx. */
  uintptr_t const obj = (uintptr_t)*thAt<0xb0, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t*)obj;
  return ((undefined4 (*)(uintptr_t, int))(*(uintptr_t*)(vt + thVSlot<0x38>())))(obj, p1);
}

undefined4 ClientMob::getInteractData(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_IntertactData*)
{
  return (undefined4)0;
}

// ---- getInteractDef @ 00683d0c
int ClientMob::getInteractDef(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x288>(this)))) + (arg1 * 0xc));
}

// ---- getInteractNum @ 00683ce4
int ClientMob::getInteractNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x28c>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x288>(this)))))) >> (int32_t)(2)) * (-(0x55555555)));
}

bool ClientMob::getIsHomeLandPet()
{
  return (bool)0;
}

// ---- getIsPet @ 0x00682114 ----
// 原库经虚槽 +0x140 取类型码, 等于 0x4c 为真.
bool ClientMob::getIsPet()
{
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  int32_t const code = (*(int32_t (**)(uintptr_t))(*(uintptr_t *)self + thVSlot<0x140>()))(self);
  return code == 0x4c;
}

// ---- getMonsterDef @ 00683d1c
undefined4 ClientMob::getMonsterDef()
{
  return (*(unsigned int *)((char *)thAt<0x210>(this)));
}

int ClientMob::getNearbyItem(_cg_tmpl_std_vector_int_std_allocator_int_const const&, int)
{
  return (int)0;
}

int * ClientMob::getNearbyMate()
{
  return 0;
}

int ClientMob::getNearbyMob()
{
  return (int)0;
}

int ClientMob::getNearbyMobForCombine(_cg_tmpl_std_vector_int_std_allocator_int_const const&, int)
{
  return (int)0;
}

undefined4 ClientMob::getOccupyMob(WCoord const&)
{
  return (undefined4)0;
}

undefined4 ClientMob::getTamedOwner()
{
  return (undefined4)0;
}

void ClientMob::initBreedItem()
{
  auto_00689efc();
}

void ClientMob::initMobBody(ActorBody* arg0, MonsterDef const* arg1, bool arg2)
{
  auto_00680bd4((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1));
}

undefined4 ClientMob::interactBlock(WCoord const&)
{
  return (undefined4)0;
}

undefined4 ClientMob::isBreedItem(int)
{
  return (undefined4)0;
}

bool ClientMob::isInHomeDist(int, int, int)
{
  return (bool)0;
}

// ---- isInteracting @ 00681754
bool ClientMob::isInteracting()
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x27c>(this)))) != ((int32_t)(*(unsigned int *)((char *)thAt<0x280>(this)))));
}

void ClientMob::mobAdult()
{
  auto_0069cc2c((int *)((uintptr_t)this));
}

void ClientMob::mobHPTick()
{
  /* 原库仅记录可见血条超时: 十秒无更新且 getHPVisible 为真时置 f0208 标记. */
  if (f0070_u32 == 0) {
    (void)std::time(nullptr);
    return;
  }
  int32_t const visible = static_cast<int32_t>(
      reinterpret_cast<ActorBody *>((uintptr_t)f0070_u32)->getHPVisible());
  int32_t const now = static_cast<int32_t>(std::time(nullptr));
  int32_t const latest = static_cast<int32_t>(f0200_u32) > static_cast<int32_t>(f0204_u32)
                             ? static_cast<int32_t>(f0200_u32)
                             : static_cast<int32_t>(f0204_u32);
  if (now - latest > 10 && visible != 0) {
    f0208_u8 = 1;
  }
  return;
}

void ClientMob::mobTamed(int arg0, int arg1)
{
  auto_00684130((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

int ClientMob::mountActor(ClientActor*)
{
  return (int)0;
}

// ---- notifyBodyChange @ 0x0069d380
void ClientMob::notifyBodyChange()
{
  /* 非远端模式下把 MobBodyChangeHC(自身 WID, 体色,  Sheared 位) 经世界 MpActorManager 广播给追踪玩家. */
  World *const world = reinterpret_cast<World *>(
      static_cast<uintptr_t>(*thAt<0x90, uint32_t>(this)));
  if (world->isRemoteMode() != 0) {
    return;
  }
  game::hc::PB_MobBodyChangeHC pb;
  uint64_t const actorId =
      (static_cast<uint64_t>(*thAt<0xe4, uint32_t>(this)) << 32) |
      static_cast<uint64_t>(*thAt<0xe0, uint32_t>(this));
  pb.set_ObjId(actorId);
  pb.set_BodyColor(static_cast<int32_t>(f021c_u32));
  pb.set_Sheared(static_cast<int32_t>((f0098_u32 >> 31) & 1u));
  MpActorManager *const mgr = reinterpret_cast<MpActorManager *>(
      static_cast<uintptr_t>(world->fld_0x5b8_u32()));
  mgr->sendMsgToTrackingPlayers(static_cast<game::common::ePBMsgCode>(0xfa5),
      *reinterpret_cast<google::protobuf::Message const *>(&pb),
      reinterpret_cast<ClientActor *>(this), false,
      static_cast<PacketReliability>(3));
}

void ClientMob::notifyVillagerChange(int arg0, unsigned int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2)
{
  auto_0069d480((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2));
}

void ClientMob::notifyVillagerClothChange(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, bool arg1)
{
  auto_0069df50((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined1)((uintptr_t)(arg1)));
}

void ClientMob::onBuffAppend(int arg0, int arg1)
{
  auto_00687bd0((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

void ClientMob::onBuffRemove(int arg0, int arg1)
{
  auto_00687cc4((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

undefined4 ClientMob::onFeed(int)
{
  return (undefined4)0;
}

void ClientMob::pickItem(ClientItem* arg0, int arg1)
{
  auto_00681770((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

undefined4 * ClientMob::placeBlock(int, int, int, int, int, float, float, float)
{
  return (undefined4 *)0;
}

namespace {
char const *mobBlockSound(DefManager *defs, int blockId, bool place)
{
  char const *const kDefault = "blockd.grass";
  if (defs == 0) return kDefault;
  int const def = static_cast<int>(defs->getBlockDef(blockId, true));
  if (def == 0) return kDefault;
  char const *const base = reinterpret_cast<char const *>(static_cast<uintptr_t>(def));
  if (place && base[0x138] != '\0') return base + 0x138;
  if (base[0xf8] != '\0') return base + 0xf8;
  return kDefault;
}
}  // namespace

void ClientMob::playBlockDigSound(int blockId, int x, int y, int z)
{
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  char const *const sound = mobBlockSound(defs, blockId, false);
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0090_ptr));
  if (world == 0) return;
  EffectManager *const em = reinterpret_cast<EffectManager *>((uintptr_t)world->getEffectMgr());
  if (em == 0) return;
  WCoord pos;
  pos.x = x * 100 + 0x32;
  pos.y = y * 100 + 0x32;
  pos.z = z * 100 + 0x32;
  em->playSound(pos, sound, static_cast<GSOUND_TYPE>(1), 3);
  return;
}

void ClientMob::playBlockPlaceSound(int blockId, int x, int y, int z)
{
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  char const *const sound = mobBlockSound(defs, blockId, true);
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0090_ptr));
  if (world == 0) return;
  EffectManager *const em = reinterpret_cast<EffectManager *>((uintptr_t)world->getEffectMgr());
  if (em == 0) return;
  WCoord pos;
  pos.x = x * 100 + 0x32;
  pos.y = y * 100 + 0x32;
  pos.z = z * 100 + 0x32;
  em->playSound(pos, sound, static_cast<GSOUND_TYPE>(2), 3);
  return;
}

void ClientMob::playInteractionEffect()
{
  /* 原库取虚表 +0x148 的 playBodyEffect 槽, 以 (0x17, true, 槽函数指针) 调用. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  uintptr_t const fn = *reinterpret_cast<uintptr_t const *>(
      *reinterpret_cast<uintptr_t const *>(self) + thVSlot<0x148>());
  playBodyEffect(static_cast<uintptr_t>(0x17), true, fn);
  return;
}

void ClientMob::playTameEffect(bool arg1)
{
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  uintptr_t const fn = *reinterpret_cast<uintptr_t const *>(
      *reinterpret_cast<uintptr_t const *>(self) + thVSlot<0x148>());
  if (arg1) {
    playBodyEffect(6, true, fn);
  } else {
    playBodyEffect(7, true, fn);
  }
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0090_ptr));
  if (world == 0) return;
  EffectManager *const em = reinterpret_cast<EffectManager *>((uintptr_t)world->getEffectMgr());
  if (em == 0) return;
  em->playSoundAtActor(this, arg1 ? "ui.info.tame_success" : "ui.info.tame_failed", 1.0f, 1.0f, 3);
  return;
}

// ---- removeAiTaskTempt @ 0x00684c98 ----
void ClientMob::removeAiTaskTempt(AIBase* a1)
{
  if (*thAt<0x254, uint32_t>(this)) {
    if (*thAt<0x29C, uint32_t>(this)) {
      reinterpret_cast<AITask *>((uintptr_t)(*thAt<0x254, uint32_t>(this)))->removeTask(a1);
      *thAt<0x29C, uint32_t>(this) = 0;
    }
  }
}

int ClientMob::removeItemInNormalPack(int, int)
{
  return (int)0;
}

void ClientMob::removeOpenDialogueUIN(int arg0)
{
  auto_0069c87c((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void ClientMob::resetInteractData(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_IntertactData_const const* a1)
{
  /* 原库清空 +0x288 的旧 vector 三指针布局, 再把重复字段各条目压成 12 字节交互项. */
  gnustl_abi::Vec &out = *reinterpret_cast<gnustl_abi::Vec *>(reinterpret_cast<char *>(this) + 0x288);
  out.end = out.begin;
  uint32_t const *const repeated = reinterpret_cast<uint32_t const *>(a1);
  uint32_t const count = repeated[1];
  for (uint32_t i = 0; i < count; ++i) {
    uint32_t const elementTable = repeated[0];
    uintptr_t const item = *reinterpret_cast<uint32_t const *>(
        static_cast<uintptr_t>(elementTable + i * 4));
    uint16_t const interactionType = *reinterpret_cast<uint16_t const *>(item + 0x10);
    int32_t const param = *reinterpret_cast<int32_t const *>(item + 0x14);
    int32_t const showRaw = *reinterpret_cast<int32_t const *>(item + 0x18);
    uint8_t def[12] = {};
    *reinterpret_cast<uint16_t *>(def) = interactionType;
    *reinterpret_cast<int32_t *>(def + 4) = param;
    def[8] = static_cast<uint8_t>(showRaw > 0 ? 1 : 0);
    uint32_t const at = gnustl_abi::vec_push_slot(out, 12);
    for (uint32_t k = 0; k < 12; ++k) {
      *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(at) + k) = def[k];
    }
  }
  return;
}

undefined4 ClientMob::saveMob(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

int * ClientMob::selectAllMobs(int, int, int)
{
  return 0;
}

int ClientMob::selectNearMob(int, int, int)
{
  return (int)0;
}

// ---- setCollarColor @ 006834a0
void ClientMob::setCollarColor(int arg1)
{
  f0218_u32 = arg1;
  return;
}

// ---- setColor @ 0x0069d430 ----
void ClientMob::setColor(int color)
{
  if (f021c_u32 != (uint32_t)color) {
    reinterpret_cast<ActorBody *>((uintptr_t)f0070_u32)->setBodyColor((unsigned int)color, ((f0098_u32 & 0x3f) >> 5) != 0);
    f021c_u32 = (uint32_t)color;
    notifyBodyChange();
  }
}

// ---- setColorEx @ 0069d458 ----
  void ClientMob::setColorEx(unsigned int color)
{
  if ((*thAt<0x21c, uint32_t>(this)) != color) {
    uintptr_t body = *thAt<0x70, uintptr_t>(this);
    bool flag = (((*thAt<0x98, uint32_t>(this)) & 0x3f) >> 5) != 0;
    reinterpret_cast<ActorBody *>(body)->setBodyColor(color, flag);
    (*thAt<0x21c, uint32_t>(this)) = color;
    notifyBodyChange();
  }
  return;
}

void ClientMob::setDisplayName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_0069d538((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

// ---- setHome @ 006834a8
void ClientMob::setHome(int arg1, int arg2, int arg3, int arg4)
{
  int32_t iVar1 = 0;
  (*(unsigned int *)((char *)thAt<0x234>(this))) = arg1;
  iVar1 = ((int32_t)(*(unsigned int *)((char *)thAt<0xa8>(this))));
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 100)) = arg3;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x60)) = arg2;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x68)) = arg4;
  return;
}

void ClientMob::setHomeLandServerId(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  /* 原库把传入的家园服务器编号拷进 +0x2c8 的字符串成员. */
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0x2c8) = a1;
  return;
}

// ---- setImmuneToFire @ 00681768
void ClientMob::setImmuneToFire(int arg1)
{
  (*(uint32_t *)((char *)(uintptr_t)f00b0_ptr + 0x14)) = arg1;
  return;
}

// ---- setRandWildmanName @ 0x69dec4
void ClientMob::setRandWildmanName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  /* +0x2b8 的名字非空或传入串为空时跳过; 否则把传入串转交 setDisplayName 应用. */
  std::string &cur = *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0x2b8);
  if (cur.compare("") != 0) {
    return;
  }
  if (a1.compare("") == 0) {
    return;
  }
  setDisplayName(a1);
}

// ---- setSheared @ 0x0069d3f8 ----
void ClientMob::setSheared(bool sheared)
{
  uint32_t flags = f0098_u32;
  uint32_t cur = (flags & 0x3f) >> 5;
  if ((uint32_t)(sheared ? 1 : 0) != cur) {
    if (!sheared) flags &= 0xffffffdfU; else flags |= 0x20U;
    f0098_u32 = flags;
    reinterpret_cast<ActorBody *>((uintptr_t)f0070_u32)->setBodyColor(f021c_u32, ((flags & 0x3f) >> 5) != 0);
    notifyBodyChange();
  }
}

void ClientMob::setTamedOwnerUin(int p1)
{
  *(uint32_t *)((char *)this + 0x240) = (uint32_t)p1;
  *(uint8_t *)((char *)this + 0x82) = 1;
}

// ---- shortcutItemUsed @ 0x00683cd4 ----
void ClientMob::shortcutItemUsed(bool a1)
{
  reinterpret_cast<MobAttrib *>((uintptr_t)(*thAt<0xB0, uint32_t>(this)))->onCurToolUsed(0xFFFFFFFF);
}

// ---- showSkin @ 00683b10 ----
void ClientMob::showSkin(char const *arg1, bool arg2)
{
  // +0x70 处持有 ActorBody, 有身体才换皮.
  uintptr_t body = *thAt<0x70, uintptr_t>(this);
  if (body != 0) {
    reinterpret_cast<ActorBody *>(body)->showSkin(arg1, arg2);
  }
  return;
}

// ---- syscActorDisplayNameFromHost @ 0x69e7e0
void ClientMob::syscActorDisplayNameFromHost()
{
  /* 仅野人 (定义号 0xbcd) 同步: 只填 mobId, itemId/itemCount 置 0 后发主机. */
  if (f0210_ptr == 0) {
    return;
  }
  int32_t const defId = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0210_ptr));
  if (defId != 0xbcd) {
    return;
  }
  game::common::PB_MobDisplayData msg;
  msg.set_mobId(defId);
  msg.set_itemId(0);
  msg.set_itemCount(0);
  GameNetManager *const net = GameNetManager::getInstance();
  net->sendToHost(static_cast<game::common::ePBMsgCode>(0x13c6),
                  *reinterpret_cast<google::protobuf::Message const *>(&msg), 0,
                  static_cast<PacketReliability>(3), static_cast<PacketPriority>(1));
}

// ---- syscActorDisplayNameToClient @ 0x69e6c4
void ClientMob::syscActorDisplayNameToClient(bool a1)
{
  /* 仅野人 (定义号 0xbcd) 同步: 用 Lua 取所需物品/动画, 组 PB_MobDisplayData 广播给客户端. */
  if (f0210_ptr == 0) {
    return;
  }
  int32_t const defId = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0210_ptr));
  if (defId != 0xbcd) {
    return;
  }
  game::common::PB_MobDisplayData msg;
  int32_t itemId = 0;
  int32_t itemCount = 0;
  int32_t itemCountEx = 0;
  int32_t animId = 0;
  char fnId[64];
  char fnCount[64];
  char fnAnim[64];
  std::sprintf(fnId, "F%d_GetCurNeedItemIdWithOutRandom", defId);
  Ogre::ScriptVM::game()->callFunction(fnId, ">i", &itemId);
  if (a1) {
    itemId = 0;
  }
  std::sprintf(fnCount, "F%d_GetCurNeedItemCount", defId);
  Ogre::ScriptVM::game()->callFunction(fnCount, ">ii", &itemCount, &itemCountEx);
  std::sprintf(fnAnim, "F%d_GetCurAnimId", defId);
  Ogre::ScriptVM::game()->callFunction(fnAnim, ">i", &animId);
  msg.set_mobId(defId);
  msg.set_itemId(itemId);
  msg.set_itemCount(itemCount);
  msg.set_animId(animId);
  GameNetManager *const net = GameNetManager::getInstance();
  net->sendBroadCast(static_cast<game::common::ePBMsgCode>(0x13c5),
                     *reinterpret_cast<google::protobuf::Message const *>(&msg), 0,
                     true, static_cast<PacketReliability>(3));
}

void ClientMob::transToNewSavage()
{
  auto_00687db8((int)((uintptr_t)this));
}

void ClientMob::triggerActorAttribChunk()
{
  auto_0069bc78((int *)((uintptr_t)this));
}

void // ---- tryMoveToXYZ @ 0x006835f8 ----
ClientMob::tryMoveToXYZ(int a1, int a2, int a3, float a4)
{
  reinterpret_cast<NavigationPath *>((uintptr_t)(*(uint32_t *)((char *)thAt<0xbc>(this))))->tryMoveTo(a1,a2,a3,a4,-1,-1,false);
}

// ---- updateActorDisplayName @ 0x687084
void ClientMob::updateActorDisplayName(int a1, int a2, int a3, int a4)
{
  /* a1 必须是野人 (0xbcd); a4 非 0 时先播该序号的动画; a2 为 0 时只把世界全局值抄进身体,
     否则按 Lua 查到的需求数刷新头顶文本/图标, 最后重置 AI 提示任务. */
  if (a1 != 0xbcd) {
    return;
  }
  ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(f0070_u32));
  if (a4 != 0) {
    body->playAnimBySeqId(a4, -1);
  }
  if (a2 == 0) {
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(body) + 0x12c) =
        *reinterpret_cast<uint32_t *>(static_cast<char *>(g_WorldMgr) + 0x134);
    return;
  }
  int32_t needCount = 0;
  int32_t extra = 0;
  char fn[64];
  std::sprintf(fn, "F%d_GetCurNeedItemCount", 0xbcd);
  Ogre::ScriptVM::game()->callFunction(fn, ">ii", &needCount, &extra);
  needCount = a3;
  if (netrt::gsingleton<void>(netrt::kSlotPlayerCtrl) != 0) {
    int32_t refs[7] = {0};
    int const icon = netrt::clientManager()->getItemIcon(a2,
        reinterpret_cast<uintptr_t>(&refs[0]), reinterpret_cast<uintptr_t>(&refs[1]),
        reinterpret_cast<uintptr_t>(&refs[2]), reinterpret_cast<uintptr_t>(&refs[3]),
        reinterpret_cast<uintptr_t>(&refs[4]), reinterpret_cast<uintptr_t>(&refs[5]),
        reinterpret_cast<uintptr_t>(&refs[6]));
    if (icon != 0) {
      Ogre::Text3D *const text = reinterpret_cast<Ogre::Text3D *>(static_cast<uintptr_t>(
          *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(body) + 0x120)));
      text->setVisible(true);
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(text) + 0x150) = static_cast<uint32_t>(icon);
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(text) + 0x15c) = 0xffffffffu;
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(text) + 0x160) = 0x3eu;
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(text) + 0x164) = 0x3eu;
      char buf[64];
      std::sprintf(buf, "%d/%d", static_cast<int>(needCount), static_cast<int>(extra));
      std::string *const name = reinterpret_cast<std::string *>(reinterpret_cast<char *>(text) + 0x114);
      name->assign(buf, std::strlen(buf));
    }
  }
  removeAiTaskTempt(reinterpret_cast<AIBase *>(static_cast<uintptr_t>(f029c_u32)));
  addAiTaskTempt(3, 1.0f, a2, false);
}

void ClientMob::updateBound()
{
  auto_00683368((int *)((uintptr_t)this));
}

void ClientMob::updateModelName()
{
  auto_006811c4((int)((uintptr_t)this));
}

unsigned int ClientMob::m_DropItemCallCount = 0;

static_assert(sizeof(ClientMob_layout32) == 768, "sizeof mismatch for ClientMob");
static_assert(offsetof(ClientMob_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0082_u8) == 130, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f008b_u8) == 139, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0094_u8) == 148, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f00a2_u8) == 162, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f00a5_u8) == 165, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f00b0_ptr) == 176, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0208_u8) == 520, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0210_ptr) == 528, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0248_u8) == 584, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0250_u8) == 592, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f025c_u32) == 604, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0268_u32) == 616, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0278_u32) == 632, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f027c_u32) == 636, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0288_ptr) == 648, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f028c_ptr) == 652, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0290_ptr) == 656, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0294_u8) == 660, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f0298_u32) == 664, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f02b4_u32) == 692, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f02b8_u32) == 696, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f02bc_u32) == 700, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f02c0_u32) == 704, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f02c4_u32) == 708, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, f02c8_u32) == 712, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0040) == 64, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0083) == 131, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_008c) == 140, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0095) == 149, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_00a0) == 160, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_00a3) == 163, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_00a6) == 166, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_00b8) == 184, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_00c0) == 192, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0104) == 260, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0124) == 292, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0128) == 296, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_012c) == 300, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_013c) == 316, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0140) == 320, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0148) == 328, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_01a4) == 420, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_01c0) == 448, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_01c8) == 456, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_01ec) == 492, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_01f8) == 504, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0209) == 521, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0249) == 585, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0251) == 593, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0260) == 608, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_026c) == 620, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_0295) == 661, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_02cc) == 716, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_02e8) == 744, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_02ec) == 748, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_02f4) == 756, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_02f8) == 760, "offset mismatch");
static_assert(offsetof(ClientMob_layout32, _pad_02fc) == 764, "offset mismatch");


static void auto_00680bd4(int param_1, int *param_2, undefined4 param_3){
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined1 uVar15;
  undefined1 uStack000000f4;
  undefined1 uStack000000f8;
  undefined1 uStack000000fc;
  undefined1 uStack00000100;
  undefined1 uStack00000104;
  undefined1 uStack00000108;
  undefined1 uStack0000010c;
  undefined1 uStack00000110;
  undefined1 uStack00000114;
  int aiStack_224 [128];
  
  iVar4 = iRam00680f14;
  iVar6 = iRam00680f10 + 0x680be8;
  iVar5 = iRam00680f14 + 0x200;
  iVar9 = iRam00680f14 + 0x200;
  iVar11 = iRam00680f14 + 0x200;
  iVar12 = iRam00680f14 + 0x200;
  iVar3 = iRam00680f14 + 0x200;
  if (param_2 == (int *)0x0) {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  iVar7 = param_2[7];
  if (iVar7 == iRam00680f18) {
    puVar1 = &uStack000000f4 + iRam00680f14;
    func_0x00a37990(puVar1,param_2 + 6);
    uVar10 = *(undefined4 *)((intptr_t)param_2 + iRam00680f50);
    *(undefined4 *)((intptr_t)aiStack_224 + iVar12) = 0xffffffff;
    FUN_00ce0998(param_1,0xffffffff,puVar1,uVar10);
  }
  else if (iVar7 == iRam00680f1c) {
    puVar1 = &uStack000000f4 + iRam00680f14;
    func_0x00a37990(puVar1,param_2 + 6);
    *(undefined4 *)((intptr_t)aiStack_224 + iVar9) = 0;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x204) = *(undefined4 *)((intptr_t)param_2 + iRam00680f50)
    ;
    FUN_00cdd338(param_1,0,0,puVar1);
  }
  else {
    if (iVar7 != iRam00680f20) {
      uVar15 = *(undefined1 *)((intptr_t)param_2 + 0x1cd);
      iVar9 = func_0x00a37b3c(param_2 + 6,iRam00680f24 + 0x680c2c);
      if ((iVar9 == 0) || (iVar9 = func_0x00a37b3c(param_2 + 6,iRam00680f70 + 0x680e5e), iVar9 == 0)
         ) {
        uVar15 = 1;
      }
      iVar9 = *param_2;
      if ((iVar9 + iRam00680f28 == 0) || (iVar9 + iRam00680f2c == 0)) {
        FUN_00cd783c(param_1,1);
        iVar9 = *param_2;
      }
      if ((iVar9 + iRam00680f34 == 0 || iVar9 + iRam00680f30 == 0) ||
         ((uintptr_t)(iVar9 + iRam00680f38) < 2)) {
        *(undefined1 *)(param_1 + 0x240) = 1;
        iVar9 = *param_2;
      }
      if ((uintptr_t)(iVar9 + iRam00680f3c) < 5) {
        iVar12 = 0;
        iVar9 = iRam00680f40 + 0x680c88;
        do {
          iVar12 = iVar12 + 1;
          func_0x00642448(&uStack000000f4 + iVar4,iVar9,iVar12);
          FUN_00cdbe74(param_1,&uStack000000f4 + iVar4,(*param_2 - iVar12) + iRam00680f44 == 0);
        } while (iVar12 != 5);
      }
      iVar9 = param_2[8];
      if ((char)iVar9 == '\0') {
        iVar9 = param_2[3];
        *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x214) = 0;
        if (0 < iVar9) {
          iVar9 = (intptr_t)aiStack_224 + iVar4 + 0x218;
          func_0x00642448(iVar9,iRam00680f48 + 0x680cce,param_2[6]);
          *(int *)((intptr_t)aiStack_224 + iVar4 + 0x214) = iVar9;
        }
      }
      else {
        *(int **)((intptr_t)aiStack_224 + iVar4 + 0x214) = param_2 + 8;
        if (((char)iVar9 == '$') && (param_2[0x118] != 0)) {
          iVar9 = (intptr_t)aiStack_224 + iVar4 + 0x218;
          func_0x00642448(iVar9,iRam00680f5c + 0x680d94,*(undefined4 *)(param_2[0x118] + 0x34),
                          (intptr_t)param_2 + 0x21);
          iVar12 = func_0x00ea5ac8(**(undefined4 **)(iVar6 + iRam00680f60),iVar9);
          *(int *)((intptr_t)aiStack_224 + iVar4 + 0x214) = iVar9;
          if (iVar12 == 0) {
            func_0x00642448(iVar9,iRam00680f64 + 0x680dbe,*(undefined4 *)(param_2[0x118] + 0x34),
                            (intptr_t)param_2 + 0x21);
          }
        }
      }
      pcVar8 = (char *)param_2[6];
      if ((pcVar8 == (char *)0x0) || (cVar2 = *pcVar8, cVar2 == '\0')) {
        uVar10 = *(undefined4 *)((intptr_t)param_2 + iRam00680f50);
        *(int *)((intptr_t)aiStack_224 + iVar11) = param_2[0x108];
        *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x204) =
             *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x214);
        *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x208) = param_3;
        FUN_00cdd01c(param_1,iRam00680f6c + 0x680e2a,uVar10,uVar15);
        return;
      }
      if (cVar2 == '$') {
        puVar14 = (undefined4 *)(&uStack000000f4 + iVar4);
        func_0x00642448(puVar14,iRam00680f78 + 0x680eb4,*(undefined4 *)(param_2[0x118] + 0x34),
                        pcVar8 + 1);
      }
      else if (cVar2 == '@') {
        puVar14 = (undefined4 *)(&uStack000000f4 + iVar4);
        func_0x00642448(puVar14,iRam00680f7c + 0x680ec6,pcVar8 + 1);
      }
      else {
        if (cVar2 == 'p') {
          func_0x006424d8(&uStack000000f4 + iVar4,pcVar8 + 1);
          iVar5 = func_0x0064243c(&uStack000000f4 + iVar4);
          if (0xe < iVar5 - 1U) {
            iVar5 = 1;
          }
          *(undefined4 *)((intptr_t)aiStack_224 + iVar3) = 0;
          func_0x00ce2794(param_1,iVar5,0);
          uVar10 = *(undefined4 *)((intptr_t)param_2 + iRam00680f50);
          iVar5 = func_0x00a37db0(uVar10,0x3f800000);
          if (iVar5 == 0) {
            func_0x00cd5d04(param_1,uVar10);
            return;
          }
          return;
        }
        puVar14 = (undefined4 *)(&uStack000000f4 + iVar4);
        if (cVar2 == 'a') {
          uVar10 = *(undefined4 *)(iRam00680f74 + 0x680e92);
          uVar13 = *(undefined4 *)(iRam00680f74 + 0x680e96);
          *puVar14 = *(undefined4 *)(iRam00680f74 + 0x680e8e);
          *(undefined4 *)(&uStack000000f8 + iVar4) = uVar10;
          *(undefined4 *)(&uStack000000fc + iVar4) = uVar13;
          uVar10 = *(undefined4 *)(iRam00680f74 + 0x680e9e);
          uVar13 = *(undefined4 *)(iRam00680f74 + 0x680ea2);
          *(undefined4 *)(&uStack00000100 + iVar4) = *(undefined4 *)(iRam00680f74 + 0x680e9a);
          *(undefined4 *)(&uStack00000104 + iVar4) = uVar10;
          *(undefined4 *)(&uStack00000108 + iVar4) = uVar13;
          uVar10 = *(undefined4 *)(iRam00680f74 + 0x680eaa);
          *(undefined4 *)(&uStack0000010c + iVar4) = *(undefined4 *)(iRam00680f74 + 0x680ea6);
          *(undefined4 *)(&uStack00000110 + iVar4) = uVar10;
          (&uStack00000114)[iVar4] = *(undefined1 *)(iRam00680f74 + 0x680eae);
        }
        else {
          func_0x00642448(puVar14,iRam00680f4c + 0x680d0c,pcVar8);
        }
      }
      uVar10 = *(undefined4 *)((intptr_t)param_2 + iRam00680f50);
      *(int *)((intptr_t)aiStack_224 + iVar5) = param_2[0x108];
      *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x204) =
           *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x214);
      *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x208) = param_3;
      FUN_00cdd01c(param_1,puVar14,uVar10,uVar15);
      if (*pcVar8 == 'a') {
        *(undefined4 *)(param_1 + 0x1b8) = 3;
        func_0x00ce23fc(param_1,2,1);
        func_0x00ce23fc(param_1,3,4);
        func_0x00ce23fc(param_1,4,6);
        FUN_00cdcf94(param_1,2);
      }
      if (uRam00680f58 < (uintptr_t)(param_2[7] + iRam00680f54)) {
        return;
      }
      *(undefined1 *)(param_1 + 0x1c3) = 1;
      return;
    }
    puVar1 = &uStack000000f4 + iRam00680f14;
    func_0x00a37990(puVar1,param_2 + 6);
    func_0x00cd85ac(param_1,puVar1,*(undefined4 *)((intptr_t)param_2 + iRam00680f50),0xffffffff);
  }
  iVar9 = *(int *)(&uStack000000f4 + iVar4);
  iVar11 = iVar9 + -0xc;
  iVar5 = *(int *)(iVar6 + iRam00680f68);
  *(int *)((intptr_t)aiStack_224 + iVar4 + 0x214) = iVar5;
  if ((iVar11 != iVar5) && (iVar5 = FUN_00a3795c(iVar9 + -4,0xffffffff), iVar5 < 1)) {
    FUN_00a3796c(iVar11,(intptr_t)aiStack_224 + iVar4 + 0x218);
  }
  return;
}





static void auto_0069d538(int param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  func_0x00a37a18(param_1 + 0x2b8);
  iVar3 = iRam0069d620;
  FUN_00cd4a9c(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x2b8),0,0);
  iVar3 = iVar3 + 0x69d566;
  if ((**(int **)(iVar3 + iRam0069d624) != 0) && (iVar1 = func_0x009ad7a0(), iVar1 == 0)) {
    func_0x00ee922c(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x120),1);
    if ((**(int **)(iVar3 + iRam0069d62c) == 0) ||
       (iVar2 = *(int *)(param_1 + 0x240), iVar1 = func_0x0093eff8(), iVar2 != iVar1)) {
      func_0x00ee91d4(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x120),0x93,0x8e,0x92);
    }
    else {
      func_0x00ee91d4(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x120),0,0xfa,0x9a);
    }
  }
  func_0x00a37990(&iStack_1c,param_2);
  FUN_0069d480(param_1,1,0,&iStack_1c);
  if ((iStack_1c + -0xc != *(int *)(iVar3 + iRam0069d628)) &&
     (iVar3 = FUN_00a3795c(iStack_1c + -4,0xffffffff), iVar3 < 1)) {
    FUN_00a3796c(iStack_1c + -0xc,auStack_20);
  }
  return;
}





static void auto_006811c4(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_ec [4];
  int iStack_e8;
  int aiStack_e4 [2];
  int aiStack_dc [8];
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  int iStack_b4;
  int aiStack_b0 [28];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = iRam00681490 + 0x6811de;
  if (*(int *)(param_1 + 0x210) == 0) {
    func_0x00a37b14(param_1 + 0x148,iRam006814c8 + 0x6813f0,0);
    return;
  }
  func_0x00a37a84(aiStack_b0);
  iVar1 = *(int *)(iVar7 + iRam00681494);
  aiStack_b0[0] = iVar1 + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar6 = *(int *)(iVar7 + iRam00681498);
  aiStack_e4[0] = *(int *)(iVar6 + 8);
  *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc)) = *(undefined4 *)(iVar6 + 0xc);
  aiStack_e4[1] = 0;
  func_0x00a37a90((intptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc),0);
  aiStack_dc[0] = *(int *)(iVar6 + 0x10);
  *(undefined4 *)((intptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) = *(undefined4 *)(iVar6 + 0x14);
  func_0x00a37a90(*(int *)(aiStack_dc[0] + -0xc) + (intptr_t)aiStack_dc,0);
  *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(*(int *)(iVar6 + 4) + -0xc)) =
       *(undefined4 *)(iVar6 + 0x18);
  iVar2 = *(int *)(iVar7 + iRam0068149c);
  aiStack_e4[0] = iVar2 + 0xc;
  aiStack_b0[0] = iVar2 + 0x34;
  aiStack_dc[0] = iVar2 + 0x20;
  iVar3 = *(int *)(iVar7 + iRam006814a0);
  aiStack_dc[1] = iVar3 + 8;
  aiStack_dc[2] = 0;
  aiStack_dc[3] = 0;
  aiStack_dc[4] = 0;
  aiStack_dc[5] = 0;
  aiStack_dc[6] = 0;
  aiStack_dc[7] = 0;
  func_0x00a37a9c(auStack_bc);
  iVar4 = *(int *)(iVar7 + iRam006814a4);
  aiStack_dc[1] = iVar4 + 8;
  uStack_b8 = 0x18;
  iVar7 = *(int *)(iVar7 + iRam006814a8);
  iStack_b4 = iVar7 + 0xc;
  func_0x00a37a90(aiStack_b0,aiStack_dc + 1);
  iVar5 = *(int *)(*(int *)(param_1 + 0x210) + 0x1c);
  if (iVar5 == iRam006814ac) {
    func_0x00a37a30(aiStack_dc,iRam006814c0 + 0x6813d2,7);
  }
  else if (iVar5 == iRam006814b0) {
    func_0x00a37a30(aiStack_dc,iRam006814c4 + 0x6813e0,0xc);
  }
  else {
    if (iVar5 != iRam006814b4) {
      func_0x00a37a30(aiStack_dc,iRam006814b8 + 0x6812fe,4);
      func_0x00a37dbc(aiStack_dc,**(undefined4 **)(param_1 + 0x210));
      goto code_r0x0068130e;
    }
    func_0x00a37a30(aiStack_dc,iRam006814bc + 0x6813b2,0xc);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x210) + 0x18);
  func_0x00a37a30(aiStack_dc,iVar5,*(undefined4 *)(iVar5 + -0xc));
code_r0x0068130e:
  func_0x00a37c14(&iStack_e8,aiStack_dc + 1);
  func_0x00a379f4(param_1 + 0x148,&iStack_e8);
  if ((iStack_e8 + -0xc != iVar7) && (iVar5 = FUN_00a3795c(iStack_e8 + -4,0xffffffff), iVar5 < 1)) {
    FUN_00a3796c(iStack_e8 + -0xc,auStack_ec);
  }
  aiStack_e4[0] = iVar2 + 0xc;
  aiStack_b0[0] = iVar2 + 0x34;
  aiStack_dc[0] = iVar2 + 0x20;
  iVar2 = iStack_b4 + -0xc;
  aiStack_dc[1] = iVar4 + 8;
  if ((iVar2 != iVar7) && (iVar7 = FUN_00a3795c(iStack_b4 + -4,0xffffffff), iVar7 < 1)) {
    FUN_00a3796c(iVar2,&iStack_e8);
  }
  aiStack_dc[1] = iVar3 + 8;
  FUN_00a37a54(auStack_bc);
  *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(*(int *)(iVar6 + 4) + -0xc)) =
       *(undefined4 *)(iVar6 + 0x18);
  aiStack_dc[0] = *(int *)(iVar6 + 0x10);
  *(undefined4 *)((intptr_t)aiStack_dc + *(int *)(aiStack_dc[0] + -0xc)) = *(undefined4 *)(iVar6 + 0x14);
  aiStack_e4[0] = *(int *)(iVar6 + 8);
  *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(aiStack_e4[0] + -0xc)) = *(undefined4 *)(iVar6 + 0xc);
  aiStack_b0[0] = iVar1 + 8;
  FUN_00a37a60(aiStack_b0);
  return;
}





static void auto_00688024(int *param_1){
  uint uVar1;
  int iVar2;
  
  if (param_1[0xb0] != 0) {
    param_1[0x27] = 0;
    if (*(code **)(*param_1 + 0x10) == *(code **)(iRam006880ac + 0x688042)) {
      uVar1 = (param_1[0x26] & 0x1ffU) >> 8;
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x10))();
    }
    if (uVar1 == 0) {
      if (param_1[0x26] << 0x16 < 0) {
        param_1[0x26] = param_1[0x26] & uRam006880b0;
        iVar2 = FUN_00a37b90(param_1,*(undefined4 *)(iRam006880b4 + 0x688094),
                             *(undefined4 *)(iRam006880b8 + 0x688096),0);
        if (iVar2 != 0) {
          func_0x00d4a5d4();
        }
      }
    }
    else {
      (**(code **)(*param_1 + 0x2e8))(param_1);
    }
    func_0x00d5298c(param_1,0);
    *(undefined1 *)((intptr_t)param_1 + 0xa2) = 0;
    func_0x00fb6df8(param_1[0xb0]);
  }
  return;
}





static void auto_00683f28(int *param_1){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int aiStack_214 [128];
  
  iVar1 = iRam006840dc;
  if ((param_1[0x1c] != 0) && (param_1[0x84] != 0)) {
    iVar2 = (intptr_t)aiStack_214 + iRam006840dc + 0x204;
    func_0x00a37990(iVar2,param_1[0x84] + 0x10);
    cVar5 = *(char *)(param_1[0x84] + 0x438);
    if (cVar5 == '\0') {
      iVar4 = func_0x00a37b3c(param_1 + 0xae,iRam006840f0 + 0x684020);
      if (iVar4 != 0) {
        func_0x00a37a18(iVar2,param_1 + 0xae);
        cVar5 = '\x01';
      }
    }
    FUN_00cd4a9c(param_1[0x1c],*(undefined4 *)((intptr_t)aiStack_214 + iVar1 + 0x204),0,0);
    iVar2 = (**(code **)(*param_1 + 0x140))(param_1);
    if (iVar2 == 0x4c) {
      iVar2 = func_0x006821a0(param_1);
      if (iVar2 == 0) {
        func_0x00a37b14(*(int *)(param_1[0x1c] + 0x120) + 0x1b0,iRam006840fc + 0x6840be,0);
      }
      else {
        iVar2 = (intptr_t)aiStack_214 + iVar1 + 0x208;
        func_0x0064240c(iVar2,0,0x200);
        func_0x006821a0(param_1);
        uVar3 = func_0x0093f8dc();
        func_0x00642448(iVar2,iRam006840f8 + 0x684088,uVar3);
        uVar3 = func_0x00642430(iVar2);
        func_0x00a37b14(*(int *)(param_1[0x1c] + 0x120) + 0x1b0,iVar2,uVar3);
      }
    }
    else {
      func_0x00a37b14(*(int *)(param_1[0x1c] + 0x120) + 0x1b0,iRam006840e0 + 0x683f88,0);
      func_0x00ee9234(*(undefined4 *)(param_1[0x1c] + 0x120),
                      *(undefined1 *)(param_1[0x84] + iRam006840e4));
      iVar2 = *(int *)(param_1[0x1c] + 0x120);
      iVar4 = *(int *)(param_1[0x84] + iRam006840e8);
      if (iVar4 == 0) {
        func_0x00a37b14(iVar2 + 0x118,iRam006840f4 + 0x684040,0);
      }
      else {
        uVar3 = func_0x00642430(iVar4);
        func_0x00a37b14(iVar2 + 0x118,iVar4,uVar3);
      }
    }
    func_0x00ee922c(*(undefined4 *)(param_1[0x1c] + 0x120),cVar5);
    func_0x00ee91d4(*(undefined4 *)(param_1[0x1c] + 0x120),0xef,0x80,0x12);
    *(undefined1 *)(*(int *)(param_1[0x1c] + 0x120) + 0x126) = 1;
    iVar2 = *(int *)((intptr_t)aiStack_214 + iVar1 + 0x204);
    iVar4 = iVar2 + -0xc;
    if ((iVar4 != *(int *)(iRam006840ec + 0x684004)) &&
       (iVar2 = FUN_00a3795c(iVar2 + -4,0xffffffff), iVar2 < 1)) {
      FUN_00a3796c(iVar4,(intptr_t)aiStack_214 + iVar1 + 0x208);
    }
  }
  return;
}





static void auto_00683618(int param_1, int param_2){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_58 = 0;
  piStack_54 = (int *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x18))(*(int **)(param_1 + 0xa8),&iStack_58);
  piVar1 = (int *)func_0x00d4fd6c(param_2);
  iVar8 = *piVar1;
  iVar9 = piVar1[1];
  iVar10 = piVar1[2];
  piVar1 = (int *)func_0x00d4fd6c(param_1);
  iVar14 = (iVar8 - *piVar1) + iStack_58;
  piVar11 = (int *)((iVar9 - piVar1[1]) + (intptr_t)piStack_54);
  iVar13 = (iVar10 - piVar1[2]) + iStack_50;
  iStack_78 = *(int *)(*(int *)(param_2 + 0xa8) + 0x28) + 1 + iVar9;
  iStack_7c = iVar8;
  iStack_74 = iVar10;
  iStack_58 = iVar14;
  piStack_54 = piVar11;
  iStack_50 = iVar13;
  iVar2 = FUN_00a37b20(iVar9,100);
  iVar6 = iVar8 + -0x96;
  piVar1 = &iStack_70;
  do {
    iVar7 = iVar6 - iVar8;
    iVar15 = iVar6;
    iVar3 = FUN_00a37b20(iVar6,100,iVar7,piVar1,iVar7,iVar6,piVar11);
    piVar1 = piVar11;
    iVar12 = -0x96;
    while( true ) {
      iStack_38 = iVar13 + iVar12;
      iStack_40 = iVar14 + iVar7;
      piStack_3c = piVar1 + 0x19;
      uStack_34 = uStack_4c;
      uStack_30 = uStack_48;
      uStack_2c = uStack_44;
      iVar4 = func_0x009e1950(*(undefined4 *)(param_1 + 0x90),&iStack_40);
      iVar14 = iStack_58;
      piVar1 = piStack_54;
      iVar13 = iStack_50;
      if (iVar4 != 0) {
        iVar4 = iVar10 + iVar12;
        iVar14 = iVar2;
        if (iVar2 * -100 + iVar9 < 0) {
          iVar14 = iVar2 + -1;
        }
        iStack_68 = FUN_00a37b20(iVar4,100);
        iStack_68 = iStack_68 + (iStack_68 * -100 + iVar4 >> 0x1f);
        iStack_70 = iVar3 + (iVar3 * -100 + iVar6 >> 0x1f);
        iStack_6c = iVar14;
        iVar14 = (**(code **)(**(int **)(param_1 + 0x90) + 0x78))
                           (*(int **)(param_1 + 0x90),&iStack_70);
        if (iVar14 != 0) {
          piVar1 = *(int **)(param_1 + 0xa8);
          iStack_60 = iVar9 + 100;
          iStack_64 = iVar15;
          iStack_5c = iVar4;
          (**(code **)(*piVar1 + 0x14))(piVar1,&iStack_64,piVar1[3],piVar1[4]);
          return;
        }
        iVar14 = *(int *)(iRam00683878 + 0x6837ba);
        iStack_60 = iStack_6c + *(int *)(iVar14 + 0x34);
        iStack_5c = iStack_68 + *(int *)(iVar14 + 0x38);
        iStack_64 = *(int *)(iVar14 + 0x30) + iStack_70;
        iVar14 = (**(code **)(**(int **)(param_1 + 0x90) + 0x78))
                           (*(int **)(param_1 + 0x90),&iStack_64);
        if ((iVar14 != 0) ||
           (iVar5 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))
                              (*(int **)(param_1 + 0x90),&iStack_64), iVar14 = iStack_58,
           piVar1 = piStack_54, iVar13 = iStack_50, iVar5 - 3U < 2)) {
          iStack_78 = iVar9 + 100;
          iStack_74 = iVar4;
          iStack_7c = iVar15;
          iVar14 = iStack_58;
          piVar1 = piStack_54;
          iVar13 = iStack_50;
        }
      }
      iStack_58 = iVar14;
      piStack_54 = piVar1;
      iStack_50 = iVar13;
      if (iVar12 == 0x96) break;
      iVar12 = iVar12 + 100;
    }
    iVar6 = iVar15 + 100;
    if (iVar6 == iVar8 + 0xfa) {
      piVar1 = *(int **)(param_1 + 0xa8);
      (**(code **)(*piVar1 + 0x14))(piVar1,&iStack_7c,piVar1[3],piVar1[4]);
      return;
    }
    piVar11 = piVar1;
  } while( true );
}





static void auto_0069cc2c(int *param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  
  if ((param_1[0x84] != 0) && (*(int *)(param_1[0x84] + 8) != 0)) {
    puVar6 = *(undefined4 **)(iRam0069cd48 + 0x69cc4c);
    iVar1 = func_0x00ad7224(*puVar6);
    if (iVar1 == 0) {
      iVar5 = param_1[0x24];
      (**(code **)(*param_1 + 0x24))(param_1,0);
      iVar1 = func_0x00ad6298(*puVar6,*(undefined4 *)(param_1[0x84] + 8),0);
      param_1[0x84] = iVar1;
      uVar7 = *(undefined4 *)(iVar1 + 0x100);
      uVar2 = func_0x00997ac0();
      uVar3 = func_0x00a37dd4(0x3f800000,uVar7);
      uVar2 = FUN_00a37cf4(uVar3,uVar2);
      iVar1 = func_0x00a37b78(uVar7,uVar2);
      param_1[0x93] = iVar1;
      FUN_00680bd4(param_1[0x1c],param_1[0x84],0);
      func_0x006811c4(param_1);
      pcVar8 = *(code **)(*param_1 + 300);
      uVar2 = FUN_00a37cf4(*(undefined4 *)(param_1[0x84] + iRam0069cd4c),param_1[0x93]);
      if (pcVar8 == (code *)(iRam0069cd50 + 0x69cd16)) {
        func_0x00d65710();
        func_0x00683368(param_1);
      }
      else {
        (*pcVar8)(param_1,uVar2);
      }
      piVar4 = (int *)param_1[0x2c];
      iVar1 = piVar4[2];
      (**(code **)(*piVar4 + 0x68))(piVar4,param_1[0x84]);
      *(int *)(param_1[0x2c] + 8) = iVar1;
      (**(code **)(*param_1 + 0x20))(param_1,iVar5);
    }
    else {
      iVar1 = func_0x006814cc(*(undefined4 *)(param_1[0x84] + 8),0);
      func_0x00684104(iVar1,param_1[0x90]);
      iVar5 = param_1[0x2a];
      (**(code **)(**(int **)(iVar1 + 0xa8) + 0x14))
                (*(int **)(iVar1 + 0xa8),iVar5 + 0x3c,*(undefined4 *)(iVar5 + 0xc),
                 *(undefined4 *)(iVar5 + 0x10));
      uVar2 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
      func_0x00d680d8(uVar2,iVar1);
      func_0x00d4fbec(param_1,0);
    }
  }
  return;
}





static void auto_00684130(int param_1, undefined4 param_2, undefined4 param_3){
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar2 = (int *)func_0x006814cc(param_3,0);
  func_0x00684104(piVar2,param_2);
  piVar3 = (int *)piVar2[0x2a];
  (**(code **)(*piVar3 + 0x14))(piVar3,*(int *)(param_1 + 0xa8) + 0x3c,piVar3[3],piVar3[4]);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
  func_0x00d680d8(uVar4,piVar2);
  (**(code **)(*piVar2 + 0x2ac))(piVar2,0x1d,0,0x7f);
  func_0x0068213c(piVar2,1);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
  piVar2 = (int *)func_0x00d668b0(uVar4,param_2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2ec))(piVar2,1,9,**(undefined4 **)(param_1 + 0x210),1);
    (**(code **)(*piVar2 + 0x2f0))(piVar2,*(undefined4 *)(*(int *)(param_1 + 0x210) + 0x430));
    uVar4 = **(undefined4 **)(param_1 + 0x210);
    bVar1 = (**(code **)(*piVar2 + 0x300))(piVar2);
    func_0x00963578(piVar2,2,uVar4,1,bVar1 ^ 1);
  }
  *(undefined1 *)(param_1 + 0x248) = 0;
  func_0x00d4fbec(param_1,0);
  if (**(int **)(param_1 + 0x210) == iRam00684238) {
    uVar4 = func_0x00ab7e30();
    iVar5 = iRam0068423c + 0x684224;
    func_0x00ab7f08(uVar4,iRam00684240 + 0x684232,iRam00684244 + 0x684234,
                    *(undefined4 *)(*(int *)(param_1 + 0x210) + 0x10),iVar5,iVar5,iVar5,iVar5);
  }
  return;
}





static void auto_0069d480(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int *piVar1;
  undefined1 auStack_48 [8];
  uint uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  
  piVar1 = *(int **)(param_1 + 0x90);
  if ((piVar1 != (int *)0x0) && (iStack_2c = (**(code **)(*piVar1 + 8))(piVar1), iStack_2c == 0)) {
    func_0x009098d0(auStack_48);
    uStack_38 = *(undefined4 *)(param_1 + 0xe0);
    uStack_34 = *(undefined4 *)(param_1 + 0xe4);
    uStack_40 = uStack_40 | 0xf;
    uStack_30 = param_3;
    uStack_24 = param_2;
    if (piStack_28 == (int *)**(int **)(iRam0069d52c + 0x69d4d6)) {
      piStack_28 = (int *)FUN_00a37a0c(4);
      *piStack_28 = *(int *)(iRam0069d534 + 0x69d51a) + 0xc;
    }
    func_0x00a37a18(piStack_28,param_4);
    func_0x00a8c77c(*(undefined4 *)(*(int *)(param_1 + 0x90) + 0x5b8),uRam0069d530,auStack_48,
                    param_1,0,3);
    func_0x00909974(auStack_48);
  }
  return;
}





static void auto_0069df50(int param_1, undefined4 param_2, undefined1 param_3){
  int iVar1;
  undefined1 auStack_38 [8];
  uint uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined1 uStack_1c;
  
  if ((*(int **)(param_1 + 0x90) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 8))(), iVar1 == 0)) {
    func_0x00909f6c(auStack_38);
    uStack_28 = *(undefined4 *)(param_1 + 0xe0);
    uStack_24 = *(undefined4 *)(param_1 + 0xe4);
    uStack_30 = uStack_30 | 7;
    uStack_1c = param_3;
    if (piStack_20 == (int *)**(int **)(iRam0069dfe4 + 0x69df92)) {
      piStack_20 = (int *)FUN_00a37a0c(4);
      *piStack_20 = *(int *)(iRam0069dfec + 0x69dfd0) + 0xc;
    }
    func_0x00a37a18(piStack_20,param_2);
    func_0x00a8c77c(*(undefined4 *)(*(int *)(param_1 + 0x90) + 0x5b8),uRam0069dfe8,auStack_38,
                    param_1,0,3);
    func_0x0090a010(auStack_38);
  }
  return;
}





static void auto_00687bd0(int *param_1, undefined4 param_2, undefined4 param_3){
  undefined4 extraout_r1;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_f8 [54];
  
  if (param_1[0x24] != 0) {
    func_0x00ed0994(iRam00687c9c + 0x687bf4,uRam00687ca0,2);
    func_0x00ed09b4(iRam00687ca4 + 0x687bfe,param_2,param_3);
    iVar4 = param_1[0x38];
    iVar5 = param_1[0x39];
    piVar2 = (int *)(iRam00687ca8 + 0x687c12);
    func_0x00ab4520(aiStack_f8);
    iVar3 = *piVar2;
    aiStack_f8[0] = iVar3 + 8;
    func_0x00ab4dd0(aiStack_f8,extraout_r1,iVar4,iVar5);
    func_0x00ab508c(aiStack_f8,param_2,param_3);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iRam00687cac + 0x687c40)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(aiStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iRam00687cb0 + 0x687c60),iRam00687cb4 + 0x687c64,aiStack_f8);
    aiStack_f8[0] = iVar3 + 8;
    func_0x00ab40c4(aiStack_f8);
  }
  return;
}





static void auto_00687cc4(int *param_1, undefined4 param_2, undefined4 param_3){
  undefined4 extraout_r1;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_f8 [54];
  
  if (param_1[0x24] != 0) {
    func_0x00ed0994(iRam00687d90 + 0x687ce8,uRam00687d94,2);
    func_0x00ed09b4(iRam00687d98 + 0x687cf2,param_2,param_3);
    iVar4 = param_1[0x38];
    iVar5 = param_1[0x39];
    piVar2 = (int *)(iRam00687d9c + 0x687d06);
    func_0x00ab4520(aiStack_f8);
    iVar3 = *piVar2;
    aiStack_f8[0] = iVar3 + 8;
    func_0x00ab4dd0(aiStack_f8,extraout_r1,iVar4,iVar5);
    func_0x00ab508c(aiStack_f8,param_2,param_3);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iRam00687da0 + 0x687d34)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(aiStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iRam00687da4 + 0x687d54),iRam00687da8 + 0x687d58,aiStack_f8);
    aiStack_f8[0] = iVar3 + 8;
    func_0x00ab40c4(aiStack_f8);
  }
  return;
}





static void auto_00681770(int *param_1, int *param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 auStack_104 [4];
  int aiStack_100 [10];
  undefined4 uStack_d8;
  int iStack_cc;
  int iStack_c8;
  
  iVar10 = iRam00681a8c + 0x681782;
  iVar1 = (**(code **)(*param_1 + 0x1a4))(param_1,0x100);
  if (iVar1 != 0) {
    if (param_3 == 0) {
      iVar1 = func_0x00d78374(param_2);
      if (iVar1 != 6) {
        iVar11 = param_1[0x2c];
        func_0x00cc24cc(iVar11,iVar1);
        func_0x00cc25f8(iVar11,iVar1,param_2 + 0x6e);
        func_0x00d4fbec(param_2,0);
        param_1[0x26] = param_1[0x26] | 2;
      }
    }
    else {
      piVar3 = (int *)func_0x00cc2920(param_1[0x2c]);
      if (piVar3 != (int *)0x0) {
        func_0x006f8ac4(aiStack_100,param_2 + 0x6e);
        pcVar9 = *(code **)(*piVar3 + 0x2c);
        uVar6 = func_0x006f7fa8(aiStack_100);
        uVar7 = func_0x006f7f74(aiStack_100);
        uVar4 = func_0x006f8180(aiStack_100);
        uVar5 = func_0x006f8024(aiStack_100);
        uVar2 = func_0x006f802c(aiStack_100);
        (*pcVar9)(piVar3,uVar6,uVar7,uVar4,uVar5,uVar2,uStack_d8,iStack_cc);
        func_0x00d4fbec(param_2,0);
        iVar1 = *(int *)(iVar10 + iRam00681a90);
        if ((iStack_c8 + -0xc != iVar1) &&
           (iVar11 = FUN_00a3795c(iStack_c8 + -4,0xffffffff), iVar11 < 1)) {
          FUN_00a3796c(iStack_c8 + -0xc,auStack_104);
        }
        if ((iStack_cc + -0xc != iVar1) &&
           (iVar1 = FUN_00a3795c(iStack_cc + -4,0xffffffff), iVar1 < 1)) {
          FUN_00a3796c(iStack_cc + -0xc,auStack_104);
        }
      }
    }
    pcVar9 = *(code **)(iVar10 + iRam00681a94);
    if (*(code **)(*param_2 + 0x240) == pcVar9) {
      uVar6 = func_0x006f7fa8(param_2 + 0x6e);
    }
    else {
      uVar6 = (**(code **)(*param_2 + 0x240))();
    }
    iVar1 = func_0x00add6c8(**(undefined4 **)(iVar10 + iRam00681a98),uVar6,0);
    if (iVar1 != 0) {
      iVar13 = param_1[0x39];
      iVar11 = param_1[0x38];
      if (*(code **)(*param_2 + 0x240) == pcVar9) {
        uVar7 = func_0x006f7fa8(param_2 + 0x6e);
      }
      else {
        uVar7 = (**(code **)(*param_2 + 0x240))();
      }
      iVar14 = param_2[0x39];
      iVar12 = param_2[0x38];
      func_0x00ab4520(aiStack_100);
      iVar8 = *(int *)(iVar10 + iRam00681a9c);
      aiStack_100[0] = iVar8 + 8;
      func_0x00ab4dd0(aiStack_100,aiStack_100[0],iVar11,iVar13);
      func_0x00ab4dec(aiStack_100,extraout_r1,iVar12,iVar14);
      func_0x00ab4e4c(aiStack_100,uVar7,1,0xffffffff);
      piVar3 = (int *)func_0x00d4fd6c(param_2);
      iVar14 = *piVar3;
      iVar16 = piVar3[1];
      iVar15 = piVar3[2];
      iVar11 = FUN_00a37b20(iVar14,100);
      iVar13 = FUN_00a37b20(iVar16,100);
      iVar12 = FUN_00a37b20(iVar15,100);
      uVar7 = FUN_00a379d0(iVar11 + (iVar11 * -100 + iVar14 >> 0x1f));
      uVar4 = FUN_00a379d0(iVar13 + (iVar13 * -100 + iVar16 >> 0x1f));
      uVar5 = FUN_00a379d0(iVar12 + (iVar12 * -100 + iVar15 >> 0x1f));
      func_0x00ab4e30(aiStack_100,uVar7,uVar4,uVar5);
      if (*(int *)(iVar1 + 0x3c) == 1) {
        func_0x00ab4eb0(aiStack_100,uVar6);
      }
      (**(code **)(*param_1 + 0x140))(param_1);
      iVar1 = func_0x00d532c8();
      if (iVar1 != 0) {
        if (*(code **)(*param_1 + 0x240) == *(code **)(iVar10 + iRam00681aa0)) {
          if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(undefined4 *)param_1[0x84];
          }
        }
        else {
          uVar6 = (**(code **)(*param_1 + 0x240))(param_1);
        }
        func_0x00ab4e24(aiStack_100,uVar6);
      }
      func_0x00ab746c(**(undefined4 **)(iVar10 + iRam00681aa4),iRam00681aa8 + 0x6819a4,aiStack_100);
      aiStack_100[0] = iVar8 + 8;
      func_0x00ab40c4(aiStack_100);
    }
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_0068a050(int param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  bool bVar22;
  uint uStack_108;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [12];
  int iStack_94;
  int iStack_90;
  int aiStack_88 [3];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [24];
  int iStack_60;
  undefined1 auStack_5c [24];
  int iStack_44;
  undefined1 auStack_40 [28];
  
  func_0x00a37978(&iStack_44,iRam0068a0f8 + 0x68a06e);
  iVar1 = func_0x00676918(param_2,&iStack_44);
  if (iVar1 == param_2 + 4) {
    bVar22 = false;
  }
  else {
    bVar22 = **(int **)(iVar1 + 0x14) == 4;
  }
  iVar1 = *(int *)(iRam0068a0fc + 0x68a09a);
  iVar21 = iStack_44 + -0xc;
  if ((iVar21 != iVar1) && (iVar15 = FUN_00a3795c(iStack_44 + -4,0xffffffff), iVar15 < 1)) {
    FUN_00a3796c(iVar21,&iStack_60);
  }
  if (bVar22) {
    func_0x00a37978(&iStack_44,iRam0068a100 + 0x68a0c4,auStack_7c);
    uVar2 = func_0x00689fe8(param_2,&iStack_44);
    func_0x0163e920(auStack_a0,uVar2);
    iVar21 = iStack_44 + -0xc;
    if ((iVar21 != iVar1) && (iVar15 = FUN_00a3795c(iStack_44 + -4,0xffffffff), iVar15 < 1)) {
      FUN_00a3796c(iVar21,&iStack_60);
    }
    iVar21 = iRam0068a104 + 0x68a0f6;
    for (uStack_108 = 0; uVar4 = func_0x0163a798(auStack_a0), uStack_108 < uVar4;
        uStack_108 = uStack_108 + 1) {
      uVar2 = func_0x0068872c(auStack_a0,uStack_108);
      func_0x0163eb10(auStack_7c,uVar2);
      func_0x00a37978(&iStack_d0,iVar21,&iStack_60);
      puVar5 = (undefined1 *)func_0x00676918(auStack_7c,&iStack_d0);
      if (auStack_78 == puVar5) {
        bVar22 = false;
      }
      else {
        bVar22 = **(int **)(puVar5 + 0x14) == 5;
      }
      if (iStack_d0 + -0xc != iVar1) {
        iVar13 = iStack_d0 + -0xc;
        iVar15 = FUN_00a3795c(iStack_d0 + -4,0xffffffff);
        if (iVar15 < 1) {
          FUN_00a3796c(iVar13,&iStack_44);
        }
      }
      if (bVar22) {
        func_0x00a37978(&iStack_cc,iRam0068a4b0 + 0x68a3c0,aiStack_88);
        uVar2 = func_0x00689f80(auStack_7c,&iStack_cc);
        func_0x0163eb10(&iStack_44,uVar2);
        iVar15 = iStack_cc + -0xc;
        if ((iVar15 != iVar1) && (iVar13 = FUN_00a3795c(iStack_cc + -4,0xffffffff), iVar13 < 1)) {
          FUN_00a3796c(iVar15,&iStack_60);
        }
        func_0x00a37978(&iStack_c8,iRam0068a4b4 + 0x68a3ea,&iStack_94);
        puVar5 = (undefined1 *)func_0x00676918(&iStack_44,&iStack_c8);
        if ((auStack_40 == puVar5) || (**(int **)(puVar5 + 0x14) != 0)) {
          bVar22 = false;
        }
        else {
          func_0x00a37978(&iStack_c4,iRam0068a488 + 0x68a112,aiStack_88);
          puVar5 = (undefined1 *)func_0x00676918(&iStack_44,&iStack_c4);
          if (auStack_40 == puVar5) {
            bVar22 = false;
          }
          else {
            bVar22 = **(int **)(puVar5 + 0x14) == 0;
          }
          iVar15 = iStack_c4 + -0xc;
          if ((iVar15 != iVar1) && (iVar13 = FUN_00a3795c(iStack_c4 + -4,0xffffffff), iVar13 < 1)) {
            FUN_00a3796c(iVar15,&iStack_60);
          }
        }
        iVar15 = iStack_c8 + -0xc;
        if ((iVar15 != iVar1) && (iVar13 = FUN_00a3795c(iStack_c8 + -4,0xffffffff), iVar13 < 1)) {
          FUN_00a3796c(iVar15,&iStack_60);
        }
        if (bVar22) {
          func_0x00a37978(&iStack_c0,iRam0068a48c + 0x68a160,aiStack_88);
          puVar3 = (undefined4 *)func_0x00676a20(&iStack_44,&iStack_c0);
          uVar2 = func_0x00a37bcc(*puVar3,puVar3[1]);
          iVar15 = iStack_c0 + -0xc;
          if ((iVar15 != iVar1) && (iVar13 = FUN_00a3795c(iStack_c0 + -4,0xffffffff), iVar13 < 1)) {
            FUN_00a3796c(iVar15,&iStack_60);
          }
          func_0x00a37978(&iStack_bc,iRam0068a490 + 0x68a18c,aiStack_88);
          puVar3 = (undefined4 *)func_0x00676a20(&iStack_44,&iStack_bc);
          iVar15 = func_0x00a37bcc(*puVar3,puVar3[1]);
          iVar13 = iStack_bc + -0xc;
          if ((iVar13 != iVar1) && (iVar14 = FUN_00a3795c(iStack_bc + -4,0xffffffff), iVar14 < 1)) {
            FUN_00a3796c(iVar13,&iStack_60);
          }
          if (iVar15 == 2) {
            func_0x00cde8ac(*(undefined4 *)(param_1 + 0x70),uVar2,2,1,0);
          }
          else {
            func_0x00ce23fc(*(undefined4 *)(param_1 + 0x70),uVar2,iVar15);
          }
        }
        func_0x0163c89c(&iStack_44);
      }
      func_0x00a37978(&iStack_60,iRam0068a494 + 0x68a1d4,aiStack_88);
      puVar5 = (undefined1 *)func_0x00676918(auStack_7c,&iStack_60);
      if (auStack_78 == puVar5) {
        bVar22 = false;
      }
      else {
        bVar22 = **(int **)(puVar5 + 0x14) == 5;
      }
      if (iStack_60 + -0xc != iVar1) {
        iVar13 = iStack_60 + -0xc;
        iVar15 = FUN_00a3795c(iStack_60 + -4,0xffffffff);
        if (iVar15 < 1) {
          FUN_00a3796c(iVar13,&iStack_44);
        }
      }
      if (bVar22) {
        func_0x00a37978(&iStack_b8,iRam0068a498 + 0x68a210,aiStack_88);
        uVar2 = func_0x00689f80(auStack_7c,&iStack_b8);
        func_0x0163eb10(&iStack_60,uVar2);
        iVar15 = iStack_b8 + -0xc;
        if ((iVar15 != iVar1) && (iVar13 = FUN_00a3795c(iStack_b8 + -4,0xffffffff), iVar13 < 1)) {
          FUN_00a3796c(iVar15,&iStack_44);
        }
        func_0x00a37978(&iStack_b4,iRam0068a49c + 0x68a23c,&iStack_94);
        puVar5 = (undefined1 *)func_0x00676918(&iStack_60,&iStack_b4);
        if ((auStack_5c == puVar5) || (**(int **)(puVar5 + 0x14) != 0)) {
          bVar22 = false;
        }
        else {
          func_0x00a37978(&iStack_b0,iRam0068a4a0 + 0x68a266,aiStack_88);
          puVar5 = (undefined1 *)func_0x00676918(&iStack_60,&iStack_b0);
          if (auStack_5c == puVar5) {
            bVar22 = false;
          }
          else {
            bVar22 = **(int **)(puVar5 + 0x14) == 0;
          }
          iVar15 = iStack_b0 + -0xc;
          if ((iVar15 != iVar1) && (iVar13 = FUN_00a3795c(iStack_b0 + -4,0xffffffff), iVar13 < 1)) {
            FUN_00a3796c(iVar15,&iStack_44);
          }
        }
        iVar15 = iStack_b4 + -0xc;
        if ((iVar15 != iVar1) && (iVar13 = FUN_00a3795c(iStack_b4 + -4,0xffffffff), iVar13 < 1)) {
          FUN_00a3796c(iVar15,&iStack_44);
        }
        if (bVar22) {
          func_0x00a37978(&iStack_ac,iRam0068a4a4 + 0x68a2b4,aiStack_88);
          puVar3 = (undefined4 *)func_0x00676a20(&iStack_60,&iStack_ac);
          uVar2 = *puVar3;
          uVar16 = puVar3[1];
          iVar15 = iStack_ac + -0xc;
          if ((iVar15 != iVar1) && (iVar13 = FUN_00a3795c(iStack_ac + -4,0xffffffff), iVar13 < 1)) {
            FUN_00a3796c(iVar15,&iStack_44);
          }
          func_0x00a37978(&iStack_a8,iRam0068a4a8 + 0x68a2de,aiStack_88);
          puVar3 = (undefined4 *)func_0x00676a20(&iStack_60,&iStack_a8);
          uVar17 = *puVar3;
          uVar20 = puVar3[1];
          iVar15 = iStack_a8 + -0xc;
          if ((iVar15 != iVar1) && (iVar13 = FUN_00a3795c(iStack_a8 + -4,0xffffffff), iVar13 < 1)) {
            FUN_00a3796c(iVar15,&iStack_44);
          }
          func_0x00a37978(&iStack_44,iRam0068a4ac + 0x68a30e,&iStack_94);
          puVar5 = (undefined1 *)func_0x00676918(&iStack_60,&iStack_44);
          if (auStack_5c == puVar5) {
            bVar22 = false;
          }
          else {
            bVar22 = **(int **)(puVar5 + 0x14) == 5;
          }
          if (iStack_44 + -0xc != iVar1) {
            iVar13 = iStack_44 + -0xc;
            iVar15 = FUN_00a3795c(iStack_44 + -4,0xffffffff);
            if (iVar15 < 1) {
              FUN_00a3796c(iVar13,aiStack_88);
            }
          }
          if (bVar22) {
            func_0x00a37978(&iStack_a4,iRam0068a858 + 0x68a4ee,&iStack_94);
            uVar6 = func_0x00689f80(&iStack_60,&iStack_a4);
            func_0x0163eb10(&iStack_44,uVar6);
            iVar15 = iStack_a4 + -0xc;
            if ((iVar15 != iVar1) && (iVar13 = FUN_00a3795c(iStack_a4 + -4,0xffffffff), iVar13 < 1))
            {
              FUN_00a3796c(iVar15,aiStack_88);
            }
            func_0x00a37978(&iStack_94,iRam0068a85c + 0x68a51a,&iStack_a4);
            puVar5 = (undefined1 *)func_0x00676918(&iStack_44,&iStack_94);
            if (puVar5 == auStack_40) {
              bVar22 = false;
            }
            else {
              bVar22 = **(int **)(puVar5 + 0x14) == 4;
            }
            if (iStack_94 + -0xc != iVar1) {
              iVar13 = iStack_94 + -0xc;
              iVar15 = FUN_00a3795c(iStack_94 + -4,0xffffffff);
              if (iVar15 < 1) {
                FUN_00a3796c(iVar13,aiStack_88);
              }
            }
            if (bVar22) {
              func_0x00a37978(aiStack_88,iRam0068a860 + 0x68a556,&iStack_a8);
              uVar6 = func_0x00689fe8(&iStack_44,aiStack_88);
              func_0x0163e920(&iStack_94,uVar6);
              iVar15 = aiStack_88[0] + -0xc;
              if ((iVar15 != iVar1) &&
                 (iVar13 = FUN_00a3795c(aiStack_88[0] + -4,0xffffffff), iVar13 < 1)) {
                FUN_00a3796c(iVar15,&iStack_a4);
              }
              uVar4 = 0;
              iVar15 = iRam0068a864 + 0x68a57e;
              while (uVar7 = func_0x0163a798(&iStack_94), uVar4 < uVar7) {
                uVar7 = func_0x0163a798(&iStack_94);
                if (uVar4 < uVar7) {
                  if ((uintptr_t)(iStack_90 - iStack_94 >> 2) <= uVar4) goto code_r0x0068a8a0;
                  if (**(int **)(iStack_94 + uVar4 * 4) != 4) goto code_r0x0068a594;
                  uVar7 = func_0x0163a798(&iStack_94);
                  func_0x01639514(iVar15,0x152,iRam0068a868 + 0x68a5ca,uVar4 < uVar7);
                  if ((uintptr_t)(iStack_90 - iStack_94 >> 2) <= uVar4) {
                    func_0x00a37b48(iRam0068a96c + 0x68a87c,uVar4);
                    do {
                      func_0x0163c9dc(&iStack_94);
                      func_0x0163c89c(&iStack_44);
                      func_0x0163c89c(&iStack_60);
                      func_0x0163c89c(auStack_7c);
                      func_0x0163c9dc(auStack_a0);
                      func_0x00a37984();
code_r0x0068a8a0:
                      func_0x00a37b48(iRam0068a970 + 0x68a8a8,uVar4);
                      func_0x0163c9dc(aiStack_88);
                    } while( true );
                  }
                  piVar18 = *(int **)(iStack_94 + uVar4 * 4);
                  func_0x01639514(iRam0068a86c + 0x68a5ec,0x1c4,iRam0068a870 + 0x68a5f6,
                                  *piVar18 == 4);
                  func_0x0163e920(aiStack_88,piVar18[2]);
                  iVar13 = func_0x0163a798(aiStack_88);
                  if (iVar13 == 4) {
                    puVar3 = (undefined4 *)func_0x00688794(aiStack_88,1);
                    uVar6 = func_0x00a37dc8(*puVar3,puVar3[1]);
                    puVar3 = (undefined4 *)func_0x00688794(aiStack_88,2);
                    uVar8 = func_0x00a37dc8(*puVar3,puVar3[1]);
                    puVar3 = (undefined4 *)func_0x00688794(aiStack_88,3);
                    uVar9 = func_0x00a37dc8(*puVar3,puVar3[1]);
                    puVar3 = (undefined4 *)func_0x00688794(aiStack_88,0);
                    uVar19 = *(undefined4 *)(param_1 + 0x70);
                    uVar10 = func_0x00a37bcc(uVar17,uVar20);
                    uVar11 = func_0x00a37bcc(uVar2,uVar16);
                    uVar12 = func_0x00a37bcc(*puVar3,puVar3[1]);
                    FUN_00ce334c(uVar19,uVar6,uVar8,uVar9,uVar10,uVar11,uVar12);
                  }
                  func_0x0163c9dc(aiStack_88);
                  uVar4 = uVar4 + 1;
                }
                else {
code_r0x0068a594:
                  uVar4 = uVar4 + 1;
                }
              }
              func_0x0163c9dc(&iStack_94);
            }
            func_0x0163c89c(&iStack_44);
          }
        }
        func_0x0163c89c(&iStack_60);
      }
      func_0x0163c89c(auStack_7c);
    }
    func_0x0163c9dc(auStack_a0);
  }
  return;
}





/* WARNING: Removing unreachable block (ram,0x0069bbf8) */

static void auto_0069ba9c(int *param_1){
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 auStack_38 [20];
  
  puVar9 = (undefined4 *)param_1[0x9f];
  puVar6 = (undefined4 *)param_1[0xa0];
  if (puVar9 == puVar6) {
    return;
  }
  uVar7 = (intptr_t)puVar6 - (intptr_t)puVar9 >> 2;
  puVar10 = (undefined4 *)0x0;
  if (uVar7 != 0) {
    if (uRam0069bc0c < uVar7) {
      do {
        func_0x00a37bd8();
        func_0x00a37984();
      } while( true );
    }
    puVar2 = (undefined4 *)FUN_00a37a0c();
    puVar9 = (undefined4 *)param_1[0x9f];
    puVar6 = (undefined4 *)param_1[0xa0];
    puVar10 = puVar2;
    if (puVar9 == puVar6) goto code_r0x0069bae6;
  }
  puVar2 = puVar10;
  puVar8 = puVar9;
  do {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar8;
    }
    puVar8 = puVar8 + 1;
    puVar2 = puVar2 + 1;
  } while (puVar6 != puVar8);
  puVar2 = puVar10 + ((uintptr_t)((intptr_t)puVar6 - (intptr_t)(puVar9 + 1)) >> 2) + 1;
code_r0x0069bae6:
  if (((((int *)param_1[0x24] != (int *)0x0) &&
       (iVar1 = (**(code **)(*(int *)param_1[0x24] + 8))(), iVar1 == 0)) &&
      (iVar1 = (**(code **)(*(int *)param_1[0x24] + 0xa8))(), iVar1 != 0)) &&
     (uVar3 = (**(code **)(*(int *)param_1[0x24] + 0xa8))(), puVar2 != puVar10)) {
    puVar6 = puVar10;
    do {
      piVar4 = (int *)func_0x00d668b0(uVar3,*puVar6);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x388))();
        iVar1 = (**(code **)(*piVar4 + 0x300))(piVar4);
        if (iVar1 == 0) {
          func_0x008fc3f8(auStack_38);
          uVar5 = func_0x00846d38();
          func_0x00849634(uVar5,*puVar6,uRam0069bc14,auStack_38,0,1,3,1,0);
          func_0x008fc450(auStack_38);
        }
        else {
          func_0x00afdfac(**(undefined4 **)(iRam0069bc10 + 0x69bb8e));
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar2 != puVar6);
  }
  (**(code **)(*param_1 + 0x128))(param_1,iRam0069bc08 + 0x69bb0c,1);
  param_1[0xa0] = param_1[0x9f];
  if (puVar10 != (undefined4 *)0x0) {
    FUN_00a379c4(puVar10);
  }
  return;
}





static void auto_0069c87c(int *param_1, int param_2){
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iStack_fc;
  undefined1 auStack_f8 [216];
  
  piVar7 = (int *)param_1[0xa0];
  iStack_fc = param_2;
  piVar1 = (int *)func_0x0069b6f8(param_1[0x9f],piVar7,&iStack_fc,0);
  piVar3 = piVar1;
  if (piVar7 != piVar1) {
    while (piVar3 = piVar3 + 1, piVar7 != piVar3) {
      if (*piVar3 != iStack_fc) {
        *piVar1 = *piVar3;
        piVar1 = piVar1 + 1;
      }
    }
  }
  if ((int *)param_1[0xa0] != piVar1) {
    param_1[0xa0] = (intptr_t)piVar1;
  }
  if ((intptr_t)piVar1 - param_1[0x9f] >> 2 == 0) {
    (**(code **)(*param_1 + 0x128))(param_1,iRam0069c9d4 + 0x69c9a8,1);
  }
  if (param_1[0x84] != 0) {
    puVar8 = *(undefined4 **)(iRam0069c9c4 + 0x69c8e6);
    iVar2 = func_0x00aebd14(*puVar8);
    piVar3 = (int *)func_0x00aebd00(*puVar8);
    if (0 < iVar2) {
      iVar6 = 0;
      do {
        puVar4 = (undefined4 *)func_0x00aebe30(*puVar8,*(undefined4 *)(iVar6 * 4 + *piVar3));
        if ((puVar4 != (undefined4 *)0x0) && (puVar4[3] == *(int *)param_1[0x84])) {
          func_0x00ab4520(auStack_f8);
          func_0x00ab4dd0(auStack_f8,extraout_r1,iStack_fc,iStack_fc >> 0x1f);
          func_0x00ab4dec(auStack_f8,extraout_r1_00,param_1[0x38],param_1[0x39]);
          func_0x00ab50c0(auStack_f8,*puVar4);
          if (*(code **)(*param_1 + 0x240) == *(code **)(iRam0069c9c8 + 0x69c968)) {
            if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(undefined4 *)param_1[0x84];
            }
          }
          else {
            uVar5 = (**(code **)(*param_1 + 0x240))(param_1);
          }
          func_0x00ab50cc(auStack_f8,uVar5);
          func_0x00ab746c(**(undefined4 **)(iRam0069c9cc + 0x69c988),iRam0069c9d0 + 0x69c98c,
                          auStack_f8);
          func_0x00ab40c4(auStack_f8);
          return;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar2);
    }
  }
  return;
}





static void auto_00687db8(int param_1){
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iStack_54;
  int aiStack_40 [4];
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar6 = iRam00687fd0 + 0x687dc8;
  iVar7 = **(int **)(param_1 + 0x210);
  if (iVar7 == iRam00687fd4) {
    uVar3 = 0xc80;
  }
  else if (iVar7 == iRam00687fd8) {
    uVar3 = uRam00688008;
  }
  else {
    uVar3 = 0;
    if (iVar7 == iRam00687fdc) {
      uVar3 = uRam0068800c;
    }
  }
  piVar2 = (int *)func_0x006814cc(uVar3,0);
  if (piVar2 != (int *)0x0) {
    iVar7 = *(int *)(param_1 + 0xa8);
    (**(code **)(*(int *)piVar2[0x2a] + 0x14))
              ((int *)piVar2[0x2a],iVar7 + 0x3c,*(undefined4 *)(iVar7 + 0xc),
               *(undefined4 *)(iVar7 + 0x10));
    uVar3 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
    func_0x00d680d8(uVar3,piVar2);
    (**(code **)(*piVar2 + 0x124))(piVar2,iRam00687fe0 + 0x687e2e,1);
    uVar3 = func_0x00997ac0();
    uVar3 = FUN_00a37cf4(uVar3,uRam00687fe4);
    uVar3 = func_0x00a37b78(uVar3,uRam00687fe8);
    uVar3 = func_0x00a37cd0(0x3f800000,uVar3);
    func_0x00d505e4(piVar2,iRam00687fec + 0x687e5e,0x3f800000,uVar3,3);
  }
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x90) + 0xa4))();
  aiStack_40[3] = *(int *)(param_1 + 0x2a8);
  iStack_30 = *(int *)(param_1 + 0x2ac);
  uStack_2c = *(undefined4 *)(param_1 + 0x2b0);
  iVar7 = (**(code **)(*piVar2 + 0x14))();
  if ((iVar7 != 0) &&
     (iVar7 = FUN_00a37b90(iVar7,*(undefined4 *)(iVar6 + iRam00687ff0),
                           *(undefined4 *)(iVar6 + iRam00687ff4),0), iVar7 != 0)) {
    func_0x00727274();
    aiStack_40[0] = iRam00687fd4;
    aiStack_40[1] = iRam00687fd8;
    aiStack_40[2] = iRam00687fdc;
    iStack_54 = 0;
    piVar2 = *(int **)(iVar6 + iRam00687ff8);
    do {
      func_0x0068283c(aiStack_40 + 3,param_1,*(undefined4 *)((intptr_t)aiStack_40 + iStack_54),0,
                      *(int *)(*(int *)(*piVar2 + 0x48) + 0x480) * 100);
      uVar1 = uRam00687ffc;
      iVar7 = aiStack_40[3];
      if (iStack_30 - aiStack_40[3] >> 2 != 0) {
        uVar8 = 0;
        iVar9 = iStack_30;
code_r0x00687f30:
        do {
          iVar4 = *(int *)(iVar7 + uVar8 * 4);
          if (iVar4 != 0) {
            iVar4 = FUN_00a37b90(iVar4,*(undefined4 *)(iVar6 + iRam00688000),
                                 *(undefined4 *)(iVar6 + iRam00688004),0);
            if (iVar4 != 0) {
              iVar5 = func_0x006871c0();
              iVar7 = aiStack_40[3];
              iVar9 = iStack_30;
              if (iVar5 != 0) {
                uVar8 = uVar8 + 1;
                *(uint *)(iVar4 + 0x98) = *(uint *)(iVar4 + 0x98) & uVar1 | 0x20000000;
                *(undefined4 *)(iVar4 + 0x230) = 1000;
                *(undefined4 *)(iVar4 + 0x25c) = 0;
                if ((uintptr_t)(iStack_30 - aiStack_40[3] >> 2) <= uVar8) break;
                goto code_r0x00687f30;
              }
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uintptr_t)(iVar9 - iVar7 >> 2));
      }
      if (iVar7 != 0) {
        FUN_00a379c4(iVar7);
      }
      iStack_54 = iStack_54 + 4;
    } while (iStack_54 != 0xc);
  }
  return;
}





static void auto_006874dc(int *param_1, int *param_2){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  char cStack_205;
  undefined4 uStack_204;
  int iStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 uStack_1ef;
  undefined1 uStack_1ee;
  undefined4 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined1 auStack_128 [260];
  
  iVar4 = iRam00687858 + 0x6874f0;
  if (param_2 != (int *)0x0) {
    uVar14 = func_0x00d514a0();
    puVar11 = (undefined4 *)param_1[0x84];
    uVar13 = puVar11[0x51];
    uVar5 = *(undefined4 *)((intptr_t)puVar11 + iRam0068785c);
    if (*(short *)(puVar11 + 0x45) == 0) {
      uVar1 = FUN_00a379d0(puVar11[0x4b]);
      uVar5 = FUN_00a37cf4(uVar1,uVar5);
      uVar5 = FUN_00a37cf4(uVar5,0x3f000000);
      uVar5 = func_0x00a37b78(uVar13,uVar5);
      uVar13 = func_0x00a37dc8((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20));
      uVar1 = FUN_00a37cf4(uVar5,uRam00687860);
      uVar5 = FUN_00a37cf4(uVar1,uVar5);
      uVar5 = FUN_00a37cf4(uVar5,uRam00687860);
      iVar2 = func_0x00a37d54(uVar13,uVar5);
      if (iVar2 != 0) {
        return;
      }
    }
    cStack_205 = '\x01';
    func_0x00642460(auStack_128,0x100,iRam00687864 + 0x687584,*puVar11);
    uVar5 = func_0x00ee6be8();
    func_0x00ee677c(uVar5,auStack_128,iRam00687868 + 0x68759c,param_1,param_2,&cStack_205);
    if ((cStack_205 != '\0') && (iVar2 = func_0x006872b0(param_1), iVar2 != 0)) {
      if (-1 < param_1[0x26]) {
        func_0x00d50018(param_1,param_2);
      }
      if (((int *)param_1[0x24] != (int *)0x0) &&
         (iVar2 = (**(code **)(*(int *)param_1[0x24] + 8))(), iVar2 == 0)) {
        iVar3 = param_1[0x39];
        iVar2 = param_1[0x38];
        iVar6 = param_1[0x14];
        iVar8 = param_1[0x15];
        func_0x00ab4520(&iStack_200);
        iVar12 = *(int *)(iVar4 + iRam0068786c);
        iStack_200 = iVar12 + 8;
        func_0x00ab4dd0(&iStack_200,iVar4,iVar2,iVar3);
        func_0x00ab4dec(&iStack_200,extraout_r1,iVar6,iVar8);
        func_0x00ab509c(&iStack_200,0);
        if (*(code **)(*param_1 + 0x240) == *(code **)(iVar4 + iRam00687870)) {
          if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(undefined4 *)param_1[0x84];
          }
        }
        else {
          uVar5 = (**(code **)(*param_1 + 0x240))(param_1);
        }
        func_0x00ab4e24(&iStack_200,uVar5);
        (**(code **)(*param_2 + 0x140))(param_2);
        iVar2 = func_0x00d532c8();
        if (iVar2 != 0) {
          uVar5 = (**(code **)(*param_2 + 0x240))(param_2);
          func_0x00ab50cc(&iStack_200,uVar5);
        }
        func_0x00ab746c(**(undefined4 **)(iVar4 + iRam00687874),iRam00687878 + 0x687688,&iStack_200)
        ;
        iStack_200 = iVar12 + 8;
        func_0x00ab40c4(&iStack_200);
      }
      piVar9 = (int *)param_1[0x2c];
      func_0x0064240c(&iStack_200,0,0x3c);
      piVar7 = (int *)param_1[0x84];
      uStack_1ef = 1;
      iVar2 = *piVar7;
      if ((uintptr_t)(iVar2 + iRam0068787c) < 2) {
        uStack_1e0 = 1;
        uStack_1e4 = uRam006878e4;
      }
      else if (iVar2 == 0xc30) {
        uStack_1e0 = 1;
        uStack_1e4 = uRam006878e8;
      }
      else if (iVar2 == 0) {
        uStack_1e4 = 0xffffffff;
        uStack_1e0 = 0xffffffff;
      }
      else {
        uVar5 = *(undefined4 *)((intptr_t)piVar7 + iRam00687880);
        uStack_1e4 = FUN_00a37b20(uVar5,1000);
        func_0x00a37d90(uVar5,1000);
        uStack_1e0 = extraout_r1_00;
      }
      iStack_200 = (intptr_t)(short)piVar7[0x45];
      uVar10 = 1;
      uVar5 = (**(code **)(*param_2 + 0x58))(param_2);
      uStack_1fc = func_0x00cc1940(piVar9,iStack_200);
      uStack_1f8 = func_0x00cc1650(piVar9,iStack_200,uVar5);
      uStack_1f4 = func_0x00cc18a4(piVar9,iStack_200 + 3);
      uStack_1ec = (**(code **)(*piVar9 + 0x54))(piVar9,iStack_200,uVar5);
      iVar2 = (**(code **)(*param_2 + 0x70))(param_2,&iStack_200,param_1);
      if (iVar2 != 0) {
        iVar2 = func_0x00a37d54(uStack_1ec,0);
        if (iVar2 != 0) {
          iVar2 = param_1[0x2a];
          uVar5 = FUN_00a37cf4(*(undefined4 *)(iVar2 + 0x7c),uRam00687884);
          *(undefined4 *)(iVar2 + 0x7c) = uVar5;
          uVar5 = FUN_00a37cf4(*(undefined4 *)(iVar2 + 0x80),uRam00687884);
          *(undefined4 *)(iVar2 + 0x80) = uVar5;
          uVar5 = FUN_00a37cf4(*(undefined4 *)(iVar2 + 0x84),uRam00687884);
          *(undefined4 *)(iVar2 + 0x84) = uVar5;
        }
        iVar2 = func_0x00cc1d84(param_1[0x2c],&uStack_204);
        if (0 < iVar2) {
          (**(code **)(*param_2 + 0x160))(param_2,iVar2,uStack_204,0xffffffff);
        }
        uVar10 = 0;
      }
      iVar2 = 3;
      do {
        func_0x0064240c(&iStack_200,0,0x3c);
        iStack_200 = iVar2;
        uStack_1ef = uVar10;
        uStack_1fc = func_0x00cc1940(piVar9,iVar2);
        uStack_1f4 = func_0x00cc18a4(piVar9,iStack_200 + 3);
        uStack_1ee = 1;
        iVar3 = func_0x00a37d54(uStack_1fc,0);
        if (iVar3 != 0) {
          (**(code **)(*param_2 + 0x70))(param_2,&iStack_200,param_1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 6);
      iVar2 = (**(code **)(*param_1 + 0x140))(param_1);
      if (iVar2 == 0x3e) {
        if (param_1[0x2c] == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_00a37b90(param_1[0x2c],*(undefined4 *)(iVar4 + iRam00687888),
                               *(undefined4 *)(iVar4 + iRam0068788c),0);
        }
        uStack_204 = 0;
        uVar13 = func_0x00ee6be8();
        func_0x00ee677c(uVar13,iRam00687890 + 0x68783e,iRam00687894 + 0x687840,
                        iRam00687898 + 0x687842,&uStack_204);
        func_0x00cc2a60(uVar5,(intptr_t)(short)uStack_204);
      }
    }
  }
  return;
}





static void auto_006878ec(int *param_1, int *param_2){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int aiStack_f0 [55];
  
  iVar9 = iRam00687b30 + 0x6878f6;
  if ((param_2 != (int *)0x0) && (iVar1 = func_0x006872b0(), iVar1 != 0)) {
    func_0x00d50018(param_1,param_2);
    iVar1 = 0;
    if ((int *)param_1[0x24] != (int *)0x0) {
      iVar1 = (**(code **)(*(int *)param_1[0x24] + 8))();
      if (iVar1 == 0) {
        iVar1 = param_1[0x14];
        iVar5 = param_1[0x15];
        iVar8 = param_1[0x39];
        iVar6 = param_1[0x38];
        func_0x00ab4520(aiStack_f0);
        iVar7 = *(int *)(iVar9 + iRam00687b34);
        aiStack_f0[0] = iVar7 + 8;
        func_0x00ab4dd0(aiStack_f0,iVar7,iVar6,iVar8);
        func_0x00ab4dec(aiStack_f0,extraout_r1,iVar1,iVar5);
        func_0x00ab509c(aiStack_f0,0);
        if (*(code **)(*param_1 + 0x240) == *(code **)(iVar9 + iRam00687b38)) {
          if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = *(undefined4 *)param_1[0x84];
          }
        }
        else {
          uVar2 = (**(code **)(*param_1 + 0x240))(param_1);
        }
        func_0x00ab4e24(aiStack_f0,uVar2);
        (**(code **)(*param_2 + 0x140))(param_2);
        iVar1 = func_0x00d532c8();
        if (iVar1 != 0) {
          uVar2 = (**(code **)(*param_2 + 0x240))(param_2);
          func_0x00ab50cc(aiStack_f0,uVar2);
        }
        func_0x00ab746c(**(undefined4 **)(iVar9 + iRam00687b3c),iRam00687b40 + 0x6879c4,aiStack_f0);
        aiStack_f0[0] = iVar7 + 8;
        func_0x00ab40c4(aiStack_f0);
        iVar1 = param_1[0x24];
      }
      else {
        iVar1 = param_1[0x24];
      }
    }
    if (*(int *)param_1[0x84] == iRam00687b44) {
      uVar4 = 1;
      iVar7 = 0;
    }
    else {
      uVar4 = *(undefined1 *)((intptr_t)param_1 + iRam00687b48);
      iVar7 = 3 - (uintptr_t)(1 < (uintptr_t)(*(int *)param_1[0x84] + iRam00687b4c));
    }
    iVar1 = func_0x00d5a2a4(iVar1,param_1,param_2,uRam00687b50,0x40000000,uVar4,iVar7);
    uVar2 = func_0x00cc1940(param_1[0x2c],1);
    *(undefined4 *)(iVar1 + 0x1bc) = uVar2;
    uVar2 = (**(code **)(*(int *)param_1[0x2c] + 0x54))((int *)param_1[0x2c],1,0xffffffff);
    *(undefined4 *)(iVar1 + 0x1b8) = uVar2;
    if ((uintptr_t)(*(int *)param_1[0x84] + iRam00687b4c) < 2) {
      uVar2 = func_0x00997ac0();
      uVar2 = FUN_00a37cf4(uVar2,uRam00687b54);
      uVar2 = func_0x00a37b78(uVar2,uRam00687b58);
      uVar2 = func_0x00a37cd0(0x3f800000,uVar2);
      func_0x00d505e4(param_1,iRam00687b74 + 0x687b02,0x3f800000,uVar2,3);
    }
    else {
      uVar2 = func_0x00997ac0();
      uVar2 = FUN_00a37cf4(uVar2,uRam00687b54);
      uVar2 = func_0x00a37b78(uVar2,uRam00687b58);
      uVar2 = func_0x00a37cd0(0x3f800000,uVar2);
      func_0x00d505e4(param_1,iRam00687b5c + 0x687a74,0x3f800000,uVar2,3);
    }
    iVar1 = (**(code **)(*param_1 + 0x140))(param_1);
    if (iVar1 == 0x3e) {
      if (param_1[0x2c] == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_00a37b90(param_1[0x2c],*(undefined4 *)(iVar9 + iRam00687b60),
                             *(undefined4 *)(iVar9 + iRam00687b64),0);
      }
      aiStack_f0[0] = 0;
      uVar3 = func_0x00ee6be8();
      func_0x00ee677c(uVar3,iRam00687b68 + 0x687abe,iRam00687b6c + 0x687ac0,iRam00687b70 + 0x687ac2,
                      aiStack_f0);
      func_0x00cc2a60(uVar2,(intptr_t)(short)aiStack_f0[0]);
    }
  }
  return;
}





static void auto_006872c0(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6){
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_f8 [54];
  
  if ((param_2 != (int *)0x0) && (iVar1 = func_0x006872b0(), iVar1 != 0)) {
    func_0x00d50018(param_1,param_2);
    if (((int *)param_1[0x24] != (int *)0x0) &&
       (iVar1 = (**(code **)(*(int *)param_1[0x24] + 8))(), iVar1 == 0)) {
      iVar3 = param_1[0x38];
      iVar5 = param_1[0x39];
      iVar1 = param_1[0x14];
      iVar4 = param_1[0x15];
      func_0x00ab4520(aiStack_f8);
      iVar6 = *(int *)(iRam006874b8 + 0x68732c);
      aiStack_f8[0] = iVar6 + 8;
      func_0x00ab4dd0(aiStack_f8,extraout_r1,iVar3,iVar5);
      func_0x00ab4dec(aiStack_f8,extraout_r1_00,iVar1,iVar4);
      func_0x00ab509c(aiStack_f8,0);
      if (*(code **)(*param_1 + 0x240) == *(code **)(iRam006874bc + 0x68735c)) {
        if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined4 *)param_1[0x84];
        }
      }
      else {
        uVar2 = (**(code **)(*param_1 + 0x240))(param_1);
      }
      func_0x00ab4e24(aiStack_f8,uVar2);
      (**(code **)(*param_2 + 0x140))(param_2);
      iVar1 = func_0x00d532c8();
      if (iVar1 != 0) {
        uVar2 = (**(code **)(*param_2 + 0x240))(param_2);
        func_0x00ab50cc(aiStack_f8,uVar2);
      }
      func_0x00ab746c(**(undefined4 **)(iRam006874c0 + 0x6873a8),iRam006874c4 + 0x6873ac,aiStack_f8)
      ;
      aiStack_f8[0] = iVar6 + 8;
      func_0x00ab40c4(aiStack_f8);
    }
    if (param_6 == 1) {
      func_0x006a15d4(param_1[0x24],param_1,param_4,param_3,param_5,0,0);
    }
    else if (1 < param_6) {
      func_0x006a15d4(param_1[0x24],param_1,param_4,param_3,param_5,0,0);
      iVar1 = 1;
      do {
        func_0x006a15d4(param_1[0x24],param_1,param_4,param_3,param_5,0x32,0x14);
        iVar1 = iVar1 + 1;
      } while (iVar1 != param_6);
    }
    if ((uintptr_t)(*(int *)param_1[0x84] + iRam006874c8) < 2) {
      uVar2 = func_0x00997ac0();
      uVar2 = FUN_00a37cf4(uVar2,uRam006874cc);
      uVar2 = func_0x00a37b78(uVar2,uRam006874d0);
      uVar2 = func_0x00a37cd0(0x3f800000,uVar2);
      func_0x00d505e4(param_1,iRam006874d8 + 0x68747a,0x3f800000,uVar2,3);
    }
    else {
      uVar2 = func_0x00997ac0();
      uVar2 = FUN_00a37cf4(uVar2,uRam006874cc);
      uVar2 = func_0x00a37b78(uVar2,uRam006874d0);
      uVar2 = func_0x00a37cd0(0x3f800000,uVar2);
      func_0x00d505e4(param_1,iRam006874d4 + 0x68744a,0x3f800000,uVar2,3);
    }
  }
  return;
}





static void auto_00680624(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x2c) = 0;
  piVar1 = (int *)func_0x00d4fd6c();
  iVar4 = *piVar1;
  iVar2 = FUN_00a37b20(iVar4,100);
  iVar3 = piVar1[1];
  iVar2 = iVar2 + (iVar4 + iVar2 * -100 >> 0x1f);
  iVar4 = FUN_00a37b20(iVar3,100);
  iVar5 = piVar1[2];
  iVar4 = iVar4 + (iVar4 * -100 + iVar3 >> 0x1f);
  iStack_3c = FUN_00a37b20(iVar5,100);
  iStack_3c = iStack_3c + (iVar5 + iStack_3c * -100 >> 0x1f);
  iStack_44 = iVar2;
  iStack_40 = iVar4;
  iStack_38 = iVar2;
  iStack_34 = iVar4;
  iStack_30 = iStack_3c;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))(*(int **)(param_1 + 0x90),&iStack_44);
  if ((((((iVar2 + iRam006807bc == 0) || ((uintptr_t)(iVar2 + iRam006807c0) < 3)) ||
        (iVar2 + iRam006807c4 == 0)) || ((iVar2 + iRam006807c8 == 0 || (iVar2 + iRam006807cc == 0)))
       ) || ((iVar2 + iRam006807d0 == 0 ||
             ((iVar2 + iRam006807d4 == 0 || (iVar2 + iRam006807d8 == 0)))))) ||
     ((iVar2 + iRam006807dc == 0 || (iVar2 + iRam006807e0 == 0)))) {
    FUN_006c0114(*(undefined4 *)(param_1 + 0x90),&iStack_44,0);
    iVar2 = func_0x006c04dc(&iStack_38,*(undefined4 *)(param_1 + 0x90),&iStack_44,0);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iRam006807e8 + 0x680798);
      iStack_38 = iStack_44 + *(int *)(iVar2 + 0x3c);
      iStack_34 = iStack_40 + *(int *)(iVar2 + 0x40);
      iStack_30 = iStack_3c + *(int *)(iVar2 + 0x44);
    }
    piVar1 = *(int **)(param_1 + 0xa8);
    iStack_2c = iStack_38 * 100 + 0x32;
    iStack_28 = iStack_34 * 100 + 0x32;
    iStack_24 = iStack_30 * 100 + 0x32;
    (**(code **)(*piVar1 + 0x14))(piVar1,&iStack_2c,piVar1[3],piVar1[4]);
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_00cd7348(*(int *)(param_1 + 0x70),1,0);
  }
  *(uint *)(param_1 + 0x98) = uRam006807e4 & *(uint *)(param_1 + 0x98);
  return;
}





static void auto_00687208(int *param_1){
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x140))();
  if (iVar1 == 0x3e) {
    if (*(code **)(*param_1 + 0x10) == *(code **)(iRam006872ac + 0x68728e)) {
      uVar3 = (param_1[0x26] & 0x1ffU) >> 8;
    }
    else {
      uVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    }
    if (uVar3 != 0) {
      return;
    }
  }
  if ((*(char *)(param_1[0x84] + 0x2a0) != '\0') && (iVar1 = func_0x006871c0(param_1), iVar1 == 0))
  {
    iVar1 = (**(code **)(*param_1 + 0x294))(param_1);
    piVar4 = (int *)param_1[0x84];
    if ((*piVar4 + iRam006872a8 & 0xfffffffbU) == 0) {
      iVar1 = iVar1 + -0x80000000;
    }
    uVar2 = (**(code **)(*param_1 + 0x290))(param_1);
    func_0x00d505e4(param_1,piVar4 + 0xa8,uVar2,iVar1,3);
  }
  return;
}





static void auto_00681aac(int param_1){
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int aiStack_40 [7];
  
  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  aiStack_40[4] = 0;
  aiStack_40[5] = 0;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x18))(*(int **)(param_1 + 0xa8),aiStack_40);
  aiStack_40[0] = aiStack_40[0] + -100;
  iStack_48 = 0;
  aiStack_40[2] = aiStack_40[2] + -100;
  uStack_44 = 0;
  iStack_4c = 0;
  aiStack_40[3] = aiStack_40[3] + 200;
  aiStack_40[5] = aiStack_40[5] + 200;
  func_0x009e6bf8(*(undefined4 *)(param_1 + 0x90),&iStack_4c,aiStack_40,2,0xffffffff);
  if (iStack_48 - iStack_4c >> 2 != 0) {
    uVar6 = 0;
    do {
      iVar7 = *(int *)(uVar6 * 4 + iStack_4c);
      iVar2 = func_0x00d78374(iVar7);
      if (iVar2 != 6) {
        iVar3 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x48))(*(int **)(param_1 + 0xb0),iVar2);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x24) != 0)) {
          puVar8 = *(undefined4 **)(iRam00681c04 + 0x681b52);
          iVar4 = func_0x00ad3fb0(*puVar8,**(undefined4 **)(iVar7 + 0x1dc));
          iVar5 = func_0x00ad3fb0(*puVar8,**(undefined4 **)(iVar3 + 0x24));
          if (iVar2 == 5) {
            iVar2 = (intptr_t)*(short *)(iVar4 + 0x56);
            iVar4 = (intptr_t)*(short *)(iVar5 + 0x56);
            if (iVar2 == iVar4) goto code_r0x00681bce;
code_r0x00681b92:
            bVar1 = true;
            if (iVar2 <= iVar4) {
code_r0x00681be6:
              bVar1 = false;
            }
          }
          else {
            iVar2 = (intptr_t)*(short *)(iVar4 + 0x58) + (intptr_t)*(short *)(iVar4 + 0x5a) +
                    (intptr_t)*(short *)(iVar4 + 0x5c);
            iVar4 = (intptr_t)*(short *)(iVar5 + 0x58) + (intptr_t)*(short *)(iVar5 + 0x5a) +
                    (intptr_t)*(short *)(iVar5 + 0x5c);
            if (iVar2 != iVar4) goto code_r0x00681b92;
code_r0x00681bce:
            iVar2 = func_0x006f8180(iVar7 + 0x1b8);
            iVar3 = func_0x006f8180(iVar3);
            bVar1 = true;
            if (iVar2 <= iVar3) goto code_r0x00681be6;
          }
          if (!bVar1) goto code_r0x00681b9e;
        }
        func_0x00681770(param_1,iVar7,0);
      }
code_r0x00681b9e:
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uintptr_t)(iStack_48 - iStack_4c >> 2));
  }
  if (iStack_4c != 0) {
    FUN_00a379c4();
  }
  return;
}





/* WARNING: Possible PIC construction at 0x0069bc96: Changing call to branch */

static void auto_0069bc78(int *param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  int iVar4;
  int extraout_r3;
  undefined4 *puVar5;
  undefined4 *extraout_r3_00;
  undefined4 *extraout_r3_01;
  undefined4 *extraout_r3_02;
  undefined4 *extraout_r3_03;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_f8 [220];
  
  puVar7 = (undefined4 *)param_1[0xa8];
  iVar4 = param_1[0x2c];
  iVar8 = iRam0069c014 + 0x69bc90;
  if (puVar7 == (undefined4 *)0x0) {
    return;
  }
  iVar2 = iVar4;
  if (iVar4 == 0) {
    param_1 = (int *)func_0x0069c480();
    iVar2 = extraout_r3;
  }
  uVar1 = func_0x00cc453c(iVar2);
  iVar2 = func_0x00a37db0(uVar1,*puVar7);
  if (iVar2 == 0) {
    uVar1 = func_0x00cc453c(param_1[0x2c]);
    *puVar7 = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(*puVar7);
    func_0x00ab4e8c(auStack_f8,1,uVar1);
    if (*(int *)(*param_1 + 0x240) != *(int *)(iVar8 + iRam0069c018)) {
      func_0x0069c5dc();
    }
    puVar5 = (undefined4 *)param_1[0x84];
    if (puVar5 == (undefined4 *)0x0) {
      func_0x0069c61a();
      puVar5 = extraout_r3_00;
    }
    func_0x00ab4e24(auStack_f8,*puVar5);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c01c),iRam0069c020 + 0x69bd1a,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  iVar2 = param_1[0x2c];
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 8);
    iVar3 = func_0x00a37db0(uVar1,puVar7[1]);
    if (iVar3 == 0) {
      puVar7[1] = uVar1;
      func_0x00ab4520(auStack_f8);
      func_0x00ab4dd0(auStack_f8,extraout_r1_00,param_1[0x38],param_1[0x39]);
      uVar1 = FUN_00a37bb4(puVar7[1]);
      func_0x00ab4e8c(auStack_f8,2,uVar1);
      if (*(int *)(*param_1 + 0x240) != *(int *)(iVar8 + iRam0069c018)) {
        func_0x0069c5b0();
      }
      puVar5 = (undefined4 *)param_1[0x84];
      if (puVar5 == (undefined4 *)0x0) {
        func_0x0069c634();
        puVar5 = extraout_r3_01;
      }
      func_0x00ab4e24(auStack_f8,*puVar5);
      func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c01c),iRam0069c024 + 0x69bda0,auStack_f8);
      func_0x00ab40c4(auStack_f8);
      iVar2 = param_1[0x2c];
      if (iVar2 == 0) goto code_r0x0069be2a;
    }
    uVar1 = *(undefined4 *)(iVar2 + 0x10);
    iVar2 = func_0x00a37db0(uVar1,puVar7[2]);
    if (iVar2 == 0) {
      puVar7[2] = uVar1;
      func_0x00ab4520(auStack_f8);
      func_0x00ab4dd0(auStack_f8,extraout_r1_01,param_1[0x38],param_1[0x39]);
      uVar1 = FUN_00a37bb4(puVar7[2]);
      func_0x00ab4e8c(auStack_f8,3,uVar1);
      if (*(int *)(*param_1 + 0x240) != *(int *)(iVar8 + iRam0069c018)) {
        func_0x0069c5c2();
      }
      puVar5 = (undefined4 *)param_1[0x84];
      if (puVar5 == (undefined4 *)0x0) {
        func_0x0069c62e();
        puVar5 = extraout_r3_02;
      }
      func_0x00ab4e24(auStack_f8,*puVar5);
      func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c01c),iRam0069c028 + 0x69be20,auStack_f8);
      func_0x00ab40c4(auStack_f8);
    }
  }
code_r0x0069be2a:
  uVar1 = func_0x00cc24b0(iVar4);
  iVar2 = func_0x00a37db0(uVar1,puVar7[3]);
  if (iVar2 == 0) {
    uVar1 = func_0x00cc24b0(iVar4);
    puVar7[3] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_02,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(puVar7[3]);
    func_0x00ab4e8c(auStack_f8,5,uVar1);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c018)) {
      puVar5 = (undefined4 *)param_1[0x84];
      if (puVar5 == (undefined4 *)0x0) {
        func_0x0069c628();
        puVar5 = extraout_r3_03;
      }
      uVar1 = *puVar5;
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c01c),iRam0069c02c + 0x69be9e,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar6 = *(undefined4 *)(iVar4 + 0xa4);
  uVar1 = FUN_00a379d0(puVar7[4]);
  iVar2 = func_0x00a37db0(uVar6,uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_00a37bb4(uVar6);
    puVar7[4] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_03,param_1[0x38],param_1[0x39]);
    func_0x00ab4e8c(auStack_f8,6,puVar7[4]);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c018)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c01c),iRam0069c030 + 0x69bf1c,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar1 = uRam0069c034;
  iVar2 = func_0x00a37db0(puVar7[5],uRam0069c034);
  if (iVar2 == 0) {
    puVar7[5] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_04,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(puVar7[5]);
    func_0x00ab4e8c(auStack_f8,7,uVar1);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c018)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c01c),iRam0069c038 + 0x69bf90,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar1 = *(undefined4 *)(iVar4 + 0x3c);
  iVar2 = func_0x00a37db0(uVar1,puVar7[6]);
  if (iVar2 == 0) {
    puVar7[6] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_05,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(puVar7[6]);
    func_0x00ab4e8c(auStack_f8,8,uVar1);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c018)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c01c),iRam0069c03c + 0x69c006,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar1 = func_0x00cc1060(iVar4,0);
  iVar2 = func_0x00a37db0(uVar1,puVar7[7]);
  if (iVar2 == 0) {
    uVar1 = func_0x00cc1060(iVar4,0);
    puVar7[7] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_06,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(puVar7[7]);
    func_0x00ab4e8c(auStack_f8,10,uVar1);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c3cc)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c3d0),iRam0069c3d4 + 0x69c0b6,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar1 = func_0x00cc1060(iVar4,0);
  iVar2 = func_0x00a37db0(uVar1,puVar7[8]);
  if (iVar2 == 0) {
    uVar1 = func_0x00cc1060(iVar4,0);
    puVar7[8] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_07,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(puVar7[8]);
    func_0x00ab4e8c(auStack_f8,0xb,uVar1);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c3cc)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c3d0),iRam0069c3d8 + 0x69c136,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar1 = func_0x00cc1060(iVar4,3);
  iVar2 = func_0x00a37db0(uVar1,puVar7[9]);
  if (iVar2 == 0) {
    uVar1 = func_0x00cc1060(iVar4,3);
    puVar7[9] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_08,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(puVar7[9]);
    func_0x00ab4e8c(auStack_f8,0xd,uVar1);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c3cc)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c3d0),iRam0069c3dc + 0x69c1b6,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar1 = func_0x00cc1060(iVar4,4);
  iVar2 = func_0x00a37db0(uVar1,puVar7[10]);
  if (iVar2 == 0) {
    uVar1 = func_0x00cc1060(iVar4,4);
    puVar7[10] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_09,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(puVar7[10]);
    func_0x00ab4e8c(auStack_f8,0xe,uVar1);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c3cc)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c3d0),iRam0069c3e0 + 0x69c236,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  (**(code **)(*param_1 + 0x1c4))(param_1);
  uVar1 = FUN_00a379d0();
  iVar2 = func_0x00a37db0(uVar1,puVar7[0xb]);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x1c4))(param_1);
    uVar1 = FUN_00a379d0();
    puVar7[0xb] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_15,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(puVar7[0xb]);
    func_0x00ab4e8c(auStack_f8,0xf,uVar1);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c664)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c668),iRam0069c674 + 0x69c554,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar1 = FUN_00a379d0(param_1[0xb]);
  iVar2 = func_0x00a37db0(uVar1,puVar7[0xd]);
  if (iVar2 == 0) {
    puVar7[0xd] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_10,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(puVar7[0xd]);
    func_0x00ab4e8c(auStack_f8,0x10,uVar1);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c3cc)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c3d0),iRam0069c3e4 + 0x69c2ca,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar1 = func_0x00cc1910(iVar4,0);
  iVar2 = func_0x00a37db0(uVar1,puVar7[0x10]);
  if (iVar2 == 0) {
    puVar7[0x10] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_11,param_1[0x38],param_1[0x39]);
    uVar6 = FUN_00a37bb4(puVar7[0x10]);
    func_0x00ab4e8c(auStack_f8,0x11,uVar6);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c3cc)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar6 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar6);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c3d0),iRam0069c3e8 + 0x69c346,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar6 = func_0x00cc1910(iVar4,1);
  iVar2 = func_0x00a37db0(uVar6,puVar7[0xf]);
  if (iVar2 == 0) {
    puVar7[0xf] = uVar6;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_12,param_1[0x38],param_1[0x39]);
    uVar6 = FUN_00a37bb4(puVar7[0xf]);
    func_0x00ab4e8c(auStack_f8,0x12,uVar6);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c3cc)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar6 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar6);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c3d0),iRam0069c3ec + 0x69c3c0,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar6 = func_0x00cc1af8(iVar4,0);
  iVar2 = func_0x00a37db0(uVar1,puVar7[0x10]);
  if (iVar2 == 0) {
    puVar7[0x10] = uVar6;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_13,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(puVar7[0x10]);
    func_0x00ab4e8c(auStack_f8,0x13,uVar1);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c664)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c668),iRam0069c66c + 0x69c462,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  uVar1 = func_0x00cc1af8(iVar4,1);
  iVar4 = func_0x00a37db0(uVar1,puVar7[0x11]);
  if (iVar4 == 0) {
    puVar7[0x11] = uVar1;
    func_0x00ab4520(auStack_f8);
    func_0x00ab4dd0(auStack_f8,extraout_r1_14,param_1[0x38],param_1[0x39]);
    uVar1 = FUN_00a37bb4(puVar7[0x11]);
    func_0x00ab4e8c(auStack_f8,0x14,uVar1);
    if (*(code **)(*param_1 + 0x240) == *(code **)(iVar8 + iRam0069c664)) {
      if ((undefined4 *)param_1[0x84] == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)param_1[0x84];
      }
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x240))(param_1);
    }
    func_0x00ab4e24(auStack_f8,uVar1);
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam0069c668),iRam0069c670 + 0x69c4e4,auStack_f8);
    func_0x00ab40c4(auStack_f8);
  }
  return;
}





static void auto_00683368(int *param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1[0x84];
  if ((iVar6 != 0) && (iVar7 = param_1[0x2a], iVar7 != 0)) {
    uVar5 = *(undefined4 *)(iVar6 + iRam00683444);
    if (*(code **)(*param_1 + 0x13c) == *(code **)(iRam00683448 + 0x68339a)) {
      iVar4 = param_1[0x7d];
    }
    else {
      iVar4 = (**(code **)(*param_1 + 0x13c))();
      iVar7 = param_1[0x2a];
      iVar6 = param_1[0x84];
    }
    uVar5 = FUN_00a37cf4(uVar5,iVar4);
    uVar1 = FUN_00a379d0(*(undefined4 *)(iVar6 + 300));
    FUN_00a37cf4(uVar1,uVar5);
    uVar1 = FUN_00a37bb4();
    uVar2 = FUN_00a379d0(*(undefined4 *)(iVar6 + 0x128));
    FUN_00a37cf4(uVar2,uVar5);
    uVar2 = FUN_00a37bb4();
    *(undefined4 *)(iVar7 + 0x24) = uVar1;
    *(undefined4 *)(iVar7 + 0x28) = uVar2;
    iVar7 = param_1[0x2a];
    iVar6 = param_1[0x84];
    uVar1 = FUN_00a379d0(*(undefined4 *)(iVar6 + 0x138));
    FUN_00a37cf4(uVar1,uVar5);
    uVar1 = FUN_00a37bb4();
    uVar2 = FUN_00a379d0(*(undefined4 *)(iVar6 + 0x13c));
    FUN_00a37cf4(uVar2,uVar5);
    uVar2 = FUN_00a37bb4();
    uVar3 = FUN_00a379d0(*(undefined4 *)(iVar6 + 0x134));
    FUN_00a37cf4(uVar3,uVar5);
    uVar5 = FUN_00a37bb4();
    *(undefined4 *)(iVar7 + 0x34) = uVar5;
    *(undefined4 *)(iVar7 + 0x30) = uVar1;
    *(undefined4 *)(iVar7 + 0x38) = uVar2;
  }
  return;
}





static void auto_00689efc(){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  
  iVar3 = *(int *)(iRam00689f50 + 0x689f06);
  iVar1 = *(int *)(iVar3 + 8);
  while (iVar1 != 0) {
    func_0x00689edc(iVar3,*(undefined4 *)(iVar1 + 0xc));
    iVar4 = *(int *)(iVar1 + 8);
    FUN_00a379c4(iVar1);
    iVar1 = iVar4;
  }
  *(int *)(iVar3 + 0xc) = iVar3 + 4;
  *(int *)(iVar3 + 0x10) = iVar3 + 4;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  uStack_110 = *(undefined4 *)(iRam00689f54 + 0x689f34);
  uStack_10c = *(undefined4 *)(iRam00689f54 + 0x689f38);
  uStack_108 = *(undefined4 *)(iRam00689f54 + 0x689f3c);
  uStack_104 = *(undefined4 *)(iRam00689f54 + 0x689f40);
  uStack_100 = *(undefined1 *)(iRam00689f54 + 0x689f44);
  uVar2 = func_0x00ee6be8();
  func_0x00ee677c(uVar2,&uStack_110,iRam00689f58 + 0x689f4a);
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_0068a978(undefined4 param_1, int param_2){
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  int unaff_r4;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined4 unaff_lr;
  undefined1 auStack_7ffffffe [2147483438];
  undefined1 auStack_d0 [12];
  undefined1 auStack_8c [140];
  
  bVar1 = *(byte *)(*(byte *)(*(byte *)(unaff_r4 + 0x96) + 0x120) + 0x1a);
  uVar12 = (uintptr_t)bVar1;
  bVar2 = *(byte *)(uVar12 + 0x1c);
  uVar9 = (uintptr_t)bVar2;
  uVar13 = (uintptr_t)*(byte *)(param_2 + 0x1d);
  bVar3 = *(byte *)(*(byte *)(param_2 + 0x13) + 0x1e);
  puVar11 = (ushort *)(uintptr_t)bVar3;
  bVar4 = *(byte *)((intptr_t)puVar11 + 0x1f);
  uVar15 = (uintptr_t)bVar4;
  uVar5 = *(byte *)(param_2 + 0x1d) + 0x2b8;
  uVar6 = (ushort)bVar3;
  *puVar11 = uVar6;
  *(ushort *)(uVar12 + 2) = (ushort)bVar1;
  uVar7 = (ushort)param_2;
  *(ushort *)(uVar13 + 700) = uVar7;
  *(ushort *)(uVar13 + 0x2be) = (ushort)bVar1;
  *(ushort *)(uVar13 + 0x2c0) = (ushort)bVar2;
  puVar11[0x29] = uVar7;
  puVar11[0x32] = bVar3 + 0x58;
  *(ushort *)(uVar15 + 0xe) = uVar8;
  *(ushort *)(uVar15 + 0x10) = (ushort)bVar2;
  *(ushort *)(uVar9 + 0x12) = uVar8;
  *(ushort *)(uVar9 + 0x16) = uVar8;
  *(ushort *)(param_2 + 0x18) = uVar8;
  puVar11[0xd] = uVar5;
  *(ushort *)(uVar12 + 0x1c) = (ushort)bVar2;
  puVar11[0x7b] = (ushort)bVar2;
  *(ushort *)(uVar15 + 0x20) = (ushort)bVar4;
  *(ushort *)(uVar9 + 0x22) = uVar5;
  *(ushort *)(param_2 + 0x26) = uVar6;
  puVar11[0x14] = uVar7;
  puVar11[0x15] = (ushort)bVar2;
  *(ushort *)(uVar12 + 0x2c) = uVar6;
  *(ushort *)(uVar13 + 0x2e6) = uVar6;
  puVar11[0x18] = uVar7;
  puVar11[0x19] = (ushort)bVar2;
  uVar8 = (ushort)bVar1;
  *(ushort *)(uVar15 + 0x234) = uVar8;
  *(ushort *)(uVar15 + 0x2be) = (ushort)bVar3;
  *(ushort *)(uVar15 + 0x358) = uVar6;
  *(ushort *)(uVar9 + 0x3a) = (ushort)bVar2;
  *(ushort *)(uVar9 + 0x3e) = uVar7;
  uVar9 = (intptr_t)register0x00000054 + 0x330;
  uVar12 = (intptr_t)register0x00000054 + 0x3cc;
  uVar13 = (intptr_t)register0x00000054 + 0x328;
  iVar14 = (intptr_t)register0x00000054 + 0x348;
  iVar16 = (intptr_t)register0x00000054 + 0x2cc;
  puVar17 = auStack_8c;
  uVar15 = 0;
  if (((intptr_t)register0x00000054 + 0x3e4U & uVar9) == 0) {
code_r0x0068afbc:
    if (uVar9 != 0) {
      iVar16 = (intptr_t)(short)uVar13;
code_r0x0068afce:
      iVar14 = (intptr_t)(char)iVar14;
      uVar12 = uVar12 & 0xff;
      goto code_r0x0068afe2;
    }
  }
  else {
    if (iVar16 == 0) goto code_r0x0068afce;
    uVar15 = (intptr_t)register0x00000054 + 0x3e4U & uVar9 & uVar13 & uVar12;
    if (uVar15 != 0) goto code_r0x0068afbc;
code_r0x0068afe2:
    iVar10 = 0 << (uVar9 & 0xff);
    if (uVar12 == 0) goto code_r0x0068b034;
    iVar10 = iVar10 << (uVar13 & 0xff);
    if (iVar10 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar15 = iVar10 << (uVar12 & 0xff);
    if (uVar13 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar15 = (((uVar15 << (uVar15 & 0xff)) >> (uVar9 & 0xff)) >> (uVar13 & 0xff)) >> (uVar12 & 0xff);
  puVar17 = auStack_d0;
  iVar10 = (((intptr_t)(uVar15 >> (uVar15 & 0xff)) >> (uVar9 & 0xff)) >> (uVar13 & 0xff)) >>
           (uVar12 & 0xff);
code_r0x0068b034:
  *(undefined4 *)(puVar17 + -4) = unaff_lr;
  *(int *)(puVar17 + -8) = iVar10;
  *(int *)(puVar17 + -0xc) = iVar16;
  *(int *)(puVar17 + -0x10) = iVar14;
  *(uint *)(puVar17 + -0x14) = uVar13;
  *(int *)(puVar17 + -0x18) = iVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



