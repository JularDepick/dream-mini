#include "stubs.h"
#include "game/ClientActor.h"
#include "game/ClientManager.h"
#include "game/ClientPlayer.h"
#include "game/GameEventQue.h"
#include "game/ObserverEvent.h"
#include "game/gi_string.h"
#include "gen/fs/ArchiveTempMgr.h"
#include "gen/fs/FileAutoClose.h"
#include "gen/fs/FBSave.h"
#include "gen/game/AccountData.h"
#include "gen/game/HomeLandMgr.h"
#include "gen/game/ActorAttrib.h"
#include "gen/game/ActorBody.h"
#include "gen/game/ActorLocoMotion.h"
#include "gen/game/BackPack.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/ChunkRandGen.h"
#include "gen/game/ClientMob.h"
#include "gen/game/DefManager.h"
#include "gen/game/LivingAttrib.h"
#include "gen/game/PackContainer.h"
#include "gen/game/StatisticsTools.h"
#include "gen/game/UndoOperationManager.h"
#include "gen/render/Ogre_Timer.h"
#include "game/World.h"
#include "gen/game/PlayerAttrib.h"
#include "gen/game/PlayerLevelMode.h"
#include <cstdarg>
#include <cstring>
#include <new>
#include <vector>

// Definitions of the registered stubs. Kept in one place so the strict link
// (-Wl,--no-undefined) can prove that nothing is silently missing.
extern "C" unsigned int iRam00938b7c = 0;
extern "C" unsigned int iRam00938bd4 = 0;
extern "C" unsigned int iRam00938bd8 = 0;
extern "C" unsigned int uRam00938c44 = 0;
extern "C" unsigned int iRam00938ce8 = 0;
extern "C" unsigned int iRam00938cf4 = 0;
extern "C" unsigned int iRam00938cec = 0;
extern "C" unsigned int iRam00938cf0 = 0;
extern "C" unsigned int iRam00938d2c = 0;
extern "C" unsigned int iRam00938d30 = 0;
extern "C" int stub_Ogre_ScriptVM_game(...) { return (int)0; }
extern "C" unsigned int iRam00938da8 = 0;
extern "C" unsigned int iRam00938dac = 0;
extern "C" int stub_RecordPkgManager_getInstance(...) { return (int)0; }
extern "C" int stub_RecordPkgManager_isRecordPlaying(...) { return (int)0; }
extern "C" int stub_ActorBody_addAvatarPartModel(...) { return (int)0; }
extern "C" unsigned int iRam00938e38 = 0;
extern "C" unsigned int iRam00938e3c = 0;
extern "C" int stub_ActorBody_loadCusAnim(...) { return (int)0; }
extern "C" intptr_t stub_ClientActor_getRidingActor(...) { return (int)0; }
extern "C" unsigned int iRam00938ec4 = 0;
extern "C" unsigned int iRam00938ec8 = 0;
extern "C" unsigned int iRam00938f64 = 0;
extern "C" unsigned int iRam00938f68 = 0;
extern "C" unsigned int iRam00938fe8 = 0;
extern "C" unsigned int iRam00938fec = 0;
extern "C" intptr_t stub_ClientActorMgr_findActorByWID(...) { return (int)0; }
extern "C" unsigned int iRam0093908c = 0;
extern "C" unsigned int iRam00939090 = 0;
extern "C" unsigned int iRam00939088 = 0;
extern "C" unsigned int iRam00939118 = 0;
extern "C" unsigned int iRam0093911c = 0;
extern "C" unsigned int iRam00939150 = 0;
extern "C" unsigned int iRam00939170 = 0;
extern "C" unsigned int iRam00939184 = 0;
extern "C" unsigned int iRam00939198 = 0;
extern "C" unsigned int stub_d_ClientActor_this = 0;
extern "C" int stub_LivingLocoMotion_canDoJump(...) { return (int)0; }
extern "C" unsigned int iRam00939358 = 0;
extern "C" unsigned int uRam0093935c = 0;
extern "C" unsigned int iRam00939360 = 0;
extern "C" intptr_t stub_ClientActor_getPosition(...) {
  va_list ap;
  va_start(ap, 0);
  auto *actor = reinterpret_cast<ClientActor *>(va_arg(ap, uintptr_t));
  va_end(ap);
  return actor != 0 ? actor->getPosition() : 0;
}
extern "C" unsigned int iRam00939364 = 0;
extern "C" unsigned int iRam00939368 = 0;
extern "C" unsigned int iRam0093936c = 0;
extern "C" unsigned int uRam009394d4 = 0;
extern "C" int __aeabi_f2d(...) { return (int)0; }
extern "C" int func_0x0064255c(...) { return (int)0; }
extern "C" int func_0x00642568(...) { return (int)0; }
extern "C" unsigned int iRam009394d8 = 0;
extern "C" int __aeabi_d2f(...) { return (int)0; }
extern "C" int __aeabi_fmul(...) { return (int)0; }
extern "C" int stub_ActorLocoMotion_addMotion(...) { return (int)0; }
extern "C" unsigned int iRam00939590 = 0;
extern "C" int stub_LivingAttrib_isNewStatus(...) { return (int)0; }
extern "C" int stub_LivingAttrib_getModAttrib(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); if (p0 == 0) return 0; auto o=(LivingAttrib*)(uintptr_t)p0; return (int)o->getModAttrib(p1); }
extern "C" int __aeabi_f2iz(...) { return (int)0; }
extern "C" unsigned int iRam0093961c = 0;
extern "C" int __aeabi_idivmod(...) { return (int)0; }
extern "C" int stub_LivingAttrib_hasBuff(...) { return (int)0; }
extern "C" unsigned int iRam0093966c = 0;
extern "C" unsigned int iRam00939670 = 0;
extern "C" unsigned int iRam00939674 = 0;
extern "C" int func_0x01871e10(...) { return (int)0; }
extern "C" int stub_EffectManager_playPickItemEffect(...) { return (int)0; }
extern "C" int GenRandomFloat(...) { return (int)0; }
extern "C" int func_0x01884ef8(...) { return (int)0; }
extern "C" unsigned int uRam009396d0 = 0;
extern "C" int __aeabi_fadd(...) { return (int)0; }
extern "C" unsigned int iRam009396d4 = 0;
extern "C" unsigned int uRam009396d8 = 0;
extern "C" unsigned int iRam00939704 = 0;
extern "C" unsigned int iRam00939758 = 0;
extern "C" int stub_GameMakerManager_getRuleOptionVal(...) { return (int)0; }
extern "C" int __aeabi_i2f(...) { return (int)0; }
extern "C" int stub_GameMakerManager_addTeamScore(...) { return (int)0; }
extern "C" int stub_PlayerStateManager_setState(...) { return (int)0; }
extern "C" int stub_PlayerLocoMotion_attachPhysActor(...) { return (int)0; }
extern "C" unsigned int iRam00939860 = 0;
extern "C" int stub_PlayerLocoMotion_detachPhysActor(...) { return (int)0; }
extern "C" int stub_ActorBody_addNameTexId(...) { return (int)0; }
extern "C" int __aeabi_fcmple(...) { return (int)0; }
extern "C" unsigned int iRam0093991c = 0;
extern "C" unsigned int iRam00939920 = 0;
extern "C" unsigned int iRam00939924 = 0;
extern "C" int stub_ActorBody_getHPVisible(...) {
  va_list ap;
  va_start(ap, 0);
  auto *body = (ActorBody *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  return body != 0 ? static_cast<int>(body->getHPVisible()) : 0;
}
extern "C" unsigned int iRam00939a78 = 0;
extern "C" intptr_t stub_ClientManager_getCurGame(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientManager*)(uintptr_t)p0; return (int)(intptr_t)o->getCurGame(); }
extern "C" unsigned int iRam00939a7c = 0;
extern "C" int stub_ActorBody_setHPVisible(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); if (p0 != 0) ((ActorBody*)(uintptr_t)p0)->setHPVisible(p1 != 0); return 0; }
extern "C" int stub_ActorBody_setHPColor(...) {
  va_list ap;
  va_start(ap, 0);
  auto *body = reinterpret_cast<ActorBody *>(va_arg(ap, uintptr_t));
  int r = va_arg(ap, int);
  int g = va_arg(ap, int);
  int b = va_arg(ap, int);
  int a = va_arg(ap, int);
  va_end(ap);
  if (body != 0) body->setHPColor(r, g, b, a);
  return 0;
}
extern "C" unsigned int iRam00939a80 = 0;
extern "C" unsigned int iRam00939a84 = 0;
extern "C" unsigned int iRam00939a88 = 0;
extern "C" unsigned int iRam00939a8c = 0;
extern "C" int __aeabi_fcmplt(...) { return (int)0; }
extern "C" int __aeabi_fcmpgt(...) { return (int)0; }
extern "C" int stub_ActorAttrib_getMaxHP(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if (p0 == 0) return 0; auto o=(ActorAttrib*)(uintptr_t)p0; return (int)o->getMaxHP(); }
extern "C" int stub_ActorBody_setHPVale(...) { return (int)0; }
extern "C" int new__(...) { return (int)0; }
extern "C" int func_0x0064240c(...) { return (int)0; }
extern "C" int stub_World_genRandomInt(...) { return (int)0; }
extern "C" intptr_t stub_operator_new(...) { return (int)0; }
extern "C" unsigned int uRam00939e54 = 0;
extern "C" unsigned int UndefinedInstruction = 0;
extern "C" int delete__(...) { return (int)0; }
extern "C" int func_0x0185ebb0(...) { return (int)0; }
extern "C" int func_0x0185ec2c(...) { return (int)0; }
extern "C" unsigned int iRam0093a07c = 0;
extern "C" int stub_GameMakerManager_initPlayerDir(...) { return (int)0; }
extern "C" unsigned int iRam0093a080 = 0;
extern "C" int stub_LivingAttrib_addBuff(...) { return (int)0; }
extern "C" unsigned int iRam0093a160 = 0;
extern "C" unsigned int iRam0093a164 = 0;
extern "C" intptr_t stub_ActorVehicleAssemble_getBlock(...) { return (int)0; }
extern "C" unsigned int iRam0093a168 = 0;
extern "C" unsigned int iRam0093a16c = 0;
extern "C" int stub_Ogre_Quaternion_setAxisAngle(...) { return (int)0; }
extern "C" int stub_ActorVehicleAssemble_convertRot(...) { return (int)0; }
extern "C" unsigned int stub_d_Ogre_Quaternion_operator = 0;
extern "C" unsigned int iRam0093a1bc = 0;
extern "C" unsigned int iRam0093a208 = 0;
extern "C" unsigned int iRam0093a314 = 0;
extern "C" unsigned int iRam0093a318 = 0;
extern "C" unsigned int iRam0093a31c = 0;
extern "C" int stub_ActorVehicleAssemble_convertWcoord(...) { return (int)0; }
extern "C" unsigned int iRam0093a46c = 0;
extern "C" unsigned int iRam0093a470 = 0;
extern "C" int __aeabi_uidivmod(...) { return (int)0; }
extern "C" int __aeabi_idiv(...) { return (int)0; }
extern "C" unsigned int iRam0093a594 = 0;
extern "C" unsigned int iRam0093a598 = 0;
extern "C" unsigned int iRam0093a59c = 0;
extern "C" unsigned int iRam0093a5a0 = 0;
extern "C" unsigned int iRam0093a5a4 = 0;
extern "C" unsigned int iRam0093a5a8 = 0;
extern "C" unsigned int iRam0093a5ac = 0;
extern "C" unsigned int iRam0093a5b0 = 0;
extern "C" unsigned int iRam0093a5b4 = 0;
extern "C" unsigned int iRam0093a5b8 = 0;
extern "C" int stub_BlockBed_setBedOccupied(...) { return (int)0; }
extern "C" unsigned int iRam0093a6dc = 0;
extern "C" unsigned int iRam0093a6e0 = 0;
extern "C" int stub_World_getPortalPoint(...) { return (int)0; }
extern "C" unsigned int iRam0093a6e4 = 0;
extern "C" unsigned int iRam0093a794 = 0;
extern "C" unsigned int iRam0093a798 = 0;
extern "C" int stub_CustomModelMgr_closeEditActorModel(...) { return (int)0; }
extern "C" unsigned int iRam0093a79c = 0;
extern "C" int func_0x018858cc(...) { return (int)0; }
extern "C" int func_0x01871148(...) { return (int)0; }
extern "C" unsigned int iRam0093a898 = 0;
extern "C" unsigned int iRam0093a89c = 0;
extern "C" int stub_FullyCustomModelMgr_closeEditModelUI(...) { return (int)0; }
extern "C" unsigned int iRam0093a8a0 = 0;
extern "C" unsigned int iRam0093a918 = 0;
extern "C" unsigned int iRam0093a91c = 0;
extern "C" unsigned int iRam0093a998 = 0;
extern "C" unsigned int iRam0093a99c = 0;
extern "C" unsigned int iRam0093aa18 = 0;
extern "C" unsigned int iRam0093aa1c = 0;
extern "C" unsigned int iRam0093ad20 = 0;
extern "C" int __gnu_thumb1_case_uhi(...) { return (int)0; }
extern "C" int stub_jsonxx_Array_Array(...) { return (int)0; }
extern "C" int stub_jsonxx_Value_reset(...) { return (int)0; }
extern "C" unsigned int uRam0093b0e0 = 0;
extern "C" unsigned int uRam0093b0e4 = 0;
extern "C" int stub_jsonxx_Array_import(...) { return (int)0; }
extern "C" unsigned int iRam0093b0f0 = 0;
extern "C" unsigned int iRam0093b0ec = 0;
extern "C" int func_0x01871e84(...) { return (int)0; }
extern "C" int __aeabi_i2d(...) { return (int)0; }
extern "C" intptr_t stub_MiniCodeManager_getInstance(...) { return (int)0; }
extern "C" int stub_jsonxx_Array_json(...) { return (int)0; }
extern "C" unsigned int uRam0093ad18 = 0;
extern "C" unsigned int uRam0093ad1c = 0;
extern "C" unsigned int iRam0093ad24 = 0;
extern "C" unsigned int iRam0093ad28 = 0;
extern "C" int stub_jsonxx_Array_dtorArray(...) { return (int)0; }
extern "C" unsigned int iRam0093b35c = 0;
extern "C" int stub_World_syncLoadChunk(...) { return (int)0; }
extern "C" unsigned int iRam0093b4d4 = 0;
extern "C" unsigned int iRam0093b4d8 = 0;
extern "C" unsigned int iRam0093b4dc = 0;
extern "C" unsigned int iRam0093b4e0 = 0;
extern "C" unsigned int iRam0093b4e4 = 0;
extern "C" unsigned int iRam0093b4e8 = 0;
extern "C" unsigned int iRam0093b4ec = 0;
extern "C" unsigned int iRam0093b4f0 = 0;
extern "C" unsigned int iRam0093b4f4 = 0;
extern "C" unsigned int iRam0093b4f8 = 0;
extern "C" int stub_BlockBed_getNearestEmptyChunkCoordinates(...) { return (int)0; }
extern "C" unsigned int iRam0093b4fc = 0;
extern "C" int stub_LivingAttrib_addEquipBuff(...) { return (int)0; }
extern "C" unsigned int iRam0093b83c = 0;
extern "C" unsigned int iRam0093b840 = 0;
extern "C" int stub_World_checkNoCollisionBoundBox(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p2=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if (p0 == 0) return 0; auto o=(World*)(uintptr_t)p0; return (int)o->checkNoCollisionBoundBox(p1,p2); }
extern "C" int stub_World_checkNoGroundCollision(...) { return (int)0; }
extern "C" unsigned int iRam0093b844 = 0;
extern "C" unsigned int iRam0093b908 = 0;
extern "C" unsigned int iRam0093b90c = 0;
extern "C" int __aeabi_fcmpeq(...) { return (int)0; }
extern "C" unsigned int iRam0093b9b0 = 0;
extern "C" unsigned int iRam0093b9b4 = 0;
extern "C" unsigned int uRam0093ba64 = 0;
extern "C" unsigned int iRam0093ba6c = 0;
extern "C" int stub_ActorBody_stub_m_setScale(...) { return (int)0; }
extern "C" unsigned int iRam0093ba68 = 0;
extern "C" int stub_ActorBody_setRealScale(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uint32_t bits=(uint32_t)va_arg(ap,uint32_t); va_end(ap); if (p0 != 0) { float value; memcpy(&value,&bits,sizeof(value)); ((ActorBody*)(uintptr_t)p0)->setRealScale(value); } return 0; }
extern "C" int stub_m_updateBound(...) { return (int)0; }
extern "C" int stub_m_updateAttackBound(...) { return (int)0; }
extern "C" int func_0x00642544(...) { return (int)0; }
extern "C" unsigned int uRam0093bb70 = 0;
extern "C" unsigned int uRam0093bb74 = 0;
extern "C" int __aeabi_fdiv(...) { return (int)0; }
extern "C" unsigned int iRam0093bd30 = 0;
extern "C" unsigned int iRam0093bd34 = 0;
extern "C" intptr_t stub_World_getWatchers(...) { return (int)0; }
extern "C" unsigned int iRam0093bd38 = 0;
extern "C" unsigned int iRam0093bdb0 = 0;
extern "C" unsigned int iRam0093bdb4 = 0;
extern "C" int stub_EffectManager_playSound(...) { return (int)0; }
extern "C" unsigned int iRam0093be18 = 0;
extern "C" unsigned int iRam0093be1c = 0;
extern "C" unsigned int iRam0093bed0 = 0;
extern "C" unsigned int iRam0093bed4 = 0;
extern "C" int stub_WorldManager_isGameMakerRunMode(...) { return (int)0; }
extern "C" int stub_GameMakerManager_getTeamDieTimes(...) { return (int)0; }
extern "C" unsigned int iRam0093bf14 = 0;
extern "C" unsigned int iRam0093bf18 = 0;
extern "C" int stub_ActorHorse_getHorseSkill(...) { return (int)0; }
extern "C" unsigned int iRam0093bf50 = 0;
extern "C" unsigned int iRam0093bf54 = 0;
extern "C" unsigned int iRam0093bf8c = 0;
extern "C" unsigned int iRam0093bf90 = 0;
extern "C" int stub_ClientActor_setNeedClear(...) {
  va_list ap;
  va_start(ap, 0);
  auto *actor = (ClientActor *)(uintptr_t)va_arg(ap, uintptr_t);
  int clear = va_arg(ap, int);
  va_end(ap);
  if (actor != 0) actor->setNeedClear(clear);
  return 0;
}
extern "C" int stub_ClientMob_createFromDef(...) { return (int)0; }
extern "C" int stub_ClientMob_setTamedOwnerUin(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  int uin = va_arg(ap, int);
  va_end(ap);
  if (self != 0) ((ClientMob *)(uintptr_t)self)->setTamedOwnerUin(uin);
  return 0;
}
extern "C" int GetNearMobSpawnPos(...) { return (int)0; }
extern "C" unsigned int uRam0093c0a4 = 0;
extern "C" int stub_ClientActorMgr_spawnActor(...) { return (int)0; }
extern "C" unsigned int uRam0093c1c0 = 0;
extern "C" unsigned int iRam0093c218 = 0;
extern "C" unsigned int iRam0093c270 = 0;
extern "C" unsigned int iRam0093c4b8 = 0;
extern "C" int stub_BlockMaterial_canPutOntoPos(...) { return (int)0; }
extern "C" unsigned int iRam0093c5b4 = 0;
extern "C" unsigned int iRam0093c5b8 = 0;
extern "C" unsigned int iRam0093c5bc = 0;
extern "C" unsigned int iRam0093c5c0 = 0;
extern "C" int stub_ClientManager_getApiId(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientManager*)(uintptr_t)p0; return (int)(intptr_t)o->getApiId(); }
extern "C" int stub_ActorBody_setDispayName(...) { return (int)0; }
extern "C" int func_0x0064237c(...) { return (int)0; }
extern "C" int stub_m_applyDisplayName(...) { return (int)0; }
extern "C" int stub_World_getActorsInBoxExclude(...) { return (int)0; }
extern "C" unsigned int iRam0093c6b8 = 0;
extern "C" unsigned int iRam0093c6bc = 0;
extern "C" unsigned int uRam0093c6c0 = 0;
extern "C" int stub_ActorBody_setAchieveVisible(...) { return (int)0; }
extern "C" int stub_ActorBody_setAchieveIconName(...) { return (int)0; }
extern "C" unsigned int iRam0093c784 = 0;
extern "C" int stub_LivingAttrib_getEquipEnchantValue(...) { return (int)0; }
extern "C" int stub_ProjectileFactory_throwItemByActor(...) { return (int)0; }
extern "C" unsigned int iRam0093c860 = 0;
extern "C" unsigned int uRam0093c870 = 0;
extern "C" unsigned int iRam0093c864 = 0;
extern "C" unsigned int uRam0093c86c = 0;
extern "C" unsigned int uRam0093c868 = 0;
extern "C" unsigned int iRam0093c8c4 = 0;
extern "C" unsigned int iRam0093cc44 = 0;
extern "C" int func_0x00642430(...) { return (int)0; }
extern "C" int func_0x0187157c(...) { return (int)0; }
extern "C" int func_0x018711d4(...) { return (int)0; }
extern "C" int stub_ActorBody_ActorBody(...) { return (int)0; }
extern "C" int stub_ActorBody_initPlayer(...) { return (int)0; }
extern "C" int stub_PlayerLocoMotion_PlayerLocoMotion(...) { return (int)0; }
extern "C" int func_0x0185d3c8(...) { return (int)0; }
extern "C" unsigned int iRam0093cc7c = 0;
extern "C" intptr_t func_0x0185af7c(...) { return (int)0; }
extern "C" int func_0x0185c90c(...) { return (int)0; }
extern "C" int func_0x01870a48(...) { return (int)0; }
extern "C" unsigned int iRam0093cc48 = 0;
extern "C" unsigned int iRam0093cc4c = 0;
extern "C" unsigned int iRam0093cc50 = 0;
extern "C" unsigned int iRam0093cc54 = 0;
extern "C" int stub_GameNetManager_getInstance(...) { return (int)0; }
extern "C" int stub_PlayerAttrib_PlayerAttrib(...) { return (int)0; }
extern "C" unsigned int iRam0093cc58 = 0;
extern "C" unsigned int iRam0093cc5c = 0;
extern "C" unsigned int iRam0093cc60 = 0;
extern "C" unsigned int iRam0093cc64 = 0;
extern "C" unsigned int iRam0093cc68 = 0;
extern "C" unsigned int iRam0093cc6c = 0;
extern "C" unsigned int iRam0093cc70 = 0;
extern "C" int func_0x01857af0(...) { return (int)0; }
extern "C" unsigned int iRam0093cc74 = 0;
extern "C" unsigned int iRam0093cc78 = 0;
extern "C" int func_0x01845910(...) { return (int)0; }
extern "C" int stub_RecordPkgManager_isRecordStarted(...) { return (int)0; }
extern "C" unsigned int iRam0093cd60 = 0;
extern "C" unsigned int iRam0093cd64 = 0;
extern "C" int stub_PlayerAttrib_stub_m_getEquipItemDuration(...) { return (int)0; }
extern "C" unsigned int iRam0093d02c = 0;
extern "C" unsigned int iRam0093d030 = 0;
extern "C" unsigned int iRam0093d034 = 0;
extern "C" int stub_ChunkRandGen__dorand48(...) {
  va_list ap;
  va_start(ap, 0);
  auto *random = (ChunkRandGen *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (random != 0) random->_dorand48();
  return 0;
}
extern "C" int stub_World_getTopSolidOrLiquidBlock(...) { return (int)0; }
extern "C" unsigned int iRam0093d01c = 0;
extern "C" unsigned int uRam0093d024 = 0;
extern "C" unsigned int iRam0093d020 = 0;
extern "C" unsigned int iRam0093d028 = 0;
extern "C" int stub_Ogre_Timer_getSystemTick(...) {
  return Ogre::Timer::getSystemTick();
}
extern "C" unsigned int iRam0093d248 = 0;
extern "C" int GenRandomInt_2(...) { return (int)0; }
extern "C" unsigned int iRam0093d434 = 0;
extern "C" unsigned int iRam0093d4d0 = 0;
extern "C" unsigned int iRam0093d4d4 = 0;
extern "C" int stub_HomeLandMgr_IsHomeLandWorld(...) { return (int)0; }
extern "C" int stub_World_hasSky(...) { return (int)0; }
extern "C" unsigned int iRam0093d4d8 = 0;
extern "C" int stub_World_getTerrainType(...) { return (int)0; }
extern "C" unsigned int iRam0093d4dc = 0;
extern "C" int stub_HomeLandMgr_getSpawnBlockPos(...) { return (int)0; }
extern "C" int stub_HomeLandMgr_getSpawnRotateRaw(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mgr = reinterpret_cast<HomeLandMgr *>(va_arg(ap, uintptr_t));
  va_end(ap);
  return mgr != nullptr ? static_cast<int>(mgr->getSpawnRotateRaw()) : 0;
}
extern "C" int stub_ActorLocoMotion_setRotateRaw(...) {
  va_list ap;
  va_start(ap, 0);
  auto *motion = reinterpret_cast<ActorLocoMotion *>(va_arg(ap, uintptr_t));
  uint32_t angleBits = va_arg(ap, uint32_t);
  va_end(ap);
  if (motion != 0) {
    float angle;
    std::memcpy(&angle, &angleBits, sizeof(angle));
    motion->setRotateRaw(angle);
  }
  return 0;
}
extern "C" int stub_ClientActor_addRef(...) {
  va_list ap;
  va_start(ap, 0);
  auto *actor = (ClientActor *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (actor == 0) return 0;
  actor->addRef();
  return actor->fld_0x8c_i32();
}
extern "C" unsigned int iRam0093d7e8 = 0;
extern "C" unsigned int iRam0093d7ec = 0;
extern "C" intptr_t stub_WorldManager_getOrCreateWorld(...) { return (int)0; }
extern "C" int stub_ClientActorMgr_despawnActor(...) { return (int)0; }
extern "C" int stub_m_setRevivePoint(...) { return (int)0; }
extern "C" int stub_m_verifyRespawnCoordinates(...) { return (int)0; }
extern "C" int stub_m_gotoSpawnPoint(...) { return (int)0; }
extern "C" int stub_WorldManager_getTeamSpawnPoint(...) { return (int)0; }
extern "C" int stub_ClientActorMgr_spawnPlayerAddRef(...) { return (int)0; }
extern "C" int stub_ClientActor_release(...) { return (int)0; }
extern "C" unsigned int iRam0093d7fc = 0;
extern "C" unsigned int iRam0093d9b0 = 0;
extern "C" unsigned int iRam0093d9b4 = 0;
extern "C" unsigned int iRam0093d988 = 0;
extern "C" unsigned int iRam0093d98c = 0;
extern "C" unsigned int iRam0093d990 = 0;
extern "C" unsigned int iRam0093d994 = 0;
extern "C" unsigned int iRam0093d998 = 0;
extern "C" unsigned int iRam0093d99c = 0;
extern "C" unsigned int iRam0093d9a0 = 0;
extern "C" unsigned int iRam0093d9a4 = 0;
extern "C" unsigned int iRam0093d9ac = 0;
extern "C" unsigned int iRam0093d9a8 = 0;
extern "C" int func_0x009394dc(...) { return (int)0; }
extern "C" int stub_LivingAttrib_getAttackPoint(...) { return (int)0; }
extern "C" int stub_LivingAttrib_getEnchantAttackPoint(...) { return (int)0; }
extern "C" int stub_LivingAttrib_getKnockUp(...) { return (int)0; }
extern "C" unsigned int iRam0093dbac = 0;
extern "C" unsigned int iRam0093dbb0 = 0;
extern "C" int stub_BackPack_addItem(...) { return (int)0; }
extern "C" int stub_ClientActor_getActorMgr(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientActor*)(uintptr_t)p0; return (int)(intptr_t)o->getActorMgr(); }
extern "C" unsigned int uRam0093dd30 = 0;
extern "C" int stub_ClientActorMgr_spawnItem(...) { return (int)0; }
extern "C" int PitchYaw2Direction(...) { return (int)0; }
extern "C" unsigned int uRam0093dd34 = 0;
extern "C" unsigned int uRam0093dd38 = 0;
extern "C" unsigned int uRam0093dd3c = 0;
extern "C" unsigned int uRam0093dd40 = 0;
extern "C" int stub_m_getBackPack(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (self == 0) return 0;
  return (int)(intptr_t)((ClientPlayer *)self)->getBackPack();
}
extern "C" int stub_BackPack_index2Grid(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return (int)(intptr_t)o->index2Grid(p1); }
extern "C" int stub_BackPack_addStorageItem(...) { return (int)0; }
extern "C" int stub_BackPack_removeItem(...) { return (int)0; }
extern "C" int stub_BackPack_stub_m_sortPack(...) { return (int)0; }
extern "C" unsigned int stub_d_BackPack_this = 0;
extern "C" int stub_BackPack_getGridItem(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return (int)o->getGridItem(p1); }
extern "C" int stub_BackPack_getGridEnchantNum(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return (int)o->getGridEnchantNum(p1); }
extern "C" unsigned int iRam0093e154 = 0;
extern "C" intptr_t stub_DefManager_getItemDef(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); int p2=va_arg(ap,int); va_end(ap); if (p0 == 0) return 0; auto o=(DefManager*)(uintptr_t)p0; return (intptr_t)o->getItemDef(p1,p2 != 0); }
extern "C" unsigned int iRam0093e158 = 0;
extern "C" int stub_DefManager_getEnchantDef(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); if (p0 == 0) return 0; auto o=(DefManager*)(uintptr_t)p0; return (int)o->getEnchantDef(p1); }
extern "C" intptr_t stub_BackPack_getGridEnchantId(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); int p2=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return (intptr_t)o->getGridEnchantId(p1,p2); }
extern "C" unsigned int iRam0093e3f4 = 0;
extern "C" int stub_DefManager_getEnchantMentDef(...) { return (int)0; }
extern "C" int stub_BackPack_getGridToolType(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return (int)o->getGridToolType(p1); }
extern "C" unsigned int iRam0093e4c4 = 0;
extern "C" int stub_BackPack_getGridMaxDuration(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return (int)o->getGridMaxDuration(p1); }
extern "C" int stub_BackPack_getGridDuration(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return (int)o->getGridDuration(p1); }
extern "C" unsigned int iRam0093e508 = 0;
extern "C" int stub_BackPack_getGridNum(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return o != nullptr ? (int)o->getGridNum(p1) : 0; }
extern "C" int stub_m_getCurShortcut(...) { return (int)0; }
extern "C" int stub_m_getShortcutStartIndex(...) { return (int)0; }
extern "C" unsigned int iRam0093e5b0 = 0;
extern "C" int stub_PlayerAttrib_onCurToolUsed(...) { return (int)0; }
extern "C" int stub_BackPack_getContainer(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return (int)o->getContainer(p1); }
extern "C" int stub_BackPackGrid_getNum(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return (int)o->getNum(); }
extern "C" int stub_BackPackGrid_getIndex(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return (int)(intptr_t)o->getIndex(); }
extern "C" int stub_BackPack_afterChangeGrid(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; o->afterChangeGrid(p1); return 0; }
extern "C" int stub_BackPackGrid_setNum(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; o->setNum(p1); return 0; }
extern "C" unsigned int iRam0093ea24 = 0;
extern "C" unsigned int iRam0093ea28 = 0;
extern "C" unsigned int iRam0093ea2c = 0;
extern "C" int stub_ActorTrader_resetItems(...) { return (int)0; }
extern "C" int stub_PlayerAttrib_addExp(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(PlayerAttrib*)(uintptr_t)p0; o->addExp(p1); return 0; }
extern "C" int stub_BackPackGrid_getDuration(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return (int)o->getDuration(); }
extern "C" unsigned int iRam0093ea30 = 0;
extern "C" unsigned int iRam0093ea34 = 0;
extern "C" intptr_t stub_DefManager_getToolDef(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); if (p0 == 0) return 0; auto o=(DefManager*)(uintptr_t)p0; return (intptr_t)o->getToolDef(p1); }
extern "C" int stub_BackPackGrid_setDuration(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; o->setDuration(p1); return 0; }
extern "C" int stub_BackPackGrid_getNumEnchant(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return (int)o->getNumEnchant(); }
extern "C" int stub_BackPackGrid_getIthEnchant(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return (int)o->getIthEnchant(p1); }
extern "C" int stub_BackPackGrid_onEnchantChange(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; o->onEnchantChange(p1); return 0; }
extern "C" unsigned int iRam0093ea3c = 0;
extern "C" int stub_BackPackGrid_addDuration(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); int p2=va_arg(ap,int); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return o->addDuration(p1,p2 != 0); }
extern "C" int stub_DefManager_getExtremityScoreDef(...) { return (int)0; }
extern "C" unsigned int iRam0093ea38 = 0;
extern "C" int func_0x00642448(...) { return (int)0; }
extern "C" int stub_BackPackGrid_getMaxDuration(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return (int)(intptr_t)o->getMaxDuration(); }
extern "C" unsigned int iRam0093ed2c = 0;
extern "C" unsigned int iRam0093ed30 = 0;
extern "C" unsigned int iRam0093ed34 = 0;
extern "C" int stub_PlayerAttrib_getExp(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if (p0 == 0) return 0; auto o=(PlayerAttrib*)(uintptr_t)p0; return (int)o->getExp(); }
extern "C" unsigned int iRam0093ed38 = 0;
extern "C" int stub_BackPack_mendItem(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); int p2=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; o->mendItem(p1,p2); return 0; }
extern "C" unsigned int iRam0093eeb8 = 0;
extern "C" unsigned int iRam0093efac = 0;
extern "C" unsigned int iRam0093efb0 = 0;
extern "C" unsigned int iRam0093efb4 = 0;
extern "C" int stub_DefManager_findHomeItemDefFunctionId(...) { return (int)0; }
extern "C" unsigned int iRam0093efb8 = 0;
extern "C" int stub_BackPack_stub_m_removeItemInNormalPack(...) { return (int)0; }
extern "C" unsigned int iRam0093f16c = 0;
extern "C" unsigned int iRam0093f170 = 0;
extern "C" unsigned int iRam0093f178 = 0;
extern "C" unsigned int iRam0093f17c = 0;
extern "C" int stub_BackPack_detachContainer(...) { return (int)0; }
extern "C" unsigned int iRam0093f174 = 0;
extern "C" int stub_ActorContainerMob_removeOpenUIN(...) { return (int)0; }
extern "C" unsigned int iRam0093f22c = 0;
extern "C" unsigned int iRam0093f230 = 0;
extern "C" int stub_ClientMob_removeOpenDialogueUIN(...) { return (int)0; }
extern "C" unsigned int iRam0093f234 = 0;
extern "C" unsigned int iRam0093f224 = 0;
extern "C" unsigned int iRam0093f228 = 0;
extern "C" unsigned int iRam0093f2c8 = 0;
extern "C" unsigned int iRam0093f2cc = 0;
extern "C" unsigned int iRam0093f354 = 0;
extern "C" unsigned int iRam0093f358 = 0;
extern "C" int stub_ObserverEvent_ObserverEvent(...) {
  va_list ap;
  va_start(ap, 0);
  auto *event = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (event != 0) new (event) ObserverEvent();
  return (int)(uintptr_t)event;
}
extern "C" int stub_ObserverEvent_SetData_EventObj(...) {
  va_list ap;
  va_start(ap, 0);
  auto *event = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  (void)va_arg(ap, int);
  uint32_t low = va_arg(ap, uint32_t);
  uint32_t high = va_arg(ap, uint32_t);
  va_end(ap);
  if (event == 0) return 0;
  int64_t id = (int64_t)((uint64_t)high << 32 | low);
  return event->SetData_EventObj(id);
}
extern "C" int stub_ObserverEvent_SetData_ToObj(...) {
  va_list ap;
  va_start(ap, 0);
  auto *event = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  (void)va_arg(ap, int);
  uint32_t low = va_arg(ap, uint32_t);
  uint32_t high = va_arg(ap, uint32_t);
  va_end(ap);
  if (event == 0) return 0;
  int64_t id = (int64_t)((uint64_t)high << 32 | low);
  return event->SetData_ToObj(id);
}
extern "C" int stub_ObserverEvent_SetData_Hurt(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int value = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_Hurt(value) : 0;
}
extern "C" unsigned int iRam0093f35c = 0;
extern "C" unsigned int iRam0093f360 = 0;
extern "C" int stub_ObserverEvent_dtorObserverEvent(...) { return (int)0; }
extern "C" unsigned int iRam0093f3e4 = 0;
extern "C" int stub_m_getUin(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (self == 0) return 0;
  return (int)((ClientPlayer *)self)->getUin();
}
extern "C" unsigned int iRam0093f3e8 = 0;
extern "C" unsigned int iRam0093f3ec = 0;
extern "C" unsigned int iRam0093f3f0 = 0;
extern "C" unsigned int iRam0093f758 = 0;
extern "C" unsigned int iRam0093f8b4 = 0;
extern "C" unsigned int iRam0093f8b8 = 0;
extern "C" unsigned int iRam0093f8bc = 0;
extern "C" int stub_LivingAttrib_removeBuff(...) { return (int)0; }
extern "C" int stub_ActorBody_stopMotion(...) { return (int)0; }
extern "C" unsigned int iRam0093f75c = 0;
extern "C" unsigned int iRam0093f794 = 0;
extern "C" unsigned int iRam0093f798 = 0;
extern "C" unsigned int iRam0093f79c = 0;
extern "C" unsigned int iRam0093f7a0 = 0;
extern "C" unsigned int iRam0093f7a4 = 0;
extern "C" int stub_PlayerControl_setViewMode(...) { return (int)0; }
extern "C" int stub_PlayerControl_checkIfDataUpload(...) { return (int)0; }
extern "C" int func_0x0185b3c0(...) { return (int)0; }
extern "C" int stub_PlayerControl_getCurWorldType(...) { return (int)0; }
extern "C" unsigned int iRam0093f76c = 0;
extern "C" unsigned int uRam0093f770 = 0;
extern "C" unsigned int iRam0093f768 = 0;
extern "C" unsigned int iRam0093f774 = 0;
extern "C" int stub_PlayerControl_setUploadStatus(...) { return (int)0; }
extern "C" unsigned int iRam0093f778 = 0;
extern "C" unsigned int iRam0093f77c = 0;
extern "C" unsigned int iRam0093f780 = 0;
extern "C" unsigned int iRam0093f784 = 0;
extern "C" unsigned int iRam0093f788 = 0;
extern "C" unsigned int iRam0093f78c = 0;
extern "C" unsigned int iRam0093f790 = 0;
extern "C" unsigned int iRam0093f760 = 0;
extern "C" unsigned int iRam0093f764 = 0;
extern "C" unsigned int iRam0093f8d8 = 0;
extern "C" unsigned int iRam0093fc90 = 0;
extern "C" int func_0x0185d264(...) { return (int)0; }
extern "C" int stub_BackPackGrid_getItemID(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return (int)o->getItemID(); }
extern "C" unsigned int iRam0093fc94 = 0;
extern "C" unsigned int iRam0093fcac = 0;
extern "C" int func_0x018455bc(...) { return (int)0; }
extern "C" int func_0x0185a8a0(...) { return (int)0; }
extern "C" unsigned int iRam0093fcb0 = 0;
extern "C" unsigned int iRam0093fcb4 = 0;
extern "C" unsigned int iRam0093fcb8 = 0;
extern "C" int func_0x01870b58(...) { return (int)0; }
extern "C" int func_0x01871f40(...) { return (int)0; }
extern "C" int func_0x0064243c(...) { return (int)0; }
extern "C" int func_0x006423b8(...) { return (int)0; }
extern "C" int func_0x00939808(...) { return (int)0; }
extern "C" unsigned int iRam0093fc98 = 0;
extern "C" unsigned int iRam0093fc9c = 0;
extern "C" unsigned int iRam0093fca0 = 0;
extern "C" unsigned int iRam0093fca4 = 0;
extern "C" unsigned int iRam0093fca8 = 0;
extern "C" unsigned int iRam0093fde4 = 0;
extern "C" int stub_WorldManager_getTeamPrePoint(...) { return (int)0; }
extern "C" int stub_GameMakerManager_hasInitialPoint(...) { return (int)0; }
extern "C" int stub_GameMakerManager_getInitialPoint(...) { return (int)0; }
extern "C" int stub_MpActorManager_getTrackerEntry(...) { return (int)0; }
extern "C" int stub_MpActorTrackerEntry_sendActorMovementToClient(...) { return (int)0; }
extern "C" unsigned int iRam0093fdf8 = 0;
extern "C" unsigned int iRam0093fe10 = 0;
extern "C" unsigned int iRam0093ff34 = 0;
extern "C" unsigned int iRam0093ff38 = 0;
extern "C" unsigned int iRam0093ff3c = 0;
extern "C" unsigned int iRam0093ff40 = 0;
extern "C" int stub_ActorBody_initFullyCustomActor(...) { return (int)0; }
extern "C" unsigned int iRam00940060 = 0;
extern "C" unsigned int iRam00940064 = 0;
extern "C" unsigned int iRam00940068 = 0;
extern "C" unsigned int iRam0094006c = 0;
extern "C" int stub_ActorBody_initOffcialModel(...) { return (int)0; }
extern "C" unsigned int iRam009401ac = 0;
extern "C" unsigned int iRam009401b0 = 0;
extern "C" int stub_BaseSettingManager_getCustomFuncState(...) { return (int)0; }
extern "C" int stub_BaseSettingManager_getPlayerBaseModelID(...) { return (int)0; }
extern "C" int func_0x018722e4(...) { return (int)0; }
extern "C" int stub_BaseSettingManager_getPlayerBaseModelScale(...) { return (int)0; }
extern "C" unsigned int iRam009401b4 = 0;
extern "C" unsigned int iRam0094029c = 0;
extern "C" unsigned int iRam009402a0 = 0;
extern "C" unsigned int iRam009402a4 = 0;
// __cxa_end_cleanup 是 ARM32 EABI 的异常清理入口: libc++abi 只在 __arm__ 下实现它,
// 所以 armv7 必须交给 libc++abi(自建定义会 duplicate symbol), aarch64 没有任何实现,
// 只能由本骨架补桩.
#if defined(__aarch64__)
extern "C" int __cxa_end_cleanup(...) { return (int)0; }
#endif
extern "C" unsigned int iRam009402a8 = 0;
extern "C" unsigned int iRam0094059c = 0;
extern "C" int stub_AccountData_getGenuisLv(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); if (p0 == 0) return -1; auto o=(AccountData*)(uintptr_t)p0; return (int)o->getGenuisLv((char)p1); }
extern "C" unsigned int iRam009405a0 = 0;
extern "C" unsigned int iRam009405a4 = 0;
extern "C" unsigned int iRam009405a8 = 0;
extern "C" unsigned int iRam009405ac = 0;
extern "C" unsigned int iRam009405b0 = 0;
extern "C" unsigned int iRam009405b4 = 0;
extern "C" unsigned int iRam009405b8 = 0;
extern "C" unsigned int iRam009405bc = 0;
extern "C" unsigned int iRam009405c0 = 0;
extern "C" unsigned int iRam009405c4 = 0;
extern "C" unsigned int iRam009405c8 = 0;
extern "C" unsigned int iRam009405cc = 0;
extern "C" unsigned int iRam009405d0 = 0;
extern "C" unsigned int iRam009405d4 = 0;
extern "C" unsigned int iRam009405d8 = 0;
extern "C" unsigned int iRam00940650 = 0;
extern "C" unsigned int iRam00940654 = 0;
extern "C" unsigned int iRam0094068c = 0;
extern "C" int stub_ActorDungeonEye_create(...) { return (int)0; }
extern "C" int stub_ActorFirework_create(...) { return (int)0; }
extern "C" unsigned int iRam009407f0 = 0;
extern "C" intptr_t stub_WorldManager_stub_m_getLandingPoint(...) { return (int)0; }
extern "C" int stub_World_createSpawnPoint(...) { return (int)0; }
extern "C" int stub_WorldManager_addLandingPoint(...) { return (int)0; }
extern "C" unsigned int iRam009408dc = 0;
extern "C" unsigned int iRam009408e0 = 0;
extern "C" unsigned int uRam009408e4 = 0;
extern "C" unsigned int iRam009408e8 = 0;
extern "C" int stub_WorldManager_getRocketRealLandingPt(...) { return (int)0; }
extern "C" unsigned int uRam009408ec = 0;
extern "C" unsigned int iRam009408f0 = 0;
extern "C" int stub_ActorRocket_create(...) { return (int)0; }
extern "C" int stub_ActorRocket_changeState(...) { return (int)0; }
extern "C" unsigned int iRam00940974 = 0;
extern "C" unsigned int iRam00940978 = 0;
extern "C" unsigned int uRam0094097c = 0;
extern "C" unsigned int iRam00940980 = 0;
extern "C" unsigned int iRam00940a30 = 0;
extern "C" unsigned int iRam00940a34 = 0;
extern "C" unsigned int iRam00940a38 = 0;
extern "C" unsigned int uRam00940a3c = 0;
extern "C" unsigned int iRam00940a40 = 0;
extern "C" unsigned int uRam00940a68 = 0;
extern "C" int stub_LivingAttrib_getFireAspect(...) { return (int)0; }
extern "C" unsigned int iRam00940c34 = 0;
extern "C" unsigned int iRam00940c38 = 0;
extern "C" int CalDropItemCallCount(...) { return (int)0; }
extern "C" unsigned int uRam00940c40 = 0;
extern "C" unsigned int iRam00940c3c = 0;
extern "C" int stub_LivingAttrib_getRandomAttValueWithStatus(...) { return (int)0; }
extern "C" unsigned int uRam00940c44 = 0;
extern "C" unsigned int uRam00940c48 = 0;
extern "C" unsigned int iRam00940c50 = 0;
extern "C" unsigned int iRam00940c4c = 0;
extern "C" int stub_PlayerAttrib_useStamina(...) { return (int)0; }
extern "C" int stub_LivingAttrib_getEquipEnchant(...) { return (int)0; }
extern "C" unsigned int iRam00940e0c = 0;
extern "C" unsigned int iRam00940e1c = 0;
extern "C" int restoreBuff(...) { return (int)0; }
extern "C" int restoreDir(...) { return (int)0; }
extern "C" int restoreAttr(...) { return (int)0; }
extern "C" unsigned int iRam00940e10 = 0;
extern "C" unsigned int iRam00940e14 = 0;
extern "C" int restorePak(...) { return (int)0; }
extern "C" unsigned int iRam00940e18 = 0;
extern "C" int stub_game_common_PB_ActorBuffList_PB_ActorBuffList(...) { return (int)0; }
extern "C" int storeBuff(...) { return (int)0; }
extern "C" int stub_game_common_PB_BodyDir_PB_BodyDir(...) { return (int)0; }
extern "C" int storeDir(...) { return (int)0; }
extern "C" unsigned int iRam009410d0 = 0;
extern "C" unsigned int iRam009410d4 = 0;
extern "C" int storeAttr(...) { return (int)0; }
extern "C" int func_0x0064249c(...) { return (int)0; }
extern "C" int stub_m_getOWID(...) { return (int)0; }
extern "C" unsigned int uRam009410d8 = 0;
extern "C" int stub_game_common_PB_RolePackage_PB_RolePackage(...) { return (int)0; }
extern "C" int storePak(...) { return (int)0; }
extern "C" int stub_game_common_PB_Pos_PB_Pos(...) { return (int)0; }
extern "C" int storePos(...) { return (int)0; }
extern "C" unsigned int uRam009410dc = 0;
extern "C" int stub_ChunkViewer_stub_m_updateChunkView(...) { return (int)0; }
extern "C" int __aeabi_dmul(...) { return (int)0; }
extern "C" unsigned int uRam00941250 = 0;
extern "C" unsigned int uRam00941254 = 0;
extern "C" int __aeabi_dadd(...) { return (int)0; }
extern "C" int func_0x00642538(...) { return (int)0; }
extern "C" unsigned int uRam00941258 = 0;
extern "C" unsigned int iRam009412c4 = 0;
extern "C" int stub_GameMakerManager_getTeamResults(...) { return (int)0; }
extern "C" int stub_LivingAttrib_stub_m_applyEquips(...) { return (int)0; }
extern "C" unsigned int iRam00941350 = 0;
extern "C" unsigned int iRam00941354 = 0;
extern "C" unsigned int iRam00941358 = 0;
extern "C" int stub_VehicleMgr_clearVehicleEndLink(...) { return (int)0; }
extern "C" int stub_VehicleMgr_clearWorkshopEndLink(...) { return (int)0; }
extern "C" unsigned int iRam009416a4 = 0;
extern "C" unsigned int iRam009416a8 = 0;
extern "C" int func_0x00941f02(...) { return (int)0; }
extern "C" int func_0x00642454(...) { return (int)0; }
extern "C" uintptr_t register0x00000054 = 0;
extern "C" unsigned int iRam00941aac = 0;
extern "C" unsigned int iRam00941ab0 = 0;
extern "C" int stub_ActorBody_onLeaveWorld(...) {
  va_list ap;
  va_start(ap, 0);
  auto *body = reinterpret_cast<ActorBody *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (body != 0) body->onLeaveWorld();
  return 0;
}
extern "C" int stub_ActorBody_dtorActorBody(...) { return (int)0; }
extern "C" unsigned int iRam009416ac = 0;
extern "C" intptr_t stub_DefManager_getMonsterDef(...) { return (int)0; }
extern "C" unsigned int iRam00942080 = 0;
extern "C" unsigned int iRam00941ad4 = 0;
extern "C" int func_0x00941f7c(...) { return (int)0; }
extern "C" int stub_ChangeModelMgr_GetInstancePtr(...) { return (int)0; }
extern "C" int func_0x00941e5c(...) { return (int)0; }
extern "C" unsigned int iRam009416bc = 0;
extern "C" int stub_ActorBody_setCustomDiffuseTexture(...) {
  va_list ap;
  va_start(ap, 0);
  auto *body = reinterpret_cast<ActorBody *>(va_arg(ap, uintptr_t));
  const char *texture = reinterpret_cast<const char *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (body != 0) body->setCustomDiffuseTexture(texture);
  return 0;
}
extern "C" unsigned int iRam009416c0 = 0;
extern "C" int stub_ActorBody_stub_m_setCustomModel(...) { return (int)0; }
extern "C" unsigned int iRam009416b0 = 0;
extern "C" int stub_ActorBody_initCustomActor(...) { return (int)0; }
extern "C" unsigned int iRam00941ab4 = 0;
extern "C" int func_0x00941fea(...) { return (int)0; }
extern "C" unsigned int iRam00941ab8 = 0;
extern "C" unsigned int iRam009416b4 = 0;
extern "C" int func_0x00941d08(...) { return (int)0; }
extern "C" unsigned int iRam009416b8 = 0;
extern "C" int func_0x00941dce(...) { return (int)0; }
extern "C" unsigned int iRam00941e74 = 0;
extern "C" unsigned int iRam00941e78 = 0;
extern "C" unsigned int iRam00941e7c = 0;
extern "C" unsigned int iRam00941e80 = 0;
extern "C" unsigned int iRam00941e84 = 0;
extern "C" int stub_ActorBody_setNeedUpdateSkin(...) {
  va_list ap;
  va_start(ap, 0);
  auto *body = reinterpret_cast<ActorBody *>(va_arg(ap, uintptr_t));
  bool need = va_arg(ap, int) != 0;
  va_end(ap);
  if (body != 0) body->setNeedUpdateSkin(need);
  return 0;
}
extern "C" unsigned int iRam00941e88 = 0;
extern "C" unsigned int iRam00941e8c = 0;
extern "C" int stub_ActorBody_showNecklace(...) { return (int)0; }
extern "C" int stub_ActorBody_showSaddle(...) { return (int)0; }
extern "C" unsigned int iRam00941e94 = 0;
extern "C" unsigned int iRam00941e90 = 0;
extern "C" unsigned int iRam00941e98 = 0;
extern "C" unsigned int iRam00941e9c = 0;
extern "C" unsigned int iRam00941ea0 = 0;
extern "C" int stub_m_ChangeNameObjHeight(...) { return (int)0; }
extern "C" unsigned int iRam00941abc = 0;
extern "C" int stub_ActorBody_setNeedUpdateAnim(...) { return (int)0; }
extern "C" int stub_ActorBody_playAnimCheck(...) { return (int)0; }
extern "C" int stub_ActorBody_setCurAnim(...) {
  va_list ap;
  va_start(ap, 0);
  auto *body = reinterpret_cast<ActorBody *>(va_arg(ap, uintptr_t));
  int anim = va_arg(ap, int);
  int layer = va_arg(ap, int);
  va_end(ap);
  if (body != 0) body->setCurAnim(anim, layer);
  return 0;
}
extern "C" int stub_ActorBody_onEnterWorld(...) { return (int)0; }
extern "C" unsigned int iRam0094207c = 0;
extern "C" unsigned int iRam00941eb4 = 0;
extern "C" unsigned int iRam00941ac0 = 0;
extern "C" unsigned int iRam00941ac4 = 0;
extern "C" int stub_ActorLiving_attachUIModelView(...) { return (int)0; }
extern "C" unsigned int iRam00941ea4 = 0;
extern "C" unsigned int iRam00941ea8 = 0;
extern "C" unsigned int iRam00941ac8 = 0;
extern "C" unsigned int iRam00941acc = 0;
extern "C" unsigned int uRam00941ad0 = 0;
extern "C" unsigned int iRam00941ebc = 0;
extern "C" int func_0x009414fe(...) { return (int)0; }
extern "C" int stub_m_applyEquips(...) { return (int)0; }
extern "C" int stub_LivingAttrib_execSpecialEffect(...) { return (int)0; }
extern "C" unsigned int uRam009416c4 = 0;
extern "C" unsigned int uRam009416c8 = 0;
extern "C" unsigned int iRam009416cc = 0;
extern "C" unsigned int iRam009416d0 = 0;
// __dynamic_cast 由 libc++abi 提供(private_typeinfo.cpp), 这里只能声明不能定义:
// 自建定义会与 libc++abi.a 的同名符号在 -Wl,--no-undefined 链接下撞成 duplicate symbol.
extern "C" int stub_PlayerControl_setPlayerCamera(...) { return (int)0; }
extern "C" unsigned int iRam009416d4 = 0;
extern "C" unsigned int iRam009416d8 = 0;
extern "C" unsigned int iRam009416dc = 0;
extern "C" unsigned int iRam009416e0 = 0;
extern "C" unsigned int iRam009416e4 = 0;
extern "C" unsigned int iRam009416e8 = 0;
extern "C" unsigned int iRam009416ec = 0;
extern "C" unsigned int iRam009416f0 = 0;
extern "C" unsigned int iRam009416f4 = 0;
extern "C" unsigned int iRam009420a8 = 0;
extern "C" int stub_LivingAttrib_removeEquipBuff(...) { return (int)0; }
extern "C" unsigned int iRam00942110 = 0;
extern "C" int stub_ObserverEvent_SetData_Content(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  uint32_t strObj = va_arg(ap, uint32_t);
  va_end(ap);
  if (o == 0) return 0;
  uint32_t token = strObj != 0 ? gis::readW(strObj) : 0;
  std::string text = gis::toStd(token);
  return o->SetData_Content(text);
}
extern "C" unsigned int iRam00942114 = 0;
extern "C" unsigned int iRam00942118 = 0;
extern "C" unsigned int iRam0094212c = 0;
extern "C" unsigned int iRam00942278 = 0;
extern "C" int stub_World_CheckBlockSettingEnable(...) { return (int)0; }
extern "C" unsigned int iRam0094227c = 0;
extern "C" int stub_ObserverEvent_SetData_Block(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int value = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_Block(value) : 0;
}
extern "C" int stub_ObserverEvent_SetData_Position(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  uint32_t x = va_arg(ap, uint32_t);
  uint32_t y = va_arg(ap, uint32_t);
  uint32_t z = va_arg(ap, uint32_t);
  va_end(ap);
  float fx, fy, fz;
  std::memcpy(&fx, &x, sizeof(fx));
  std::memcpy(&fy, &y, sizeof(fy));
  std::memcpy(&fz, &z, sizeof(fz));
  return o != 0 ? o->SetData_Position(fx, fy, fz) : 0;
}
extern "C" unsigned int iRam00942280 = 0;
extern "C" unsigned int iRam00942284 = 0;
extern "C" unsigned int iRam0094240c = 0;
extern "C" unsigned int iRam00942408 = 0;
extern "C" unsigned int iRam0094241c = 0;
extern "C" unsigned int iRam00942410 = 0;
extern "C" unsigned int iRam00942414 = 0;
extern "C" unsigned int iRam00942418 = 0;
extern "C" int stub_FileAutoClose_FileAutoClose(...) { return (int)0; }
extern "C" int stub_FileAutoClose_isNull(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(FileAutoClose*)(uintptr_t)p0; return (int)(intptr_t)o->isNull(); }
extern "C" int stub_FileAutoClose_dtorFileAutoClose(...) { return (int)0; }
extern "C" unsigned int iRam009424a4 = 0;
extern "C" unsigned int iRam009424a8 = 0;
extern "C" unsigned int iRam009424ac = 0;
extern "C" unsigned int iRam00942560 = 0;
extern "C" unsigned int iRam00942564 = 0;
extern "C" int stub_ActorBall_kickedByPlayer(...) { return (int)0; }
extern "C" int stub_m_setOperate(...) { return (int)0; }
extern "C" int stub_ActorBody_stopEffect(...) { return (int)0; }
extern "C" unsigned int iRam00942568 = 0;
extern "C" int __aeabi_fcmpge(...) { return (int)0; }
extern "C" int stub_ActorBody_playEffect(...) { return (int)0; }
extern "C" unsigned int iRam00942604 = 0;
extern "C" unsigned int iRam00942608 = 0;
extern "C" int stub_ActorBasketBall_doBallPath(...) { return (int)0; }
extern "C" unsigned int iRam0094260c = 0;
extern "C" unsigned int iRam00942854 = 0;
extern "C" unsigned int iRam00942858 = 0;
extern "C" unsigned int iRam0094285c = 0;
extern "C" unsigned int iRam00942870 = 0;
extern "C" unsigned int uRam00942860 = 0;
extern "C" unsigned int uRam00942864 = 0;
extern "C" unsigned int uRam00942868 = 0;
extern "C" unsigned int uRam0094286c = 0;
extern "C" unsigned int uRam00942874 = 0;
extern "C" unsigned int iRam00942878 = 0;
extern "C" unsigned int iRam0094287c = 0;
extern "C" unsigned int iRam00942888 = 0;
extern "C" unsigned int iRam00942880 = 0;
extern "C" unsigned int iRam0094288c = 0;
extern "C" unsigned int iRam00942884 = 0;
extern "C" unsigned int uRam00942ac8 = 0;
extern "C" unsigned int iRam00942acc = 0;
extern "C" unsigned int iRam00942ad0 = 0;
extern "C" int stub_ActorLocoMotion_getLookDir(...) { return (int)0; }
extern "C" unsigned int uRam00942ad4 = 0;
extern "C" unsigned int uRam00942ad8 = 0;
extern "C" unsigned int uRam00942adc = 0;
extern "C" unsigned int uRam00942ae0 = 0;
extern "C" unsigned int iRam00942ae4 = 0;
extern "C" int stub_ObserverEvent_SetData_Item(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  int third = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_Item(first, second, third) : 0;
}
extern "C" unsigned int iRam00942ae8 = 0;
extern "C" unsigned int iRam00942aec = 0;
extern "C" unsigned int iRam00942ba4 = 0;
extern "C" unsigned int iRam00942ba8 = 0;
extern "C" int stub_ClientActor_getCurPlaceDir(...) { return (int)0; }
extern "C" unsigned int uRam00942c48 = 0;
extern "C" unsigned int uRam00942c4c = 0;
extern "C" unsigned int iRam00942c88 = 0;
extern "C" unsigned int uRam00942c84 = 0;
extern "C" unsigned int iRam00942cc4 = 0;
extern "C" unsigned int iRam00942f54 = 0;
extern "C" int stub_World_getActorsOfTypeInBox(...) { return (int)0; }
extern "C" unsigned int uRam00942f58 = 0;
extern "C" unsigned int iRam00942f78 = 0;
extern "C" int stub_GunLogical_stub_m_setGunInfo(...) { return (int)0; }
extern "C" unsigned int iRam00943010 = 0;
extern "C" unsigned int iRam00943014 = 0;
extern "C" unsigned int iRam00943018 = 0;
extern "C" unsigned int iRam0094301c = 0;
extern "C" unsigned int iRam00943020 = 0;
extern "C" unsigned int iRam0094304c = 0;
extern "C" unsigned int iRam00943050 = 0;
extern "C" int stub_m_isPlayerControl(...) { return (int)0; }
extern "C" unsigned int iRam00943084 = 0;
extern "C" unsigned int iRam00943088 = 0;
extern "C" int stub_BackPack_shiftMoveItem(...) { return (int)0; }
extern "C" int stub_BackPack_moveItem(...) { return (int)0; }
extern "C" unsigned int iRam009430e4 = 0;
extern "C" int stub_ClientActorMgr_findPlayerByUin(...) { return (int)0; }
extern "C" int stub_ClientActor_isVehicleController(...) { return (int)0; }
extern "C" unsigned int iRam0094313c = 0;
extern "C" unsigned int iRam00943140 = 0;
extern "C" unsigned int iRam009431f0 = 0;
extern "C" unsigned int iRam009431f4 = 0;
extern "C" int stub_ActorBody_playAnimBySeqId(...) { return (int)0; }
extern "C" unsigned int iRam00943450 = 0;
extern "C" unsigned int iRam00943458 = 0;
extern "C" intptr_t stub_DefManager_getFoodDef(...) { return (int)0; }
extern "C" unsigned int iRam0094345c = 0;
extern "C" unsigned int iRam0094346c = 0;
extern "C" unsigned int iRam00943460 = 0;
extern "C" unsigned int iRam00943454 = 0;
extern "C" int stub_DefManager_getBlockDef(...) { return (int)0; }
extern "C" unsigned int iRam00943470 = 0;
extern "C" unsigned int iRam00943464 = 0;
extern "C" unsigned int iRam00943468 = 0;
extern "C" int stub_EffectManager_playBlockCrackEffect(...) { return (int)0; }
extern "C" unsigned int iRam009434a8 = 0;
extern "C" int stub_ClientActor_playSound(...) { return (int)0; }
extern "C" unsigned int iRam00943534 = 0;
extern "C" unsigned int iRam0094352c = 0;
extern "C" unsigned int uRam00943538 = 0;
extern "C" unsigned int iRam00943530 = 0;
extern "C" int stub_ActorBody_playMotion(...) { return (int)0; }
extern "C" unsigned int iRam00943604 = 0;
extern "C" unsigned int uRam0094360c = 0;
extern "C" unsigned int iRam00943608 = 0;
extern "C" int stub_EffectManager_playLoopSound(...) { return (int)0; }
extern "C" int stub_m_getCurToolID(...) { return (int)0; }
extern "C" unsigned int iRam0094365c = 0;
extern "C" unsigned int iRam00943660 = 0;
extern "C" unsigned int iRam0094369c = 0;
extern "C" unsigned int iRam009436a0 = 0;
extern "C" unsigned int iRam00943720 = 0;
extern "C" unsigned int iRam00943728 = 0;
extern "C" int stub_DefManager_getItemSkillDef(...) { return (int)0; }
extern "C" unsigned int iRam00943724 = 0;
extern "C" unsigned int iRam00943788 = 0;
extern "C" int stub_m_getToSpectatorPlayer(...) { return (int)0; }
extern "C" unsigned int iRam0094378c = 0;
extern "C" unsigned int iRam0094379c = 0;
extern "C" unsigned int iRam009437a0 = 0;
extern "C" unsigned int iRam00943790 = 0;
extern "C" unsigned int iRam00943794 = 0;
extern "C" unsigned int iRam00943798 = 0;
extern "C" unsigned int iRam009437b0 = 0;
extern "C" int stub_m_setMainPlayerAttrib(...) { return (int)0; }
extern "C" unsigned int iRam009437ec = 0;
extern "C" unsigned int iRam009437f0 = 0;
extern "C" unsigned int iRam009437f4 = 0;
extern "C" unsigned int uRam00943930 = 0;
extern "C" unsigned int uRam00943944 = 0;
extern "C" unsigned int uRam00943934 = 0;
extern "C" unsigned int iRam00943948 = 0;
extern "C" unsigned int uRam0094394c = 0;
extern "C" unsigned int iRam00943938 = 0;
extern "C" unsigned int iRam00943950 = 0;
extern "C" unsigned int iRam0094393c = 0;
extern "C" unsigned int iRam00943940 = 0;
extern "C" int stub_ActorExcludes_addActorWithRiding(...) { return (int)0; }
extern "C" int stub_World_pickAll(...) { return (int)0; }
extern "C" unsigned int iRam009439d4 = 0;
extern "C" unsigned int iRam009439d8 = 0;
extern "C" unsigned int iRam009439dc = 0;
extern "C" int stub_m_onChangeTeam(...) { return (int)0; }
extern "C" unsigned int iRam00943ad0 = 0;
extern "C" unsigned int iRam00943ad4 = 0;
extern "C" int stub_ActorLiving_setHPProgressDirty(...) { return (int)0; }
extern "C" unsigned int iRam00943ad8 = 0;
extern "C" int stub_BaseSettingManager_getTeamEnable(...) { return (int)0; }
extern "C" int stub_BaseSettingManager_getPermitStatesValue(...) { return (int)0; }
extern "C" unsigned int uRam00943adc = 0;
extern "C" int stub_PlayerAttrib_initPlayerBaseAttr(...) { return (int)0; }
extern "C" int stub_GameMakerManager_initPlayerBaseItem(...) { return (int)0; }
extern "C" unsigned int iRam00943b88 = 0;
extern "C" int stub_PlayerTaskManager_stub_m_hasTask(...) { return (int)0; }
extern "C" int stub_PlayerTaskManager_stub_m_getTaskNum(...) { return (int)0; }
extern "C" int stub_PlayerTaskManager_stub_m_getTaskState(...) { return (int)0; }
extern "C" unsigned int stub_d_PlayerTaskManager_this = 0;
extern "C" int stub_PlayerTaskManager_stub_m_getTaskInfo(...) { return (int)0; }
extern "C" int stub_PlayerTaskManager_stub_m_getTaskInfoByPlot(...) { return (int)0; }
extern "C" unsigned int iRam00943db8 = 0;
extern "C" unsigned int iRam00943dbc = 0;
extern "C" unsigned int uRam00943dc0 = 0;
extern "C" unsigned int uRam00943dc4 = 0;
extern "C" unsigned int uRam00943dc8 = 0;
extern "C" unsigned int uRam00943dcc = 0;
extern "C" int stub_BackPack_getItemCountInNormalPack(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return o->getItemCountInNormalPack(p1); }
extern "C" int stub_PlayerTaskManager_stub_m_getTaskInfoByIndex(...) { return (int)0; }
extern "C" int stub_PlayerTaskManager_stub_m_syncTaskByEnterWorld(...) { return (int)0; }
extern "C" unsigned int iRam009440ac = 0;
extern "C" int stub_DefManager_getNpcShopDef(...) { return (int)0; }
extern "C" unsigned int iRam009440b0 = 0;
extern "C" unsigned int iRam009440b4 = 0;
extern "C" int stub_PlayerAttrib_setExp(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(PlayerAttrib*)(uintptr_t)p0; o->setExp(p1); return 0; }
extern "C" int stub_DefManager_getItemDefAutoUseForeignID(...) { return (int)0; }
extern "C" unsigned int uRam009440b8 = 0;
extern "C" unsigned int uRam009440bc = 0;
extern "C" unsigned int uRam009440c0 = 0;
extern "C" unsigned int uRam009440c4 = 0;
extern "C" unsigned int uRam009440c8 = 0;
extern "C" unsigned int iRam00944308 = 0;
extern "C" unsigned int iRam0094430c = 0;
extern "C" unsigned int iRam00944310 = 0;
extern "C" unsigned int uRam00944314 = 0;
extern "C" unsigned int uRam00944318 = 0;
extern "C" unsigned int uRam0094431c = 0;
extern "C" unsigned int uRam00944320 = 0;
extern "C" unsigned int uRam00944324 = 0;
extern "C" int func_0x0185eb44(...) { return (int)0; }
extern "C" int stub_ActorBody_setBodyColor(...) { return (int)0; }
extern "C" unsigned int iRam00944364 = 0;
extern "C" unsigned int iRam00944368 = 0;
extern "C" int stub_CameraModel_applyBodyColor(...) { return (int)0; }
extern "C" unsigned int iRam009444c4 = 0;
extern "C" unsigned int iRam009444c0 = 0;
extern "C" unsigned int uRam009444b8 = 0;
extern "C" unsigned int uRam009444bc = 0;
extern "C" int __aeabi_f2uiz(...) { return (int)0; }
extern "C" int stub_m_setColor(...) { return (int)0; }
extern "C" unsigned int uRam00944748 = 0;
extern "C" unsigned int uRam0094475c = 0;
extern "C" unsigned int iRam0094474c = 0;
extern "C" unsigned int iRam00944750 = 0;
extern "C" unsigned int iRam00944754 = 0;
extern "C" unsigned int iRam00944758 = 0;
extern "C" unsigned int iRam009448f8 = 0;
extern "C" unsigned int iRam009448fc = 0;
extern "C" unsigned int uRam00944900 = 0;
extern "C" unsigned int uRam00944904 = 0;
extern "C" int stub_WorldManager_isAreaToolMode(...) { return (int)0; }
extern "C" int stub_WorldManager_isPositionToolMode(...) { return (int)0; }
extern "C" int stub_WorldManager_isActorToolMode(...) { return (int)0; }
extern "C" int stub_CTriggerObjLibManager_CreatePosition(...) { return (int)0; }
extern "C" int stub_CTriggerObjLibManager_CreateAreaPoint(...) { return (int)0; }
extern "C" int stub_m_gotoPos(...) { return (int)0; }
extern "C" unsigned int iRam00944a48 = 0;
extern "C" unsigned int iRam00944a4c = 0;
extern "C" unsigned int iRam00944a50 = 0;
extern "C" unsigned int iRam00944a58 = 0;
extern "C" unsigned int iRam00944a5c = 0;
extern "C" unsigned int iRam00944a60 = 0;
extern "C" unsigned int iRam00944a68 = 0;
extern "C" unsigned int iRam00944a6c = 0;
extern "C" unsigned int iRam00944a64 = 0;
extern "C" unsigned int iRam00944a54 = 0;
extern "C" unsigned int iRam00944adc = 0;
extern "C" int stub_m_getCurItemSkillID(...) { return (int)0; }
extern "C" int stub_m_needHandleWeaponMotionForView(...) { return (int)0; }
extern "C" unsigned int iRam00944b44 = 0;
extern "C" int stub_World_isExtremityMode(...) { return (int)0; }
extern "C" int stub_m_getSurviveDay(...) { return (int)0; }
extern "C" unsigned int iRam00944b48 = 0;
extern "C" unsigned int uRam00944bc0 = 0;
extern "C" unsigned int uRam00944bb8 = 0;
extern "C" unsigned int uRam00944bbc = 0;
extern "C" unsigned int iRam00944bc4 = 0;
extern "C" int stub_World_isSurviveMode(...) { return (int)0; }
extern "C" int stub_GameEventQue_postArchievement_KillDungeon(...) { return (int)0; }
extern "C" unsigned int iRam00944c8c = 0;
extern "C" unsigned int iRam00944c90 = 0;
extern "C" unsigned int iRam00944c94 = 0;
extern "C" unsigned int iRam00944c98 = 0;
extern "C" unsigned int iRam00944c9c = 0;
extern "C" unsigned int iRam00944ca0 = 0;
extern "C" unsigned int iRam00944ca4 = 0;
extern "C" unsigned int iRam00944d10 = 0;
extern "C" unsigned int iRam00944d14 = 0;
extern "C" unsigned int iRam00944d18 = 0;
extern "C" unsigned int iRam00944d1c = 0;
extern "C" unsigned int iRam00944d20 = 0;
extern "C" int stub_PlayerStateManager_setStateReal(...) { return (int)0; }
extern "C" unsigned int iRam00944e3c = 0;
extern "C" unsigned int iRam00944e40 = 0;
extern "C" int stub_ObserverEvent_SetData_TargetActorID(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int value = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_TargetActorID(value) : 0;
}
extern "C" unsigned int iRam00944e44 = 0;
extern "C" unsigned int iRam00944e48 = 0;
extern "C" unsigned int iRam00944ecc = 0;
extern "C" unsigned int iRam00944ed0 = 0;
extern "C" unsigned int iRam00944ed4 = 0;
extern "C" unsigned int iRam00944ed8 = 0;
extern "C" unsigned int iRam00944f74 = 0;
extern "C" unsigned int iRam00944f78 = 0;
extern "C" unsigned int iRam00944f7c = 0;
extern "C" unsigned int iRam00944f80 = 0;
extern "C" unsigned int iRam00945030 = 0;
extern "C" unsigned int iRam00945034 = 0;
extern "C" unsigned int iRam00945038 = 0;
extern "C" unsigned int iRam0094503c = 0;
extern "C" unsigned int iRam009450cc = 0;
extern "C" unsigned int iRam009450d0 = 0;
extern "C" unsigned int iRam009450d4 = 0;
extern "C" unsigned int iRam009452f0 = 0;
extern "C" int stub_ActorLiving_setAtkingTarget(...) { return (int)0; }
extern "C" unsigned int iRam009452f4 = 0;
extern "C" unsigned int iRam009452f8 = 0;
extern "C" int stub_m_notifyOperate2Tracking(...) { return (int)0; }
extern "C" unsigned int iRam009452fc = 0;
extern "C" unsigned int uRam00945300 = 0;
extern "C" unsigned int iRam00945478 = 0;
extern "C" int stub_PlayerAttrib_stub_m_eatFood(...) { return (int)0; }
extern "C" unsigned int iRam00945464 = 0;
extern "C" unsigned int iRam0094547c = 0;
extern "C" unsigned int iRam00945468 = 0;
extern "C" unsigned int iRam0094546c = 0;
extern "C" unsigned int iRam00945470 = 0;
extern "C" unsigned int iRam00945474 = 0;
extern "C" unsigned int iRam00945530 = 0;
extern "C" unsigned int iRam00945534 = 0;
extern "C" unsigned int iRam00945538 = 0;
extern "C" unsigned int iRam0094553c = 0;
extern "C" unsigned int iRam009455f0 = 0;
extern "C" unsigned int iRam009455f4 = 0;
extern "C" unsigned int iRam009455f8 = 0;
extern "C" unsigned int iRam009455fc = 0;
extern "C" unsigned int iRam009456a8 = 0;
extern "C" unsigned int iRam009456ac = 0;
extern "C" unsigned int iRam009456b0 = 0;
extern "C" unsigned int iRam009456b4 = 0;
extern "C" unsigned int iRam00945764 = 0;
extern "C" unsigned int iRam00945768 = 0;
extern "C" unsigned int iRam0094576c = 0;
extern "C" unsigned int iRam00945770 = 0;
extern "C" unsigned int iRam00945878 = 0;
extern "C" unsigned int iRam0094587c = 0;
extern "C" unsigned int iRam00945880 = 0;
extern "C" unsigned int iRam00945884 = 0;
extern "C" unsigned int iRam0094588c = 0;
extern "C" unsigned int iRam00945894 = 0;
extern "C" unsigned int uRam00945888 = 0;
extern "C" unsigned int iRam00945898 = 0;
extern "C" unsigned int iRam00945890 = 0;
extern "C" unsigned int iRam00945930 = 0;
extern "C" unsigned int iRam00945934 = 0;
extern "C" unsigned int iRam00945938 = 0;
extern "C" int stub_m_setTriggerRevivePoint(...) { return (int)0; }
extern "C" unsigned int iRam00945998 = 0;
extern "C" unsigned int iRam009459c0 = 0;
extern "C" unsigned int uRam00945c64 = 0;
extern "C" unsigned int uRam00945c68 = 0;
extern "C" int stub_ActorBody_getBodyDir(...) { return (int)0; }
extern "C" unsigned int uRam00945c6c = 0;
extern "C" unsigned int uRam00945fac = 0;
extern "C" unsigned int uRam00945fb0 = 0;
extern "C" int stub_m_getAimPos(...) { return (int)0; }
extern "C" unsigned int iRam00946120 = 0;
extern "C" unsigned int iRam00946124 = 0;
extern "C" unsigned int iRam00946128 = 0;
extern "C" unsigned int iRam0094618c = 0;
extern "C" unsigned int iRam00946190 = 0;
extern "C" unsigned int iRam00946194 = 0;
extern "C" unsigned int iRam00946198 = 0;
extern "C" int stub_m_onApplyEquips(...) { return (int)0; }
extern "C" unsigned int iRam00946240 = 0;
extern "C" unsigned int iRam0094624c = 0;
extern "C" unsigned int iRam009462e4 = 0;
extern "C" unsigned int uRam009462e8 = 0;
extern "C" unsigned int iRam009462ec = 0;
extern "C" unsigned int iRam009462f0 = 0;
extern "C" int stub_ObserverEvent_SetData_Buff(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_Buff(first, second) : 0;
}
extern "C" unsigned int iRam009462f4 = 0;
extern "C" unsigned int iRam009462f8 = 0;
extern "C" unsigned int iRam0094639c = 0;
extern "C" unsigned int uRam009463a0 = 0;
extern "C" unsigned int iRam009463a4 = 0;
extern "C" unsigned int iRam009463a8 = 0;
extern "C" unsigned int iRam009463ac = 0;
extern "C" unsigned int iRam009463b0 = 0;
extern "C" unsigned int iRam009463ec = 0;
extern "C" unsigned int iRam009463f0 = 0;
extern "C" unsigned int iRam00946420 = 0;
extern "C" unsigned int iRam00946424 = 0;
extern "C" unsigned int iRam00946788 = 0;
extern "C" unsigned int iRam0094678c = 0;
extern "C" unsigned int iRam009467a4 = 0;
extern "C" unsigned int iRam009467a8 = 0;
extern "C" int gFunc_IsMyHomeGardenWorldType(...) { return (int)0; }
extern "C" int stub_WorldManager_findMobByServerID(...) { return (int)0; }
extern "C" int stub_ClientActorMgr_findMobByServerID(...) { return (int)0; }
extern "C" unsigned int iRam00946794 = 0;
extern "C" int stub_HomeLandMgr_setSummonPet(...) { return (int)0; }
extern "C" unsigned int iRam00946790 = 0;
extern "C" int stub_HomeLandMgr_updateHomelandPetData(...) { return (int)0; }
extern "C" int stub_HomeLandMgr_saveHomeLandFBS(...) { return (int)0; }
extern "C" unsigned int iRam00946798 = 0;
extern "C" unsigned int uRam0094679c = 0;
extern "C" unsigned int iRam009467a0 = 0;
extern "C" unsigned int iRam009483ec = 0;
extern "C" unsigned int iRam009483e8 = 0;
extern "C" unsigned int iRam009483fc = 0;
extern "C" unsigned int iRam009483f0 = 0;
extern "C" int ReadWholeFile(...) { return (int)0; }
extern "C" unsigned int uRam009483f4 = 0;
extern "C" int stub_FBSave_ActorPlayer_Verify(...) { return (int)0; }
extern "C" int software_udf(...) { return (int)0; }
extern "C" int LoadPackContainer(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t pack = (uintptr_t)va_arg(ap, uintptr_t);
  int containerId = va_arg(ap, int);
  uintptr_t vectorPtr = (uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);

  if (pack == 0 || vectorPtr == 0) {
    return 0;
  }

  auto* backPack = reinterpret_cast<BackPack*>(pack);
  auto* container = reinterpret_cast<PackContainer*>(
      static_cast<uintptr_t>(backPack->getContainer(containerId)));
  if (container == 0) {
    return 0;
  }

  const unsigned char* vectorData = reinterpret_cast<const unsigned char*>(vectorPtr);
  uint32_t count = 0;
  memcpy(&count, vectorData, sizeof(count));
  for (uint32_t i = 0; i < count; ++i) {
    const unsigned char* element = vectorData + 4 + i * 4;
    uint32_t relative = 0;
    memcpy(&relative, element, sizeof(relative));
    const unsigned char* table = element + relative;

    int index = 0;
    int32_t vtableRelative = 0;
    memcpy(&vtableRelative, table, sizeof(vtableRelative));
    const unsigned char* vtable = table - vtableRelative;
    uint16_t vtableSize = 0;
    memcpy(&vtableSize, vtable, sizeof(vtableSize));
    if (4 < vtableSize) {
      uint16_t fieldOffset = 0;
      memcpy(&fieldOffset, vtable + 4, sizeof(fieldOffset));
      if (fieldOffset != 0) {
        memcpy(&index, table + fieldOffset, sizeof(index));
      }
    }

    uintptr_t gridAddr = static_cast<uintptr_t>(container->index2Grid(index));
    if (gridAddr != 0) {
      reinterpret_cast<BackPackGrid*>(gridAddr)->load(
          reinterpret_cast<FBSave::ItemIndexGrid const*>(table));
    }
  }
  return 0;
}
extern "C" unsigned int uRam009487a0 = 0;
extern "C" unsigned int iRam009487a4 = 0;
extern "C" unsigned int uRam009487a8 = 0;
extern "C" unsigned int iRam009487ac = 0;
extern "C" int stub_LivingAttrib_addBuffOnLoad(...) { return (int)0; }
extern "C" int func_0x006424a8(...) { return (int)0; }
extern "C" unsigned int iRam009483f8 = 0;
extern "C" int stub_PlayerAttrib_addItemAttAction(...) { return (int)0; }
extern "C" int stub_m_SetLevelMode(...) { return (int)0; }
extern "C" int stub_m_isUnlockItem(...) { return (int)0; }
extern "C" int func_0x006a8958(...) { return (int)0; }
extern "C" unsigned int iRam0094b470 = 0;
extern "C" int stub_m_doPick(...) { return (int)0; }
extern "C" unsigned int uRam0094b780 = 0;
extern "C" unsigned int uRam0094b784 = 0;
extern "C" unsigned int iRam0094be20 = 0;
extern "C" unsigned int iRam0094be24 = 0;
extern "C" int Direction2PitchYaw(...) { return (int)0; }
extern "C" int stub_Ogre_Quaternion_setEulerAngle(...) { return (int)0; }
extern "C" int stub_Ogre_Quaternion_getAxisZ(...) { return (int)0; }
extern "C" int stub_Ogre_Quaternion_getAxisY(...) { return (int)0; }
extern "C" int stub_Ogre_Quaternion_getAxisX(...) { return (int)0; }
extern "C" int func_0x006e4f48(...) { return (int)0; }
extern "C" unsigned int uRam0094b788 = 0;
extern "C" unsigned int uRam0094bb68 = 0;
extern "C" unsigned int uRam0094bb58 = 0;
extern "C" unsigned int uRam0094bb5c = 0;
extern "C" unsigned int uRam0094bb60 = 0;
extern "C" unsigned int uRam0094bb64 = 0;
extern "C" unsigned int uRam0094b468 = 0;
extern "C" unsigned int uRam0094b46c = 0;
extern "C" unsigned int iRam0094b474 = 0;
extern "C" unsigned int iRam0094b47c = 0;
extern "C" unsigned int iRam0094b478 = 0;
extern "C" unsigned int iRam0094c194 = 0;
extern "C" unsigned int iRam0094c198 = 0;
extern "C" unsigned int iRam0094c19c = 0;
extern "C" intptr_t stub_BlockMaterialMgr_getMaterial(...) { return (int)0; }
extern "C" unsigned int iRam0094c320 = 0;
extern "C" unsigned int iRam0094c324 = 0;
extern "C" int stub_ActorLocoMotion_isInSpaceAirBlock(...) { return (int)0; }
extern "C" int stub_ClientActor_isInWater(...) { return (int)0; }
extern "C" unsigned int iRam0094c330 = 0;
extern "C" unsigned int iRam0094c334 = 0;
extern "C" unsigned int iRam0094c338 = 0;
extern "C" unsigned int iRam0094c33c = 0;
extern "C" unsigned int iRam0094c340 = 0;
extern "C" unsigned int iRam0094c344 = 0;
extern "C" unsigned int iRam0094c32c = 0;
extern "C" unsigned int iRam0094c328 = 0;
extern "C" unsigned int iRam0094c488 = 0;
extern "C" unsigned int iRam0094c484 = 0;
extern "C" unsigned int iRam0094c48c = 0;
extern "C" unsigned int iRam0094c490 = 0;
extern "C" int func_0x0094c348(...) { return (int)0; }
extern "C" unsigned int iRam0094c55c = 0;
extern "C" unsigned int iRam0094c560 = 0;
extern "C" unsigned int iRam0094c888 = 0;
extern "C" int stub_ActorShapeShiftHorse_ActorShapeShiftHorse(...) { return (int)0; }
extern "C" int stub_ActorShapeShiftHorse_initRotateYaw(...) { return (int)0; }
extern "C" int stub_ActorShapeShiftHorse_initRotatePitch(...) { return (int)0; }
extern "C" unsigned int iRam0094c88c = 0;
extern "C" int stub_ActorHorse_equipSaddle(...) { return (int)0; }
extern "C" int func_0x0094c564(...) { return (int)0; }
extern "C" int stub_ActorHorse_setAccountBind(...) { return (int)0; }
extern "C" unsigned int iRam0094c928 = 0;
extern "C" int stub_m_getAccountHorseLiveAge(...) { return (int)0; }
extern "C" unsigned int iRam0094cbe4 = 0;
extern "C" int stub_ActorDragonMount_ActorDragonMount(...) { return (int)0; }
extern "C" unsigned int iRam0094cbe8 = 0;
extern "C" int stub_ActorMoonMount_ActorMoonMount(...) { return (int)0; }
extern "C" unsigned int iRam0094cbec = 0;
extern "C" unsigned int iRam0094cbf0 = 0;
extern "C" int stub_ActorDouDuMount_ActorDouDuMount(...) { return (int)0; }
extern "C" int stub_ActorHorse_ActorHorse(...) { return (int)0; }
extern "C" unsigned int iRam0094cbf4 = 0;
extern "C" int stub_ActorHorse_setShieldCoolingTicks(...) { return (int)0; }
extern "C" unsigned int uRam0094cbf8 = 0;
extern "C" unsigned int iRam0094cbfc = 0;
extern "C" unsigned int iRam0094ce64 = 0;
extern "C" unsigned int iRam0094ce68 = 0;
extern "C" int func_0x006a7628(...) { return (int)0; }
extern "C" unsigned int iRam0094e3a4 = 0;
extern "C" unsigned int iRam0094e3a8 = 0;
extern "C" int stub_jsonxx_Object_Object(...) { return (int)0; }
extern "C" int stub_jsonxx_Object_parse(...) { return (int)0; }
extern "C" unsigned int iRam0094e3c0 = 0;
extern "C" unsigned int iRam0094e3c4 = 0;
extern "C" unsigned int iRam0094e3c8 = 0;
extern "C" unsigned int iRam0094e3cc = 0;
extern "C" unsigned int iRam0094e3d0 = 0;
extern "C" unsigned int iRam0094e3d4 = 0;
extern "C" int func_0x01871370(...) { return (int)0; }
extern "C" int func_0x01871910(...) { return (int)0; }
extern "C" unsigned int iRam0094e810 = 0;
extern "C" unsigned int stub_d_jsonxx_Object_operator = 0;
extern "C" unsigned int iRam0094e814 = 0;
extern "C" unsigned int iRam0094e818 = 0;
extern "C" unsigned int iRam0094e81c = 0;
extern "C" int stub_jsonxx_Object_json(...) { return (int)0; }
extern "C" unsigned int iRam0094e3b8 = 0;
extern "C" unsigned int iRam0094e3ac = 0;
extern "C" int func_0x00676918(...) { return (int)0; }
extern "C" unsigned int iRam0094e820 = 0;
extern "C" int func_0x00676ddc(...) { return (int)0; }
extern "C" unsigned int iRam0094e3b0 = 0;
extern "C" unsigned int iRam0094e3b4 = 0;
extern "C" int stub_WorldStringManager_insert(...) { return (int)0; }
extern "C" unsigned int iRam0094e3bc = 0;
extern "C" int stub_jsonxx_Object_dtorObject(...) { return (int)0; }
extern "C" unsigned int iRam0094f2f0 = 0;
extern "C" unsigned int iRam0094f878 = 0;
extern "C" unsigned int uRam0094f870 = 0;
extern "C" unsigned int uRam0094f874 = 0;
extern "C" int stub_ClientActor_getSquareDistToActor(...) { return (int)0; }
extern "C" int __aeabi_dcmpgt(...) { return (int)0; }
extern "C" unsigned int iRam0094f9d0 = 0;
extern "C" int func_0x0094f050(...) { return (int)0; }
extern "C" int __aeabi_dcmplt(...) { return (int)0; }
extern "C" unsigned int iRam0094fc40 = 0;
extern "C" unsigned int iRam0094fc44 = 0;
extern "C" unsigned int iRam0094fc48 = 0;
extern "C" unsigned int iRam0094fc4c = 0;
extern "C" unsigned int iRam0094fc50 = 0;
extern "C" int stub_m_shortcutItemUsed(...) { return (int)0; }
extern "C" unsigned int iRam0094ffc8 = 0;
extern "C" unsigned int uRam0094ffb8 = 0;
extern "C" unsigned int uRam0094ffbc = 0;
extern "C" unsigned int iRam009503f8 = 0;
extern "C" unsigned int iRam0094ffc0 = 0;
extern "C" unsigned int iRam0094ffc4 = 0;
extern "C" unsigned int iRam009503f0 = 0;
extern "C" unsigned int iRam009503f4 = 0;
extern "C" int func_0x0095052c(...) { return (int)0; }
extern "C" unsigned int iRam00950790 = 0;
extern "C" int func_0x0095069c(...) { return (int)0; }
extern "C" unsigned int iRam009509dc = 0;
extern "C" unsigned int iRam009509d8 = 0;
extern "C" unsigned int iRam009509fc = 0;
extern "C" unsigned int iRam009509e0 = 0;
extern "C" unsigned int uRam009509e4 = 0;
extern "C" int stub_ClientActor_loadActorCommon(...) { return (int)0; }
extern "C" unsigned int iRam009509e8 = 0;
extern "C" int func_0x0093975c(...) { return (int)0; }
extern "C" unsigned int iRam009509ec = 0;
extern "C" unsigned int uRam009509f0 = 0;
extern "C" unsigned int iRam009509f4 = 0;
extern "C" int func_0x009516ac(...) { return (int)0; }
extern "C" int func_0x0095141e(...) { return (int)0; }
extern "C" int func_0x00951418(...) { return (int)0; }
extern "C" int func_0x00951454(...) { return (int)0; }
extern "C" int func_0x00951478(...) { return (int)0; }
extern "C" int func_0x0095144e(...) { return (int)0; }
extern "C" int func_0x00951448(...) { return (int)0; }
extern "C" unsigned int uRam00950e8c = 0;
extern "C" unsigned int uRam00950e90 = 0;
extern "C" unsigned int iRam0095156c = 0;
extern "C" unsigned int iRam00950e94 = 0;
extern "C" unsigned int uRam00951570 = 0;
extern "C" unsigned int iRam009516b8 = 0;
extern "C" int func_0x0094b1d8(...) { return (int)0; }
extern "C" int stub_PlayerTaskManager_stub_m_load(...) { return (int)0; }
extern "C" int stub_m_updateEquips(...) { return (int)0; }
extern "C" unsigned int iRam00951560 = 0;
extern "C" unsigned int uRam00951564 = 0;
extern "C" unsigned int iRam00951568 = 0;
extern "C" int func_0x00950c3e(...) { return (int)0; }
extern "C" unsigned int iRam00950a00 = 0;
extern "C" unsigned int uRam00950a04 = 0;
extern "C" unsigned int iRam00950a08 = 0;
extern "C" unsigned int iRam009509f8 = 0;
extern "C" int stub_m_loadFromFileReal(...) { return (int)0; }
extern "C" int stub_ActorLiving_ActorLiving(...) { return (int)0; }
extern "C" unsigned int iRam00952258 = 0;
extern "C" unsigned int iRam00952254 = 0;
extern "C" int stub_ChunkViewer_ChunkViewer(...) { return (int)0; }
extern "C" unsigned int iRam0095225c = 0;
extern "C" unsigned int iRam00952260 = 0;
extern "C" unsigned int iRam00952264 = 0;
extern "C" unsigned int iRam00952268 = 0;
extern "C" unsigned int iRam0095226c = 0;
extern "C" unsigned int iRam00952270 = 0;
extern "C" unsigned int iRam00952274 = 0;
extern "C" unsigned int iRam00952278 = 0;
extern "C" unsigned int iRam0095227c = 0;
extern "C" int stub_MotionControl_MotionControl(...) { return (int)0; }
extern "C" unsigned int iRam00952280 = 0;
extern "C" unsigned int iRam00952284 = 0;
extern "C" unsigned int iRam00952288 = 0;
extern "C" int stub_PlayerStateManager_PlayerStateManager(...) { return (int)0; }
extern "C" unsigned int iRam0095228c = 0;
extern "C" unsigned int iRam00952290 = 0;
extern "C" unsigned int iRam00952294 = 0;
extern "C" unsigned int iRam00952298 = 0;
extern "C" int stub_GunLogical_GunLogical(...) { return (int)0; }
extern "C" unsigned int iRam0095229c = 0;
extern "C" unsigned int iRam009522a4 = 0;
extern "C" unsigned int uRam009522a0 = 0;
extern "C" unsigned int iRam009522a8 = 0;
extern "C" unsigned int iRam009522ac = 0;
extern "C" unsigned int iRam009522b0 = 0;
extern "C" unsigned int iRam00952630 = 0;
extern "C" unsigned int iRam00952634 = 0;
extern "C" unsigned int iRam00952638 = 0;
extern "C" unsigned int iRam0095263c = 0;
extern "C" unsigned int iRam00952640 = 0;
extern "C" unsigned int iRam00952644 = 0;
extern "C" unsigned int iRam00952648 = 0;
extern "C" int stub_PlayerTaskManager_PlayerTaskManager(...) { return (int)0; }
extern "C" unsigned int iRam0095264c = 0;
extern "C" unsigned int iRam00952654 = 0;
extern "C" unsigned int iRam00952650 = 0;
extern "C" unsigned int iRam00952658 = 0;
extern "C" unsigned int iRam0095265c = 0;
extern "C" unsigned int iRam00952660 = 0;
extern "C" unsigned int uRam00952668 = 0;
extern "C" unsigned int iRam00952664 = 0;
extern "C" unsigned int iRam0095266c = 0;
extern "C" unsigned int iRam00952670 = 0;
extern "C" unsigned int iRam00952674 = 0;
extern "C" unsigned int iRam00952678 = 0;
extern "C" unsigned int iRam0095267c = 0;
extern "C" unsigned int iRam00952680 = 0;
extern "C" int stub_PlayerStateManager_regListen(...) { return (int)0; }
extern "C" unsigned int iRam009528fc = 0;
extern "C" unsigned int iRam00952900 = 0;
extern "C" unsigned int iRam009528f4 = 0;
extern "C" unsigned int iRam009528f8 = 0;
extern "C" unsigned int iRam009526b4 = 0;
extern "C" unsigned int iRam009526b8 = 0;
extern "C" unsigned int iRam009526ac = 0;
extern "C" unsigned int iRam009526b0 = 0;
extern "C" unsigned int iRam009526a4 = 0;
extern "C" unsigned int iRam009526a8 = 0;
extern "C" unsigned int iRam0095269c = 0;
extern "C" unsigned int iRam009526a0 = 0;
extern "C" unsigned int iRam00952694 = 0;
extern "C" unsigned int iRam00952698 = 0;
extern "C" unsigned int iRam00952684 = 0;
extern "C" unsigned int iRam00952688 = 0;
extern "C" unsigned int iRam0095268c = 0;
extern "C" unsigned int iRam00952690 = 0;
extern "C" unsigned int iRam00952c3c = 0;
extern "C" unsigned int iRam00952c40 = 0;
extern "C" unsigned int iRam00952c44 = 0;
extern "C" unsigned int iRam00952c48 = 0;
extern "C" unsigned int iRam00952c68 = 0;
extern "C" unsigned int iRam00952c6c = 0;
extern "C" unsigned int iRam00952c70 = 0;
extern "C" unsigned int iRam00952c74 = 0;
extern "C" int stub_Ogre_ScriptVM_callFunction(...) { return (int)0; }
extern "C" int stub_GunLogical_dtorGunLogical(...) { return (int)0; }
extern "C" int stub_PlayerTaskManager_dtorPlayerTaskManager(...) { return (int)0; }
extern "C" unsigned int iRam00952c4c = 0;
extern "C" int stub_PlayerStateManager_dtorPlayerStateManager(...) { return (int)0; }
extern "C" unsigned int iRam00952c50 = 0;
extern "C" unsigned int iRam00952c54 = 0;
extern "C" unsigned int iRam00952c58 = 0;
extern "C" unsigned int iRam00952c5c = 0;
extern "C" unsigned int iRam00952c60 = 0;
extern "C" unsigned int iRam00952c64 = 0;
extern "C" int stub_ChunkViewer_dtorChunkViewer(...) { return (int)0; }
extern "C" int func_0x006bb0d0(...) { return (int)0; }
extern "C" int stub_ActorLiving_dtorActorLiving(...) { return (int)0; }
extern "C" int stub_game_hc_PB_ShapeAdditionAnimHC_PB_ShapeAdditionAnimHC(...) { return (int)0; }
extern "C" unsigned int uRam00952e2c = 0;
extern "C" int stub_game_hc_PB_ShapeAdditionAnimHC_dtorPB_ShapeAdditionAnimHC(...) { return (int)0; }
extern "C" unsigned int stub_d_ActorBody_this = 0;
extern "C" unsigned int iRam00952e28 = 0;
extern "C" int stub_PlayerControl_resetCameraPos(...) { return (int)0; }
extern "C" unsigned int uRam00952ee0 = 0;
extern "C" unsigned int iRam00952edc = 0;
extern "C" int stub_ClientActor_stub_m_enterWorld(...) { return (int)0; }
extern "C" int stub_ChunkViewer_stub_m_enterWorld(...) { return (int)0; }
extern "C" unsigned int iRam00953134 = 0;
extern "C" int stub_ActorAttrib_setImmuneType(...) { return (int)0; }
extern "C" unsigned int iRam00953140 = 0;
extern "C" int stub_PlayerTaskManager_notifyTaskByEnterWorld(...) { return (int)0; }
extern "C" int stub_ClientActor_findRiddenIndex(...) { return (int)0; }
extern "C" int stub_ActorBody_shareShift(...) { return (int)0; }
extern "C" unsigned int iRam00953138 = 0;
extern "C" unsigned int iRam0095313c = 0;
extern "C" int stub_VehicleAssembleLocoMotion_setFocus(...) { return (int)0; }
extern "C" unsigned int iRam00953230 = 0;
extern "C" int stub_ActorLiving_stub_m_leaveWorld(...) { return (int)0; }
extern "C" int stub_game_hc_PB_BlockInteractHC_PB_BlockInteractHC(...) { return (int)0; }
extern "C" int stub_game_common_PB_Vector3_PB_Vector3(...) { return (int)0; }
extern "C" unsigned int uRam00953324 = 0;
extern "C" int stub_MpActorManager_sendMsgToTrackingPlayers(...) { return (int)0; }
extern "C" int stub_game_hc_PB_BlockInteractHC_dtorPB_BlockInteractHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_BlockPunchHC_PB_BlockPunchHC(...) { return (int)0; }
extern "C" unsigned int uRam0095342c = 0;
extern "C" int stub_game_hc_PB_BlockPunchHC_dtorPB_BlockPunchHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_ItemUseHC_PB_ItemUseHC(...) { return (int)0; }
extern "C" unsigned int uRam009534b0 = 0;
extern "C" int stub_game_hc_PB_ItemUseHC_dtorPB_ItemUseHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_ItemSkillUseHC_PB_ItemSkillUseHC(...) { return (int)0; }
extern "C" unsigned int uRam00953534 = 0;
extern "C" int stub_game_hc_PB_ItemSkillUseHC_dtorPB_ItemSkillUseHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_ActorInteractHC_PB_ActorInteractHC(...) { return (int)0; }
extern "C" unsigned int uRam009535c4 = 0;
extern "C" int stub_game_hc_PB_ActorInteractHC_dtorPB_ActorInteractHC(...) { return (int)0; }
extern "C" unsigned int iRam00953760 = 0;
extern "C" int stub_game_hc_PB_GameTipsHC_PB_GameTipsHC(...) { return (int)0; }
extern "C" unsigned int iRam00953764 = 0;
extern "C" unsigned int iRam00953784 = 0;
extern "C" unsigned int iRam00953778 = 0;
extern "C" unsigned int uRam00953768 = 0;
extern "C" int stub_game_hc_PB_GameTipsHC_dtorPB_GameTipsHC(...) { return (int)0; }
extern "C" unsigned int iRam00953770 = 0;
extern "C" unsigned int iRam00953774 = 0;
extern "C" unsigned int iRam0095376c = 0;
extern "C" unsigned int iRam0095377c = 0;
extern "C" unsigned int iRam00953780 = 0;
extern "C" unsigned int iRam00953788 = 0;
extern "C" unsigned int iRam0095378c = 0;
extern "C" unsigned int iRam00953a10 = 0;
extern "C" unsigned int iRam00953a14 = 0;
extern "C" unsigned int iRam00953a18 = 0;
extern "C" unsigned int iRam00953a1c = 0;
extern "C" int stub_m_defeatActorOnTrigger(...) { return (int)0; }
extern "C" int stub_m_notifyGameInfo2Self(...) { return (int)0; }
extern "C" unsigned int iRam00953a20 = 0;
extern "C" unsigned int iRam00953a24 = 0;
/* GenRandomInt 已按原库两个真实重载落地 (src/gen/game/GenRandomInt.cpp), 不再设桩. */
extern "C" int stub_DefManager_getStringDef(...) { return (int)0; }
extern "C" int func_0x0093f8e4(...) { return (int)0; }
extern "C" unsigned int iRam00953a28 = 0;
extern "C" unsigned int iRam00953a2c = 0;
extern "C" unsigned int iRam00953a30 = 0;
extern "C" unsigned int iRam00953a34 = 0;
extern "C" unsigned int iRam00953a38 = 0;
extern "C" int stub_PlayerAttrib_checkIfItemHasAttAction(...) { return (int)0; }
extern "C" unsigned int uRam00953b50 = 0;
extern "C" int stub_BackPackGrid_BackPackGrid(...) { return (int)0; }
extern "C" unsigned int iRam00953b54 = 0;
extern "C" unsigned int uRam00953be8 = 0;
extern "C" unsigned int iRam00953be4 = 0;
extern "C" unsigned int iRam00953ce0 = 0;
extern "C" unsigned int uRam00953cf4 = 0;
extern "C" unsigned int iRam00953ce4 = 0;
extern "C" unsigned int iRam00953ce8 = 0;
extern "C" int stub_FullyCustomModelMgr_isEdited(...) { return (int)0; }
extern "C" unsigned int iRam00953cec = 0;
extern "C" unsigned int iRam00953cf0 = 0;
extern "C" int stub_game_hc_PB_AccountHorseHC_PB_AccountHorseHC(...) { return (int)0; }
extern "C" unsigned int uRam00953d74 = 0;
extern "C" int stub_game_hc_PB_AccountHorseHC_dtorPB_AccountHorseHC(...) { return (int)0; }
extern "C" unsigned int iRam00953df8 = 0;
extern "C" int stub_m_notifyAccountHorse2Self(...) { return (int)0; }
extern "C" unsigned int iRam00953e54 = 0;
extern "C" unsigned int iRam009541d0 = 0;
extern "C" unsigned int iRam009541d4 = 0;
extern "C" unsigned int uRam009541d8 = 0;
extern "C" unsigned int uRam009541dc = 0;
extern "C" unsigned int iRam009541e0 = 0;
extern "C" int stub_game_hc_PB_OpenWindowHC_PB_OpenWindowHC(...) { return (int)0; }
extern "C" unsigned int uRam0095425c = 0;
extern "C" int stub_game_hc_PB_OpenWindowHC_dtorPB_OpenWindowHC(...) { return (int)0; }
extern "C" unsigned int iRam00954260 = 0;
extern "C" unsigned int iRam00954264 = 0;
extern "C" unsigned int iRam00954290 = 0;
extern "C" unsigned int iRam00954294 = 0;
extern "C" unsigned int iRam00954298 = 0;
extern "C" int stub_m_notifyOpenWindow2Self(...) { return (int)0; }
extern "C" unsigned int iRam009543d8 = 0;
extern "C" int stub_game_hc_PB_ActorTeleportHC_PB_ActorTeleportHC(...) { return (int)0; }
extern "C" int stub_GameNetManager_sendToClient(...) { return (int)0; }
extern "C" int stub_game_hc_PB_ActorTeleportHC_dtorPB_ActorTeleportHC(...) { return (int)0; }
extern "C" unsigned int iRam009543dc = 0;
extern "C" unsigned int iRam009543e0 = 0;
extern "C" unsigned int iRam0095488c = 0;
extern "C" unsigned int iRam00954890 = 0;
extern "C" unsigned int iRam00954894 = 0;
extern "C" unsigned int uRam00954898 = 0;
extern "C" unsigned int uRam0095489c = 0;
extern "C" int stub_m_mountActorOnTrigger(...) { return (int)0; }
extern "C" unsigned int iRam00954c94 = 0;
extern "C" unsigned int iRam00954fc8 = 0;
extern "C" unsigned int iRam00954fd0 = 0;
extern "C" int stub_ActorDragonMount_OnActorDragonMounted(...) { return (int)0; }
extern "C" unsigned int iRam00954fcc = 0;
extern "C" int stub_ActorMoonMount_OnActorMoonMounted(...) { return (int)0; }
extern "C" unsigned int iRam00954fdc = 0;
extern "C" int stub_ActorDouDuMount_OnActorDouDuMounted(...) { return (int)0; }
extern "C" unsigned int iRam00954c80 = 0;
extern "C" unsigned int iRam00954c78 = 0;
extern "C" unsigned int iRam00954c84 = 0;
extern "C" int stub_ActorVehicleAssemble_intersect(...) { return (int)0; }
extern "C" int stub_ActorVehicleAssemble_getSeatIndex(...) { return (int)0; }
extern "C" int func_0x00954dd6(...) { return (int)0; }
extern "C" int stub_ClientActor_getRiddenByActor(...) { return (int)0; }
extern "C" int func_0x00955160(...) { return (int)0; }
extern "C" int stub_ClientActor_clearRiddenActor(...) { return (int)0; }
extern "C" unsigned int uRam00954c74 = 0;
extern "C" int stub_m_dismountActorOnTrigger(...) { return (int)0; }
extern "C" int stub_ActorDragonMount_OnActorDragonDismounted(...) { return (int)0; }
extern "C" int stub_ActorMoonMount_OnActorMoonDismounted(...) { return (int)0; }
extern "C" int stub_ActorDouDuMount_OnActorDouDuDismounted(...) { return (int)0; }
extern "C" unsigned int iRam009551c4 = 0;
extern "C" unsigned int iRam009551d0 = 0;
extern "C" unsigned int iRam009551c8 = 0;
extern "C" unsigned int iRam009551cc = 0;
extern "C" unsigned int uRam00954fe0 = 0;
extern "C" unsigned int uRam009551c0 = 0;
extern "C" int func_0x018700cc(...) { return (int)0; }
extern "C" unsigned int iRam00954c7c = 0;
extern "C" int stub_ActorBody_show(...) { return (int)0; }
extern "C" int stub_ActorBody_stopAllAnim(...) { return (int)0; }
extern "C" unsigned int iRam00954fe4 = 0;
extern "C" unsigned int iRam009551d4 = 0;
extern "C" unsigned int iRam00954fe8 = 0;
extern "C" unsigned int iRam00954fd4 = 0;
extern "C" unsigned int iRam00954fd8 = 0;
extern "C" unsigned int iRam009548a0 = 0;
extern "C" unsigned int iRam009548a4 = 0;
extern "C" unsigned int iRam00954c88 = 0;
extern "C" unsigned int uRam00954c8c = 0;
extern "C" unsigned int iRam00954c90 = 0;
extern "C" int stub_game_hc_PB_PlayerMountActorHC_PB_PlayerMountActorHC(...) { return (int)0; }
extern "C" unsigned int uRam009548a8 = 0;
extern "C" int stub_game_hc_PB_PlayerMountActorHC_dtorPB_PlayerMountActorHC(...) { return (int)0; }
extern "C" unsigned int iRam0095541c = 0;
extern "C" int stub_ClientActor_setCarriedActor(...) { return (int)0; }
extern "C" int stub_ClientActor_setCarryingActor(...) { return (int)0; }
extern "C" unsigned int iRam00955420 = 0;
extern "C" int stub_LuaInterface_get_lua_const(...) { return (int)0; }
extern "C" unsigned int iRam00955424 = 0;
extern "C" unsigned int iRam00955428 = 0;
extern "C" int stub_ClientActor_getCarringActor(...) { return (int)0; }
extern "C" int stub_ClientActor_setPosition(...) { return (int)0; }
extern "C" unsigned int iRam0095542c = 0;
extern "C" unsigned int iRam00955430 = 0;
extern "C" unsigned int iRam00955434 = 0;
extern "C" unsigned int iRam00955438 = 0;
extern "C" unsigned int iRam0095543c = 0;
extern "C" int stub_game_hc_PB_PlayerCarryActorHC_PB_PlayerCarryActorHC(...) { return (int)0; }
extern "C" unsigned int uRam00955440 = 0;
extern "C" unsigned int iRam00955444 = 0;
extern "C" unsigned int iRam00955448 = 0;
extern "C" int stub_ClientMob_ResetBTree(...) { return (int)0; }
extern "C" int stub_game_hc_PB_PlayerCarryActorHC_dtorPB_PlayerCarryActorHC(...) { return (int)0; }
extern "C" unsigned int iRam00955508 = 0;
extern "C" unsigned int iRam00955510 = 0;
extern "C" int stub_game_hc_PB_PlayerCanControlHC_PB_PlayerCanControlHC(...) { return (int)0; }
extern "C" unsigned int uRam0095550c = 0;
extern "C" int stub_game_hc_PB_PlayerCanControlHC_dtorPB_PlayerCanControlHC(...) { return (int)0; }
extern "C" int stub_ClientActor_stub_m_setMotionChange(...) { return (int)0; }
extern "C" unsigned int iRam00955528 = 0;
extern "C" unsigned int uRam00955524 = 0;
extern "C" unsigned int iRam0095585c = 0;
extern "C" int stub_World_canPlaceActorOnSide(...) { return (int)0; }
extern "C" unsigned int iRam00955870 = 0;
extern "C" unsigned int iRam00955874 = 0;
extern "C" unsigned int uRam00955878 = 0;
extern "C" unsigned int iRam00955860 = 0;
extern "C" unsigned int iRam00955864 = 0;
extern "C" int stub_HomeLandMgr_canEditBlock(...) { return (int)0; }
extern "C" unsigned int iRam00955868 = 0;
extern "C" int stub_UndoOperationManager_getInstance(...) {
  return UndoOperationManager::getInstance();
}
extern "C" int stub_UndoOperationManager_saveSetBlockOperation(...) { return (int)0; }
extern "C" unsigned int iRam00955ae8 = 0;
extern "C" unsigned int iRam00955aec = 0;
extern "C" unsigned int iRam00955af0 = 0;
extern "C" unsigned int iRam00955af4 = 0;
extern "C" unsigned int iRam00955af8 = 0;
extern "C" unsigned int iRam00955afc = 0;
extern "C" unsigned int iRam00955b04 = 0;
extern "C" unsigned int iRam00955b08 = 0;
extern "C" unsigned int iRam00955b00 = 0;
extern "C" unsigned int iRam00955ad8 = 0;
extern "C" unsigned int iRam00955adc = 0;
extern "C" int stub_ClientAccountMgr_getCurGuideLevel(...) { return (int)0; }
extern "C" int stub_ClientAccountMgr_getCurGuideStep(...) { return (int)0; }
extern "C" unsigned int iRam00955ae0 = 0;
extern "C" unsigned int iRam00955ae4 = 0;
extern "C" unsigned int iRam0095586c = 0;
extern "C" unsigned int uRam00955c00 = 0;
extern "C" unsigned int uRam00955c04 = 0;
extern "C" unsigned int iRam00955c08 = 0;
extern "C" unsigned int iRam00955c10 = 0;
extern "C" unsigned int uRam00955c0c = 0;
extern "C" int stub_game_hc_PB_PlayerScaleHC_PB_PlayerScaleHC(...) { return (int)0; }
extern "C" unsigned int iRam00955cb4 = 0;
extern "C" unsigned int uRam00955cbc = 0;
extern "C" unsigned int uRam00955cb8 = 0;
extern "C" int stub_game_hc_PB_PlayerScaleHC_dtorPB_PlayerScaleHC(...) { return (int)0; }
extern "C" int stub_ClientActor_stub_m_onCollideWithPlayer(...) { return (int)0; }
extern "C" int stub_m_obstructActorCollision(...) { return (int)0; }
extern "C" unsigned int iRam00955d8c = 0;
extern "C" unsigned int iRam00955d94 = 0;
extern "C" int stub_game_hc_PB_SetHookHC_PB_SetHookHC(...) { return (int)0; }
extern "C" unsigned int uRam00955d90 = 0;
extern "C" int stub_game_hc_PB_SetHookHC_dtorPB_SetHookHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_BallOperateHC_PB_BallOperateHC(...) { return (int)0; }
extern "C" unsigned int uRam00955e90 = 0;
extern "C" int stub_game_hc_PB_BallOperateHC_dtorPB_BallOperateHC(...) { return (int)0; }
extern "C" int stub_ActorBody_playAnim(...) { return (int)0; }
extern "C" unsigned int uRam00955f24 = 0;
extern "C" unsigned int iRam00955fd4 = 0;
extern "C" unsigned int uRam00955fd8 = 0;
extern "C" int stub_ActorBody_playAttack(...) {
  va_list ap;
  va_start(ap, 0);
  auto *body = reinterpret_cast<ActorBody *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (body != 0) body->playAttack();
  return 0;
}
extern "C" int stub_ClientActor_getBindingActor(...) { return (int)0; }
extern "C" unsigned int iRam00956168 = 0;
extern "C" unsigned int iRam0095616c = 0;
extern "C" unsigned int uRam00956170 = 0;
extern "C" unsigned int uRam00956174 = 0;
extern "C" unsigned int uRam00956178 = 0;
extern "C" unsigned int uRam009562c8 = 0;
extern "C" unsigned int iRam009562cc = 0;
extern "C" unsigned int uRam009562d0 = 0;
extern "C" unsigned int iRam009562d4 = 0;
extern "C" int stub_game_common_PB_BasketBallOperate_PB_BasketBallOperate(...) { return (int)0; }
extern "C" unsigned int uRam0095645c = 0;
extern "C" int stub_game_common_PB_BasketBallOperate_dtorPB_BasketBallOperate(...) { return (int)0; }
extern "C" int stub_ActorBody_stopAnim(...) { return (int)0; }
extern "C" unsigned int iRam00956464 = 0;
extern "C" unsigned int iRam00956460 = 0;
extern "C" unsigned int iRam00956468 = 0;
extern "C" int stub_LivingLocoMotion_calGravityMotionY(...) { return (int)0; }
extern "C" unsigned int iRam0095646c = 0;
extern "C" unsigned int iRam00956458 = 0;
extern "C" unsigned int uRam00956548 = 0;
extern "C" unsigned int iRam009565f8 = 0;
extern "C" unsigned int uRam009565fc = 0;
extern "C" unsigned int uRam0095673c = 0;
extern "C" unsigned int uRam00956888 = 0;
extern "C" unsigned int iRam0095688c = 0;
extern "C" unsigned int uRam00956890 = 0;
extern "C" unsigned int iRam00956894 = 0;
extern "C" unsigned int uRam00956898 = 0;
extern "C" unsigned int uRam0095689c = 0;
extern "C" int stub_game_hc_PB_GravityOperateHC_PB_GravityOperateHC(...) { return (int)0; }
extern "C" unsigned int uRam00956950 = 0;
extern "C" int stub_game_hc_PB_GravityOperateHC_dtorPB_GravityOperateHC(...) { return (int)0; }
extern "C" unsigned int iRam00956a00 = 0;
extern "C" unsigned int uRam00956a04 = 0;
extern "C" unsigned int iRam00956c9c = 0;
extern "C" unsigned int iRam00956ca0 = 0;
extern "C" unsigned int iRam00956ca4 = 0;
extern "C" unsigned int iRam00956ca8 = 0;
extern "C" unsigned int iRam00956cac = 0;
extern "C" unsigned int uRam00956cb0 = 0;
extern "C" unsigned int uRam00956cb4 = 0;
extern "C" unsigned int iRam00956cb8 = 0;
extern "C" unsigned int iRam00956cbc = 0;
extern "C" int stub_Ogre_RigidBaseActor_GetPxRigidActor(...) { return (int)0; }
extern "C" unsigned int uRam00956cc0 = 0;
extern "C" int stub_ActorContainerMob_interact(...) { return (int)0; }
extern "C" int stub_game_hc_PB_SkillCDHC_PB_SkillCDHC(...) { return (int)0; }
extern "C" unsigned int uRam00956d5c = 0;
extern "C" int stub_game_hc_PB_SkillCDHC_dtorPB_SkillCDHC(...) { return (int)0; }
extern "C" unsigned int iRam00957078 = 0;
extern "C" unsigned int iRam0095707c = 0;
extern "C" int stub_m_addCurToolDuration(...) { return (int)0; }
extern "C" int stub_PlayerAttrib_getFoodLevel(...) { return (int)0; }
extern "C" int stub_BackPack_removeItemInNormalPack(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); int p2=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return o->removeItemInNormalPack(p1,p2); }
extern "C" unsigned int iRam0095740c = 0;
extern "C" unsigned int uRam00957400 = 0;
extern "C" unsigned int uRam00957404 = 0;
extern "C" unsigned int uRam00957410 = 0;
extern "C" int func_0x00958150(...) { return (int)0; }
extern "C" unsigned int iRam00957b90 = 0;
extern "C" unsigned int iRam00957b94 = 0;
extern "C" unsigned int iRam0095837c = 0;
extern "C" unsigned int iRam00958380 = 0;
extern "C" int stub_DefManager_isCustomStatus(...) { return (int)0; }
extern "C" unsigned int uRam00958374 = 0;
extern "C" unsigned int uRam00957b98 = 0;
extern "C" int stub_ClientActor_setBeHurtTarget(...) { return (int)0; }
extern "C" unsigned int uRam00957fb4 = 0;
extern "C" unsigned int iRam00957fc4 = 0;
extern "C" unsigned int iRam00957fc8 = 0;
extern "C" unsigned int uRam00957fcc = 0;
extern "C" unsigned int uRam00957fb0 = 0;
extern "C" unsigned int iRam00958378 = 0;
extern "C" int stub_LivingAttrib_addOxygen(...) { return (int)0; }
extern "C" unsigned int iRam00957fb8 = 0;
extern "C" unsigned int iRam00957fbc = 0;
extern "C" unsigned int iRam00957fc0 = 0;
extern "C" int stub_ClientActor_dropItem(...) { return (int)0; }
extern "C" int func_0x00958552(...) { return (int)0; }
extern "C" int func_0x009580e2(...) { return (int)0; }
extern "C" int __aeabi_uidiv(...) { return (int)0; }
extern "C" unsigned int uRam00957b8c = 0;
extern "C" int stub_ClientMob_addAiTaskFollowOwner(...) { return (int)0; }
extern "C" int stub_ClientMob_addAiTaskTargetOnwnerHurtee(...) { return (int)0; }
extern "C" int stub_ClientMob_addAiTaskTargetOnwnerHurter(...) { return (int)0; }
extern "C" int func_0x00958508(...) { return (int)0; }
extern "C" int func_0x00958126(...) { return (int)0; }
extern "C" int func_0x009584dc(...) { return (int)0; }
extern "C" unsigned int iRam009577fc = 0;
extern "C" unsigned int iRam00957800 = 0;
extern "C" int func_0x009584fe(...) { return (int)0; }
extern "C" unsigned int iRam00957804 = 0;
extern "C" unsigned int iRam00957808 = 0;
extern "C" unsigned int iRam0095780c = 0;
extern "C" int func_0x00958518(...) { return (int)0; }
extern "C" unsigned int iRam00957810 = 0;
extern "C" unsigned int iRam00957814 = 0;
extern "C" unsigned int iRam00957818 = 0;
extern "C" unsigned int uRam0095781c = 0;
extern "C" unsigned int iRam00957820 = 0;
extern "C" unsigned int iRam00957824 = 0;
extern "C" unsigned int uRam0095782c = 0;
extern "C" unsigned int iRam00957828 = 0;
extern "C" unsigned int iRam00957080 = 0;
extern "C" unsigned int iRam00957084 = 0;
extern "C" unsigned int iRam00957088 = 0;
extern "C" int stub_DefManager_getPhysicsActorDef(...) { return (int)0; }
extern "C" unsigned int uRam0095708c = 0;
extern "C" unsigned int iRam00957408 = 0;
extern "C" int stub_WorldManager_stub_m_isUnlockItem(...) { return (int)0; }
extern "C" int stub_WorldManager_stub_m_addUnlockItem(...) { return (int)0; }
extern "C" unsigned int iRam00957090 = 0;
extern "C" unsigned int iRam00957094 = 0;
extern "C" unsigned int iRam00957098 = 0;
extern "C" unsigned int iRam0095709c = 0;
extern "C" unsigned int uRam009570a0 = 0;
extern "C" unsigned int iRam0095886c = 0;
extern "C" unsigned int uRam00958870 = 0;
extern "C" unsigned int uRam00958874 = 0;
extern "C" unsigned int iRam00958878 = 0;
extern "C" unsigned int uRam00958980 = 0;
extern "C" int stub_ProjectileFactory_throwItemByActorSpecifyTransform(...) { return (int)0; }
extern "C" int stub_BackPackGrid_getEnchants(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return o->getEnchants(); }
extern "C" int stub_ClientActorProjectile_setProperty(...) { return (int)0; }
extern "C" unsigned int uRam0095887c = 0;
extern "C" unsigned int iRam00958c50 = 0;
extern "C" unsigned int iRam00958c54 = 0;
extern "C" unsigned int iRam00958c68 = 0;
extern "C" unsigned int uRam00958c6c = 0;
extern "C" unsigned int iRam00958c70 = 0;
extern "C" unsigned int iRam00958c58 = 0;
extern "C" unsigned int iRam00958c78 = 0;
extern "C" unsigned int iRam00958c7c = 0;
extern "C" unsigned int iRam00958c80 = 0;
extern "C" unsigned int uRam00958c84 = 0;
extern "C" unsigned int iRam00958c88 = 0;
extern "C" unsigned int iRam00958c8c = 0;
extern "C" unsigned int iRam00958c90 = 0;
extern "C" unsigned int iRam00958c94 = 0;
extern "C" unsigned int iRam00958c98 = 0;
extern "C" unsigned int uRam00958c64 = 0;
extern "C" unsigned int iRam00958c5c = 0;
extern "C" unsigned int uRam00958c74 = 0;
extern "C" unsigned int uRam00958c60 = 0;
extern "C" int stub_m_rangeAttackWithPower(...) { return (int)0; }
extern "C" unsigned int iRam00958de4 = 0;
extern "C" unsigned int iRam00958de8 = 0;
extern "C" unsigned int iRam00958dec = 0;
extern "C" int stub_PackingFullyCustomModelMgr_packingFcmItem_OnUse(...) { return (int)0; }
extern "C" unsigned int iRam00958df0 = 0;
extern "C" int stub_PackingFullyCustomModelMgr_handlePackingFcmItemUseResult(...) { return (int)0; }
extern "C" int stub_game_hc_PB_UsePackingFcmItemHC_PB_UsePackingFcmItemHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_UsePackingFcmItemHC_dtorPB_UsePackingFcmItemHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_SpecialItemUseHC_PB_SpecialItemUseHC(...) { return (int)0; }
extern "C" unsigned int uRam00958e7c = 0;
extern "C" int stub_game_hc_PB_SpecialItemUseHC_dtorPB_SpecialItemUseHC(...) { return (int)0; }
extern "C" unsigned int iRam00958f78 = 0;
extern "C" int stub_game_hc_PB_GunDoReloadHC_PB_GunDoReloadHC(...) { return (int)0; }
extern "C" unsigned int uRam00958f7c = 0;
extern "C" int stub_game_hc_PB_GunDoReloadHC_dtorPB_GunDoReloadHC(...) { return (int)0; }
extern "C" unsigned int iRam009592ec = 0;
extern "C" unsigned int iRam009592f0 = 0;
extern "C" unsigned int iRam009592f4 = 0;
extern "C" unsigned int iRam009592f8 = 0;
extern "C" int stub_game_hc_PB_NeedContainerPasswordHC_PB_NeedContainerPasswordHC(...) { return (int)0; }
extern "C" unsigned int iRam009592fc = 0;
extern "C" unsigned int uRam00959300 = 0;
extern "C" int stub_game_hc_PB_NeedContainerPasswordHC_dtorPB_NeedContainerPasswordHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_OpenContainerHC_PB_OpenContainerHC(...) { return (int)0; }
extern "C" unsigned int iRam00959304 = 0;
extern "C" unsigned int iRam009593e8 = 0;
extern "C" unsigned int iRam00959308 = 0;
extern "C" unsigned int iRam0095930c = 0;
extern "C" int stub_TombStoneContainer_getAllText(...) { return (int)0; }
extern "C" unsigned int iRam00959310 = 0;
extern "C" unsigned int uRam00959314 = 0;
extern "C" int stub_game_hc_PB_OpenContainerHC_dtorPB_OpenContainerHC(...) { return (int)0; }
extern "C" int stub_BackPack_attachContainer(...) { return (int)0; }
extern "C" unsigned int iRam009595ac = 0;
extern "C" unsigned int iRam009595c0 = 0;
extern "C" unsigned int iRam009595b0 = 0;
extern "C" unsigned int uRam009595b4 = 0;
extern "C" int stub_ActorContainerMob_addOpenUIN(...) { return (int)0; }
extern "C" unsigned int iRam009595b8 = 0;
extern "C" unsigned int iRam009595bc = 0;
extern "C" int stub_game_hc_PB_OpenDialogueHC_PB_OpenDialogueHC(...) { return (int)0; }
extern "C" int stub_ClientMob_addOpenDialogueUIN(...) { return (int)0; }
extern "C" unsigned int iRam00959724 = 0;
extern "C" int stub_ClientMob_getInteractData(...) { return (int)0; }
extern "C" unsigned int uRam00959728 = 0;
extern "C" int stub_game_hc_PB_OpenDialogueHC_dtorPB_OpenDialogueHC(...) { return (int)0; }
extern "C" unsigned int iRam0095972c = 0;
extern "C" unsigned int iRam00959730 = 0;
extern "C" unsigned int iRam00959734 = 0;
extern "C" unsigned int iRam00959b24 = 0;
extern "C" unsigned int iRam00959b28 = 0;
extern "C" int stub_World_getTimeInDay(...) { return (int)0; }
extern "C" unsigned int uRam00959b30 = 0;
extern "C" unsigned int iRam00959b2c = 0;
extern "C" unsigned int iRam00959b18 = 0;
extern "C" int stub_game_hc_PB_VehicleBindActorHC_PB_VehicleBindActorHC(...) { return (int)0; }
extern "C" unsigned int uRam00959b1c = 0;
extern "C" int stub_game_hc_PB_VehicleBindActorHC_dtorPB_VehicleBindActorHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_PlayerSleepHC_PB_PlayerSleepHC(...) { return (int)0; }
extern "C" unsigned int uRam00959b20 = 0;
extern "C" int stub_game_hc_PB_PlayerSleepHC_dtorPB_PlayerSleepHC(...) { return (int)0; }
extern "C" unsigned int iRam00959e80 = 0;
extern "C" unsigned int iRam00959e84 = 0;
extern "C" unsigned int uRam00959e94 = 0;
extern "C" int stub_World_blockExists(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); if (p0 == 0) return 0; return (int)((World*)(uintptr_t)p0)->blockExists(p1); }
extern "C" unsigned int uRam00959e7c = 0;
extern "C" unsigned int iRam00959e74 = 0;
extern "C" unsigned int uRam00959e78 = 0;
extern "C" unsigned int iRam00959e90 = 0;
extern "C" unsigned int iRam00959e88 = 0;
extern "C" unsigned int uRam00959e8c = 0;
extern "C" int stub_m_sleep(...) { return (int)0; }
extern "C" unsigned int iRam0095a16c = 0;
extern "C" unsigned int iRam0095a164 = 0;
extern "C" int stub_ActorBody_resetPos(...) { return (int)0; }
extern "C" unsigned int iRam0095a170 = 0;
extern "C" unsigned int uRam0095a168 = 0;
extern "C" unsigned int iRam0095a4a8 = 0;
extern "C" unsigned int iRam0095a4ac = 0;
extern "C" unsigned int iRam0095a4b0 = 0;
extern "C" unsigned int iRam0095a4b4 = 0;
extern "C" unsigned int iRam0095a4b8 = 0;
extern "C" unsigned int iRam0095a4bc = 0;
extern "C" unsigned int iRam0095a4c0 = 0;
extern "C" unsigned int iRam0095a4c4 = 0;
extern "C" unsigned int iRam0095a4c8 = 0;
extern "C" unsigned int iRam0095a4cc = 0;
extern "C" unsigned int iRam0095a4e0 = 0;
extern "C" unsigned int uRam0095a4d0 = 0;
extern "C" unsigned int uRam0095a4dc = 0;
extern "C" unsigned int iRam0095a4d8 = 0;
extern "C" unsigned int uRam0095a4d4 = 0;
extern "C" unsigned int iRam0095a6e4 = 0;
extern "C" unsigned int uRam0095a6d8 = 0;
extern "C" unsigned int iRam0095a6e0 = 0;
extern "C" unsigned int uRam0095a6dc = 0;
extern "C" int stub_game_hc_PB_SyncTriggerBlock_PB_SyncTriggerBlock(...) { return (int)0; }
extern "C" unsigned int uRam0095a7a8 = 0;
extern "C" int stub_game_hc_PB_SyncTriggerBlock_dtorPB_SyncTriggerBlock(...) { return (int)0; }
extern "C" unsigned int uRam0095a800 = 0;
extern "C" int stub_EffectManager_playBlockDestroyEffect(...) { return (int)0; }
extern "C" int stub_ClientActor_stub_m_setNickName(...) { return (int)0; }
extern "C" unsigned int iRam0095a86c = 0;
extern "C" unsigned int iRam0095a978 = 0;
extern "C" unsigned int iRam0095a97c = 0;
extern "C" unsigned int iRam0095a988 = 0;
extern "C" unsigned int iRam0095a98c = 0;
extern "C" unsigned int iRam0095a990 = 0;
extern "C" int stub_game_ch_PB_InputContentCH_PB_InputContentCH(...) { return (int)0; }
extern "C" unsigned int iRam0095a980 = 0;
extern "C" unsigned int iRam0095a994 = 0;
extern "C" unsigned int uRam0095a984 = 0;
extern "C" int stub_game_ch_PB_InputContentCH_dtorPB_InputContentCH(...) { return (int)0; }
extern "C" unsigned int iRam0095aa64 = 0;
extern "C" int stub_game_hc_PB_OpenDevGoodsBuyDialogHC_PB_OpenDevGoodsBuyDialogHC(...) { return (int)0; }
extern "C" unsigned int iRam0095aa54 = 0;
extern "C" unsigned int iRam0095aa68 = 0;
extern "C" unsigned int uRam0095aa58 = 0;
extern "C" int stub_game_hc_PB_OpenDevGoodsBuyDialogHC_dtorPB_OpenDevGoodsBuyDialogHC(...) { return (int)0; }
extern "C" unsigned int iRam0095aa5c = 0;
extern "C" unsigned int iRam0095aa60 = 0;
extern "C" unsigned int iRam0095abbc = 0;
extern "C" unsigned int iRam0095abd4 = 0;
extern "C" unsigned int iRam0095abc0 = 0;
extern "C" unsigned int uRam0095abc4 = 0;
extern "C" unsigned int iRam0095abc8 = 0;
extern "C" int stub_game_hc_PB_InteractMobPackHC_PB_InteractMobPackHC(...) { return (int)0; }
extern "C" unsigned int iRam0095abcc = 0;
extern "C" unsigned int iRam0095abe0 = 0;
extern "C" unsigned int uRam0095abd0 = 0;
extern "C" int stub_game_hc_PB_InteractMobPackHC_dtorPB_InteractMobPackHC(...) { return (int)0; }
extern "C" unsigned int iRam0095abd8 = 0;
extern "C" unsigned int iRam0095abdc = 0;
extern "C" unsigned int iRam0095aef0 = 0;
extern "C" unsigned int iRam0095aef4 = 0;
extern "C" unsigned int iRam0095aefc = 0;
extern "C" unsigned int iRam0095af00 = 0;
extern "C" unsigned int iRam0095af1c = 0;
extern "C" unsigned int iRam0095af18 = 0;
extern "C" unsigned int iRam0095af04 = 0;
extern "C" unsigned int iRam0095aef8 = 0;
extern "C" unsigned int iRam0095af2c = 0;
extern "C" unsigned int iRam0095af24 = 0;
extern "C" unsigned int iRam0095af20 = 0;
extern "C" unsigned int iRam0095af28 = 0;
extern "C" int func_0x0187109c(...) { return (int)0; }
extern "C" unsigned int iRam0095af08 = 0;
extern "C" int stub_ObserverEvent_SetData_VirtualKey(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  uint32_t strObj = va_arg(ap, uint32_t);
  va_end(ap);
  if (o == 0) return 0;
  uint32_t token = strObj != 0 ? gis::readW(strObj) : 0;
  std::string text = gis::toStd(token);
  return o->SetData_VirtualKey(text);
}
extern "C" unsigned int iRam0095af0c = 0;
extern "C" int stub_game_ch_PB_InputKeyCH_PB_InputKeyCH(...) { return (int)0; }
extern "C" unsigned int iRam0095af10 = 0;
extern "C" unsigned int uRam0095af14 = 0;
extern "C" int stub_game_ch_PB_InputKeyCH_dtorPB_InputKeyCH(...) { return (int)0; }
extern "C" unsigned int iRam0095b238 = 0;
extern "C" int stub_BackPack_takeItemFrom(...) { return (int)0; }
extern "C" unsigned int iRam0095b23c = 0;
extern "C" unsigned int iRam0095b258 = 0;
extern "C" unsigned int iRam0095b25c = 0;
extern "C" unsigned int uRam0095b240 = 0;
extern "C" unsigned int iRam0095b254 = 0;
extern "C" unsigned int uRam0095b244 = 0;
extern "C" unsigned int uRam0095b248 = 0;
extern "C" unsigned int uRam0095b24c = 0;
extern "C" unsigned int uRam0095b250 = 0;
extern "C" unsigned int iRam0095b4f4 = 0;
extern "C" int stub_World_findNearActors(...) { return (int)0; }
extern "C" int func_0x00951d48(...) { return (int)0; }
extern "C" int func_0x00950400(...) { return (int)0; }
extern "C" int stub_ObserverEvent_SetData_Act(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int value = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_Act(value) : 0;
}
extern "C" unsigned int iRam0095b4f8 = 0;
extern "C" unsigned int iRam0095b4fc = 0;
extern "C" int func_0x00726b24(...) { return (int)0; }
extern "C" intptr_t func_0x0185ead8(...) { return (int)0; }
extern "C" int func_0x00951784(...) { return (int)0; }
extern "C" int stub_VillageInfo_dtorVillageInfo(...) { return (int)0; }
extern "C" int stub_ActorBody_stub_m_playAct(...) { return (int)0; }
extern "C" unsigned int iRam0095b5a4 = 0;
extern "C" unsigned int iRam0095b5b0 = 0;
extern "C" unsigned int iRam0095b5a8 = 0;
extern "C" unsigned int iRam0095b5ac = 0;
extern "C" unsigned int iRam0095b624 = 0;
extern "C" int stub_ObserverEvent_SetData_PlayerMotion(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int value = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_PlayerMotion((OBPLAYERMOTION)value) : 0;
}
extern "C" unsigned int iRam0095b628 = 0;
extern "C" unsigned int iRam0095b62c = 0;
extern "C" int stub_game_hc_PB_UseItemByHomelandHC_PB_UseItemByHomelandHC(...) { return (int)0; }
extern "C" unsigned int uRam0095b6b8 = 0;
extern "C" int stub_game_hc_PB_UseItemByHomelandHC_dtorPB_UseItemByHomelandHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_PlayerLevelModeHC_PB_PlayerLevelModeHC(...) { return (int)0; }
extern "C" int stub_PlayerLevelMode_GetCurExp(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(PlayerLevelMode*)(uintptr_t)p0; return (int)(intptr_t)o->GetCurExp(); }
extern "C" int stub_PlayerLevelMode_GetCurLevel(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(PlayerLevelMode*)(uintptr_t)p0; return (int)(intptr_t)o->GetCurLevel(); }
extern "C" unsigned int uRam0095b758 = 0;
extern "C" int stub_game_hc_PB_PlayerLevelModeHC_dtorPB_PlayerLevelModeHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_WorldTimesHC_PB_WorldTimesHC(...) { return (int)0; }
extern "C" unsigned int uRam0095b814 = 0;
extern "C" int stub_game_hc_PB_WorldTimesHC_dtorPB_WorldTimesHC(...) { return (int)0; }
extern "C" unsigned int iRam0095b878 = 0;
extern "C" int stub_game_ch_PB_SetInfoCH_PB_SetInfoCH(...) { return (int)0; }
extern "C" unsigned int uRam0095b87c = 0;
extern "C" int stub_game_ch_PB_SetInfoCH_dtorPB_SetInfoCH(...) { return (int)0; }
extern "C" unsigned int stub_d_ActorLiving_this = 0;
extern "C" int stub_game_ch_PB_AnswerTaskCH_PB_AnswerTaskCH(...) { return (int)0; }
extern "C" unsigned int uRam0095b904 = 0;
extern "C" int stub_game_ch_PB_AnswerTaskCH_dtorPB_AnswerTaskCH(...) { return (int)0; }
extern "C" int stub_PlayerTaskManager_stub_m_removeTask(...) { return (int)0; }
extern "C" unsigned int uRam0095b9a0 = 0;
extern "C" int stub_PlayerTaskManager_stub_m_addTask(...) { return (int)0; }
extern "C" unsigned int iRam0095b99c = 0;
extern "C" int stub_PlayerTaskManager_stub_m_updateTask(...) { return (int)0; }
extern "C" int stub_game_hc_PB_UpdateTaskHC_PB_UpdateTaskHC(...) { return (int)0; }
extern "C" unsigned int uRam0095ba50 = 0;
extern "C" int stub_game_hc_PB_UpdateTaskHC_dtorPB_UpdateTaskHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_CompleteTaskHC_PB_CompleteTaskHC(...) { return (int)0; }
extern "C" unsigned int uRam0095bb60 = 0;
extern "C" int stub_game_hc_PB_CompleteTaskHC_dtorPB_CompleteTaskHC(...) { return (int)0; }
extern "C" unsigned int iRam0095bb68 = 0;
extern "C" unsigned int iRam0095bb64 = 0;
extern "C" int stub_DefManager_getNpcTaskDef(...) { return (int)0; }
extern "C" unsigned int uRam0095bb6c = 0;
extern "C" int stub_PlayerTaskManager_convertDialogueStr(...) { return (int)0; }
extern "C" unsigned int iRam0095bb70 = 0;
extern "C" unsigned int iRam0095bb74 = 0;
extern "C" int stub_PlayerTaskManager_stub_m_completeTask(...) { return (int)0; }
extern "C" unsigned int iRam0095bcd4 = 0;
extern "C" int stub_World_getBiome(...) { return (int)0; }
extern "C" int stub_BlockMaterial_getBlockColor(...) { return (int)0; }
extern "C" int CONCAT11(...) { return (int)0; }
extern "C" unsigned int iRam0095bcd8 = 0;
extern "C" unsigned int iRam0095bcdc = 0;
extern "C" unsigned int iRam0095bce0 = 0;
extern "C" int stub_game_hc_PB_PlayerBodyColorHC_PB_PlayerBodyColorHC(...) { return (int)0; }
extern "C" unsigned int uRam0095bce4 = 0;
extern "C" int stub_game_hc_PB_PlayerBodyColorHC_dtorPB_PlayerBodyColorHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_PlayerSpawnPointHC_PB_PlayerSpawnPointHC(...) { return (int)0; }
extern "C" unsigned int uRam0095bd74 = 0;
extern "C" int stub_game_hc_PB_PlayerSpawnPointHC_dtorPB_PlayerSpawnPointHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_OpenEditFullyCustomModelHC_PB_OpenEditFullyCustomModelHC(...) { return (int)0; }
extern "C" unsigned int iRam0095be6c = 0;
extern "C" unsigned int iRam0095be74 = 0;
extern "C" unsigned int uRam0095be70 = 0;
extern "C" int stub_game_hc_PB_OpenEditFullyCustomModelHC_dtorPB_OpenEditFullyCustomModelHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_TriggerMusicHC_PB_TriggerMusicHC(...) { return (int)0; }
extern "C" unsigned int iRam0095bfc8 = 0;
extern "C" unsigned int iRam0095bfd0 = 0;
extern "C" unsigned int uRam0095bfcc = 0;
extern "C" int stub_game_hc_PB_TriggerMusicHC_dtorPB_TriggerMusicHC(...) { return (int)0; }
extern "C" unsigned int iRam0095bfc4 = 0;
extern "C" int stub_Ogre_FixedString_insert(...) { return (int)0; }
extern "C" int stub_Ogre_FixedString_release(...) { return (int)0; }
extern "C" unsigned int iRam0095c0c0 = 0;
extern "C" unsigned int iRam0095c0cc = 0;
extern "C" unsigned int uRam0095c0c4 = 0;
extern "C" unsigned int iRam0095c0c8 = 0;
extern "C" int stub_game_hc_PB_TriggerOpenStoreHC_PB_TriggerOpenStoreHC(...) { return (int)0; }
extern "C" unsigned int uRam0095c164 = 0;
extern "C" int stub_game_hc_PB_TriggerOpenStoreHC_dtorPB_TriggerOpenStoreHC(...) { return (int)0; }
extern "C" unsigned int iRam0095c168 = 0;
extern "C" unsigned int iRam0095c16c = 0;
extern "C" int stub_game_ch_PB_PlayerMotionStateChangeCH_PB_PlayerMotionStateChangeCH(...) { return (int)0; }
extern "C" unsigned int uRam0095c1cc = 0;
extern "C" int stub_game_ch_PB_PlayerMotionStateChangeCH_dtorPB_PlayerMotionStateChangeCH(...) { return (int)0; }
extern "C" unsigned int iRam0095c25c = 0;
extern "C" int stub_ClientActor_stub_m_setActionAttrState(...) { return (int)0; }
extern "C" unsigned int iRam0095c260 = 0;
extern "C" int stub_game_hc_PB_PlayerCanMoveHC_PB_PlayerCanMoveHC(...) { return (int)0; }
extern "C" unsigned int uRam0095c264 = 0;
extern "C" int stub_game_hc_PB_PlayerCanMoveHC_dtorPB_PlayerCanMoveHC(...) { return (int)0; }
extern "C" int stub_ClientActor_stub_m_checkActionAttrState(...) { return (int)0; }
extern "C" unsigned int iRam0095c2e0 = 0;
extern "C" unsigned int iRam0095c2e4 = 0;
extern "C" unsigned int iRam0095c2e8 = 0;
extern "C" int stub_BackPack_stub_m_discardItem(...) { return (int)0; }
extern "C" unsigned int iRam0095c648 = 0;
extern "C" int stub_ActorBody_onRevive(...) { return (int)0; }
extern "C" unsigned int iRam0095c64c = 0;
extern "C" unsigned int uRam0095c908 = 0;
extern "C" int stub_GameMakerManager_onPlayerInit(...) { return (int)0; }
extern "C" int stub_ActorAttrib_setMaxHP(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uint32_t bits=va_arg(ap,uint32_t); va_end(ap); if (p0 == 0) return 0; float value; memcpy(&value,&bits,sizeof(value)); auto o=(ActorAttrib*)(uintptr_t)p0; return (int)o->setMaxHP(value); }
extern "C" unsigned int iRam0095c658 = 0;
extern "C" unsigned int iRam0095c8fc = 0;
extern "C" unsigned int iRam0095c65c = 0;
extern "C" unsigned int iRam0095c660 = 0;
extern "C" unsigned int iRam0095c8f8 = 0;
extern "C" unsigned int iRam0095c900 = 0;
extern "C" int stub_World_getReviveMode(...) { return (int)0; }
extern "C" unsigned int iRam0095c650 = 0;
extern "C" int stub_game_hc_PB_ActorAttrChangeHC_PB_ActorAttrChangeHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_ActorAttrChangeHC_dtorPB_ActorAttrChangeHC(...) { return (int)0; }
extern "C" int stub_game_hc_PB_ActorReviveHC_PB_ActorReviveHC(...) { return (int)0; }
extern "C" unsigned int uRam0095c904 = 0;
extern "C" int stub_game_hc_PB_ActorReviveHC_dtorPB_ActorReviveHC(...) { return (int)0; }
extern "C" unsigned int uRam0095c654 = 0;
extern "C" unsigned int iRam0095cc4c = 0;
extern "C" unsigned int uRam0095cc50 = 0;
extern "C" unsigned int iRam0095cc58 = 0;
extern "C" unsigned int iRam0095cc54 = 0;
extern "C" unsigned int iRam0095cee8 = 0;
extern "C" int stub_ClientManager_getRoomHostType(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientManager*)(uintptr_t)p0; return (int)(intptr_t)o->getRoomHostType(); }
extern "C" unsigned int uRam0095cf1c = 0;
extern "C" unsigned int iRam0095cf20 = 0;
extern "C" unsigned int iRam0095cc5c = 0;
extern "C" unsigned int iRam0095cc60 = 0;
extern "C" unsigned int iRam0095cc64 = 0;
extern "C" unsigned int iRam0095cc68 = 0;
extern "C" unsigned int uRam0095cc98 = 0;
extern "C" unsigned int iRam0095cc9c = 0;
extern "C" unsigned int iRam0095cc6c = 0;
extern "C" int stub_PermitsManager_canCSPermit(...) { return (int)0; }
extern "C" unsigned int uRam0095cca0 = 0;
extern "C" unsigned int iRam0095cca4 = 0;
extern "C" int stub_PermitsManager_stub_m_isHost(...) { return (int)0; }
extern "C" unsigned int iRam0095cf04 = 0;
extern "C" unsigned int iRam0095cf08 = 0;
extern "C" unsigned int uRam0095cf00 = 0;
extern "C" unsigned int iRam0095cca8 = 0;
extern "C" unsigned int iRam0095ccac = 0;
extern "C" unsigned int uRam0095cc74 = 0;
extern "C" unsigned int iRam0095cf0c = 0;
extern "C" unsigned int iRam0095cf10 = 0;
extern "C" unsigned int iRam0095ccc4 = 0;
extern "C" unsigned int iRam0095ccc8 = 0;
extern "C" int stub_PermitsManager_canPermit(...) { return (int)0; }
extern "C" unsigned int iRam0095ccbc = 0;
extern "C" unsigned int iRam0095ccc0 = 0;
extern "C" unsigned int uRam0095ccb8 = 0;
extern "C" unsigned int iRam0095cc78 = 0;
extern "C" unsigned int iRam0095cc7c = 0;
extern "C" unsigned int iRam0095cef0 = 0;
extern "C" unsigned int iRam0095cef4 = 0;
extern "C" unsigned int uRam0095ceec = 0;
extern "C" unsigned int iRam0095ccb0 = 0;
extern "C" unsigned int iRam0095ccb4 = 0;
extern "C" unsigned int iRam0095cc70 = 0;
extern "C" unsigned int iRam0095cc80 = 0;
extern "C" unsigned int iRam0095cc84 = 0;
extern "C" unsigned int uRam0095cc88 = 0;
extern "C" unsigned int iRam0095cc8c = 0;
extern "C" unsigned int uRam0095cf24 = 0;
extern "C" unsigned int iRam0095cf28 = 0;
extern "C" unsigned int iRam0095cf2c = 0;
extern "C" unsigned int uRam0095cf30 = 0;
extern "C" unsigned int iRam0095cf34 = 0;
extern "C" unsigned int iRam0095cf4c = 0;
extern "C" unsigned int iRam0095cf50 = 0;
extern "C" unsigned int iRam0095cf3c = 0;
extern "C" unsigned int iRam0095cf40 = 0;
extern "C" unsigned int uRam0095cf38 = 0;
extern "C" unsigned int iRam0095cf14 = 0;
extern "C" unsigned int iRam0095cf18 = 0;
extern "C" unsigned int iRam0095cc90 = 0;
extern "C" unsigned int iRam0095cc94 = 0;
extern "C" unsigned int iRam0095cf44 = 0;
extern "C" unsigned int iRam0095cf48 = 0;
extern "C" unsigned int iRam0095cef8 = 0;
extern "C" unsigned int uRam0095cefc = 0;
extern "C" unsigned int iRam0095d214 = 0;
extern "C" unsigned int iRam0095d218 = 0;
extern "C" int stub_PermitsManager_canInteractorActor(...) { return (int)0; }
extern "C" unsigned int iRam0095d224 = 0;
extern "C" unsigned int iRam0095d21c = 0;
extern "C" unsigned int iRam0095d228 = 0;
extern "C" unsigned int uRam0095d220 = 0;
extern "C" unsigned int iRam0095d230 = 0;
extern "C" unsigned int iRam0095d22c = 0;
extern "C" int stub_m_attackHitOnTrigger(...) { return (int)0; }
extern "C" unsigned int iRam0095d294 = 0;
extern "C" unsigned int iRam0095d63c = 0;
extern "C" unsigned int iRam0095d938 = 0;
extern "C" unsigned int iRam0095d93c = 0;
extern "C" unsigned int uRam0095d940 = 0;
extern "C" unsigned int uRam0095d944 = 0;
extern "C" unsigned int uRam0095d948 = 0;
extern "C" int stub_World_pickGround(...) { return (int)0; }
extern "C" unsigned int uRam0095d94c = 0;
extern "C" unsigned int iRam0095d640 = 0;
extern "C" unsigned int iRam0095d644 = 0;
extern "C" unsigned int uRam0095d648 = 0;
extern "C" unsigned int uRam0095d64c = 0;
extern "C" unsigned int uRam0095d650 = 0;
extern "C" int stub_World_moveBox(...) { return (int)0; }
extern "C" unsigned int iRam0095d654 = 0;
extern "C" unsigned int uRam0095d658 = 0;
extern "C" unsigned int uRam0095d660 = 0;
extern "C" unsigned int iRam0095d65c = 0;
extern "C" unsigned int uRam0095d664 = 0;
extern "C" unsigned int uRam0095d950 = 0;
extern "C" unsigned int iRam0095da30 = 0;
extern "C" unsigned int iRam0095da34 = 0;
extern "C" unsigned int iRam0095dbc0 = 0;
extern "C" unsigned int iRam0095dbc4 = 0;
extern "C" int stub_GameMakerManager_addTeamDieTimes(...) { return (int)0; }
extern "C" int stub_GameMakerManager_callEventScript(...) { return (int)0; }
extern "C" unsigned int iRam0095df10 = 0;
extern "C" unsigned int iRam0095df14 = 0;
extern "C" unsigned int iRam0095df18 = 0;
extern "C" unsigned int iRam0095df1c = 0;
extern "C" unsigned int iRam0095df20 = 0;
extern "C" unsigned int iRam0095df24 = 0;
extern "C" int stub_StatisticRainforest_StatisticRainforest(...) { return (int)0; }
extern "C" unsigned int iRam0095df28 = 0;
extern "C" int stub_StatisticRainforest_onCondition_MonsterKillPlayer(...) { return (int)0; }
extern "C" unsigned int iRam0095df2c = 0;
extern "C" int stub_ObserverEvent_SetData_Actor(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int value = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_Actor(value) : 0;
}
extern "C" unsigned int iRam0095df30 = 0;
extern "C" int stub_ClientActor_isTriggerCreatureType(...) { return (int)0; }
extern "C" unsigned int iRam0095df34 = 0;
extern "C" unsigned int iRam0095df38 = 0;
extern "C" unsigned int iRam0095df3c = 0;
extern "C" unsigned int iRam0095dbc8 = 0;
extern "C" int stub_ActorLocoMotion_stub_m_onDie(...) { return (int)0; }
extern "C" int stub_ActorBody_stub_m_onDie(...) { return (int)0; }
extern "C" unsigned int iRam0095dbcc = 0;
extern "C" unsigned int iRam0095dbe0 = 0;
extern "C" unsigned int iRam0095df40 = 0;
extern "C" unsigned int iRam0095dbd0 = 0;
extern "C" unsigned int iRam0095dbd8 = 0;
extern "C" unsigned int uRam0095dbd4 = 0;
extern "C" unsigned int iRam0095dbdc = 0;
extern "C" unsigned int iRam0095e278 = 0;
extern "C" unsigned int iRam0095e27c = 0;
extern "C" unsigned int iRam0095e280 = 0;
extern "C" unsigned int iRam0095e290 = 0;
extern "C" unsigned int iRam0095e294 = 0;
extern "C" unsigned int iRam0095e284 = 0;
extern "C" int stub_World_isGameMakerToolMode(...) { return (int)0; }
extern "C" int func_0x0094cf1c(...) { return (int)0; }
extern "C" unsigned int iRam0095e288 = 0;
extern "C" int stub_PermitsManager_canInteractorBlock(...) { return (int)0; }
extern "C" int CanActivateBlock(...) { return (int)0; }
extern "C" unsigned int iRam0095e2a0 = 0;
extern "C" unsigned int iRam0095e2a4 = 0;
extern "C" unsigned int iRam0095e2a8 = 0;
extern "C" unsigned int iRam0095e2ac = 0;
extern "C" unsigned int iRam0095e2b0 = 0;
extern "C" unsigned int iRam0095e28c = 0;
extern "C" unsigned int iRam0095e63c = 0;
extern "C" unsigned int uRam0095e640 = 0;
extern "C" unsigned int iRam0095e298 = 0;
extern "C" unsigned int uRam0095e29c = 0;
extern "C" unsigned int iRam0095e9a8 = 0;
extern "C" unsigned int iRam0095ed74 = 0;
extern "C" unsigned int iRam0095e9ac = 0;
extern "C" unsigned int iRam0095e9b0 = 0;
extern "C" int func_0x01870f5c(...) { return (int)0; }
extern "C" int stub_HomeLandMgr_IsInChunkOfType(...) { return (int)0; }
extern "C" unsigned int iRam0095e9b4 = 0;
extern "C" unsigned int uRam0095e9b8 = 0;
extern "C" unsigned int iRam0095ed90 = 0;
extern "C" unsigned int iRam0095ed94 = 0;
extern "C" unsigned int iRam0095e9a0 = 0;
extern "C" unsigned int iRam0095e608 = 0;
extern "C" unsigned int iRam0095e60c = 0;
extern "C" unsigned int iRam0095e610 = 0;
extern "C" unsigned int iRam0095ed40 = 0;
extern "C" unsigned int iRam0095ed44 = 0;
extern "C" unsigned int iRam0095ed48 = 0;
extern "C" int stub_ContainerWorkshop_checkIfBlockInWorkshop(...) { return (int)0; }
extern "C" int stub_ContainerWorkshop_calculateConnectMap(...) { return (int)0; }
extern "C" unsigned int iRam0095ed4c = 0;
extern "C" int stub_BlockVillageTotem_OnRecordBlockOwner(...) { return (int)0; }
extern "C" unsigned int iRam0095ed50 = 0;
extern "C" int stub_BlockVillagerFlag_OnRecordBlockOwner(...) { return (int)0; }
extern "C" int stub_HomeLandMgr_checkEditBlock(...) { return (int)0; }
extern "C" int stub_HomeLandMgr_showUnEditTip(...) { return (int)0; }
extern "C" unsigned int iRam0095e614 = 0;
extern "C" unsigned int iRam0095e618 = 0;
extern "C" unsigned int iRam0095e61c = 0;
extern "C" unsigned int iRam0095e638 = 0;
extern "C" unsigned int iRam0095e98c = 0;
extern "C" int stub_VehicleMgr_checkIfCanPlaceBlockInWorkShop(...) { return (int)0; }
extern "C" unsigned int iRam0095e620 = 0;
extern "C" unsigned int iRam0095e990 = 0;
extern "C" unsigned int iRam0095e994 = 0;
extern "C" unsigned int uRam0095e99c = 0;
extern "C" unsigned int iRam0095e998 = 0;
extern "C" int func_0x0185c68c(...) { return (int)0; }
extern "C" unsigned int iRam0095e624 = 0;
extern "C" unsigned int iRam0095e644 = 0;
extern "C" unsigned int uRam0095e64c = 0;
extern "C" unsigned int iRam0095e648 = 0;
extern "C" unsigned int iRam0095e650 = 0;
extern "C" unsigned int iRam0095ed58 = 0;
extern "C" unsigned int uRam0095ed60 = 0;
extern "C" unsigned int iRam0095ed5c = 0;
extern "C" unsigned int iRam0095e654 = 0;
extern "C" unsigned int iRam0095ed64 = 0;
extern "C" unsigned int iRam0095ed68 = 0;
extern "C" unsigned int iRam0095ed6c = 0;
extern "C" unsigned int uRam0095ed70 = 0;
extern "C" unsigned int iRam0095e658 = 0;
extern "C" unsigned int iRam0095e628 = 0;
extern "C" unsigned int iRam0095e65c = 0;
extern "C" unsigned int iRam0095e660 = 0;
extern "C" unsigned int uRam0095e664 = 0;
extern "C" unsigned int iRam0095e62c = 0;
extern "C" int func_0x0095eca6(...) { return (int)0; }
extern "C" int func_0x0095ec74(...) { return (int)0; }
extern "C" unsigned int iRam0095e630 = 0;
extern "C" unsigned int iRam0095e634 = 0;
extern "C" unsigned int uRam0095ed54 = 0;
extern "C" int func_0x0095ec5e(...) { return (int)0; }
extern "C" unsigned int iRam0095e9a4 = 0;
extern "C" unsigned int iRam0095f16c = 0;
extern "C" unsigned int iRam0095f170 = 0;
extern "C" int stub_DefManager_getGunDef(...) { return (int)0; }
extern "C" unsigned int iRam0095f174 = 0;
extern "C" unsigned int iRam0095f178 = 0;
extern "C" unsigned int iRam0095f3fc = 0;
extern "C" unsigned int iRam0095f400 = 0;
extern "C" unsigned int uRam0095f3f8 = 0;
extern "C" unsigned int iRam0095f184 = 0;
extern "C" unsigned int iRam0095f188 = 0;
extern "C" unsigned int uRam0095f180 = 0;
extern "C" int stub_PermitsManager_canUseItem(...) { return (int)0; }
extern "C" unsigned int iRam0095f1a0 = 0;
extern "C" unsigned int iRam0095f1a4 = 0;
extern "C" unsigned int uRam0095f19c = 0;
extern "C" unsigned int iRam0095f194 = 0;
extern "C" unsigned int iRam0095f198 = 0;
extern "C" unsigned int uRam0095f17c = 0;
extern "C" unsigned int iRam0095f18c = 0;
extern "C" unsigned int uRam0095f190 = 0;
extern "C" unsigned int iRam0095f40c = 0;
extern "C" unsigned int iRam0095f408 = 0;
extern "C" unsigned int iRam0095f404 = 0;
extern "C" unsigned int iRam0095f410 = 0;
extern "C" unsigned int iRam0095f414 = 0;
extern "C" unsigned int iRam0095f418 = 0;
extern "C" unsigned int uRam0095f41c = 0;
extern "C" int stub_m_throwBall(...) { return (int)0; }
extern "C" unsigned int iRam0095f5e4 = 0;
extern "C" unsigned int iRam0095f604 = 0;
extern "C" unsigned int uRam0095f608 = 0;
extern "C" unsigned int iRam0095f5e8 = 0;
extern "C" unsigned int iRam0095f5ec = 0;
extern "C" unsigned int iRam0095f5f0 = 0;
extern "C" unsigned int iRam0095f5f4 = 0;
extern "C" unsigned int iRam0095f5fc = 0;
extern "C" unsigned int iRam0095f600 = 0;
extern "C" unsigned int uRam0095f5f8 = 0;
extern "C" unsigned int iRam0095f60c = 0;
extern "C" unsigned int iRam0095f610 = 0;
extern "C" unsigned int iRam0095f948 = 0;
extern "C" unsigned int iRam0095f94c = 0;
extern "C" unsigned int iRam0095f954 = 0;
extern "C" unsigned int iRam0095f958 = 0;
extern "C" unsigned int uRam0095f994 = 0;
extern "C" unsigned int iRam0095f998 = 0;
extern "C" unsigned int uRam0095f950 = 0;
extern "C" int __gnu_thumb1_case_shi(...) { return (int)0; }
extern "C" int VectorFloatToSignedRound(...) { return (int)0; }
extern "C" int VectorShiftRight(...) { return (int)0; }
extern "C" unsigned int iRam0095f99c = 0;
extern "C" unsigned int iRam0095fa60 = 0;
extern "C" unsigned int iRam0095f9a0 = 0;
extern "C" unsigned int uRam0095f95c = 0;
extern "C" unsigned int uRam0095f960 = 0;
extern "C" unsigned int iRam0095f964 = 0;
extern "C" unsigned int iRam0095f968 = 0;
extern "C" unsigned int iRam0095f96c = 0;
extern "C" unsigned int iRam0095f970 = 0;
extern "C" int stub_ClientManager_getStatistics(...) { return (int)0; }
extern "C" int stub_ClientManager_setStatistics(...) { return (int)0; }
extern "C" unsigned int iRam0095fa5c = 0;
extern "C" unsigned int iRam0095f974 = 0;
extern "C" int stub_StatisticsTools_getInstance(...) {
  return StatisticsTools::getInstance();
}
extern "C" unsigned int iRam0095f978 = 0;
extern "C" unsigned int iRam0095f97c = 0;
extern "C" unsigned int iRam0095f980 = 0;
extern "C" unsigned int iRam0095f988 = 0;
extern "C" unsigned int iRam0095f98c = 0;
extern "C" unsigned int iRam0095f984 = 0;
extern "C" unsigned int iRam0095f990 = 0;
extern "C" unsigned int iRam0095fe10 = 0;
extern "C" unsigned int uRam0095fe14 = 0;
extern "C" unsigned int iRam0095fe00 = 0;
extern "C" unsigned int iRam0095fe04 = 0;
extern "C" unsigned int uRam0095fe08 = 0;
extern "C" unsigned int uRam0095fe0c = 0;
extern "C" unsigned int uRam0095fdf8 = 0;
extern "C" unsigned int uRam0095fdfc = 0;
extern "C" unsigned int iRam0095fe1c = 0;
extern "C" int stub_m_playItemSkillLoopEffect(...) { return (int)0; }
extern "C" unsigned int uRam0095fe18 = 0;
extern "C" unsigned int uRam0095fef8 = 0;
extern "C" unsigned int iRam00960000 = 0;
extern "C" unsigned int iRam00960008 = 0;
extern "C" unsigned int iRam0096000c = 0;
extern "C" unsigned int iRam00960010 = 0;
extern "C" int stub_game_ch_PB_PlayerSelectShortcutCH_PB_PlayerSelectShortcutCH(...) { return (int)0; }
extern "C" unsigned int uRam00960004 = 0;
extern "C" int stub_game_ch_PB_PlayerSelectShortcutCH_dtorPB_PlayerSelectShortcutCH(...) { return (int)0; }
extern "C" unsigned int iRam00960190 = 0;
extern "C" unsigned int iRam00960194 = 0;
extern "C" unsigned int iRam00960198 = 0;
extern "C" unsigned int iRam0096019c = 0;
extern "C" unsigned int iRam009601a0 = 0;
extern "C" unsigned int iRam009601a4 = 0;
extern "C" int stub_game_ch_PB_PlayerClickCH_PB_PlayerClickCH(...) { return (int)0; }
extern "C" unsigned int uRam009601a8 = 0;
extern "C" int stub_game_ch_PB_PlayerClickCH_dtorPB_PlayerClickCH(...) { return (int)0; }
extern "C" unsigned int iRam009602ec = 0;
extern "C" unsigned int iRam009602f0 = 0;
extern "C" unsigned int iRam009602f4 = 0;
extern "C" unsigned int uRam009602f8 = 0;
extern "C" int stub_game_hc_PB_PlayerCameraRotateHC_PB_PlayerCameraRotateHC(...) { return (int)0; }
extern "C" unsigned int uRam0096038c = 0;
extern "C" int stub_game_hc_PB_PlayerCameraRotateHC_dtorPB_PlayerCameraRotateHC(...) { return (int)0; }
extern "C" unsigned int iRam00960390 = 0;
extern "C" unsigned int iRam00960394 = 0;
extern "C" unsigned int iRam0096044c = 0;
extern "C" int stub_game_hc_PB_PlayerChangeViewModeHC_PB_PlayerChangeViewModeHC(...) { return (int)0; }
extern "C" unsigned int uRam00960458 = 0;
extern "C" int stub_game_hc_PB_PlayerChangeViewModeHC_dtorPB_PlayerChangeViewModeHC(...) { return (int)0; }
extern "C" unsigned int iRam00960450 = 0;
extern "C" unsigned int iRam00960454 = 0;
extern "C" unsigned int iRam0096058c = 0;
extern "C" unsigned int iRam00960590 = 0;
extern "C" unsigned int iRam00960594 = 0;
extern "C" int stub_WorldManager_findActorByWID(...) { return (int)0; }
extern "C" unsigned int iRam00960598 = 0;
extern "C" unsigned int iRam0096059c = 0;
extern "C" int stub_game_hc_PB_PlayerSetAttrHC_PB_PlayerSetAttrHC(...) { return (int)0; }
extern "C" unsigned int uRam009605fc = 0;
extern "C" int stub_game_hc_PB_PlayerSetAttrHC_dtorPB_PlayerSetAttrHC(...) { return (int)0; }
extern "C" unsigned int iRam00960680 = 0;
extern "C" int stub_game_hc_PB_PlayerFreezingHC_PB_PlayerFreezingHC(...) { return (int)0; }
extern "C" unsigned int uRam00960684 = 0;
extern "C" int stub_game_hc_PB_PlayerFreezingHC_dtorPB_PlayerFreezingHC(...) { return (int)0; }
extern "C" unsigned int iRam009607a4 = 0;
extern "C" unsigned int iRam009607a8 = 0;
extern "C" int stub_ObserverEvent_SetData_PlayerAttr(...) {
  va_list ap;
  va_start(ap, 0);
  auto *o = (ObserverEvent *)(uintptr_t)va_arg(ap, uintptr_t);
  int attr = va_arg(ap, int);
  int value = va_arg(ap, int);
  va_end(ap);
  return o != 0 ? o->SetData_PlayerAttr((OBACTORATTR)attr, value) : 0;
}
extern "C" unsigned int iRam009607ac = 0;
extern "C" int stub_game_ch_PB_TRIGGERPLAYERATTRICH_PB_TRIGGERPLAYERATTRICH(...) { return (int)0; }
extern "C" unsigned int uRam009607b0 = 0;
extern "C" int stub_game_ch_PB_TRIGGERPLAYERATTRICH_dtorPB_TRIGGERPLAYERATTRICH(...) { return (int)0; }
extern "C" unsigned int iRam009608b0 = 0;
extern "C" int stub_game_hc_PB_PlayActHC_PB_PlayActHC(...) { return (int)0; }
extern "C" unsigned int uRam009608b8 = 0;
extern "C" int stub_game_hc_PB_PlayActHC_dtorPB_PlayActHC(...) { return (int)0; }
extern "C" int stub_game_ch_PB_PlayActCH_PB_PlayActCH(...) { return (int)0; }
extern "C" unsigned int uRam009608b4 = 0;
extern "C" int stub_game_ch_PB_PlayActCH_dtorPB_PlayActCH(...) { return (int)0; }
extern "C" unsigned int iRam00960a00 = 0;
extern "C" int stub_ClientActor_stub_m_getCarryingBindPos(...) { return (int)0; }
extern "C" unsigned int uRam00960a04 = 0;
extern "C" unsigned int iRam00960a08 = 0;
extern "C" unsigned int uRam009609f8 = 0;
extern "C" unsigned int uRam009609fc = 0;
extern "C" unsigned int iRam00960a0c = 0;
extern "C" unsigned int iRam00960d78 = 0;
extern "C" int stub_ClientActorMgr_findMobByWID(...) { return (int)0; }
extern "C" unsigned int uRam00960d7c = 0;
extern "C" unsigned int iRam00960d80 = 0;
extern "C" unsigned int uRam00960d88 = 0;
extern "C" int stub_BackPackGrid_isEmpty(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return o->isEmpty() ? 1 : 0; }
extern "C" int stub_BackPackGrid_addNum(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return (int)o->addNum(p1); }
extern "C" int stub_BackPackGrid_clear(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; o->clear(); return 0; }
extern "C" unsigned int iRam00960d84 = 0;
extern "C" int stub_BackPackGrid_setItem(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); uintptr_t p1=(uintptr_t)va_arg(ap,uintptr_t); int p2=va_arg(ap,int); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; o->setItem(*reinterpret_cast<BackPackGrid const*>(p1),p2); return 0; }
extern "C" int stub_game_hc_PB_UpdateMobBackpackHC_PB_UpdateMobBackpackHC(...) { return (int)0; }
extern "C" int stub_google_protobuf_internal_RepeatedPtrFieldBase_Reserve(...) { return (int)0; }
extern "C" int stub_game_common_PB_ItemData_PB_ItemData(...) { return (int)0; }
extern "C" unsigned int uRam00960d8c = 0;
extern "C" int stub_game_hc_PB_UpdateMobBackpackHC_dtorPB_UpdateMobBackpackHC(...) { return (int)0; }
extern "C" unsigned int iRam009611fc = 0;
extern "C" unsigned int uRam00961200 = 0;
extern "C" unsigned int iRam00961204 = 0;
extern "C" unsigned int iRam00961208 = 0;
extern "C" unsigned int uRam0096120c = 0;
extern "C" unsigned int iRam00961618 = 0;
extern "C" int stub_m_changePlayerModel(...) { return (int)0; }
extern "C" unsigned int iRam0096161c = 0;
extern "C" unsigned int iRam00961620 = 0;
extern "C" unsigned int iRam00961820 = 0;
extern "C" unsigned int uRam00961838 = 0;
extern "C" unsigned int uRam00961824 = 0;
extern "C" unsigned int iRam00961828 = 0;
extern "C" unsigned int iRam0096182c = 0;
extern "C" unsigned int uRam00961834 = 0;
extern "C" int stub_game_hc_PB_PlayerTransformSkinHC_PB_PlayerTransformSkinHC(...) { return (int)0; }
extern "C" unsigned int iRam00961830 = 0;
extern "C" unsigned int iRam0096183c = 0;
extern "C" int stub_game_hc_PB_PlayerTransformSkinHC_dtorPB_PlayerTransformSkinHC(...) { return (int)0; }
extern "C" unsigned int iRam00961624 = 0;
extern "C" unsigned int iRam00961628 = 0;
extern "C" unsigned int iRam0096162c = 0;
extern "C" unsigned int uRam00961630 = 0;
extern "C" unsigned int iRam00961634 = 0;
extern "C" unsigned int iRam00961638 = 0;
extern "C" unsigned int iRam0096163c = 0;
extern "C" int func_0x006424e4(...) { return (int)0; }
extern "C" unsigned int iRam00961b94 = 0;
extern "C" unsigned int iRam00961bb0 = 0;
extern "C" unsigned int iRam00961cbc = 0;
extern "C" unsigned int iRam00961bb4 = 0;
extern "C" unsigned int iRam00961b98 = 0;
extern "C" unsigned int iRam00961b9c = 0;
extern "C" unsigned int iRam00961ba0 = 0;
extern "C" unsigned int iRam00961ba4 = 0;
extern "C" int stub_ActorSkinNpc_ActorSkinNpc(...) { return (int)0; }
extern "C" unsigned int uRam00961ba8 = 0;
extern "C" unsigned int uRam00961cc0 = 0;
extern "C" unsigned int SupervisorCall = 0;
extern "C" unsigned int iRam00961bac = 0;
extern "C" unsigned int iRam00961e3c = 0;
extern "C" unsigned int iRam00961e40 = 0;
extern "C" int stub_game_hc_PB_Open_HomeCloset_HC_PB_Open_HomeCloset_HC(...) { return (int)0; }
extern "C" unsigned int uRam00961e44 = 0;
extern "C" unsigned int iRam00961e48 = 0;
extern "C" unsigned int iRam00961e4c = 0;
extern "C" unsigned int iRam00961e50 = 0;
extern "C" unsigned int iRam00961e54 = 0;
extern "C" unsigned int iRam00961e58 = 0;
extern "C" unsigned int iRam00961e5c = 0;
extern "C" unsigned int iRam00961e60 = 0;
extern "C" unsigned int iRam00961e70 = 0;
extern "C" unsigned int uRam00961e64 = 0;
extern "C" int stub_game_hc_PB_Open_HomeCloset_HC_dtorPB_Open_HomeCloset_HC(...) { return (int)0; }
extern "C" unsigned int iRam00961e68 = 0;
extern "C" unsigned int iRam00961e6c = 0;
extern "C" unsigned int iRam0096210c = 0;
extern "C" unsigned int iRam00962110 = 0;
extern "C" int stub_ArchiveManager_getNeedSyncArchive(...) { return (int)0; }
extern "C" unsigned int iRam00962114 = 0;
extern "C" int stub_ArchiveManager_saveRoleArchData(...) { return (int)0; }
extern "C" unsigned int iRam0096212c = 0;
extern "C" unsigned int uRam00962130 = 0;
extern "C" int stub_ArchiveManager_mapIsUpload(...) { return (int)0; }
extern "C" int __aeabi_l2d(...) { return (int)0; }
extern "C" unsigned int iRam00962158 = 0;
extern "C" unsigned int iRam00962154 = 0;
extern "C" unsigned int uRam00962138 = 0;
extern "C" unsigned int iRam00962134 = 0;
extern "C" unsigned int iRam00962150 = 0;
extern "C" unsigned int iRam0096214c = 0;
extern "C" unsigned int iRam0096213c = 0;
extern "C" unsigned int iRam00962140 = 0;
extern "C" unsigned int iRam00962148 = 0;
extern "C" unsigned int iRam00962144 = 0;
extern "C" int stub_game_hc_PB_PlayerSaveArchHC_PB_PlayerSaveArchHC(...) { return (int)0; }
extern "C" unsigned int iRam00962118 = 0;
extern "C" unsigned int iRam00962124 = 0;
extern "C" unsigned int iRam0096211c = 0;
extern "C" unsigned int iRam00962120 = 0;
extern "C" int stub_ScriptSupportMgr_GetLibvarCloudData(...) { return (int)0; }
extern "C" unsigned int uRam00962128 = 0;
extern "C" int stub_game_hc_PB_PlayerSaveArchHC_dtorPB_PlayerSaveArchHC(...) { return (int)0; }
extern "C" unsigned int iRam00962500 = 0;
extern "C" unsigned int iRam00962504 = 0;
extern "C" int func_0x00963096(...) { return (int)0; }
extern "C" int func_0x00962d6c(...) { return (int)0; }
extern "C" int stub_StatisticRainforest_onCondition_PlayerMove(...) { return (int)0; }
extern "C" unsigned int iRam00962508 = 0;
extern "C" int func_0x00962d92(...) { return (int)0; }
extern "C" int func_0x00962d74(...) { return (int)0; }
extern "C" unsigned int iRam0096250c = 0;
extern "C" int func_0x00963044(...) { return (int)0; }
extern "C" unsigned int iRam00962510 = 0;
extern "C" int func_0x00962dae(...) { return (int)0; }
extern "C" int func_0x00962b08(...) { return (int)0; }
extern "C" int func_0x00962f22(...) { return (int)0; }
extern "C" int func_0x00962b26(...) { return (int)0; }
extern "C" unsigned int iRam00962864 = 0;
extern "C" unsigned int iRam00962514 = 0;
extern "C" unsigned int iRam00962518 = 0;
extern "C" unsigned int iRam0096251c = 0;
extern "C" unsigned int iRam00962868 = 0;
extern "C" unsigned int iRam0096286c = 0;
extern "C" unsigned int iRam00962870 = 0;
extern "C" unsigned int iRam00962874 = 0;
extern "C" int func_0x00962cc2(...) { return (int)0; }
extern "C" unsigned int iRam00962520 = 0;
extern "C" unsigned int uRam00962524 = 0;
extern "C" int func_0x0096305a(...) { return (int)0; }
extern "C" unsigned int iRam00962528 = 0;
extern "C" int func_0x00962f04(...) { return (int)0; }
extern "C" int func_0x00963124(...) { return (int)0; }
extern "C" int stub_CTriggerObjLibManager_SetPreviewPos(...) { return (int)0; }
extern "C" int func_0x00962f70(...) { return (int)0; }
extern "C" unsigned int iRam00962850 = 0;
extern "C" unsigned int iRam00962854 = 0;
extern "C" int func_0x00962e6c(...) { return (int)0; }
extern "C" unsigned int iRam00962858 = 0;
extern "C" int stub_CustomModelMgr_syncCustomModelDataPre(...) { return (int)0; }
extern "C" unsigned int iRam00962860 = 0;
extern "C" unsigned int iRam0096285c = 0;
extern "C" unsigned int iRam00962878 = 0;
extern "C" int stub_m_getCurDorsumID(...) { return (int)0; }
extern "C" unsigned int iRam009630b8 = 0;
extern "C" int stub_m_addCurDorsumDuration(...) { return (int)0; }
extern "C" unsigned int iRam0096287c = 0;
extern "C" unsigned int iRam009634dc = 0;
extern "C" unsigned int uRam009634d0 = 0;
extern "C" unsigned int uRam009634d4 = 0;
extern "C" unsigned int iRam009634f8 = 0;
extern "C" unsigned int iRam009634ec = 0;
extern "C" unsigned int iRam009630bc = 0;
extern "C" unsigned int iRam00962880 = 0;
extern "C" unsigned int uRam009634c8 = 0;
extern "C" unsigned int uRam009634cc = 0;
extern "C" unsigned int iRam009634f4 = 0;
extern "C" unsigned int iRam009634e0 = 0;
extern "C" unsigned int iRam009630c0 = 0;
extern "C" unsigned int iRam00962884 = 0;
extern "C" unsigned int iRam009630c4 = 0;
extern "C" unsigned int iRam00962c70 = 0;
extern "C" int func_0x00963250(...) { return (int)0; }
extern "C" unsigned int iRam00962c74 = 0;
extern "C" int func_0x0096330c(...) { return (int)0; }
extern "C" unsigned int iRam009634f0 = 0;
extern "C" int func_0x009633bc(...) { return (int)0; }
extern "C" int func_0x00963314(...) { return (int)0; }
extern "C" unsigned int iRam00962c78 = 0;
extern "C" unsigned int uRam009630d4 = 0;
extern "C" int func_0x009391dc(...) { return (int)0; }
extern "C" unsigned int uRam00962c7c = 0;
extern "C" unsigned int uRam00963534 = 0;
extern "C" unsigned int iRam00962c60 = 0;
extern "C" unsigned int iRam00962c64 = 0;
extern "C" unsigned int iRam00962c68 = 0;
extern "C" int stub_game_hc_PB_CloseDialogueHC_PB_CloseDialogueHC(...) { return (int)0; }
extern "C" unsigned int uRam00962c6c = 0;
extern "C" int stub_game_hc_PB_CloseDialogueHC_dtorPB_CloseDialogueHC(...) { return (int)0; }
extern "C" unsigned int iRam009634e4 = 0;
extern "C" unsigned int uRam009630c8 = 0;
extern "C" int stub_PlayerStateManager_stub_m_tick(...) { return (int)0; }
extern "C" unsigned int iRam00963574 = 0;
extern "C" unsigned int iRam00963618 = 0;
extern "C" int stub_SpringFestivalActivityMgr_getSFActivityState(...) { return (int)0; }
extern "C" int stub_SpringFestivalActivityMgr_setConditionProgress(...) { return (int)0; }
extern "C" int stub_game_hc_PB_SFActivity_HC_PB_SFActivity_HC(...) { return (int)0; }
extern "C" unsigned int uRam0096361c = 0;
extern "C" int stub_game_hc_PB_SFActivity_HC_dtorPB_SFActivity_HC(...) { return (int)0; }
extern "C" int stub_ActorLiving_stub_m_update(...) { return (int)0; }
extern "C" unsigned int iRam00963880 = 0;
extern "C" unsigned int iRam00963884 = 0;
extern "C" int stub_GunLogical_getGunDef(...) { return (int)0; }
extern "C" int stub_GunLogical_stub_m_update(...) { return (int)0; }
extern "C" int func_0x0185eda4(...) { return (int)0; }
extern "C" unsigned int iRam00963888 = 0;
extern "C" unsigned int iRam00963890 = 0;
extern "C" unsigned int iRam0096388c = 0;
extern "C" int stub_ActorBody_hasAnimPlaying(...) { return (int)0; }
extern "C" unsigned int iRam009639ac = 0;
extern "C" unsigned int iRam009639b0 = 0;
extern "C" unsigned int iRam009639b4 = 0;
extern "C" unsigned int iRam009639b8 = 0;
extern "C" int stub_DefManager_checkItemCrc(...) { return (int)0; }
extern "C" unsigned int iRam009639bc = 0;
extern "C" unsigned int iRam009639c0 = 0;
extern "C" unsigned int iRam009639c4 = 0;
extern "C" unsigned int uRam009639c8 = 0;
extern "C" unsigned int iRam00963d34 = 0;
extern "C" unsigned int iRam00963d38 = 0;
extern "C" unsigned int iRam00964178 = 0;
extern "C" unsigned int iRam00963d3c = 0;
extern "C" unsigned int iRam00963d40 = 0;
extern "C" unsigned int iRam00963d44 = 0;
extern "C" unsigned int iRam0096417c = 0;
extern "C" unsigned int uRam00964180 = 0;
extern "C" unsigned int iRam00964160 = 0;
extern "C" unsigned int iRam00964164 = 0;
extern "C" unsigned int iRam00964168 = 0;
extern "C" unsigned int iRam0096416c = 0;
extern "C" unsigned int iRam00964170 = 0;
extern "C" unsigned int iRam00964230 = 0;
extern "C" unsigned int iRam00964174 = 0;
extern "C" int func_0x00676a20(...) { return (int)0; }
extern "C" int __aeabi_d2iz(...) { return (int)0; }
extern "C" int stub_WorldContainerMgr_generateChestItems(...) { return (int)0; }
extern "C" unsigned int iRam00964158 = 0;
extern "C" unsigned int iRam00964154 = 0;
extern "C" unsigned int uRam00963d48 = 0;
extern "C" unsigned int uRam00963d4c = 0;
extern "C" unsigned int iRam00963d50 = 0;
extern "C" int stub_LivingAttrib_getDigProbEnchant(...) { return (int)0; }
extern "C" unsigned int iRam00963d54 = 0;
extern "C" int stub_HomeLandMgr_getSpecialBlockNumber(...) { return (int)0; }
extern "C" unsigned int iRam00963d58 = 0;
extern "C" unsigned int iRam00963d5c = 0;
extern "C" unsigned int iRam0096422c = 0;
extern "C" unsigned int iRam00963d60 = 0;
extern "C" unsigned int iRam00963d64 = 0;
extern "C" unsigned int iRam00963d68 = 0;
extern "C" unsigned int iRam00963d6c = 0;
extern "C" unsigned int uRam0096415c = 0;
extern "C" int stub_ActorExpOrb_SpawnExpOrb(...) { return (int)0; }
extern "C" unsigned int iRam0096565c = 0;
extern "C" unsigned int iRam00965660 = 0;
extern "C" int stub_HomeLandMgr_canRecover(...) { return (int)0; }
extern "C" unsigned int iRam00965670 = 0;
extern "C" unsigned int iRam0096568c = 0;
extern "C" unsigned int iRam00965674 = 0;
extern "C" unsigned int iRam00965698 = 0;
extern "C" unsigned int iRam0096567c = 0;
extern "C" unsigned int iRam00965678 = 0;
extern "C" unsigned int uRam00965690 = 0;
extern "C" unsigned int iRam00965694 = 0;
extern "C" unsigned int iRam009659f4 = 0;
extern "C" unsigned int iRam009659f8 = 0;
extern "C" int stub_WorldManager_isGodMode(...) { return (int)0; }
extern "C" unsigned int uRam00965a0c = 0;
extern "C" unsigned int iRam009659fc = 0;
extern "C" unsigned int iRam00965a00 = 0;
extern "C" int stub_HomeLandMgr_isHomelandCrop(...) { return (int)0; }
extern "C" unsigned int iRam00965a04 = 0;
extern "C" int stub_HomeLandMgr_recoverAnimals(...) { return (int)0; }
extern "C" int stub_HomeLandMgr_recoverCrop(...) { return (int)0; }
extern "C" unsigned int iRam00965a1c = 0;
extern "C" unsigned int iRam00965a24 = 0;
extern "C" int func_0x006444a8(...) { return (int)0; }
extern "C" unsigned int iRam00965a20 = 0;
extern "C" unsigned int iRam00965bc4 = 0;
extern "C" unsigned int uRam00965a18 = 0;
extern "C" unsigned int iRam00965a10 = 0;
extern "C" unsigned int iRam00965a14 = 0;
extern "C" int stub_Ogre_GameVibrate(...) { return (int)0; }
extern "C" unsigned int iRam00965a08 = 0;
extern "C" unsigned int iRam00965664 = 0;
extern "C" unsigned int iRam00965668 = 0;
extern "C" unsigned int iRam0096566c = 0;
extern "C" unsigned int iRam00965680 = 0;
extern "C" unsigned int iRam00965684 = 0;
extern "C" unsigned int iRam00965688 = 0;
extern "C" unsigned int iRam00965e54 = 0;
extern "C" unsigned int iRam00965e58 = 0;
extern "C" int stub_BackPack_clearEnchant(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; o->clearEnchant(p1); return 0; }
extern "C" int stub_BackPack_stub_m_enchant(...) { return (int)0; }
extern "C" unsigned int iRam00965e5c = 0;
extern "C" int stub_BackPack_getEmptyShortcutIndex(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return o->getEmptyShortcutIndex(); }
extern "C" int stub_BackPack_getEmptyBagIndex(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(BackPack*)(uintptr_t)p0; return o->getEmptyBagIndex(); }
extern "C" unsigned int iRam00965e60 = 0;
extern "C" unsigned int iRam009661a8 = 0;
extern "C" unsigned int iRam009661ac = 0;
extern "C" unsigned int iRam009661b0 = 0;
extern "C" int stub_DefManager_setCurAccordEnchants(...) { return (int)0; }
extern "C" int stub_DefManager_getCurAccordEnchantsNum(...) { return (int)0; }
extern "C" int stub_DefManager_getCurAccordEnchantDef(...) { return (int)0; }
extern "C" unsigned int uRam00966310 = 0;
extern "C" unsigned int iRam009661b4 = 0;
extern "C" int exportSTL(...) { return (int)0; }
extern "C" unsigned int iRam00968308 = 0;
extern "C" int stub_MotionControl_pushback_walkTo(...) { return (int)0; }
extern "C" int stub_MotionControl_pushback_walkForward(...) { return (int)0; }
extern "C" int stub_MotionControl_pushback_walkStrafing(...) { return (int)0; }
extern "C" int stub_Ogre_LogSetCurParam(...) { return (int)0; }
extern "C" int stub_Ogre_LogMessage(...) { return (int)0; }
extern "C" int stub_EffectManager_playParticleEffect(...) { return (int)0; }
extern "C" int stub_WorldManager_transferPlayer(...) { return (int)0; }
extern "C" int stub_ClientManager_IsCurrentUserOuterChecker(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); auto o=(ClientManager*)(uintptr_t)p0; return (int)(intptr_t)o->IsCurrentUserOuterChecker(); }
extern "C" int stub_ActorBody_setHPTextrueName(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  const char *background = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  const char *fill = (const char *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (self != 0) ((ActorBody *)(uintptr_t)self)->setHPTextrueName(background, fill);
  return 0;
}
extern "C" int stub_WorldManager_teleportPlayer(...) { return (int)0; }
extern "C" int stub_MotionControl_pushback_walkUp(...) { return (int)0; }
extern "C" int stub_MotionControl_pushback_walkAlongY(...) { return (int)0; }
extern "C" int stub_MotionControl_pushback_walkRight(...) { return (int)0; }
extern "C" int stub_ActorLiving_isActorInLookDir(...) { return (int)0; }
extern "C" intptr_t stub_DefManager_getRoleSkinDef(...) { return (int)0; }
extern "C" int stub_DefManager_getRoleDef(...) { return (int)0; }
extern "C" int stub_ClientManager_isEducationLiteGame(...) { return (int)0; }
extern "C" int stub_PermitsManager_getRandSpawnMode(...) { return (int)0; }
extern "C" int stub_GameEventQue_postBackpackChange(...) {
  va_list ap;
  va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int index = va_arg(ap, int);
  va_end(ap);
  if (que != 0) {
    que->postBackpackChange(index);
  }
  return 0;
}
extern "C" int stub_Ogre_ScriptVM_setUserTypePointer(...) { return (int)0; }
extern "C" int stub_ObserverEventManager_OnTriggerEvent(...) { return (int)0; }
extern "C" int stub_Ogre_XMLData_getRootNode(...) { return (int)0; }
extern "C" int stub_Ogre_XMLNode_getChild(...) { return (int)0; }
extern "C" int stub_Ogre_XMLNode_attribToInt(...) { return (int)0; }
extern "C" int stub_PlayerControl_statisticToWorld(...) { return (int)0; }
extern "C" int func_0x018702cc(...) { return (int)0; }
extern "C" int stub_WorldManager_getPlayerPermit(...) { return (int)0; }
extern "C" int stub_ClientActor_playParticles(...) { return (int)0; }
extern "C" int stub_ClientItem_getRealModelItemId(...) { return (int)0; }
extern "C" int stub_ChangeModelMgr_changeItemModelActor(...) { return (int)0; }
extern "C" int stub_Ogre_FileManager_isFileExistLocal(...) { return (int)0; }
extern "C" int stub_ActorBody_showSkin(...) { return (int)0; }
extern "C" int func_0x01871b44(...) { return (int)0; }
extern "C" int stub_Ogre_FileManager_gamePath2StdioPath(...) { return (int)0; }
extern "C" int stub_ClientActorProjectile_playMotion(...) { return (int)0; }
extern "C" int stub_GameEventQue_postPlayerAttrChange(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->postPlayerAttrChange();
  return 0;
}
extern "C" int stub_ClientAccountMgr_getCurWorldDesc(...) { return (int)0; }
extern "C" int stub_DefManager_getNpcPlotDef(...) { return (int)0; }
extern "C" int stub_CameraModel_playItemMotion(...) { return (int)0; }
extern "C" int stub_GameEventQue_postArchievement_SurviveDay(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int day = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postArchievement_SurviveDay(day);
  return 0;
}
extern "C" int __aeabi_ldivmod(...) { return (int)0; }
extern "C" int stub_ClientAccountMgr_stub_m_getUin(...) { return (int)0; }
extern "C" int stub_LivingAttrib_hasStatusEffect(...) { return (int)0; }
extern "C" int stub_GameEventQue_stub_m_postInfoTips(...) { return (int)0; }
extern "C" int func_0x0187020c(...) { return (int)0; }
extern "C" int stub_MotionControl_dtorMotionControl(...) { return (int)0; }
extern "C" int stub_GameNetManager_sendBroadCast(...) { return (int)0; }
extern "C" int stub_GameEventQue_postOpenEditActorModel(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->postOpenEditActorModel();
  return 0;
}
extern "C" int stub_GameEventQue_postOpenEditFullyCustomModel(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int open = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postOpenEditFullyCustomModel(open != 0);
  return 0;
}
extern "C" int stub_GameEventQue_postShapeShiftInfo(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int value = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postShapeShiftInfo(value != 0);
  return 0;
}
extern "C" int stub_VehicleMgr_resetWorkshopConnectCoreBlock(...) { return (int)0; }
extern "C" int stub_GameNetManager_sendToHost(...) { return (int)0; }
extern "C" int stub_ClientAccountMgr_getRoleModel(...) { return (int)0; }
extern "C" int stub_GameEventQue_postOpenPlotDialogue(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int plot = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postOpenPlotDialogue(plot);
  return 0;
}
extern "C" int stub_GameEventQue_postRidingChange(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int actor = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postRidingChange(actor);
  return 0;
}
extern "C" int func_0x00642460(...) { return (int)0; }
extern "C" int stub_DefManager_getTriggerActBySrcAct(...) { return (int)0; }
extern "C" int stub_PlayerControl_triggerHeadshotTip(...) { return (int)0; }
extern "C" int stub_MapEditManager_GetIsStartEdit(...) { return (int)0; }
extern "C" int stub_HomeLandMgr_CheckItemCanUseInMode(...) { return (int)0; }
extern "C" int stub_StatisticsTools_gameEvent(...) { return (int)0; }
extern "C" int stub_GameCamera_setRotate(...) { return (int)0; }
extern "C" int stub_DefManager_getTriggerActDef(...) { return (int)0; }
extern "C" int __aeabi_ddiv(...) { return (int)0; }
extern "C" int stub_ClientManager_getGameData(...) { return (int)0; }
extern "C" int stub_TransferMgr_syncTransferData(...) { return (int)0; }
extern "C" int stub_GameEventQue_postClosePlotDialogue(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->postClosePlotDialogue();
  return 0;
}
extern "C" int stub_MotionControl_stub_m_update(...) { return (int)0; }
extern "C" int stub_GameEventQue_postFinishPlaySound(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (que != 0) que->postFinishPlaySound();
  return 0;
}
extern "C" int stub_HomeLandMgr_isHomelandAnimals(...) { return (int)0; }
extern "C" int stub_GameEventQue_postPlayerDigBlockEnd(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int block = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postPlayerDigBlockEnd(block);
  return 0;
}
extern "C" int stub_BackPack_replaceItem(...) {
  va_list ap;
  va_start(ap,0);
  uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t);
  int p1=va_arg(ap,int);
  int p2=va_arg(ap,int);
  int p3=va_arg(ap,int);
  int p4=va_arg(ap,int);
  int p5=va_arg(ap,int);
  int* p6=va_arg(ap,int*);
  void* p7=va_arg(ap,void*);
  char const* p8=va_arg(ap,char const*);
  va_end(ap);
  auto o=(BackPack*)(uintptr_t)p0;
  o->replaceItem(p1,p2,p3,p4,p5,p6,p7,p8);
  return 0;
}
extern "C" int stub_operator_delete(...) { return (int)0; }
extern "C" int stub_m_getContainersPassword(...) { return (int)0; }
extern "C" int stub_DefManager_isNpcTrade(...) { return (int)0; }

