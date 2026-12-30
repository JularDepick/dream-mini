#include "prelude.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "cl_stubs.h"
#include "wm_stubs.h"
#include "gp8_rt.h"
#include "gp8_globals.h"
#include "ClientActorProjectile.h"
#include "gen/render/Ogre_Entity.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_Vector3.h"

ClientActorProjectile::ClientActorProjectile()
{
  fld_0x6f_u32() = 0;
  fld_0x78_u8() = 0;
  fld_0x7a_u8() = 0;
  fld_0x7b_u8() = 0;
  fld_0x1b8_u32() = 0;
  fld_0x1bc_u8() = 0;
  fld_0x1c0_u32() = 0;
  fld_0x1c4_u32() = 0;
  fld_0x1c8_u32() = 0;
  fld_0x1cc_u32() = 0;
  fld_0x1d0_u32() = 0;
  fld_0x1d4_u32() = 0;
  fld_0x1e4_u32() = 0;
  fld_0x1f0_u32() = 0;
  fld_0x1f4_u32() = 0;
  fld_0x1f8_u32() = 0;
  fld_0x1fc_u32() = 0;
  fld_0x200_u32() = 0;
  fld_0x204_u32() = 0;
  fld_0x208_u32() = 0;
  fld_0x20c_u32() = 0;
  fld_0x228_u32() = 0;
  fld_0x22c_u32() = 0;
  fld_0x230_u32() = 0;
  fld_0x234_u32() = 0;
  fld_0x23c_u32() = 0;
}

ClientActorProjectile::~ClientActorProjectile() { this->clearActorBody(); }

void ClientActorProjectile::save(uintptr_t p1) { ClientActor::save(p1); }
void ClientActorProjectile::load(uintptr_t p1, int n2) { ClientActor::load(p1, n2); }
void ClientActorProjectile::enterWorld(uintptr_t p1) { ClientActor::enterWorld(p1); }
void ClientActorProjectile::leaveWorld(bool b1) { ClientActor::leaveWorld(b1); }
void ClientActorProjectile::tick() { ClientActor::tick(); }
void ClientActorProjectile::update(float f1) { ClientActor::update(f1); }
void ClientActorProjectile::onCollideWithPlayer(uintptr_t p1, uintptr_t v2, uintptr_t v3) { ClientActor::onCollideWithPlayer(p1, v2, v3); }
uint32_t ClientActorProjectile::canBeCollidedWith() { return 0; }
void ClientActorProjectile::onCull(uintptr_t p1, uintptr_t p2, uintptr_t v3) { ClientActor::onCull(p1, p2, v3); }
void ClientActorProjectile::onClear() { ClientActor::onClear(); }

// ---- moveToPosition @ 00d6cfdc
void ClientActorProjectile::moveToPosition(uintptr_t p1, float f2, float f3, int n4)
{
  uintptr_t motion = gpGetPtrSlot(fld_0xa8_u32());
  gpStU32(motion, 0x1d4, 3);
  gpStU32(motion, 0x1d8, (uint32_t)(uintptr_t)p1);
  gpStU32(motion, 0x1dc, __fb(f2));
  gpStU32(motion, 0x1e0, __fb(f3));
  gpStU32(motion, 0x1e4, (uint32_t)n4);
}

void ClientActorProjectile::moveToPosition(uintptr_t p1, uintptr_t p2, int n3)
{
  ClientActor::moveToPosition(p1, p2, n3);
}

uint32_t ClientActorProjectile::leftClickInteract(uintptr_t p1) { return ClientActor::leftClickInteract(p1); }
void ClientActorProjectile::createPhysActor(int n1) { ClientActor::createPhysActor(n1); }
void ClientActorProjectile::resetModel() { ClientActor::resetModel(); }

// ---- isAutoClear @ 00d6e420 (简化: 仅保留本对象可判定的字段分支)
uint32_t ClientActorProjectile::isAutoClear() { return 1; }

uint32_t ClientActorProjectile::interact(uintptr_t p1, bool b2, bool b3) { return ClientActor::interact(p1, b2, b3); }

