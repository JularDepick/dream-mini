#include "prelude.h"
#include "cm_rt.h"
#include "ClientLiving.h"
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
#include "ActorBoss.h"
#include "game/WorldManager.h"

// ---- ~ActorBoss: 原库无独立析构实现, 显式默认定义 (虚表锚点)
ActorBoss::~ActorBoss() = default;

// ---- needSaveInChunk @ 00ce4e44  (_ZN9ActorBoss15needSaveInChunkEv)
uint32_t ActorBoss::needSaveInChunk() {
  return 0;
}

// ---- enterWorld @ 00ce4e88  (_ZN9ActorBoss10enterWorldEP5World)
void ActorBoss::enterWorld(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;

  ClientActor::enterWorld(p1);
  uVar1 = ClientActor::getPosition();
  stub_ChunkViewer_enterWorld(((uintptr_t)this) + 0x210, __b_p1, uVar1, 1, v3);
  return;
}

// ---- leaveWorld @ 00ce4eac  (_ZN9ActorBoss10leaveWorldEb)
void ActorBoss::leaveWorld(bool b1) {
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  stub_ChunkViewer_leaveWorld(((uintptr_t)this) + 0x210, fld_0x90_u32(), v2, 0x90, v3);
  ClientLiving::leaveWorld(b1);
  return;
}

// ---- getObjType @ 00ce4e40  (_ZN9ActorBoss10getObjTypeEv)
int ActorBoss::getObjType() {
  return 0x1f;
}

// ---- newActorBody @ 00ce4e30  (_ZN9ActorBoss12newActorBodyEv)
uint32_t ActorBoss::newActorBody() {
  return 0;
}

// ---- getAttackAnimTicks @ 00ce4e34  (_ZN9ActorBoss18getAttackAnimTicksE11ATTACK_TYPE)
int ActorBoss::getAttackAnimTicks(uintptr_t v1) {
  uintptr_t __b_v1 = (uintptr_t)v1;
  return 0;
}

// ---- doActualAttack @ 00ce4e38  (_ZN9ActorBoss14doActualAttackEP11ClientActor)
void ActorBoss::doActualAttack(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return;
}

// ---- doActualRangeAttack @ 00ce4e3c  (_ZN9ActorBoss19doActualRangeAttackEP11ClientActor)
void ActorBoss::doActualRangeAttack(uintptr_t p1) {
  uintptr_t __b_p1 = (uintptr_t)p1;
  return;
}

// ---- updateChunkView @ 00ce4e48  (_ZN9ActorBoss15updateChunkViewEv)
void ActorBoss::updateChunkView() {
  uintptr_t v1 = 0;
  uintptr_t v2 = 0;
  uintptr_t v3 = 0;
  uint32_t uVar1;
  uint32_t uVar2;

  uVar2 = fld_0x90_u32();
  uVar1 = ClientActor::getPosition();
  stub_ChunkViewer_updateChunkView(((uintptr_t)this) + 0x210, uVar2, uVar1, 1, v3);
  return;
}

// ---- addMissionFlags @ 00ce4e68  (_ZN9ActorBoss15addMissionFlagsEi)
void ActorBoss::addMissionFlags(int n1) {
  fld_0x22c_u32() = n1 | fld_0x22c_u32();
  ((WorldManager*)(uintptr_t)(**(uint32_t **)(uintptr_t)(uint32_t)(iRam00ce4e84 + 0xce4e7a)))->saveGlobalAndPlayers();
  return;
}