// --- merged from ArchiveManager (0xa5ee2c-0xa64af8) stub manifest ---
extern "C" int resetListFile(...) { return (int)0; }
extern "C" unsigned int iRam00a5f0d4 = 0;
extern "C" int stub_WorldManager_isRemote(...) { return (int)0; }
extern "C" unsigned int iRam00a5f0d8 = 0;
extern "C" unsigned int iRam00a5f104 = 0;
extern "C" int stub_BaseSettingManager_getPlayerAttrState(...) { return (int)0; }
extern "C" int stub_ArchiveTempMgr_GetInstancePtr(...) { return (int)(intptr_t)ArchiveTempMgr::GetInstancePtr(); }
extern "C" int stub_ArchiveTempMgr_IsUsedDownloadedCM(...) { return (int)0; }
extern "C" unsigned int iRam00a5f194 = 0;
extern "C" int stub_m_checkItemCanGet(...) { return (int)0; }
extern "C" int stub_ArchiveEntity_dtorArchiveEntity(...) { return (int)0; }
extern "C" unsigned int iRam00a609a8 = 0;
extern "C" int func_0x00a60890(...) { return (int)0; }
extern "C" unsigned int iRam00a609ac = 0;
extern "C" unsigned int iRam00a61888 = 0;
extern "C" unsigned int iRam00a6188c = 0;
extern "C" unsigned int uRam00a61890 = 0;
extern "C" unsigned int iRam00a61894 = 0;
extern "C" int stub_BackPackGrid_load(...) { return (int)0; }
extern "C" int func_0x00a61524(...) { return (int)0; }
extern "C" unsigned int iRam00a61e18 = 0;
extern "C" unsigned int uRam00a61e94 = 0;
extern "C" unsigned int IRQ = 0;
extern "C" unsigned int iRam00a61e1c = 0;
extern "C" unsigned int uRam00a61e20 = 0;
extern "C" unsigned int iRam00a62b58 = 0;
extern "C" unsigned int iRam00a62b5c = 0;
extern "C" unsigned int iRam00a62b60 = 0;
extern "C" unsigned int iRam00a62b64 = 0;
extern "C" int func_0x00a60a54(...) { return (int)0; }
extern "C" unsigned int iRam00a62be8 = 0;
extern "C" int stub_m_getArchDataInfoByOwid(...) { return (int)0; }
extern "C" unsigned int iRam00a62dac = 0;
extern "C" unsigned int iRam00a62db0 = 0;
extern "C" int gFunc_getSmallFileMd5(...) { return (int)0; }
extern "C" unsigned int iRam00a62db4 = 0;
extern "C" unsigned int iRam00a62db8 = 0;
extern "C" unsigned int iRam00a62e08 = 0;
extern "C" int stub_m_getNeedSyncArchive(...) { return (int)0; }
extern "C" unsigned int iRam00a6300c = 0;
extern "C" int stub_ClientPlayer_getUin(...) { return (int)0; }
extern "C" unsigned int iRam00a63010 = 0;
extern "C" unsigned int iRam00a63014 = 0;
extern "C" int stub_m_checkArchiveMd5(...) { return (int)0; }
extern "C" unsigned int uRam00a63018 = 0;
extern "C" int stub_FBSave_RoleArchData_Verify(...) { return (int)0; }
extern "C" int stub_ClientPlayer_getBackPack(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (self == 0) return 0;
  return (int)(intptr_t)((ClientPlayer *)(uintptr_t)self)->getBackPack();
}
extern "C" int stub_m_getNeedSyncPlayerAttr(...) { return (int)0; }
extern "C" unsigned int iRam00a633a8 = 0;
extern "C" unsigned int iRam00a633ac = 0;
extern "C" int stub_BackPack_getShortcutStartIndex(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  va_end(ap);
  if (self == 0) return 0;
  return (int)((BackPack *)(uintptr_t)self)->getShortcutStartIndex();
}
extern "C" int stub_m_checkAllSaveItemCanGet(...) { return (int)0; }
extern "C" int stub_ActorAttrib_setHpForTrigger(...) { return (int)0; }
extern "C" int stub_PlayerAttrib_setFoodMaxLevel(...) { return (int)0; }
extern "C" int stub_PlayerAttrib_setFoodLevel(...) { return (int)0; }
extern "C" int stub_ActorAttrib_setSpeedAtt(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); uint32_t bits=(uint32_t)va_arg(ap,uint32_t); va_end(ap); if (p0 != 0) { float value; memcpy(&value,&bits,sizeof(value)); ((ActorAttrib*)(uintptr_t)p0)->setSpeedAtt(p1,value); } return 0; }
extern "C" int stub_LivingAttrib_setAttackBaseLua(...) { return (int)0; }
extern "C" int stub_LivingAttrib_setArmorBaseLua(...) { return (int)0; }
extern "C" int LoadActorBuffs(...) { return (int)0; }
extern "C" int func_0x018720b8(...) { return (int)0; }
extern "C" unsigned int iRam00a633a0 = 0;
extern "C" int stub_ScriptSupportMgr_SetLibvarCloudData(...) { return (int)0; }
extern "C" unsigned int iRam00a633a4 = 0;
extern "C" int func_0x00a5ea68(...) { return (int)0; }
extern "C" unsigned int iRam00a63518 = 0;
extern "C" int stub_ArchDataInfo_ArchDataInfo(...) { return (int)0; }
extern "C" int func_0x00a609b0(...) { return (int)0; }
extern "C" unsigned int iRam00a6351c = 0;
extern "C" int stub_ArchDataInfo_resetByJson(...) { return (int)0; }
extern "C" unsigned int iRam00a63790 = 0;
extern "C" unsigned int iRam00a63794 = 0;
extern "C" unsigned int iRam00a63798 = 0;
extern "C" unsigned int iRam00a6379c = 0;
extern "C" unsigned int iRam00a637a0 = 0;
extern "C" unsigned int iRam00a637a4 = 0;
extern "C" unsigned int iRam00a637ac = 0;
extern "C" unsigned int iRam00a637a8 = 0;
extern "C" unsigned int iRam00a637b4 = 0;
extern "C" unsigned int iRam00a637b8 = 0;
extern "C" unsigned int iRam00a637b0 = 0;
extern "C" unsigned int iRam00a63b48 = 0;
extern "C" unsigned int iRam00a63b4c = 0;
extern "C" unsigned int iRam00a63b50 = 0;
extern "C" int stub_PlayerAttrib_getFoodMaxLevel(...) { return (int)0; }
extern "C" int stub_ActorAttrib_getSpeedAtt(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); if (p0 == 0) return 0; auto o=(ActorAttrib*)(uintptr_t)p0; return (int)o->getSpeedAtt(p1); }
extern "C" int stub_PlayerAttrib_getCurLevelExp(...) { return (int)0; }
extern "C" int stub_PlayerAttrib_getCurLevel(...) { return (int)0; }
extern "C" int stub_LivingAttrib_getAttackAndDefenseBase(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); int p2=va_arg(ap,int); va_end(ap); if (p0 == 0) return 0; auto o=(LivingAttrib*)(uintptr_t)p0; return (int)o->getAttackAndDefenseBase(p1,p2 != 0); }
extern "C" int SaveActorBuffs(...) { return (int)0; }
extern "C" int stub_FBSave_CreateRoleBaseAttr(...) { return (int)0; }
extern "C" int SavePackContainer(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t builderPtr = (uintptr_t)va_arg(ap, uintptr_t);
  uintptr_t pack = (uintptr_t)va_arg(ap, uintptr_t);
  int containerId = va_arg(ap, int);
  va_end(ap);

  if (builderPtr == 0 || pack == 0) {
    return 0;
  }

  auto& builder = *reinterpret_cast<flatbuffers::FlatBufferBuilder*>(builderPtr);
  auto* backPack = reinterpret_cast<BackPack*>(pack);
  auto* container = reinterpret_cast<PackContainer*>(
      static_cast<uintptr_t>(backPack->getContainer(containerId)));
  if (container == 0 || container->f000c_u32 == 0 ||
      container->f0010_u32 < container->f000c_u32) {
    return 0;
  }

  uint32_t count = (container->f0010_u32 - container->f000c_u32) / 60;
  if (count == 0) {
    return 0;
  }

  std::vector<uint32_t> offsets;
  offsets.reserve(count);
  for (uint32_t i = 0; i < count; ++i) {
    auto* grid = reinterpret_cast<BackPackGrid*>(
        container->f000c_u32 + i * 60);
    offsets.push_back(grid->saveWithIndex(builder));
  }

  return static_cast<int>(builder.CreateVector(offsets.data(), count).o);
}
extern "C" unsigned int iRam00a63dcc = 0;
extern "C" unsigned int iRam00a63b54 = 0;
extern "C" unsigned int iRam00a63dd0 = 0;
extern "C" unsigned int iRam00a63b58 = 0;
extern "C" int stub_flatbuffers_vector_downward_reallocate(...) { return (int)0; }
extern "C" int func_0x0068842c(...) { return (int)0; }
extern "C" int stub_FBSave_CreateRoleArchData(...) { return (int)0; }
extern "C" int IsFlatBufferCompleteZero(...) { return (int)0; }
extern "C" unsigned int iRam00a63dbc = 0;
extern "C" int WriteWholeFile(...) { return (int)0; }
extern "C" unsigned int iRam00a63dc0 = 0;
extern "C" int stub_m_addArchDataInfo(...) { return (int)0; }
extern "C" unsigned int iRam00a63dc4 = 0;
extern "C" unsigned int iRam00a63dc8 = 0;
extern "C" int stub_flatbuffers_FlatBufferBuilder_dtorFlatBufferBuilder(...) { return (int)0; }
extern "C" unsigned int iRam00a64084 = 0;
extern "C" unsigned int iRam00a6407c = 0;
extern "C" unsigned int iRam00a64080 = 0;
extern "C" int stub_ClientAccountMgr_getUin(...) { return (int)0; }
extern "C" unsigned int iRam00a64088 = 0;
extern "C" unsigned int iRam00a6408c = 0;
extern "C" int stub_Ogre_FileManager_isStdioDirExist(...) { return (int)0; }
extern "C" int stub_Ogre_FileManager_makeStdioDir(...) { return (int)0; }
extern "C" unsigned int iRam00a64090 = 0;
extern "C" unsigned int iRam00a64094 = 0;
extern "C" int gFunc_isStdioFileExist(...) { return (int)0; }
extern "C" unsigned int iRam00a643ec = 0;
extern "C" int stub_NewModFileManager_readFileByPath(...) { return (int)0; }
extern "C" unsigned int iRam00a643f0 = 0;
extern "C" unsigned int iRam00a643f4 = 0;
extern "C" unsigned int iRam00a643f8 = 0;
extern "C" unsigned int iRam00a643fc = 0;
extern "C" unsigned int iRam00a64400 = 0;
extern "C" unsigned int stub_d_jsonxx_Array = 0;
extern "C" unsigned int iRam00a64404 = 0;
extern "C" int stub_jsonxx_Array_size(...) { return (int)0; }
extern "C" unsigned int stub_d_jsonxx_Object = 0;
extern "C" int func_0x00a61f34(...) { return (int)0; }
extern "C" int gFunc_deleteStdioDir(...) { return (int)0; }
extern "C" int gFunc_makeStdioDir(...) { return (int)0; }
extern "C" unsigned int iRam00a6409c = 0;
extern "C" unsigned int iRam00a640a0 = 0;
extern "C" unsigned int iRam00a640a4 = 0;
extern "C" int stub_NewModFileManager_encrypt(...) { return (int)0; }
extern "C" int func_0x00642634(...) { return (int)0; }
extern "C" int func_0x00642484(...) { return (int)0; }
extern "C" unsigned int iRam00a64098 = 0;
extern "C" int gFunc_isStdioDirExist(...) { return (int)0; }
extern "C" unsigned int iRam00a64768 = 0;
extern "C" unsigned int iRam00a6476c = 0;
extern "C" unsigned int iRam00a64770 = 0;
extern "C" unsigned int uRam00a64774 = 0;
extern "C" int stub_game_ch_PB_PlayerArchEntityCH_PB_PlayerArchEntityCH(...) { return (int)0; }
extern "C" int stub_game_ch_PB_PlayerBaseAttrCH_PB_PlayerBaseAttrCH(...) { return (int)0; }
extern "C" unsigned int uRam00a6477c = 0;
extern "C" unsigned int uRam00a64778 = 0;
extern "C" unsigned int uRam00a64b00 = 0;
extern "C" int FBItemGrid2PBItemData(...) { return (int)0; }
extern "C" int stub_game_common_PB_ActorBuff_PB_ActorBuff(...) { return (int)0; }
extern "C" unsigned int iRam00a64af4 = 0;
extern "C" unsigned int iRam00a64afc = 0;
extern "C" unsigned int uRam00a64af8 = 0;
extern "C" int stub_game_ch_PB_PlayerArchEntityCH_dtorPB_PlayerArchEntityCH(...) { return (int)0; }
extern "C" int stub_Ogre_FileManager_deleteStdioFile(...) { return (int)0; }
extern "C" int stub_ClientAccountMgr_getSvrTime(...) { return (int)0; }
extern "C" unsigned int stub_d_jsonxx_Object_get = 0;
extern "C" unsigned int stub_d_jsonxx_Array_get = 0;
extern "C" int stub_Ogre_FileManager_openStdioFile(...) { return (int)0; }
// ModManager::tryGetBiomeDef(int): 取 ModManager 侧挂载的生物群系定义.
// DefManager::getBiomeDef/getBiomeDefNum 的调用点是 "返 0 则回落到本地定义表"
// (见 DefManager.cpp 的非空判定), 所以受控 0 与 "未挂载 mod 群系" 语义等价;
// 真实实现待后续批次(需先重建 ModManager 的群系表).
extern "C" int stub_ModManager_tryGetBiomeDef(...) { return (int)0; }
// BackPack::setItemWithoutLimit(int,int,int,char const*,char const*): 执行侧背包接口未重建; 受控 0 表示未完成写入.
extern "C" int stub_BackPack_setItemWithoutLimit(...) { return (int)0; }
// CameraModel::isShowMoveDir(): 相机模型子系统未重建; 受控 0 表示未显示移动方向.
extern "C" int stub_CameraModel_isShowMoveDir(...) { return (int)0; }
// CameraModel::showMoveDir(on/off): 相机模型子系统未重建; 受控 0 无副作用.
extern "C" int stub_CameraModel_showMoveDir(...) { return (int)0; }
// ClientAccountMgr::addOWScore(float): 账号数据接口未归属重建; 受控 0 无副作用.
extern "C" int stub_ClientAccountMgr_addOWScore(...) { return (int)0; }
// GameCamera::setFov(GameCamera*,float): 相机子系统实装前以受控 0 转发, 调用方不再回写视野.
extern "C" int stub_GameCamera_setFov(...) { return (int)0; }
// GameCamera::setMode(GameCamera*,int): 相机子系统未实装; 受控 0 表示未切换成功,
// 调用方(setViewMode)不再写第三视角视距, 与 "相机拒绝切模式" 同一行为.
extern "C" int stub_GameCamera_setMode(...) { return (int)0; }
extern "C" int stub_GameEventQue_postEnchantResult(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  int result = va_arg(ap, int);
  va_end(ap);
  if (self != 0) ((GameEventQue *)(uintptr_t)self)->postEnchantResult(result);
  return 0;
}
// GameEventQue::postInfoTips(int,int): 事件队列投递未重建; 受控 0 不投递.
extern "C" int stub_GameEventQue_postInfoTips(...) { return (int)0; }
extern "C" int stub_GameEventQue_postRepairResult(...) {
  va_list ap;
  va_start(ap, 0);
  uintptr_t self = (uintptr_t)va_arg(ap, uintptr_t);
  int result = va_arg(ap, int);
  va_end(ap);
  if (self != 0) ((GameEventQue *)(uintptr_t)self)->postRepairResult(result);
  return 0;
}
// GameSettings::setOneKeyBindState(bool,int): 设置项存储未重建; 受控 0 无副作用.
extern "C" int stub_GameSettings_setOneKeyBindState(...) { return (int)0; }
// WorldManager::buyNpcShopSku: 世界管理器侧交易未重建; 受控 0 表示未成交.
extern "C" int stub_WorldManager_buyNpcShopSku(...) { return (int)0; }