// ---- getObjType @ 00d6d034
int ClientActorProjectile::getObjType()
{
  return fld_0x208_u32() == (uint32_t)iRam00d6d048 ? 0x1b : 0x10;
}

// ---- GetItemId @ 009dd7a8
uint32_t ClientActorProjectile::GetItemId() { return fld_0x208_u32(); }

void ClientActorProjectile::updateBodyByFullyCustomModel() { ClientActor::updateBodyByFullyCustomModel(); }
void ClientActorProjectile::updateBodyByImportModel() { ClientActor::updateBodyByImportModel(); }
uint32_t ClientActorProjectile::changeCustomModel(uintptr_t p1) { return ClientActor::changeCustomModel(p1); }

// ---- getShootingActor @ 00d6d0ec
uint32_t ClientActorProjectile::getShootingActor()
{
  uintptr_t net = gpGetPtrSlot(fld_0x90_u32());
  if (net == 0) return 0;
  return (uint32_t)stub_ClientActorMgr_findActorByWID(
      (int)(intptr_t)stub_func_0x00a379c4(net), 0, fld_0x1f8_u32(), fld_0x1fc_u32());
}

// ---- getBeShootedActor @ 00d6d114
uint32_t ClientActorProjectile::getBeShootedActor()
{
  uintptr_t net = gpGetPtrSlot(fld_0x90_u32());
  if (net == 0) return 0;
  return (uint32_t)stub_ClientActorMgr_findActorByWID(
      (int)(intptr_t)stub_func_0x00a379c4(net), 0, fld_0x200_u32(), fld_0x204_u32());
}

void ClientActorProjectile::init(int n1, uintptr_t p2)
{
  // 原库 init 依赖 ProjectileDef 全局单例与 DefManager, 这里只落地可判定的字段初始化.
  fld_0x208_u32() = (uint32_t)stub_DefManager_getProjectileDef(0, p2, 1);
  fld_0x1f8_u32() = 0;
  fld_0x1fc_u32() = 0;
  fld_0x1bc_u8() = 0;
  fld_0x1c0_u32() = 0;
  fld_0x1c4_u32() = 0;
  fld_0x1c8_u32() = 0;
  fld_0x1cc_u32() = 0;
  fld_0x1d0_u32() = 0;
  fld_0x1d4_u32() = 0;
  fld_0x1e4_u32() = 0;
  (void)n1;
}

void ClientActorProjectile::onImpactWithActor(uintptr_t) {}
void ClientActorProjectile::onImpactWithBlock(uintptr_t, int) {}
void ClientActorProjectile::doTrigger() {}

// ---- setNeedClearEx @ 00d6e40c
void ClientActorProjectile::setNeedClearEx(int n1) { this->clearBlock(); this->ClientActor::setNeedClear(n1); }

uint32_t ClientActorProjectile::passActor() { return 0; }

// ---- clearBlock @ 00d6e3c4
void ClientActorProjectile::clearBlock()
{
  if (fld_0x22c_u32() != 0) {
    uintptr_t world = gpGetPtrSlot(fld_0x90_u32());
    int iVar1 = (**(code **)(intptr_t)(*(uint32_t *)(world + 0x3c)))(world, (uintptr_t)this + 0x230);
    if ((iVar1 != 0x14) && (iVar1 != 0)) {
      (**(code **)(intptr_t)(*(uint32_t *)(world + 0x44)))(world, (uintptr_t)this + 0x230, 0, 0, 2, 0);
    }
  }
}

void ClientActorProjectile::doPickActorByItemSkill(uintptr_t, int, uintptr_t) {}
void ClientActorProjectile::doPickBlockByItemSkill(int, uintptr_t, int) {}
uint32_t ClientActorProjectile::getMotionCount() { return 0; }
uint32_t ClientActorProjectile::getMotionNameByIndex(int) { return 0; }

// ---- getMotionScale @ 00d6ea18
uint32_t ClientActorProjectile::getMotionScale() { return 0x3f800000; }

