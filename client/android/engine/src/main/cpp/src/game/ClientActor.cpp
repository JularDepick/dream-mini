#include "prelude.h"
#include "gen/th_abi.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "World.h"
#include "ClientActor.h"
#include "ca_globals.h"
#include "game/ActorLocoMotion.h"
#include "game/ClientActorMgr.h"
#include "game/ClientManager.h"
#include "game/ObserverEvent.h"
#include "game/WorldManager.h"
#include "gen/game/ActorBody.h"
#include "gen/game/BackPackGrid.h"

// ---- save @ 虚表槽 0  (_ZN11ClientActor4saveEm)
// 头里标为纯虚(原库 vt[0] 是 __cxa_pure_virtual), 但 ClientActorProjectile::save 用
// 限定名显式调基类版本(与 enterWorld/tick/update 同形), 原库基类因此必须有实体,
// 否则原库自身也无法链接. 这里补同形空实现, 真实序列化待后续批次.
void ClientActor::save(uintptr_t p1) {
  (void)p1;
}

// ---- load @ 虚表槽 2  (_ZN11ClientActor4loadEmi)
// 同上: 被 ClientActorProjectile::load 限定名调用, 原库基类有实体.
void ClientActor::load(uintptr_t p1, int p2) {
  (void)p1;
  (void)p2;
}

// ---- needSaveInChunk @ 0067fae4  (_ZN11ClientActor15needSaveInChunkEv)
uint32_t ClientActor::needSaveInChunk() {
  return 1;
}

// ---- canAttackWithItem @ 0067fae8  (_ZN11ClientActor17canAttackWithItemEv)
uint32_t ClientActor::canAttackWithItem() {
  return 1;
}

// ---- needCheckVisible @ 0067faec  (_ZN11ClientActor16needCheckVisibleEv)
uint32_t ClientActor::needCheckVisible() {
  return 1;
}

// ---- teleportMap @ 0067faf0  (_ZN11ClientActor11teleportMapEi)
void ClientActor::teleportMap(int n1) {
  return;
}

// ---- transferMap @ 0067faf4  (_ZN11ClientActor11transferMapEiR6WCoord)
void ClientActor::transferMap(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  return;
}

// ---- managedByChunk @ 0067faf8  (_ZN11ClientActor14managedByChunkEv)
uint32_t ClientActor::managedByChunk() {
  return 1;
}

// ---- isForceTrack @ 0067fafc  (_ZN11ClientActor12isForceTrackEv)
uint32_t ClientActor::isForceTrack() {
  return 0;
}

// ---- isAIEnabled @ 0067fb00  (_ZN11ClientActor11isAIEnabledEv)
uint32_t ClientActor::isAIEnabled() {
  return 0;
}

// ---- needSyncAttribChanges @ 0067fb04  (_ZN11ClientActor21needSyncAttribChangesEv)
uint32_t ClientActor::needSyncAttribChanges() {
  return 1;
}

// ---- leftClickInteract @ 0067fb08  (_ZN11ClientActor17leftClickInteractEP12ClientPlayer)
uint32_t ClientActor::leftClickInteract(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 0;
}

// ---- canDismount @ 0067fb0c  (_ZN11ClientActor11canDismountEv)
uint32_t ClientActor::canDismount() {
  return 1;
}

// ---- createPhysActor @ 0067fb10  (_ZN11ClientActor15createPhysActorEi)
void ClientActor::createPhysActor(int n1) {
  return;
}

// ---- resetModel @ 0067fb14  (_ZN11ClientActor10resetModelEv)
void ClientActor::resetModel() {
  return;
}

// ---- moveOneBlockSizeOnTrigger @ 0067fb18  (_ZN11ClientActor25moveOneBlockSizeOnTriggerEv)
void ClientActor::moveOneBlockSizeOnTrigger() {
  return;
}

// ---- isAutoClear @ 0067fb1c  (_ZN11ClientActor11isAutoClearEv)
uint32_t ClientActor::isAutoClear() {
  return 1;
}

// ---- syncAttr @ 0067fb20  (_ZN11ClientActor8syncAttrEif)
void ClientActor::syncAttr(int n1, float f2) {
  uintptr_t __v_f2 = __fb(f2);
  return;
}

// ---- getBlockPathWeight @ 0067fb24  (_ZN11ClientActor18getBlockPathWeightEv)
uint32_t ClientActor::getBlockPathWeight() {
  return 0;
}

// ---- getChestHeight @ 0067fb28  (_ZN11ClientActor14getChestHeightEv)
uint32_t ClientActor::getChestHeight() {
  return 0;
}

// ---- getPortalCooldown @ 0067fb2c  (_ZN11ClientActor17getPortalCooldownEv)
uint32_t ClientActor::getPortalCooldown() {
  return 900;
}

// ---- getPortalTransferTime @ 0067fb34  (_ZN11ClientActor21getPortalTransferTimeEv)
uint32_t ClientActor::getPortalTransferTime() {
  return 0;
}

// ---- getFireResistance @ 0067fb38  (_ZN11ClientActor17getFireResistanceEv)
uint32_t ClientActor::getFireResistance() {
  return 1;
}

// ---- canBeRided @ 0067fb3c  (_ZN11ClientActor10canBeRidedEP12ClientPlayer)
uint32_t ClientActor::canBeRided(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 0;
}

// ---- canCarried @ 0067fb40  (_ZN11ClientActor10canCarriedEP12ClientPlayer)
uint32_t ClientActor::canCarried(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 0;
}

// ---- playBodyEffectByName @ 0067fb44  (_ZN11ClientActor20playBodyEffectByNameEPKcb)
void ClientActor::playBodyEffectByName(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x124)))();
  return;
}

// ---- stopBodyEffectByName @ 0067fb54  (_ZN11ClientActor20stopBodyEffectByNameEPKcb)
void ClientActor::stopBodyEffectByName(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x128)))();
  return;
}

// ---- isExtremis @ 0067fb64  (_ZN11ClientActor10isExtremisEv)
uint32_t ClientActor::isExtremis() {
  return 0;
}

// ---- GetItemId @ 0067fb68  (_ZN11ClientActor9GetItemIdEv)
uint32_t ClientActor::GetItemId() {
  return 0;
}

// ---- getDropItemNum @ 0067fb6c  (_ZN11ClientActor14getDropItemNumEv)
uint32_t ClientActor::getDropItemNum() {
  return 0;
}

// ---- getBodySize @ 0067fb70  (_ZN11ClientActor11getBodySizeERfS0_)
void ClientActor::getBodySize(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __v_p1 = __fb(p1);
  uintptr_t __v_p2 = __fb(p2);
  uint32_t uVar1;

  uVar1 = stub_func_0x00a379d0(*(uint32_t *)(fld_0xa8_i32() + 0x24));
  __fldd((uintptr_t)__b_p1, 0) = uVar1;
  uVar1 = stub_func_0x00a379d0(*(uint32_t *)(fld_0xa8_i32() + 0x24));
  __fldd((uintptr_t)__b_p2, 0) = uVar1;
  return;
}

// ---- getNumRiddenPos @ 0067fb90  (_ZN11ClientActor15getNumRiddenPosEv)
uint32_t ClientActor::getNumRiddenPos() {
  return 1;
}

// ---- resetRiddenBindPos @ 0067fb94  (_ZN11ClientActor18resetRiddenBindPosEv)
void ClientActor::resetRiddenBindPos() {
  return;
}

// ---- getRiddenChangeFPSView @ 0067fb98  (_ZN11ClientActor22getRiddenChangeFPSViewEv)
uint32_t ClientActor::getRiddenChangeFPSView() {
  return 0;
}

// ---- getNetSyncPeriod @ 0067fb9c  (_ZN11ClientActor16getNetSyncPeriodEv)
uint32_t ClientActor::getNetSyncPeriod() {
  return 3;
}

// ---- setUnbindPos @ 0067fba0  (_ZN11ClientActor12setUnbindPosEv)
void ClientActor::setUnbindPos() {
  return;
}

// ---- canPlaySunHurtEffet @ 0067fba4  (_ZN11ClientActor19canPlaySunHurtEffetEv)
uint32_t ClientActor::canPlaySunHurtEffet() {
  return 1;
}

// ---- isVisible @ 0067fba8  (_ZN11ClientActor9isVisibleEv)
uint32_t ClientActor::isVisible() {
  return 1;
}

// ---- resetRound @ 0067fbac  (_ZN11ClientActor10resetRoundEv)
void ClientActor::resetRound() {
  return;
}

// ---- canControl @ 0067fbb0  (_ZN11ClientActor10canControlEv)
uint32_t ClientActor::canControl() {
  return 1;
}

// ---- setCanControl @ 0067fbb4  (_ZN11ClientActor13setCanControlEb)
void ClientActor::setCanControl(bool b1) {
  return;
}

// ---- getShootingActor @ 0067fbb8  (_ZN11ClientActor16getShootingActorEv)
uint32_t ClientActor::getShootingActor() {
  return 0;
}

// ---- motionHasChange @ 0067fbbc  (_ZN11ClientActor15motionHasChangeEv)
void ClientActor::motionHasChange() {
  return;
}

// ---- setSneaking @ 006805dc  (_ZN11ClientActor11setSneakingEb)
void ClientActor::setSneaking(bool b1) {
  uint uVar1;

  if (b1 == 0) {
    uVar1 = fld_0x98_u32() & 0xfffffffb;
  }
  else {
    uVar1 = fld_0x98_u32() | 4;
  }
  fld_0x98_u32() = uVar1;
  return;
}

// ---- setFlying @ 006805f4  (_ZN11ClientActor9setFlyingEb)
void ClientActor::setFlying(bool b1) {
  uint uVar1;

  if (b1 == 0) {
    uVar1 = fld_0x98_u32() & 0xfffffff7;
  }
  else {
    uVar1 = fld_0x98_u32() | 8;
  }
  fld_0x98_u32() = uVar1;
  return;
}

// ---- setRun @ 0068060c  (_ZN11ClientActor6setRunEb)
void ClientActor::setRun(bool b1) {
  uint uVar1;

  if (b1 == 0) {
    uVar1 = fld_0x98_u32() & 0xffffffbf;
  }
  else {
    uVar1 = fld_0x98_u32() | 0x40;
  }
  fld_0x98_u32() = uVar1;
  return;
}

// ---- getJumpHighest @ 00938b04  (_ZN11ClientActor14getJumpHighestEv)
uint32_t ClientActor::getJumpHighest() {
  return 1;
}

// ---- getJumpLongest @ 00938b08  (_ZN11ClientActor14getJumpLongestEv)
uint32_t ClientActor::getJumpLongest() {
  return 1;
}

// ---- getMoveMode @ 00938b0c  (_ZN11ClientActor11getMoveModeEv)
uint32_t ClientActor::getMoveMode() {
  return 0;
}

// ---- onClear @ 00938b10  (_ZN11ClientActor7onClearEv)
void ClientActor::onClear() {
  return;
}

// ---- canNavigation @ 00938b14  (_ZN11ClientActor13canNavigationEv)
uint32_t ClientActor::canNavigation() {
  return 1;
}

// ---- getRunWalkFactor @ 00938b18  (_ZN11ClientActor16getRunWalkFactorEv)
uint32_t ClientActor::getRunWalkFactor() {
  return 0x3f800000;
}

// ---- interact @ 00938b20  (_ZN11ClientActor8interactEP12ClientPlayerbb)
uint32_t ClientActor::interact(uintptr_t p1, bool b2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 0;
}

// ---- interactPlot @ 00938b24  (_ZN11ClientActor12interactPlotEP12ClientPlayer)
uint32_t ClientActor::interactPlot(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 0;
}

// ---- checkInteractPlot @ 00938b28  (_ZN11ClientActor17checkInteractPlotEP12ClientPlayer)
uint32_t ClientActor::checkInteractPlot(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 0;
}

// ---- getBags @ 00938b2c  (_ZN11ClientActor7getBagsEv)
uint32_t ClientActor::getBags() {
  return 0;
}

// ---- getDefID @ 00938b30  (_ZN11ClientActor8getDefIDEv)
uint32_t ClientActor::getDefID() {
  return 0;
}

// ---- isSleeping @ 009d3790  (_ZN11ClientActor10isSleepingEv)
uint32_t ClientActor::isSleeping() {
  return 0;
}

// ---- needWalkEffects @ 009d3794  (_ZN11ClientActor15needWalkEffectsEv)
uint32_t ClientActor::needWalkEffects() {
  return 0;
}

// ---- preventActorSpawning @ 009d3798  (_ZN11ClientActor20preventActorSpawningEv)
uint32_t ClientActor::preventActorSpawning() {
  return 0;
}

// ---- getAttackTargetType @ 009d379c  (_ZN11ClientActor19getAttackTargetTypeEv)
uint32_t ClientActor::getAttackTargetType() {
  return 5;
}

// ---- canBeCollidedWith @ 009d37a0  (_ZN11ClientActor17canBeCollidedWithEv)
uint32_t ClientActor::canBeCollidedWith() {
  return 0;
}

// ---- isInvulnerable @ 009d37a4  (_ZN11ClientActor14isInvulnerableEPS_)
uint8_t ClientActor::isInvulnerable(uintptr_t p1) {
  // 原库是 ldrb (单字节字段), 不是 32 位读
  return *(uint8_t *)((char *)thAt<0x29>(this));
}

// ---- getStepHeight @ 009d37ac  (_ZN11ClientActor13getStepHeightEv)
uint32_t ClientActor::getStepHeight() {
  return 0;
}

// ---- getViewDist @ 009d37b0  (_ZN11ClientActor11getViewDistEv)
uint32_t ClientActor::getViewDist() {
  return 0xc80;
}

// ---- setScale @ 009d37b8  (_ZN11ClientActor8setScaleEf)
void ClientActor::setScale(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  return;
}

// ---- getScale @ 009d37bc  (_ZN11ClientActor8getScaleEv)
uint32_t ClientActor::getScale() {
  return 0x3f800000;
}

// ---- updateScale @ 009d37c4  (_ZN11ClientActor11updateScaleEv)
void ClientActor::updateScale() {
  return;
}

// ---- setCustomScale @ 009d37c8  (_ZN11ClientActor14setCustomScaleEf)
void ClientActor::setCustomScale(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  return;
}

// ---- getCustomScale @ 009d37cc  (_ZN11ClientActor14getCustomScaleEv)
uint32_t ClientActor::getCustomScale() {
  return 0x3f800000;
}

// ---- updateBodyByFullyCustomModel @ 009d37d4  (_ZN11ClientActor28updateBodyByFullyCustomModelEv)
void ClientActor::updateBodyByFullyCustomModel() {
  return;
}

// ---- updateBodyByImportModel @ 009d37d8  (_ZN11ClientActor23updateBodyByImportModelEv)
void ClientActor::updateBodyByImportModel() {
  return;
}

// ---- playActForTrigger @ 009d37dc  (_ZN11ClientActor17playActForTriggerEi)
uint32_t ClientActor::playActForTrigger(int n1) {
  return 1;
}

// ---- canAttackByItemSkill @ 009d37e0  (_ZN11ClientActor20canAttackByItemSkillEiP12ClientPlayer)
uint32_t ClientActor::canAttackByItemSkill(int n1, uintptr_t p2) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  return 0;
}

// ---- addHPEffect @ 009d37e4  (_ZN11ClientActor11addHPEffectEf)
void ClientActor::addHPEffect(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  return;
}

// ---- saveToNet @ 009d37e8  (_ZN11ClientActor9saveToNetERN11flatbuffers17FlatBufferBuilderE)
void ClientActor::saveToNet(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  (**(FnPtr_t *)fld_0x0_u32())();
  return;
}

// ---- loadFromNet @ 009d37f4  (_ZN11ClientActor11loadFromNetEPKvi)
void ClientActor::loadFromNet(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 8)))();
  return;
}

// ---- getFullyCustomModelKey @ 009d3800  (_ZN11ClientActor22getFullyCustomModelKeyEv)
uint32_t ClientActor::getFullyCustomModelKey() {
  uint8_t auStack_c [4];

  stub_func_0x018722e4(this,(uintptr_t)iRam009d3818,auStack_c);
  return (intptr_t)(this);
}

// ---- createFromBuffer @ 009d49a8  (_ZN11ClientActor16createFromBufferEPKvi)
int * ClientActor::createFromBuffer(uintptr_t p1, int n2, uintptr_t v3) {
  uintptr_t p_this = (uintptr_t)this;
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint16_t *puVar1;
  uint8_t uVar2;
  int *piVar3;
  int iVar4;
  uint16_t *puVar5;
  uint uVar6;
  uint32_t *puVar7;

  p_this = (uintptr_t)((int *)((int)((uintptr_t)p_this) + fld_0x0_u32()));
  if ((void *)(uintptr_t)(p_this)!= (int *)0x0) {
    if ((*(uint16_t *)((int)((uintptr_t)p_this) - fld_0x0_u32()) < 5) ||
       (uVar6 = (uint)((uint16_t *)((int)((uintptr_t)p_this) - fld_0x0_u32()))[2], uVar6 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint8_t *)((int)((uintptr_t)p_this) + uVar6);
    }
    piVar3 = (int *)CreateActorFromUnionType(uVar2);
    if (piVar3 != (int *)0x0) {
      iVar4 = 0;
      puVar5 = (uint16_t *)((int)((uintptr_t)p_this) - fld_0x0_u32());
      if (6 < *puVar5) {
        puVar1 = puVar5 + 3;
        puVar7 = (uint32_t *)((int)((uintptr_t)p_this) + (uint)*puVar1);
        puVar5 = (uint16_t *)0x0;
        if (*puVar1 != 0) {
          puVar5 = (uint16_t *)*puVar7;
          iVar4 = (intptr_t)puVar7 + (intptr_t)puVar5;
        }
      }
      iVar4 = ((FnPtr_t)(*(void **)(*piVar3 + 0xc)))(piVar3,iVar4,__b_p1,puVar5,v3);
      if (iVar4 != 0) {
        return piVar3;
      }
      release();
    }
  }
  return (int *)0x0;
}

// ---- saveToBuffer @ 009d4c28  (_ZN11ClientActor12saveToBufferERj)
uint32_t ClientActor::saveToBuffer(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint8_t *puVar3;
  uint uVar4;
  uint8_t auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  uint8_t *puStack_48;
  uint8_t uStack_33;
  uint uStack_24;

  stub_FlatBufferBuilder_FlatBufferBuilder(auStack_54, 0x400, 0);
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 4)))(this,auStack_54);
  uVar4 = uStack_24 - 1 & ((intptr_t)puStack_48 - iStack_4c) - (iStack_50 + 4);
  if ((uint)((intptr_t)puStack_48 - iStack_4c) < uVar4) {
    stub_vector_downward_reallocate(&iStack_50, uVar4);
    puStack_48 = (uint8_t *)((intptr_t)puStack_48 - uVar4);
LAB_009d4c6e:
    puVar3 = puStack_48;
    do {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (puVar3 != puStack_48 + uVar4);
  }
  else {
    puStack_48 = (uint8_t *)((intptr_t)puStack_48 - uVar4);
    if (uVar4 != 0) goto LAB_009d4c6e;
  }
  if (uStack_24 < 4) {
    uStack_24 = 4;
  }
  uVar4 = (intptr_t)(puStack_48 + (-iStack_50 - iStack_4c)) & 3;
  if ((uint)((intptr_t)puStack_48 - iStack_4c) < uVar4) {
    stub_vector_downward_reallocate(&iStack_50, uVar4);
    puStack_48 = puStack_48 + -uVar4;
  }
  else {
    puStack_48 = puStack_48 + -uVar4;
    if (uVar4 == 0) goto LAB_009d4cb2;
  }
  *puStack_48 = 0;
  if ((uVar4 != 1) && (puStack_48[1] = 0, uVar4 == 3)) {
    puStack_48[2] = 0;
  }
LAB_009d4cb2:
  stub_func_0x0068842c(auStack_54,((iStack_50 + 4) - iVar1) + (iStack_4c - (intptr_t)puStack_48));
  puVar3 = puStack_48;
  uStack_33 = 1;
  iVar1 = (iStack_4c - (intptr_t)puStack_48) + iStack_50;
  uVar2 = stub_func_0x00642370(iVar1);
  stub_func_0x0064237c(uVar2,puVar3,iVar1);
  __fldd((uintptr_t)__b_p1, 0) = iVar1;
  stub_FlatBufferBuilder_FlatBufferBuilder(auStack_54);
  return uVar2;
}

// ---- release @ 00d4ef58  (_ZN11ClientActor7releaseEv)
void ClientActor::release() {
  int iVar1;

  iVar1 = fld_0x8c_u32();
  fld_0x8c_u32() = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x26c)))();
  }
  return;
}

// ---- get_lua_const @ 00d4ef74  (_ZN11ClientActor13get_lua_constEv)
uint32_t ClientActor::get_lua_const() {
  return stub_LuaInterface_get_lua_const(**(uint32_t **)((uintptr_t)iRam00d4ef84));
}

// ---- addRef @ 00d4ef88  (_ZN11ClientActor6addRefEv)
void ClientActor::addRef() {
  fld_0x8c_i32() = fld_0x8c_i32() + 1;
  return;
}

// ---- genNextObjId @ 00d4ef94  (_ZN11ClientActor12genNextObjIdEv)
void ClientActor::genNextObjId() {
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)((uintptr_t)iRam00d4efb0);
  uVar1 = *puVar2;
  *puVar2 = uVar1 + 1;
  puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar1);
  return;
}

// ---- resetObjId @ 00d4efb4  (_ZN11ClientActor10resetObjIdEx)
void ClientActor::resetObjId(int64_t v1) {
  uint32_t *puVar1;

  puVar1 = *(uint32_t **)(((uintptr_t)0x00d4efb4u) + iRam00d4efc0 + 6);
  *puVar1 = (intptr_t)(this);
  puVar1[1] = v1;
  return;
}

// ---- getCurObjId @ 00d4efc4  (_ZN11ClientActor11getCurObjIdEv)
uint64_t ClientActor::getCurObjId() {
  return **(uint64_t **)(((uintptr_t)0x00d4efc4u) + iRam00d4efd0 + 6);
}

// ---- showNickName @ 00d4efd4  (_ZN11ClientActor12showNickNameEb)
void ClientActor::showNickName(bool b1) {
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_setVisibleDispayName(fld_0x70_u32(), b1);
  }
  return;
}

// ---- setNickName @ 00d4efe4  (_ZN11ClientActor11setNickNameEPc)
void ClientActor::setNickName(uintptr_t p1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  if ((this != 0) &&
     (iVar1 = __dynamic_cast(this,*(uint32_t *)((uintptr_t)iRam00d4f01c),
                             *(uint32_t *)((uintptr_t)iRam00d4f018),0,v3), iVar1 != 0)) {
    stub_ActorBody_setDispayName(fld_0x70_u32(), __b_p1, *(uint32_t *)(iVar1 + 0x1c4), 0);
  }
  return;
}

// ---- addIdleAnimal @ 00d4f020  (_ZN11ClientActor13addIdleAnimalEii)
void ClientActor::addIdleAnimal(int n1, int n2) {
  if (fld_0x70_i32() != 0) {
    reinterpret_cast<ActorBody *>((uintptr_t)fld_0x70_u32())->addIdleAnimal(n1, n2);
  }
  return;
}

// ---- getActorFacade @ 00d4f030  (_ZN11ClientActor14getActorFacadeEv)
uint32_t ClientActor::getActorFacade() {
  return fld_0x148_u32();
}

// ---- isMaster @ 00d4f038  (_ZN11ClientActor8isMasterEv)
uint32_t ClientActor::isMaster() {
  return 1;
}

// ---- getCurPlaceDir @ 00d4f03c  (_ZN11ClientActor14getCurPlaceDirEv)
uint32_t ClientActor::getCurPlaceDir() {
  uint32_t uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = fld_0xa8_i32();
  if (iVar3 != 0) {
    uVar1 = __fb(__asf(*(uint32_t *)(iVar3 + 0xc)) + __asf(uRam00d4f080));
    uVar1 = __fb(__asf(uVar1) / __asf(uRam00d4f084));
    __fb(__asf(uVar1) + __asf(0x3f000000));
    uVar2 = ((int32_t)__asf(0));
    uVar2 = uVar2 & 3;
    if (uVar2 == 0) {
      return 2;
    }
    if (uVar2 == 1) {
      return 0;
    }
    if (uVar2 != 2) {
      return 1;
    }
  }
  return 3;
}

// ---- getFaceDir @ 00d4f088  (_ZN11ClientActor10getFaceDirERfS0_S0_)
void ClientActor::getFaceDir(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_p1 = __fb(p1);
  uintptr_t __v_p2 = __fb(p2);
  uintptr_t __v_p3 = __fb(p3);
  int iVar1;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  iVar1 = fld_0xa8_i32();
  if (iVar1 != 0) {
    PitchYaw2Direction(&uStack_24,*(uint32_t *)(iVar1 + 0xc),*(uint32_t *)(iVar1 + 0x10));
    __fldd((uintptr_t)__b_p1, 0) = uStack_24;
    __fldd((uintptr_t)__b_p2, 0) = uStack_20;
    __fldd((uintptr_t)__b_p3, 0) = uStack_1c;
  }
  return;
}

// ---- getFaceYaw @ 00d4f0c0  (_ZN11ClientActor10getFaceYawEv)
uint32_t ClientActor::getFaceYaw() {
  uint32_t uVar1;

  if (fld_0xa8_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(fld_0xa8_i32() + 0xc);
  }
  return uVar1;
}

// ---- setFacePitch @ 00d4f0d0  (_ZN11ClientActor12setFacePitchEf)
void ClientActor::setFacePitch(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  if (fld_0xa8_i32() != 0) {
    *(uint32_t *)(fld_0xa8_i32() + 0x10) = __v_f1;
    if (fld_0x70_i32() != 0) {
      stub_ActorBody_setLookAt_2(fld_0x70_i32(), *(uint32_t *)(fld_0xa8_i32() + 0xc), *(uint32_t *)(fld_0xa8_i32() + 0x10), uRam00d4f0f8, uRam00d4f0f8);
    }
  }
  return;
}

// ---- getFacePitch @ 00d4f0fc  (_ZN11ClientActor12getFacePitchEv)
uint32_t ClientActor::getFacePitch() {
  uint32_t uVar1;

  if (fld_0xa8_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(fld_0xa8_i32() + 0x10);
  }
  return uVar1;
}

// ---- getPosition @ 00d4f10c  (_ZN11ClientActor11getPositionERiS0_S0_)
void ClientActor::getPosition(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  if (fld_0xa8_i32() != 0) {
    __fldd((uintptr_t)__b_p1, 0) = *(uint32_t *)(fld_0xa8_i32() + 0x3c);
    __fldd((uintptr_t)__b_p2, 0) = *(uint32_t *)(fld_0xa8_i32() + 0x40);
    __fldd((uintptr_t)__b_p3, 0) = *(uint32_t *)(fld_0xa8_i32() + 0x44);
  }
  return;
}

// ---- getInVehiclePos @ 00d4f128  (_ZN11ClientActor15getInVehiclePosERN4Ogre7Vector3E)
uint32_t ClientActor::getInVehiclePos(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint16_t *puVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint64_t uVar8;
  uint32_t uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  uVar8 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 0xa8)))();
  iVar2 = stub_ClientActorMgr_findActorByWID((int)uVar8, (int)((uint64_t)uVar8 >> 0x20), fld_0x1a0_u32(), fld_0x1a4_u32());
  if ((iVar2 != 0) &&
     (iVar2 = __dynamic_cast(iVar2,*(uint32_t *)((uintptr_t)iRam00d4f314),
                             *(uint32_t *)((uintptr_t)iRam00d4f318),0), iVar2 != 0)) {
    iStack_40 = fld_0x1a8_u32();
    iStack_3c = fld_0x1ac_u32();
    iStack_38 = fld_0x1b0_u32();
    puVar3 = (uint16_t *)stub_ActorVehicleAssemble_getBlock(iVar2, &iStack_40);
    if ((puVar3 != (uint16_t *)0x0) && ((*puVar3 & 0xfff) == 0x488)) {
      iVar4 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
      if (iVar4 < 7) {
        iStack_58 = fld_0x1a8_u32();
        iStack_54 = fld_0x1ac_u32();
        iStack_50 = fld_0x1b0_u32();
        stub_ActorVehicleAssemble_convertWcoord_2(&iStack_40, iVar2, iStack_58, fld_0x1ac_u32(), iStack_50, 0);
        uVar5 = __fb((float)(int32_t)__w32(iStack_3c));
        uVar6 = __fb((float)(int32_t)__w32(iStack_38));
        uVar7 = __fb((float)(int32_t)__w32(iStack_40));
        __fldd((uintptr_t)__b_p1, (1) * 4) = uVar5;
        __fldd((uintptr_t)__b_p1, (2) * 4) = uVar6;
        __fldd((uintptr_t)__b_p1, 0) = uVar7;
      }
      else {
        uVar5 = __fb((float)(int32_t)__w32(fld_0x1ac_u32() * 100 + 0x32));
        uVar6 = __fb((float)(int32_t)__w32(fld_0x1b0_u32() * 100));
        iStack_4c = __fb((float)(int32_t)__w32(fld_0x1a8_u32() * 100));
        iStack_48 = uVar5;
        iStack_44 = uVar6;
        stub_ActorVehicleAssemble_convertWcoord(&iStack_40, iVar2, &iStack_4c, 1, 0xffffffff);
        uVar5 = __fb((float)(int32_t)__w32(iStack_3c));
        uVar6 = __fb((float)(int32_t)__w32(iStack_38));
        uVar7 = __fb((float)(int32_t)__w32(iStack_40));
        __fldd((uintptr_t)__b_p1, (1) * 4) = uVar5;
        __fldd((uintptr_t)__b_p1, 0) = uVar7;
        __fldd((uintptr_t)__b_p1, (2) * 4) = uVar6;
      }
      uStack_5c = 0;
      iStack_4c = fld_0x1a8_u32();
      iStack_44 = fld_0x1b0_u32();
      iStack_48 = fld_0x1ac_u32();
      stub_ActorVehicleAssemble_convertRealDir(&iStack_40, iVar2, iStack_4c, iStack_48, iStack_44, (*puVar3 & 0x7fff) >> 0xc, &uStack_5c);
      iVar1 = iStack_38;
      iVar4 = iStack_3c;
      iVar2 = iStack_40;
      iStack_40 = 0;
      iStack_3c = 0;
      iStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      ((FnPtr_t)(*(void **)(*(int *)fld_0xa8_u32() + 0x18)))((int *)fld_0xa8_u32(),&iStack_40);
      uVar5 = __fb((float)(int32_t)__w32(uStack_34));
      uVar6 = __fb(__asf(uVar5) * __asf(iVar4));
      uVar6 = __fb(__asf(uVar6) + __asf(__fldd((uintptr_t)__b_p1, (1) * 4)));
      uVar7 = __fb(__asf(uVar5) * __asf(iVar1));
      uVar7 = __fb(__asf(uVar7) + __asf(__fldd((uintptr_t)__b_p1, (2) * 4)));
      uVar5 = __fb(__asf(uVar5) * __asf(iVar2));
      uVar5 = __fb(__asf(__fldd((uintptr_t)__b_p1, 0)) + __asf(uVar5));
      __fldd((uintptr_t)__b_p1, 0) = uVar5;
      __fldd((uintptr_t)__b_p1, (1) * 4) = uVar6;
      __fldd((uintptr_t)__b_p1, (2) * 4) = uVar7;
      return 1;
    }
  }
  return 0;
}

// ---- getInVehicleQuat @ 00d4f31c  (_ZN11ClientActor16getInVehicleQuatERN4Ogre10QuaternionE)
uint32_t ClientActor::getInVehicleQuat(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 0;
}

// ---- setDodge @ 00d4f320  (_ZN11ClientActor8setDodgeEi)
void ClientActor::setDodge(int n1) {
  if ((int)n1 < 0x65) {
    n1 = n1 & (int)~n1 >> 0x1f;
  }
  else {
    n1 = 100;
  }
  fld_0x2c_u32() = n1;
  fld_0x140_u32() = fld_0x140_u32() | 2;
  return;
}

// ---- setPosition @ 00d4f340  (_ZN11ClientActor11setPositionEiii)
void ClientActor::setPosition(int n1, int n2, int n3) {
  if (__ptr<int *>(fld_0xa8_u32()) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x20)))();
  }
  return;
}

// ---- tryMoveToPos @ 00d4f354  (_ZN11ClientActor12tryMoveToPosEiiif)
void ClientActor::tryMoveToPos(int n1, int n2, int n3, float f4) {
  uintptr_t __v_f4 = __fb(f4);
  if (fld_0xbc_i32() != 0) {
    stub_NavigationPath_tryMoveTo();
  }
  return;
}

// ---- setMoveDir @ 00d4f380  (_ZN11ClientActor10setMoveDirEfff)
void ClientActor::setMoveDir(float f1, float f2, float f3) {
  uintptr_t __v_f1 = __fb(f1);
  uintptr_t __v_f2 = __fb(f2);
  uintptr_t __v_f3 = __fb(f3);
  if (fld_0xa8_i32() != 0) {
    stub_ActorLocoMotion_setMoveDir();
  }
  return;
}

// ---- setMoveForward @ 00d4f39c  (_ZN11ClientActor14setMoveForwardEf)
void ClientActor::setMoveForward(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  return;
}

// ---- setMoveStrafing @ 00d4f3a0  (_ZN11ClientActor15setMoveStrafingEf)
void ClientActor::setMoveStrafing(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  return;
}

// ---- onMotionCtrlOver @ 00d4f3a4  (_ZN11ClientActor16onMotionCtrlOverERK15MotionCtrlParam)
void ClientActor::onMotionCtrlOver(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return;
}

// ---- walkForward @ 00d4f3a8  (_ZN11ClientActor11walkForwardEii)
void ClientActor::walkForward(int n1, int n2) {
  return;
}

// ---- walkStrafing @ 00d4f3ac  (_ZN11ClientActor12walkStrafingEii)
void ClientActor::walkStrafing(int n1, int n2) {
  return;
}

// ---- walkUp @ 00d4f3b0  (_ZN11ClientActor6walkUpEii)
void ClientActor::walkUp(int n1, int n2) {
  return;
}

// ---- walkRight @ 00d4f3b4  (_ZN11ClientActor9walkRightEii)
void ClientActor::walkRight(int n1, int n2) {
  return;
}

// ---- getFallHurtSubtract @ 00d4f3b8  (_ZN11ClientActor19getFallHurtSubtractEv)
uint32_t ClientActor::getFallHurtSubtract() {
  return 0;
}

// ---- getFallHurtRate @ 00d4f3bc  (_ZN11ClientActor15getFallHurtRateEv)
uint32_t ClientActor::getFallHurtRate() {
  return 0x3f800000;
}

// ---- onCollideWithPlayer @ 00d4f3c4  (_ZN11ClientActor19onCollideWithPlayerEP12ClientPlayer)
void ClientActor::onCollideWithPlayer(uintptr_t p1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint uVar2;

  if ((__b_p1 != 0) && (iVar1 = this->isSleeping(), iVar1 == 0)) {
    if (*(FnPtr_t *)(__fldd((uintptr_t)__b_p1, 0) + 0x10) == *(FnPtr_t *)((uintptr_t)iRam00d4f41c)) {
      uVar2 = (__fldd((uintptr_t)__b_p1, (0x26) * 4) & 0x1ffU) >> 8;
    }
    else {
      uVar2 = ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x10)))(__b_p1);
    }
    if (uVar2 == 0) {
      uVar2 = __fldd((uintptr_t)__b_p1, (0xee) * 4) - 0x12U & 0xfffffffd;
      if ((uVar2 == 0) || (__fldd((uintptr_t)__b_p1, (0xee) * 4) == 8)) {
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x3c)))(this,__b_p1,uVar2,*(FnPtr_t *)(fld_0x0_u32() + 0x3c),v3);
      }
    }
  }
  return;
}

// ---- collideWithActor @ 00d4f420  (_ZN11ClientActor16collideWithActorEPS_)
void ClientActor::collideWithActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;
  FnPtr_t pcVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;

  iVar7 = (uintptr_t)iRam00d4f564;
  if (__b_p1 == 0) {
    return;
  }
  iVar1 = this->isSleeping();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = ((ClientActor *)__b_p1)->isSleeping();
  if (iVar1 != 0) {
    return;
  }
  if ((char)fld_0x144_u32() != '\0') {
    return;
  }
  iVar1 = ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x140)))(__b_p1);
  if (iVar1 == 5) {
    uVar5 = *(uint32_t *)(iVar7 + iRam00d4f568);
    uVar6 = *(uint32_t *)(iVar7 + iRam00d4f56c);
    iVar1 = __dynamic_cast(__b_p1,uVar5,uVar6,0);
    iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
    if (iVar2 == 5) {
      piVar3 = (int *)__dynamic_cast(this,uVar5,uVar6,0);
      if ((iVar1 == 0) ||
         (((*(int *)(iVar1 + 0x3b8) - 0x12U & 0xfffffffd) != 0 && (*(int *)(iVar1 + 0x3b8) != 8))))
      goto LAB_00d4f50a;
    }
    else if ((iVar1 == 0) ||
            (((*(int *)(iVar1 + 0x3b8) - 0x12U & 0xfffffffd) != 0 && (*(int *)(iVar1 + 0x3b8) != 8))
            )) goto LAB_00d4f478;
    this->applyActorElasticCollision((uintptr_t)(__b_p1));
  }
  else {
    iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
    if (iVar1 == 5) {
      piVar3 = (int *)__dynamic_cast(this,*(uint32_t *)(iVar7 + iRam00d4f568),
                                     *(uint32_t *)(iVar7 + iRam00d4f56c),0,
                                     *(uint32_t *)(iVar7 + iRam00d4f568),
                                     *(uint32_t *)(iVar7 + iRam00d4f56c));
LAB_00d4f50a:
      if ((piVar3 != (int *)0x0) && (piVar3[0xee] == 0x10)) {
        pcVar4 = *(FnPtr_t *)(iVar7 + iRam00d4f570);
        if (*(FnPtr_t *)(*piVar3 + 0x440) == pcVar4) {
          iVar7 = piVar3[0xbe];
        }
        else {
          iVar7 = ((FnPtr_t)(*(void **)(*piVar3 + 0x440)))(piVar3);
        }
        if (iVar7 == 3) {
          ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x40)))(this,__b_p1,piVar3,*(FnPtr_t *)(fld_0x0_u32() + 0x40),pcVar4);
          goto LAB_00d4f482;
        }
      }
    }
LAB_00d4f478:
    ((ClientActor *)__b_p1)->applyActorCollision((uintptr_t)(this));
  }
LAB_00d4f482:
  this->checkCollideOnTrigger((uintptr_t)(__b_p1));
  return;
}

// ---- applyActorElasticCollision @ 00d4f574  (_ZN11ClientActor26applyActorElasticCollisionEPS_)
void ClientActor::applyActorElasticCollision(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  uint32_t uVar8;
  uint32_t uVar9;

  if ((__b_p1 != 0) && (fld_0xa8_u32() != 0)) {
    iVar1 = this->getMass();
    iVar2 = ((ClientActor *)__b_p1)->getMass();
    if (iVar2 + iVar1 == 0) {
      uVar6 = 0;
      iVar1 = fld_0xa8_u32();
      uVar8 = 0;
      uVar9 = 0;
    }
    else {
      uVar6 = __fb((float)(int32_t)__w32(iVar1 - iVar2));
      uVar3 = __fb((float)(int32_t)__w32(iVar2 << 1));
      iVar7 = __fldd((uintptr_t)__b_p1, (0x2a) * 4);
      uVar4 = __fb((float)(int32_t)__w32(iVar2 + iVar1));
      iVar1 = fld_0xa8_u32();
      uVar9 = __fb(__asf(uVar6) * __asf(*(uint32_t *)(iVar1 + 0x7c)));
      uVar8 = __fb(__asf(uVar3) * __asf(*(uint32_t *)(iVar7 + 0x7c)));
      uVar9 = __fb(__asf(uVar9) + __asf(uVar8));
      uVar9 = __fb(__asf(uVar9) / __asf(uVar4));
      uVar9 = __fb(__asf(uVar9) * __asf(0x3f000000));
      uVar8 = __fb(__asf(uVar6) * __asf(*(uint32_t *)(iVar1 + 0x80)));
      uVar5 = __fb(__asf(uVar3) * __asf(*(uint32_t *)(iVar7 + 0x80)));
      uVar8 = __fb(__asf(uVar8) + __asf(uVar5));
      uVar8 = __fb(__asf(uVar8) / __asf(uVar4));
      uVar8 = __fb(__asf(uVar8) * __asf(0x3f000000));
      uVar6 = __fb(__asf(uVar6) * __asf(*(uint32_t *)(iVar1 + 0x84)));
      uVar3 = __fb(__asf(uVar3) * __asf(*(uint32_t *)(iVar7 + 0x84)));
      uVar6 = __fb(__asf(uVar6) + __asf(uVar3));
      uVar6 = __fb(__asf(uVar6) / __asf(uVar4));
      uVar6 = __fb(__asf(uVar6) * __asf(0x3f000000));
    }
    stub_ActorLocoMotion_addMotion(iVar1, uVar9, uVar8, uVar6);
  }
  return;
}

// ---- applyActorCollision @ 00d4f67c  (_ZN11ClientActor19applyActorCollisionEPS_)
void ClientActor::applyActorCollision(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int aiStack_34 [2];
  int iStack_2c;

  if (__b_p1 != 0) {
    if (__fldd((uintptr_t)__b_p1, (0xe) * 4) == fld_0xe0_u32()) {
      if (__fldd((uintptr_t)__b_p1, (0xf) * 4) == fld_0xe4_u32()) {
        return;
      }
      iVar8 = __fldd((uintptr_t)__b_p1, (0x10) * 4);
    }
    else {
      iVar8 = __fldd((uintptr_t)__b_p1, (0x10) * 4);
    }
    if ((((iVar8 != fld_0xe0_u32()) || (__fldd((uintptr_t)__b_p1, (0x11) * 4) != fld_0xe4_u32())) &&
        (iVar8 = __fldd((uintptr_t)__b_p1, (0x2a) * 4), iVar8 != 0)) && (iVar7 = fld_0xa8_u32(), iVar7 != 0)) {
      iVar9 = *(int *)(iVar8 + 0x44) - *(int *)(iVar7 + 0x44);
      iVar7 = *(int *)(iVar8 + 0x3c) - *(int *)(iVar7 + 0x3c);
      iVar8 = ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x140)))(__b_p1);
      if (iVar8 == 0x31) {
        iVar8 = __dynamic_cast(__b_p1,*(uint32_t *)((uintptr_t)iRam00d4f8ec),
                               *(uint32_t *)((uintptr_t)iRam00d4f8f0),0);
        if (iVar8 != 0) {
          stub_ActorVehicleAssemble_getMassCenterWcoord(aiStack_34, iVar8);
          iVar7 = aiStack_34[0] - *(int *)(fld_0xa8_u32() + 0x3c);
          iVar9 = iStack_2c - *(int *)(fld_0xa8_u32() + 0x44);
        }
      }
      else {
        iVar8 = 0;
      }
      uVar1 = __fb((float)(int32_t)__w32(iVar7));
      iVar2 = __fb(__asf(uVar1) / __asf(uRam00d4f8e0));
      uVar1 = __fb((float)(int32_t)__w32(iVar9));
      iVar9 = __fb(__asf(uVar1) / __asf(uRam00d4f8e0));
      iVar3 = (__asf(iVar2) < __asf(0));
      iVar7 = iVar2;
      if (iVar3 != 0) {
        iVar7 = iVar2 + -0x80000000;
      }
      iVar4 = (__asf(iVar9) < __asf(0));
      iVar3 = iVar9;
      if (iVar4 != 0) {
        iVar3 = iVar9 + -0x80000000;
      }
      iVar4 = (__asf(iVar7) > __asf(iVar3));
      if (iVar4 == 0) {
        iVar7 = iVar3;
      }
      iVar3 = (__asf(iVar7) > __asf(0));
      if (iVar3 != 0) {
        uVar1 = stub_func_0x00642544(iVar7);
        uVar5 = __fb(__asf(iVar2) / __asf(uVar1));
        uVar6 = __fb(__asf(iVar9) / __asf(uVar1));
        uVar1 = __fb(__asf(0x3f800000) / __asf(uVar1));
        iVar7 = (__asf(uVar1) > __asf(0x3f800000));
        if (iVar7 == 0) {
          uVar1 = __fb(__asf(uVar1) * __asf(uRam00d4f8e4));
        }
        else {
          uVar1 = uRam00d4f8e4;
        }
        iVar7 = __fb(__asf(uVar5) * __asf(uVar1));
        iVar9 = __fb(__asf(uVar6) * __asf(uVar1));
        if (iVar8 != 0) {
          uVar1 = stub_ActorVehicleAssemble_getCurSpeedShow(iVar8);
          __fb(__asf(uVar1) / __asf(uRam00d4f8e4));
          ((int32_t)__asf(0));
          uVar1 = __fb((float)(int32_t)__w32(0));
          iVar7 = __fb(__asf(iVar7) * __asf(uVar1));
          iVar9 = __fb(__asf(iVar9) * __asf(uVar1));
        }
        uVar1 = this->getMass();
        uVar5 = ((ClientActor *)__b_p1)->getMass();
        uVar1 = __fb((float)(int32_t)__w32(uVar1));
        uVar1 = __fb(__asf(uVar1) * __asf(uRam00d4f8e8));
        uVar5 = __fb((float)(int32_t)__w32(uVar5));
        iVar2 = (__asf(uVar1) < __asf(uVar5));
        if (iVar2 != 0) {
          stub_ActorLocoMotion_addMotion(fld_0xa8_u32(), iVar7 + -0x80000000, 0, iVar9 + -0x80000000);
        }
        uVar1 = this->getMass();
        uVar5 = ((ClientActor *)__b_p1)->getMass();
        uVar1 = __fb((float)(int32_t)__w32(uVar1));
        uVar5 = __fb((float)(int32_t)__w32(uVar5));
        uVar5 = __fb(__asf(uVar5) * __asf(uRam00d4f8e8));
        iVar2 = (__asf(uVar1) > __asf(uVar5));
        if ((iVar2 != 0) || (iVar8 != 0)) {
          stub_ActorLocoMotion_addMotion(__fldd((uintptr_t)__b_p1, (0x2a) * 4), iVar7, 0, iVar9);
        }
      }
    }
  }
  return;
}

// ---- applyActorObstructCollision @ 00d4f8f4  (_ZN11ClientActor27applyActorObstructCollisionEPS_P12ClientPlayer)
void ClientActor::applyActorObstructCollision(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  uint32_t uVar7;
  uint32_t uVar8;

  if (__b_p1 == 0) {
    return;
  }
  if (__fldd((uintptr_t)__b_p1, (0x2a) * 4) == 0) {
    return;
  }
  if (fld_0xa8_u32() == 0) {
    return;
  }
  uVar7 = *(uint32_t *)((uintptr_t)iRam00d4fa18);
  iVar1 = __dynamic_cast(__b_p1,uVar7,*(uint32_t *)((uintptr_t)iRam00d4fa1c),0);
  iVar2 = __dynamic_cast(__b_p1,uVar7,*(uint32_t *)((uintptr_t)iRam00d4fa20),0);
  if (iVar2 != 0) {
    if (iVar1 == 0) goto LAB_00d4f95c;
  }
  else if (iVar1 == 0) {
    iVar1 = this->getMass();
    iVar2 = ((ClientActor *)__b_p1)->getMass();
    if (iVar1 + iVar2 == 0) {
      iVar1 = __fldd((uintptr_t)__b_p1, (0x2a) * 4);
      if (iVar1 == 0) {
        return;
      }
      uVar7 = 0;
      uVar8 = 0;
    }
    else {
      uVar7 = __fb((float)(int32_t)__w32(iVar1 - iVar2));
      uVar3 = __fb((float)(int32_t)__w32(iVar1 << 1));
      iVar6 = fld_0xa8_u32();
      uVar4 = __fb((float)(int32_t)__w32(iVar1 + iVar2));
      iVar1 = __fldd((uintptr_t)__b_p1, (0x2a) * 4);
      uVar8 = __fb(__asf(uVar7) * __asf(*(uint32_t *)(iVar1 + 0x7c)));
      uVar5 = __fb(__asf(uVar3) * __asf(*(uint32_t *)(iVar6 + 0x7c)));
      uVar8 = __fb(__asf(uVar8) + __asf(uVar5));
      uVar8 = __fb(__asf(uVar8) / __asf(uVar4));
      uVar7 = __fb(__asf(uVar7) * __asf(*(uint32_t *)(iVar1 + 0x84)));
      uVar3 = __fb(__asf(uVar3) * __asf(*(uint32_t *)(iVar6 + 0x84)));
      uVar7 = __fb(__asf(uVar7) + __asf(uVar3));
      uVar7 = __fb(__asf(uVar7) / __asf(uVar4));
    }
    stub_ActorLocoMotion_addMotion(iVar1, uVar8, 0, uVar7);
    return;
  }
  stub_ActorBasketBall_bePushWithPlayer(iVar1, __b_p2);
LAB_00d4f95c:
  if (iVar2 != 0) {
    stub_ActorBall_bePushWithPlayer(iVar2, __b_p2);
  }
  return;
}

// ---- attackedFromType @ 00d4fa24  (_ZN11ClientActor16attackedFromTypeE11ATTACK_TYPEfPS_)
void ClientActor::attackedFromType(uintptr_t v1, float f2, uintptr_t p3) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_f2 = __fb(f2);
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint8_t uStack_43;
  uint32_t uStack_20;

  stub_func_0x0064240c(&uStack_54,0,0x3c);
  uStack_43 = 1;
  uStack_54 = __b_v1;
  uStack_50 = __v_f2;
  if (__b_p3 == 0) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = __dynamic_cast(__b_p3,*(uint32_t *)((uintptr_t)iRam00d4fa7c),
                               *(uint32_t *)((uintptr_t)iRam00d4fa80),0);
  }
  this->attackedFrom((uintptr_t)(&uStack_54), (uintptr_t)(__b_p3));
  return;
}

// ---- attackedVehicleFromType @ 00d4fa84  (_ZN11ClientActor23attackedVehicleFromTypeE11ATTACK_TYPEfR11CollideAABBPS_)
void ClientActor::attackedVehicleFromType(uintptr_t v1, float f2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __v_f2 = __fb(f2);
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint8_t uStack_43;
  uint32_t uStack_20;

  stub_func_0x0064240c(&uStack_54,0,0x3c);
  uStack_43 = 1;
  uStack_54 = __b_v1;
  uStack_50 = __v_f2;
  if (__b_p4 == 0) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = __dynamic_cast(__b_p4,*(uint32_t *)((uintptr_t)iRam00d4fae0),
                               *(uint32_t *)((uintptr_t)iRam00d4fae4),0);
  }
  this->attackedVehicleFrom((uintptr_t)(&uStack_54), (uintptr_t)(__b_p4), (uintptr_t)(__b_p3));
  return;
}

// ---- attackedFrom @ 00d4fae8  (_ZN11ClientActor12attackedFromER13OneAttackDataPS_)
uint32_t ClientActor::attackedFrom(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;

  if ((this != 0) &&
     (iVar1 = __dynamic_cast(this,*(uint32_t *)((uintptr_t)iRam00d4fb28),
                             *(uint32_t *)((uintptr_t)iRam00d4fb2c),0), iVar1 != 0)) {
    return 0;
  }
  piVar2 = __ptr<int *>(fld_0xb0_u32());
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0x10)))(piVar2,__b_p1,__b_p2);
  }
  return uVar3;
}

// ---- attackedVehicleFrom @ 00d4fb30  (_ZN11ClientActor19attackedVehicleFromER13OneAttackDataPS_R11CollideAABB)
uint32_t ClientActor::attackedVehicleFrom(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  return 0;
}

// ---- calFallMotion @ 00d4fb34  (_ZN11ClientActor13calFallMotionEfb)
void ClientActor::calFallMotion(float f1, bool b2) {
  uintptr_t __v_f1 = __fb(f1);
  int iVar1;
  int iVar2;

  iVar1 = (__asf(__v_f1) < __asf(0));
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = __fb(__asf(fld_0x24_u32()) - __asf(__v_f1));
  }
  fld_0x24_u32() = iVar1;
  if (*(char *)((int)((uintptr_t)this + ((0x2a) * 4))) == '\0') {
    if (b2 == 0) {
      return;
    }
    iVar2 = (__asf(iVar1) > __asf(0));
    if (iVar2 == 0) {
      return;
    }
    iVar2 = fld_0x110_u32();
    fld_0x110_u32() = iVar2 + -1;
    if (iVar2 < 1) {
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x88)))(this,iVar1);
    }
  }
  fld_0x24_u32() = 0;
  return;
}

// ---- onCull @ 00d4fb94  (_ZN11ClientActor6onCullEPN4Ogre10CullResultEPNS0_11CullFrustumE)
void ClientActor::onCull(uintptr_t p1, uintptr_t p2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  uint32_t *puVar2;

  if (fld_0x70_i32() != 0) {
    puVar2 = (uint32_t *)((uintptr_t)iRam00d4fbcc);
    stub_ActorBody_onCull(fld_0x70_i32());
    if ((*(int *)*puVar2 != 0) &&
       (piVar1 = *(int **)(*(int *)*puVar2 + 0x2cc), piVar1 != (int *)0x0)) {
      ((FnPtr_t)(*(void **)(*piVar1 + 0x18)))(piVar1,__b_p1,__b_p2,this,v3);
    }
  }
  return;
}

// ---- isDead @ 00d4fbd0  (_ZN11ClientActor6isDeadEv)
bool ClientActor::isDead() {
  int iVar1;
  bool bVar2;

  iVar1 = fld_0xb0_i32();
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = (__asf(*(uint32_t *)(iVar1 + 8)) <= __asf(0));
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

// ---- setNeedClear @ 00d4fbec  (_ZN11ClientActor12setNeedClearEi)
void ClientActor::setNeedClear(int n1) {
  if (fld_0x18_i32() < 0) {
    fld_0x18_u32() = n1;
  }
  return;
}

// ---- updateSunHurt @ 00d4fbf8  (_ZN11ClientActor13updateSunHurtEv)
void ClientActor::updateSunHurt() {
  uint uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if ((((fld_0x18_u32() < 0) && (fld_0x90_u32() != 0)) &&
      (uVar1 = ((World *)(uintptr_t)(fld_0x90_u32()))->getTimeInDay(), uVar1 <= uRam00d4fd14)) && (fld_0xa8_u32() != 0))
  {
    uVar2 = stub_ActorLocoMotion_getBrightness();
    iVar7 = fld_0xa8_u32();
    iVar6 = *(int *)(iVar7 + 0x3c);
    iVar3 = __idiv(iVar6, 100);
    if (iVar6 + iVar3 * -100 < 0) {
      iVar3 = iVar3 + -1;
    }
    iVar5 = *(int *)(iVar7 + 0x40);
    iVar6 = __idiv(iVar5, 100);
    iVar8 = *(int *)(iVar7 + 0x44);
    iVar7 = __idiv(iVar8, 100);
    iVar4 = (__asf(uVar2) > __asf(0x3f000000));
    if (((iVar4 != 0) &&
        (iVar3 = ((World *)(uintptr_t)(fld_0x90_u32()))->getTopHeight((int)(iVar3), (int)(iVar7 + (iVar8 + iVar7 * -100 >> 0x1f))),
        iVar3 <= iVar6 + (iVar6 * -100 + iVar5 >> 0x1f))) &&
       (iVar3 = fld_0xdc_u32(), fld_0xdc_u32() = iVar3 + -1, iVar3 + -1 < 0)) {
      if (fld_0x38_u32() != 0 || fld_0x3c_u32() != 0) {
        this->mountActor((ClientActor *)(0), (bool)(0), (int)(0xffffffff));
      }
      setNeedClear(0x28);
      iVar3 = fld_0x0_u32();
      if (*(FnPtr_t *)(iVar3 + 0x230) != *(FnPtr_t *)((uintptr_t)iRam00d4fd18)) {
        iVar3 = ((FnPtr_t)(*(void **)(iVar3 + 0x230)))(this);
        if (iVar3 == 0) {
          return;
        }
        iVar3 = fld_0x0_u32();
      }
      ((FnPtr_t)(*(void **)(iVar3 + 0x148)))(this,0x13);
    }
  }
  return;
}

// ---- getActorMgr @ 00d4fd1c  (_ZN11ClientActor11getActorMgrEv)
uint32_t ClientActor::getActorMgr() {
  uint32_t uVar1;

  if (__ptr<int *>(fld_0x90_u32()) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
  }
  return uVar1;
}

// ---- tryMoveToActor @ 00d4fd34  (_ZN11ClientActor14tryMoveToActorExf)
void ClientActor::tryMoveToActor(int64_t v1, float f2, uintptr_t v3, uintptr_t v4) {
  uintptr_t __v_f2 = __fb(f2);
  int iVar1;
  uint64_t uVar2;

  uVar2 = getActorMgr();
  iVar1 = stub_ClientActorMgr_findActorByWID((int)uVar2, (int)((uint64_t)uVar2 >> 0x20), __v_f2, v3)
  ;
  if ((iVar1 != 0) && (fld_0xbc_i32() != 0)) {
    stub_NavigationPath_tryMoveTo_2(fld_0xbc_i32(), iVar1, v4, uRam00d4fd68, 0xffffffff);
  }
  return;
}

// ---- getPosition @ 00d4fd6c  (_ZN11ClientActor11getPositionEv)
int ClientActor::getPosition() {
  int iVar1;

  if (fld_0xa8_i32() == 0) {
    iVar1 = (uintptr_t)iRam00d4fd80;
  }
  else {
    iVar1 = fld_0xa8_i32() + 0x3c;
  }
  return iVar1;
}

// ---- isWet @ 00d4fd84  (_ZN11ClientActor5isWetEv)
uint ClientActor::isWet() {
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if ((fld_0xa8_i32() == 0) || (fld_0x90_i32() == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*(uint8_t *)(fld_0xa8_i32() + 0xa9);
    if (uVar1 == 0) {
      piVar2 = (int *)getPosition();
      iVar5 = piVar2[1];
      iVar8 = *piVar2;
      iVar7 = piVar2[2];
      uVar6 = fld_0x90_u32();
      iVar3 = __idiv(iVar8, 100);
      iVar3 = iVar3 + (iVar3 * -100 + iVar8 >> 0x1f);
      iVar8 = __idiv(iVar5, 100);
      iVar4 = __idiv(iVar7, 100);
      iVar4 = iVar4 + (iVar4 * -100 + iVar7 >> 0x1f);
      iStack_34 = iVar3;
      iStack_30 = iVar8 + (iVar8 * -100 + iVar5 >> 0x1f);
      iStack_2c = iVar4;
      uVar1 = ((World *)(uintptr_t)(uVar6))->getBlockRaining((uintptr_t)(&iStack_34));
      if (uVar1 == 0) {
        uVar6 = fld_0x90_u32();
        iVar5 = *(int *)(fld_0xa8_i32() + 0x28) + iVar5;
        iStack_30 = __idiv(iVar5, 100);
        iStack_30 = iStack_30 + (iVar5 + iStack_30 * -100 >> 0x1f);
        iStack_34 = iVar3;
        iStack_2c = iVar4;
        uVar1 = ((World *)(uintptr_t)(uVar6))->getBlockRaining((uintptr_t)(&iStack_34));
      }
    }
  }
  return uVar1;
}

// ---- setPosition @ 00d4fe7c  (_ZN11ClientActor11setPositionER6WCoord)
void ClientActor::setPosition(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;

  piVar1 = __ptr<int *>(fld_0xa8_u32());
  if (piVar1 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x20)))(piVar1,__fldd((uintptr_t)__b_p1, 0),__fldd((uintptr_t)__b_p1, (1) * 4),__fldd((uintptr_t)__b_p1, (2) * 4));
  }
  return;
}

// ---- getMovement @ 00d4fe98  (_ZN11ClientActor11getMovementEv)
void ClientActor::getMovement(uintptr_t v1) {
  int iVar1;

  iVar1 = *(int *)(v1 + 0xa8);
  if (iVar1 == 0) {
    fld_0x0_u32() = 0;
    fld_0x4_u32() = 0;
    fld_0x8_u32() = 0;
  }
  else {
    fld_0x0_u32() = *(uint32_t *)(iVar1 + 0x7c);
    fld_0x4_u32() = *(uint32_t *)(iVar1 + 0x80);
    fld_0x8_u32() = *(uint32_t *)(iVar1 + 0x84);
  }
  return;
}

// ---- moveToPosition @ 00d4febc  (_ZN11ClientActor14moveToPositionERK6WCoordffi)
void ClientActor::moveToPosition(uintptr_t p1, float f2, float f3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f2 = __fb(f2);
  uintptr_t __v_f3 = __fb(f3);
  int iVar1;

  iVar1 = fld_0xa8_i32();
  if (iVar1 != 0) {
    *(uint32_t *)(iVar1 + 0x3c) = __fldd((uintptr_t)__b_p1, 0);
    *(uint32_t *)(iVar1 + 0x40) = __fldd((uintptr_t)__b_p1, (1) * 4);
    *(uint32_t *)(iVar1 + 0x44) = __fldd((uintptr_t)__b_p1, (2) * 4);
    *(uint32_t *)(fld_0xa8_i32() + 0xc) = __v_f2;
    *(uint32_t *)(fld_0xa8_i32() + 0x10) = __v_f3;
  }
  return;
}

// ---- moveToPosition @ 00d4fedc  (_ZN11ClientActor14moveToPositionERK6WCoordRN4Ogre10QuaternionEi)
void ClientActor::moveToPosition(uintptr_t p1, uintptr_t p2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  uint32_t uStack_1c;
  uint32_t uStack_18;

  iVar1 = fld_0xa8_i32();
  if (iVar1 != 0) {
    *(uint32_t *)(iVar1 + 0x3c) = __fldd((uintptr_t)__b_p1, 0);
    *(uint32_t *)(iVar1 + 0x40) = __fldd((uintptr_t)__b_p1, (1) * 4);
    *(uint32_t *)(iVar1 + 0x44) = __fldd((uintptr_t)__b_p1, (2) * 4);
    stub_Quaternion_EulerAngle(&uStack_1c, __b_p2);
    *(uint32_t *)(fld_0xa8_i32() + 0xc) = uStack_1c;
    *(uint32_t *)(fld_0xa8_i32() + 0x10) = uStack_18;
  }
  return;
}

// ---- castShadow @ 00d4ff14  (_ZN11ClientActor10castShadowEv)
uint32_t ClientActor::castShadow() {
  return 0;
}

// ---- clearEffectForTrigger @ 00d4ff18  (_ZN11ClientActor21clearEffectForTriggerEv)
void ClientActor::clearEffectForTrigger(uintptr_t v1, uintptr_t v2, uintptr_t v3) {
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_stopMotion(fld_0x70_i32(), uRam00d4ff28, v2, v3, v3);
  }
  return;
}

// ---- getBofyEffectScale @ 00d4ff2c  (_ZN11ClientActor18getBofyEffectScaleEPc)
uint32_t ClientActor::getBofyEffectScale(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;

  if (fld_0x70_i32() == 0) {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = stub_ActorBody_getMotionScale();
  }
  return uVar1;
}

// ---- getBrightness @ 00d4ff40  (_ZN11ClientActor13getBrightnessEf)
uint32_t ClientActor::getBrightness(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0xd4)))(&iStack_30,this);
  iVar4 = fld_0x90_u32();
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = __idiv(iStack_30, 100);
    iVar2 = __idiv(iStack_2c, 100);
    iStack_1c = __idiv(iStack_28, 100);
    iStack_1c = iStack_1c + (iStack_28 + iStack_1c * -100 >> 0x1f);
    iStack_24 = iVar1 + (iStack_30 + iVar1 * -100 >> 0x1f);
    iStack_20 = iVar2 + (iVar2 * -100 + iStack_2c >> 0x1f);
    uVar3 = stub_World_getBlockBright(iVar4);
  }
  return uVar3;
}

// ---- setToAttackTarget @ 00d4ffd4  (_ZN11ClientActor17setToAttackTargetEPS_)
void ClientActor::setToAttackTarget(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(__b_p1 + 0xe0);
    uVar2 = *(uint32_t *)(__b_p1 + 0xe4);
  }
  fld_0x48_u32() = uVar1;
  fld_0x4c_u32() = uVar2;
  return;
}

// ---- getToAttackTarget @ 00d4ffec  (_ZN11ClientActor17getToAttackTargetEv)
uint32_t ClientActor::getToAttackTarget() {
  uint32_t uVar1;
  int *piVar2;
  uint64_t uVar3;

  if ((fld_0x48_i32() == 0 && fld_0x4c_i32() == 0) ||
     (piVar2 = __ptr<int *>(fld_0x90_u32()), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0xa8)))(piVar2);
    uVar1 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), fld_0x48_u32(), fld_0x4c_u32());
  }
  return uVar1;
}

// ---- setBeHurtTarget @ 00d50018  (_ZN11ClientActor15setBeHurtTargetEPS_)
void ClientActor::setBeHurtTarget(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  fld_0xb4_u32() = fld_0x4_u32();
  if (__b_p1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(__b_p1 + 0xe0);
    uVar2 = *(uint32_t *)(__b_p1 + 0xe4);
  }
  fld_0x50_u32() = uVar1;
  fld_0x54_u32() = uVar2;
  return;
}

// ---- getBeHurtTarget @ 00d50034  (_ZN11ClientActor15getBeHurtTargetEv)
uint32_t ClientActor::getBeHurtTarget() {
  uint32_t uVar1;
  int *piVar2;
  uint64_t uVar3;

  if ((fld_0x50_i32() == 0 && fld_0x54_i32() == 0) ||
     (piVar2 = __ptr<int *>(fld_0x90_u32()), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0xa8)))(piVar2);
    uVar1 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), fld_0x50_u32(), fld_0x54_u32());
  }
  return uVar1;
}

// ---- leapTarget @ 00d50060  (_ZN11ClientActor10leapTargetER6WCoordf)
void ClientActor::leapTarget(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f2 = __fb(f2);
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t uVar7;
  uint64_t uVar8;
  uint64_t uVar9;

  iVar5 = fld_0xa8_i32();
  if (iVar5 != 0) {
    iVar4 = __fldd((uintptr_t)__b_p1, 0) - *(int *)(iVar5 + 0x3c);
    iVar6 = __fldd((uintptr_t)__b_p1, (2) * 4) - *(int *)(iVar5 + 0x44);
    uVar8 = __db((double)(int32_t)__w32(iVar4));
    uVar1 = (uint32_t)((uint64_t)uVar8 >> 0x20);
    uVar9 = __db((double)(int32_t)__w32(iVar6));
    uVar2 = (uint32_t)((uint64_t)uVar9 >> 0x20);
    uVar8 = __db(__asd((uint64_t)CONCAT44((int)uVar8, uVar1)) * __asd((uint64_t)CONCAT44((int)uVar8, uVar1)));
    uVar8 = __db(__asd((uint64_t)CONCAT44((int)uVar8, (int)((uint64_t)uVar8 >> 0x20))) + __asd((uint64_t)CONCAT44(uRam00d50180, uRam00d50184)));
    uVar9 = __db(__asd((uint64_t)CONCAT44((int)uVar9, uVar2)) * __asd((uint64_t)CONCAT44((int)uVar9, uVar2)));
    __db(__asd((uint64_t)CONCAT44((int)uVar8, (int)((uint64_t)uVar8 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar9, (int)((uint64_t)uVar9 >> 0x20))));
    stub_func_0x00642538();
    uVar1 = __fb((float)__asd(0));
    iVar5 = (__asf(uVar1) == __asf(0));
    if (iVar5 != 0) {
      uVar1 = 0x3f800000;
    }
    iVar5 = fld_0xa8_i32();
    uVar2 = __fb((float)(int32_t)__w32(iVar4));
    uVar2 = __fb(__asf(uVar2) / __asf(uVar1));
    uVar2 = __fb(__asf(uVar2) * __asf(uRam00d50188));
    uVar2 = __fb(__asf(uVar2) * __asf(uRam00d5018c));
    uVar7 = *(uint32_t *)(iVar5 + 0x7c);
    uVar3 = __fb(__asf(uVar7) * __asf(uRam00d50190));
    uVar2 = __fb(__asf(uVar2) + __asf(uVar3));
    uVar2 = __fb(__asf(uVar7) + __asf(uVar2));
    *(uint32_t *)(iVar5 + 0x7c) = uVar2;
    iVar5 = fld_0xa8_i32();
    uVar3 = *(uint32_t *)(iVar5 + 0x84);
    uVar2 = __fb((float)(int32_t)__w32(iVar6));
    uVar1 = __fb(__asf(uVar2) / __asf(uVar1));
    uVar1 = __fb(__asf(uVar1) * __asf(uRam00d50188));
    uVar1 = __fb(__asf(uVar1) * __asf(uRam00d5018c));
    uVar2 = __fb(__asf(uVar3) * __asf(uRam00d50190));
    uVar1 = __fb(__asf(uVar1) + __asf(uVar2));
    uVar1 = __fb(__asf(uVar3) + __asf(uVar1));
    *(uint32_t *)(iVar5 + 0x84) = uVar1;
    *(uint32_t *)(fld_0xa8_i32() + 0x80) = __v_f2;
    CheckMotionValid(fld_0xa8_i32() + 0x7c);
  }
  return;
}

// ---- faceActor @ 00d50198  (_ZN11ClientActor9faceActorEPS_ff)
void ClientActor::faceActor(uintptr_t p1, float f2, float f3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f2 = __fb(f2);
  uintptr_t __v_f3 = __fb(f3);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  if ((__b_p1 != 0) && (fld_0xa8_u32() != 0)) {
    piVar1 = (int *)((ClientActor *)(uintptr_t)(__b_p1))->getPosition();
    piVar2 = (int *)getPosition();
    iVar6 = *piVar2;
    iVar8 = *piVar1;
    iVar10 = piVar1[1] - piVar2[1];
    iVar7 = piVar1[2];
    iVar9 = piVar2[2];
    piVar1 = (int *)__dynamic_cast(__b_p1,*(uint32_t *)((uintptr_t)iRam00d50284),
                                   *(uint32_t *)((uintptr_t)iRam00d50288),0);
    if (piVar1 == (int *)0x0) {
      if (*(int *)(__b_p1 + 0xa8) != 0) {
        iVar4 = *(int *)(*(int *)(__b_p1 + 0xa8) + 0x28);
        iVar3 = this->getEyeHeight();
        iVar10 = iVar10 + (iVar4 / 2 - iVar3);
      }
    }
    else {
      iVar3 = ((FnPtr_t)(*(void **)(*piVar1 + 0x15c)))();
      iVar4 = this->getEyeHeight();
      iVar10 = iVar10 + (iVar3 - iVar4);
    }
    uStack_34 = __fb((float)(int32_t)__w32(iVar8 - iVar6));
    uStack_30 = __fb((float)(int32_t)__w32(iVar10));
    uStack_2c = __fb((float)(int32_t)__w32(iVar7 - iVar9));
    Direction2PitchYaw(&uStack_3c,&uStack_38,&uStack_34);
    iVar6 = fld_0xa8_u32();
    uVar5 = UpdateRotation(*(uint32_t *)(iVar6 + 0x10),uStack_38,__v_f3);
    *(uint32_t *)(iVar6 + 0x10) = uVar5;
    iVar6 = fld_0xa8_u32();
    uVar5 = UpdateRotation(*(uint32_t *)(iVar6 + 0xc),uStack_3c,__v_f2);
    *(uint32_t *)(iVar6 + 0xc) = uVar5;
  }
  return;
}

// ---- faceWorldPos @ 00d5028c  (_ZN11ClientActor12faceWorldPosE6WCoordff)
void ClientActor::faceWorldPos(uintptr_t v1, float f2, float f3, uintptr_t v4, uintptr_t v5) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t __v_f2 = __fb(f2);
  uintptr_t __v_f3 = __fb(f3);
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  if (fld_0xa8_i32() != 0) {
    piVar1 = (int *)getPosition();
    uVar2 = __fb((float)(int32_t)__w32(__v_f2 - piVar1[1]));
    uVar3 = __fb((float)(int32_t)__w32(__v_f3 - piVar1[2]));
    uStack_24 = __fb((float)(int32_t)__w32(__b_v1 - *piVar1));
    uStack_20 = uVar2;
    uStack_1c = uVar3;
    Direction2PitchYaw(&uStack_2c,&uStack_28);
    iVar4 = fld_0xa8_i32();
    uVar2 = UpdateRotation(*(uint32_t *)(iVar4 + 0x10),uStack_28,v5);
    *(uint32_t *)(iVar4 + 0x10) = uVar2;
    iVar4 = fld_0xa8_i32();
    uVar2 = UpdateRotation(*(uint32_t *)(iVar4 + 0xc),uStack_2c,v4);
    *(uint32_t *)(iVar4 + 0xc) = uVar2;
  }
  return;
}

// ---- setInPortal @ 00d50304  (_ZN11ClientActor11setInPortalEv)
void ClientActor::setInPortal() {
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (fld_0xd0_u32() < 1) {
    iVar3 = fld_0xa8_u32();
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x6c);
      iVar6 = *(int *)(iVar3 + 0x3c);
      iVar5 = *(int *)(iVar3 + 0x44);
      iVar7 = *(int *)(iVar3 + 0x74);
      iVar3 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 0x10)))();
      if ((iVar3 != 0) && ((char)fld_0x28_u32() == '\0')) {
        iVar6 = iVar6 - iVar2;
        uVar4 = iVar6 >> 0x1f;
        iVar5 = iVar5 - iVar7;
        uVar1 = iVar5 >> 0x1f;
        if ((int)(iVar5 + uVar1 ^ uVar1) < (int)(iVar6 + uVar4 ^ uVar4)) {
          fld_0x36_u32() = (uint8_t)(uVar4 - iVar6 >> 0x1f);
        }
        else {
          fld_0x36_i8() = '\x02' - (char)((int)(uVar1 - iVar5) >> 0x1f);
        }
      }
    }
    fld_0xa_u32() = 1;
  }
  else {
    iVar3 = this->getPortalCooldown();
    fld_0xd0_u32() = iVar3;
  }
  return;
}

// ---- rotateBodyToActor @ 00d50384  (_ZN11ClientActor17rotateBodyToActorEPS_)
void ClientActor::rotateBodyToActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;

  iVar2 = fld_0x70_i32();
  if ((__b_p1 != 0) && (iVar2 != 0)) {
    uVar1 = ((ClientActor *)(uintptr_t)(__b_p1))->getPosition();
    stub_ActorBody_rotateBodyTo(iVar2, uVar1, 1);
  }
  return;
}

// ---- getEyePosition @ 00d503a4  (_ZN11ClientActor14getEyePositionEv)
uint32_t * ClientActor::getEyePosition() {
  uint32_t __sret[16];
  int iVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0xa8_u32();
  if (iVar3 == 0) {
    *__sret = 0;
    __sret[1] = 0xffffffff;
    __sret[2] = 0;
  }
  else {
    iVar1 = this->getEyeHeight();
    uVar2 = *(uint32_t *)(iVar3 + 0x44);
    __sret[1] = iVar1 + *(int *)(iVar3 + 0x40);
    __sret[2] = uVar2;
    *__sret = *(uint32_t *)(iVar3 + 0x3c);
  }
  return __sret;
}

// ---- getChestPosition @ 00d503dc  (_ZN11ClientActor16getChestPositionEv)
uint32_t * ClientActor::getChestPosition() {
  uint32_t __sret[16];
  int iVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0xa8_u32();
  if (iVar3 == 0) {
    *__sret = 0;
    __sret[1] = 0xffffffff;
    __sret[2] = 0;
  }
  else {
    iVar1 = this->getChestHeight();
    uVar2 = *(uint32_t *)(iVar3 + 0x44);
    __sret[1] = iVar1 + *(int *)(iVar3 + 0x40);
    __sret[2] = uVar2;
    *__sret = *(uint32_t *)(iVar3 + 0x3c);
  }
  return __sret;
}

// ---- setLookAt @ 00d50414  (_ZN11ClientActor9setLookAtEPS_ff)
void ClientActor::setLookAt(uintptr_t p1, float f2, float f3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f2 = __fb(f2);
  uintptr_t __v_f3 = __fb(f3);
  int iVar1;
  uint8_t auStack_24 [16];

  iVar1 = fld_0x70_i32();
  if ((__b_p1 != 0) && (iVar1 != 0)) {
    ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0xd4)))(auStack_24);
    stub_ActorBody_setLookAt(iVar1, auStack_24, __v_f2, __v_f3);
  }
  return;
}

// ---- setLookAt @ 00d50444  (_ZN11ClientActor9setLookAtEiiiff)
void ClientActor::setLookAt(int n1, int n2, int n3, float f4, float f5) {
  uintptr_t __v_f4 = __fb(f4);
  uintptr_t __v_f5 = __fb(f5);
  uint32_t uStack_14;
  uint32_t uStack_10;
  uint32_t uStack_c;

  if (fld_0x70_i32() != 0) {
    uStack_14 = n1;
    uStack_10 = n2;
    uStack_c = n3;
    stub_ActorBody_setLookAt(fld_0x70_i32(), &uStack_14, __v_f4, __v_f5);
  }
  return;
}

// ---- getVerticalFaceSpeed @ 00d50464  (_ZN11ClientActor20getVerticalFaceSpeedEv)
uint32_t ClientActor::getVerticalFaceSpeed() {
  // 参考伪代码把 PC 相对字面量解成了本函数名; 原库实际返回常量 40.0f (0x42200000)
  return 0x42200000u;
}

// ---- canBePushed @ 00d5046c  (_ZN11ClientActor11canBePushedEv)
uint32_t ClientActor::canBePushed() {
  return 0;
}

// ---- isInWater @ 00d50470  (_ZN11ClientActor9isInWaterEv)
uint8_t ClientActor::isInWater() {
  uint8_t uVar1;

  if (fld_0xa8_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint8_t *)(fld_0xa8_i32() + 0xa9);
  }
  return uVar1;
}

// ---- enterWorld @ 00d50484  (_ZN11ClientActor10enterWorldEP5World)
void ClientActor::enterWorld(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t uVar1;
  uint16_t uVar2;
  uint32_t uVar3;
  int iVar4;

  if (__b_p1 != 0) {
    fld_0x24_u32() = 0;
    fld_0x4_u32() = 0;
    *(uint8_t *)((int)((uintptr_t)this + ((0xa6) * 4))) = 0;
    *(uint8_t *)((int)((uintptr_t)this + ((0xa7) * 4))) = 0;
    fld_0x90_u32() = (intptr_t)__b_p1;
    uVar2 = ((World *)__b_p1)->getCurMapID();
    fld_0x25_u32() = uVar2;
    uVar1 = isInWater();
    fld_0x3a_u32() = uVar1;
    iVar4 = **(int **)((uintptr_t)iRam00d505ac);
    fld_0x1c_u32() = iVar4;
    fld_0x20_u32() = iVar4 + -1;
    if (fld_0xa8_u32() != 0) {
      ((ActorLocoMotion*)(uintptr_t)(fld_0xa8_u32()))->onEnterWorld((uintptr_t)(__b_p1));
    }
    if (fld_0x70_u32() != 0) {
      stub_ActorBody_onEnterWorld(fld_0x70_u32(), __b_p1);
    }
    if (((char)fld_0x8_u32() == '\0') && (iVar4 = fld_0xa8_u32(), iVar4 != 0)) {
      __idiv(*(uint32_t *)(iVar4 + 0x3c), 100);
      __idiv(*(uint32_t *)(iVar4 + 0x40), 100);
      __idiv(*(uint32_t *)(iVar4 + 0x44), 100);
      iVar4 = ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x28)))(__b_p1);
      if (iVar4 != 0) {
        stub_Chunk_addActor(iVar4, this);
      }
    }
    ((World *)(uintptr_t)(__b_p1))->trackActor((uintptr_t)(this));
    if ((char)fld_0x144_u32() == '\0') {
      this->LoadActorEventListen();
    }
    uVar3 = stub_ChangeModelMgr_GetInstancePtr();
    stub_ChangeModelMgr_ActorEnterWorld(uVar3, this);
  }
  return;
}

// ---- handleLavaMovement @ 00d505b0  (_ZN11ClientActor18handleLavaMovementEv)
uint32_t ClientActor::handleLavaMovement() {
  uint32_t uVar1;

  if (fld_0xa8_i32() == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = stub_ActorLocoMotion_handleLavaMovement();
  }
  return uVar1;
}

// ---- jumpOnce @ 00d505c4  (_ZN11ClientActor8jumpOnceEv)
void ClientActor::jumpOnce() {
  fld_0xc4_u32() = 1;
  return;
}

// ---- kill @ 00d505cc  (_ZN11ClientActor4killEv)
void ClientActor::kill(uintptr_t v1, uintptr_t v2, uintptr_t v3) {
  if (fld_0xb0_i32() != 0) {
    stub_ActorAttrib_setHpForTrigger(fld_0xb0_i32(), uRam00d505e0, v2, 0xb0, v3);
  }
  return;
}

// ---- playSound @ 00d505e4  (_ZN11ClientActor9playSoundEPKcffi)
void ClientActor::playSound(uintptr_t p1, float f2, float f3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f2 = __fb(f2);
  uintptr_t __v_f3 = __fb(f3);
  uint32_t uVar1;
  int *piVar2;

  if (((__b_p1 != 0) && (__fldd((uintptr_t)__b_p1, 0) != '\0')) &&
     (piVar2 = __ptr<int *>(fld_0x90_u32()), piVar2 != (int *)0x0)) {
    uVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x20)))(piVar2);
    stub_EffectManager_playSoundAtActor(uVar1, this, __b_p1, __v_f2, __v_f3, n4);
  }
  return;
}

// ---- updateFireBurning @ 00d5062c  (_ZN11ClientActor17updateFireBurningEv)
void ClientActor::updateFireBurning() {
  int iVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  if (((fld_0xb0_u32() != 0) && (fld_0xa8_u32() != 0)) && (fld_0x90_u32() != 0)) {
    iVar1 = isWet();
    iStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    iStack_24 = 0;
    ((FnPtr_t)(*(void **)(*(int *)fld_0xa8_u32() + 0x18)))((int *)fld_0xa8_u32(),&iStack_38);
    piVar2 = (int *)__dynamic_cast(this,*(uint32_t *)((uintptr_t)iRam00d507a8),
                                   *(uint32_t *)((uintptr_t)iRam00d507ac),0);
    iStack_54 = 0;
    iStack_38 = iStack_38 + 1;
    iStack_34 = iStack_34 + 1;
    iStack_30 = iStack_30 + 1;
    iStack_2c = iStack_2c + -2;
    iStack_28 = iStack_28 + -2;
    iStack_24 = iStack_24 + -2;
    if (piVar2 == (int *)0x0) {
      iStack_44 = iStack_2c + iStack_38;
      iStack_40 = iStack_28 + iStack_34;
      iStack_3c = iStack_24 + iStack_30;
      iStack_50 = iStack_38;
      iStack_4c = iStack_34;
      iStack_48 = iStack_30;
      iVar3 = ((World *)(uintptr_t)(fld_0x90_u32()))->isAnyBurning((uintptr_t)(&iStack_50), (uintptr_t)(&iStack_44), (uintptr_t)(&iStack_54));
    }
    else {
      iVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0x144)))();
    }
    if (((iVar3 != 0) && (*(int *)(fld_0xb0_u32() + 0x14) == 0)) &&
       (iVar3 = this->isDead(), iVar3 == 0)) {
      iVar3 = get_lua_const();
      uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar3 + 0x28)));
      attackedFromType(3, uVar4, 0);
      if (iVar1 == 0) {
        if (iStack_54 == 0x4b0) {
          this->setFire((int)(100), (int)(1), (int)(0x3c));
        }
        else {
          this->setFire((int)(100), (int)(1), (int)(0xffffffff));
        }
      }
      else {
        iVar1 = GenRandomInt(0x14);
        if (iVar1 == 0) {
          uVar4 = GenRandomFloat();
          uVar5 = GenRandomFloat();
          uVar4 = __fb(__asf(uVar4) - __asf(uVar5));
          uVar4 = __fb(__asf(uVar4) * __asf(uRam00d507b0));
          uVar4 = __fb(__asf(uVar4) + __asf(uRam00d507b4));
          playSound((uintptr_t)iRam00d507b8, uRam00d507bc, uVar4, 3);
        }
      }
    }
  }
  return;
}

// ---- tick @ 00d507c0  (_ZN11ClientActor4tickEv)
void ClientActor::tick() {
  uint8_t uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  FnPtr_t pcVar8;
  uint8_t auStack_20 [12];

  piVar6 = (int *)fld_0x90_u32();
  if (piVar6 != (int *)0x0) {
    iVar2 = ((FnPtr_t)(*(void **)(*piVar6 + 0x10)))(piVar6);
    if (iVar2 != 0) {
      uVar4 = this->getPortalTransferTime();
      if ((char)fld_0x28_u32() == '\0') {
        iVar2 = fld_0xd4_u32();
        if (0 < iVar2) {
          iVar2 = iVar2 + -4;
          fld_0xd4_u32() = iVar2;
        }
        if (iVar2 < 0) {
          fld_0xd4_u32() = 0;
        }
      }
      else {
        uVar5 = fld_0xd4_u32() + 1;
        fld_0xd4_u32() = uVar5;
        if ((((((int)uVar5 >> 0x1f) - ((int)uVar4 >> 0x1f)) + (uint)(uVar4 <= uVar5) & 0xff) != 0)
           && (fld_0x38_u32() == 0 && fld_0x3c_u32() == 0)) {
          fld_0xd4_u32() = uVar4;
          iVar2 = this->getPortalCooldown();
          fld_0xd0_u32() = iVar2;
          pcVar8 = *(FnPtr_t *)(fld_0x0_u32() + 0x60);
          iVar2 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 0xac)))();
          (*pcVar8)(this,iVar2 == 0);
        }
        fld_0xa_u32() = 0;
      }
      if (0 < fld_0xd0_u32()) {
        fld_0xd0_u32() = fld_0xd0_u32() + -1;
      }
      updateFireBurning();
    }
    if ((fld_0xbc_u32() != 0) && (*(char *)((int)((uintptr_t)this + ((0x31) * 4))) == '\0')) {
      stub_ScopedPerfSampler_ScopedPerfSampler(auStack_20, (uintptr_t)iRam00d50aa0, (uintptr_t)iRam00d50aa4, (uintptr_t)iRam00d50aa8, 0x1c1);
      iVar2 = __dynamic_cast(this,*(uint32_t *)((uintptr_t)iRam00d50aac),
                             *(uint32_t *)((uintptr_t)iRam00d50ab0),0);
      if ((iVar2 == 0) || (iVar2 = stub_NavigationPath_noPath(fld_0xbc_u32()), iVar2 == 0)) {
        stub_NavigationPath_clearMoveForward(fld_0xbc_u32());
      }
      stub_ScopedPerfSampler_ScopedPerfSampler(auStack_20);
    }
    if ((int *)fld_0xa8_u32() != 0) {
      ((FnPtr_t)(*(void **)(*(int *)fld_0xa8_u32() + 0xc)))();
      ((FnPtr_t)(*(void **)(*(int *)fld_0xa8_u32() + 0x50)))();
      ((FnPtr_t)(*(void **)(*(int *)fld_0xa8_u32() + 0x3c)))((int *)fld_0xa8_u32(),0);
    }
    if (*(char *)((int)((uintptr_t)this + ((0xc1) * 4))) != '\0') {
      updateSunHurt();
    }
    if (*(char *)((int)((uintptr_t)this + ((0x31) * 4))) == '\0') {
      if (fld_0xc4_u32() < 1) {
        if (fld_0xc4_u32() == 0) {
          fld_0xc4_u32() = -1;
          *(uint8_t *)(fld_0xa8_u32() + 5) = 0;
        }
      }
      else {
        fld_0xc4_u32() = 0;
        *(uint8_t *)(fld_0xa8_u32() + 5) = 1;
      }
    }
    if ((int *)fld_0xb0_u32() != 0) {
      ((FnPtr_t)(*(void **)(*(int *)fld_0xb0_u32() + 0xc)))();
    }
    if (fld_0x70_u32() != 0) {
      stub_ActorBody_tick();
    }
    iVar2 = fld_0xac_u32();
    if (iVar2 != 0) {
      *(uint32_t *)(iVar2 + 0x14) = *(uint32_t *)(iVar2 + 0x10);
      *(uint32_t *)(iVar2 + 0x20) = *(uint32_t *)(iVar2 + 0x1c);
    }
    if ((fld_0x48_u32() != 0 || fld_0x4c_u32() != 0) &&
       (((piVar6 = (int *)getToAttackTarget(), piVar6 == (int *)0x0 ||
         (iVar2 = ((FnPtr_t)(*(void **)(*piVar6 + 0xb4)))(), iVar2 != 0)) || (-1 < piVar6[6])))) {
      fld_0x48_u32() = 0;
      fld_0x4c_u32() = 0;
    }
    if ((fld_0x50_u32() != 0 || fld_0x54_u32() != 0) &&
       (((piVar6 = (int *)getBeHurtTarget(), piVar6 == (int *)0x0 ||
         (iVar2 = ((FnPtr_t)(*(void **)(*piVar6 + 0xb4)))(), iVar2 != 0)) || (-1 < piVar6[6])))) {
      fld_0x50_u32() = 0;
      fld_0x54_u32() = 0;
    }
    if ((fld_0xbc_u32() != 0) && (*(char *)((int)((uintptr_t)this + ((0x31) * 4))) == '\0')) {
      iVar2 = stub_NavigationPath_noPath(fld_0xbc_u32());
      if (iVar2 != 0) {
        stub_NavigationPath_clearPathEntity(fld_0xbc_u32());
        this->setCanControl((bool)(1));
      }
      stub_ScopedPerfSampler_ScopedPerfSampler(auStack_20, (uintptr_t)iRam00d50ab4, (uintptr_t)iRam00d50ab8, (uintptr_t)iRam00d50abc, 0x1fb);
      stub_NavigationPath_tick(fld_0xbc_u32());
      stub_ScopedPerfSampler_ScopedPerfSampler(auStack_20);
    }
    if ((((char)fld_0xe8_u32() == '\0') && (iVar2 = isInWater(), iVar2 != 0)) &&
       (iVar2 = this->isDead(), iVar2 == 0)) {
      this->onEnterWater();
    }
    uVar1 = isInWater();
    fld_0x3a_u32() = uVar1;
    piVar6 = (int *)fld_0x12c_u32();
    piVar7 = (int *)(((uintptr_t)this + ((0x49) * 4)));
    while (piVar3 = piVar6, piVar7 != piVar6) {
      while (iVar2 = piVar3[6], piVar3[6] = iVar2 + 1, iVar2 + 1 < 0xd) {
        piVar3 = (int *)stub_func_0x0185ead8(piVar3);
        if (piVar7 == piVar3) {
          return;
        }
      }
      piVar6 = (int *)stub_func_0x0185ead8(piVar3);
      stub_func_0x0185eda4(piVar3,piVar7);
      ::operator delete((void *)0);
      fld_0x134_u32() = fld_0x134_u32() + -1;
    }
  }
  return;
}

// ---- playSound @ 00d50ac0  (_ZN11ClientActor9playSoundEPKc11GSOUND_TYPE)
void ClientActor::playSound(uintptr_t p1, uintptr_t v2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_v2 = (uintptr_t)v2;
  uint32_t uVar1;
  int *piVar2;

  if (((__b_p1 != 0) && (__fldd((uintptr_t)__b_p1, 0) != '\0')) &&
     (piVar2 = __ptr<int *>(fld_0x90_u32()), piVar2 != (int *)0x0)) {
    uVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x20)))(piVar2);
    stub_EffectManager_playSoundAtActor_2(uVar1, this, __b_p1, __b_v2, v3);
  }
  return;
}

// ---- fall @ 00d50af0  (_ZN11ClientActor4fallEf)
void ClientActor::fall(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int *piVar6;
  FnPtr_t pcVar7;
  int *piVar8;

  uVar1 = __fb(__asf(__v_f1) / __asf(uRam00d50da8));
  piVar8 = *(int **)((uintptr_t)iRam00d50dac);
  if (((*piVar8 == 0) || (*(int *)(*piVar8 + 0x18) == 0)) ||
     (iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this), iVar2 != 5)) {
    uVar5 = 0x3f800000;
  }
  else {
    uVar5 = stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(*piVar8 + 0x18), 8);
  }
  iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
  if ((iVar2 == 5) && (iVar2 = (__asf(uVar1) > __asf(uRam00d50db0)), iVar2 != 0)) {
    uVar4 = this->getFallHurtRate();
    uVar1 = __fb(__asf(uVar1) * __asf(uVar4));
    iVar2 = get_lua_const();
    uVar1 = __fb(__asf(uVar1) - __asf(*(uint32_t *)(iVar2 + 0xa8)));
    uVar4 = this->getFallHurtSubtract();
    uVar1 = __fb(__asf(uVar1) - __asf(uVar4));
    iVar2 = get_lua_const();
    uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar2 + 0x24)));
    uVar1 = __fb(__asf(uVar1) * __asf(uVar4));
    iVar2 = get_lua_const();
    uVar1 = __fb(__asf(uVar1) + __asf(*(uint32_t *)(iVar2 + 0xac)));
    uVar1 = __fb(__asf(uVar1) * __asf(uVar5));
  }
  else {
    uVar4 = this->getFallHurtRate();
    uVar1 = __fb(__asf(uVar1) * __asf(uVar4));
    iVar2 = get_lua_const();
    uVar1 = __fb(__asf(uVar1) - __asf(*(uint32_t *)(iVar2 + 0xa8)));
    uVar4 = this->getFallHurtSubtract();
    uVar1 = __fb(__asf(uVar1) - __asf(uVar4));
    iVar2 = get_lua_const();
    uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar2 + 0x24)));
    uVar1 = __fb(__asf(uVar1) * __asf(uVar4));
    uVar1 = __fb(__asf(uVar1) * __asf(uVar5));
  }
  iVar2 = (__asf(uVar1) > __asf(0));
  if (iVar2 == 0) {
    return;
  }
  iVar2 = this->needWalkEffects();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = (__asf(uVar1) > __asf(0x40800000));
  if (iVar2 == 0) {
    playSound((uintptr_t)iRam00d50db4, 0x3f800000, 0x3f800000, 3);
  }
  else {
    playSound((uintptr_t)iRam00d50dbc, 0x3f800000, 0x3f800000, 3);
  }
  iVar2 = fld_0xa8_u32();
  if (iVar2 == 0) {
    piVar6 = (int *)fld_0x90_u32();
    if (piVar6 == (int *)0x0) goto LAB_00d50cb2;
    pcVar7 = *(FnPtr_t *)(*piVar6 + 0x3c);
    uVar5 = 0;
LAB_00d50da2:
  }
  else {
    uVar5 = *(uint32_t *)(iVar2 + 0x44);
    piVar6 = (int *)fld_0x90_u32();
    iVar3 = *(int *)(iVar2 + 0x40) + -5;
    if (piVar6 == (int *)0x0) goto LAB_00d50cb2;
    pcVar7 = *(FnPtr_t *)(*piVar6 + 0x3c);
    __idiv(*(uint32_t *)(iVar2 + 0x3c), 100);
    iVar2 = __idiv(iVar3, 100);
    if (iVar3 + iVar2 * -100 < 0) goto LAB_00d50da2;
  }
  __idiv(uVar5, 100);
  iVar2 = (*pcVar7)(piVar6);
  if ((0 < iVar2) &&
     (iVar2 = stub_DefManager_getBlockDef(**(uint32_t **)((uintptr_t)iRam00d50db8), iVar2, 1),
     iVar2 != 0)) {
    playSound_2(this,iVar2 + 0xb8,3);
  }
LAB_00d50cb2:
  if ((*piVar8 != 0) && (*(int *)(*piVar8 + 0x18) != 0)) {
    iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
    uVar5 = stub_GameMakerManager_getRuleOptionVal(*(uint32_t *)(*piVar8 + 0x18), 0x2e);
    iVar3 = (__asf(uVar5) == __asf(0));
    if (iVar3 != 0) {
      if (iVar2 == 0) {
        return;
      }
      if (iVar2 - 3U < 3) {
        return;
      }
    }
  }
  attackedFromType(7, uVar1, 0);
  return;
}

// ---- playLoopSound @ 00d50dc0  (_ZN11ClientActor13playLoopSoundEPKcff)
void ClientActor::playLoopSound(uintptr_t p1, float f2, float f3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f2 = __fb(f2);
  uintptr_t __v_f3 = __fb(f3);
  uint32_t uVar1;
  int iVar2;
  int *piVar3;
  uint32_t uStack_2c;
  int iStack_28;
  uint32_t uStack_24;

  if ((((__b_p1 != 0) && (__fldd((uintptr_t)__b_p1, 0) != '\0')) &&
      (piVar3 = __ptr<int *>(fld_0x90_u32()), piVar3 != (int *)0x0)) &&
     (iVar2 = fld_0xa8_i32(), iVar2 != 0)) {
    uStack_2c = *(uint32_t *)(iVar2 + 0x3c);
    uStack_24 = *(uint32_t *)(iVar2 + 0x44);
    iStack_28 = *(int *)(iVar2 + 0x40) - *(int *)(iVar2 + 0x2c);
    uVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 0x20)))(piVar3);
    stub_EffectManager_playLoopSound(uVar1, &uStack_2c, __b_p1, __v_f2, __v_f3);
  }
  return;
}

// ---- soundEffectsFollowActorUpdate @ 00d50e28  (_ZN11ClientActor29soundEffectsFollowActorUpdateEv)
void ClientActor::soundEffectsFollowActorUpdate() {
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  int iVar8;
  int *piVar9;
  FnPtr_t pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint64_t uVar18;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar11 = fld_0x190_i32();
  do {
    if (iVar11 == ((uintptr_t)this + ((0x188) * 4))) {
      return;
    }
    iVar12 = iVar11 + 0x18;
    for (iVar15 = *(int *)(iVar11 + 0x20); iVar15 != iVar12; iVar15 = stub_func_0x0185ead8(iVar15)) {
      while (*(int **)(iVar15 + 0x14) != (int *)0x0) {
        uVar1 = ((FnPtr_t)(*(void **)(**(int **)(iVar15 + 0x14) + 8)))();
        uVar2 = ((FnPtr_t)(*(void **)(**(int **)(iVar15 + 0x14) + 0x20)))();
        if (((uVar2 ^ 1) & 0xff) <= uVar1) {
          iVar3 = fld_0xa8_i32();
          if (iVar3 != 0) {
            iVar8 = *(int *)(iVar3 + 0x6c);
            iVar13 = *(int *)(iVar3 + 0x70);
            iVar14 = *(int *)(iVar3 + 0x74);
            uVar4 = __fb(__asf(*(uint32_t *)(iVar3 + 0x78)) / __asf(uRam00d51004));
            piVar9 = *(int **)(iVar15 + 0x14);
            pcVar10 = *(FnPtr_t *)(*piVar9 + 0x34);
            uVar5 = __fb((float)(int32_t)__w32(*(int *)(iVar3 + 0x40) * 10 + iVar13 * -10));
            __fb(__asf(uVar4) * __asf(uVar5));
            iVar16 = ((int32_t)__asf(0));
            piVar17 = *(int **)((uintptr_t)iRam00d51008);
            uVar18 = __db((double)(int32_t)__w32((iVar13 * 10 + iVar16) - piVar17[1]));
            __db(__asd((uint64_t)CONCAT44((int)uVar18, (int)((uint64_t)uVar18 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d50ff8, uRam00d50ffc)));
            uVar5 = __fb((float)__asd(0));
            uVar6 = __fb((float)(int32_t)__w32(*(int *)(iVar3 + 0x44) * 10 + iVar14 * -10));
            __fb(__asf(uVar4) * __asf(uVar6));
            iVar16 = ((int32_t)__asf(0));
            uVar18 = __db((double)(int32_t)__w32((iVar16 + iVar14 * 10) - piVar17[2]));
            __db(__asd((uint64_t)CONCAT44((int)uVar18, (int)((uint64_t)uVar18 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d50ff8, uRam00d50ffc)));
            uVar6 = __fb((float)__asd(0));
            uVar7 = __fb((float)(int32_t)__w32(*(int *)(iVar3 + 0x3c) * 10 + iVar8 * -10));
            __fb(__asf(uVar4) * __asf(uVar7));
            iVar3 = ((int32_t)__asf(0));
            uVar18 = __db((double)(int32_t)__w32((iVar3 + iVar8 * 10) - *piVar17));
            __db(__asd((uint64_t)CONCAT44((int)uVar18, (int)((uint64_t)uVar18 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d50ff8, uRam00d50ffc)));
            uStack_34 = __fb((float)__asd(0));
            uStack_30 = uVar5;
            uStack_2c = uVar6;
            (*pcVar10)(piVar9);
          }
          break;
        }
        if (*(int **)(iVar15 + 0x14) != (int *)0x0) {
          ((FnPtr_t)(*(void **)(**(int **)(iVar15 + 0x14) + 4)))();
        }
        *(uint32_t *)(iVar15 + 0x14) = 0;
        iVar3 = stub_func_0x0185ead8(iVar15);
        iVar15 = stub_func_0x0185eda4(iVar15,iVar12);
        iVar16 = *(int *)(iVar15 + 0x10) + -0xc;
        if ((iVar16 != *(int *)((uintptr_t)iRam00d51000)) &&
           (iVar8 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar15 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), iVar8 < 1)) {
          stub_func_0x01871148(iVar16,&uStack_34);
        }
        ::operator delete((void *)iVar15);
        *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + -1;
        iVar15 = iVar3;
        if (iVar3 == iVar12) goto LAB_00d50ec8;
      }
    }
LAB_00d50ec8:
    iVar11 = stub_func_0x0185ead8(iVar11);
  } while( true );
}

// ---- update @ 00d51010  (_ZN11ClientActor6updateEf)
void ClientActor::update(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  uint32_t uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  int iVar9;
  int *piVar10;
  FnPtr_t pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint64_t uVar17;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  if (__ptr<int *>(fld_0xa8_u32()) != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x10)))();
  }
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_update(fld_0x70_i32(), __v_f1);
  }
  uVar1 = __fb(__asf(__v_f1) + __asf(fld_0x168_u32()));
  iVar2 = (__asf(uVar1) >= __asf(0x3f800000));
  if (iVar2 == 0) {
    fld_0x168_u32() = uVar1;
  }
  else {
    fld_0x168_u32() = 0;
    iVar12 = ((uintptr_t)this + ((0x170) * 4));
    for (iVar2 = fld_0x178_i32(); iVar2 != iVar12; iVar2 = stub_func_0x0185ead8(iVar2)) {
      while (*(int **)(iVar2 + 0x14) != (int *)0x0) {
        uVar3 = ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x14) + 8)))();
        uVar4 = ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x14) + 0x20)))();
        if (((uVar4 ^ 1) & 0xff) <= uVar3) {
          iVar5 = fld_0xa8_i32();
          if (iVar5 != 0) {
            iVar9 = *(int *)(iVar5 + 0x6c);
            iVar13 = *(int *)(iVar5 + 0x70);
            iVar14 = *(int *)(iVar5 + 0x74);
            uVar1 = __fb(__asf(*(uint32_t *)(iVar5 + 0x78)) / __asf(uRam00d51214));
            piVar10 = *(int **)(iVar2 + 0x14);
            pcVar11 = *(FnPtr_t *)(*piVar10 + 0x34);
            uVar6 = __fb((float)(int32_t)__w32(*(int *)(iVar5 + 0x40) * 10 + iVar13 * -10));
            __fb(__asf(uVar1) * __asf(uVar6));
            iVar15 = ((int32_t)__asf(0));
            piVar16 = *(int **)((uintptr_t)iRam00d51218);
            uVar17 = __db((double)(int32_t)__w32((iVar13 * 10 + iVar15) - piVar16[1]));
            __db(__asd((uint64_t)CONCAT44((int)uVar17, (int)((uint64_t)uVar17 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d51208, uRam00d5120c)));
            uVar6 = __fb((float)__asd(0));
            uVar7 = __fb((float)(int32_t)__w32(*(int *)(iVar5 + 0x44) * 10 + iVar14 * -10));
            __fb(__asf(uVar1) * __asf(uVar7));
            iVar15 = ((int32_t)__asf(0));
            uVar17 = __db((double)(int32_t)__w32((iVar14 * 10 + iVar15) - piVar16[2]));
            __db(__asd((uint64_t)CONCAT44((int)uVar17, (int)((uint64_t)uVar17 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d51208, uRam00d5120c)));
            uVar7 = __fb((float)__asd(0));
            uVar8 = __fb((float)(int32_t)__w32(*(int *)(iVar5 + 0x3c) * 10 + iVar9 * -10));
            __fb(__asf(uVar1) * __asf(uVar8));
            iVar5 = ((int32_t)__asf(0));
            uVar17 = __db((double)(int32_t)__w32((iVar5 + iVar9 * 10) - *piVar16));
            __db(__asd((uint64_t)CONCAT44((int)uVar17, (int)((uint64_t)uVar17 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d51208, uRam00d5120c)));
            uStack_34 = __fb((float)__asd(0));
            uStack_30 = uVar6;
            uStack_2c = uVar7;
            (*pcVar11)(piVar10);
          }
          break;
        }
        if (*(int **)(iVar2 + 0x14) != (int *)0x0) {
          ((FnPtr_t)(*(void **)(**(int **)(iVar2 + 0x14) + 4)))();
        }
        *(uint32_t *)(iVar2 + 0x14) = 0;
        iVar5 = stub_func_0x0185ead8(iVar2);
        iVar2 = stub_func_0x0185eda4(iVar2,iVar12);
        iVar15 = *(int *)(iVar2 + 0x10) + -0xc;
        if ((iVar15 != *(int *)((uintptr_t)iRam00d51210)) &&
           (iVar9 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar2 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), iVar9 < 1)) {
          stub_func_0x01871148(iVar15,&uStack_34);
        }
        ::operator delete((void *)iVar2);
        fld_0x180_i32() = fld_0x180_i32() + -1;
        iVar2 = iVar5;
        if (iVar5 == iVar12) goto LAB_00d510e4;
      }
    }
LAB_00d510e4:
    soundEffectsFollowActorUpdate();
  }
  return;
}

// ---- playParticles @ 00d51220  (_ZN11ClientActor13playParticlesEPKciPK6WCoordb)
void ClientActor::playParticles(uintptr_t p1, int n2, uintptr_t p3, bool b4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t uVar1;
  int iVar2;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  uint8_t auStack_120 [256];

  stub_func_0x00642448(auStack_120,(uintptr_t)iRam00d512d0,__b_p1);
  iVar2 = fld_0xa8_i32();
  if (iVar2 == 0) {
    iStack_128 = -1;
    iStack_12c = 0;
    iStack_124 = 0;
  }
  else {
    iStack_12c = *(int *)(iVar2 + 0x3c);
    iStack_128 = *(int *)(iVar2 + 0x40);
    iStack_124 = *(int *)(iVar2 + 0x44);
  }
  if (__b_p3 != 0) {
    iStack_12c = iStack_12c + __fldd((uintptr_t)__b_p3, 0);
    iStack_128 = iStack_128 + __fldd((uintptr_t)__b_p3, (1) * 4);
    iStack_124 = __fldd((uintptr_t)__b_p3, (2) * 4) + iStack_124;
  }
  if (__ptr<int *>(fld_0x90_u32()) != (int *)0x0) {
    uVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))();
    stub_EffectManager_playParticleEffect(uVar1, auStack_120, &iStack_12c, n2, 0, 0, b4, 0x10, 0, 0xffffffff, 0);
  }
  return;
}

// ---- playAvatarParticles @ 00d512d4  (_ZN11ClientActor19playAvatarParticlesEiiPK6WCoordb)
void ClientActor::playAvatarParticles(int n1, int n2, uintptr_t p3, bool b4, uintptr_t v5, uintptr_t v6, uintptr_t v7) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint8_t *puVar1;
  uint8_t *puVar2;
  uint8_t *puVar3;
  uint8_t *pbVar4;
  uint8_t bVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  int iVar9;
  int iVar10;
  uint8_t *pbVar11;
  uint8_t uStack00000000;
  uint8_t uStack0000010c;
  uint8_t abStack_7ffffffe [2147483610];

  iVar7 = iRam00d513c0;
  iVar6 = (uintptr_t)iRam00d513c0;
  pbVar11 = abStack_7ffffffe + (uintptr_t)iRam00d513c0;
  bVar5 = *(uint8_t *)((intptr_t)register0x00000054 + iRam00d513c0 + 0x334);
  iVar10 = fld_0xa8_i32();
  puVar1 = (uint8_t *)(((uintptr_t)&b4 + (uintptr_t)iRam00d513c0));
  if (iVar10 == 0) {
    *(uint32_t *)(((uintptr_t)&b4 + (uintptr_t)iRam00d513c0)) = 0;
    *(uint32_t *)(((uintptr_t)&v5 + (uintptr_t)iRam00d513c0)) = 0xffffffff;
    *(uint32_t *)(((uintptr_t)&v6 + (uintptr_t)iRam00d513c0)) = 0;
  }
  else {
    *(uint32_t *)(((uintptr_t)&b4 + (uintptr_t)iRam00d513c0)) = *(uint32_t *)(iVar10 + 0x3c);
    *(uint32_t *)(((uintptr_t)&v5 + (uintptr_t)iRam00d513c0)) = *(uint32_t *)(iVar10 + 0x40);
    *(uint32_t *)(((uintptr_t)&v6 + (uintptr_t)iRam00d513c0)) = *(uint32_t *)(iVar10 + 0x44);
  }
  if (__b_p3 != 0) {
    iVar9 = __fldd((uintptr_t)__b_p3, (1) * 4);
    *(int *)(((uintptr_t)&b4 + (uintptr_t)iRam00d513c0)) = *(int *)(((uintptr_t)&b4 + (uintptr_t)iRam00d513c0)) + __fldd((uintptr_t)__b_p3, 0);
    iVar10 = __fldd((uintptr_t)__b_p3, (2) * 4);
    *(int *)(((uintptr_t)&v5 + (uintptr_t)iRam00d513c0)) = *(int *)(((uintptr_t)&v5 + (uintptr_t)iRam00d513c0)) + iVar9;
    *(int *)(((uintptr_t)&v6 + (uintptr_t)iRam00d513c0)) = iVar10 + *(int *)(((uintptr_t)&v6 + (uintptr_t)iRam00d513c0));
  }
  if (fld_0x90_i32() != 0) {
    puVar2 = (uint8_t *)(((uintptr_t)&v7 + (uintptr_t)iRam00d513c0));
    stub_func_0x00642448(puVar2,(uintptr_t)iRam00d513c4,n1,n1);
    puVar3 = &uStack0000010c + iVar7;
    stub_func_0x0064240c(puVar3,0,0x200);
    uVar8 = ((ClientManager*)(uintptr_t)(**(uint32_t **)((uintptr_t)iRam00d513c8)))->getDataDir();
    *(uint32_t *)(abStack_7ffffffe + iVar6) = n1;
    stub_func_0x00642460(puVar3,0x200,(uintptr_t)iRam00d513cc,uVar8);
    uVar8 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))();
    pbVar11[0] = 0;
    pbVar11[1] = 0;
    pbVar11[2] = 0;
    pbVar11[3] = 0;
    pbVar4 = abStack_7ffffffe + iVar7 + 0x7fffffde;
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    *(uint *)(abStack_7ffffffe + iVar7 + 0x7fffffe2) = (uint)bVar5;
    pbVar4 = abStack_7ffffffe + iVar7 + 0x7fffffe6;
    pbVar4[0] = 0x10;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4 = abStack_7ffffffe + iVar7 + 0x7fffffea;
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4 = abStack_7ffffffe + iVar7 + 0x7fffffee;
    pbVar4[0] = 0xff;
    pbVar4[1] = 0xff;
    pbVar4[2] = 0xff;
    pbVar4[3] = 0xff;
    *(uint8_t **)(abStack_7ffffffe + iVar7 + 0x7ffffff2) = puVar3;
    stub_EffectManager_playParticleEffect(uVar8, puVar2, puVar1, n2);
  }
  return;
}

// ---- setAIMoveSpeed @ 00d513d0  (_ZN11ClientActor14setAIMoveSpeedEf)
void ClientActor::setAIMoveSpeed(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  fld_0xb8_u32() = __v_f1;
  return;
}

// ---- getAIMoveSpeed @ 00d513d8  (_ZN11ClientActor14getAIMoveSpeedEv)
uint32_t ClientActor::getAIMoveSpeed() {
  uint32_t uVar1;
  int iVar2;

  if (fld_0x98_i32() << 0x1d < 0) {
    uVar1 = fld_0xb8_u32();
    iVar2 = stub_LuaInterface_get_lua_const(**(uint32_t **)((uintptr_t)iRam00d51404));
    uVar1 = __fb(__asf(uVar1) * __asf(*(uint32_t *)(iVar2 + 0x30)));
  }
  else {
    uVar1 = fld_0xb8_u32();
  }
  return uVar1;
}

// ---- getSquareDistToPos @ 00d51408  (_ZN11ClientActor18getSquareDistToPosEddd)
void ClientActor::getSquareDistToPos(double d1, double d2, double d3, uintptr_t v4, uintptr_t v5, uintptr_t v6, uintptr_t v7) {
  uint64_t __v_d1 = __db(d1);
  uint64_t __v_d2 = __db(d2);
  uint64_t __v_d3 = __db(d3);
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint64_t uVar4;
  uint64_t uVar5;
  uint64_t uVar6;

  iVar3 = fld_0xa8_i32();
  uVar4 = __db((double)(int32_t)__w32(*(uint32_t *)(iVar3 + 0x3c)));
  uVar4 = __db(__asd((uint64_t)CONCAT44((int)((uint64_t)uVar4 >> 0x20), (int)uVar4)) - __asd((uint64_t)CONCAT44(__v_d3, __v_d2)));
  uVar1 = (uint32_t)((uint64_t)uVar4 >> 0x20);
  uVar5 = __db((double)(int32_t)__w32(*(uint32_t *)(iVar3 + 0x40)));
  uVar5 = __db(__asd((uint64_t)CONCAT44((int)((uint64_t)uVar5 >> 0x20), (int)uVar5)) - __asd((uint64_t)CONCAT44(v5, v4)));
  uVar2 = (uint32_t)((uint64_t)uVar5 >> 0x20);
  uVar6 = __db((double)(int32_t)__w32(*(uint32_t *)(iVar3 + 0x44)));
  uVar6 = __db(__asd((uint64_t)CONCAT44((int)((uint64_t)uVar6 >> 0x20), (int)uVar6)) - __asd((uint64_t)CONCAT44(v7, v6)));
  uVar4 = __db(__asd((uint64_t)CONCAT44((int)uVar4, uVar1)) * __asd((uint64_t)CONCAT44((int)uVar4, uVar1)));
  uVar5 = __db(__asd((uint64_t)CONCAT44((int)uVar5, uVar2)) * __asd((uint64_t)CONCAT44((int)uVar5, uVar2)));
  uVar4 = __db(__asd((uint64_t)CONCAT44((int)uVar4, (int)((uint64_t)uVar4 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar5, (int)((uint64_t)uVar5 >> 0x20))));
  uVar5 = __db(__asd((int)uVar6) * __asd((int)((uint64_t)uVar6 >> 0x20)));
  __db(__asd((uint64_t)CONCAT44((int)uVar4, (int)((uint64_t)uVar4 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar5, (int)((uint64_t)uVar5 >> 0x20))));
  return;
}

// ---- getSquareDistToActor @ 00d514a0  (_ZN11ClientActor20getSquareDistToActorEPS_)
uint32_t ClientActor::getSquareDistToActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint64_t uVar10;
  uint64_t uVar11;
  uint64_t uVar12;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;

  if ((((__b_p1 == 0) || (fld_0x94_i16() != *(short *)(__b_p1 + 0x94))) ||
      (iVar3 = fld_0xa8_i32(), iVar3 == 0)) ||
     (iVar7 = *(int *)(__b_p1 + 0xa8), iVar7 == 0)) {
    uVar1 = uRam00d515b8;
  }
  else {
    iVar8 = *(int *)(iVar3 + 0x3c);
    iVar9 = *(int *)(iVar3 + 0x40);
    iVar4 = *(int *)(iVar3 + 0x44);
    iVar5 = *(int *)(iVar7 + 0x3c);
    iVar6 = *(int *)(iVar7 + 0x44);
    iVar3 = *(int *)(iVar7 + 0x40);
    iVar7 = __dynamic_cast(__b_p1,*(uint32_t *)((uintptr_t)iRam00d515c0),
                           *(uint32_t *)((uintptr_t)iRam00d515c4),0);
    if (iVar7 != 0) {
      iStack_4c = -1;
      iStack_48 = -1;
      iStack_44 = -1;
      stub_ActorVehicleAssemble_intersect_2(iVar7, this, &iStack_4c, &iStack_48, &iStack_44);
      if (((-1 < iStack_4c) && (-1 < iStack_48)) && (-1 < iStack_44)) {
        stub_ActorVehicleAssemble_convertWcoord_2(&iStack_40, iVar7, iStack_4c, iStack_48, iStack_44, 0);
        iVar3 = iStack_3c;
        iVar6 = iStack_38;
        iVar5 = iStack_40;
      }
    }
    uVar10 = __db((double)(int32_t)__w32(iVar8 - iVar5));
    uVar1 = (uint32_t)((uint64_t)uVar10 >> 0x20);
    uVar11 = __db((double)(int32_t)__w32(iVar9 - iVar3));
    uVar2 = (uint32_t)((uint64_t)uVar11 >> 0x20);
    uVar12 = __db((double)(int32_t)__w32(iVar4 - iVar6));
    uVar10 = __db(__asd((uint64_t)CONCAT44((int)uVar10, uVar1)) * __asd((uint64_t)CONCAT44((int)uVar10, uVar1)));
    uVar11 = __db(__asd((uint64_t)CONCAT44((int)uVar11, uVar2)) * __asd((uint64_t)CONCAT44((int)uVar11, uVar2)));
    uVar10 = __db(__asd((uint64_t)CONCAT44((int)uVar10, (int)((uint64_t)uVar10 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar11, (int)((uint64_t)uVar11 >> 0x20))));
    uVar11 = __db(__asd((int)uVar12) * __asd((int)((uint64_t)uVar12 >> 0x20)));
    uVar1 = __db(__asd((uint64_t)CONCAT44((int)uVar10, (int)((uint64_t)uVar10 >> 0x20))) + __asd((uint64_t)CONCAT44((int)uVar11, (int)((uint64_t)uVar11 >> 0x20))));
  }
  return uVar1;
}

// ---- getEyeHeight @ 00d515c8  (_ZN11ClientActor12getEyeHeightEv)
uint32_t ClientActor::getEyeHeight() {
  uint32_t uVar1;
  int iVar2;

  if (fld_0xa8_i32() == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(fld_0xa8_i32() + 0x28);
    uVar1 = __idiv(iVar2 * 0x50, 100);
  }
  return uVar1;
}

// ---- isBurning @ 00d515e8  (_ZN11ClientActor9isBurningEv)
uint32_t ClientActor::isBurning() {
  return 0;
}

// ---- setFire @ 00d515ec  (_ZN11ClientActor7setFireEiii)
void ClientActor::setFire(int n1, int n2, int n3) {
  return;
}

// ---- getPathHideRange @ 00d515f0  (_ZN11ClientActor16getPathHideRangeEv)
int ClientActor::getPathHideRange() {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;

  iVar1 = 3;
  if (fld_0x48_i32() != 0 || fld_0x4c_i32() != 0) {
    iVar1 = fld_0xb0_i32();
    if (iVar1 == 0) {
      iVar1 = -1;
    }
    else if (fld_0xc8_i32() == 1) {
      uVar3 = *(uint32_t *)(iVar1 + 8);
      uVar2 = stub_ActorAttrib_getMaxHP(iVar1);
      uVar2 = __fb(__asf(uVar2) * __asf(uRam00d51648));
      __fb(__asf(uVar3) - __asf(uVar2));
      iVar1 = ((int32_t)__asf(0));
      iVar1 = (iVar1 - 8U & (int)~(iVar1 - 8U) >> 0x1f) + 3;
    }
    else {
      iVar1 = ((int32_t)__asf(*(uint32_t *)(iVar1 + 8)));
      iVar1 = iVar1 + 2;
    }
  }
  return iVar1;
}

// ---- isPotionApplicable @ 00d5164c  (_ZN11ClientActor18isPotionApplicableEi)
uint32_t ClientActor::isPotionApplicable(int n1) {
  return 1;
}

// ---- dropItem @ 00d51650  (_ZN11ClientActor8dropItemEii)
void ClientActor::dropItem(int n1, int n2) {
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  if (((n1 != 0) && (iVar3 = fld_0xa8_i32(), iVar3 != 0)) &&
     (fld_0x90_i32() != 0)) {
    iStack_2c = *(int *)(iVar3 + 0x3c);
    iStack_24 = *(int *)(iVar3 + 0x44);
    iStack_28 = *(int *)(iVar3 + 0x40) + *(int *)(iVar3 + 0x28) / 2;
    iVar3 = GenRandomInt(0x96);
    iVar1 = GenRandomInt(0x96);
    iStack_2c = (iVar3 - iVar1) + iStack_2c;
    iVar3 = GenRandomInt(0x96);
    iVar1 = GenRandomInt(0x96);
    iStack_24 = (iVar3 - iVar1) + iStack_24;
    uVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
    stub_ClientActorMgr_spawnItem(uVar2, &iStack_2c, n1, n2, 0);
  }
  return;
}

// ---- dropSpecialLetterItem @ 00d516e8  (_ZN11ClientActor21dropSpecialLetterItemEiiSs)
void ClientActor::dropSpecialLetterItem(int n1, int n2, uint64_t o3) {
  uintptr_t __b_o3 = (uintptr_t)o3;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint8_t auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (((n1 != 0) && (iVar3 = fld_0xa8_i32(), iVar3 != 0)) &&
     (fld_0x90_i32() != 0)) {
    iStack_34 = *(int *)(iVar3 + 0x3c);
    iStack_2c = *(int *)(iVar3 + 0x44);
    iStack_30 = *(int *)(iVar3 + 0x40) + *(int *)(iVar3 + 0x28) / 2;
    iVar3 = GenRandomInt(0x96);
    iVar1 = GenRandomInt(0x96);
    iStack_34 = (iVar3 - iVar1) + iStack_34;
    iVar3 = GenRandomInt(0x96);
    iVar1 = GenRandomInt(0x96);
    iStack_2c = (iVar3 - iVar1) + iStack_2c;
    uVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
    stub_func_0x01871e10(&iStack_38,__b_o3);
    ((ClientActorMgr*)(uintptr_t)(uVar2))->spawnSpecialLetterItem((uintptr_t)(&iStack_34),(int)(n1),(int)(n2),(int)(0),(uint64_t)(&iStack_38));
    if ((iStack_38 + -0xc != *(int *)((uintptr_t)iRam00d517d4)) &&
       (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_38 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(iStack_38 + -0xc,auStack_3c);
    }
  }
  return;
}

// ---- dropItem @ 00d517dc  (_ZN11ClientActor8dropItemEP12BackPackGrid)
void ClientActor::dropItem(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  if ((((__b_p1 != 0) && (iVar1 = ((BackPackGrid*)(uintptr_t)(__b_p1))->isEmpty(), iVar1 == 0)) &&
      (iVar1 = fld_0xa8_i32(), iVar1 != 0)) && (fld_0x90_i32() != 0)) {
    iStack_2c = *(int *)(iVar1 + 0x3c);
    iStack_24 = *(int *)(iVar1 + 0x44);
    iStack_28 = *(int *)(iVar1 + 0x40) + *(int *)(iVar1 + 0x28) / 2;
    iVar1 = GenRandomInt(0x96);
    iVar2 = GenRandomInt(0x96);
    iStack_2c = (iVar1 - iVar2) + iStack_2c;
    iVar1 = GenRandomInt(0x96);
    iVar2 = GenRandomInt(0x96);
    iStack_24 = (iVar1 - iVar2) + iStack_24;
    uVar3 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
    stub_ClientActorMgr_spawnItem_2(uVar3, &iStack_2c, __b_p1, 0);
  }
  return;
}

// ---- dropItemToward @ 00d51874  (_ZN11ClientActor14dropItemTowardEP12BackPackGridPS_)
void ClientActor::dropItemToward(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  int iVar4;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  if ((((__b_p1 != 0) && (iVar1 = ((BackPackGrid*)(uintptr_t)(__b_p1))->isEmpty(), iVar1 == 0)) &&
      (iVar1 = fld_0xa8_i32(), iVar1 != 0)) && (fld_0x90_i32() != 0)) {
    iStack_24 = *(int *)(iVar1 + 0x3c);
    iStack_1c = *(int *)(iVar1 + 0x44);
    iStack_20 = *(int *)(iVar1 + 0x40) + *(int *)(iVar1 + 0x28) / 2;
    piVar2 = (int *)((ClientActor *)(uintptr_t)(__b_p2))->getPosition();
    iVar1 = *piVar2 - iStack_24;
    iVar4 = piVar2[2] - iStack_1c;
    if (iVar1 < 0) {
      iVar1 = GenRandomInt(-iVar1);
      iStack_24 = iStack_24 - iVar1;
    }
    else {
      iVar1 = GenRandomInt(iVar1);
      iStack_24 = iVar1 + iStack_24;
    }
    if (iVar4 < 0) {
      iVar1 = GenRandomInt(-iVar4);
      iStack_1c = iStack_1c - iVar1;
    }
    else {
      iVar1 = GenRandomInt(iVar4);
      iStack_1c = iVar1 + iStack_1c;
    }
    uVar3 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
    stub_ClientActorMgr_spawnItem_2(uVar3, &iStack_24, __b_p1, 0);
  }
  return;
}

// ---- getRidingActor @ 00d51920  (_ZN11ClientActor14getRidingActorEv)
uint32_t ClientActor::getRidingActor() {
  uint32_t uVar1;
  int *piVar2;
  uint64_t uVar3;

  if ((fld_0x38_i32() == 0 && fld_0x3c_i32() == 0) ||
     (piVar2 = __ptr<int *>(fld_0x90_u32()), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0xa8)))(piVar2);
    uVar1 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), fld_0x38_u32(), fld_0x3c_u32());
  }
  return uVar1;
}

// ---- getBindingActor @ 00d5194c  (_ZN11ClientActor15getBindingActorEv)
uint32_t ClientActor::getBindingActor() {
  uint32_t uVar1;
  uint64_t uVar2;

  if ((fld_0xf0_i32() == 0 && fld_0xf4_i32() == 0) ||
     (__ptr<int *>(fld_0x90_u32()) == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0xa8)))();
    uVar1 = stub_ClientActorMgr_findActorByWID((int)uVar2, (int)((uint64_t)uVar2 >> 0x20), fld_0xf0_i32(), fld_0xf4_u32());
  }
  return uVar1;
}

// ---- setBindChildren @ 00d51978  (_ZN11ClientActor15setBindChildrenExb)
void ClientActor::setBindChildren(int64_t v1, bool b2, uintptr_t v3, uintptr_t v4) {
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;

  if (v4 != '\0') {
    piVar1 = __ptr<int *>(fld_0x104_u32());
    piVar6 = __ptr<int *>(fld_0x108_u32());
    if (piVar1 == piVar6) {
      return;
    }
    if ((*piVar1 != b2) || (piVar1[1] != v3)) {
      piVar3 = piVar1 + 2;
      do {
        piVar1 = piVar3;
        if (piVar1 == piVar6) {
          return;
        }
        piVar3 = piVar1 + 2;
      } while ((*piVar1 != b2) || (piVar1[1] != v3));
    }
    if ((piVar1 + 2 != piVar6) && ((intptr_t)piVar6 - (intptr_t)(piVar1 + 2) >> 3 != 0)) {
      stub_func_0x006424e4();
      piVar6 = __ptr<int *>(fld_0x108_u32());
    }
    __pfldw<int *>(fld_0x108_u32()) = piVar6 + -2;
    return;
  }
  piVar1 = __ptr<int *>(fld_0x108_u32());
  if (piVar1 != __ptr<int *>(fld_0x10c_u32())) {
    iVar5 = 0;
    if (piVar1 != (int *)0x0) {
      *piVar1 = b2;
      piVar1[1] = v3;
      iVar5 = fld_0x108_i32();
    }
    fld_0x108_i32() = iVar5 + 8;
    return;
  }
  piVar6 = __ptr<int *>(fld_0x104_u32());
  iVar5 = (intptr_t)piVar1 - (intptr_t)piVar6;
  uVar2 = iVar5 >> 3;
  if (uVar2 == 0) {
    iVar9 = 8;
  }
  else {
    uVar7 = uVar2 * 2;
    if (uVar7 < uVar2) {
      iVar9 = -8;
    }
    else {
      iVar9 = -8;
      if (uVar7 <= uRam00d51af0) {
        iVar9 = uVar2 << 4;
        piVar8 = (int *)&SupervisorCall;
        piVar3 = (int *)0x0;
        if (uVar7 == 0) goto LAB_00d51a50;
      }
    }
  }
  piVar3 = (int *)(uintptr_t)::operator new(iVar9);
  piVar6 = __ptr<int *>(fld_0x104_u32());
  piVar1 = __ptr<int *>(fld_0x108_u32());
  piVar8 = piVar3 + 2;
  iVar5 = (intptr_t)piVar1 - (intptr_t)piVar6;
LAB_00d51a50:
  piVar4 = (int *)((intptr_t)piVar3 + iVar5);
  if (piVar4 != (int *)0x0) {
    piVar4[1] = v3;
    *piVar4 = b2;
    piVar6 = __ptr<int *>(fld_0x104_u32());
    piVar1 = __ptr<int *>(fld_0x108_u32());
  }
  if (piVar1 != piVar6) {
    piVar8 = piVar3;
    piVar4 = piVar6;
    do {
      iVar5 = piVar4[1];
      if (piVar8 != (int *)0x0) {
        *piVar8 = *piVar4;
        piVar8[1] = iVar5;
      }
      piVar4 = piVar4 + 2;
      piVar8 = piVar8 + 2;
    } while (piVar1 != piVar4);
    piVar8 = piVar6 + 2;
    piVar6 = __ptr<int *>(fld_0x104_u32());
    piVar8 = (int *)(((intptr_t)piVar1 - (intptr_t)piVar8 & 0xfffffff8U) + 0x10 + (intptr_t)piVar3);
  }
  if (piVar6 != (int *)0x0) {
    ::operator delete((void *)piVar6);
  }
  __pfldw<int *>(fld_0x104_u32()) = piVar3;
  __pfldw<int *>(fld_0x108_u32()) = piVar8;
  fld_0x10c_i32() = (intptr_t)piVar3 + iVar9;
  return;
}

// ---- setRidingActor @ 00d51af4  (_ZN11ClientActor14setRidingActorEPS_)
void ClientActor::setRidingActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(__b_p1 + 0xe0);
    uVar2 = *(uint32_t *)(__b_p1 + 0xe4);
  }
  fld_0x38_u32() = uVar1;
  fld_0x3c_u32() = uVar2;
  return;
}

// ---- findRiddenIndex @ 00d51b0c  (_ZN11ClientActor15findRiddenIndexEPS_)
int ClientActor::findRiddenIndex(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint64_t uVar3;

  if ((__b_p1 != 0) && (iVar1 = this->getNumRiddenPos(), 0 < iVar1)) {
    iVar2 = 0;
    do {
      uVar3 = this->getRiddenByActorID((int)(iVar2));
      if ((*(int *)(__b_p1 + 0xe0) == (int)uVar3) &&
         (*(int *)(__b_p1 + 0xe4) == (int)((uint64_t)uVar3 >> 0x20))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar1);
  }
  return -1;
}

// ---- canClearRidden @ 00d51b60  (_ZN11ClientActor14canClearRiddenEPS_b)
uint32_t ClientActor::canClearRidden(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return 1;
}

// ---- clearRiddenActor @ 00d51b64  (_ZN11ClientActor16clearRiddenActorEPS_)
void ClientActor::clearRiddenActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  iVar1 = findRiddenIndex();
  if (-1 < iVar1) {
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x200)))(this,0);
  }
  return;
}

// ---- clearRiddenActor @ 00d51b80  (_ZN11ClientActor16clearRiddenActorEv)
void ClientActor::clearRiddenActor(uintptr_t v1, uintptr_t v2, uintptr_t v3) {
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = this->getNumRiddenPos();
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      iVar3 = iVar2 + 1;
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x200)))(this,0,iVar2,*(FnPtr_t *)(fld_0x0_u32() + 0x200),v3);
      iVar2 = iVar3;
    } while (iVar3 != iVar1);
  }
  return;
}

// ---- getRiddenByActor @ 00d51bb0  (_ZN11ClientActor16getRiddenByActorEi)
uint32_t ClientActor::getRiddenByActor(int n1) {
  uint32_t uVar1;
  int64_t lVar2;
  uint64_t uVar3;

  lVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x1fc)))();
  if ((lVar2 == 0) || ((int *)fld_0x90_u32() == 0)) {
    uVar1 = 0;
  }
  else {
    uVar3 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 0xa8)))();
    uVar1 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), (int)lVar2, (int)((uint64_t)lVar2 >> 0x20));
  }
  return uVar1;
}

// ---- findEmptyRiddenIndex @ 00d51be8  (_ZN11ClientActor20findEmptyRiddenIndexEi)
int ClientActor::findEmptyRiddenIndex(int n1) {
  int iVar1;
  int iVar2;

  iVar1 = this->getNumRiddenPos();
  if (((iVar1 <= n1) || (n1 < 0)) ||
     (iVar2 = getRiddenByActor(n1), iVar2 != 0)) {
    n1 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = getRiddenByActor(n1);
        if (iVar2 == 0) goto LAB_00d51c26;
        n1 = n1 + 1;
      } while (n1 != iVar1);
    }
    n1 = -1;
  }
LAB_00d51c26:
  return n1;
}

// ---- getRiddenByActorID @ 00d51c3c  (_ZN11ClientActor18getRiddenByActorIDEi)
uint64_t ClientActor::getRiddenByActorID(int n1) {
  return fld_0x40_u32();
}

// ---- setRiddenByActor @ 00d51c44  (_ZN11ClientActor16setRiddenByActorEPS_i)
void ClientActor::setRiddenByActor(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(__b_p1 + 0xe0);
    uVar2 = *(uint32_t *)(__b_p1 + 0xe4);
  }
  fld_0x40_u32() = uVar1;
  fld_0x44_u32() = uVar2;
  return;
}

// ---- getRiddenBindPos @ 00d51c60  (_ZN11ClientActor16getRiddenBindPosEPS_)
uint32_t * ClientActor::getRiddenBindPos(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  uint64_t uVar11;

  if (((*(int *)(__b_p1 + 0x70) == 0) || (iVar1 = stub_ActorBody_getEntity(*(uint32_t *)(uintptr_t)(__b_p1 + 0x70)), iVar1 == 0)) ||
     (iVar1 = ((ActorBody*)(uintptr_t)(*(uint32_t *)(__b_p1 + 0x70)))->getEntity(), *(int *)(iVar1 + 0x184) == 0))
  {
    iVar1 = *(int *)(__b_p1 + 0xa8);
    if (iVar1 == 0) {
      uVar9 = 0;
      uVar10 = 0;
      uVar2 = uRam00d51da8;
    }
    else {
      iVar5 = *(int *)(iVar1 + 0x6c);
      iVar6 = *(int *)(iVar1 + 0x70);
      iVar7 = *(int *)(iVar1 + 0x74);
      uVar2 = __fb(__asf(*(uint32_t *)(iVar1 + 0x78)) / __asf(uRam00d51da0));
      uVar10 = __fb((float)(int32_t)__w32(*(int *)(iVar1 + 0x3c) * 10 + iVar5 * -10));
      __fb(__asf(uVar2) * __asf(uVar10));
      iVar3 = ((int32_t)__asf(0));
      piVar8 = *(int **)((uintptr_t)iRam00d51da4);
      uVar11 = __db((double)(int32_t)__w32((iVar5 * 10 + iVar3) - *piVar8));
      __db(__asd((uint64_t)CONCAT44((int)uVar11, (int)((uint64_t)uVar11 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d51d98, uRam00d51d9c)));
      uVar10 = __fb((float)__asd(0));
      uVar9 = __fb((float)(int32_t)__w32(*(int *)(iVar1 + 0x44) * 10 + iVar7 * -10));
      __fb(__asf(uVar2) * __asf(uVar9));
      iVar3 = ((int32_t)__asf(0));
      uVar11 = __db((double)(int32_t)__w32((iVar3 + iVar7 * 10) - piVar8[2]));
      __db(__asd((uint64_t)CONCAT44((int)uVar11, (int)((uint64_t)uVar11 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d51d98, uRam00d51d9c)));
      uVar9 = __fb((float)__asd(0));
      uVar4 = __fb((float)(int32_t)__w32(*(int *)(iVar1 + 0x40) * 10 + iVar6 * -10));
      __fb(__asf(uVar2) * __asf(uVar4));
      iVar3 = ((int32_t)__asf(0));
      uVar11 = __db((double)(int32_t)__w32((iVar6 * 10 + iVar3) - piVar8[1]));
      __db(__asd((uint64_t)CONCAT44((int)uVar11, (int)((uint64_t)uVar11 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d51d98, uRam00d51d9c)));
      uVar2 = __fb((float)__asd(0));
      uVar4 = __fb((float)(int32_t)__w32(*(uint32_t *)(iVar1 + 0x2c)));
      uVar2 = __fb(__asf(uVar2) - __asf(uVar4));
    }
    fld_0x0_u32() = uVar10;
    fld_0x4_u32() = uVar2;
    fld_0x8_u32() = uVar9;
  }
  else {
    stub_ActorBody_getBindPointPos(this, *(uint32_t *)(__b_p1 + 0x70), 200, 0);
  }
  return (uint32_t *)(this);
}

// ---- getRiddenBindRot @ 00d51db0  (_ZN11ClientActor16getRiddenBindRotEPS_RN4Ogre10QuaternionE)
uint32_t ClientActor::getRiddenBindRot(uintptr_t p1, uintptr_t p2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  return 0;
}

// ---- getOnRailState @ 00d51db4  (_ZN11ClientActor14getOnRailStateER6WCoordRiRfS2_)
uint32_t ClientActor::getOnRailState(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __v_p3 = __fb(p3);
  return 0;
}

// ---- getCarriedActor @ 00d51db8  (_ZN11ClientActor15getCarriedActorEv)
uint32_t ClientActor::getCarriedActor() {
  uint32_t uVar1;
  int *piVar2;
  uint64_t uVar3;

  if ((fld_0x68_i32() == 0 && fld_0x6c_i32() == 0) ||
     (piVar2 = __ptr<int *>(fld_0x90_u32()), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0xa8)))(piVar2);
    uVar1 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), fld_0x68_u32(), fld_0x6c_u32());
  }
  return uVar1;
}

// ---- setCarriedActor @ 00d51de4  (_ZN11ClientActor15setCarriedActorEPS_)
void ClientActor::setCarriedActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(__b_p1 + 0xe0);
    uVar2 = *(uint32_t *)(__b_p1 + 0xe4);
  }
  fld_0x68_u32() = uVar1;
  fld_0x6c_u32() = uVar2;
  return;
}

// ---- getCarringActor @ 00d51dfc  (_ZN11ClientActor15getCarringActorEv)
uint32_t ClientActor::getCarringActor() {
  uint32_t uVar1;
  int *piVar2;
  uint64_t uVar3;

  if ((fld_0x60_i32() == 0 && fld_0x64_i32() == 0) ||
     (piVar2 = __ptr<int *>(fld_0x90_u32()), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar3 = ((FnPtr_t)(*(void **)(*piVar2 + 0xa8)))(piVar2);
    uVar1 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), fld_0x60_u32(), fld_0x64_u32());
  }
  return uVar1;
}

// ---- setCarryingActor @ 00d51e28  (_ZN11ClientActor16setCarryingActorEPS_)
void ClientActor::setCarryingActor(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  uint32_t uVar2;

  if (__b_p1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint32_t *)(__b_p1 + 0xe0);
    uVar2 = *(uint32_t *)(__b_p1 + 0xe4);
  }
  fld_0x60_u32() = uVar1;
  fld_0x64_u32() = uVar2;
  return;
}

// ---- getCarryingBindPos @ 00d51e40  (_ZN11ClientActor18getCarryingBindPosEv)
uint32_t * ClientActor::getCarryingBindPos() {
  uint32_t __sret[16];
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint64_t uVar11;

  *__sret = 0;
  __sret[2] = 0;
  __sret[1] = uRam00d51f60;
  iVar9 = fld_0xa8_i32();
  if (iVar9 != 0) {
    iVar6 = *(int *)(iVar9 + 0x6c);
    iVar7 = *(int *)(iVar9 + 0x70);
    iVar8 = *(int *)(iVar9 + 0x74);
    uVar1 = __fb(__asf(*(uint32_t *)(iVar9 + 0x78)) / __asf(uRam00d51f64));
    uVar2 = __fb((float)(int32_t)__w32(*(int *)(iVar9 + 0x40) * 10 + iVar7 * -10));
    __fb(__asf(uVar1) * __asf(uVar2));
    iVar3 = ((int32_t)__asf(0));
    piVar10 = *(int **)((uintptr_t)iRam00d51f68);
    uVar11 = __db((double)(int32_t)__w32((iVar7 * 10 + iVar3) - piVar10[1]));
    __db(__asd((uint64_t)CONCAT44((int)uVar11, (int)((uint64_t)uVar11 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d51f58, uRam00d51f5c)));
    uVar2 = __fb((float)__asd(0));
    uVar4 = __fb((float)(int32_t)__w32(*(int *)(iVar9 + 0x44) * 10 + iVar8 * -10));
    __fb(__asf(uVar1) * __asf(uVar4));
    iVar3 = ((int32_t)__asf(0));
    uVar11 = __db((double)(int32_t)__w32((iVar8 * 10 + iVar3) - piVar10[2]));
    __db(__asd((uint64_t)CONCAT44((int)uVar11, (int)((uint64_t)uVar11 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d51f58, uRam00d51f5c)));
    uVar4 = __fb((float)__asd(0));
    uVar5 = __fb((float)(int32_t)__w32(*(int *)(iVar9 + 0x3c) * 10 + iVar6 * -10));
    __fb(__asf(uVar1) * __asf(uVar5));
    iVar9 = ((int32_t)__asf(0));
    uVar11 = __db((double)(int32_t)__w32((iVar9 + iVar6 * 10) - *piVar10));
    __db(__asd((uint64_t)CONCAT44((int)uVar11, (int)((uint64_t)uVar11 >> 0x20))) / __asd((uint64_t)CONCAT44(uRam00d51f58, uRam00d51f5c)));
    uVar1 = __fb((float)__asd(0));
    __sret[1] = uVar2;
    *__sret = uVar1;
    __sret[2] = uVar4;
    uVar1 = __fb((float)(int32_t)__w32(*(uint32_t *)(fld_0xa8_i32() + 0x34)));
    uVar1 = __fb(__asf(uVar1) + __asf(uVar2));
    __sret[1] = uVar1;
  }
  return __sret;
}

// ---- setMotionChange @ 00d51f70  (_ZN11ClientActor15setMotionChangeERKN4Ogre7Vector3Ebb)
void ClientActor::setMotionChange(uintptr_t p1, bool b2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  fld_0xa6_u32() = 1;
  fld_0xa7_i8() = (char)b3;
  iVar1 = fld_0xa8_i32();
  if (iVar1 != 0) {
    if (b2 == 0) {
      *(uint32_t *)(iVar1 + 0x7c) = __fldd((uintptr_t)__b_p1, 0);
      *(uint32_t *)(iVar1 + 0x80) = __fldd((uintptr_t)__b_p1, (1) * 4);
      *(uint32_t *)(iVar1 + 0x84) = __fldd((uintptr_t)__b_p1, (2) * 4);
    }
    else {
      stub_ActorLocoMotion_addMotion(iVar1, __fldd((uintptr_t)__b_p1, 0), __fldd((uintptr_t)__b_p1, (1) * 4), __fldd((uintptr_t)__b_p1, (2) * 4), b3);
    }
    if (fld_0xa7_i8() != '\0') {
      ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x4c)))(__ptr<int *>(fld_0xa8_u32()),__b_p1);
    }
  }
  return;
}

// ---- mountActor @ 00d51fc0  (_ZN11ClientActor10mountActorEPS_bi)
int ClientActor::mountActor(ClientActor *p1, bool b2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  uint64_t uVar9;
  int64_t lVar10;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iVar8 = (uintptr_t)iRam00d52274;
  if (__b_p1 == 0) {
    stub_Ogre_LogSetCurParam((uintptr_t)iRam00d522a0, uRam00d52288, 2);
    stub_Ogre_LogMessage((uintptr_t)iRam00d522a4, n3);
    piVar2 = (int *)getRidingActor();
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar8 = ((FnPtr_t)(*(void **)(*piVar2 + 500)))(piVar2,this,b2);
    if (iVar8 == 0) {
      return 0;
    }
    iVar7 = piVar2[0x2a];
    if ((iVar7 != 0) && (piVar3 = __ptr<int *>(fld_0xa8_u32()), piVar3 != (int *)0x0)) {
      iStack_2c = *(int *)(iVar7 + 0x3c);
      iStack_24 = *(int *)(iVar7 + 0x44);
      iStack_28 = *(int *)(iVar7 + 0x40) + *(int *)(iVar7 + 0x28);
      ((FnPtr_t)(*(void **)(*piVar3 + 0x14)))
                (piVar3,&iStack_2c,*(uint32_t *)(iVar7 + 0xc),*(uint32_t *)(iVar7 + 0x10));
    }
    ((ClientActor *)(uintptr_t)(piVar2))->clearRiddenActor((uintptr_t)this);
    fld_0x38_u32() = 0;
    fld_0x3c_u32() = 0;
    return iVar8;
  }
  uVar5 = *(uint32_t *)(iVar8 + iRam00d52278);
  iVar7 = __dynamic_cast(__b_p1,uVar5,*(uint32_t *)(iVar8 + iRam00d5227c),0);
  if ((iVar7 != 0) && (iVar7 = stub_ActorRocket_checkRided(iVar7, this, b2), iVar7 == 0)) {
    return 0;
  }
  uVar6 = *(uint32_t *)(iVar8 + iRam00d52280);
  iVar7 = __dynamic_cast(__b_p1,uVar5,uVar6,0);
  stub_Ogre_LogSetCurParam((uintptr_t)iRam00d52284, uRam00d52288, 2);
  stub_Ogre_LogMessage((uintptr_t)iRam00d5228c, n3);
  iVar1 = getRidingActor();
  if (((fld_0x38_i32() == __fldd((uintptr_t)__b_p1, (0x38) * 4)) && (fld_0x3c_i32() == __fldd((uintptr_t)__b_p1, (0x39) * 4)))
     && (iVar4 = ((ClientActor *)__b_p1)->getDefID(), iVar4 != 4002u)) {
    if (iVar7 != 0) {
      return 0;
    }
    iVar8 = ((ClientActor *)__b_p1)->getNumRiddenPos();
    if (iVar8 < 2) {
      return 0;
    }
    uVar9 = ((ClientActor *)__b_p1)->getRiddenByActorID((int)(1));
    if (fld_0xe0_i32() != (int)uVar9) {
      return 0;
    }
    if (fld_0xe4_i32() != (int)((uint64_t)uVar9 >> 0x20)) {
      return 0;
    }
    lVar10 = ((ClientActor *)__b_p1)->getRiddenByActorID((int)(0));
    if (lVar10 == 0) {
      ((ClientActor *)__b_p1)->setRiddenByActor((uintptr_t)(0), (int)(1));
      ((ClientActor *)__b_p1)->setRiddenByActor((uintptr_t)(this), (int)(0));
      return 1;
    }
    return 0;
  }
  if ((-1 < n3) || (iVar7 = ((ClientActor *)__b_p1)->getDefID(), iVar7 != iRam00d5229c))
  goto LAB_00d5205e;
  iStack_38 = -1;
  iStack_34 = -1;
  iStack_30 = -1;
  iVar7 = __dynamic_cast(__b_p1,uVar5,uVar6,0);
  if (iVar7 == 0) {
    return 0;
  }
  if ((**(int **)(iVar8 + iRam00d522a8) != 0) &&
     (iVar4 = ((WorldManager*)(uintptr_t)(**(int **)(iVar8 + iRam00d522a8)))->getPlayerPermit((int)(4),(int)(0xffffffff)),
     iVar4 == 0)) {
    return 0;
  }
  uVar5 = __dynamic_cast(this,uVar5,*(uint32_t *)(iVar8 + iRam00d522ac),0);
  iVar8 = stub_ActorVehicleAssemble_intersect_2(iVar7, uVar5, &iStack_38, &iStack_34, &iStack_30);
  if (iVar8 == 0) {
LAB_00d52224:
    n3 = stub_ActorVehicleAssemble_findEmptyRiddenIndexInOrder(iVar7);
  }
  else {
    iStack_28 = iStack_34 * 100;
    iStack_24 = iStack_30 * 100;
    iStack_2c = iStack_38 * 100;
    n3 = stub_ActorVehicleAssemble_getSeatIndex(iVar7, iStack_2c);
    if (n3 < 0) goto LAB_00d52224;
  }
  stub_Ogre_LogSetCurParam((uintptr_t)iRam00d522b0, uRam00d522b4, 2);
  stub_Ogre_LogMessage((uintptr_t)iRam00d522b8, iStack_38, iStack_34, iStack_30, n3);
LAB_00d5205e:
  iVar8 = ((ClientActor *)__b_p1)->findEmptyRiddenIndex((int)(n3));
  if (iVar8 < 0) {
    return 0;
  }
  stub_Ogre_LogSetCurParam((uintptr_t)iRam00d52290, uRam00d52294, 2);
  stub_Ogre_LogMessage((uintptr_t)iRam00d52298, n3, iVar8);
  if (iVar1 != 0) {
    ((ClientActor *)(uintptr_t)(iVar1))->clearRiddenActor((uintptr_t)this);
  }
  iVar7 = __fldd((uintptr_t)__b_p1, (0x39) * 4);
  fld_0x38_i32() = __fldd((uintptr_t)__b_p1, (0x38) * 4);
  fld_0x3c_i32() = iVar7;
  ((ClientActor *)__b_p1)->setRiddenByActor((uintptr_t)(this), (int)(iVar8));
  return 1;
}

// ---- mountActor @ 00d522bc  (_ZN11ClientActor10mountActorExi)
uint ClientActor::mountActor(int64_t v1, int n2, uintptr_t v3, uintptr_t v4) {
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint32_t uVar8;
  uint uVar9;
  uint64_t uVar10;
  uint32_t uStack_24;
  int iStack_20;
  uint32_t uStack_1c;

  piVar5 = __ptr<int *>(fld_0x90_u32());
  if (piVar5 != (int *)0x0) {
    if ((v3 < 1) && ((v3 != 0 || (n2 == 0)))) {
      piVar5 = (int *)getRidingActor();
      if ((piVar5 != (int *)0x0) &&
         (uVar4 = ((FnPtr_t)(*(void **)(*piVar5 + 500)))(piVar5,this,0), uVar4 != 0)) {
        iVar1 = piVar5[0x2a];
        if ((iVar1 != 0) && (piVar3 = __ptr<int *>(fld_0xa8_u32()), piVar3 != (int *)0x0)) {
          uStack_24 = *(uint32_t *)(iVar1 + 0x3c);
          uStack_1c = *(uint32_t *)(iVar1 + 0x44);
          iStack_20 = *(int *)(iVar1 + 0x40) + *(int *)(iVar1 + 0x28);
          ((FnPtr_t)(*(void **)(*piVar3 + 0x14)))
                    (piVar3,&uStack_24,*(uint32_t *)(iVar1 + 0xc),*(uint32_t *)(iVar1 + 0x10));
        }
        ((ClientActor *)(uintptr_t)(piVar5))->clearRiddenActor((uintptr_t)this);
        fld_0x38_u32() = 0;
        fld_0x3c_u32() = 0;
        return uVar4;
      }
    }
    else {
      uVar10 = ((FnPtr_t)(*(void **)(*piVar5 + 0xa8)))(piVar5);
      piVar5 = (int *)stub_ClientActorMgr_findActorByWID((int)uVar10, (int)((uint64_t)uVar10 >> 0x20), n2, v3);
      if (piVar5 != (int *)0x0) {
        uVar8 = *(uint32_t *)((uintptr_t)iRam00d52418);
        iVar1 = __dynamic_cast(piVar5,uVar8,*(uint32_t *)((uintptr_t)iRam00d5241c),0);
        if ((iVar1 == 0) || (iVar1 = stub_ActorRocket_checkRided(iVar1, this, 0), iVar1 != 0)) {
          iVar1 = __dynamic_cast(piVar5,uVar8,*(uint32_t *)((uintptr_t)iRam00d52420),0);
          iVar2 = getRidingActor();
          ((FnPtr_t)(*(void **)(*piVar5 + 0x204)))(piVar5);
          iVar7 = piVar5[0x38];
          iVar6 = piVar5[0x39];
          if ((fld_0x38_i32() != iVar7) || (fld_0x3c_i32() != iVar6)) {
            if (iVar2 != 0) {
              ((ClientActor *)(uintptr_t)(iVar2))->clearRiddenActor((uintptr_t)this);
              iVar7 = piVar5[0x38];
              iVar6 = piVar5[0x39];
            }
            fld_0x38_i32() = iVar7;
            fld_0x3c_i32() = iVar6;
            ((FnPtr_t)(*(void **)(*piVar5 + 0x200)))(piVar5,this,v4);
            return 1;
          }
          uVar4 = findRiddenIndex((uintptr_t)(piVar5));
          uVar9 = ~uVar4 >> 0x1f & (uint)(iVar1 == 0);
          if (uVar9 != 0) {
            ((FnPtr_t)(*(void **)(*piVar5 + 0x200)))(piVar5,0,uVar4);
            ((FnPtr_t)(*(void **)(*piVar5 + 0x200)))(piVar5,this,v4);
            return uVar9;
          }
        }
      }
    }
  }
  return 0;
}

// ---- checkActionAttrState @ 00d52424  (_ZN11ClientActor20checkActionAttrStateEi)
bool ClientActor::checkActionAttrState(int n1) {
  int iVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = fld_0x13c_u32();
  if (**(int **)((uintptr_t)iRam00d52454) == 0) {
    bVar3 = false;
  }
  else {
    iVar1 = stub_WorldManager_isGameMakerRunMode();
    if (iVar1 == 0) {
      uVar2 = uRam00d52458;
    }
    bVar3 = (n1 & uVar2) != 0;
  }
  return bVar3;
}

// ---- setActionAttrState @ 00d5245c  (_ZN11ClientActor18setActionAttrStateEib)
void ClientActor::setActionAttrState(int n1, bool b2) {
  if ((**(int **)(((uintptr_t)0x00d5245cu) + iRam00d5248c + 6) != 0) &&
     (*(int *)(**(int **)(((uintptr_t)0x00d5245cu) + iRam00d5248c + 6) + 0x18) != 0)) {
    if (b2 == 0) {
      fld_0x13c_u32() = fld_0x13c_u32() & ~n1;
    }
    else {
      fld_0x13c_u32() = n1 | fld_0x13c_u32();
    }
  }
  return;
}

// ---- setAllActionAttrState @ 00d52490  (_ZN11ClientActor21setAllActionAttrStateEj)
void ClientActor::setAllActionAttrState(uint32_t v1) {
  fld_0x13c_u32() = v1;
  return;
}

// ---- getAllActionAttrState @ 00d52498  (_ZN11ClientActor21getAllActionAttrStateEv)
uint32_t ClientActor::getAllActionAttrState() {
  return fld_0x13c_u32();
}

// ---- syncPosition @ 00d524a0  (_ZN11ClientActor12syncPositionERK6WCoordiif)
void ClientActor::syncPosition(uintptr_t p1, int n2, int n3, float f4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f4 = __fb(f4);
  uint32_t uVar1;
  uint32_t uVar2;
  int iVar3;

  iVar3 = fld_0xa8_i32();
  if (iVar3 != 0) {
    uVar1 = __fb((float)(int32_t)__w32(n2));
    *(uint32_t *)(iVar3 + 0xc) = uVar1;
    uVar1 = __fb((float)(int32_t)__w32(n3));
    *(uint32_t *)(fld_0xa8_i32() + 0x10) = uVar1;
  }
  iVar3 = fld_0x70_i32();
  if (iVar3 != 0) {
    uVar1 = __fb((float)(int32_t)__w32(n2));
    uVar2 = __fb((float)(int32_t)__w32(n3));
    stub_ActorBody_setLookAt_2(iVar3, uVar1, uVar2, __v_f4, __v_f4);
  }
  return;
}

// ---- getRiderPosition @ 00d524f4  (_ZN11ClientActor16getRiderPositionEPS_)
void ClientActor::getRiderPosition(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;

  iVar2 = *(int *)(__b_p1 + 0xa8);
  if (iVar2 == 0) {
    fld_0x0_u32() = 0;
    fld_0x4_u32() = 0xffffffff;
    fld_0x8_u32() = 0;
  }
  else {
    uVar1 = *(uint32_t *)(iVar2 + 0x44);
    uVar3 = *(uint32_t *)(iVar2 + 0x3c);
    fld_0x4_u32() = *(int *)(iVar2 + 0x40) - *(int *)(iVar2 + 0x2c);
    fld_0x8_u32() = uVar1;
    fld_0x0_u32() = uVar3;
  }
  return;
}

// ---- loadActorCommon @ 00d5251c  (_ZN11ClientActor15loadActorCommonEPKN6FBSave11ActorCommonE)
uintptr_t ClientActor::loadActorCommon(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint uVar1;
  int iVar2;
  uint32_t *puVar3;
  uint32_t uVar4;
  uint16_t *puVar5;
  int iVar6;
  uint32_t uVar7;
  int *piVar8;
  int *piVar9;
  FnPtr_t pcVar10;
  uint16_t uVar11;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  if ((((__b_p1 == 0) || (piVar9 = (int *)fld_0xa8_u32(), piVar9 == (int *)0x0)) ||
      (puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)), *puVar5 < 9)) || (puVar5[4] == 0)) {
    return 0;
  }
  iVar2 = 0;
  iVar6 = 0;
  if (puVar5[2] != 0) {
    piVar8 = (int *)((intptr_t)__b_p1 + (intptr_t)puVar5[2]);
    iVar2 = *piVar8;
    iVar6 = piVar8[1];
  }
  fld_0xe0_u32() = iVar2;
  fld_0xe4_u32() = iVar6;
  puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
  uVar11 = *puVar5;
  if ((uVar11 < 7) || (puVar3 = (uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[3]), puVar5[3] == 0)) {
                    /* WARNING: Does not return */
    pcVar10 = ((FnPtr_t)0);
    (*pcVar10)();
  }
  uStack_28 = puVar3[1];
  uStack_24 = puVar3[2];
  uStack_2c = *puVar3;
  if (uVar11 < 0xb) {
    uVar4 = 0;
    uVar7 = 0;
  }
  else {
    if (puVar5[5] == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[5]);
    }
    if ((uVar11 < 0xd) || (puVar5[6] == 0)) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[6]);
    }
  }
  ((FnPtr_t)(*(void **)(*piVar9 + 0x14)))(piVar9,&uStack_2c,uVar4,uVar7);
  if ((*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0xf) ||
     (uVar1 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[7], uVar1 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)((intptr_t)__b_p1 + uVar1);
  }
  fld_0x24_u32() = iVar2;
  iVar2 = fld_0xa8_u32();
  if (*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 9) {
                    /* WARNING: Does not return */
    pcVar10 = ((FnPtr_t)0);
    (*pcVar10)();
  }
  uVar1 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[4];
  puVar3 = (uint32_t *)((intptr_t)__b_p1 + uVar1);
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    pcVar10 = ((FnPtr_t)0);
    (*pcVar10)();
  }
  uVar4 = puVar3[1];
  uVar7 = puVar3[2];
  *(uint32_t *)(iVar2 + 0x7c) = *puVar3;
  *(uint32_t *)(iVar2 + 0x80) = uVar4;
  *(uint32_t *)(iVar2 + 0x84) = uVar7;
  if (*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x11) {
    iVar2 = 0;
  }
  else {
    uVar1 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[8];
    iVar2 = 0;
    if (uVar1 != 0) {
      iVar2 = *(int *)((intptr_t)__b_p1 + uVar1);
    }
  }
  fld_0x98_u32() = iVar2;
  iVar2 = iRam00d528f0;
  iVar6 = 0;
  if ((0x12 < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
     (uVar1 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[9], uVar1 != 0)) {
    iVar6 = *(int *)((intptr_t)__b_p1 + uVar1);
  }
  fld_0x4_u32() = iVar6;
  if ((**(int **)(iVar2 + 0xd5262a) == 0) ||
     (iVar2 = *(int *)(**(int **)(iVar2 + 0xd5262a) + 0x18), iVar2 == 0)) goto LAB_00d528c8;
  uVar4 = stub_GameMakerManager_getRuleOptionVal(iVar2, 0x17);
  iVar2 = (__asf(uVar4) == __asf(0x3f800000));
  if ((iVar2 != 0) ||
     (((*(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)) < 0x15 ||
       (uVar1 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[10],
       __b_p1 = (uintptr_t) (int *)((intptr_t)__b_p1 + uVar1), uVar1 == 0)) ||
      (__b_p1 = (uintptr_t) (int *)((intptr_t)__b_p1 + __fldd((uintptr_t)__b_p1, 0)), __b_p1 == 0)))) goto LAB_00d528c8;
  iVar2 = fld_0xb0_u32();
  if (iVar2 == 0) {
LAB_00d52884:
    puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
    uVar11 = *puVar5;
    goto LAB_00d5288a;
  }
  puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
  uVar11 = *puVar5;
  if (uVar11 < 5) {
LAB_00d527bc:
    iVar2 = fld_0xb0_u32();
    if (iVar2 == 0) {
LAB_00d5288a:
      if (0x16 < uVar11) goto LAB_00d5288e;
    }
    else {
LAB_00d527c4:
      iVar2 = __dynamic_cast(iVar2,*(uint32_t *)((uintptr_t)iRam00d528f4),
                             *(uint32_t *)((uintptr_t)iRam00d528f8),0);
      if (iVar2 == 0) goto LAB_00d5288a;
      if (0xe < uVar11) {
        if (puVar5[7] != 0) {
          uVar4 = *(uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[7]);
          iVar6 = (__asf(uVar4) < __asf(0));
          if (iVar6 == 0) {
            stub_LivingAttrib_setAttackBaseLua(iVar2, 0, uVar4);
            puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
            uVar11 = *puVar5;
          }
        }
        if (0x10 < uVar11) {
          if (puVar5[8] != 0) {
            uVar4 = *(uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[8]);
            iVar6 = (__asf(uVar4) < __asf(0));
            if (iVar6 == 0) {
              stub_LivingAttrib_setAttackBaseLua(iVar2, 1, uVar4);
              puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
              uVar11 = *puVar5;
            }
          }
          if (0x12 < uVar11) {
            if (puVar5[9] != 0) {
              uVar4 = *(uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[9]);
              iVar6 = (__asf(uVar4) < __asf(0));
              if (iVar6 == 0) {
                stub_LivingAttrib_setArmorBaseLua(iVar2, 0, uVar4);
                puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
                uVar11 = *puVar5;
              }
            }
            if (0x14 < uVar11) {
              if (puVar5[10] != 0) {
                uVar4 = *(uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[10]);
                iVar6 = (__asf(uVar4) < __asf(0));
                if (iVar6 == 0) {
                  stub_LivingAttrib_setArmorBaseLua(iVar2, 1, uVar4);
                  goto LAB_00d52884;
                }
              }
              goto LAB_00d5288a;
            }
          }
        }
      }
    }
LAB_00d5291c:
    pcVar10 = *(FnPtr_t *)(fld_0x0_u32() + 0x1a8);
LAB_00d52924:
    uVar4 = uRam00d52950;
  }
  else {
    if (puVar5[2] != 0) {
      uVar4 = *(uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[2]);
      iVar6 = (__asf(uVar4) > __asf(0));
      if (iVar6 != 0) {
        stub_ActorAttrib_setMaxHP(iVar2, uVar4);
        puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
        uVar11 = *puVar5;
      }
    }
    if (uVar11 < 7) goto LAB_00d527bc;
    if (puVar5[3] != 0) {
      uVar4 = *(uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[3]);
      iVar6 = (__asf(uVar4) < __asf(0));
      if (iVar6 == 0) {
        uVar7 = *(uint32_t *)(iVar2 + 0xc);
        iVar6 = (__asf(uVar7) < __asf(uVar4));
        if (iVar6 == 0) {
          *(uint32_t *)(iVar2 + 0x10) = uVar4;
          puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
          uVar11 = *puVar5;
        }
        else {
          *(uint32_t *)(iVar2 + 0x10) = uVar7;
          puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
          uVar11 = *puVar5;
        }
      }
    }
    if (uVar11 < 9) goto LAB_00d527bc;
    if (puVar5[4] != 0) {
      uVar4 = *(uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[4]);
      iVar6 = (__asf(uVar4) < __asf(0));
      if (iVar6 == 0) {
        stub_ActorAttrib_setSpeedAtt(iVar2, 0, uVar4);
        puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
        uVar11 = *puVar5;
      }
    }
    if (uVar11 < 0xb) goto LAB_00d527bc;
    if (puVar5[5] != 0) {
      uVar4 = *(uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[5]);
      iVar6 = (__asf(uVar4) < __asf(0));
      if (iVar6 == 0) {
        stub_ActorAttrib_setSpeedAtt(iVar2, 3, uVar4);
        puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
        uVar11 = *puVar5;
      }
    }
    if (uVar11 < 0xd) goto LAB_00d527bc;
    if (puVar5[6] != 0) {
      uVar4 = *(uint32_t *)((intptr_t)__b_p1 + (intptr_t)puVar5[6]);
      iVar6 = (__asf(uVar4) < __asf(0));
      if (iVar6 == 0) {
        stub_ActorAttrib_setSpeedAtt(iVar2, 4, uVar4);
        puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
        uVar11 = *puVar5;
      }
    }
    if (uVar11 < 0x19) goto LAB_00d527bc;
    if ((puVar5[0xc] != 0) && (iVar6 = *(int *)((intptr_t)__b_p1 + (intptr_t)puVar5[0xc]), -1 < iVar6)) {
      *(int *)(iVar2 + 0x20) = iVar6;
      puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar11 = *puVar5;
    }
    if (uVar11 < 0x1b) goto LAB_00d527bc;
    if ((puVar5[0xd] != 0) && (0 < *(int *)((intptr_t)__b_p1 + (intptr_t)puVar5[0xd]))) {
      *(uint32_t *)(iVar2 + 0x24) = 0;
      uVar4 = 0;
      if ((0x1a < *(uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0))) &&
         (uVar1 = (uint)((uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0)))[0xd], uVar1 != 0)) {
        uVar4 = *(uint32_t *)((intptr_t)__b_p1 + uVar1);
      }
      stub_ActorAttrib_setImmuneType(iVar2, uVar4, 1);
      puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar11 = *puVar5;
      goto LAB_00d527bc;
    }
    iVar2 = fld_0xb0_u32();
    if (iVar2 != 0) goto LAB_00d527c4;
LAB_00d5288e:
    if ((puVar5[0xb] != 0) && (iVar2 = *(int *)((intptr_t)__b_p1 + (intptr_t)puVar5[0xb]), -1 < iVar2)) {
      fld_0x2c_u32() = iVar2;
      puVar5 = (uint16_t *)((intptr_t)__b_p1 - __fldd((uintptr_t)__b_p1, 0));
      uVar11 = *puVar5;
    }
    if (uVar11 < 0x1d) goto LAB_00d5291c;
    uVar1 = (intptr_t)puVar5[0xe];
    if ((uVar1 != 0) && (*(int *)((intptr_t)__b_p1 + uVar1) == 7167u)) goto LAB_00d528c8;
    pcVar10 = *(FnPtr_t *)(fld_0x0_u32() + 0x1a8);
    if (uVar1 == 0) goto LAB_00d52924;
    uVar4 = *(uint32_t *)((intptr_t)__b_p1 + uVar1);
  }
  (*pcVar10)(this,uVar4,1);
LAB_00d528c8:
  CheckMotionValid(fld_0xa8_u32() + 0x7c);
  return 1;
}

// ---- getMass @ 00d52954  (_ZN11ClientActor7getMassEv)
uint32_t ClientActor::getMass() {
  // 参考伪代码把 PC 相对字面量解成了本函数名; 原库实际返回常量 60000 (0xEA60)
  return 0x0000ea60u;
}

// ---- createNavPath @ 00d5295c  (_ZN11ClientActor13createNavPathEv)
void ClientActor::createNavPath() {
  uint32_t uVar1;

  if (fld_0xbc_i32() == 0) {
    uVar1 = (uintptr_t)::operator new(0x40);
    stub_NavigationPath_NavigationPath(uVar1, this);
    fld_0xbc_u32() = uVar1;
  }
  return;
}

// ---- onEnterWater @ 00d52988  (_ZN11ClientActor12onEnterWaterEv)
void ClientActor::onEnterWater() {
  return;
}

// ---- setAIJumping @ 00d5298c  (_ZN11ClientActor12setAIJumpingEb)
void ClientActor::setAIJumping(bool b1) {
  if (fld_0xa8_i32() != 0) {
    *(uint8_t *)(fld_0xa8_i32() + 4) = b1;
  }
  return;
}

// ---- findNearestBlockFast @ 00d52998  (_ZN11ClientActor20findNearestBlockFastER6WCoordii)
uint32_t ClientActor::findNearestBlockFast(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  piVar1 = (int *)getPosition();
  iVar5 = *piVar1;
  iVar2 = __idiv(iVar5, 100);
  iVar6 = piVar1[1];
  iVar2 = iVar2 + (iVar5 + iVar2 * -100 >> 0x1f);
  iVar5 = __idiv(iVar6, 100);
  iVar4 = piVar1[2];
  iVar5 = iVar5 + (iVar6 + iVar5 * -100 >> 0x1f);
  iStack_3c = __idiv(iVar4, 100);
  iStack_3c = iStack_3c + (iVar4 + iStack_3c * -100 >> 0x1f);
  if (fld_0x90_i32() == 0) {
    uVar3 = 0;
  }
  else {
    iStack_38 = iVar2 - n3;
    iStack_30 = iStack_3c - n3;
    iStack_2c = n3 + iVar2;
    iStack_24 = n3 + iStack_3c;
    iStack_44 = iVar2;
    iStack_40 = iVar5;
    iStack_34 = iVar5;
    iStack_28 = iVar5;
    uVar3 = ((World *)(uintptr_t)(fld_0x90_i32()))->findBlockFast((uintptr_t)(__b_p1), (uintptr_t)(&iStack_44), (uintptr_t)(&iStack_38), (uintptr_t)(&iStack_2c), (int)(n2), (int)(n3), (bool)(1));
  }
  return uVar3;
}

// ---- findFarBlock @ 00d52a58  (_ZN11ClientActor12findFarBlockER6WCoordif)
uint32_t ClientActor::findFarBlock(uintptr_t p1, int n2, float f3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f3 = __fb(f3);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint16_t *puVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iStack_74;
  uint32_t uStack_58;

  iVar22 = fld_0xa8_i32();
  if ((iVar22 == 0) || (fld_0x90_i32() == 0)) {
    uStack_58 = 0;
  }
  else {
    iVar19 = *(int *)(iVar22 + 0x3c);
    iVar1 = __idiv(iVar19, 100);
    iVar20 = *(int *)(iVar22 + 0x40);
    iVar1 = iVar1 + (iVar19 + iVar1 * -100 >> 0x1f);
    iVar19 = __idiv(iVar20, 100);
    iVar22 = *(int *)(iVar22 + 0x44);
    iVar2 = __idiv(iVar22, 100);
    iVar2 = iVar2 + (iVar22 + iVar2 * -100 >> 0x1f);
    iVar3 = ((int32_t)__asf(__v_f3));
    iVar13 = iVar1 - iVar3;
    iVar11 = iVar2 - iVar3;
    iVar22 = (int)(((uint)(iVar13 >> 0x1f) >> 0x1c) + iVar13) >> 4;
    iVar10 = iVar3 + iVar1;
    iVar14 = (int)(((uint)(iVar10 >> 0x1f) >> 0x1c) + iVar10) >> 4;
    iVar15 = (int)(((uint)(iVar11 >> 0x1f) >> 0x1c) + iVar11) >> 4;
    iVar3 = iVar3 + iVar2;
    iVar16 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
    uStack_58 = 0;
    for (iVar22 = iVar22 + (iVar13 + iVar22 * -0x10 >> 0x1f);
        iVar22 <= iVar14 + (iVar10 + iVar14 * -0x10 >> 0x1f); iVar22 = iVar22 + 1) {
      for (iVar13 = iVar15 + (iVar11 + iVar15 * -0x10 >> 0x1f);
          iVar13 <= iVar16 + (iVar3 + iVar16 * -0x10 >> 0x1f); iVar13 = iVar13 + 1) {
        iVar4 = fld_0x90_i32();
        if ((((iVar22 < *(int *)(iVar4 + iRam00d52ccc)) || (*(int *)(iVar4 + 0x568) < iVar22)) ||
            (iVar13 < *(int *)(iVar4 + iRam00d52cd0))) || (*(int *)(iVar4 + 0x570) < iVar13)) {
          piVar9 = (int *)((World *)(uintptr_t)(iVar4))->getWatchers((uintptr_t)(iVar22));
        }
        else {
          piVar9 = *(int **)(((iVar13 - *(int *)(iVar4 + iRam00d52cd0)) * 0x11 +
                              (iVar22 - *(int *)(iVar4 + iRam00d52ccc)) + 0x38) * 4 + iVar4);
        }
        if (((piVar9 != (int *)0x0) && (iVar4 = *piVar9, iVar4 != 0)) &&
           (iVar5 = stub_Chunk_getTopFilledSegment(iVar4), -0xf < iVar5)) {
          iStack_74 = 0;
          iVar24 = 0;
          do {
            iVar21 = 0;
            do {
              iVar23 = 0;
              do {
                while (puVar6 = (uint16_t *)stub_Chunk_getBlock(iVar4, iVar23, iVar24, iVar21),
                      n2 != (*puVar6 & 0xfff)) {
LAB_00d52bda:
                  iVar23 = iVar23 + 1;
                  if (iVar23 == 0x10) goto LAB_00d52c76;
                }
                iVar26 = *(int *)(iVar4 + 0x110) + iVar23;
                iVar27 = *(int *)(iVar4 + 0x114) + iVar24;
                iVar25 = *(int *)(iVar4 + 0x118) + iVar21;
                iVar18 = iVar1 - iVar26;
                iVar17 = (iVar19 + (iVar20 + iVar19 * -100 >> 0x1f)) - iVar27;
                iVar12 = iVar2 - iVar25;
                iVar12 = iVar18 * iVar18 + iVar17 * iVar17 + iVar12 * iVar12;
                if (iVar12 <= iStack_74) goto LAB_00d52bda;
                uVar7 = __fb((float)(int32_t)__w32(iVar12));
                uVar8 = __fb(__asf(__v_f3) * __asf(0));
                iVar17 = (__asf(uVar7) < __asf(uVar8));
                if (iVar17 == 0) goto LAB_00d52bda;
                iVar23 = iVar23 + 1;
                __fldd((uintptr_t)__b_p1, 0) = iVar26;
                __fldd((uintptr_t)__b_p1, (1) * 4) = iVar27;
                __fldd((uintptr_t)__b_p1, (2) * 4) = iVar25;
                uStack_58 = 1;
                iStack_74 = iVar12;
              } while (iVar23 != 0x10);
LAB_00d52c76:
              iVar21 = iVar21 + 1;
            } while (iVar21 != 0x10);
            iVar24 = iVar24 + 1;
          } while (iVar24 != iVar5 + 0xf);
        }
      }
    }
  }
  return uStack_58;
}

// ---- findNearestActor @ 00d52cd4  (_ZN11ClientActor16findNearestActorERxiiiiPFbPS_S1_SsESsb)
int ClientActor::findNearestActor(uintptr_t p1, int n2, int n3, int n4, int n5, uint64_t o6, uint64_t o7, bool b8) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o6 = (uintptr_t)o6;
  uintptr_t __b_o7 = (uintptr_t)o7;
  uint32_t *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint32_t *puVar7;
  int iVar8;
  uint32_t uVar9;
  int extraout_r1;
  int iVar10;
  uint32_t uVar11;
  uint32_t *puVar12;
  int iVar13;
  int iVar14;
  uint32_t *puVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  int iStack_64;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int *piStack_50;
  uint uStack_48;
  uint8_t auStack_3c [4];
  int iStack_38;
  uint32_t *puStack_34;
  uint32_t *puStack_30;
  uint32_t uStack_2c;

  if (fld_0x90_i32() == 0) {
    iStack_5c = 0;
  }
  else {
    puStack_30 = (uint32_t *)0x0;
    uStack_2c = 0;
    puStack_34 = (uint32_t *)0x0;
    piVar2 = (int *)getPosition();
    iVar13 = *piVar2;
    iVar3 = __idiv(iVar13, 100);
    iVar16 = piVar2[2];
    iVar3 = iVar3 + (iVar13 + iVar3 * -100 >> 0x1f);
    iVar13 = __idiv(iVar16, 100);
    iVar10 = (int)(((uint)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
    iVar13 = iVar13 + (iVar16 + iVar13 * -100 >> 0x1f);
    iVar16 = (int)(((uint)(iVar13 >> 0x1f) >> 0x1c) + iVar13) >> 4;
    stub_ChunkViewer_makeViewChunks(&puStack_34, iVar10 + (iVar3 + iVar10 * -0x10 >> 0x1f), iVar16 + (iVar13 + iVar16 * -0x10 >> 0x1f), n2);
    puVar1 = puStack_30;
    puVar7 = puStack_34;
    if (b8 != '\0') {
      if (puStack_30 == puStack_34) {
        puVar7 = puStack_30;
      }
      else {
        puVar15 = puStack_34 + 2;
        if (puStack_30 != puVar15) {
          do {
            uVar9 = stub_func_0x0064252c();
            __idivmod(uVar9, ((intptr_t)puVar15 - (intptr_t)puVar7 >> 3) + 1);
            puVar12 = puVar7 + extraout_r1 * 2;
            uVar9 = *puVar15;
            uVar11 = puVar15[1];
            *puVar15 = *puVar12;
            puVar15[1] = puVar12[1];
            puVar15 = puVar15 + 2;
            *puVar12 = uVar9;
            puVar12[1] = uVar11;
          } while (puVar1 != puVar15);
          puVar7 = puStack_34;
        }
      }
    }
    uStack_48 = 0;
    iStack_58 = 0;
    iStack_54 = 0;
    if ((intptr_t)puStack_30 - (intptr_t)puVar7 >> 3 != 0) {
      do {
        iVar3 = stub_World_getChunk_2(fld_0x90_u32(), puVar7[uStack_48 * 2], puVar7[uStack_48 * 2 + 1]);
        if (iVar3 != 0) {
          piStack_50 = (int *)(iVar3 + 0x5c0);
          iStack_64 = n5;
          iStack_5c = 0;
          do {
            iVar10 = *piStack_50;
            iVar16 = *(int *)(iVar10 + 0x38);
            iVar13 = *(int *)(iVar10 + 0x3c) - iVar16 >> 2;
            if (iVar13 != 0) {
              iVar14 = 0;
              while( true ) {
                piVar2 = *(int **)(iVar14 * 4 + iVar16);
                if (n4 == 0) {
                  iVar16 = ((FnPtr_t)(*(void **)(*piVar2 + 0x140)))(piVar2);
                  bVar18 = iVar16 == n3;
                }
                else {
                  iVar16 = ((FnPtr_t)(*(void **)(*piVar2 + 0x240)))(piVar2);
                  bVar18 = n4 == iVar16;
                }
                uVar6 = (uint)bVar18;
                if (uVar6 != 0) {
                  piVar4 = (int *)getPosition();
                  piVar5 = (int *)((ClientActor *)(uintptr_t)(piVar2))->getPosition();
                  iVar16 = (*piVar4 - *piVar5) * (*piVar4 - *piVar5) +
                           (piVar4[1] - piVar5[1]) * (piVar4[1] - piVar5[1]) +
                           (piVar4[2] - piVar5[2]) * (piVar4[2] - piVar5[2]);
                  if (iVar16 < iStack_64) {
                    if (__b_o6 != 0) {
                      stub_func_0x01871e10(&iStack_38,__b_o7);
                      uVar6 = ((FnPtr_t)__fldd((uintptr_t)__b_o6, 0))(this,piVar2,&iStack_38);
                      iVar17 = iStack_38 + -0xc;
                      if ((iVar17 != *(int *)((uintptr_t)iRam00d52f88)) &&
                         (iVar8 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_38 + -4),-1,__ATOMIC_SEQ_CST), iVar8 < 1)) {
                        stub_func_0x01871148(iVar17,auStack_3c);
                      }
                    }
                    if (uVar6 != 0) {
                      iStack_58 = piVar2[0x38];
                      iStack_54 = piVar2[0x39];
                      iStack_5c = 1;
                      iStack_64 = iVar16;
                    }
                  }
                }
                if (iVar14 + 1 == iVar13) break;
                iVar14 = iVar14 + 1;
                iVar16 = *(int *)(iVar10 + 0x38);
              }
            }
            piStack_50 = piStack_50 + 1;
          } while (piStack_50 != (int *)(iVar3 + 0x600));
          if (iStack_5c != 0) {
            puVar7 = puStack_34;
            goto LAB_00d52ee2;
          }
        }
        uStack_48 = uStack_48 + 1;
        puVar7 = puStack_34;
      } while (uStack_48 < (uint)((intptr_t)puStack_30 - (intptr_t)puStack_34 >> 3));
    }
    iStack_5c = 0;
LAB_00d52ee2:
    __fldd((uintptr_t)__b_p1, 0) = iStack_58;
    __fldd((uintptr_t)__b_p1, (1) * 4) = iStack_54;
    if (puVar7 != (uint32_t *)0x0) {
      ::operator delete((void *)0);
    }
  }
  return iStack_5c;
}

// ---- isExistInCollide @ 00d52f90  (_ZN11ClientActor16isExistInCollideERK6WCoord)
uint32_t ClientActor::isExistInCollide(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int *piVar1;

  piVar1 = __ptr<int *>(fld_0x150_u32());
  if (0 < ((intptr_t)__ptr<int *>(fld_0x154_u32()) - (intptr_t)piVar1 >> 2) * -0x55555555) {
    do {
      if (((*piVar1 == __fldd((uintptr_t)__b_p1, 0)) && (piVar1[1] == __fldd((uintptr_t)__b_p1, (1) * 4))) && (piVar1[2] == __fldd((uintptr_t)__b_p1, (2) * 4))) {
        return 1;
      }
      piVar1 = piVar1 + 3;
    } while (__ptr<int *>(fld_0x154_u32()) != piVar1);
  }
  return 0;
}

// ---- clearCollideBlock @ 00d52fe4  (_ZN11ClientActor17clearCollideBlockEv)
void ClientActor::clearCollideBlock() {
  fld_0x154_u32() = fld_0x150_u32();
  fld_0x160_u32() = fld_0x15c_u32();
  return;
}

// ---- isVehicleDriver @ 00d53000  (_ZN11ClientActor15isVehicleDriverEv)
uintptr_t ClientActor::isVehicleDriver() {
  int iVar1;
  int *piVar2;
  bool bVar3;
  int64_t lVar4;

  iVar1 = getRidingActor();
  if (((iVar1 == 0) ||
      (piVar2 = (int *)__dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00d53050),
                                      *(uint32_t *)((uintptr_t)iRam00d53054),0),
      piVar2 == (int *)0x0)) || (lVar4 = ((FnPtr_t)(*(void **)(*piVar2 + 0x1fc)))(piVar2,0), lVar4 < 1)) {
    bVar3 = false;
  }
  else {
    bVar3 = lVar4 == fld_0xe0_u32();
  }
  return bVar3;
}

// ---- isVehicleController @ 00d53058  (_ZN11ClientActor19isVehicleControllerEv)
uintptr_t ClientActor::isVehicleController() {
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int64_t lVar5;
  uint8_t auStack_24 [16];

  iVar1 = getRidingActor();
  if ((iVar1 != 0) &&
     (piVar2 = (int *)__dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00d53108),
                                     *(uint32_t *)((uintptr_t)iRam00d5310c),0),
     piVar2 != (int *)0x0)) {
    lVar5 = ((FnPtr_t)(*(void **)(*piVar2 + 0x1fc)))(piVar2,0);
    iVar1 = iRam00d53110;
    if ((0 < lVar5) &&
       ((fld_0xe0_i32() == (int)lVar5 &&
        (fld_0xe4_i32() == (int)((uint64_t)lVar5 >> 0x20))))) {
      return true;
    }
    stub_ActorVehicleAssemble_getRiddenBindSeatPos(auStack_24, piVar2, this);
    piVar3 = *(int **)((intptr_t)piVar2 + iVar1);
    if ((piVar3 != (int *)0x0) && (iVar4 = ((FnPtr_t)(*(void **)(*piVar3 + 0xa4)))(), iVar4 != 0)) {
      piVar2 = (int *)((FnPtr_t)(*(void **)(**(int **)((intptr_t)piVar2 + iVar1) + 0xa4)))();
      iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 0x14)))(piVar2,auStack_24);
      if ((iVar1 != 0) &&
         (iVar1 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00d53114),
                                 *(uint32_t *)((uintptr_t)iRam00d53118),0), iVar1 != 0)) {
        return 1 < *(uint *)(iVar1 + 100);
      }
    }
  }
  return false;
}

// ---- isVehiclePassenger @ 00d5311c  (_ZN11ClientActor18isVehiclePassengerEv)
bool ClientActor::isVehiclePassenger() {
  int iVar1;
  uint32_t in_r3;
  bool bVar2;

  iVar1 = getRidingActor();
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = __dynamic_cast(iVar1,*(uint32_t *)((uintptr_t)iRam00d53144),
                           *(uint32_t *)((uintptr_t)iRam00d53148),0,in_r3);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

// ---- PlayMotionOnTrigger @ 00d5314c  (_ZN11ClientActor19PlayMotionOnTriggerE20tagTriggerEffectTypePKcx)
void ClientActor::PlayMotionOnTrigger(uintptr_t v1, uintptr_t p2, int64_t v3, uintptr_t v4, uintptr_t v5) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint32_t *puVar1;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int aiStack_1f0 [54];
  uint32_t uStack_118;
  uint8_t auStack_114 [256];

  iVar2 = (uintptr_t)iRam00d53268;
  uStack_118 = 0;
  stub_func_0x0064240c(auStack_114,0,0xfc);
  if (__b_p2 == 0) {
    __b_p2 = (uintptr_t) (uintptr_t)iRam00d53274;
  }
  stub_func_0x00642448(&uStack_118,(uintptr_t)iRam00d5326c,__b_p2);
  puVar1 = (uint32_t *)
           stub_DefManager_getParticleDefByPath(**(uint32_t **)(iVar2 + iRam00d53270), &uStack_118);
  if (puVar1 != (uint32_t *)0x0) {
    if (__b_v1 == 5) {
      uVar4 = *puVar1;
      stub_ObserverEvent_ObserverEvent(aiStack_1f0);
      iVar3 = *(int *)(iVar2 + iRam00d53278);
      aiStack_1f0[0] = iVar3 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_1f0, extraout_r1_00, v4, v5);
      ((ObserverEvent*)(uintptr_t)(aiStack_1f0))->SetData_Effect((int)(uVar4));
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar2 + iRam00d5327c), (uintptr_t)iRam00d53284, aiStack_1f0);
    }
    else if (__b_v1 == 6) {
      uVar4 = *puVar1;
      stub_ObserverEvent_ObserverEvent(aiStack_1f0);
      iVar3 = *(int *)(iVar2 + iRam00d53278);
      aiStack_1f0[0] = iVar3 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_1f0, extraout_r1_01, v4, v5);
      ((ObserverEvent*)(uintptr_t)(aiStack_1f0))->SetData_Effect((int)(uVar4));
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar2 + iRam00d5327c), (uintptr_t)iRam00d53288, aiStack_1f0);
    }
    else {
      if (__b_v1 != 7) {
        return;
      }
      uVar4 = *puVar1;
      stub_ObserverEvent_ObserverEvent(aiStack_1f0);
      iVar3 = *(int *)(iVar2 + iRam00d53278);
      aiStack_1f0[0] = iVar3 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_1f0, extraout_r1, v4, v5);
      ((ObserverEvent*)(uintptr_t)(aiStack_1f0))->SetData_Effect((int)(uVar4));
      stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar2 + iRam00d5327c), (uintptr_t)iRam00d53280, aiStack_1f0);
    }
    aiStack_1f0[0] = iVar3 + 8;
    stub_ObserverEvent_ObserverEvent(aiStack_1f0);
  }
  return;
}

// ---- isTriggerProjectileType @ 00d5328c  (_ZN11ClientActor23isTriggerProjectileTypeEi)
uint32_t ClientActor::isTriggerProjectileType(int n1) {
  if (((uintptr_t)this) - 9U < 0x27) {
  ((void)0);
  }
  return 0;
}

// ---- isTriggerCreatureType @ 00d532c8  (_ZN11ClientActor21isTriggerCreatureTypeEi)
uint32_t ClientActor::isTriggerCreatureType(int n1) {
  if (this < (void *)(uintptr_t)(0x45)) {
  ((void)0);
  }
  return 0;
}

// ---- onDie @ 00d53320  (_ZN11ClientActor5onDieEv)
void ClientActor::onDie() {
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  int iVar4;
  int iVar5;
  int iVar6;
  uint32_t *puVar7;
  int iVar8;
  int aiStack_1d0 [54];
  int aiStack_f8 [55];

  if ((((0 < fld_0x54_u32()) || ((fld_0x54_u32() == 0 && (fld_0x50_u32() != 0)))) &&
      (fld_0x4_u32() <= fld_0xb4_u32() + 99)) &&
     (((int *)fld_0x90_u32() != 0 &&
      (iVar2 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 8)))(), iVar2 == 0)))) {
    iVar6 = fld_0xe0_u32();
    iVar8 = fld_0xe4_u32();
    iVar4 = fld_0x50_u32();
    iVar5 = fld_0x54_u32();
    stub_ObserverEvent_ObserverEvent(aiStack_1d0);
    iVar2 = *(int *)((uintptr_t)iRam00d53510);
    aiStack_1d0[0] = iVar2 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_1d0, iVar2, iVar6, iVar8);
    stub_ObserverEvent_SetData_ToObj(aiStack_1d0, extraout_r1, iVar4, iVar5);
    ((ObserverEvent*)(uintptr_t)(aiStack_1d0))->SetData_Hurt((int)(0));
    uVar3 = this->getDefID();
    ((ObserverEvent*)(uintptr_t)(aiStack_1d0))->SetData_Actor((int)(uVar3));
    puVar7 = *(uint32_t **)((uintptr_t)iRam00d53514);
    stub_ObserverEventManager_OnTriggerEvent(*puVar7, (uintptr_t)iRam00d53518, aiStack_1d0);
    piVar1 = (int *)getBeHurtTarget();
    if (piVar1 != (int *)0x0) {
      iVar5 = piVar1[0x38];
      iVar8 = piVar1[0x39];
      iVar4 = fld_0xe0_u32();
      iVar6 = fld_0xe4_u32();
      stub_ObserverEvent_ObserverEvent(aiStack_f8);
      aiStack_f8[0] = iVar2 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_f8, extraout_r1_00, iVar5, iVar8);
      stub_ObserverEvent_SetData_ToObj(aiStack_f8, extraout_r1_01, iVar4, iVar6);
      ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Hurt((int)(0));
      uVar3 = ((FnPtr_t)(*(void **)(*piVar1 + 0x240)))(piVar1);
      ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_Actor((int)(uVar3));
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
      iVar4 = isTriggerCreatureType();
      if (iVar4 != 0) {
        uVar3 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
        ((ObserverEvent*)(uintptr_t)(aiStack_f8))->SetData_TargetActorID((int)(uVar3));
      }
      stub_ObserverEventManager_OnTriggerEvent(*puVar7, (uintptr_t)iRam00d5351c, aiStack_f8);
      aiStack_f8[0] = iVar2 + 8;
      stub_ObserverEvent_ObserverEvent(aiStack_f8);
    }
    aiStack_1d0[0] = iVar2 + 8;
    stub_ObserverEvent_ObserverEvent(aiStack_1d0);
  }
  if ((**(int **)((uintptr_t)iRam00d5350c) != 0) &&
     (piVar1 = *(int **)(**(int **)((uintptr_t)iRam00d5350c) + 0x2cc), piVar1 != (int *)0x0)) {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x10)))(piVar1,this);
  }
  if (fld_0xa8_u32() != 0) {
    stub_ActorLocoMotion_onDie();
  }
  if ((int *)fld_0xb0_u32() != 0) {
    ((FnPtr_t)(*(void **)(*(int *)fld_0xb0_u32() + 0x14)))();
  }
  if (fld_0x38_u32() != 0 || fld_0x3c_u32() != 0) {
    this->mountActor((ClientActor *)(0), (bool)(0), (int)(0xffffffff));
  }
  setNeedClear(0);
  return;
}

// ---- ActorCreateOnTrigger @ 00d53520  (_ZN11ClientActor20ActorCreateOnTriggerEii)
void ClientActor::ActorCreateOnTrigger(int n1, int n2) {
  int iVar1;
  uint32_t uVar2;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  int *piVar3;
  uint64_t uVar4;
  int aiStack_e8 [54];

  ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))();
  iVar1 = isTriggerCreatureType();
  if (iVar1 != 0) {
    uVar4 = getCurObjId();
    piVar3 = (int *)((uintptr_t)iRam00d535b8);
    stub_ObserverEvent_ObserverEvent(aiStack_e8);
    iVar1 = *piVar3;
    aiStack_e8[0] = iVar1 + 8;
    stub_ObserverEvent_SetData_EventObj(aiStack_e8, extraout_r1, (int)uVar4, (int)((uint64_t)uVar4 >> 0x20));
    stub_ObserverEvent_SetData_ToObj(aiStack_e8, extraout_r1_00, 0xffffffff, 0xffffffff);
    ((ObserverEvent*)(uintptr_t)(aiStack_e8))->SetData_Hurt((int)(0));
    uVar2 = this->getDefID();
    ((ObserverEvent*)(uintptr_t)(aiStack_e8))->SetData_Actor((int)(uVar2));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)((uintptr_t)iRam00d535bc), (uintptr_t)iRam00d535c0, aiStack_e8);
    aiStack_e8[0] = iVar1 + 8;
    stub_ObserverEvent_ObserverEvent(aiStack_e8);
  }
  return;
}

// ---- ActorDamageOnTrigger @ 00d535c4  (_ZN11ClientActor20ActorDamageOnTriggerEPS_ii)
void ClientActor::ActorDamageOnTrigger(uintptr_t p1, int n2, int n3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint32_t uVar4;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  uint32_t extraout_r1_03;
  uint32_t extraout_r1_04;
  uint32_t extraout_r1_05;
  uint32_t extraout_r1_06;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint32_t *puVar9;
  int aiStack_1d8 [54];
  int aiStack_100 [55];

  iVar8 = (uintptr_t)iRam00d53900;
  if (__b_p1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = __dynamic_cast(__b_p1,*(uint32_t *)(iVar8 + iRam00d53904),
                           *(uint32_t *)(iVar8 + iRam00d53908),0);
  }
  if (((((int *)fld_0x90_u32() != 0) &&
       (iVar2 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 8)))(), iVar2 == 0)) && (__b_p1 != 0))
     && ((iVar1 == 0 &&
         (iVar1 = __dynamic_cast(this,*(uint32_t *)(iVar8 + iRam00d53904),
                                 *(uint32_t *)(iVar8 + iRam00d5390c),0), iVar1 == 0)))) {
    ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x140)))(__b_p1);
    iVar1 = isTriggerProjectileType();
    if (iVar1 == 0) {
      iVar2 = __fldd((uintptr_t)__b_p1, (0x38) * 4);
      iVar6 = __fldd((uintptr_t)__b_p1, (0x39) * 4);
      iVar1 = fld_0xe0_u32();
      iVar5 = fld_0xe4_u32();
      stub_ObserverEvent_ObserverEvent(aiStack_1d8);
      iVar7 = *(int *)(iVar8 + iRam00d53910);
      aiStack_1d8[0] = iVar7 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_1d8, extraout_r1_03, iVar2, iVar6);
      stub_ObserverEvent_SetData_ToObj(aiStack_1d8, extraout_r1_04, iVar1, iVar5);
      ((ObserverEvent*)(uintptr_t)(aiStack_1d8))->SetData_Hurt((int)(0));
      uVar4 = ((ClientActor *)__b_p1)->getDefID();
      ((ObserverEvent*)(uintptr_t)(aiStack_1d8))->SetData_Actor((int)(uVar4));
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
      iVar1 = isTriggerCreatureType();
      if (iVar1 != 0) {
        uVar4 = this->getDefID();
        ((ObserverEvent*)(uintptr_t)(aiStack_1d8))->SetData_TargetActorID((int)(uVar4));
      }
      puVar9 = *(uint32_t **)(iVar8 + iRam00d53914);
      stub_ObserverEventManager_OnTriggerEvent(*puVar9, (uintptr_t)iRam00d53920, aiStack_1d8);
      iVar1 = __fldd((uintptr_t)__b_p1, (0x38) * 4);
      iVar5 = __fldd((uintptr_t)__b_p1, (0x39) * 4);
      iVar8 = fld_0xe0_u32();
      iVar2 = fld_0xe4_u32();
      stub_ObserverEvent_ObserverEvent(aiStack_100);
      aiStack_100[0] = iVar7 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_100, extraout_r1_05, iVar1, iVar5);
      stub_ObserverEvent_SetData_ToObj(aiStack_100, extraout_r1_06, iVar8, iVar2);
      ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Hurt((int)(n2));
      uVar4 = ((ClientActor *)__b_p1)->getDefID();
      ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Actor((int)(uVar4));
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
      iVar8 = isTriggerCreatureType();
      if (iVar8 != 0) {
        uVar4 = this->getDefID();
        ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_TargetActorID((int)(uVar4));
      }
      stub_ObserverEventManager_OnTriggerEvent(*puVar9, (uintptr_t)iRam00d53924, aiStack_100);
    }
    else {
      piVar3 = (int *)((ClientActor *)__b_p1)->getShootingActor();
      if (piVar3 == (int *)0x0) {
        return;
      }
      setBeHurtTarget((uintptr_t)(piVar3));
      iVar2 = piVar3[0x38];
      iVar6 = piVar3[0x39];
      iVar1 = fld_0xe0_u32();
      iVar5 = fld_0xe4_u32();
      stub_ObserverEvent_ObserverEvent(aiStack_1d8);
      iVar7 = *(int *)(iVar8 + iRam00d53910);
      aiStack_1d8[0] = iVar7 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_1d8, extraout_r1, iVar2, iVar6);
      stub_ObserverEvent_SetData_ToObj(aiStack_1d8, extraout_r1_00, iVar1, iVar5);
      ((ObserverEvent*)(uintptr_t)(aiStack_1d8))->SetData_Hurt((int)(0));
      uVar4 = ((FnPtr_t)(*(void **)(*piVar3 + 0x240)))(piVar3);
      ((ObserverEvent*)(uintptr_t)(aiStack_1d8))->SetData_Actor((int)(uVar4));
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
      iVar1 = isTriggerCreatureType();
      if (iVar1 != 0) {
        uVar4 = this->getDefID();
        ((ObserverEvent*)(uintptr_t)(aiStack_1d8))->SetData_TargetActorID((int)(uVar4));
      }
      puVar9 = *(uint32_t **)(iVar8 + iRam00d53914);
      stub_ObserverEventManager_OnTriggerEvent(*puVar9, (uintptr_t)iRam00d53918, aiStack_1d8);
      iVar1 = piVar3[0x38];
      iVar5 = piVar3[0x39];
      iVar8 = fld_0xe0_u32();
      iVar2 = fld_0xe4_u32();
      stub_ObserverEvent_ObserverEvent(aiStack_100);
      aiStack_100[0] = iVar7 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_100, extraout_r1_01, iVar1, iVar5);
      stub_ObserverEvent_SetData_ToObj(aiStack_100, extraout_r1_02, iVar8, iVar2);
      ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Hurt((int)(n2));
      uVar4 = ((FnPtr_t)(*(void **)(*piVar3 + 0x240)))(piVar3);
      ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Actor((int)(uVar4));
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
      iVar8 = isTriggerCreatureType();
      if (iVar8 != 0) {
        uVar4 = this->getDefID();
        ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_TargetActorID((int)(uVar4));
      }
      stub_ObserverEventManager_OnTriggerEvent(*puVar9, (uintptr_t)iRam00d5391c, aiStack_100);
    }
    aiStack_100[0] = iVar7 + 8;
    stub_ObserverEvent_ObserverEvent(aiStack_100);
    aiStack_1d8[0] = iVar7 + 8;
    stub_ObserverEvent_ObserverEvent(aiStack_1d8);
  }
  return;
}

// ---- getWorldDirection @ 00d53928  (_ZN11ClientActor17getWorldDirectionEffRKN4Ogre7Vector3E)
uint32_t * ClientActor::getWorldDirection(uintptr_t f1, uintptr_t f2, uintptr_t p3, uintptr_t v4) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_f1 = __fb(f1);
  uintptr_t __v_f2 = __fb(f2);
  uint32_t __sret[16];
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  uint32_t uVar12;
  int iVar13;
  uint32_t uVar14;
  uint32_t uStack_b8;
  uint32_t uStack_b4;
  uint32_t uStack_b0;
  uint32_t uStack_ac;
  uint32_t uStack_a8;
  int iStack_a4;
  uint32_t uStack_a0;
  int iStack_9c;
  uint32_t uStack_98;
  uint32_t uStack_94;
  uint32_t uStack_90;
  int iStack_8c;
  uint32_t uStack_88;
  uint32_t uStack_84;
  uint32_t uStack_80;
  int iStack_7c;
  uint32_t uStack_78;
  uint32_t uStack_74;
  uint32_t uStack_70;
  uint32_t uStack_6c;
  int iStack_68;
  uint32_t uStack_64;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  int iStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;

  uVar1 = __fb(__asf(__v_f2) * __asf(uRam00d53c3c));
  uVar2 = __fb(__asf(__b_p3) * __asf(uRam00d53c3c));
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a0 = 0;
  uVar3 = stub_func_0x006426b8();
  iVar4 = stub_func_0x006426c4(uVar2);
  uVar12 = uStack_a0;
  uVar9 = uStack_ac;
  uVar7 = uStack_b0;
  uVar2 = uStack_b4;
  iVar13 = iVar4 + -0x80000000;
  uStack_b8 = 0x3f800000;
  uStack_6c = 0;
  uStack_64 = 0;
  uStack_5c = 0;
  uStack_54 = 0;
  uStack_a8 = uVar3;
  iStack_a4 = iVar4;
  iStack_9c = iVar13;
  uStack_98 = uVar3;
  uVar5 = stub_func_0x006426b8(uVar1,iVar13,&uStack_b8,&uStack_94);
  iStack_7c = stub_func_0x006426c4(uVar1);
  iStack_8c = iStack_7c + -0x80000000;
  uStack_60 = 0x3f800000;
  uStack_90 = uStack_6c;
  uStack_88 = uStack_64;
  uStack_84 = 0x3f800000;
  uStack_80 = uStack_5c;
  uStack_78 = uStack_54;
  uStack_94 = uVar5;
  uStack_74 = uVar5;
  uStack_70 = uVar5;
  iStack_68 = iStack_8c;
  iStack_58 = iStack_7c;
  uStack_50 = uVar5;
  uVar1 = __fb(__asf(0x3f800000) * __asf(uVar5));
  uVar5 = __fb(__asf(uVar2) * __asf(uStack_88));
  uVar1 = __fb(__asf(uVar1) + __asf(uVar5));
  uVar5 = __fb(__asf(uVar7) * __asf(iStack_7c));
  uVar1 = __fb(__asf(uVar1) + __asf(uVar5));
  uVar5 = __fb(__asf(0x3f800000) * __asf(uStack_90));
  uVar6 = __fb(__asf(uVar2) * __asf(uStack_84));
  uVar5 = __fb(__asf(uVar5) + __asf(uVar6));
  uVar6 = __fb(__asf(uVar7) * __asf(uStack_78));
  uVar5 = __fb(__asf(uVar5) + __asf(uVar6));
  uVar6 = __fb(__asf(0x3f800000) * __asf(iStack_8c));
  uVar2 = __fb(__asf(uVar2) * __asf(uStack_80));
  uVar2 = __fb(__asf(uVar6) + __asf(uVar2));
  uVar7 = __fb(__asf(uVar7) * __asf(uStack_74));
  uVar2 = __fb(__asf(uVar2) + __asf(uVar7));
  uVar7 = __fb(__asf(uVar9) * __asf(uStack_94));
  uVar6 = __fb(__asf(uVar3) * __asf(uStack_88));
  uVar7 = __fb(__asf(uVar7) + __asf(uVar6));
  uVar6 = __fb(__asf(iVar4) * __asf(iStack_7c));
  uVar7 = __fb(__asf(uVar7) + __asf(uVar6));
  uVar6 = __fb(__asf(uVar9) * __asf(uStack_90));
  uVar8 = __fb(__asf(uVar3) * __asf(uStack_84));
  uVar6 = __fb(__asf(uVar6) + __asf(uVar8));
  uVar8 = __fb(__asf(iVar4) * __asf(uStack_78));
  uVar6 = __fb(__asf(uVar6) + __asf(uVar8));
  uVar9 = __fb(__asf(uVar9) * __asf(iStack_8c));
  uVar8 = __fb(__asf(uVar3) * __asf(uStack_80));
  uVar9 = __fb(__asf(uVar9) + __asf(uVar8));
  uVar8 = __fb(__asf(iVar4) * __asf(uStack_74));
  uVar9 = __fb(__asf(uVar9) + __asf(uVar8));
  uVar8 = __fb(__asf(uVar12) * __asf(uStack_94));
  uVar10 = __fb(__asf(iVar13) * __asf(uStack_88));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar10));
  uVar10 = __fb(__asf(uVar3) * __asf(iStack_7c));
  uVar8 = __fb(__asf(uVar8) + __asf(uVar10));
  uVar10 = __fb(__asf(uVar12) * __asf(uStack_90));
  uVar11 = __fb(__asf(iVar13) * __asf(uStack_84));
  uVar10 = __fb(__asf(uVar10) + __asf(uVar11));
  uVar11 = __fb(__asf(uVar3) * __asf(uStack_78));
  uVar10 = __fb(__asf(uVar10) + __asf(uVar11));
  uVar12 = __fb(__asf(uVar12) * __asf(iStack_8c));
  uVar11 = __fb(__asf(iVar13) * __asf(uStack_80));
  uVar12 = __fb(__asf(uVar12) + __asf(uVar11));
  uVar3 = __fb(__asf(uVar3) * __asf(uStack_74));
  uVar12 = __fb(__asf(uVar12) + __asf(uVar3));
  uVar14 = __fldd((uintptr_t)v4, 0);
  uVar11 = __fldd((uintptr_t)v4, (1) * 4);
  uVar3 = __fldd((uintptr_t)v4, (2) * 4);
  uVar1 = __fb(__asf(uVar14) * __asf(uVar1));
  uVar7 = __fb(__asf(uVar11) * __asf(uVar7));
  uVar7 = __fb(__asf(uVar1) + __asf(uVar7));
  uVar1 = __fb(__asf(uVar3) * __asf(uVar8));
  uVar7 = __fb(__asf(uVar7) + __asf(uVar1));
  *__sret = uVar7;
  uVar7 = __fb(__asf(uVar14) * __asf(uVar5));
  uVar1 = __fb(__asf(uVar11) * __asf(uVar6));
  uVar7 = __fb(__asf(uVar7) + __asf(uVar1));
  uVar1 = __fb(__asf(uVar3) * __asf(uVar10));
  uVar7 = __fb(__asf(uVar7) + __asf(uVar1));
  __sret[1] = uVar7;
  uVar2 = __fb(__asf(uVar14) * __asf(uVar2));
  uVar7 = __fb(__asf(uVar11) * __asf(uVar9));
  uVar2 = __fb(__asf(uVar2) + __asf(uVar7));
  uVar7 = __fb(__asf(uVar3) * __asf(uVar12));
  uVar2 = __fb(__asf(uVar2) + __asf(uVar7));
  __sret[2] = uVar2;
  return __sret;
}

// ---- localYawToGlobalYaw @ 00d53c40  (_ZN11ClientActor19localYawToGlobalYawEf)
uint32_t ClientActor::localYawToGlobalYaw(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  uint32_t uVar1;

  uVar1 = getFaceYaw();
  uVar1 = __fb(__asf(uVar1) + __asf(__v_f1));
  return (uint32_t)__fb(__asf(uVar1) + __asf(uRam00d53c58));
}

// ---- localPitchToGlobalPitch @ 00d53c5c  (_ZN11ClientActor23localPitchToGlobalPitchEf)
uint32_t ClientActor::localPitchToGlobalPitch(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  uint32_t uVar1;

  uVar1 = getFacePitch();
  return (uint32_t)__fb(__asf(uVar1) - __asf(__v_f1));
}

// ---- getWorldDirectionByDir @ 00d53c6c  (_ZN11ClientActor22getWorldDirectionByDirERfS0_S0_)
uint32_t ClientActor::getWorldDirectionByDir(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_p1 = __fb(p1);
  uintptr_t __v_p2 = __fb(p2);
  uintptr_t __v_p3 = __fb(p3);
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  uVar1 = localYawToGlobalYaw(0);
  uVar2 = localPitchToGlobalPitch(0);
  uStack_2c = __fldd((uintptr_t)__b_p1, 0);
  uStack_28 = __fldd((uintptr_t)__b_p2, 0);
  uStack_24 = __fldd((uintptr_t)__b_p3, 0);
  getWorldDirection((uintptr_t)(&uStack_38), (uintptr_t)(this), uVar1, uVar2);
  __fldd((uintptr_t)__b_p1, 0) = uStack_38;
  __fldd((uintptr_t)__b_p2, 0) = uStack_34;
  __fldd((uintptr_t)__b_p3, 0) = uStack_30;
  return 1;
}

// ---- getWorldDirectionByAngle @ 00d53cd4  (_ZN11ClientActor24getWorldDirectionByAngleEffRfS0_S0_)
uint32_t ClientActor::getWorldDirectionByAngle(float f1, float f2, uintptr_t p3, uintptr_t p4, uintptr_t p5) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __v_f1 = __fb(f1);
  uintptr_t __v_f2 = __fb(f2);
  uintptr_t __v_p3 = __fb(p3);
  uintptr_t __v_p4 = __fb(p4);
  uintptr_t __v_p5 = __fb(p5);
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  uVar1 = localYawToGlobalYaw();
  uVar2 = localPitchToGlobalPitch(__v_f2);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  getWorldDirection((uintptr_t)(&uStack_30), (uintptr_t)(this), uVar1, uVar2);
  __fldd((uintptr_t)__b_p3, 0) = uStack_30;
  __fldd((uintptr_t)__b_p4, 0) = uStack_2c;
  __fldd((uintptr_t)__b_p5, 0) = uStack_28;
  return 1;
}

// ---- getWorldDirectionByYawDir @ 00d53d28  (_ZN11ClientActor25getWorldDirectionByYawDirERfS0_S0_)
uint32_t ClientActor::getWorldDirectionByYawDir(uintptr_t p1, uintptr_t p2, uintptr_t p3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __v_p1 = __fb(p1);
  uintptr_t __v_p2 = __fb(p2);
  uintptr_t __v_p3 = __fb(p3);
  uint32_t uVar1;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;

  uVar1 = localYawToGlobalYaw(0);
  uStack_2c = __fldd((uintptr_t)__b_p1, 0);
  uStack_28 = __fldd((uintptr_t)__b_p2, 0);
  uStack_24 = __fldd((uintptr_t)__b_p3, 0);
  getWorldDirection((uintptr_t)(&uStack_38), (uintptr_t)(this), uVar1, 0);
  __fldd((uintptr_t)__b_p1, 0) = uStack_38;
  __fldd((uintptr_t)__b_p2, 0) = uStack_34;
  __fldd((uintptr_t)__b_p3, 0) = uStack_30;
  return 1;
}

// ---- getWorldDirectionByYawAngle @ 00d53d84  (_ZN11ClientActor27getWorldDirectionByYawAngleEffRfS0_S0_)
uint32_t ClientActor::getWorldDirectionByYawAngle(float f1, float f2, uintptr_t p3, uintptr_t p4, uintptr_t p5) {
  uintptr_t __b_p3 = (uintptr_t)p3;
  uintptr_t __b_p4 = (uintptr_t)p4;
  uintptr_t __b_p5 = (uintptr_t)p5;
  uintptr_t __v_f1 = __fb(f1);
  uintptr_t __v_f2 = __fb(f2);
  uintptr_t __v_p3 = __fb(p3);
  uintptr_t __v_p4 = __fb(p4);
  uintptr_t __v_p5 = __fb(p5);
  uint32_t uVar1;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;
  uint32_t uStack_1c;

  uVar1 = localYawToGlobalYaw();
  uStack_1c = 0x3f800000;
  uStack_24 = 0;
  uStack_20 = 0;
  getWorldDirection((uintptr_t)(&uStack_30), (uintptr_t)(this), uVar1, __v_f2 + -0x80000000);
  __fldd((uintptr_t)__b_p3, 0) = uStack_30;
  __fldd((uintptr_t)__b_p4, 0) = uStack_2c;
  __fldd((uintptr_t)__b_p5, 0) = uStack_28;
  return 1;
}

// ---- setBtreeControl @ 00d53dd4  (_ZN11ClientActor15setBtreeControlEb)
void ClientActor::setBtreeControl(bool b1) {
  int iVar1;

  if (b1 == 0) {
    iVar1 = fld_0x84_i32() + -1;
    if (iVar1 < 0) {
      fld_0x84_u32() = 0;
    }
    else {
      fld_0x84_i32() = iVar1;
    }
  }
  else {
    fld_0x84_i32() = fld_0x84_i32() + 1;
  }
  return;
}

// ---- LoadActorEventListen @ 00d53df0  (_ZN11ClientActor20LoadActorEventListenEv)
void ClientActor::LoadActorEventListen() {
  uint32_t uVar1;

  if (fld_0x1b4_i32() == 0) {
    uVar1 = (uintptr_t)::operator new(0x10);
    stub_ActorEventListen_ActorEventListen(uVar1, this);
    fld_0x1b4_u32() = uVar1;
  }
  return;
}

// ---- ReleaseActorEventListen @ 00d53e20  (_ZN11ClientActor23ReleaseActorEventListenEv)
void ClientActor::ReleaseActorEventListen() {
  int *piVar1;

  piVar1 = __ptr<int *>(fld_0x1b4_u32());
  if (piVar1 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 4)))(piVar1);
    fld_0x1b4_u32() = 0;
  }
  return;
}

// ---- leaveWorld @ 00d53e3c  (_ZN11ClientActor10leaveWorldEb)
void ClientActor::leaveWorld(bool b1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (fld_0x90_u32() != 0) {
    ReleaseActorEventListen();
    ((World *)(uintptr_t)(fld_0x90_u32()))->untrackActor((uintptr_t)(this));
    setToAttackTarget(0);
    setBeHurtTarget(0);
    this->setRidingActor((uintptr_t)(0));
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x1f8)))(this);
    if (fld_0x70_u32() != 0) {
      stub_ActorBody_onLeaveWorld(fld_0x70_u32());
    }
    if ((b1 == 0) && ((char)fld_0x8_u32() != '\0')) {
      iVar1 = fld_0x90_u32();
      iVar3 = fld_0xc_u32();
      iVar4 = fld_0x14_u32();
      if ((iVar3 < *(int *)(iVar1 + iRam00d53f00)) ||
         (((*(int *)(iVar1 + 0x568) < iVar3 || (iVar4 < *(int *)(iVar1 + iRam00d53f04))) ||
          (*(int *)(iVar1 + 0x570) < iVar4)))) {
        piVar2 = (int *)stub_World_getWatchers();
      }
      else {
        piVar2 = *(int **)(((iVar4 - *(int *)(iVar1 + iRam00d53f04)) * 0x11 +
                            (iVar3 - *(int *)(iVar1 + iRam00d53f00)) + 0x38) * 4 + iVar1);
      }
      if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
        fld_0x2_u32() = 0;
      }
      else {
        stub_Chunk_removeActor(*piVar2, this);
      }
    }
    fld_0x90_u32() = 0;
  }
  return;
}

// ---- getViewBox @ 00d53f08  (_ZN11ClientActor10getViewBoxER11CollideAABB)
void ClientActor::getViewBox(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))();
  return;
}

// ---- clearActorBody @ 00d53f18  (_ZN11ClientActor14clearActorBodyEv)
void ClientActor::clearActorBody() {
  int iVar1;

  if (fld_0x70_i32() != 0) {
    stub_ActorBody_onLeaveWorld(fld_0x70_i32());
    iVar1 = fld_0x70_i32();
    if (iVar1 != 0) {
      stub_ActorBody_ActorBody(iVar1);
      ::operator delete((void *)iVar1);
      fld_0x70_u32() = 0;
    }
  }
  return;
}

// ---- createActorBody @ 00d53f40  (_ZN11ClientActor15createActorBodyEv)
uint32_t ClientActor::createActorBody() {
  uint32_t uVar1;

  uVar1 = (uintptr_t)::operator new(0x31c);
  stub_ActorBody_ActorBody(uVar1, this);
  fld_0x70_u32() = uVar1;
  return uVar1;
}

// ---- recoverinitialModel @ 00d53f64  (_ZN11ClientActor19recoverinitialModelEv)
uint32_t ClientActor::recoverinitialModel(uintptr_t v1, uintptr_t v2, uintptr_t v3) {
  FnPtr_t pcVar1;

  *(uint32_t *)(fld_0x70_u32() + 0x110) = 1;
  pcVar1 = *(FnPtr_t *)(fld_0x0_u32() + 0x1dc);
  (*pcVar1)(this,fld_0x14c_u32(),fld_0x0_u32(),pcVar1,v3);
  return 1;
}

// ---- changeBaseModel @ 00d53f84  (_ZN11ClientActor15changeBaseModelERSsf)
void ClientActor::changeBaseModel(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f2 = __fb(f2);
  return;
}

// ---- saveActorCommon @ 00d549a4  (_ZN11ClientActor15saveActorCommonERN11flatbuffers17FlatBufferBuilderE)
void ClientActor::saveActorCommon(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  int iVar12;
  uint32_t uVar13;
  bool bVar14;
  int iStack_64;
  uint32_t uStack_60;
  uint32_t uStack_5c;
  uint32_t uStack_58;
  uint32_t uStack_54;
  uint32_t uStack_50;
  uint32_t uStack_4c;
  uint32_t uStack_48;
  uint32_t uStack_44;
  uint32_t uStack_40;
  uint32_t uStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  iVar12 = fld_0xa8_i32();
  if (iVar12 == 0) {
    uStack_3c = 0xffffffff;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_40 = 0;
    uStack_38 = 0;
  }
  else {
    uStack_40 = *(uint32_t *)(iVar12 + 0x3c);
    uStack_34 = *(uint32_t *)(iVar12 + 0x7c);
    uStack_3c = *(uint32_t *)(iVar12 + 0x40);
    uStack_38 = *(uint32_t *)(iVar12 + 0x44);
    uStack_30 = *(uint32_t *)(iVar12 + 0x80);
    uStack_2c = *(uint32_t *)(iVar12 + 0x84);
  }
  if ((**(int **)((uintptr_t)iRam00d54cc0) != 0) &&
     (iVar1 = *(int *)(**(int **)((uintptr_t)iRam00d54cc0) + 0x18), iVar1 != 0)) {
    uVar2 = stub_GameMakerManager_getRuleOptionVal(iVar1, 0x17);
    iVar1 = (__asf(uVar2) == __asf(0x3f800000));
    if ((iVar1 == 0) && (iVar1 = fld_0xb0_i32(), iVar1 != 0)) {
      bVar14 = -1 < fld_0x140_i32() << 0x1f;
      if (bVar14) {
        uStack_54 = uRam00d54cc4;
      }
      else {
        uStack_54 = stub_ActorAttrib_getMaxHP(iVar1);
      }
      uVar2 = *(uint32_t *)(iVar1 + 0x10);
      iVar3 = (__asf(uVar2) > __asf(0));
      if (iVar3 == 0) {
        uVar2 = uRam00d54cc4;
      }
      uVar6 = stub_ActorAttrib_getSpeedAtt(iVar1, 0);
      iVar4 = (__asf(uVar6) > __asf(0));
      if (iVar4 != 0) {
        uStack_60 = stub_ActorAttrib_getSpeedAtt(iVar1, 0);
      }
      else {
        uStack_60 = uRam00d54cc4;
      }
      uVar6 = stub_ActorAttrib_getSpeedAtt(iVar1, 3);
      iVar5 = (__asf(uVar6) > __asf(0));
      if (iVar5 != 0) {
        uStack_5c = stub_ActorAttrib_getSpeedAtt(iVar1, 3);
      }
      else {
        uStack_5c = uRam00d54cc4;
      }
      bVar14 = iVar5 != 0 || (iVar4 != 0 || (iVar3 != 0 || !bVar14));
      uVar6 = stub_ActorAttrib_getSpeedAtt(iVar1, 4);
      iVar3 = (__asf(uVar6) > __asf(0));
      if (iVar3 == 0) {
        uStack_58 = uRam00d54cc4;
        iStack_64 = *(int *)(iVar1 + 0x20);
        if (iStack_64 < 0) goto LAB_00d54bdc;
LAB_00d54aee:
        bVar14 = true;
        if (0 < *(int *)(iVar1 + 0x24)) goto LAB_00d54afa;
LAB_00d54bea:
        uStack_50 = 0;
      }
      else {
        uStack_58 = stub_ActorAttrib_getSpeedAtt(iVar1, 4);
        bVar14 = true;
        iStack_64 = *(int *)(iVar1 + 0x20);
        if (-1 < iStack_64) goto LAB_00d54aee;
LAB_00d54bdc:
        iStack_64 = -1;
        if (*(int *)(iVar1 + 0x24) < 1) goto LAB_00d54bea;
LAB_00d54afa:
        uStack_50 = __fb((float)(int32_t)__w32(0));
        bVar14 = true;
      }
      if ((fld_0xb0_i32() == 0) ||
         (iVar1 = __dynamic_cast(fld_0xb0_i32(),*(uint32_t *)((uintptr_t)iRam00d54cc8),
                                 *(uint32_t *)((uintptr_t)iRam00d54ccc),0), iVar1 == 0)) {
        uStack_44 = uRam00d54cc4;
        uStack_48 = uRam00d54cc4;
        uStack_4c = uRam00d54cc4;
LAB_00d54c04:
        uVar6 = uRam00d54cc4;
        if (-1 < fld_0x140_i32() << 0x1e) {
          iVar1 = fld_0x13c_i32();
          if ((bVar14) || (iRam00d54cd0 + iVar1 != 0)) {
            uVar7 = 0xffffffff;
            goto LAB_00d54c1a;
          }
          goto LAB_00d54a04;
        }
LAB_00d54c10:
        iVar1 = fld_0x13c_i32();
        uVar7 = fld_0x2c_u32();
      }
      else {
        uVar6 = stub_LivingAttrib_getAttackAndDefenseBase(iVar1, 0, 1);
        iVar3 = (__asf(uVar6) > __asf(0));
        if (iVar3 == 0) {
          uStack_4c = uRam00d54cc4;
        }
        else {
          uStack_4c = stub_LivingAttrib_getAttackAndDefenseBase(iVar1, 0, 1);
          bVar14 = true;
        }
        uVar6 = stub_LivingAttrib_getAttackAndDefenseBase(iVar1, 1, 1);
        iVar3 = (__asf(uVar6) > __asf(0));
        if (iVar3 == 0) {
          uStack_48 = uRam00d54cc4;
        }
        else {
          uStack_48 = stub_LivingAttrib_getAttackAndDefenseBase(iVar1, 1, 1);
          bVar14 = true;
        }
        uVar6 = stub_LivingAttrib_getAttackAndDefenseBase(iVar1, 0, 0);
        iVar3 = (__asf(uVar6) > __asf(0));
        if (iVar3 == 0) {
          uStack_44 = uRam00d54cc4;
        }
        else {
          uStack_44 = stub_LivingAttrib_getAttackAndDefenseBase(iVar1, 0, 0);
          bVar14 = true;
        }
        uVar6 = stub_LivingAttrib_getAttackAndDefenseBase(iVar1, 1, 0);
        iVar3 = (__asf(uVar6) > __asf(0));
        if (iVar3 == 0) goto LAB_00d54c04;
        uVar6 = stub_LivingAttrib_getAttackAndDefenseBase(iVar1, 1, 0);
        if (fld_0x140_i32() << 0x1e < 0) goto LAB_00d54c10;
        iVar1 = fld_0x13c_i32();
        uVar7 = 0xffffffff;
      }
LAB_00d54c1a:
      uVar8 = ((int32_t)__asf(uStack_50));
      uVar2 = stub_FBSave_CreateActorAttInfo(__b_p1, uStack_54, uVar2, uStack_60, uStack_5c, uStack_58, uStack_4c, uStack_48, uStack_44, uVar6, uVar7, iStack_64, uVar8, iVar1);
      uVar6 = *(uint32_t *)(iVar12 + 0xc);
      uVar7 = *(uint32_t *)(iVar12 + 0x10);
      uVar10 = fld_0xe0_u32();
      uVar11 = fld_0xe4_u32();
      uVar8 = fld_0x24_u32();
      uVar13 = fld_0x98_u32();
      uVar9 = fld_0x4_u32();
      goto LAB_00d54a20;
    }
  }
LAB_00d54a04:
  uVar6 = *(uint32_t *)(iVar12 + 0xc);
  uVar7 = *(uint32_t *)(iVar12 + 0x10);
  uVar2 = 0;
  uVar8 = fld_0x24_u32();
  uVar10 = fld_0xe0_u32();
  uVar11 = fld_0xe4_u32();
  uVar13 = fld_0x98_u32();
  uVar9 = fld_0x4_u32();
LAB_00d54a20:
  stub_FBSave_CreateActorCommon(__b_p1, uVar9, uVar10, uVar11, &uStack_40, &uStack_34, uVar6, uVar7, uVar8, uVar13, uVar9, uVar2)
  ;
  return;
}

// ---- setCollideBlockState @ 00d54cd4  (_ZN11ClientActor20setCollideBlockStateERK6WCoordi)
void ClientActor::setCollideBlockState(uintptr_t p1, int n2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t *puVar1;
  uint32_t *puVar2;
  int iVar3;
  uint32_t *puVar4;
  uint32_t *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint32_t *puVar9;
  uint32_t uStack_24;

  puVar5 = __ptr<uint32_t *>(fld_0x154_u32());
  uStack_24 = n2;
  if (puVar5 != __ptr<uint32_t *>(fld_0x158_u32())) {
    iVar6 = 0;
    if (puVar5 != (uint32_t *)0x0) {
      *puVar5 = __fldd((uintptr_t)__b_p1, 0);
      puVar5[1] = __fldd((uintptr_t)__b_p1, (1) * 4);
      puVar5[2] = __fldd((uintptr_t)__b_p1, (2) * 4);
      iVar6 = fld_0x154_i32();
    }
    fld_0x154_i32() = iVar6 + 0xc;
    goto LAB_00d54d0a;
  }
  puVar2 = __ptr<uint32_t *>(fld_0x150_u32());
  iVar3 = (intptr_t)puVar5 - (intptr_t)puVar2;
  iVar6 = iVar3 >> 2;
  if (iVar6 * -0x55555555 == 0) {
    iVar8 = 0xc;
LAB_00d54d6a:
    puVar1 = (uint32_t *)(uintptr_t)::operator new(iVar8);
    puVar2 = __ptr<uint32_t *>(fld_0x150_u32());
    puVar5 = __ptr<uint32_t *>(fld_0x154_u32());
    puVar9 = puVar1 + 3;
    iVar3 = (intptr_t)puVar5 - (intptr_t)puVar2;
  }
  else {
    uVar7 = iVar6 * 0x55555556;
    if (uVar7 < (uint)(iVar6 * -0x55555555)) {
      iVar8 = -4;
      goto LAB_00d54d6a;
    }
    iVar8 = -4;
    if (uRam00d54e38 < uVar7) goto LAB_00d54d6a;
    iVar8 = iVar6 * 8;
    puVar9 = (uint32_t *)&PrefetchAbort;
    puVar1 = (uint32_t *)0x0;
    if (uVar7 != 0) goto LAB_00d54d6a;
  }
  puVar4 = (uint32_t *)((intptr_t)puVar1 + iVar3);
  if (puVar4 != (uint32_t *)0x0) {
    *puVar4 = __fldd((uintptr_t)__b_p1, 0);
    puVar4[1] = __fldd((uintptr_t)__b_p1, (1) * 4);
    puVar4[2] = __fldd((uintptr_t)__b_p1, (2) * 4);
    puVar5 = __ptr<uint32_t *>(fld_0x154_u32());
    puVar2 = __ptr<uint32_t *>(fld_0x150_u32());
  }
  if (puVar2 != puVar5) {
    puVar9 = puVar2;
    puVar4 = puVar1;
    do {
      if (puVar4 != (uint32_t *)0x0) {
        *puVar4 = *puVar9;
        puVar4[1] = puVar9[1];
        puVar4[2] = puVar9[2];
      }
      puVar9 = puVar9 + 3;
      puVar4 = puVar4 + 3;
    } while (puVar9 != puVar5);
    uVar7 = (intptr_t)puVar5 - (intptr_t)(puVar2 + 3);
    puVar5 = __ptr<uint32_t *>(fld_0x150_u32());
    puVar9 = puVar1 + ((iRam00d54e34 * (uVar7 >> 2) & 0x3fffffff) + 1) * 3 + 3;
  }
  if (puVar5 != (uint32_t *)0x0) {
    ::operator delete((void *)puVar5);
  }
  __pfldw<uint32_t *>(fld_0x150_u32()) = puVar1;
  __pfldw<uint32_t *>(fld_0x154_u32()) = puVar9;
  fld_0x158_i32() = (intptr_t)puVar1 + iVar8;
LAB_00d54d0a:
  puVar5 = __ptr<uint32_t *>(fld_0x160_u32());
  if (puVar5 == __ptr<uint32_t *>(fld_0x164_u32())) {
    stub_func_0x006a8958(((uintptr_t)this + ((0x15c) * 4)),&uStack_24);
  }
  else {
    iVar6 = 0;
    if (puVar5 != (uint32_t *)0x0) {
      *puVar5 = uStack_24;
      iVar6 = fld_0x160_i32();
    }
    fld_0x160_i32() = iVar6 + 4;
  }
  return;
}

// ---- ClientActor @ 00d54f00  (_ZN11ClientActorC2Ev)
ClientActor::ClientActor() {
  int *piVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint8_t auStack_2c [8];

  fld_0x24_u32() = 0;
  fld_0x38_u32() = 0;
  fld_0x3c_u32() = 0;
  fld_0x40_u32() = 0;
  fld_0x44_u32() = 0;
  fld_0x58_u32() = 0;
  fld_0x5c_u32() = 0;
  fld_0x60_u32() = 0;
  fld_0x64_u32() = 0;
  fld_0x68_u32() = 0;
  fld_0x6c_u32() = 0;
  fld_0x18_u32() = -1;
  fld_0x4_u32() = 0;
  fld_0x2_u32() = 0;
  fld_0xc_u32() = 0;
  fld_0x10_u32() = 0;
  fld_0x14_u32() = 0;
  fld_0x1c_u32() = 0;
  fld_0x20_u32() = 0;
  fld_0x34_u32() = 0;
  fld_0x70_u32() = 0;
  fld_0x74_u32() = 0;
  fld_0x8c_u32() = 1;
  fld_0x90_u32() = 0;
  fld_0x25_u32() = 0xffff;
  fld_0xa8_u32() = 0;
  fld_0xac_u32() = 0;
  fld_0xb0_u32() = 0;
  fld_0xbc_u32() = 0;
  fld_0xe0_u32() = 0;
  fld_0xe4_u32() = 0;
  fld_0x3a_u32() = 0;
  fld_0xf8_u32() = 0;
  fld_0xfc_u32() = 0;
  fld_0x100_u32() = 0;
  fld_0x104_u32() = 0;
  fld_0x108_u32() = 0;
  fld_0x10c_u32() = 0;
  fld_0x118_u32() = -1;
  fld_0x11c_u32() = -1;
  iVar10 = *(int *)((uintptr_t)iRam00d55284);
  piVar8 = (int *)(((uintptr_t)this + ((0x49) * 4)));
  fld_0x124_u32() = 0;
  fld_0x128_u32() = 0;
  fld_0x134_u32() = 0;
  fld_0x12c_u32() = (intptr_t)piVar8;
  fld_0x130_u32() = (intptr_t)piVar8;
  fld_0x148_u32() = iVar10 + 0xc;
  fld_0x14c_u32() = iVar10 + 0xc;
  fld_0x150_u32() = 0;
  fld_0x154_u32() = 0;
  fld_0x158_u32() = 0;
  fld_0x15c_u32() = 0;
  fld_0x160_u32() = 0;
  fld_0x164_u32() = 0;
  fld_0x168_u32() = 0;
  fld_0x170_u32() = 0;
  fld_0x174_u32() = 0;
  fld_0x180_u32() = 0;
  fld_0x178_u32() = (int)(((uintptr_t)this + ((0x5c) * 4)));
  fld_0x17c_u32() = (int)(((uintptr_t)this + ((0x5c) * 4)));
  piVar1 = (int *)(((uintptr_t)this + ((0x62) * 4)));
  fld_0x188_u32() = 0;
  fld_0x190_u32() = (intptr_t)piVar1;
  fld_0x194_u32() = (intptr_t)piVar1;
  fld_0x18c_u32() = 0;
  fld_0x198_u32() = 0;
  fld_0x1a8_u32() = 0;
  fld_0x1ac_u32() = 0;
  fld_0x1b0_u32() = 0;
  fld_0x1b4_u32() = 0;
  fld_0x48_u32() = 0;
  fld_0x4c_u32() = 0;
  fld_0x50_u32() = 0;
  fld_0x54_u32() = 0;
  fld_0xb4_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x2a) * 4))) = 0;
  fld_0x30_u32() = 0;
  fld_0x28_u32() = 1;
  *(uint8_t *)((int)((uintptr_t)this + ((0xa1) * 4))) = 1;
  *(uint8_t *)((int)((uintptr_t)this + ((0xa2) * 4))) = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0xa5) * 4))) = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0xa3) * 4))) = 1;
  fld_0x29_u32() = 0;
  fld_0xb8_u32() = iRam00d55288;
  *(uint8_t *)((int)((uintptr_t)this + ((0xc1) * 4))) = 0;
  uVar2 = GenRandomFloat();
  __fb(__asf(uVar2) * __asf(uRam00d5528c));
  iVar3 = ((int32_t)__asf(0));
  fld_0xdc_u32() = iVar3 + 0x32;
  fld_0xc4_u32() = -1;
  fld_0xc8_u32() = 0;
  fld_0x98_u32() = 0;
  fld_0x9c_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0xa6) * 4))) = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0xa7) * 4))) = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x31) * 4))) = 0;
  fld_0xd0_u32() = 0;
  fld_0xd4_u32() = 0;
  fld_0xa_u32() = 0;
  fld_0x36_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x29) * 4))) = 0;
  fld_0x2c_u32() = -1;
  fld_0x33_u32() = 1;
  *(uint8_t *)((int)((uintptr_t)this + ((0xcd) * 4))) = 0;
  fld_0xc_u32() = 0;
  fld_0xf0_u32() = 0;
  fld_0xf4_u32() = 0;
  fld_0x110_u32() = 0;
  fld_0x78_u32() = 0;
  fld_0x7c_u32() = 0;
  fld_0x80_u32() = 0;
  iVar3 = fld_0x128_u32();
  while (iVar3 != 0) {
    stub_func_0x00973928(((uintptr_t)this + ((0x48) * 4)),*(uint32_t *)(iVar3 + 0xc));
    iVar6 = *(int *)(iVar3 + 8);
    ::operator delete((void *)iVar3);
    iVar3 = iVar6;
  }
  fld_0x12c_u32() = (intptr_t)piVar8;
  fld_0x128_u32() = 0;
  fld_0x130_u32() = (intptr_t)piVar8;
  fld_0x134_u32() = 0;
  fld_0x138_u32() = 0;
  fld_0x13c_u32() = iRam00d55290;
  fld_0x140_u32() = 0;
  fld_0x22_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x89) * 4))) = 0;
  fld_0x84_u32() = 0;
  fld_0x51_u32() = 0;
  if (fld_0x18c_u32() != 0) {
    iVar3 = fld_0x18c_u32();
    do {
      stub_func_0x00d54e3c(((uintptr_t)this + ((0x61) * 4)),*(uint32_t *)(iVar3 + 0xc));
      iVar5 = *(int *)(iVar3 + 8);
      iVar6 = *(int *)(iVar3 + 0x1c);
      while (iVar6 != 0) {
        while( true ) {
          stub_func_0x00a8d5bc(iVar3 + 0x14,*(uint32_t *)(iVar6 + 0xc));
          iVar9 = *(int *)(iVar6 + 8);
          iVar7 = *(int *)(iVar6 + 0x10) + -0xc;
          if ((iVar7 == iVar10) ||
             (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar6 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar4)) break;
          stub_func_0x01871148(iVar7,auStack_2c);
          ::operator delete((void *)iVar6);
          iVar6 = iVar9;
          if (iVar9 == 0) goto LAB_00d551e8;
        }
        ::operator delete((void *)iVar6);
        iVar6 = iVar9;
      }
LAB_00d551e8:
      iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
      if ((iVar6 != iVar10) &&
         (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar3 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
        stub_func_0x01871148(iVar6,auStack_2c);
      }
      ::operator delete((void *)iVar3);
      iVar3 = iVar5;
    } while (iVar5 != 0);
  }
  fld_0x190_u32() = (intptr_t)piVar1;
  fld_0x18c_u32() = 0;
  fld_0x194_u32() = (intptr_t)piVar1;
  fld_0x198_u32() = 0;
  fld_0x1a0_u32() = 0;
  fld_0x1a4_u32() = 0;
  *(uint8_t *)((int)((uintptr_t)this + ((0x8b) * 4))) = 0;
  stub_func_0x0187157c(((uintptr_t)this + ((0x52) * 4)),(uintptr_t)iRam00d55294,0);
  stub_func_0x0187157c(((uintptr_t)this + ((0x53) * 4)),(uintptr_t)iRam00d55298,0);
  return;
}

// ---- ~ClientActor @ 00d553f8  (_ZN11ClientActorD2Ev)
ClientActor::~ClientActor() {
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint8_t *puVar13;
  uint8_t auStack_2c [8];

  iVar10 = (uintptr_t)iRam00d55704;
  iVar5 = *(int *)(iVar10 + iRam00d55708);
  iVar6 = iVar5 + 8;
  setToAttackTarget((uintptr_t)(this));
  setBeHurtTarget(0);
  setRidingActor(0);
  clearRiddenActor_2(this);
  if ((int *)fld_0xa8_u32() != 0) {
    ((FnPtr_t)(*(void **)(*(int *)fld_0xa8_u32() + 4)))();
    fld_0xa8_u32() = 0;
  }
  iVar5 = fld_0xac_u32();
  if (iVar5 == 0) {
    iVar5 = fld_0x70_u32();
  }
  else {
    stub_ActorVision_ActorVision(iVar5);
    ::operator delete((void *)iVar5);
    fld_0xac_u32() = 0;
    iVar5 = fld_0x70_u32();
  }
  if (iVar5 != 0) {
    stub_ActorBody_ActorBody(iVar5);
    ::operator delete((void *)iVar5);
    fld_0x70_u32() = 0;
  }
  iVar5 = fld_0xbc_u32();
  if (iVar5 != 0) {
    stub_NavigationPath_NavigationPath(iVar5);
    ::operator delete((void *)iVar5);
    fld_0xbc_u32() = 0;
  }
  if ((int *)fld_0xb0_u32() != 0) {
    ((FnPtr_t)(*(void **)(*(int *)fld_0xb0_u32() + 4)))();
    fld_0xb0_u32() = 0;
  }
  fld_0x90_u32() = 0;
  for (piVar8 = (int *)fld_0x178_u32(); (uintptr_t)piVar8 != ((uintptr_t)this + ((0x5c) * 4));
      piVar8 = (int *)stub_func_0x0185ead8(piVar8)) {
    if ((int *)piVar8[5] != (int *)0x0) {
      ((FnPtr_t)(*(void **)(*(int *)piVar8[5] + 4)))();
    }
  }
  piVar8 = (int *)fld_0x190_u32();
  piVar4 = (int *)(((uintptr_t)this + ((0x62) * 4)));
  if (piVar8 == piVar4) {
    iVar5 = *(int *)(iVar10 + iRam00d5570c);
  }
  else {
    iVar5 = *(int *)(iVar10 + iRam00d5570c);
    do {
      piVar9 = (int *)piVar8[8];
      piVar12 = piVar8 + 6;
      if (piVar9 != piVar12) {
        while( true ) {
          if ((int *)piVar9[5] != (int *)0x0) {
            ((FnPtr_t)(*(void **)(*(int *)piVar9[5] + 4)))();
            piVar9[5] = 0;
          }
          piVar1 = (int *)stub_func_0x0185ead8(piVar9);
          iVar6 = stub_func_0x0185eda4(piVar9,piVar12);
          iVar10 = *(int *)(iVar6 + 0x10) + -0xc;
          if ((iVar10 == iVar5) ||
             (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar6 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar7)) {
            ::operator delete((void *)iVar6);
            piVar8[10] = piVar8[10] + -1;
          }
          else {
            stub_func_0x01871148(iVar10,auStack_2c);
            ::operator delete((void *)iVar6);
            piVar8[10] = piVar8[10] + -1;
          }
          if (piVar1 == piVar12) break;
          piVar9 = piVar1;
        }
      }
      piVar9 = (int *)stub_func_0x0185ead8(piVar8);
      iVar10 = stub_func_0x0185eda4(piVar8,piVar4);
      iVar6 = *(int *)(iVar10 + 0x1c);
      piVar8 = piVar9;
      while (iVar6 != 0) {
        while( true ) {
          stub_func_0x00a8d5bc(iVar10 + 0x14,*(uint32_t *)(iVar6 + 0xc));
          iVar3 = *(int *)(iVar6 + 8);
          iVar7 = *(int *)(iVar6 + 0x10) + -0xc;
          if ((iVar7 == iVar5) ||
             (iVar11 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar6 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar11)) break;
          stub_func_0x01871148(iVar7,auStack_2c);
          ::operator delete((void *)iVar6);
          iVar6 = iVar3;
          if (iVar3 == 0) goto LAB_00d555f0;
        }
        ::operator delete((void *)iVar6);
        iVar6 = iVar3;
      }
LAB_00d555f0:
      iVar6 = *(int *)(iVar10 + 0x10) + -0xc;
      if ((iVar6 != iVar5) &&
         (iVar7 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar10 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), iVar7 < 1)) {
        stub_func_0x01871148(iVar6,auStack_2c);
      }
      ::operator delete((void *)iVar10);
      fld_0x198_u32() = fld_0x198_u32() + -1;
    } while (piVar8 != piVar4);
  }
  ReleaseActorEventListen();
  puVar13 = auStack_2c;
  iVar6 = fld_0x18c_u32();
  while (iVar6 != 0) {
    stub_func_0x00d54e3c(((uintptr_t)this + ((0x61) * 4)),*(uint32_t *)(iVar6 + 0xc));
    iVar7 = *(int *)(iVar6 + 8);
    iVar10 = *(int *)(iVar6 + 0x1c);
    while (iVar3 = iVar10, iVar10 != 0) {
      while( true ) {
        stub_func_0x00a8d5bc(iVar6 + 0x14,*(uint32_t *)(iVar3 + 0xc));
        iVar10 = *(int *)(iVar3 + 8);
        iVar11 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar11 == iVar5) ||
           (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar3 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar2)) break;
        stub_func_0x01871148(iVar11,puVar13);
        ::operator delete((void *)iVar3);
        iVar3 = iVar10;
        if (iVar10 == 0) goto LAB_00d556c2;
      }
      ::operator delete((void *)iVar3);
    }
LAB_00d556c2:
    iVar10 = *(int *)(iVar6 + 0x10) + -0xc;
    if ((iVar10 != iVar5) &&
       (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar6 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(iVar10,puVar13);
    }
    ::operator delete((void *)iVar6);
    iVar6 = iVar7;
  }
  iVar6 = fld_0x174_u32();
  if (iVar6 != 0) {
    do {
      while( true ) {
        stub_func_0x00a8d5bc(((uintptr_t)this + ((0x5b) * 4)),*(uint32_t *)(iVar6 + 0xc));
        iVar7 = *(int *)(iVar6 + 8);
        iVar10 = *(int *)(iVar6 + 0x10) + -0xc;
        if ((iVar10 == iVar5) ||
           (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar6 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar3)) break;
        stub_func_0x01871148(iVar10,auStack_2c);
        ::operator delete((void *)iVar6);
        iVar6 = iVar7;
        if (iVar7 == 0) goto LAB_00d55750;
      }
      ::operator delete((void *)iVar6);
      iVar6 = iVar7;
    } while (iVar7 != 0);
  }
LAB_00d55750:
  if (fld_0x15c_u32() != 0) {
    ::operator delete((void *)0);
  }
  if (fld_0x150_u32() != 0) {
    ::operator delete((void *)0);
  }
  iVar6 = fld_0x14c_u32() + -0xc;
  if ((iVar6 != iVar5) && (iVar10 = __atomic_fetch_add((int32_t *)(uintptr_t)(fld_0x14c_u32() + -4),-1,__ATOMIC_SEQ_CST), iVar10 < 1)) {
    stub_func_0x01871148(iVar6,auStack_2c);
  }
  iVar6 = fld_0x148_u32() + -0xc;
  if ((iVar6 != iVar5) && (iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(fld_0x148_u32() + -4),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
    stub_func_0x01871148(iVar6,auStack_2c);
  }
  iVar5 = fld_0x128_u32();
  while (iVar5 != 0) {
    stub_func_0x00973928(((uintptr_t)this + ((0x48) * 4)),*(uint32_t *)(iVar5 + 0xc));
    iVar6 = *(int *)(iVar5 + 8);
    ::operator delete((void *)iVar5);
    iVar5 = iVar6;
  }
  if (fld_0x104_u32() != 0) {
    ::operator delete((void *)0);
  }
  return;
}

// ---- getBofyEffectBriefList @ 00d559ec  (_ZN11ClientActor22getBofyEffectBriefListERSt6vectorI15BodyEffectBriefSaIS1_EE)
int ClientActor::getBofyEffectBriefList(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t *puVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint32_t uStack_44;
  int iStack_3c;
  uint8_t auStack_38 [4];
  int iStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  piVar11 = (int *)__fldd((uintptr_t)__b_p1, 0);
  piVar10 = (int *)__fldd((uintptr_t)__b_p1, (1) * 4);
  iVar4 = (uintptr_t)iRam00d55bc4;
  if (piVar11 != piVar10) {
    iVar5 = *(int *)(iVar4 + iRam00d55bc8);
    piVar7 = piVar11;
    do {
      while( true ) {
        iVar9 = *piVar7 + -0xc;
        if ((iVar9 == iVar5) || (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(*piVar7 + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar1))
        break;
        piVar7 = piVar7 + 3;
        stub_func_0x01871148(iVar9,&iStack_34);
        if (piVar10 == piVar7) goto LAB_00d55a4a;
      }
      piVar7 = piVar7 + 3;
    } while (piVar10 != piVar7);
  }
LAB_00d55a4a:
  __fldd((uintptr_t)__b_p1, (1) * 4) = (intptr_t)piVar11;
  iVar5 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
  if (iVar5 == 0x10) {
    iVar5 = __dynamic_cast(this,*(uint32_t *)(iVar4 + iRam00d55bd4),
                           *(uint32_t *)(iVar4 + iRam00d55bd8),0);
    if (iVar5 == 0) goto LAB_00d55b50;
    iStack_3c = stub_ClientActorProjectile_getMotionCount();
  }
  else {
    if (fld_0x70_u32() == 0) goto LAB_00d55b50;
    iStack_3c = stub_ActorBody_getMotionCount(fld_0x70_u32());
    iVar5 = 0;
  }
  if (0 < iStack_3c) {
    iVar9 = 0;
    do {
      while (iVar5 == 0) {
        if (fld_0x70_u32() != 0) {
          iVar1 = stub_ActorBody_getMotionNameByIndex(fld_0x70_u32(), iVar9, uRam00d55bcc);
          uStack_44 = stub_ActorBody_getMotionScale(fld_0x70_u32(), iVar1);
          goto LAB_00d55a94;
        }
LAB_00d55b06:
        iVar9 = iVar9 + 1;
        if (iVar9 == iStack_3c) goto LAB_00d55b50;
      }
      iVar1 = stub_ClientActorProjectile_getMotionNameByIndex(iVar5, iVar9, uRam00d55bcc);
      uStack_44 = stub_ClientActorProjectile_getMotionScale(iVar5, iVar1);
LAB_00d55a94:
      if ((iVar1 == 0) ||
         (puVar2 = (uint32_t *)
                   stub_DefManager_getParticleDefByPath(**(uint32_t **)(iVar4 + iRam00d55bd0), iVar1),
         puVar2 == (uint32_t *)0x0)) goto LAB_00d55b06;
      iVar6 = *(int *)(iVar4 + iRam00d55bc8);
      iStack_34 = iVar6 + 0xc;
      uVar3 = stub_func_0x00642430(iVar1);
      stub_func_0x0187157c(&iStack_34,iVar1,uVar3);
      uStack_30 = *puVar2;
      uStack_2c = uStack_44;
      iVar1 = __fldd((uintptr_t)__b_p1, (1) * 4);
      if (iVar1 == __fldd((uintptr_t)__b_p1, (2) * 4)) {
        stub_func_0x00d55834(__b_p1,&iStack_34);
      }
      else {
        iVar8 = 0;
        if (iVar1 != 0) {
          stub_func_0x01871e10(iVar1,&iStack_34);
          *(uint32_t *)(iVar1 + 4) = uStack_30;
          *(uint32_t *)(iVar1 + 8) = uStack_2c;
          iVar8 = __fldd((uintptr_t)__b_p1, (1) * 4);
        }
        __fldd((uintptr_t)__b_p1, (1) * 4) = iVar8 + 0xc;
      }
      iVar1 = iStack_34 + -0xc;
      if ((iVar1 == iVar6) || (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_34 + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar6))
      goto LAB_00d55b06;
      stub_func_0x01871148(iVar1,auStack_38);
      iVar9 = iVar9 + 1;
    } while (iVar9 != iStack_3c);
  }
LAB_00d55b50:
  return (__fldd((uintptr_t)__b_p1, (1) * 4) - __fldd((uintptr_t)__b_p1, 0) >> 2) * -0x55555555;
}

// ---- stopSoundFollowActor @ 00d55ce4  (_ZN11ClientActor20stopSoundFollowActorEPKcSs)
void ClientActor::stopSoundFollowActor(uintptr_t p1, uint64_t o2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o2 = (uintptr_t)o2;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint8_t auStack_34 [4];
  uint8_t auStack_30 [4];
  int aiStack_2c [2];

  iVar4 = (uintptr_t)iRam00d55f20;
  if ((*(char *)(**(int **)(iVar4 + iRam00d55f24) + 0xc0) == '\0') &&
     (*(int *)(**(int **)(iVar4 + iRam00d55f24) + 0xbc) == 3)) {
    if ((__b_p1 == 0) || ((__fldd((uintptr_t)__b_p1, 0) == '\0' || (*(char *)__fldd((uintptr_t)__b_o2, 0) == '\0')))) {
      iVar8 = ((uintptr_t)this + ((0x188) * 4));
      if (fld_0x190_i32() != iVar8) {
        iVar5 = *(int *)(iVar4 + iRam00d55f28);
        iVar4 = fld_0x190_i32();
        do {
          iVar7 = iVar4 + 0x18;
          iVar1 = *(int *)(iVar4 + 0x20);
          if (iVar7 != *(int *)(iVar4 + 0x20)) {
            while( true ) {
              if (*(int **)(iVar1 + 0x14) != (int *)0x0) {
                ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x14) + 4)))();
                *(uint32_t *)(iVar1 + 0x14) = 0;
              }
              iVar3 = stub_func_0x0185ead8(iVar1);
              iVar1 = stub_func_0x0185eda4(iVar1,iVar7);
              iVar6 = *(int *)(iVar1 + 0x10) + -0xc;
              if ((iVar6 == iVar5) ||
                 (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar1 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar2)) {
                ::operator delete((void *)iVar1);
                *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + -1;
              }
              else {
                stub_func_0x01871148(iVar6,aiStack_2c);
                ::operator delete((void *)iVar1);
                *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + -1;
              }
              if (iVar7 == iVar3) break;
              iVar1 = iVar3;
            }
          }
          iVar1 = stub_func_0x0185ead8(iVar4);
          iVar7 = stub_func_0x0185eda4(iVar4,iVar8);
          iVar4 = *(int *)(iVar7 + 0x1c);
          while (iVar3 = iVar4, iVar4 != 0) {
            while( true ) {
              stub_func_0x00a8d5bc(iVar7 + 0x14,*(uint32_t *)(iVar3 + 0xc));
              iVar4 = *(int *)(iVar3 + 8);
              iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
              if ((iVar6 == iVar5) ||
                 (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar3 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), 0 < iVar2))
              break;
              stub_func_0x01871148(iVar6,aiStack_2c);
              ::operator delete((void *)iVar3);
              iVar3 = iVar4;
              if (iVar4 == 0) goto LAB_00d55e28;
            }
            ::operator delete((void *)iVar3);
          }
LAB_00d55e28:
          iVar4 = *(int *)(iVar7 + 0x10) + -0xc;
          if ((iVar4 != iVar5) &&
             (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar7 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
            stub_func_0x01871148(iVar4,aiStack_2c);
          }
          ::operator delete((void *)iVar7);
          fld_0x198_i32() = fld_0x198_i32() + -1;
          if (iVar1 == iVar8) {
            return;
          }
          iVar4 = iVar1;
        } while( true );
      }
    }
    else {
      iVar8 = stub_func_0x00d55c60(((uintptr_t)this + ((0x184) * 4)),__b_o2);
      if (iVar8 != ((uintptr_t)this + ((0x188) * 4))) {
        stub_func_0x018722e4(aiStack_2c,__b_p1,auStack_34);
        iVar5 = stub_func_0x00d55bdc(iVar8 + 0x14,aiStack_2c);
        iVar4 = *(int *)(iVar4 + iRam00d55f28);
        if ((aiStack_2c[0] + -0xc != iVar4) &&
           (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_2c[0] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
          stub_func_0x01871148(aiStack_2c[0] + -0xc,auStack_30);
        }
        if (iVar8 + 0x18 != iVar5) {
          if (*(int **)(iVar5 + 0x14) != (int *)0x0) {
            ((FnPtr_t)(*(void **)(**(int **)(iVar5 + 0x14) + 4)))();
            *(uint32_t *)(iVar5 + 0x14) = 0;
          }
          iVar5 = stub_func_0x0185eda4(iVar5,iVar8 + 0x18);
          iVar1 = *(int *)(iVar5 + 0x10) + -0xc;
          if ((iVar1 != iVar4) &&
             (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar5 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
            stub_func_0x01871148(iVar1,aiStack_2c);
          }
          ::operator delete((void *)iVar5);
          *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + -1;
        }
      }
    }
  }
  return;
}

// ---- getFacedActors @ 00d55f2c  (_ZN11ClientActor14getFacedActorsERSt6vectorIPS_SaIS1_EERKN4Ogre7Vector3Eii)
void ClientActor::getFacedActors(uintptr_t p1, uintptr_t p2, int n3, int n4) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint32_t uVar11;
  uint32_t *puVar12;
  uint32_t uVar13;
  uint32_t uVar14;
  uint uVar15;
  uint32_t uStack_50;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  int aiStack_40 [7];

  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  aiStack_40[4] = 0;
  aiStack_40[5] = 0;
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))(__ptr<int *>(fld_0xa8_u32()),aiStack_40);
  iStack_4c = 0;
  aiStack_40[0] = aiStack_40[0] - n3;
  aiStack_40[2] = aiStack_40[2] - n3;
  iStack_48 = 0;
  aiStack_40[3] = aiStack_40[3] + n3 * 2;
  uStack_44 = 0;
  aiStack_40[5] = n3 * 2 + aiStack_40[5];
  piVar1 = __ptr<int *>(fld_0x90_u32());
  if (piVar1 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x7c)))(piVar1,&iStack_4c,aiStack_40,0xffffffff,0);
  }
  piVar1 = (int *)getPosition();
  iVar8 = *piVar1;
  iVar9 = piVar1[1];
  iVar10 = piVar1[2];
  if (iStack_48 - iStack_4c >> 2 != 0) {
    uVar15 = 0;
    do {
      uStack_50 = *(uint32_t *)(uVar15 * 4 + iStack_4c);
      piVar1 = (int *)getPosition();
      uVar2 = __fb((float)(int32_t)__w32(*piVar1 - iVar8));
      uVar3 = __fb((float)(int32_t)__w32(piVar1[1] - iVar9));
      uVar4 = __fb((float)(int32_t)__w32(piVar1[2] - iVar10));
      uVar13 = __fldd((uintptr_t)__b_p2, 0);
      uVar11 = __fldd((uintptr_t)__b_p2, (2) * 4);
      uVar5 = __fb(__asf(uVar2) * __asf(uVar13));
      uVar14 = __fldd((uintptr_t)__b_p2, (1) * 4);
      uVar6 = __fb(__asf(uVar3) * __asf(uVar14));
      uVar5 = __fb(__asf(uVar5) + __asf(uVar6));
      uVar6 = __fb(__asf(uVar4) * __asf(uVar11));
      uVar5 = __fb(__asf(uVar5) + __asf(uVar6));
      iVar7 = (__asf(uVar5) > __asf(0));
      if (iVar7 != 0) {
        uVar6 = __fb((float)(int32_t)__w32(n3));
        iVar7 = (__asf(uVar6) > __asf(uVar5));
        if (iVar7 != 0) {
          uVar5 = __fb(__asf(uVar3) * __asf(uVar11));
          uVar6 = __fb(__asf(uVar4) * __asf(uVar14));
          uVar5 = __fb(__asf(uVar5) - __asf(uVar6));
          uVar4 = __fb(__asf(uVar4) * __asf(uVar13));
          uVar6 = __fb(__asf(uVar2) * __asf(uVar11));
          uVar4 = __fb(__asf(uVar4) - __asf(uVar6));
          uVar2 = __fb(__asf(uVar2) * __asf(uVar14));
          uVar3 = __fb(__asf(uVar3) * __asf(uVar13));
          uVar2 = __fb(__asf(uVar2) - __asf(uVar3));
          uVar3 = __fb((float)(int32_t)__w32(n4 * n4));
          uVar5 = __fb(__asf(uVar5) * __asf(uVar5));
          uVar4 = __fb(__asf(uVar4) * __asf(uVar4));
          uVar4 = __fb(__asf(uVar5) + __asf(uVar4));
          uVar2 = __fb(__asf(uVar2) * __asf(uVar2));
          uVar2 = __fb(__asf(uVar4) + __asf(uVar2));
          iVar7 = (__asf(uVar3) > __asf(uVar2));
          if (iVar7 != 0) {
            puVar12 = *(uint32_t **)(__b_p1 + 4);
            if (puVar12 == *(uint32_t **)(__b_p1 + 8)) {
              stub_func_0x006a7628(__b_p1,&uStack_50);
            }
            else {
              iVar7 = 0;
              if (puVar12 != (uint32_t *)0x0) {
                *puVar12 = uStack_50;
                iVar7 = *(int *)(__b_p1 + 4);
              }
              *(int *)(__b_p1 + 4) = iVar7 + 4;
            }
          }
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < (uint)(iStack_48 - iStack_4c >> 2));
  }
  if (iStack_4c != 0) {
    ::operator delete((void *)0);
  }
  return;
}

// ---- getFanShapedAreaFacedActors @ 00d56144  (_ZN11ClientActor27getFanShapedAreaFacedActorsERSt6vectorIPS_SaIS1_EERKN4Ogre7Vector3EiiiPK6WCoord)
void ClientActor::getFanShapedAreaFacedActors(uintptr_t p1, uintptr_t p2, int n3, int n4, int n5, uintptr_t p6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p6 = (uintptr_t)p6;
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  uint32_t uVar7;
  uint32_t uVar8;
  uint32_t uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint32_t *puVar14;
  uint32_t uVar15;
  uint32_t uVar16;
  uint32_t uVar17;
  uint uVar18;
  uint64_t uVar19;
  uint32_t uStack_7c;
  uint32_t uStack_78;
  int iStack_6c;
  uint32_t uStack_50;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_44;
  int aiStack_40 [7];

  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  aiStack_40[4] = 0;
  aiStack_40[5] = 0;
  ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0xa8_u32()) + 0x18)))(__ptr<int *>(fld_0xa8_u32()),aiStack_40);
  iStack_4c = 0;
  aiStack_40[0] = aiStack_40[0] - n3;
  aiStack_40[2] = aiStack_40[2] - n3;
  iStack_48 = 0;
  aiStack_40[3] = aiStack_40[3] + n3 * 2;
  uStack_44 = 0;
  aiStack_40[5] = n3 * 2 + aiStack_40[5];
  piVar1 = __ptr<int *>(fld_0x90_u32());
  if (piVar1 != (int *)0x0) {
    ((FnPtr_t)(*(void **)(*piVar1 + 0x7c)))(piVar1,&iStack_4c,aiStack_40,0xffffffff,0);
  }
  if (__b_p6 == 0) {
    __b_p6 = (uintptr_t) (int *)getPosition();
  }
  iVar11 = __fldd((uintptr_t)__b_p6, 0);
  iVar12 = __fldd((uintptr_t)__b_p6, (1) * 4);
  iVar13 = __fldd((uintptr_t)__b_p6, (2) * 4);
  iStack_6c = 0x5a;
  if (n5 < 0xb4) {
    iStack_6c = n5 / 2;
  }
  if (iStack_48 - iStack_4c >> 2 != 0) {
    uVar18 = 0;
    do {
      uStack_50 = *(uint32_t *)(uVar18 * 4 + iStack_4c);
      piVar1 = (int *)getPosition();
      uVar5 = __fb((float)(int32_t)__w32(*piVar1 - iVar11));
      uVar6 = __fb((float)(int32_t)__w32(piVar1[1] - iVar12));
      uVar7 = __fb((float)(int32_t)__w32(piVar1[2] - iVar13));
      uVar8 = __fb(__asf(uVar5) * __asf(uVar5));
      uVar9 = __fb(__asf(uVar6) * __asf(uVar6));
      uVar8 = __fb(__asf(uVar8) + __asf(uVar9));
      uVar9 = __fb(__asf(uVar7) * __asf(uVar7));
      uVar8 = __fb(__asf(uVar8) + __asf(uVar9));
      uVar9 = stub_func_0x00642544();
      iVar10 = (__asf(uVar9) > __asf(uRam00d564a4));
      if (iVar10 == 0) {
        uVar9 = 0;
        uStack_78 = 0;
        uStack_7c = 0;
      }
      else {
        uVar9 = __fb(__asf(0x3f800000) / __asf(uVar9));
        uStack_7c = __fb(__asf(uVar5) * __asf(uVar9));
        uStack_78 = __fb(__asf(uVar6) * __asf(uVar9));
        uVar9 = __fb(__asf(uVar7) * __asf(uVar9));
      }
      uVar17 = __fldd((uintptr_t)__b_p2, 0);
      uVar16 = __fldd((uintptr_t)__b_p2, (1) * 4);
      uVar15 = __fldd((uintptr_t)__b_p2, (2) * 4);
      uVar2 = __fb(__asf(uVar17) * __asf(uVar17));
      uVar3 = __fb(__asf(uVar16) * __asf(uVar16));
      uVar4 = __fb(__asf(uVar15) * __asf(uVar15));
      uVar2 = __fb(__asf(uVar2) + __asf(uVar3));
      __fb(__asf(uVar2) + __asf(uVar4));
      uVar2 = stub_func_0x00642544();
      iVar10 = (__asf(uVar2) > __asf(uRam00d564a4));
      if (iVar10 == 0) {
        uVar4 = 0;
        uVar3 = 0;
        uVar2 = 0;
      }
      else {
        uVar4 = __fb(__asf(0x3f800000) / __asf(uVar2));
        uVar2 = __fb(__asf(uVar17) * __asf(uVar4));
        uVar3 = __fb(__asf(uVar16) * __asf(uVar4));
        uVar4 = __fb(__asf(uVar15) * __asf(uVar4));
      }
      uVar2 = __fb(__asf(uStack_7c) * __asf(uVar2));
      uVar3 = __fb(__asf(uStack_78) * __asf(uVar3));
      uVar2 = __fb(__asf(uVar2) + __asf(uVar3));
      uVar9 = __fb(__asf(uVar9) * __asf(uVar4));
      uVar9 = __fb(__asf(uVar2) + __asf(uVar9));
      uVar8 = stub_func_0x00642544(uVar8);
      __db((double)__asf(uVar9));
      uVar19 = stub_func_0x006426dc();
      uVar9 = __fb((float)(int32_t)__w32(iStack_6c));
      uVar2 = __fb((float)__asd((uint64_t)CONCAT44((int)uVar19, (int)((uint64_t)uVar19 >> 0x20))));
      uVar2 = __fb(__asf(uVar2) * __asf(uRam00d564a8));
      iVar10 = (__asf(uVar9) > __asf(uVar2));
      if ((iVar10 != 0) && (iVar10 = (__asf(uVar8) > __asf(0)), iVar10 != 0)) {
        uVar9 = __fb((float)(int32_t)__w32(n3));
        iVar10 = (__asf(uVar9) > __asf(uVar8));
        if (iVar10 != 0) {
          uVar4 = __fldd((uintptr_t)__b_p2, (2) * 4);
          uVar3 = __fldd((uintptr_t)__b_p2, (1) * 4);
          uVar8 = __fb(__asf(uVar6) * __asf(uVar4));
          uVar9 = __fb(__asf(uVar7) * __asf(uVar3));
          uVar8 = __fb(__asf(uVar8) - __asf(uVar9));
          uVar2 = __fldd((uintptr_t)__b_p2, 0);
          uVar7 = __fb(__asf(uVar7) * __asf(uVar2));
          uVar9 = __fb(__asf(uVar5) * __asf(uVar4));
          uVar7 = __fb(__asf(uVar7) - __asf(uVar9));
          uVar5 = __fb(__asf(uVar5) * __asf(uVar3));
          uVar6 = __fb(__asf(uVar6) * __asf(uVar2));
          uVar5 = __fb(__asf(uVar5) - __asf(uVar6));
          uVar6 = __fb((float)(int32_t)__w32(n4 * n4));
          uVar8 = __fb(__asf(uVar8) * __asf(uVar8));
          uVar7 = __fb(__asf(uVar7) * __asf(uVar7));
          uVar7 = __fb(__asf(uVar8) + __asf(uVar7));
          uVar5 = __fb(__asf(uVar5) * __asf(uVar5));
          uVar5 = __fb(__asf(uVar7) + __asf(uVar5));
          iVar10 = (__asf(uVar6) > __asf(uVar5));
          if (iVar10 != 0) {
            puVar14 = *(uint32_t **)(__b_p1 + 4);
            if (puVar14 == *(uint32_t **)(__b_p1 + 8)) {
              stub_func_0x006a7628(__b_p1,&uStack_50);
            }
            else {
              iVar10 = 0;
              if (puVar14 != (uint32_t *)0x0) {
                *puVar14 = uStack_50;
                iVar10 = *(int *)(__b_p1 + 4);
              }
              *(int *)(__b_p1 + 4) = iVar10 + 4;
            }
          }
        }
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < (uint)(iStack_48 - iStack_4c >> 2));
  }
  if (iStack_4c != 0) {
    ::operator delete((void *)0);
  }
  return;
}

// ---- findNearestBlock @ 00d566a8  (_ZN11ClientActor16findNearestBlockER6WCoordiiPFbPS_S1_iSsESsb)
int ClientActor::findNearestBlock(uintptr_t p1, int n2, int n3, uint64_t o4, uint64_t o5, bool b6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o4 = (uintptr_t)o4;
  uintptr_t __b_o5 = (uintptr_t)o5;
  int iVar1;
  uint16_t *puVar2;
  int iVar3;
  uint32_t uVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iStack_78;
  int iStack_64;
  uint uStack_5c;
  uint uStack_58;
  uint8_t auStack_48 [4];
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar9 = fld_0xa8_i32();
  if ((iVar9 == 0) || (fld_0x90_i32() == 0)) {
    return 0;
  }
  iVar13 = *(int *)(iVar9 + 0x3c);
  iVar1 = __idiv(iVar13, 100);
  iVar14 = *(int *)(iVar9 + 0x40);
  iVar1 = iVar1 + (iVar13 + iVar1 * -100 >> 0x1f);
  iVar13 = __idiv(iVar14, 100);
  iVar10 = *(int *)(iVar9 + 0x44);
  iVar13 = iVar13 + (iVar14 + iVar13 * -100 >> 0x1f);
  iVar9 = __idiv(iVar10, 100);
  iVar9 = iVar9 + (iVar10 + iVar9 * -100 >> 0x1f);
  iVar5 = iVar1 - n3;
  iVar11 = (int)(((uint)(iVar5 >> 0x1f) >> 0x1c) + iVar5) >> 4;
  iVar14 = iVar9 - n3;
  iVar10 = iVar1 + n3;
  iVar11 = iVar11 + (iVar5 + iVar11 * -0x10 >> 0x1f);
  iVar5 = (int)(((uint)(iVar10 >> 0x1f) >> 0x1c) + iVar10) >> 4;
  iVar5 = iVar5 + (iVar10 + iVar5 * -0x10 >> 0x1f);
  iVar6 = (int)(((uint)(iVar14 >> 0x1f) >> 0x1c) + iVar14) >> 4;
  iVar10 = iVar9 + n3;
  iVar6 = iVar6 + (iVar14 + iVar6 * -0x10 >> 0x1f);
  iVar14 = (int)(((uint)(iVar10 >> 0x1f) >> 0x1c) + iVar10) >> 4;
  iVar14 = iVar14 + (iVar10 + iVar14 * -0x10 >> 0x1f);
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  piStack_38 = (int *)0x0;
  piVar16 = (int *)0x0;
  if (iVar5 < iVar11) {
    piVar15 = (int *)0x0;
    if (b6 == '\0') goto LAB_00d5682a;
  }
  else {
    do {
      iVar10 = iVar6;
      if (iVar6 <= iVar14) {
        while( true ) {
          iStack_34 = iVar11;
          iStack_30 = iVar10;
          if (piStack_38 == piVar16) {
            stub_func_0x0099fa00(&piStack_40,&iStack_34);
            piVar16 = piStack_3c;
          }
          else {
            piVar15 = (int *)0x0;
            if (piVar16 != (int *)0x0) {
              *piVar16 = iVar11;
              piVar16[1] = iVar10;
              piVar15 = piStack_3c;
            }
            piVar16 = piVar15 + 2;
          }
          piStack_3c = piVar16;
          if (iVar14 < iVar10 + 1) break;
          iVar10 = iVar10 + 1;
        }
      }
      piVar15 = piStack_40;
      iVar11 = iVar11 + 1;
    } while (iVar11 <= iVar5);
    if (b6 == '\0') goto LAB_00d5682a;
    if (piStack_40 != piVar16) {
      piVar12 = piStack_40 + 2;
      if (piVar12 != piVar16) {
        do {
          uVar4 = stub_func_0x0064252c();
          __idivmod(uVar4, ((intptr_t)piVar12 - (intptr_t)piVar15 >> 3) + 1);
          piVar8 = piVar15 + extraout_r1 * 2;
          iVar10 = *piVar12;
          iVar14 = piVar12[1];
          *piVar12 = *piVar8;
          piVar12[1] = piVar8[1];
          piVar12 = piVar12 + 2;
          *piVar8 = iVar10;
          piVar8[1] = iVar14;
        } while (piVar16 != piVar12);
        piVar15 = piStack_40;
        piVar16 = piStack_3c;
      }
      goto LAB_00d5682a;
    }
  }
  piVar15 = piVar16;
LAB_00d5682a:
  iStack_78 = n3 * n3;
  if ((intptr_t)piVar16 - (intptr_t)piVar15 >> 3 != 0) {
    uStack_58 = 0;
    do {
      iVar10 = stub_World_getChunk_2(fld_0x90_u32(), piVar15[uStack_58 * 2], piVar15[uStack_58 * 2 + 1]);
      if (iVar10 != 0) {
        iVar14 = stub_Chunk_getTopFilledSegment(iVar10);
        uVar7 = iVar13 + n3 + 1;
        uStack_5c = iVar14 + 0xfU;
        if ((int)uVar7 < (int)(iVar14 + 0xfU)) {
          uStack_5c = uVar7;
        }
        uVar7 = iVar13 - n3 & ~(iVar13 - n3) >> 0x1f;
        iStack_64 = 0;
        if ((int)uVar7 < (int)uStack_5c) {
          do {
            iVar14 = 0;
            do {
              iVar5 = 0;
              do {
                while (puVar2 = (uint16_t *)stub_Chunk_getBlock(iVar10, iVar5, uVar7, iVar14),
                      n2 != (*puVar2 & 0xfff)) {
LAB_00d56898:
                  iVar5 = iVar5 + 1;
                  if (iVar5 == 0x10) goto LAB_00d56958;
                }
                iStack_34 = iVar5 + *(int *)(iVar10 + 0x110);
                iStack_30 = *(int *)(iVar10 + 0x114) + uVar7;
                iStack_2c = iVar14 + *(int *)(iVar10 + 0x118);
                iVar11 = (iVar1 - iStack_34) * (iVar1 - iStack_34) +
                         (iVar13 - iStack_30) * (iVar13 - iStack_30) +
                         (iVar9 - iStack_2c) * (iVar9 - iStack_2c);
                if (iStack_78 <= iVar11) goto LAB_00d56898;
                if (__b_o4 != 0) {
                  stub_func_0x01871e10(&iStack_44,__b_o5);
                  iVar6 = ((FnPtr_t)__fldd((uintptr_t)__b_o4, 0))(this,&iStack_34,n2,&iStack_44);
                  iVar17 = iStack_44 + -0xc;
                  if ((iVar17 != *(int *)((uintptr_t)iRam00d56a44)) &&
                     (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_44 + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
                    stub_func_0x01871148(iVar17,auStack_48);
                  }
                  if (iVar6 == 0) goto LAB_00d56898;
                }
                iVar5 = iVar5 + 1;
                __fldd((uintptr_t)__b_p1, 0) = iStack_34;
                __fldd((uintptr_t)__b_p1, (1) * 4) = iStack_30;
                __fldd((uintptr_t)__b_p1, (2) * 4) = iStack_2c;
                iStack_64 = 1;
                iStack_78 = iVar11;
              } while (iVar5 != 0x10);
LAB_00d56958:
              iVar14 = iVar14 + 1;
            } while (iVar14 != 0x10);
            uVar7 = uVar7 + 1;
          } while (uVar7 != uStack_5c);
          if (iStack_64 != 0) {
            piVar15 = piStack_40;
            goto LAB_00d569b6;
          }
        }
      }
      uStack_58 = uStack_58 + 1;
      piVar15 = piStack_40;
    } while (uStack_58 < (uint)((intptr_t)piStack_3c - (intptr_t)piStack_40 >> 3));
  }
  iStack_64 = 0;
LAB_00d569b6:
  if (piVar15 != (int *)0x0) {
    ::operator delete((void *)0);
  }
  return iStack_64;
}

// ---- findNearestBlock @ 00d56a4c  (_ZN11ClientActor16findNearestBlockERiS0_S0_ii)
uint32_t ClientActor::findNearestBlock(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4, int n5) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_p3 = (uintptr_t)p3;
  uint32_t uVar1;
  int iVar2;
  uint8_t auStack_40 [4];
  uint8_t auStack_3c [4];
  int iStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  stub_func_0x018722e4(&iStack_38,(uintptr_t)iRam00d56af4,auStack_40);
  uVar1 = findNearestBlock((uintptr_t)(&uStack_34), n4, n5, 0, (uintptr_t)(&iStack_38), 0);
  if ((iStack_38 + -0xc != *(int *)((uintptr_t)iRam00d56af8)) &&
     (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_38 + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
    stub_func_0x01871148(iStack_38 + -0xc,auStack_3c);
  }
  __fldd((uintptr_t)__b_p1, 0) = uStack_34;
  __fldd((uintptr_t)__b_p2, 0) = uStack_30;
  __fldd((uintptr_t)__b_p3, 0) = uStack_2c;
  return uVar1;
}

// ---- findNearestBlockList @ 00d56b00  (_ZN11ClientActor20findNearestBlockListER6WCoordPSt3setIiSt4lessIiESaIiEEiPFbPS_S1_iSsESsb)
int ClientActor::findNearestBlockList(uintptr_t p1, uintptr_t p2, int n3, uint64_t o4, uint64_t o5, bool b6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  uintptr_t __b_o4 = (uintptr_t)o4;
  uintptr_t __b_o5 = (uintptr_t)o5;
  uint16_t uVar1;
  int iVar2;
  uint16_t *puVar3;
  int iVar4;
  uint32_t uVar5;
  int extraout_r1;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  uint uStack_80;
  int iStack_74;
  int iStack_64;
  uint uStack_5c;
  uint uStack_58;
  uint8_t auStack_48 [4];
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar10 = fld_0xa8_i32();
  if ((iVar10 == 0) || (__b_p2 == 0 || fld_0x90_i32() == 0)) {
    return 0;
  }
  iVar13 = *(int *)(iVar10 + 0x3c);
  iVar2 = __idiv(iVar13, 100);
  iVar2 = iVar2 + (iVar13 + iVar2 * -100 >> 0x1f);
  iVar14 = *(int *)(iVar10 + 0x40);
  iVar13 = __idiv(iVar14, 100);
  iVar11 = *(int *)(iVar10 + 0x44);
  iVar13 = iVar13 + (iVar14 + iVar13 * -100 >> 0x1f);
  iVar10 = __idiv(iVar11, 100);
  iVar10 = iVar10 + (iVar11 + iVar10 * -100 >> 0x1f);
  iVar6 = iVar2 - n3;
  iVar14 = iVar10 - n3;
  iVar17 = (int)(((uint)(iVar6 >> 0x1f) >> 0x1c) + iVar6) >> 4;
  iVar11 = iVar2 + n3;
  iVar17 = iVar17 + (iVar6 + iVar17 * -0x10 >> 0x1f);
  iVar6 = (int)(((uint)(iVar11 >> 0x1f) >> 0x1c) + iVar11) >> 4;
  iVar6 = iVar6 + (iVar11 + iVar6 * -0x10 >> 0x1f);
  iVar7 = (int)(((uint)(iVar14 >> 0x1f) >> 0x1c) + iVar14) >> 4;
  iVar11 = iVar10 + n3;
  iVar7 = iVar7 + (iVar14 + iVar7 * -0x10 >> 0x1f);
  iVar14 = (int)(((uint)(iVar11 >> 0x1f) >> 0x1c) + iVar11) >> 4;
  iVar14 = iVar14 + (iVar11 + iVar14 * -0x10 >> 0x1f);
  piVar15 = (int *)0x0;
  piStack_40 = (int *)0x0;
  piStack_3c = piStack_40;
  piStack_38 = piStack_40;
  if (iVar6 < iVar17) {
    piVar12 = (int *)0x0;
    if (b6 == '\0') goto LAB_00d56c7e;
  }
  else {
    do {
      uStack_80 = iVar7;
      if (iVar7 <= iVar14) {
        while( true ) {
          iStack_30 = uStack_80;
          iStack_34 = iVar17;
          if (piStack_38 == piVar15) {
            stub_func_0x0099fa00(&piStack_40,&iStack_34);
            piVar15 = piStack_3c;
          }
          else {
            piVar12 = (int *)0x0;
            if (piVar15 != (int *)0x0) {
              *piVar15 = iVar17;
              piVar15[1] = uStack_80;
              piVar12 = piStack_3c;
            }
            piVar15 = piVar12 + 2;
          }
          piStack_3c = piVar15;
          if (iVar14 < (int)(uStack_80 + 1)) break;
          uStack_80 = uStack_80 + 1;
        }
      }
      piVar12 = piStack_40;
      iVar17 = iVar17 + 1;
    } while (iVar17 <= iVar6);
    if (b6 == '\0') goto LAB_00d56c7e;
    if (piVar15 != piStack_40) {
      piVar16 = piStack_40 + 2;
      if (piVar15 != piVar16) {
        do {
          uVar5 = stub_func_0x0064252c();
          __idivmod(uVar5, ((intptr_t)piVar16 - (intptr_t)piVar12 >> 3) + 1);
          piVar9 = piVar12 + extraout_r1 * 2;
          iVar11 = *piVar16;
          iVar14 = piVar16[1];
          *piVar16 = *piVar9;
          piVar16[1] = piVar9[1];
          piVar16 = piVar16 + 2;
          *piVar9 = iVar11;
          piVar9[1] = iVar14;
        } while (piVar15 != piVar16);
        piVar12 = piStack_40;
        piVar15 = piStack_3c;
      }
      goto LAB_00d56c7e;
    }
  }
  piVar12 = piVar15;
LAB_00d56c7e:
  iStack_74 = n3 * n3;
  if ((intptr_t)piVar15 - (intptr_t)piVar12 >> 3 != 0) {
    uStack_58 = 0;
    do {
      iVar11 = stub_World_getChunk_2(fld_0x90_u32(), piVar12[uStack_58 * 2], piVar12[uStack_58 * 2 + 1]);
      if (iVar11 != 0) {
        iVar14 = stub_Chunk_getTopFilledSegment(iVar11);
        uVar8 = iVar13 + n3 + 1;
        uStack_5c = iVar14 + 0xfU;
        if ((int)uVar8 < (int)(iVar14 + 0xfU)) {
          uStack_5c = uVar8;
        }
        uStack_80 = iVar13 - n3 & ~(iVar13 - n3) >> 0x1f;
        iStack_64 = 0;
        if ((int)uStack_80 < (int)uStack_5c) {
          do {
            iVar14 = 0;
            do {
              iVar6 = 0;
              do {
                puVar3 = (uint16_t *)stub_Chunk_getBlock(iVar11, iVar6, uStack_80, iVar14);
                if (*(int *)(__b_p2 + 8) != 0) {
                  iVar7 = __b_p2 + 4;
                  iVar17 = *(int *)(__b_p2 + 8);
                  do {
                    while (iVar18 = iVar17, (int)(*puVar3 & 0xfff) <= *(int *)(iVar18 + 0x10)) {
                      iVar7 = iVar18;
                      iVar17 = *(int *)(iVar18 + 8);
                      if (*(int *)(iVar18 + 8) == 0) goto LAB_00d56d1e;
                    }
                    piVar15 = (int *)(iVar18 + 0xc);
                    iVar18 = iVar7;
                    iVar17 = *piVar15;
                  } while (*piVar15 != 0);
LAB_00d56d1e:
                  if ((__b_p2 + 4 != iVar18) && (*(int *)(iVar18 + 0x10) <= (int)(*puVar3 & 0xfff))
                     ) {
                    iStack_34 = iVar6 + *(int *)(iVar11 + 0x110);
                    iStack_30 = *(int *)(iVar11 + 0x114) + uStack_80;
                    iStack_2c = *(int *)(iVar11 + 0x118) + iVar14;
                    iVar7 = (iVar2 - iStack_34) * (iVar2 - iStack_34) +
                            (iVar13 - iStack_30) * (iVar13 - iStack_30) +
                            (iVar10 - iStack_2c) * (iVar10 - iStack_2c);
                    if (iVar7 < iStack_74) {
                      if (__b_o4 != 0) {
                        puVar3 = (uint16_t *)stub_Chunk_getBlock(iVar11, iVar6, uStack_80, iVar14);
                        uVar1 = *puVar3;
                        stub_func_0x01871e10(&iStack_44,__b_o5);
                        iVar17 = ((FnPtr_t)__fldd((uintptr_t)__b_o4, 0))(this,&iStack_34,uVar1 & 0xfff,&iStack_44);
                        iVar18 = iStack_44 + -0xc;
                        if ((iVar18 != *(int *)((uintptr_t)iRam00d56ed4)) &&
                           (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_44 + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
                          stub_func_0x01871148(iVar18,auStack_48);
                        }
                        if (iVar17 == 0) goto LAB_00d56dd6;
                      }
                      __fldd((uintptr_t)__b_p1, 0) = iStack_34;
                      __fldd((uintptr_t)__b_p1, (1) * 4) = iStack_30;
                      __fldd((uintptr_t)__b_p1, (2) * 4) = iStack_2c;
                      iStack_64 = 1;
                      iStack_74 = iVar7;
                    }
                  }
                }
LAB_00d56dd6:
                iVar6 = iVar6 + 1;
              } while (iVar6 != 0x10);
              iVar14 = iVar14 + 1;
            } while (iVar14 != 0x10);
            uStack_80 = uStack_80 + 1;
          } while (uStack_80 != uStack_5c);
          if (iStack_64 != 0) {
            piVar12 = piStack_40;
            goto LAB_00d56e6c;
          }
        }
      }
      uStack_58 = uStack_58 + 1;
      piVar12 = piStack_40;
    } while (uStack_58 < (uint)((intptr_t)piStack_3c - (intptr_t)piStack_40 >> 3));
  }
  iStack_64 = 0;
LAB_00d56e6c:
  if (piVar12 != (int *)0x0) {
    ::operator delete((void *)0);
  }
  return iStack_64;
}

// ---- playSoundFollowActor @ 00d5720c  (_ZN11ClientActor20playSoundFollowActorEPKcffbiSs)
void ClientActor::playSoundFollowActor(uintptr_t p1, float f2, float f3, bool b4, int n5, uint64_t o6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_o6 = (uintptr_t)o6;
  uintptr_t __v_f2 = __fb(f2);
  uintptr_t __v_f3 = __fb(f3);
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint8_t auStack_3c [4];
  char *pcStack_38;
  int *piStack_34;
  int *apiStack_30 [3];

  if (__b_p1 == 0) {
    return;
  }
  if (__fldd((uintptr_t)__b_p1, 0) == '\0') {
    return;
  }
  if (fld_0x90_i32() == 0) {
    return;
  }
  if (*(char *)__fldd((uintptr_t)__b_o6, 0) == '\0') {
    return;
  }
  iVar1 = stub_func_0x00d55c60(((uintptr_t)this + ((0x184) * 4)),__b_o6);
  iVar11 = ((uintptr_t)this + ((0x188) * 4));
  pcStack_38 = (char *)(__b_p1);
  if (iVar11 != iVar1) {
    stub_func_0x018722e4(apiStack_30,__b_p1,auStack_3c);
    iVar11 = stub_func_0x00d55bdc(iVar1 + 0x14,apiStack_30);
    piVar7 = *(int **)((uintptr_t)iRam00d57494);
    piVar10 = apiStack_30[0] + -3;
    if ((piVar10 != piVar7) && (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(apiStack_30[0] + -1),-1,__ATOMIC_SEQ_CST), iVar3 < 1))
    {
      stub_func_0x01871148(piVar10,&pcStack_38);
    }
    if (iVar1 + 0x18 == iVar11) {
      uVar4 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))();
      piStack_34 = (int *)stub_EffectManager_playActorSound(uVar4, this, __b_p1, __v_f2, __v_f3, b4, 1, 0);
      if (piStack_34 == (int *)0x0) {
        return;
      }
      ((FnPtr_t)(*(void **)(*piStack_34 + 0x30)))(piStack_34,n5);
      stub_func_0x00d56584(apiStack_30,iVar1 + 0x14);
      return;
    }
    if (*(int **)(iVar11 + 0x14) != (int *)0x0) {
      ((FnPtr_t)(*(void **)(**(int **)(iVar11 + 0x14) + 4)))();
      *(uint32_t *)(iVar11 + 0x14) = 0;
    }
    iVar11 = stub_func_0x0185eda4(iVar11,iVar1 + 0x18);
    piVar10 = (int *)(*(int *)(iVar11 + 0x10) + -0xc);
    if ((piVar10 != piVar7) &&
       (iVar3 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar11 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), iVar3 < 1)) {
      stub_func_0x01871148(piVar10,apiStack_30);
    }
    ::operator delete((void *)iVar11);
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + -1;
    stub_func_0x01871e10(apiStack_30,__b_o6);
    playSoundFollowActor(__b_p1, __v_f2, __v_f3, b4, n5, (uint64_t)(apiStack_30));
    if (apiStack_30[0] + -3 == piVar7) {
      return;
    }
    iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(apiStack_30[0] + -1),-1,__ATOMIC_SEQ_CST);
    if (iVar1 < 1) {
      stub_func_0x01871148(apiStack_30[0] + -3,&pcStack_38);
      return;
    }
    return;
  }
  uVar4 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))();
  piVar7 = (int *)stub_EffectManager_playActorSound(uVar4, this, __b_p1, __v_f2, __v_f3, b4, 1, 0);
  if (piVar7 == (int *)0x0) {
    return;
  }
  ((FnPtr_t)(*(void **)(*piVar7 + 0x30)))(piVar7,n5);
  iVar1 = iVar11;
  if (fld_0x18c_i32() != 0) {
    iVar6 = __fldd((uintptr_t)__b_o6, 0);
    uVar9 = *(uint *)(iVar6 + -0xc);
    iVar3 = fld_0x18c_i32();
    do {
      uVar8 = *(uint *)(*(int *)(iVar3 + 0x10) + -0xc);
      uVar5 = uVar8;
      if (uVar9 < uVar8) {
        uVar5 = uVar9;
      }
      iVar2 = stub_func_0x006423b8(*(int *)(iVar3 + 0x10),iVar6,uVar5);
      if (iVar2 == 0) {
        iVar2 = uVar8 - uVar9;
      }
      if (iVar2 < 0) {
        iVar2 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar3 + 8);
        iVar1 = iVar3;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0);
    if (iVar11 != iVar1) {
      uVar8 = *(uint *)(*(int *)(iVar1 + 0x10) + -0xc);
      uVar5 = uVar8;
      if (uVar9 < uVar8) {
        uVar5 = uVar9;
      }
      iVar11 = stub_func_0x006423b8(iVar6,*(int *)(iVar1 + 0x10),uVar5);
      if (iVar11 == 0) {
        iVar11 = uVar9 - uVar8;
      }
      if (-1 < iVar11) goto LAB_00d573d6;
    }
  }
  apiStack_30[0] = (int *)(__b_o6);
  iVar1 = stub_func_0x00d57120(((uintptr_t)this + ((0x184) * 4)),iVar1,(uintptr_t)iRam00d57498,apiStack_30,&pcStack_38);
LAB_00d573d6:
  piStack_34 = piVar7;
  stub_func_0x00d56584(apiStack_30,iVar1 + 0x14,&pcStack_38);
  return;
}

// ---- checkCollideOnTrigger @ 00d5749c  (_ZN11ClientActor21checkCollideOnTriggerEPS_)
void ClientActor::checkCollideOnTrigger(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  bool bVar13;
  uint *puStack_110;
  uint8_t auStack_108 [4];
  uint *puStack_104;
  uint uStack_100;
  int iStack_fc;

  iVar11 = (uintptr_t)iRam00d57728;
  if (**(int **)(iVar11 + iRam00d5772c) == 0) {
    return;
  }
  piVar6 = (int *)fld_0x90_u32();
  if (piVar6 == (int *)0x0) {
    return;
  }
  iVar1 = ((FnPtr_t)(*(void **)(*piVar6 + 8)))(piVar6);
  if (iVar1 != 0) {
    return;
  }
  if (__b_p1 == 0) {
    return;
  }
  iVar1 = ((ClientActor *)__b_p1)->isDead();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = this->isDead();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = fld_0xe0_u32();
  iVar7 = fld_0xe4_u32();
  if ((__fldd((uintptr_t)__b_p1, (0xe) * 4) == iVar1) && (__fldd((uintptr_t)__b_p1, (0xf) * 4) == iVar7)) {
    return;
  }
  if ((__fldd((uintptr_t)__b_p1, (0x10) * 4) == iVar1) && (__fldd((uintptr_t)__b_p1, (0x11) * 4) == iVar7)) {
    return;
  }
  puVar12 = (uint *)(__b_p1 + 0x38);
  uVar8 = *puVar12;
  iVar10 = __fldd((uintptr_t)__b_p1, (0x39) * 4);
  piVar6 = (int *)(((uintptr_t)this + ((0x49) * 4)));
  piVar9 = piVar6;
  piVar4 = (int *)fld_0x128_u32();
  piVar5 = piVar6;
  if ((int *)fld_0x128_u32() != 0) {
    do {
      piVar5 = piVar4;
      if ((piVar5[5] < iVar10) || ((piVar5[5] == iVar10 && ((intptr_t)piVar5[4] < uVar8)))) {
        piVar4 = (int *)piVar5[3];
        piVar5 = piVar9;
      }
      else {
        piVar4 = (int *)piVar5[2];
      }
      piVar9 = piVar5;
    } while (piVar4 != (int *)0x0);
    if (piVar6 != piVar5) {
      iVar2 = piVar5[5];
      if ((iVar2 != iVar10 && iVar10 <= iVar2) || ((iVar2 == iVar10 && (uVar8 < (intptr_t)piVar5[4]))))
      {
        piVar5 = piVar6;
      }
      else if (piVar5[6] < 10) {
        return;
      }
    }
  }
  iVar2 = __dynamic_cast(this,*(uint32_t *)(iVar11 + iRam00d57730),
                         *(uint32_t *)(iVar11 + iRam00d57734),0);
  if (iVar2 == 0) {
    stub_ObserverEvent_ObserverEvent(&uStack_100);
    iVar2 = *(int *)(iVar11 + iRam00d57744);
    uStack_100 = iVar2 + 8;
    stub_ObserverEvent_SetData_EventObj(&uStack_100, extraout_r1_00, iVar1, iVar7);
    stub_ObserverEvent_SetData_ToObj(&uStack_100, extraout_r1_01, uVar8, iVar10);
    ((ObserverEvent*)(uintptr_t)(&uStack_100))->SetData_Hurt((int)(0));
    uVar3 = this->getDefID();
    ((ObserverEvent*)(uintptr_t)(&uStack_100))->SetData_Actor((int)(uVar3));
    ((FnPtr_t)(*(void **)(__fldd((uintptr_t)__b_p1, 0) + 0x140)))(__b_p1);
    iVar1 = isTriggerCreatureType();
    if (iVar1 != 0) {
      uVar3 = ((ClientActor *)__b_p1)->getDefID();
      ((ObserverEvent*)(uintptr_t)(&uStack_100))->SetData_TargetActorID((int)(uVar3));
    }
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar11 + iRam00d5773c), (uintptr_t)iRam00d57748, &uStack_100);
    uStack_100 = iVar2 + 8;
    stub_ObserverEvent_ObserverEvent(&uStack_100);
  }
  else {
    iVar1 = stub_ClientPlayer_getUin();
    uVar8 = *puVar12;
    iVar7 = __fldd((uintptr_t)__b_p1, (0x39) * 4);
    stub_ObserverEvent_ObserverEvent(&uStack_100);
    iVar10 = *(int *)(iVar11 + iRam00d57738);
    uStack_100 = iVar10 + 8;
    stub_ObserverEvent_SetData_EventObj(&uStack_100, uStack_100, iVar1, iVar1 >> 0x1f);
    stub_ObserverEvent_SetData_ToObj(&uStack_100, extraout_r1, uVar8, iVar7);
    ((ObserverEvent*)(uintptr_t)(&uStack_100))->SetData_Hurt((int)(0));
    stub_ObserverEventManager_OnTriggerEvent(**(uint32_t **)(iVar11 + iRam00d5773c), (uintptr_t)iRam00d57740, &uStack_100);
    uStack_100 = iVar10 + 8;
    stub_ObserverEvent_ObserverEvent(&uStack_100);
  }
  puStack_110 = &uStack_100;
  if (piVar6 != piVar5) {
    piVar5[6] = 0;
    return;
  }
  uStack_100 = *puVar12;
  iStack_fc = __fldd((uintptr_t)__b_p1, (0x39) * 4);
  piVar5 = piVar6;
  piVar9 = (int *)fld_0x128_u32();
  if ((int *)fld_0x128_u32() != 0) {
    do {
      piVar4 = piVar9;
      if ((piVar4[5] < iStack_fc) || ((piVar4[5] == iStack_fc && ((intptr_t)piVar4[4] < uStack_100)))) {
        piVar9 = (int *)piVar4[3];
        piVar4 = piVar5;
      }
      else {
        piVar9 = (int *)piVar4[2];
      }
      piVar5 = piVar4;
    } while (piVar9 != (int *)0x0);
    bVar13 = piVar6 != piVar4;
    piVar6 = piVar4;
    if (((bVar13) && (piVar4[5] <= iStack_fc)) &&
       ((piVar4[5] != iStack_fc || ((intptr_t)piVar4[4] <= uStack_100)))) goto LAB_00d5770a;
  }
  puStack_104 = puStack_110;
  piVar4 = (int *)stub_func_0x00976420(((uintptr_t)this + ((0x48) * 4)),piVar6,(uintptr_t)iRam00d5774c,&puStack_104,
                                  auStack_108);
LAB_00d5770a:
  piVar4[6] = 0;
  return;
}

// ---- setFaceYaw @ 00d57750  (_ZN11ClientActor10setFaceYawEfb)
void ClientActor::setFaceYaw(float f1, bool b2) {
  uintptr_t __v_f1 = __fb(f1);
  int *piVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  uint8_t auStack_28 [8];
  uint uStack_20;
  uint32_t uStack_18;
  uint32_t uStack_14;

  if (fld_0xa8_i32() != 0) {
    *(uint32_t *)(fld_0xa8_i32() + 0xc) = __v_f1;
    if (fld_0x70_i32() != 0) {
      piVar1 = (int *)stub_MiniCodeManager_getInstance();
      iVar2 = ((FnPtr_t)(*(void **)(*piVar1 + 8)))();
      if (iVar2 != 0) {
        stub_ActorBody_rotateTo(fld_0x70_u32(), __v_f1);
      }
      stub_ActorBody_setLookAt_2(fld_0x70_u32(), *(uint32_t *)(fld_0xa8_i32() + 0xc), *(uint32_t *)(fld_0xa8_i32() + 0x10), uRam00d57828, uRam00d57828);
    }
    if ((b2 != 0) &&
       (iVar2 = __dynamic_cast(this,*(uint32_t *)((uintptr_t)iRam00d5782c),
                               *(uint32_t *)((uintptr_t)iRam00d57830),0), iVar2 != 0)) {
      stub_PB_PlayerCommonSetHC_PB_PlayerCommonSetHC(auStack_28);
      uStack_18 = stub_ClientPlayer_getUin(iVar2);
      uStack_20 = uStack_20 | 3;
      uStack_14 = __v_f1;
      if ((**(int **)((uintptr_t)iRam00d57834) != 0) &&
         ((iVar3 = stub_WorldManager_isRemote(), iVar3 == 0 &&
          (iVar3 = stub_ClientPlayer_isPlayerControl(iVar2), iVar3 == 0)))) {
        uVar4 = stub_GameNetManager_getInstance();
        uVar5 = stub_ClientPlayer_getUin(iVar2);
        stub_GameNetManager_sendToClient(uVar4, uVar5, uRam00d57838, auStack_28, 0, 1, 3, 1, 0);
      }
      stub_PB_PlayerCommonSetHC_PB_PlayerCommonSetHC(auStack_28);
    }
  }
  return;
}

// ---- syncJump @ 00d5783c  (_ZN11ClientActor8syncJumpEv)
void ClientActor::syncJump() {
  int iVar1;
  uint32_t uVar2;
  uint8_t auStack_28 [8];
  uint uStack_20;
  uint32_t uStack_18;

  stub_PB_PlayerCommonSetHC_PB_PlayerCommonSetHC(auStack_28);
  uStack_18 = fld_0xe0_u32();
  uStack_20 = uStack_20 | 1;
  if (__ptr<int *>(fld_0x90_u32()) != (int *)0x0) {
    iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 8)))();
    if (iVar1 == 0) {
      uVar2 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendBroadCast(uVar2, uRam00d578b0, auStack_28, 0, 1, 3);
    }
    else {
      uVar2 = stub_GameNetManager_getInstance();
      stub_GameNetManager_sendToHost(uVar2, uRam00d578b4, auStack_28, 0, 3, 1);
    }
  }
  stub_PB_PlayerCommonSetHC_PB_PlayerCommonSetHC(auStack_28);
  return;
}

// ---- changeBodyTex @ 00d578b8  (_ZN11ClientActor13changeBodyTexEPKcS1_b)
void ClientActor::changeBodyTex(uintptr_t p1, uintptr_t p2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __b_p2 = (uintptr_t)p2;
  int *piVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint32_t uStack_4c;
  uint32_t auStack_48 [2];
  uint uStack_40;
  uint32_t uStack_38;
  uint32_t uStack_34;
  int *piStack_30;
  int *piStack_2c;

  uStack_4c = stub_FixedString_insert(__b_p1, 0xffffffff);
  iVar4 = (uintptr_t)iRam00d57a18;
  uVar2 = stub_ResourceManager_blockLoad(**(uint32_t **)(iVar4 + iRam00d57a1c), &uStack_4c, 0x200)
  ;
  iVar5 = *(int *)(fld_0x70_i32() + 0x48);
  if (iVar5 != 0) {
    auStack_48[0] = stub_FixedString_insert((uintptr_t)iRam00d57a20, 0xffffffff);
    stub_Model_setTexture(iVar5, auStack_48, uVar2, __b_p2, 0);
    stub_FixedString_release(auStack_48[0]);
  }
  if (((b3 != 0) && (piVar6 = __ptr<int *>(fld_0x90_u32()), piVar6 != (int *)0x0)) &&
     (iVar5 = ((FnPtr_t)(*(void **)(*piVar6 + 8)))(piVar6), iVar5 == 0)) {
    stub_PB_ActorBodyTextureHC_PB_ActorBodyTextureHC(auStack_48);
    uStack_38 = fld_0xe0_u32();
    uStack_34 = fld_0xe4_u32();
    uStack_40 = uStack_40 | 3;
    piVar3 = *(int **)(iVar4 + iRam00d57a24);
    if (piStack_30 == (int *)*piVar3) {
      piStack_30 = (int *)(uintptr_t)::operator new(4);
      *piStack_30 = *(int *)(iVar4 + iRam00d57a2c) + 0xc;
    }
    piVar1 = piStack_30;
    uVar2 = stub_func_0x00642430(__b_p1);
    stub_func_0x0187157c(piVar1,__b_p1,uVar2);
    uStack_40 = uStack_40 | 4;
    if (piStack_2c == (int *)*piVar3) {
      piStack_2c = (int *)(uintptr_t)::operator new(4);
      *piStack_2c = *(int *)(iVar4 + iRam00d57a2c) + 0xc;
    }
    piVar3 = piStack_2c;
    uVar2 = stub_func_0x00642430(__b_p2);
    stub_func_0x0187157c(piVar3,__b_p2,uVar2);
    stub_MpActorManager_sendMsgToTrackingPlayers(piVar6[0x16e], uRam00d57a28, auStack_48, this, 0, 3);
    stub_PB_ActorBodyTextureHC_PB_ActorBodyTextureHC(auStack_48);
  }
  stub_FixedString_release(uStack_4c);
  return;
}

// ---- playBodyEffect @ 00d57b40  (_ZN11ClientActor14playBodyEffectEPKcb)
void ClientActor::playBodyEffect(uintptr_t p1, bool b2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_playMotion(fld_0x70_i32(), __b_p1, 0, 0, v3);
  }
  stub_func_0x00d57a30(this,__b_p1,1,0x3f800000);
  return;
}

// ---- stopBodyEffect @ 00d57b64  (_ZN11ClientActor14stopBodyEffectEPKcb)
void ClientActor::stopBodyEffect(uintptr_t p1, bool b2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_stopMotion_2();
  }
  stub_func_0x00d57a30(this,__b_p1,0,0x3f800000,v3);
  return;
}

// ---- stopBodyEffectForTrigger @ 00d57b84  (_ZN11ClientActor24stopBodyEffectForTriggerEPcb)
void ClientActor::stopBodyEffectForTrigger(uintptr_t p1, bool b2, uintptr_t v3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))();
  if (iVar1 == 0x10) {
    iVar1 = __dynamic_cast(this,*(uint32_t *)((uintptr_t)iRam00d57bd4),
                           *(uint32_t *)((uintptr_t)iRam00d57bd8),0,v3);
    if (iVar1 != 0) {
      stub_ClientActorProjectile_stopMotion(iVar1, __b_p1);
    }
  }
  else if (fld_0x70_u32() != 0) {
    stub_ActorBody_stopMotion_2(fld_0x70_u32(), __b_p1);
  }
  stub_func_0x00d57a30(this,__b_p1,0,0x3f800000);
  return;
}

// ---- playBodyEffectForTrigger @ 00d57bdc  (_ZN11ClientActor24playBodyEffectForTriggerEPcfb)
void ClientActor::playBodyEffectForTrigger(uintptr_t p1, float f2, bool b3) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f2 = __fb(f2);
  int iVar1;

  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))();
  if (iVar1 == 0x10) {
    iVar1 = __dynamic_cast(this,*(uint32_t *)((uintptr_t)iRam00d57cc8),
                           *(uint32_t *)((uintptr_t)iRam00d57ccc),0);
    if (iVar1 != 0) {
      stub_ClientActorProjectile_playMotion(iVar1, __b_p1, 0, uRam00d57cc4);
      stub_ClientActorProjectile_setMotionScale(iVar1, __b_p1, __v_f2);
      PlayMotionOnTrigger(7, __b_p1, fld_0xe4_u32(), fld_0xe0_u32(), fld_0xe4_u32());
    }
  }
  else if (fld_0x70_u32() == 0) {
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x124)))(this,__b_p1,1);
  }
  else {
    stub_ActorBody_playMotion(fld_0x70_u32(), __b_p1, uRam00d57cc4, 0);
    stub_ActorBody_setMotionScale(fld_0x70_u32(), __b_p1, __v_f2);
    stub_func_0x00d57a30(this,__b_p1,1,__v_f2);
    iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
    if (iVar1 == 5) {
      PlayMotionOnTrigger(5, __b_p1, fld_0xe4_u32(), fld_0xe0_u32(), fld_0xe4_u32());
    }
    else {
      iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
      if (iVar1 == 0) {
        PlayMotionOnTrigger(6, __b_p1, fld_0xe4_u32(), fld_0xe0_u32(), fld_0xe4_u32());
      }
      else {
        ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
      }
    }
  }
  return;
}

// ---- playSoundByTrigger @ 00d57cd0  (_ZN11ClientActor18playSoundByTriggerEPKcffbbi)
void ClientActor::playSoundByTrigger(uintptr_t p1, float f2, float f3, bool b4, bool b5, int n6) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f2 = __fb(f2);
  uintptr_t __v_f3 = __fb(f3);
  int iVar1;
  uint32_t uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint8_t auStack_7c [4];
  char *pcStack_78;
  int *piStack_74;
  int aiStack_70 [2];
  uint uStack_68;
  uint32_t uStack_4c;
  int iStack_34;

  iVar7 = (uintptr_t)iRam00d57fe0;
  if (__b_p1 != 0) {
    if ((__fldd((uintptr_t)__b_p1, 0) != '\0') && (fld_0x90_i32() != 0)) {
      stub_func_0x018722e4(aiStack_70,__b_p1,auStack_7c);
      iVar1 = stub_func_0x00d55bdc(((uintptr_t)this + ((0x16c) * 4)),aiStack_70);
      iVar5 = *(int *)(iVar7 + iRam00d57fe4);
      if ((aiStack_70[0] + -0xc != iVar5) &&
         (iVar4 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_70[0] + -4),-1,__ATOMIC_SEQ_CST), iVar4 < 1)) {
        stub_func_0x01871148(aiStack_70[0] + -0xc,&pcStack_78);
      }
      if (((uintptr_t)this + ((0x170) * 4)) != iVar1) {
        if (*(int **)(iVar1 + 0x14) != (int *)0x0) {
          ((FnPtr_t)(*(void **)(**(int **)(iVar1 + 0x14) + 4)))();
          *(uint32_t *)(iVar1 + 0x14) = 0;
        }
        iVar1 = stub_func_0x0185eda4(iVar1,((uintptr_t)this + ((0x170) * 4)));
        iVar4 = *(int *)(iVar1 + 0x10) + -0xc;
        if ((iVar4 != iVar5) &&
           (iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar1 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
          stub_func_0x01871148(iVar4,aiStack_70);
        }
        ::operator delete((void *)iVar1);
        fld_0x180_i32() = fld_0x180_i32() + -1;
      }
      uVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 0x20)))();
      piVar3 = (int *)stub_EffectManager_playActorSound(uVar2, this, __b_p1, __v_f2, __v_f3, b4, 1, 0);
      if (piVar3 != (int *)0x0) {
        ((FnPtr_t)(*(void **)(*piVar3 + 0x30)))(piVar3,n6);
        pcStack_78 = (char *)(__b_p1);
        piStack_74 = piVar3;
        stub_func_0x00d56584(aiStack_70,((uintptr_t)this + ((0x16c) * 4)));
      }
    }
    if (((b5 != '\0') && (piVar3 = __ptr<int *>(fld_0x90_u32()), piVar3 != (int *)0x0)) &&
       (iVar1 = ((FnPtr_t)(*(void **)(*piVar3 + 8)))(piVar3), iVar1 == 0)) {
      stub_PB_PlayEffectHC_PB_PlayEffectHC(aiStack_70);
      uStack_4c = 9;
      uStack_68 = uStack_68 | uRam00d57fe8;
      if (iStack_34 == 0) {
        iVar1 = (uintptr_t)::operator new(0x38);
        stub_PB_EffectTriggerSound_PB_EffectTriggerSound();
        iStack_34 = iVar1;
      }
      iVar1 = iStack_34;
      *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 1;
      piVar6 = *(int **)(iStack_34 + 0x10);
      if (piVar6 == (int *)**(int **)(iVar7 + iRam00d57fec)) {
        piVar6 = (int *)(uintptr_t)::operator new(4);
        *piVar6 = *(int *)(iVar7 + iRam00d57fe4) + 0xc;
        *(int **)(iVar1 + 0x10) = piVar6;
      }
      uVar2 = stub_func_0x00642430(__b_p1);
      stub_func_0x0187157c(piVar6,__b_p1,uVar2);
      uStack_68 = uStack_68 | 0x1000;
      if (iStack_34 == 0) {
        iVar7 = (uintptr_t)::operator new(0x38);
        stub_PB_EffectTriggerSound_PB_EffectTriggerSound();
        iStack_34 = iVar7;
      }
      *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 2;
      *(uint32_t *)(iStack_34 + 0x14) = __v_f2;
      uStack_68 = uStack_68 | 0x1000;
      if (iStack_34 == 0) {
        iVar7 = (uintptr_t)::operator new(0x38);
        stub_PB_EffectTriggerSound_PB_EffectTriggerSound();
        iStack_34 = iVar7;
      }
      *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 4;
      *(uint32_t *)(iStack_34 + 0x18) = __v_f3;
      uStack_68 = uStack_68 | 0x1000;
      if (iStack_34 == 0) {
        iVar7 = (uintptr_t)::operator new(0x38);
        stub_PB_EffectTriggerSound_PB_EffectTriggerSound();
        iStack_34 = iVar7;
      }
      *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 8;
      *(uint8_t *)(iStack_34 + 0x1c) = b4;
      uStack_68 = uStack_68 | 0x1000;
      if (iStack_34 == 0) {
        iVar7 = (uintptr_t)::operator new(0x38);
        stub_PB_EffectTriggerSound_PB_EffectTriggerSound();
        iStack_34 = iVar7;
      }
      *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x10;
      *(uint32_t *)(iStack_34 + 0x20) = 1;
      uStack_68 = uStack_68 | 0x1000;
      if (iStack_34 == 0) {
        iVar7 = (uintptr_t)::operator new(0x38);
        stub_PB_EffectTriggerSound_PB_EffectTriggerSound();
        iStack_34 = iVar7;
      }
      uVar2 = fld_0xe4_u32();
      *(uint32_t *)(iStack_34 + 0x28) = fld_0xe0_u32();
      *(uint32_t *)(iStack_34 + 0x2c) = uVar2;
      uVar2 = uRam00d57ff0;
      *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x20;
      stub_MpActorManager_sendMsgToTrackingPlayers(piVar3[0x16e], uVar2, aiStack_70, this, 1, 3);
      stub_PB_PlayEffectHC_PB_PlayEffectHC(aiStack_70);
    }
  }
  return;
}

// ---- stopSoundByTrigger @ 00d57ff4  (_ZN11ClientActor18stopSoundByTriggerEPKcb)
void ClientActor::stopSoundByTrigger(uintptr_t p1, bool b2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  uint32_t uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint8_t auStack_78 [4];
  uint8_t auStack_74 [4];
  int aiStack_70 [2];
  uint uStack_68;
  uint32_t uStack_4c;
  int iStack_34;

  iVar4 = (uintptr_t)iRam00d582b0;
  if (*(char *)(**(int **)(iVar4 + iRam00d582b4) + 0xc0) != '\0') {
    return;
  }
  if (*(int *)(**(int **)(iVar4 + iRam00d582b4) + 0xbc) != 3) {
    return;
  }
  if (__b_p1 == 0) {
    iVar7 = fld_0x178_i32();
    if (iVar7 == ((uintptr_t)this + ((0x170) * 4))) {
      return;
    }
  }
  else {
    if (__fldd((uintptr_t)__b_p1, 0) != '\0') {
      stub_func_0x018722e4(aiStack_70,__b_p1,auStack_78);
      iVar7 = stub_func_0x00d55bdc(((uintptr_t)this + ((0x16c) * 4)),aiStack_70);
      iVar5 = *(int *)(iVar4 + iRam00d582b8);
      if ((aiStack_70[0] + -0xc != iVar5) &&
         (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(aiStack_70[0] + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
        stub_func_0x01871148(aiStack_70[0] + -0xc,auStack_74);
      }
      if (((uintptr_t)this + ((0x170) * 4)) != iVar7) {
        if (*(int **)(iVar7 + 0x14) != (int *)0x0) {
          ((FnPtr_t)(*(void **)(**(int **)(iVar7 + 0x14) + 4)))();
          *(uint32_t *)(iVar7 + 0x14) = 0;
        }
        iVar7 = stub_func_0x0185eda4(iVar7,((uintptr_t)this + ((0x170) * 4)));
        iVar1 = *(int *)(iVar7 + 0x10) + -0xc;
        if ((iVar1 != iVar5) &&
           (iVar5 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar7 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), iVar5 < 1)) {
          stub_func_0x01871148(iVar1,aiStack_70);
        }
        ::operator delete((void *)iVar7);
        fld_0x180_i32() = fld_0x180_i32() + -1;
      }
      goto LAB_00d58134;
    }
    iVar7 = fld_0x178_i32();
    if (iVar7 == ((uintptr_t)this + ((0x170) * 4))) goto LAB_00d58134;
  }
  iVar5 = *(int *)(iVar4 + iRam00d582b8);
  while( true ) {
    if (*(int **)(iVar7 + 0x14) != (int *)0x0) {
      ((FnPtr_t)(*(void **)(**(int **)(iVar7 + 0x14) + 4)))();
      *(uint32_t *)(iVar7 + 0x14) = 0;
    }
    iVar1 = stub_func_0x0185ead8(iVar7);
    iVar7 = stub_func_0x0185eda4(iVar7,((uintptr_t)this + ((0x170) * 4)));
    iVar10 = *(int *)(iVar7 + 0x10) + -0xc;
    if ((iVar10 != iVar5) &&
       (iVar2 = __atomic_fetch_add((int32_t *)(uintptr_t)(*(int *)(iVar7 + 0x10) + -4),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
      stub_func_0x01871148(iVar10,aiStack_70);
    }
    ::operator delete((void *)iVar7);
    fld_0x180_i32() = fld_0x180_i32() + -1;
    if (iVar1 == ((uintptr_t)this + ((0x170) * 4))) break;
    iVar7 = iVar1;
  }
LAB_00d58134:
  if ((((__b_p1 != 0) && (b2 != 0)) &&
      (piVar8 = __ptr<int *>(fld_0x90_u32()), piVar8 != (int *)0x0)) &&
     (iVar7 = ((FnPtr_t)(*(void **)(*piVar8 + 8)))(piVar8), iVar7 == 0)) {
    stub_PB_PlayEffectHC_PB_PlayEffectHC(aiStack_70);
    uStack_4c = 9;
    uStack_68 = uStack_68 | uRam00d582bc;
    if (iStack_34 == 0) {
      iVar7 = (uintptr_t)::operator new(0x38);
      stub_PB_EffectTriggerSound_PB_EffectTriggerSound();
      iStack_34 = iVar7;
    }
    iVar7 = iStack_34;
    piVar9 = *(int **)(iStack_34 + 0x10);
    *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 1;
    if (piVar9 == (int *)**(int **)(iVar4 + iRam00d582c0)) {
      piVar9 = (int *)(uintptr_t)::operator new(4);
      *piVar9 = *(int *)(iVar4 + iRam00d582b8) + 0xc;
      *(int **)(iVar7 + 0x10) = piVar9;
    }
    uVar3 = stub_func_0x00642430(__b_p1);
    stub_func_0x0187157c(piVar9,__b_p1,uVar3);
    uStack_68 = uStack_68 | 0x1000;
    if (iStack_34 == 0) {
      iVar4 = (uintptr_t)::operator new(0x38);
      stub_PB_EffectTriggerSound_PB_EffectTriggerSound();
      iStack_34 = iVar4;
    }
    *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x10;
    *(uint32_t *)(iStack_34 + 0x20) = 2;
    uStack_68 = uStack_68 | 0x1000;
    if (iStack_34 == 0) {
      iVar4 = (uintptr_t)::operator new(0x38);
      stub_PB_EffectTriggerSound_PB_EffectTriggerSound();
      iStack_34 = iVar4;
    }
    uVar3 = uRam00d582c4;
    uVar6 = fld_0xe4_u32();
    *(uint32_t *)(iStack_34 + 0x28) = fld_0xe0_u32();
    *(uint32_t *)(iStack_34 + 0x2c) = uVar6;
    *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 0x20;
    stub_MpActorManager_sendMsgToTrackingPlayers(piVar8[0x16e], uVar3, aiStack_70, this, 1, 3);
    stub_PB_PlayEffectHC_PB_PlayEffectHC(aiStack_70);
  }
  return;
}

// ---- stopBodyEffect @ 00d58384  (_ZN11ClientActor14stopBodyEffectE16ACTORBODY_EFFECT)
void ClientActor::stopBodyEffect(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_stopEffect();
  }
  stub_func_0x00d582c8(this,__b_v1,0);
  return;
}

// ---- playBodyEffect @ 00d583a0  (_ZN11ClientActor14playBodyEffectE16ACTORBODY_EFFECT)
void ClientActor::playBodyEffect(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_playEffect();
  }
  stub_func_0x00d582c8(this,__b_v1,1);
  return;
}

// ---- setBodyEffectScale @ 00d583bc  (_ZN11ClientActor18setBodyEffectScaleEPKcf)
void ClientActor::setBodyEffectScale(uintptr_t p1, float f2) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t __v_f2 = __fb(f2);
  int *piVar1;
  int iVar2;
  uint32_t uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint8_t auStack_40 [8];
  uint uStack_38;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;

  iVar2 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))();
  if (iVar2 == 0x10) {
    iVar2 = __dynamic_cast(this,*(uint32_t *)((uintptr_t)iRam00d58550),
                           *(uint32_t *)((uintptr_t)iRam00d58554),0);
    if (iVar2 != 0) {
      stub_ClientActorProjectile_setMotionScale(iVar2, __b_p1, __v_f2);
    }
  }
  else if (fld_0x70_u32() != 0) {
    stub_ActorBody_setMotionScale(fld_0x70_u32(), __b_p1, __v_f2);
  }
  piVar6 = (int *)fld_0x90_u32();
  if ((piVar6 != (int *)0x0) && (iVar2 = ((FnPtr_t)(*(void **)(*piVar6 + 8)))(piVar6), iVar2 == 0)) {
    stub_PB_EffectScaleHC_PB_EffectScaleHC(auStack_40);
    iVar2 = fld_0xe0_u32();
    iVar5 = fld_0xe4_u32();
    uStack_30 = 7;
    uStack_38 = uStack_38 | 0xb;
    uStack_2c = __v_f2;
    if (piStack_20 == (int *)**(int **)((uintptr_t)iRam00d58548)) {
      piStack_20 = (int *)(uintptr_t)::operator new(4);
      *piStack_20 = *(int *)((uintptr_t)iRam00d58558) + 0xc;
    }
    piVar1 = piStack_20;
    uVar3 = stub_func_0x00642430(__b_p1);
    stub_func_0x0187157c(piVar1,__b_p1,uVar3);
    uStack_38 = uStack_38 | 0x10;
    if (iStack_1c == 0) {
      iVar4 = (uintptr_t)::operator new(0x1c);
      stub_PB_Vector3_PB_Vector3();
      iStack_1c = iVar4;
    }
    *(uint *)(iStack_1c + 8) = *(uint *)(iStack_1c + 8) | 1;
    *(uint32_t *)(iStack_1c + 0x10) = 0;
    uStack_38 = uStack_38 | 0x10;
    if (iStack_1c == 0) {
      iVar4 = (uintptr_t)::operator new(0x1c);
      stub_PB_Vector3_PB_Vector3();
      iStack_1c = iVar4;
    }
    *(uint *)(iStack_1c + 8) = *(uint *)(iStack_1c + 8) | 2;
    *(uint32_t *)(iStack_1c + 0x14) = 0;
    uStack_38 = uStack_38 | 0x10;
    if (iStack_1c == 0) {
      iVar4 = (uintptr_t)::operator new(0x1c);
      stub_PB_Vector3_PB_Vector3();
      iStack_1c = iVar4;
    }
    uVar3 = uRam00d5854c;
    *(uint *)(iStack_1c + 8) = *(uint *)(iStack_1c + 8) | 4;
    *(uint32_t *)(iStack_1c + 0x18) = 0;
    uStack_38 = uStack_38 | 4;
    iStack_28 = iVar2;
    iStack_24 = iVar5;
    stub_MpActorManager_sendMsgToTrackingPlayers(piVar6[0x16e], uVar3, auStack_40, this, 1, 3);
    stub_PB_EffectScaleHC_PB_EffectScaleHC(auStack_40);
  }
  return;
}

// ---- notifyPlayAnim2Tracking @ 00d5855c  (_ZN11ClientActor23notifyPlayAnim2TrackingEib)
void ClientActor::notifyPlayAnim2Tracking(int n1, bool b2) {
  int iVar1;
  int *piVar2;
  uint8_t auStack_48 [8];
  uint uStack_40;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;

  piVar2 = __ptr<int *>(fld_0x90_u32());
  if ((piVar2 != (int *)0x0) && (iVar1 = ((FnPtr_t)(*(void **)(*piVar2 + 8)))(piVar2), iVar1 == 0)) {
    stub_PB_ActorAnimHC_PB_ActorAnimHC(auStack_48);
    uStack_38 = fld_0xe0_u32();
    uStack_34 = fld_0xe4_u32();
    uStack_40 = uStack_40 | 7;
    uStack_2c = 0x7f;
    uStack_30 = n1;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(fld_0x90_i32() + 0x5b8), uRam00d585d4, auStack_48, this, b2, 1);
    stub_PB_ActorAnimHC_PB_ActorAnimHC(auStack_48);
  }
  return;
}

// ---- playAnim @ 00d585d8  (_ZN11ClientActor8playAnimEib)
void ClientActor::playAnim(int n1, bool b2) {
  if (fld_0x70_i32() != 0) {
    stub_ActorBody_playAnim(fld_0x70_i32());
    notifyPlayAnim2Tracking(n1, b2);
  }
  return;
}

// ---- playAnimById @ 00d585f8  (_ZN11ClientActor12playAnimByIdEi)
int ClientActor::playAnimById(int n1) {
  int iVar1;
  uint8_t auStack_38 [8];
  uint uStack_30;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;

  if (fld_0x70_i32() == 0) {
    iVar1 = 0;
  }
  else {
    stub_ActorBody_playAnimBySeqId(fld_0x70_i32(), n1, 0xffffffff);
    iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 8)))();
    if (iVar1 == 0) {
      stub_PB_ActorPlayAnimByIdHC_PB_ActorPlayAnimByIdHC(auStack_38);
      uStack_28 = fld_0xe0_u32();
      uStack_24 = fld_0xe4_u32();
      uStack_30 = uStack_30 | 3;
      uStack_20 = n1;
      stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(fld_0x90_i32() + 0x5b8), uRam00d5867c, auStack_38, this, 0, 3);
      stub_PB_ActorPlayAnimByIdHC_PB_ActorPlayAnimByIdHC(auStack_38);
      iVar1 = 1;
    }
  }
  return iVar1;
}

// ---- setHeadDisplayIcon @ 00d58680  (_ZN11ClientActor18setHeadDisplayIconEii)
void ClientActor::setHeadDisplayIcon(int n1, int n2) {
  uint32_t uVar1;
  int iVar2;
  uint8_t auStack_58 [4];
  uint8_t auStack_54 [4];
  uint8_t auStack_50 [4];
  uint8_t auStack_4c [4];
  uint8_t auStack_48 [4];
  uint8_t auStack_44 [4];
  uint8_t auStack_40 [8];
  uint uStack_38;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  int iStack_28;
  uint32_t uStack_24;

  if (fld_0x70_i32() != 0) {
    if (n1 < 1) {
      iVar2 = *(int *)(fld_0x70_i32() + 0x120);
      *(uint32_t *)(iVar2 + 0x150) = 0;
      *(uint32_t *)(iVar2 + 0x15c) = 1;
    }
    else {
      uVar1 = ((ClientManager*)(uintptr_t)(**(uint32_t **)((uintptr_t)iRam00d58764)))->getItemIcon((int)(n1),(uintptr_t)(auStack_58),(uintptr_t)(auStack_54),(uintptr_t)(auStack_50),(uintptr_t)(auStack_4c),(uintptr_t)(auStack_48),(uintptr_t)(auStack_44),(uintptr_t)(auStack_40));
      iVar2 = *(int *)(fld_0x70_i32() + 0x120);
      *(uint32_t *)(iVar2 + 0x150) = uVar1;
      *(uint32_t *)(iVar2 + 0x15c) = n2;
    }
    *(uint32_t *)(iVar2 + 0x160) = 0x3e;
    *(uint32_t *)(iVar2 + 0x164) = 0x3e;
    if ((__ptr<int *>(fld_0x90_u32()) != (int *)0x0) &&
       (iVar2 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 8)))(), iVar2 == 0)) {
      stub_PB_ActorHeadDisplayIconHC_PB_ActorHeadDisplayIconHC(auStack_40);
      uStack_30 = fld_0xe0_u32();
      uStack_2c = fld_0xe4_u32();
      uStack_38 = uStack_38 | 7;
      iStack_28 = n1;
      uStack_24 = n2;
      stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(fld_0x90_i32() + 0x5b8), uRam00d58768, auStack_40, this, 0, 3);
      stub_PB_ActorHeadDisplayIconHC_PB_ActorHeadDisplayIconHC(auStack_40);
    }
  }
  return;
}

// ---- setBindInfo @ 00d5876c  (_ZN11ClientActor11setBindInfoExRK6WCoordb)
void ClientActor::setBindInfo(int64_t v1, uintptr_t p2, bool b3, uintptr_t v4, uintptr_t v5) {
  uintptr_t __b_p2 = (uintptr_t)p2;
  uint uVar1;
  int iVar2;
  uint64_t uVar3;
  int iStack_48;
  int iStack_44;
  uint8_t auStack_40 [8];
  uint uStack_38;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;

  if ((int *)fld_0x90_u32() != 0) {
    uVar1 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 8)))();
    if (uVar1 <= v5) {
      this->setUnbindPos();
      if (-(b3 >> 0x1f) == 0) {
        fld_0xf0_u32() = __b_p2;
        fld_0xf4_u32() = b3;
        fld_0x78_u32() = 0;
        fld_0x7c_u32() = 0;
        fld_0x80_u32() = 0;
        fld_0xf8_u32() = __fldd((uintptr_t)v4, 0);
        fld_0xfc_u32() = __fldd((uintptr_t)v4, (1) * 4);
        fld_0x100_u32() = __fldd((uintptr_t)v4, (2) * 4);
        iStack_48 = __b_p2;
        iStack_44 = b3;
      }
      else {
        fld_0xf0_u32() = 0;
        fld_0xf4_u32() = 0;
        fld_0x78_u32() = 0;
        fld_0x7c_u32() = 0;
        fld_0x80_u32() = 0;
        fld_0xf8_u32() = __fldd((uintptr_t)v4, 0);
        fld_0xfc_u32() = __fldd((uintptr_t)v4, (1) * 4);
        fld_0x100_u32() = __fldd((uintptr_t)v4, (2) * 4);
        iStack_48 = -__b_p2;
        iStack_44 = -(uint)(__b_p2 != 0) - b3;
      }
      uVar3 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 0xa8)))();
      uVar3 = stub_ClientActorMgr_findActorByWID((int)uVar3, (int)((uint64_t)uVar3 >> 0x20), iStack_48, iStack_44);
      if ((int)uVar3 != 0) {
        setBindChildren((int)uVar3,(int)((uint64_t)uVar3 >> 0x20),fld_0xe0_u32(),fld_0xe4_u32());
      }
    }
    iVar2 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 8)))();
    if (iVar2 == 0) {
      stub_PB_ActorBindHC_PB_ActorBindHC(auStack_40);
      iStack_30 = fld_0xe0_u32();
      iStack_2c = fld_0xe4_u32();
      uStack_38 = uStack_38 | 7;
      iStack_28 = __b_p2;
      iStack_24 = b3;
      if (iStack_20 == 0) {
        iVar2 = (uintptr_t)::operator new(0x1c);
        stub_PB_Vector3_PB_Vector3();
        iStack_20 = iVar2;
      }
      *(int *)(iStack_20 + 0x10) = __fldd((uintptr_t)v4, 0);
      *(uint *)(iStack_20 + 8) = *(uint *)(iStack_20 + 8) | 1;
      uStack_38 = uStack_38 | 4;
      if (iStack_20 == 0) {
        iVar2 = (uintptr_t)::operator new(0x1c);
        stub_PB_Vector3_PB_Vector3();
        iStack_20 = iVar2;
      }
      *(int *)(iStack_20 + 0x14) = __fldd((uintptr_t)v4, (1) * 4);
      *(uint *)(iStack_20 + 8) = *(uint *)(iStack_20 + 8) | 2;
      uStack_38 = uStack_38 | 4;
      if (iStack_20 == 0) {
        iVar2 = (uintptr_t)::operator new(0x1c);
        stub_PB_Vector3_PB_Vector3();
        iStack_20 = iVar2;
      }
      *(int *)(iStack_20 + 0x18) = __fldd((uintptr_t)v4, (2) * 4);
      *(uint *)(iStack_20 + 8) = *(uint *)(iStack_20 + 8) | 4;
      stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(fld_0x90_u32() + 0x5b8), 0xfc0, auStack_40, this, 1, 3);
      stub_PB_ActorBindHC_PB_ActorBindHC(auStack_40);
    }
  }
  return;
}

// ---- setReverse @ 00d58928  (_ZN11ClientActor10setReverseEb)
void ClientActor::setReverse(bool b1) {
  int iVar1;
  uint8_t auStack_38 [8];
  uint uStack_30;
  uint32_t uStack_28;
  uint32_t uStack_24;
  uint32_t uStack_20;

  fld_0xcd_i8() = (char)b1;
  if ((__ptr<int *>(fld_0x90_u32()) != (int *)0x0) &&
     (iVar1 = ((FnPtr_t)(*(void **)(*__ptr<int *>(fld_0x90_u32()) + 8)))(), iVar1 == 0)) {
    stub_PB_ActorReverseHC_PB_ActorReverseHC(auStack_38);
    uStack_28 = fld_0xe0_u32();
    uStack_24 = fld_0xe4_u32();
    uStack_30 = uStack_30 | 3;
    uStack_20 = b1;
    stub_MpActorManager_sendMsgToTrackingPlayers(*(uint32_t *)(fld_0x90_i32() + 0x5b8), uRam00d58990, auStack_38, this, 1, 3);
    stub_PB_ActorReverseHC_PB_ActorReverseHC(auStack_38);
  }
  return;
}

// ---- beHurtOnTrigger @ 00d58994  (_ZN11ClientActor15beHurtOnTriggerEf)
void ClientActor::beHurtOnTrigger(float f1) {
  uintptr_t __v_f1 = __fb(f1);
  int iVar1;
  uint uVar2;
  uint32_t uVar3;
  int *piVar4;
  uint32_t *puVar5;
  uint32_t extraout_r1;
  uint32_t extraout_r1_00;
  uint32_t extraout_r1_01;
  uint32_t extraout_r1_02;
  uint32_t extraout_r1_03;
  uint32_t uVar6;
  int iVar7;
  uint32_t *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint32_t uVar13;
  int *piVar14;
  uint64_t uVar15;
  int aiStack_1d8 [54];
  int aiStack_100 [55];

  iVar12 = (uintptr_t)iRam00d58bcc;
  if ((uintptr_t)this == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = __dynamic_cast(this,*(uint32_t *)(iVar12 + iRam00d58bd0),
                           *(uint32_t *)(iVar12 + iRam00d58bd4),0,
                           *(uint32_t *)(iVar12 + iRam00d58bd0),
                           *(uint32_t *)(iVar12 + iRam00d58bd4));
  }
  if ((((int *)fld_0x90_u32() != 0) &&
      (uVar2 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 8)))(), uVar2 < (iVar1 == 0))) &&
     (iVar1 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 0xa8)))(), iVar1 != 0)) {
    uVar6 = *(uint32_t *)(iVar12 + iRam00d58bd0);
    iVar1 = __dynamic_cast(this,uVar6,*(uint32_t *)(iVar12 + iRam00d58bd8),0,uVar6,
                           *(uint32_t *)(iVar12 + iRam00d58bd8));
    if (iVar1 == 0) {
      piVar14 = (int *)(((uintptr_t)this + ((0x38) * 4)));
      iVar9 = fld_0xe4_u32();
      iVar7 = *piVar14;
      iVar10 = fld_0x50_u32();
      iVar11 = fld_0x54_u32();
      uVar3 = ((int32_t)__asf(__v_f1));
      stub_ObserverEvent_ObserverEvent(aiStack_1d8);
      iVar1 = *(int *)(iVar12 + iRam00d58bdc);
      aiStack_1d8[0] = iVar1 + 8;
      stub_ObserverEvent_SetData_EventObj(aiStack_1d8, aiStack_1d8[0], iVar7, iVar9, uVar6, iVar1);
      stub_ObserverEvent_SetData_ToObj(aiStack_1d8, extraout_r1, iVar10, iVar11);
      ((ObserverEvent*)(uintptr_t)(aiStack_1d8))->SetData_Hurt((int)(uVar3));
      uVar3 = this->getDefID();
      ((ObserverEvent*)(uintptr_t)(aiStack_1d8))->SetData_Actor((int)(uVar3));
      puVar8 = *(uint32_t **)(iVar12 + iRam00d58be0);
      stub_ObserverEventManager_OnTriggerEvent(*puVar8, (uintptr_t)iRam00d58be4, aiStack_1d8);
      iVar12 = __dynamic_cast(this,uVar6,*(uint32_t *)(iVar12 + iRam00d58be8),0,uVar6,iVar1,
                              *(uint32_t *)(iVar12 + iRam00d58be8));
      if (iVar12 != 0) {
        uVar15 = ((FnPtr_t)(*(void **)(*(int *)fld_0x90_u32() + 0xa8)))();
        piVar4 = (int *)stub_ClientActorMgr_findActorByWID((int)uVar15, (int)((uint64_t)uVar15 >> 0x20), fld_0x50_u32(), fld_0x54_u32());
        if (piVar4 == (int *)0x0) {
          iVar12 = *piVar14;
          iVar7 = fld_0xe4_u32();
          stub_ObserverEvent_ObserverEvent(aiStack_100);
          aiStack_100[0] = iVar1 + 8;
          stub_ObserverEvent_SetData_EventObj(aiStack_100, extraout_r1_02, iVar12, iVar7);
          stub_ObserverEvent_SetData_ToObj(aiStack_100, extraout_r1_03, 0xffffffff, 0xffffffff);
          ((ObserverEvent*)(uintptr_t)(aiStack_100))->SetData_Hurt((int)(0));
          stub_ObserverEventManager_OnTriggerEvent(*puVar8, (uintptr_t)iRam00d58bf0, aiStack_100);
          aiStack_100[0] = iVar1 + 8;
          stub_ObserverEvent_ObserverEvent(aiStack_100);
        }
        else {
          iVar7 = fld_0x50_u32();
          iVar9 = fld_0x54_u32();
          puVar5 = (uint32_t *)getPosition();
          uVar6 = *puVar5;
          uVar13 = puVar5[2];
          uVar3 = puVar5[1];
          iVar12 = ((FnPtr_t)(*(void **)(*piVar4 + 0x250)))(piVar4);
          if (iVar12 != 0) {
            iVar7 = *(int *)(iVar12 + 0xe0);
            iVar9 = *(int *)(iVar12 + 0xe4);
            puVar5 = (uint32_t *)getPosition();
            uVar6 = *puVar5;
            uVar13 = puVar5[2];
            uVar3 = puVar5[1];
          }
          stub_ObserverEvent_ObserverEvent(aiStack_100);
          stub_ObserverEvent_SetData_EventObj(aiStack_100, extraout_r1_00, *piVar14, fld_0xe4_u32());
          stub_ObserverEvent_SetData_ToObj(aiStack_100, extraout_r1_01, iVar7, iVar9);
          uVar6 = __fb((float)(int32_t)__w32(uVar6));
          uVar3 = __fb((float)(int32_t)__w32(uVar3));
          uVar13 = __fb((float)(int32_t)__w32(uVar13));
          stub_ObserverEvent_SetData_Position(aiStack_100, uVar6, uVar3, uVar13);
          stub_ObserverEventManager_OnTriggerEvent(*puVar8, (uintptr_t)iRam00d58bec, aiStack_100);
          stub_ObserverEvent_ObserverEvent(aiStack_100);
        }
      }
      aiStack_1d8[0] = iVar1 + 8;
      stub_ObserverEvent_ObserverEvent(aiStack_1d8);
    }
  }
  return;
}

// ---- tryMoveTo @ 00d58bf4  (_ZN11ClientActor9tryMoveToEiiifbbb)
void ClientActor::tryMoveTo(int n1, int n2, int n3, float f4, bool b5, bool b6, bool b7) {
  uintptr_t __v_f4 = __fb(f4);
  int iVar1;
  int *piVar2;
  uint32_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint uVar6;
  uint8_t auStack_44 [8];
  uint uStack_3c;
  int iStack_34;
  uint32_t uStack_30;
  uint8_t uStack_2c;
  uint8_t bStack_2b;

  iVar5 = (uintptr_t)iRam00d58d8c;
  if (fld_0xbc_u32() == 0) {
    createNavPath();
  }
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
  if (iVar1 == 5) {
    uVar6 = (uint)b7;
  }
  else {
    uVar6 = 0;
  }
  if (b7 != 0) {
    piVar2 = (int *)__dynamic_cast(this,*(uint32_t *)(iVar5 + iRam00d58d90),
                                   *(uint32_t *)(iVar5 + iRam00d58d94),0);
    if (piVar2 != (int *)0x0) {
      uVar6 = 0;
      if (*(FnPtr_t *)(*piVar2 + 0x300) != *(FnPtr_t *)(iVar5 + iRam00d58d98)) {
        uVar6 = ((FnPtr_t)(*(void **)(*piVar2 + 0x300)))();
      }
    }
  }
  iVar1 = stub_NavigationPath_tryMoveTo(fld_0xbc_u32(), n1, n2, n3, __v_f4, 0xffffffff, 0xffffffff, uVar6);
  if (iVar1 != 0) {
    this->setCanControl((bool)(b5));
  }
  if (b6 != '\0') {
    if ((**(int **)(iVar5 + iRam00d58d9c) != 0) && (iVar1 = stub_WorldManager_isRemote(), iVar1 == 0)) {
      iVar5 = __dynamic_cast(this,*(uint32_t *)(iVar5 + iRam00d58d90),
                             *(uint32_t *)(iVar5 + iRam00d58d94),0);
      if ((iVar5 != 0) && (iVar1 = stub_ClientPlayer_isPlayerControl(iVar5), iVar1 == 0)) {
        stub_PB_PlayerNavigateHC_PB_PlayerNavigateHC(auStack_44);
        uStack_30 = __v_f4;
        uStack_2c = b5;
        uStack_3c = uStack_3c | 0xf;
        bStack_2b = b7;
        if (iStack_34 == 0) {
          iVar1 = (uintptr_t)::operator new(0x1c);
          stub_PB_Vector3_PB_Vector3();
          iStack_34 = iVar1;
        }
        *(uint32_t *)(iStack_34 + 0x10) = n1;
        *(uint32_t *)(iStack_34 + 0x14) = n2;
        *(uint *)(iStack_34 + 8) = *(uint *)(iStack_34 + 8) | 7;
        *(uint32_t *)(iStack_34 + 0x18) = n3;
        uVar3 = stub_GameNetManager_getInstance();
        uVar4 = stub_ClientPlayer_getUin(iVar5);
        stub_GameNetManager_sendToClient(uVar3, uVar4, uRam00d58da0, auStack_44, 0, 1, 3, 1, 0);
        stub_PB_PlayerNavigateHC_PB_PlayerNavigateHC(auStack_44);
      }
    }
  }
  return;
}

// ---- changeCustomModel @ 00d58da4  (_ZN11ClientActor17changeCustomModelEPKc)
uint32_t ClientActor::changeCustomModel(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint32_t *puVar8;
  uint32_t *puVar9;
  uint32_t extraout_r1;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint32_t *puVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint32_t uStack_88;
  int *piStack_6c;
  uint8_t auStack_68 [4];
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  uint32_t *puStack_50;
  uint32_t *puStack_4c;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar14 = (uintptr_t)iRam00d590b0;
  if (__b_p1 == 0 || fld_0x70_u32() == 0) {
    return 0;
  }
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))();
  if (iVar1 != 5) {
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
    iVar1 = isTriggerCreatureType();
    if (iVar1 == 0) {
      ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))();
      iVar1 = isTriggerProjectileType();
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  iVar1 = stub_func_0x01870f5c(((uintptr_t)this + ((0x53) * 4)),(uintptr_t)iRam00d590b4);
  if (iVar1 == 0) {
    stub_func_0x01871e84(((uintptr_t)this + ((0x53) * 4)),((uintptr_t)this + ((0x52) * 4)));
  }
  if (fld_0xb0_u32() != 0) {
    iVar19 = __dynamic_cast(fld_0xb0_u32(),*(uint32_t *)(iVar14 + iRam00d590b8),
                            *(uint32_t *)(iVar14 + iRam00d590bc),0);
    iVar1 = iRam00d590c0;
    if (iVar19 != 0) {
      iStack_54 = 0;
      puStack_50 = (uint32_t *)0x0;
      puStack_4c = (uint32_t *)0x0;
      iVar7 = *(int *)(iVar19 + 0x70);
      iVar6 = *(int *)(iVar19 + 0x6c);
      if (0x17 < iVar7 - iVar6) {
        puVar8 = (uint32_t *)0x0;
        iVar18 = 0;
        do {
          puVar15 = (uint32_t *)(iVar6 + iVar18 * 0x18);
          iVar11 = puVar15[4];
          if (iVar11 == 0) {
          }
          else {
            if ((((*(int *)(iVar11 + 0x3ec) != 0x3f8) && (*(int *)(iVar11 + iVar1) != 0x3f8)) &&
                (*(int *)(iVar11 + iRam00d590c4) != 0x3f8)) &&
               (*(int *)(iVar11 + iRam00d590c8) != 0x3f8)) {
              if (*(int *)(iVar11 + iRam00d590cc) != 0x3f8) goto LAB_00d58e86;
            }
            if (puStack_4c == puVar8) {
              stub_func_0x006a8958(&iStack_54,puVar15);
              iVar6 = *(int *)(iVar19 + 0x6c);
              iVar7 = *(int *)(iVar19 + 0x70);
              puVar8 = puStack_50;
            }
            else {
              puVar9 = (uint32_t *)0x0;
              if (puVar8 != (uint32_t *)0x0) {
                *puVar8 = *puVar15;
                puVar9 = puStack_50;
              }
              puVar8 = puVar9 + 1;
              iVar7 = *(int *)(iVar19 + 0x70);
              iVar6 = *(int *)(iVar19 + 0x6c);
              puStack_50 = puVar8;
            }
          }
LAB_00d58e86:
          iVar18 = iVar18 + 1;
        } while (iVar18 < (iVar7 - iVar6 >> 3) * -0x55555555);
        if (3 < (intptr_t)puVar8 - iStack_54) {
          iVar1 = 0;
          do {
            stub_LivingAttrib_removeBuff(iVar19, *(uint32_t *)(iVar1 * 4 + iStack_54), 1, 0);
            iVar1 = iVar1 + 1;
          } while (iVar1 < (intptr_t)puStack_50 - iStack_54 >> 2);
        }
        if (iStack_54 != 0) {
          ::operator delete((void *)0);
        }
      }
    }
  }
  piVar16 = &iStack_64;
  uVar2 = stub_func_0x00642430(__b_p1);
  stub_func_0x0187157c(((uintptr_t)this + ((0x52) * 4)),__b_p1,uVar2);
  stub_func_0x018722e4(piVar16,__b_p1,&iStack_54);
  iVar1 = ((FnPtr_t)(*(void **)(fld_0x0_u32() + 0x140)))(this);
  if ((iVar1 == 5) && (piVar17 = *(int **)(iVar14 + iRam00d5943c), *piVar17 != 0)) {
    iVar19 = *(int *)(iVar14 + iRam00d59440);
    iStack_58 = iVar19 + 0xc;
    iStack_54 = iStack_58;
    iVar1 = stub_func_0x01870b58(piVar16,0x5f,0);
    if ((iVar1 < 1) || (*(int *)(iStack_64 + -0xc) <= iVar1)) {
LAB_00d59264:
      iVar14 = iStack_54 + -0xc;
      if ((iVar14 != iVar19) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_54 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
        stub_func_0x01871148(iVar14,&iStack_5c);
      }
      iVar14 = iStack_58 + -0xc;
      uStack_88 = 0;
      if ((iVar14 != iVar19) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_58 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
        stub_func_0x01871148(iVar14,&iStack_54);
      }
      goto LAB_00d5905a;
    }
    stub_func_0x01871f40(&iStack_60,piVar16,0,iVar1);
    stub_func_0x01870a48(&iStack_58,&iStack_60);
    if ((iStack_60 + -0xc != iVar19) &&
       (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_60 + -4),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
      stub_func_0x01871148(iStack_60 + -0xc,&iStack_5c);
    }
    if (*(uint *)(iStack_64 + -0xc) < iVar1 + 1U) {
      stub_func_0x018702cc((uintptr_t)iRam00d59640,(uintptr_t)iRam00d59644);
      if (iStack_58 + -0xc != iVar19) {
        stub_func_0x00645670(iStack_58 + -0xc,&iStack_5c);
      }
      stub_PB_ChangeActorModelHC_PB_ChangeActorModelHC(&iStack_54);
      if (iStack_64 + -0xc != iVar19) {
        stub_func_0x00645670(iStack_64 + -0xc,auStack_68);
      }
      ((void)0);
LAB_00d5956e:
      iVar1 = stub_func_0x01870f5c(&iStack_58,(uintptr_t)iRam00d59634);
      if (iVar1 == 0) {
        ((FnPtr_t)(*(void **)(*piVar16 + 0x420)))(piVar16,piVar17,0,(uintptr_t)iRam00d59638,iStack_64,0);
      }
      else {
        iVar1 = stub_func_0x01870f5c(&iStack_58,(uintptr_t)iRam00d59648);
        if (iVar1 != 0) goto LAB_00d59264;
        uVar2 = stub_func_0x0064243c(iStack_54);
        ((FnPtr_t)(*(void **)(*piVar16 + 0x420)))
                  (piVar16,piVar17,0,(uintptr_t)iRam00d5964c,(uintptr_t)iRam00d5964c,uVar2);
      }
LAB_00d59382:
      uVar2 = 0x3f800000;
    }
    else {
      piStack_6c = &iStack_5c;
      stub_func_0x01871f40(piStack_6c,piVar16,iVar1 + 1U,0xffffffff);
      stub_func_0x01870a48(&iStack_54,piStack_6c);
      if ((iStack_5c + -0xc != iVar19) &&
         (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_5c + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
        stub_func_0x01871148(iStack_5c + -0xc,&iStack_60);
      }
      iVar1 = *(int *)(*piVar17 + 0x10);
      uVar12 = (uint)*(char *)(iVar1 + 0x40);
      uVar4 = stub_AccountData_getGenuisLv(*(uint32_t *)(*piVar17 + 0xac), uVar12);
      uVar13 = (uint)*(char *)(iVar1 + 0x61);
      uVar10 = uVar12;
      if (0xe < uVar12 - 1) {
        uVar10 = 1;
      }
      uVar5 = 0;
      if (uVar4 < 0x10) {
        uVar5 = uVar4 << 4;
      }
      if (uVar13 < 0x100) {
        uVar10 = uVar10 | uVar13 << 8;
      }
      piVar17 = (int *)(uVar10 | uVar5);
      piVar16 = (int *)__dynamic_cast(this,*(uint32_t *)(iVar14 + iRam00d59444),
                                      *(uint32_t *)(iVar14 + iRam00d59448),0);
      iVar1 = stub_func_0x01870f5c(&iStack_58,(uintptr_t)iRam00d5944c);
      if (iVar1 != 0) {
        iVar1 = stub_func_0x01870f5c(&iStack_58,(uintptr_t)iRam00d5945c);
        if (iVar1 == 0) {
          uVar10 = stub_func_0x0064243c(iStack_54);
          *(uint32_t *)(fld_0x70_u32() + 0x110) = 1;
          if (0xe < uVar10 - 1) {
            uVar10 = 1;
          }
          uVar12 = 0;
          if (uVar4 < 0x10) {
            uVar12 = uVar4 << 4;
          }
          ((FnPtr_t)(*(void **)(*piVar16 + 0x420)))(piVar16,uVar12 | uVar10,0,(uintptr_t)iRam00d59460,0,0);
        }
        else {
          iVar1 = stub_func_0x01870f5c(&iStack_58,(uintptr_t)iRam00d59464);
          if (iVar1 == 0) {
            uVar10 = stub_func_0x0064243c(iStack_54);
            *(uint32_t *)(fld_0x70_u32() + 0x110) = 1;
            if (0xe < uVar12 - 1) {
              uVar12 = 1;
            }
            uVar13 = 0;
            if (uVar4 < 0x10) {
              uVar13 = uVar4 << 4;
            }
            uVar4 = 0;
            if (uVar10 < 0x100) {
              uVar4 = uVar10 << 8;
            }
            ((FnPtr_t)(*(void **)(*piVar16 + 0x420)))
                      (piVar16,uVar13 | uVar12 | uVar4,0,(uintptr_t)iRam00d59468,0,0);
          }
          else {
            iVar1 = stub_func_0x01870f5c(&iStack_58,(uintptr_t)iRam00d5946c);
            if (iVar1 == 0) {
              ((FnPtr_t)(*(void **)(*piVar16 + 0x420)))(piVar16,piVar17,0,(uintptr_t)iRam00d59470,iStack_64,0)
              ;
            }
            else {
              iVar1 = stub_func_0x01870f5c(&iStack_58,(uintptr_t)iRam00d59624);
              if (iVar1 == 0) {
                ((FnPtr_t)(*(void **)(*piVar16 + 0x420)))
                          (piVar16,piVar17,0,(uintptr_t)iRam00d59628,iStack_64,0);
              }
              else {
                iVar1 = stub_func_0x01870f5c(&iStack_58,(uintptr_t)iRam00d5962c);
                if (iVar1 != 0) goto LAB_00d5956e;
                ((FnPtr_t)(*(void **)(*piVar16 + 0x420)))
                          (piVar16,piVar17,0,(uintptr_t)iRam00d59630,iStack_64,0);
              }
            }
          }
        }
        goto LAB_00d59382;
      }
      uVar2 = stub_func_0x0064243c(iStack_54);
      ((FnPtr_t)(*(void **)(*piVar16 + 0x420)))(piVar16,piVar17,uVar2,(uintptr_t)iRam00d59450,0,0);
      iVar1 = stub_DefManager_getMonsterDef(**(uint32_t **)(iVar14 + iRam00d59454), uVar2, 0);
      if (iVar1 == 0) goto LAB_00d59382;
      uVar2 = *(uint32_t *)(iVar1 + iRam00d59458);
    }
    ((FnPtr_t)(*(void **)(fld_0x0_u32() + 300)))(this,uVar2);
    iVar1 = iStack_54 + -0xc;
    if ((iVar1 != iVar19) && (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_54 + -4),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
      stub_func_0x01871148(iVar1,piStack_6c);
    }
    iVar1 = iStack_58 + -0xc;
    if ((iVar1 != iVar19) && (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_58 + -4),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
      stub_func_0x01871148(iVar1,&iStack_54);
    }
  }
  else {
    uVar2 = stub_ChangeModelMgr_GetInstancePtr();
    stub_func_0x01871e10(&iStack_54,piVar16);
    stub_ChangeModelMgr_changeActorModel(uVar2, this, &iStack_54);
    iVar19 = *(int *)(iVar14 + iRam00d590d0);
    iVar1 = iStack_54 + -0xc;
    if ((iVar1 != iVar19) && (iVar6 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_54 + -4),-1,__ATOMIC_SEQ_CST), iVar6 < 1)) {
      stub_func_0x01871148(iVar1,&iStack_58);
    }
  }
  if ((**(int **)(iVar14 + iRam00d590d4) != 0) && (iVar14 = stub_WorldManager_isRemote(), iVar14 == 0))
  {
    stub_PB_ChangeActorModelHC_PB_ChangeActorModelHC(&iStack_54);
    iVar14 = iStack_44;
    iVar1 = fld_0xe0_u32();
    iVar6 = fld_0xe4_u32();
    if (iStack_40 == iStack_3c) {
      iStack_3c = iStack_40 * 2;
      if (iStack_40 * 2 < iStack_40 + 1) {
        iStack_3c = iStack_40 + 1;
      }
      if (iStack_3c < 5) {
        iVar7 = 0x20;
        iStack_3c = 4;
      }
      else {
        iVar7 = iStack_3c << 3;
        if (0xfe00000 < iStack_3c) {
          iVar7 = -1;
        }
      }
      iVar7 = new__(iVar7);
      if (iStack_44 == 0) {
        iStack_44 = iVar7;
      }
      else {
        iStack_44 = iVar7;
        stub_func_0x0064237c(iVar7,iVar14,iStack_40 << 3);
        delete__(iVar14);
      }
    }
    iVar14 = iStack_40 + 1;
    piVar16 = (int *)(iStack_44 + iStack_40 * 8);
    *piVar16 = iVar1;
    piVar16[1] = iVar6;
    iStack_40 = iVar14;
    if (iStack_34 < iStack_30) {
      uVar2 = *(uint32_t *)(iStack_34 * 4 + iStack_38);
    }
    else {
      if (iStack_30 == iStack_2c) {
        stub_RepeatedPtrFieldBase_Reserve(&iStack_38, iStack_30 + 1);
      }
      uVar2 = stub_StringTypeHandlerBase_New();
      iStack_30 = iStack_30 + 1;
      *(uint32_t *)(iStack_34 * 4 + iStack_38) = uVar2;
    }
    iStack_34 = iStack_34 + 1;
    uVar3 = stub_func_0x00642430(__b_p1);
    stub_func_0x0187157c(uVar2,__b_p1,uVar3);
    uVar2 = stub_GameNetManager_getInstance();
    stub_GameNetManager_sendBroadCast(uVar2, uRam00d590d8, &iStack_54, 0, 1, 3);
    uVar2 = stub_ChangeModelMgr_GetInstancePtr();
    iVar14 = fld_0xe0_u32();
    iVar1 = fld_0xe4_u32();
    stub_func_0x018722e4(&iStack_58,__b_p1,&iStack_60);
    stub_ChangeModelMgr_addChangeActor(uVar2, extraout_r1, iVar14, iVar1, &iStack_58);
    iVar14 = iStack_58 + -0xc;
    if ((iVar14 != iVar19) && (iVar1 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_58 + -4),-1,__ATOMIC_SEQ_CST), iVar1 < 1)) {
      stub_func_0x01871148(iVar14,&iStack_5c);
    }
    stub_PB_ChangeActorModelHC_PB_ChangeActorModelHC(&iStack_54);
  }
  uStack_88 = 1;
LAB_00d5905a:
  if ((iStack_64 + -0xc != iVar19) &&
     (iVar14 = __atomic_fetch_add((int32_t *)(uintptr_t)(iStack_64 + -4),-1,__ATOMIC_SEQ_CST), iVar14 < 1)) {
    stub_func_0x01871148(iStack_64 + -0xc,&iStack_54);
  }
  return uStack_88;
}