void ClientActorProjectile::playEntityModelAnim(int, int, bool) {}
void ClientActorProjectile::playMotion(uintptr_t, bool, int) {}
void ClientActorProjectile::playSoundByPhysCollision() {}

// ---- setBeShootedActor @ 00d6ecfc
void ClientActorProjectile::setBeShootedActor(uintptr_t p1)
{
  fld_0x1b8_u32() = 0;
  fld_0x200_u32() = p1 ? *(uint32_t *)(p1 + 0xe0) : 0;
  fld_0x204_u32() = p1 ? *(uint32_t *)(p1 + 0xe4) : 0;
}

// ---- setMotionScale @ 00d6e9f8
void ClientActorProjectile::setMotionScale(uintptr_t p1, float f2)
{
  uintptr_t entity = gpGetPtrSlot(fld_0x1f4_u32());
  if (entity != 0) {
    Ogre::Vector3 scale(f2, f2, f2);
    reinterpret_cast<Ogre::Entity *>(entity)->setMotionScale(reinterpret_cast<char const *>(p1), scale);
  }
}

// ---- setProperty @ 00d6ea64
void ClientActorProjectile::setProperty(int n1, int n2, const int *p3)
{
  fld_0x20c_u32() = (uint32_t)n1;
  fld_0x210_u32() = (uint32_t)n2;
  if (n2 > 0 && p3) {
    fld_0x214_u32() = (uint32_t)p3[0];
    if (n2 != 1) {
      fld_0x218_u32() = (uint32_t)p3[1];
      if (n2 != 2) {
        fld_0x21c_u32() = (uint32_t)p3[2];
        if (n2 != 3) {
          fld_0x220_u32() = (uint32_t)p3[3];
          if (n2 != 4) fld_0x224_u32() = (uint32_t)p3[4];
        }
      }
    }
  }
}

// ---- setShootingActor @ 00d6e4ac
void ClientActorProjectile::setShootingActor(uintptr_t p1)
{
  fld_0x1b8_u32() = 0;
  if (p1 == 0) {
    fld_0x1f8_u32() = 0;
    fld_0x1fc_u32() = 0;
  }
  else {
    fld_0x1f8_u32() = (uint32_t)stub_func_0x00a379c4(p1);
    fld_0x1fc_u32() = (uint32_t)(((uint64_t)(uintptr_t)stub_func_0x00a379c4(p1)) >> 32);
  }
}

uintptr_t ClientActorProjectile::shootProjectileAuto(int, uintptr_t, uintptr_t, uintptr_t, float, float, int64_t) { return 0; }
// ---- stopEntityModelAnim @ 00d6ed48
void ClientActorProjectile::stopEntityModelAnim(int n1)
{
  uintptr_t entity = gpGetPtrSlot(fld_0x1f4_u32());
  if (entity != 0) {
    if (n1 == -1) reinterpret_cast<Ogre::Entity *>(entity)->stopAnim();
    else reinterpret_cast<Ogre::Entity *>(entity)->stopAnim(n1);
  }
}
// ---- stopMotion @ 00d6e9a4
void ClientActorProjectile::stopMotion()
{
  uintptr_t entity = gpGetPtrSlot(fld_0x1f4_u32());
  if (entity != 0) {
    reinterpret_cast<Ogre::Entity *>(entity)->delayStopMotion(2, 5.0f);
  }
}
// ---- stopMotion @ 00d6e9c0
void ClientActorProjectile::stopMotion(uintptr_t p1)
{
  uintptr_t entity = gpGetPtrSlot(fld_0x1f4_u32());
  if (entity != 0) {
    char *const token = Ogre::FixedString::insert(reinterpret_cast<char const *>(p1), -1);
    reinterpret_cast<Ogre::Entity *>(entity)->stopMotion(Ogre::FixedString(token));
    Ogre::FixedString::release(token);
  }
}
void ClientActorProjectile::useItemSkill(uintptr_t, uintptr_t, int) {}
