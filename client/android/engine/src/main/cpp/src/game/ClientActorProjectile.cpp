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

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d70998(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x006814cc(...);
extern "C" int func_0x00684104(...);
extern "C" int func_0x006847ac(...);
extern "C" int func_0x00685310(...);
extern "C" int func_0x00685364(...);
extern "C" int func_0x006e4f48(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x00997d2c(...);
extern "C" int func_0x009d84d8(...);
extern "C" int func_0x009d8f58(...);
extern "C" int func_0x00cc6878(...);
extern "C" int func_0x00cc7a7c(...);
extern "C" int func_0x00d51650(...);
extern "C" int func_0x00d6b468(...);
extern "C" int func_0x00d714b2(...);
extern "C" int func_0x00d714c0(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018842b8(...);
extern "C" int FUN_00d6f580(...);
extern "C" int FUN_00d6fe18(...);
static uintptr_t iRam00d70d34 = 0;
static uintptr_t iRam00d70d38 = 0;
static uintptr_t iRam00d70d3c = 0;
static uintptr_t iRam00d70d40 = 0;
static uintptr_t iRam00d70d44 = 0;
static uintptr_t iRam00d710b4 = 0;
static uintptr_t iRam00d710b8 = 0;
static uintptr_t iRam00d710bc = 0;
static uintptr_t iRam00d710c4 = 0;
static uintptr_t uRam00d70d48 = 0;
static uintptr_t uRam00d710c0 = 0;
static uintptr_t uRam00d7168c = 0;

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d6eab0(int param_1 = 0);
extern "C" int func_0x00642538(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x01870f5c(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884ef8(...);
static uintptr_t iRam00d6ecf4 = 0;
static uintptr_t iRam00d6ecf8 = 0;

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d72208(int *param_1 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x00d23358(...);
extern "C" int func_0x00d2d8cc(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884e50(...);
static uintptr_t iRam00d72554 = 0;
static uintptr_t iRam00d72558 = 0;
static uintptr_t iRam00d7255c = 0;
static uintptr_t iRam00d72560 = 0;
static uintptr_t iRam00d72564 = 0;
static uintptr_t iRam00d72568 = 0;
static uintptr_t iRam00d7256c = 0;
static uintptr_t iRam00d72570 = 0;
static uintptr_t iRam00d72574 = 0;
static uintptr_t uRam00d72538 = 0;
static uintptr_t uRam00d7253c = 0;
static uintptr_t uRam00d72540 = 0;
static uintptr_t uRam00d72544 = 0;
static uintptr_t uRam00d72548 = 0;
static uintptr_t uRam00d7254c = 0;
static uintptr_t uRam00d72550 = 0;
static uintptr_t uRam00d72578 = 0;
static uintptr_t uRam00d72674 = 0;

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d72cfc(int *param_1 = 0, int *param_2 = 0, uint param_3 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x0066da60(...);
extern "C" int func_0x0079bdf4(...);
extern "C" int func_0x0079c9bc(...);
extern "C" int func_0x0079c9cc(...);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x009a2b34(...);
extern "C" int func_0x009a45a8(...);
extern "C" int func_0x009ac2c8(...);
extern "C" int func_0x009e4014(...);
extern "C" int func_0x00a6e73c(...);
extern "C" int func_0x00ab4e24(...);
extern "C" int func_0x00ab4eb0(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00d04010(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x01884264(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_007a6fc4(...);
static uintptr_t iRam00d72f4c = 0;
static uintptr_t iRam00d72f50 = 0;
static uintptr_t iRam00d72f54 = 0;
static uintptr_t iRam00d72f58 = 0;
static uintptr_t iRam00d72f5c = 0;
static uintptr_t iRam00d72f60 = 0;
static uintptr_t iRam00d72f64 = 0;
static uintptr_t iRam00d72f68 = 0;
static uintptr_t iRam00d72f6c = 0;
static uintptr_t iRam00d72f70 = 0;
static uintptr_t iRam00d72f74 = 0;
static uintptr_t iRam00d72f78 = 0;
static uintptr_t iRam00d72f7c = 0;
static uintptr_t iRam00d72f80 = 0;
static uintptr_t iRam00d73324 = 0;
static uintptr_t iRam00d73328 = 0;
static uintptr_t iRam00d7332c = 0;
static uintptr_t iRam00d73330 = 0;
static uintptr_t iRam00d73334 = 0;
static uintptr_t iRam00d73338 = 0;
static uintptr_t iRam00d7333c = 0;
static uintptr_t iRam00d73340 = 0;
static uintptr_t iRam00d73344 = 0;
static uintptr_t iRam00d73348 = 0;
static uintptr_t iRam00d7334c = 0;
static uintptr_t iRam00d73350 = 0;
static uintptr_t iRam00d73354 = 0;
static uintptr_t iRam00d73358 = 0;
static uintptr_t iRam00d7335c = 0;
static uintptr_t iRam00d736d4 = 0;
static uintptr_t iRam00d736d8 = 0;
static uintptr_t iRam00d736dc = 0;
static uintptr_t iRam00d736e0 = 0;
static uintptr_t iRam00d736e4 = 0;
static uintptr_t iRam00d736e8 = 0;
static uintptr_t iRam00d736ec = 0;
static uintptr_t iRam00d736f0 = 0;
static uintptr_t iRam00d736f4 = 0;
static uintptr_t iRam00d736f8 = 0;
static uintptr_t iRam00d736fc = 0;
static uintptr_t iRam00d73700 = 0;
static uintptr_t iRam00d73704 = 0;
static uintptr_t iRam00d73708 = 0;
static uintptr_t iRam00d7370c = 0;
static uintptr_t iRam00d73710 = 0;
static uintptr_t iRam00d73714 = 0;
static uintptr_t iRam00d73aa0 = 0;
static uintptr_t iRam00d73aa4 = 0;
static uintptr_t iRam00d73aa8 = 0;
static uintptr_t iRam00d73aac = 0;
static uintptr_t iRam00d73ab0 = 0;
static uintptr_t iRam00d73ab4 = 0;
static uintptr_t iRam00d73ab8 = 0;
static uintptr_t iRam00d73abc = 0;
static uintptr_t iRam00d73ac0 = 0;

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d71848(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x0069d430(...);
extern "C" int func_0x0079d364(...);
extern "C" int func_0x0080fff4(...);
extern "C" int func_0x009437b4(...);
extern "C" int func_0x0095c90c(...);
extern "C" int func_0x0097064c(...);
extern "C" int func_0x00970694(...);
extern "C" int func_0x00997a6c(...);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4dd0(...);
extern "C" int func_0x00ab4dec(...);
extern "C" int func_0x00ab4e30(...);
extern "C" int func_0x00ab4e4c(...);
extern "C" int func_0x00ab50cc(...);
extern "C" int func_0x00ab746c(...);
extern "C" int func_0x00ad3fb0(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00aea750(...);
extern "C" int func_0x00aef144(...);
extern "C" int func_0x00ccb9b8(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x00d532c8(...);
extern "C" int func_0x00d679ec(...);
extern "C" int func_0x00d6e224(...);
extern "C" int func_0x00d6e9a4(...);
extern "C" int func_0x00d6ecfc(...);
extern "C" int func_0x00d70998(...);
extern "C" int func_0x00d721b2(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00d71aa8 = 0;
static uintptr_t iRam00d71aac = 0;
static uintptr_t iRam00d71ab0 = 0;
static uintptr_t iRam00d71ab4 = 0;
static uintptr_t iRam00d71ab8 = 0;
static uintptr_t iRam00d71abc = 0;
static uintptr_t iRam00d71ac0 = 0;
static uintptr_t iRam00d71ac4 = 0;
static uintptr_t iRam00d71d58 = 0;
static uintptr_t iRam00d71d5c = 0;
static uintptr_t iRam00d71d60 = 0;
static uintptr_t iRam00d71d64 = 0;
static uintptr_t iRam00d71d68 = 0;
static uintptr_t iRam00d71d70 = 0;
static uintptr_t iRam00d71d74 = 0;
static uintptr_t iRam00d71d78 = 0;
static uintptr_t iRam00d72110 = 0;
static uintptr_t iRam00d72114 = 0;
static uintptr_t iRam00d72118 = 0;
static uintptr_t iRam00d7211c = 0;
static uintptr_t iRam00d72120 = 0;
static uintptr_t iRam00d72124 = 0;
static uintptr_t iRam00d72128 = 0;
static uintptr_t iRam00d7212c = 0;
static uintptr_t iRam00d72130 = 0;
static uintptr_t iRam00d72134 = 0;
static uintptr_t iRam00d72138 = 0;
static uintptr_t iRam00d7213c = 0;
static uintptr_t iRam00d72148 = 0;
static uintptr_t iRam00d72158 = 0;
static uintptr_t iRam00d721f8 = 0;
static uintptr_t iRam00d721fc = 0;
static uintptr_t iRam00d72200 = 0;
static uintptr_t uRam00d71d6c = 0;
static uintptr_t uRam00d7210c = 0;
static uintptr_t uRam00d72140 = 0;
static uintptr_t uRam00d72144 = 0;
static uintptr_t uRam00d7214c = 0;
static uintptr_t uRam00d72150 = 0;
static uintptr_t uRam00d72154 = 0;
static uintptr_t uRam00d721ec = 0;
static uintptr_t uRam00d721f0 = 0;
static uintptr_t uRam00d721f4 = 0;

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

void ClientActorProjectile::onImpactWithActor(uintptr_t arg0)
{
  auto_00d71848((int *)((uintptr_t)this), (int *)((uintptr_t)(arg0)));
}
void ClientActorProjectile::onImpactWithBlock(uintptr_t arg0, int arg1)
{
  auto_00d72cfc((int *)((uintptr_t)this), (int *)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)));
}
void ClientActorProjectile::doTrigger()
{
  auto_00d72208((int *)((uintptr_t)this));
}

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
void ClientActorProjectile::playSoundByPhysCollision()
{
  auto_00d6eab0((int)((uintptr_t)this));
}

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
void ClientActorProjectile::useItemSkill(uintptr_t arg0, uintptr_t arg1, int arg2)
{
  auto_00d70998((int *)((uintptr_t)this), (int *)((uintptr_t)(arg0)));
}

// addr=00d71848 size=1

static void auto_00d71848(int *param_1, int *param_2){
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 uStack_12c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_100;
  int iStack_fc;
  undefined1 uStack_ef;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int *piStack_cc;
  undefined1 uStack_c8;
  
  iVar8 = iRam00d71aa8 + 0xd7185e;
  if (param_2 == (int *)0x0) {
    iVar17 = 0;
    uStack_12c = *(undefined4 *)(iVar8 + iRam00d72120);
  }
  else {
    uStack_12c = *(undefined4 *)(iVar8 + iRam00d71aac);
    iVar17 = func_0x018414c4(param_2,uStack_12c,*(undefined4 *)(iVar8 + iRam00d71ab0),0);
  }
  uVar19 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
  piVar9 = param_1 + 0x7e;
  iVar3 = func_0x00d679ec((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),*piVar9,param_1[0x7f]);
  func_0x00d6ecfc(param_1,param_2);
  puVar14 = *(undefined4 **)(iVar8 + iRam00d71ab4);
  uVar10 = *puVar14;
  uVar4 = (**(code **)(*param_2 + 0x1b0))(param_2);
  iVar5 = func_0x00aef144(uVar10,uVar4);
  if (iVar5 == 0) {
    bVar18 = false;
  }
  else {
    bVar18 = (*(uint *)(iVar5 + 0x48) & 0xfffffffd) == 1;
  }
  func_0x00d70998(param_1,param_2,0,0);
  if (((((iVar3 != 0) &&
        (iVar3 = func_0x018414c4(iVar3,uStack_12c,*(undefined4 *)(iVar8 + iRam00d71ab0),0),
        iVar17 != 0)) && (iVar3 != 0)) &&
      ((*(int *)(iVar17 + 0x1c4) != 0 && (*(int *)(iVar3 + 0x1c4) != 0)))) &&
     (*(int *)(iVar17 + 0x1c4) == *(int *)(iVar3 + 0x1c4))) {
    return;
  }
  if (0 < param_1[0x83]) {
    iVar17 = func_0x00ad3fb0(*puVar14,param_1[0x82]);
    param_1[0x83] = param_1[0x83] + *(int *)(iVar17 + 0x6c) * -2;
  }
  func_0x00d6e9a4(param_1);
  iVar17 = func_0x00add6c8(*puVar14,*(undefined4 *)param_1[0x77],0);
  iVar3 = func_0x018414c4(param_2,uStack_12c,*(undefined4 *)(iVar8 + iRam00d71ab8),0);
  if (iVar3 == 0) {
    iVar3 = func_0x00d721b2();
  }
  if (*(int *)(iVar3 + 0xa8) == 0) {
    uVar15 = 0;
code_r0x00d719a8:
    iVar3 = func_0x018414c4(param_2,uStack_12c,*(undefined4 *)(iVar8 + iRam00d71ac4),0);
    if (iVar3 != 0) {
code_r0x00d719c0:
      uVar15 = func_0x00ccb9b8();
    }
    if (((uVar15 == 0) || (iVar17 == 0)) ||
       (iVar3 = *(int *)(iVar17 + 0x204), *(int *)(iVar17 + 0x208) - iVar3 < 4))
    goto code_r0x00d71ae2;
    bVar2 = false;
    iVar5 = 0;
    do {
      iVar3 = func_0x00aea750(*puVar14,*(undefined4 *)(iVar5 * 4 + iVar3));
      psVar11 = *(short **)(iVar3 + 0x80);
      if (0 < ((intptr_t)*(short **)(iVar3 + 0x84) - (intptr_t)psVar11 >> 2) * -0x33333333) {
        sVar1 = *psVar11;
        while (sVar1 != 0xd) {
          psVar11 = psVar11 + 10;
          if (*(short **)(iVar3 + 0x84) == psVar11) goto code_r0x00d71a3e;
          sVar1 = *psVar11;
        }
        func_0x00d4fbec(param_2,0);
        bVar2 = true;
      }
code_r0x00d71a3e:
      iVar3 = *(int *)(iVar17 + 0x204);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar17 + 0x208) - iVar3 >> 2);
  }
  else {
    iVar3 = func_0x018414c4(*(int *)(iVar3 + 0xa8),*(undefined4 *)(iVar8 + iRam00d71abc),
                            *(undefined4 *)(iVar8 + iRam00d71ac0),0);
    if (iVar3 != 0) {
      uVar15 = (uintptr_t)*(byte *)(iVar3 + 0x16c);
      goto code_r0x00d719a8;
    }
    iVar3 = func_0x018414c4(param_2,uStack_12c,*(undefined4 *)(iVar8 + iRam00d71d58),0);
    if (iVar3 != 0) goto code_r0x00d719c0;
code_r0x00d71ae2:
    bVar2 = false;
  }
  if (bVar18) {
    iVar3 = param_1[0x77];
    iVar17 = func_0x018854d0(*(undefined4 *)(iVar3 + 0x5c),0);
    if (((iVar17 != 0) && (*(char *)(iVar3 + 0x54) == '\0')) &&
       ((*(uint *)(iVar3 + 0x58) & 0xfffffffd) == 1)) {
      (**(code **)(*param_1 + 0x288))(param_1);
    }
    goto code_r0x00d71a84;
  }
  if (((char)param_1[0x78] != '\0') || ((*(uint *)(param_1[0x77] + 0x58) & 0xfffffffd) != 1))
  goto code_r0x00d71a84;
  *(undefined1 *)(param_1 + 0x78) = 1;
  iVar17 = func_0x018854d0(*(undefined4 *)(param_1[0x77] + 0x5c),0);
  if (iVar17 == 0) {
    iVar17 = func_0x018854e4(param_1[0x76],0);
    if (iVar17 != 0) {
      param_1[0x76] = 0;
    }
  }
  else {
    (**(code **)(*param_1 + 0x288))(param_1);
    iVar17 = (**(code **)(*(int *)param_1[0x24] + 8))();
    if (iVar17 == 0) {
      iVar17 = param_1[0x82];
      if (iVar17 == iRam00d72130) {
        if (param_1[0x83] < 1) {
          uVar4 = func_0x00997ac0();
          uVar4 = func_0x01885140(uVar4,uRam00d721ec);
          uVar4 = func_0x01884efc(uVar4,uRam00d721f0);
          uVar4 = func_0x018852d8(uRam00d721f4,uVar4);
          iVar17 = iRam00d721f8 + 0xd7218e;
code_r0x00d72102:
          func_0x00d505e4(param_1,iVar17,0x3f800000,uVar4,3);
          goto code_r0x00d71fdc;
        }
      }
      else if (iVar17 == iRam00d7212c) {
        if (param_1[0x83] < 1) {
          uVar4 = func_0x00997ac0();
          uVar4 = func_0x01885140(uVar4,uRam00d7214c);
          uVar4 = func_0x01884efc(uVar4,uRam00d72150);
          uVar4 = func_0x018852d8(uRam00d72154,uVar4);
          iVar17 = iRam00d72158 + 0xd72104;
          goto code_r0x00d72102;
        }
      }
      else {
        piVar6 = (int *)func_0x018414c4(param_2,uStack_12c,*(undefined4 *)(iVar8 + iRam00d72134),0);
        if (piVar6 != (int *)0x0) {
          if (((*(int *)piVar6[0x84] + iRam00d72138 == 0) ||
              (*(int *)piVar6[0x84] + iRam00d7213c == 0)) &&
             (((uintptr_t)(iVar17 + iRam00d721fc) < 2 || (iVar17 + iRam00d72200 == 0)))) {
            func_0x0069d430(piVar6,param_1[0x8a]);
          }
          iVar17 = func_0x018854d0(param_1[0x73],0);
          if ((iVar17 != 0) && (*(int *)piVar6[0x84] == 0xd60)) {
            (**(code **)(*piVar6 + 0x280))(piVar6);
          }
        }
code_r0x00d71fdc:
        (**(code **)(*param_1 + 0x28c))(param_1,0);
        bVar2 = true;
      }
    }
  }
  uVar19 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
  piVar6 = (int *)func_0x00d679ec((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),*piVar9,param_1[0x7f]
                                 );
  if (piVar6 == (int *)0x0) {
    iVar17 = 0;
    piVar6 = param_1;
  }
  else {
    iVar17 = func_0x018414c4(piVar6,uStack_12c,*(undefined4 *)(iVar8 + iRam00d71d5c),0);
  }
  if ((intptr_t)((uintptr_t)*(byte *)(param_1 + 0x6f) << 0x1f) < 0) {
    (**(code **)(*param_2 + 0x160))(param_2,100,1,0xffffffff);
  }
  func_0x0064240c(&iStack_100,0,0x3c);
  iVar3 = param_1[0x73];
  iStack_100 = 1;
  uStack_ef = 1;
  if (param_1[0x82] == iRam00d71d60) {
    iStack_e4 = func_0x00997a6c(uRam00d72140,uRam00d72144);
    uStack_e0 = 1;
  }
  else {
    iVar5 = param_1[0x79];
    if (iVar5 == 0) {
      if (iVar17 == 0) {
code_r0x00d72012:
        iVar17 = param_1[0x77];
        iStack_e4 = func_0x0188434c(*(undefined4 *)(iVar17 + 0x130),1000);
        func_0x018843e8(*(undefined4 *)(iVar17 + 0x134),1000);
        uStack_e0 = extraout_r1_02;
        goto code_r0x00d71bc4;
      }
      iVar5 = *(int *)((intptr_t)*(undefined4 **)(iVar17 + 0x210) + iRam00d72124);
      if (iVar5 == 0) {
        iVar5 = func_0x0080fff4(**(undefined4 **)(iVar8 + iRam00d72128),
                                **(undefined4 **)(iVar17 + 0x210));
        if (iVar5 == 0) goto code_r0x00d72012;
        iVar5 = *(int *)(*(int *)(iVar17 + 0x210) + iRam00d72124);
      }
    }
    iStack_e4 = func_0x0188434c(iVar5,1000);
    func_0x018843e8(iVar5,1000);
    uStack_e0 = extraout_r1;
  }
code_r0x00d71bc4:
  iVar17 = *(int *)(**(int **)(iVar8 + iRam00d71d64) + 0x18);
  if (((iVar17 == 0) || (iVar17 = func_0x0079d364(iVar17,1), iVar17 == 0)) ||
     (*(int *)(iVar17 + 4) != param_1[0x82])) {
    iStack_fc = param_1[0x73];
    iStack_ec = param_1[0x75];
  }
  else {
    uVar4 = func_0x01885094(*(undefined4 *)(iVar17 + 8));
    iStack_fc = func_0x01884efc(uVar4,param_1[0x6e]);
  }
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  (**(code **)(*(int *)param_2[0x2a] + 0x1c))((int *)param_2[0x2a],&uStack_118);
  piVar6 = (int *)func_0x018414c4(piVar6,uStack_12c,*(undefined4 *)(iVar8 + iRam00d71d68),0);
  if (piVar6 == (int *)0x0) {
code_r0x00d71cf8:
    iVar17 = func_0x018854d0(iStack_fc,0);
    if (iVar17 != 0) goto code_r0x00d71ed6;
code_r0x00d71d06:
    if ((param_1[0x46] == param_2[0x38]) && (param_1[0x47] == param_2[0x39])) {
code_r0x00d71f3e:
      uStack_e8 = 0;
      iStack_ec = 0;
      bVar2 = true;
    }
    else {
      if ((*piVar9 == param_2[0x38]) && (param_1[0x7f] == param_2[0x39])) {
        if (*(code **)(*param_1 + 0x1b0) == *(code **)(iVar8 + iRam00d72110)) {
          iVar17 = param_1[0x82];
        }
        else {
          iVar17 = (**(code **)(*param_1 + 0x1b0))(param_1);
        }
        if (iVar17 == iRam00d7212c) goto code_r0x00d71f3e;
      }
      (**(code **)(*param_2 + 0x70))(param_2,&iStack_100,param_1);
      bVar2 = true;
    }
  }
  else {
    iVar17 = (**(code **)(*param_2 + 0x140))(param_2);
    if (iVar17 != 0x31) {
      iVar17 = func_0x00d4fd6c(param_1);
      iVar5 = *(int *)(iVar17 + 4);
      iVar17 = func_0x00d4fd6c(param_2);
      uVar4 = func_0x01885094(iVar5 - *(int *)(iVar17 + 4));
      uVar10 = func_0x01885094(uStack_108);
      uVar10 = func_0x01885140(uVar10,uRam00d71d6c);
      iVar17 = func_0x01885520(uVar4,uVar10);
      piStack_cc = piVar6;
      if (iVar17 == 0) {
        iVar17 = func_0x009437b4(piVar6);
        if (iVar17 == 0) {
          (**(code **)(*piVar6 + 0x148))(piVar6,0x19);
        }
        else {
          if (*(code **)(*param_1 + 0x1b0) == *(code **)(iVar8 + iRam00d72110)) {
            iVar17 = param_1[0x82];
          }
          else {
            iVar17 = (**(code **)(*param_1 + 0x1b0))(param_1);
          }
          if (((iVar17 != iRam00d7212c) || (param_2[0x38] != *piVar9)) ||
             (param_2[0x39] != param_1[0x7f])) {
            func_0x00970694(**(undefined4 **)(iVar8 + iRam00d72148));
          }
        }
      }
      else {
        uVar4 = func_0x01885140(iVar3,0x3f000000);
        iStack_fc = func_0x01884efc(iStack_fc,uVar4);
        uStack_c8 = 1;
        iVar17 = func_0x009437b4(piVar6);
        if (iVar17 == 0) {
          (**(code **)(*piVar6 + 0x148))(piVar6,0x18);
        }
        else {
          if (*(code **)(*param_1 + 0x1b0) == *(code **)(iVar8 + iRam00d71d70)) {
            iVar17 = param_1[0x82];
          }
          else {
            iVar17 = (**(code **)(*param_1 + 0x1b0))(param_1);
          }
          if (((iVar17 != iRam00d71d74) || (param_2[0x38] != *piVar9)) ||
             (param_2[0x39] != param_1[0x7f])) {
            func_0x0097064c(**(undefined4 **)(iVar8 + iRam00d71d78));
          }
        }
      }
    }
    iVar17 = func_0x0095c90c(piVar6,param_2);
    if (iVar17 != 0) goto code_r0x00d71cf8;
    iStack_fc = 0;
code_r0x00d71ed6:
    if (iStack_e4 != 0) goto code_r0x00d71d06;
  }
  if ((char)param_1[0x7a] == '\0') {
    func_0x00d6e224(param_2,param_1[0x2a] + 0x7c,iStack_ec);
  }
code_r0x00d71a84:
  if ((bVar2) && (iVar17 = (**(code **)(*(int *)param_1[0x24] + 8))(), iVar17 == 0)) {
    puVar14 = (undefined4 *)func_0x00d4fd6c(param_1);
    uVar4 = func_0x01885094(*puVar14);
    uVar4 = func_0x01885140(uVar4,uRam00d7210c);
    uVar10 = func_0x01885094(puVar14[1]);
    uVar10 = func_0x01885140(uVar10,uRam00d7210c);
    uVar7 = func_0x01885094(puVar14[2]);
    uVar7 = func_0x01885140(uVar7,uRam00d7210c);
    iVar3 = param_1[0x39];
    iVar17 = param_1[0x38];
    iVar5 = param_2[0x38];
    iVar16 = param_2[0x39];
    if (*(code **)(*param_1 + 0x1b0) == *(code **)(iVar8 + iRam00d72110)) {
      iVar12 = param_1[0x82];
    }
    else {
      iVar12 = (**(code **)(*param_1 + 0x1b0))(param_1);
    }
    func_0x00ab4520(&iStack_100);
    iVar13 = *(int *)(iVar8 + iRam00d72114);
    iStack_100 = iVar13 + 8;
    func_0x00ab4dd0(&iStack_100,extraout_r1_00,iVar17,iVar3);
    func_0x00ab4dec(&iStack_100,extraout_r1_01,iVar5,iVar16);
    func_0x00ab4e4c(&iStack_100,iVar12,1,0xffffffff);
    func_0x00ab4e30(&iStack_100,uVar4,uVar10,uVar7);
    (**(code **)(*param_2 + 0x140))(param_2);
    iVar17 = func_0x00d532c8();
    if (iVar17 != 0) {
      uVar4 = (**(code **)(*param_2 + 0x240))(param_2);
      func_0x00ab50cc(&iStack_100,uVar4);
    }
    func_0x00ab746c(**(undefined4 **)(iVar8 + iRam00d72118),iRam00d7211c + 0xd71e6a,&iStack_100);
    iStack_100 = iVar13 + 8;
    func_0x00ab40c4(&iStack_100);
  }
  return;
}




// addr=00d72cfc size=1

static void auto_00d72cfc(int *param_1, int *param_2, uint param_3){
  bool bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int extraout_r3;
  int *piVar19;
  char *pcVar20;
  int iVar21;
  int *piVar22;
  undefined4 *puStack_1a0;
  int iStack_198;
  int iStack_194;
  uint uStack_184;
  int iStack_178;
  int *piStack_16c;
  uint uStack_164;
  int iStack_160;
  uint uStack_15c;
  int iStack_158;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  uint uStack_140;
  uint uStack_138;
  char cStack_119;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  
  iVar11 = iRam00d72f4c + 0xd72d18;
  func_0x00d70998(param_1,0,param_2,param_3);
  func_0x00d6e9a4(param_1);
  if (1 < *(int *)(param_1[0x77] + 0x58) - 2U) {
    return;
  }
  iVar4 = func_0x018854d0(*(undefined4 *)(param_1[0x77] + 0x5c),0);
  if (iVar4 == 0) {
    iVar4 = func_0x018854e4(param_1[0x76],0);
    if (iVar4 != 0) {
      param_1[0x76] = 0;
    }
    piVar17 = *(int **)(iVar11 + iRam00d72f50);
    puStack_1a0 = *(undefined4 **)(iVar11 + iRam00d72f54);
  }
  else {
    (**(code **)(*param_1 + 0x288))(param_1);
    piVar10 = (int *)param_1[0x77];
    if (((uintptr_t)(*piVar10 + iRam00d73340) < 2) || (*piVar10 + iRam00d73344 == 0)) {
      pcVar20 = &cStack_119;
      cStack_119 = '\0';
      puVar5 = (ushort *)(**(code **)(*(int *)param_1[0x24] + 0x34))((int *)param_1[0x24],param_2);
      uVar2 = *puVar5;
      puStack_1a0 = *(undefined4 **)(iVar11 + iRam00d7334c);
      iVar4 = func_0x00abd76c(*puStack_1a0,uVar2 & 0xfff,1);
      uVar12 = *(uint *)(iVar4 + 0x1c8);
      if ((intptr_t)*(uint *)(iVar4 + 0x1c8) < 1) {
        uVar12 = uVar2 & 0xfff;
      }
      uVar7 = func_0x00ee6be8();
      func_0x00ee677c(uVar7,iRam00d73350 + 0xd73258,iRam00d73354 + 0xd7325a,uVar12,pcVar20);
      if (cStack_119 == '\0') {
        piVar10 = (int *)param_1[0x77];
        piVar17 = *(int **)(iVar11 + iRam00d73348);
      }
      else {
        iVar4 = (**(code **)(*param_1 + 0x250))(param_1);
        if (iVar4 == 0) {
          uVar7 = func_0x00ee6be8();
          func_0x00ee677c(uVar7,iRam00d73ab8 + 0xd738ea,iRam00d73abc + 0xd738ec,param_1[0x8a],uVar12
                          ,&uStack_118,&uStack_114);
          (**(code **)(*(int *)param_1[0x24] + 0xa0))();
          piStack_16c = (int *)0x0;
code_r0x00d738fe:
          piVar17 = *(int **)(iVar11 + iRam00d73ac0);
        }
        else {
          piStack_16c = (int *)func_0x018414c4(iVar4,*(undefined4 *)(iVar11 + iRam00d736d8),
                                               *(undefined4 *)(iVar11 + iRam00d736dc),0);
          uVar7 = func_0x00ee6be8();
          puVar13 = &uStack_114;
          func_0x00ee677c(uVar7,iRam00d736e0 + 0xd73460,iRam00d736e4 + 0xd73462,param_1[0x8a],uVar12
                          ,&uStack_118,puVar13);
          iVar4 = (**(code **)(*(int *)param_1[0x24] + 0xa0))();
          if ((iVar4 == 0) || (piStack_16c == (int *)0x0)) goto code_r0x00d738fe;
          piVar17 = *(int **)(iVar11 + iRam00d736e8);
          if (*(int *)(*piVar17 + 0x18) != 0) {
            uVar7 = func_0x00ee6be8();
            func_0x00ee677c(uVar7,iRam00d736ec + 0xd734a8,iRam00d736f0 + 0xd734ac,uVar12,
                            (intptr_t)(uintptr_t)*puVar5 >> 0xc,&iStack_104,puVar13);
            func_0x009e4014(param_1[0x24],0x21,&iStack_10c,&iStack_108);
            iVar4 = iStack_104;
            iStack_100 = -1;
            uVar7 = func_0x00ee6be8();
            func_0x00ee677c(uVar7,iRam00d736f4 + 0xd734d8,iRam00d736f8 + 0xd734d4,iVar4,&iStack_100)
            ;
            iVar4 = iStack_100;
            if (piStack_16c[0x71] != iStack_100) {
              if (iStack_100 != -1) {
                uVar8 = *(undefined4 *)(*piVar17 + 0x18);
                uVar7 = func_0x0188556c(iStack_108 + -0x80000000);
                FUN_007a6fc4(uVar8,iVar4,uVar7);
                iVar14 = func_0x0079c9bc(*(undefined4 *)(*piVar17 + 0x18),iVar4);
                if (iVar14 < 0) {
                  func_0x0079c9cc(*(undefined4 *)(*piVar17 + 0x18),iVar4,0);
                }
              }
              (**(code **)(*piStack_16c + 0x29c))(piStack_16c,0x21,1);
            }
          }
        }
        puStack_14c = &uStack_114;
        puStack_150 = &uStack_118;
        (**(code **)(*(int *)param_1[0x24] + 0x48))((int *)param_1[0x24],param_2,2);
        (**(code **)(*(int *)param_1[0x24] + 0x44))
                  ((int *)param_1[0x24],param_2,uStack_118,uStack_114,2,0);
        piVar10 = (int *)param_1[0x77];
        if (*piVar10 == iRam00d736fc) {
          iStack_fc = 0;
          iStack_f8 = 0;
          bVar1 = 5 < param_3;
          if (bVar1) {
            iStack_198 = 0;
            iVar4 = 0;
            iStack_178 = 0;
            iStack_158 = 0;
          }
          else {
            iVar4 = func_0x01884264(param_3,*piVar10,piVar10,*param_2);
            pcVar20 = pcVar20 + extraout_r3 * iVar4;
            iStack_158 = param_2[2] + -1;
            iStack_198 = *(int *)(extraout_r3 * iVar4 + 0x50) + -1;
            iVar4 = param_2[1];
            iStack_178 = -1;
          }
          uStack_15c = (uintptr_t)!bVar1;
          uStack_164 = (uintptr_t)!bVar1;
          uStack_184 = (uintptr_t)!bVar1;
          uVar12 = 1 << (param_3 & 0xff);
          iStack_160 = 3;
          do {
            iVar6 = 3;
            iVar14 = iStack_158;
            do {
              iVar21 = 1;
              iVar15 = iRam00d73700 + 0xd735ee;
              iVar16 = iRam00d73704 + 0xd735f4;
code_r0x00d735f4:
              iStack_f8 = iVar14;
              if (iVar21 == 2) {
                iStack_100 = iStack_198;
                iStack_fc = iVar4;
                uVar7 = func_0x00ee6be8();
                uVar8 = (**(code **)(*(int *)param_1[0x24] + 0x3c))
                                  ((int *)param_1[0x24],&iStack_100);
                func_0x00ee677c(uVar7,iVar15,iVar16,uVar8,pcVar20);
                if (*pcVar20 != '\0') goto code_r0x00d7374a;
code_r0x00d736d0:
                iVar21 = iVar21 + 1;
                goto code_r0x00d735f4;
              }
              if (iVar21 != 3) {
                iStack_100 = iStack_198;
                iStack_fc = iStack_178 + iVar4;
                uVar7 = func_0x00ee6be8();
                uVar8 = (**(code **)(*(int *)param_1[0x24] + 0x3c))
                                  ((int *)param_1[0x24],&iStack_100);
                func_0x00ee677c(uVar7,iRam00d73710 + 0xd736c2,iRam00d73714 + 0xd736c4,uVar8,pcVar20)
                ;
                if (*pcVar20 != '\0') goto code_r0x00d7374a;
                if (iVar21 == 3) goto code_r0x00d7363c;
                goto code_r0x00d736d0;
              }
              iStack_fc = uStack_164 + iVar4;
              iStack_100 = iStack_198;
              uVar7 = func_0x00ee6be8();
              uVar8 = (**(code **)(*(int *)param_1[0x24] + 0x3c))((int *)param_1[0x24],&iStack_100);
              func_0x00ee677c(uVar7,iRam00d73708 + 0xd73630,iRam00d7370c + 0xd73632,uVar8,pcVar20);
              if (*pcVar20 == '\0') goto code_r0x00d7363c;
code_r0x00d7374a:
              if (param_3 < 6) {
                if ((uVar12 & 0xc) == 0) {
                  if ((uVar12 & 0x30) == 0) {
                    if ((uVar12 & 3) == 0) goto code_r0x00d7378c;
                    iStack_194 = param_2[1];
                    iVar15 = iStack_fc;
                  }
                  else {
                    iStack_194 = *param_2;
                    iVar15 = iStack_100;
                  }
                  uVar18 = iVar15 - iStack_194 >> 0x1f;
                  uStack_138 = (iVar15 - iStack_194) + uVar18 ^ uVar18;
                  iStack_194 = param_2[2];
                  iVar15 = iStack_f8;
                }
                else {
                  uVar18 = iStack_100 - *param_2 >> 0x1f;
                  uStack_138 = (iStack_100 - *param_2) + uVar18 ^ uVar18;
                  iStack_194 = param_2[1];
                  iVar15 = iStack_fc;
                }
                uVar18 = iVar15 - iStack_194 >> 0x1f;
                uStack_140 = (iVar15 - iStack_194) + uVar18 ^ uVar18;
              }
code_r0x00d7378c:
              if (((uStack_140 == 1) && (uStack_138 == 1)) &&
                 (iVar15 = func_0x00997a98(2), iVar15 == 0)) {
                uStack_140 = 1;
                uStack_138 = 1;
              }
              else {
                puVar5 = (ushort *)
                         (**(code **)(*(int *)param_1[0x24] + 0x34))
                                   ((int *)param_1[0x24],&iStack_100);
                uVar7 = func_0x00ee6be8();
                iVar15 = param_1[0x8a];
                uVar8 = (**(code **)(*(int *)param_1[0x24] + 0x3c))
                                  ((int *)param_1[0x24],&iStack_100);
                puVar13 = puStack_14c;
                func_0x00ee677c(uVar7,iRam00d73aa0 + 0xd737d6,iRam00d73aa4 + 0xd737d8,iVar15,uVar8,
                                puStack_150,puStack_14c);
                iVar15 = (**(code **)(*(int *)param_1[0x24] + 0xa0))();
                if (((iVar15 != 0) && (piStack_16c != (int *)0x0)) &&
                   (*(int *)(*piVar17 + 0x18) != 0)) {
                  uVar7 = func_0x00ee6be8();
                  func_0x00ee677c(uVar7,iRam00d73aa8 + 0xd73806,iRam00d73aac + 0xd73816,
                                  *puVar5 & 0xfff,(intptr_t)(uintptr_t)*puVar5 >> 0xc,&iStack_108,puVar13);
                  func_0x009e4014(param_1[0x24],0x21,auStack_110,&iStack_10c);
                  iVar15 = iStack_108;
                  iStack_104 = -1;
                  uVar7 = func_0x00ee6be8();
                  func_0x00ee677c(uVar7,iRam00d73ab0 + 0xd73840,iRam00d73ab4 + 0xd7383c,iVar15,
                                  &iStack_104);
                  iVar15 = iStack_104;
                  if (piStack_16c[0x71] != iStack_104) {
                    if (iStack_104 != -1) {
                      uVar8 = *(undefined4 *)(*piVar17 + 0x18);
                      uVar7 = func_0x0188556c(iStack_10c + -0x80000000);
                      FUN_007a6fc4(uVar8,iVar15,uVar7);
                      iVar16 = func_0x0079c9bc(*(undefined4 *)(*piVar17 + 0x18),iVar15);
                      if (iVar16 < 0) {
                        func_0x0079c9cc(*(undefined4 *)(*piVar17 + 0x18),iVar15,0);
                      }
                    }
                    (**(code **)(*piStack_16c + 0x29c))(piStack_16c,0x21,1);
                  }
                }
                (**(code **)(*(int *)param_1[0x24] + 0x48))((int *)param_1[0x24],&iStack_100,2);
                (**(code **)(*(int *)param_1[0x24] + 0x44))
                          ((int *)param_1[0x24],&iStack_100,uStack_118,uStack_114,2,0);
              }
code_r0x00d7363c:
              iVar6 = iVar6 + -1;
              iVar14 = iVar14 + uStack_184;
            } while (iVar6 != 0);
            iStack_160 = iStack_160 + -1;
            iStack_198 = iStack_198 + uStack_15c;
          } while (iStack_160 != 0);
          piVar10 = (int *)param_1[0x77];
        }
      }
    }
    else {
      piVar17 = *(int **)(iVar11 + iRam00d73348);
      puStack_1a0 = *(undefined4 **)(iVar11 + iRam00d7334c);
    }
    if (((char)piVar10[0x15] == '\0') || (param_1[0x8b] != 0)) {
      (**(code **)(*param_1 + 0x28c))(param_1,0);
    }
  }
  puVar5 = (ushort *)(**(code **)(*(int *)param_1[0x24] + 0x34))((int *)param_1[0x24],param_2);
  uVar12 = *puVar5 & 0xfff;
  iVar6 = func_0x00abd76c(*puStack_1a0,uVar12,1);
  func_0x00d04010(&iStack_100,param_1[0x2a]);
  iVar14 = iStack_f8;
  iVar4 = iStack_fc;
  uVar7 = func_0x01885140(iStack_100,iStack_100);
  uVar8 = func_0x01885140(iVar4,iVar4);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(iVar14,iVar14);
  func_0x01884efc(uVar7,uVar8);
  func_0x00642544();
  piVar10 = (int *)(**(code **)(*param_1 + 0x250))(param_1);
  if (piVar10 == (int *)0x0) {
    piVar22 = (int *)0x0;
  }
  else {
    piVar22 = (int *)func_0x018414c4(piVar10,*(undefined4 *)(iVar11 + iRam00d72f58),
                                     *(undefined4 *)(iVar11 + iRam00d72f5c),0);
  }
  iVar4 = func_0x0066da60(**(undefined4 **)(iVar11 + iRam00d72f60));
  if (iVar4 == 0) {
    piVar19 = (int *)0x0;
  }
  else {
    piVar19 = (int *)func_0x018414c4(iVar4,*(undefined4 *)(iVar11 + iRam00d72f64),
                                     *(undefined4 *)(iVar11 + iRam00d72f68),0);
  }
  iVar4 = func_0x009ac2c8(*piVar17);
  if (iVar4 == 0) {
    if (piVar22 != (int *)0x0) goto code_r0x00d72e48;
  }
  else {
    uVar7 = func_0x0079bdf4(*(undefined4 *)(*piVar17 + 0x18),5);
    if (piVar22 == (int *)0x0) {
      iVar4 = func_0x018854d0(uVar7,0);
      if (iVar4 != 0) goto code_r0x00d72e62;
    }
    else {
code_r0x00d72e48:
      cVar3 = (**(code **)(*piVar22 + 0x1a4))(piVar22,8);
      if (cVar3 != '\x01') goto code_r0x00d72e62;
    }
  }
  puVar13 = *(undefined4 **)(iVar11 + iRam00d73324);
  iVar4 = func_0x00a6e73c(*puVar13);
  if (((((iVar4 != 0) &&
        ((((iVar4 = func_0x00a6e73c(*puVar13), iVar4 == 0 || (piVar22 == (int *)0x0)) ||
          (piVar19 == (int *)0x0)) ||
         (iVar4 = (**(code **)(*piVar19 + 0xc0))(piVar19,piVar22[0x38]), iVar4 == 0)))) ||
       ((iVar6 == 0 || (*(char *)(iVar6 + 0x98) == '\0')))) || (param_1[0x77] == 0)) ||
     (*(char *)(param_1[0x77] + 0x140) == '\0')) goto code_r0x00d72e62;
  uVar7 = (**(code **)(*(int *)param_1[0x24] + 0x20))();
  iStack_fc = param_2[1] * 100 + 0x32;
  iStack_f8 = param_2[2] * 100 + 0x32;
  iStack_100 = *param_2 * 100 + 0x32;
  func_0x009a2b34(uVar7,0,&iStack_100,0,0x28,0);
  if (*(char *)(iVar6 + 0xf8) != '\0') {
    uVar7 = (**(code **)(*(int *)param_1[0x24] + 0x20))();
    iStack_fc = param_2[1] * 100;
    iStack_f8 = param_2[2] * 100;
    iStack_100 = *param_2 * 100;
    if (*(char *)(iVar6 + 0xf8) == '\0') {
      iVar6 = iRam00d736d4 + 0xd7340c;
    }
    else {
      iVar6 = iVar6 + 0xf8;
    }
    func_0x009a45a8(uVar7,&iStack_100,iVar6,1,3);
  }
  (**(code **)(*(int *)param_1[0x24] + 0x4c))((int *)param_1[0x24],param_2,1,0);
  if ((param_1[0x82] + iRam00d73328 == 0) || (param_1[0x82] + iRam00d7332c == 0)) {
    iVar4 = func_0x00ad3fb0(*puStack_1a0);
    if (iVar4 == 0) {
      uVar18 = param_1[0x83];
    }
    else {
      uVar18 = param_1[0x83] + *(int *)(iVar4 + 0x6c) * -2;
      uVar18 = uVar18 & (intptr_t)~uVar18 >> 0x1f;
      param_1[0x83] = uVar18;
    }
    if (uVar18 == 0) goto code_r0x00d73062;
  }
  else {
code_r0x00d73062:
    (**(code **)(*param_1 + 0x28c))(param_1,0);
  }
  if (piVar22 == (int *)0x0) {
    if (piVar10 != (int *)0x0) goto code_r0x00d730fc;
    iVar4 = param_1[0x38];
    iVar14 = param_1[0x39];
    iVar16 = *param_2;
    iVar6 = param_2[1];
    iVar15 = param_2[2];
    func_0x00ab4520(&iStack_100);
    iVar21 = *(int *)(iVar11 + iRam00d73330);
    iStack_100 = iVar21 + 8;
    func_0x00ab4dd0(&iStack_100,iVar11,iVar4,iVar14);
    func_0x00ab4eb0(&iStack_100,uVar12);
    uVar7 = func_0x01885094(iVar16);
    uVar8 = func_0x01885094(iVar6);
    uVar9 = func_0x01885094(iVar15);
    func_0x00ab4e30(&iStack_100,uVar7,uVar8,uVar9);
    uVar7 = 0;
    if (*(code **)(*param_1 + 0x240) != *(code **)(iVar11 + iRam00d73358)) {
      uVar7 = (**(code **)(*param_1 + 0x240))(param_1,0);
    }
    func_0x00ab4e4c(&iStack_100,uVar7,1,0xffffffff);
    func_0x00ab746c(**(undefined4 **)(iVar11 + iRam00d73334),iRam00d7335c + 0xd7331c,&iStack_100);
  }
  else {
    iVar14 = piVar22[0x38];
    iVar6 = piVar22[0x39];
    iVar15 = *param_2;
    iVar4 = param_2[2];
    iVar16 = param_2[1];
    func_0x00ab4520(&iStack_100);
    iVar21 = *(int *)(iVar11 + iRam00d73330);
    iStack_100 = iVar21 + 8;
    func_0x00ab4dd0(&iStack_100,iVar11,iVar14,iVar6);
    func_0x00ab4eb0(&iStack_100,uVar12);
    uVar7 = func_0x01885094(iVar15);
    uVar8 = func_0x01885094(iVar16);
    uVar9 = func_0x01885094(iVar4);
    func_0x00ab4e30(&iStack_100,uVar7,uVar8,uVar9);
    func_0x00ab746c(**(undefined4 **)(iVar11 + iRam00d73334),iRam00d73338 + 0xd730e4,&iStack_100);
    iStack_100 = iVar21 + 8;
    func_0x00ab40c4(&iStack_100);
    if (piVar10 == (int *)0x0) goto code_r0x00d72e62;
code_r0x00d730fc:
    (**(code **)(*piVar10 + 0x140))(piVar10);
    iVar4 = func_0x00d532c8();
    if (iVar4 == 0) goto code_r0x00d72e62;
    iVar4 = piVar10[0x38];
    iVar14 = piVar10[0x39];
    iVar6 = *param_2;
    iVar15 = param_2[1];
    iVar16 = param_2[2];
    func_0x00ab4520(&iStack_100);
    iVar21 = *(int *)(iVar11 + iRam00d73330);
    iStack_100 = iVar21 + 8;
    func_0x00ab4dd0(&iStack_100,iVar11,iVar4,iVar14);
    func_0x00ab4eb0(&iStack_100,uVar12);
    uVar7 = func_0x01885094(iVar6);
    uVar8 = func_0x01885094(iVar15);
    uVar9 = func_0x01885094(iVar16);
    func_0x00ab4e30(&iStack_100,uVar7,uVar8,uVar9);
    uVar7 = (**(code **)(*piVar10 + 0x240))(piVar10);
    func_0x00ab4e24(&iStack_100,uVar7);
    func_0x00ab746c(**(undefined4 **)(iVar11 + iRam00d73334),iRam00d7333c + 0xd73196,&iStack_100);
  }
  iStack_100 = iVar21 + 8;
  func_0x00ab40c4(&iStack_100);
code_r0x00d72e62:
  if ((((param_1[0x2a] != 0) &&
       (iVar4 = func_0x018414c4(param_1[0x2a],*(undefined4 *)(iVar11 + iRam00d72f6c),
                                *(undefined4 *)(iVar11 + iRam00d72f70),0), iVar4 != 0)) &&
      (*(char *)(iVar4 + 0x1a5) != '\0')) &&
     ((((-uVar12 >> 0x1f & (uintptr_t)(iRam00d72f74 + uVar12 != 0)) != 0 && (param_2 != (int *)0x0)) &&
      (iVar4 = (**(code **)(*(int *)param_1[0x24] + 8))(), iVar4 == 0)))) {
    func_0x00ab4520(&iStack_100);
    func_0x00ab4dd0(&iStack_100,extraout_r1,param_1[0x38],param_1[0x39]);
    if (*(code **)(*param_1 + 0x1b0) == *(code **)(iVar11 + iRam00d72f78)) {
      iVar4 = param_1[0x82];
    }
    else {
      iVar4 = (**(code **)(*param_1 + 0x1b0))(param_1);
    }
    func_0x00ab4e4c(&iStack_100,iVar4,1,0xffffffff);
    func_0x00ab4eb0(&iStack_100,uVar12);
    uVar7 = func_0x01885094(*param_2);
    uVar8 = func_0x01885094(param_2[1]);
    uVar9 = func_0x01885094(param_2[2]);
    func_0x00ab4e30(&iStack_100,uVar7,uVar8,uVar9);
    func_0x00ab746c(**(undefined4 **)(iVar11 + iRam00d72f7c),iRam00d72f80 + 0xd72f3c,&iStack_100);
    func_0x00ab40c4(&iStack_100);
  }
  return;
}




// addr=00d72208 size=1

static void auto_00d72208(int *param_1){
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  
  if ((intptr_t)((uintptr_t)*(byte *)(param_1 + 0x6f) << 0x1e) < 0) {
    iVar6 = (**(code **)(*(int *)param_1[0x24] + 8))();
    if (iVar6 == 0) {
      piVar8 = (int *)param_1[0x24];
      pcVar9 = *(code **)(*piVar8 + 100);
      iVar12 = param_1[0x2a];
      iVar10 = *(int *)(iVar12 + 0x6c);
      iVar7 = *(int *)(iVar12 + 0x70);
      iVar11 = *(int *)(iVar12 + 0x74);
      uVar3 = func_0x018852d8(*(undefined4 *)(iVar12 + 0x78),uRam00d72578);
      uVar4 = func_0x01885094(*(int *)(iVar12 + 0x44) * 10 + iVar11 * -10);
      func_0x01885140(uVar3,uVar4);
      iVar6 = func_0x0188556c();
      uVar4 = func_0x0188434c(iVar6 + iVar11 * 10,10);
      uVar5 = func_0x01885094(*(int *)(iVar12 + 0x40) * 10 + iVar7 * -10);
      func_0x01885140(uVar3,uVar5);
      iVar6 = func_0x0188556c();
      iVar6 = func_0x0188434c(iVar6 + iVar7 * 10,10);
      uVar5 = func_0x01885094(*(int *)(iVar12 + 0x3c) * 10 + iVar10 * -10);
      func_0x01885140(uVar3,uVar5);
      iVar7 = func_0x0188556c();
      uStack_a8 = func_0x0188434c(iVar10 * 10 + iVar7,10);
      iStack_a4 = iVar6 + 10;
      uStack_a0 = uVar4;
      (*pcVar9)(piVar8,param_1,&uStack_a8,2,0,1,0);
      (**(code **)(*param_1 + 0x28c))(param_1,0);
    }
    iVar6 = param_1[0x77];
    cVar1 = *(char *)(iVar6 + 0x60);
  }
  else {
    iVar6 = param_1[0x77];
    if (*(int *)(iVar6 + 0x128) == 1) {
      iVar6 = (**(code **)(*(int *)param_1[0x24] + 8))();
      if (iVar6 == 0) {
        piVar8 = (int *)param_1[0x24];
        pcVar9 = *(code **)(*piVar8 + 100);
        iVar7 = param_1[0x2a];
        iVar10 = *(int *)(iVar7 + 0x6c);
        iVar11 = *(int *)(iVar7 + 0x70);
        iVar12 = *(int *)(iVar7 + 0x74);
        uVar3 = func_0x018852d8(*(undefined4 *)(iVar7 + 0x78),uRam00d72674);
        uVar4 = func_0x01885094(*(int *)(iVar7 + 0x44) * 10 + iVar12 * -10);
        func_0x01885140(uVar3,uVar4);
        iVar6 = func_0x0188556c();
        uVar4 = func_0x0188434c(iVar6 + iVar12 * 10,10);
        uVar5 = func_0x01885094(*(int *)(iVar7 + 0x40) * 10 + iVar11 * -10);
        func_0x01885140(uVar3,uVar5);
        iVar6 = func_0x0188556c();
        iVar6 = func_0x0188434c(iVar6 + iVar11 * 10,10);
        uVar5 = func_0x01885094(*(int *)(iVar7 + 0x3c) * 10 + iVar10 * -10);
        func_0x01885140(uVar3,uVar5);
        iVar7 = func_0x0188556c();
        uStack_a8 = func_0x0188434c(iVar7 + iVar10 * 10,10);
        iStack_a4 = iVar6 + 10;
        uStack_a0 = uVar4;
        uVar3 = func_0x0188556c(*(undefined4 *)(param_1[0x77] + 300));
        (*pcVar9)(piVar8,param_1,&uStack_a8,uVar3,0,1,0);
        (**(code **)(*param_1 + 0x28c))(param_1,0);
        iVar6 = param_1[0x77];
      }
      else {
        iVar6 = param_1[0x77];
      }
    }
    cVar1 = *(char *)(iVar6 + 0x60);
  }
  if (cVar1 != '\0') {
    func_0x00642448(&uStack_a8,iRam00d72560 + 0xd722ce,iVar6 + 0x60);
    iVar6 = -1;
    if (((uintptr_t)(param_1[0x82] + iRam00d72564) < 2) || (param_1[0x82] + iRam00d72568 == 0)) {
      iVar6 = param_1[0x8a];
    }
    iVar7 = (**(code **)(*param_1 + 0x294))(param_1);
    if (((iVar7 == 0) || (iVar7 = (**(code **)(*param_1 + 0x294))(param_1), iVar7 == 0)) ||
       (iVar7 = func_0x018414c4(iVar7,*(undefined4 *)(iRam00d7256c + 0xd72316),
                                *(undefined4 *)(iRam00d72570 + 0xd72318),0), iVar7 == 0)) {
      uVar3 = (**(code **)(*(int *)param_1[0x24] + 0x20))();
      uVar4 = func_0x00d4fd6c(param_1);
      func_0x009a37dc(uVar3,&uStack_a8,uVar4,100,0,0,1,0,0,iVar6,0);
    }
    else {
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      iVar10 = func_0x00d2d8cc(iVar7,param_1,&uStack_cc,&uStack_c8,&uStack_c4);
      if ((iVar10 != 0) && (*(int *)(iVar7 + iRam00d72574) != 0)) {
        uStack_b4 = uStack_cc;
        uStack_b0 = uStack_c8;
        uStack_ac = uStack_c4;
        func_0x00d23358(auStack_c0,iVar7,uStack_cc,uStack_c8,uStack_c4,0);
        iStack_bc = iStack_bc + 100;
        uVar3 = (**(code **)(*(int *)param_1[0x24] + 0x20))();
        func_0x009a37dc(uVar3,&uStack_a8,auStack_c0,100,0,0,1,0,0,iVar6,0);
        func_0x00d6ecfc(param_1,0);
      }
    }
    if (*(int *)param_1[0x77] == iRam00d72558) {
      puVar2 = (undefined4 *)func_0x00d4fd6c(param_1);
      uVar3 = func_0x0188434c(*puVar2,100);
      iVar6 = func_0x00d4fd6c(param_1);
      uVar4 = func_0x0188434c(*(undefined4 *)(iVar6 + 4),100);
      iVar6 = func_0x00d4fd6c(param_1);
      uStack_ac = func_0x0188434c(*(undefined4 *)(iVar6 + 8),100);
      uStack_b4 = uVar3;
      uStack_b0 = uVar4;
      func_0x00d70998(param_1,0,&uStack_b4,0);
    }
  }
  uVar3 = func_0x00997ac0();
  uVar3 = func_0x01885140(uVar3,uRam00d72548);
  uVar3 = func_0x01884efc(uVar3,uRam00d7254c);
  uVar3 = func_0x018852d8(uRam00d72550,uVar3);
  if ((uintptr_t)(*(int *)param_1[0x77] + iRam00d72554) < 3) {
    uVar4 = 0x40800000;
  }
  else {
    uVar4 = 0x3f800000;
  }
  func_0x00d505e4(param_1,(int *)param_1[0x77] + 0x28,uVar4,uVar3,3);
  if (*(int *)param_1[0x77] == iRam00d72558) {
    uVar13 = func_0x01884718(((int *)param_1[0x77])[0x17]);
    uVar13 = func_0x01884420((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00d72538,uRam00d7253c)
    ;
    func_0x018847cc((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20),uRam00d72540,uRam00d72544);
    iVar6 = func_0x01884e50();
  }
  else {
    iVar6 = iRam00d7255c;
  }
  param_1[0x76] = iVar6;
  return;
}




// addr=00d6eab0 size=1

static void auto_00d6eab0(int param_1){
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar9 = *(int *)(param_1 + 0xa8);
  piVar8 = *(int **)(iRam00d6ecf4 + 0xd6eac8);
  if (*(char *)(*(int *)(*piVar8 + 0x48) + 0x208) == '\0') {
    return;
  }
  cVar1 = *(char *)(iVar9 + 0x16c);
  if (cVar1 == '\0') {
    return;
  }
  (**(code **)(**(int **)(iVar9 + 0xf4) + 0x14))(&uStack_34);
  uVar2 = func_0x01885140(uStack_34,uStack_34);
  uVar3 = func_0x01885140(uStack_30,uStack_30);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uStack_2c,uStack_2c);
  func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x00642544();
  iVar7 = *piVar8;
  uVar2 = func_0x018852d8(uVar2,*(undefined4 *)(*(int *)(iVar7 + 0x48) + 0x1b4));
  uVar2 = func_0x01884ef8(uVar2,0x3f800000);
  piVar4 = (int *)func_0x00d4fd6c(param_1);
  uVar15 = func_0x018846f0(*(int *)(iVar7 + 0x28) - *piVar4);
  uVar3 = (uintptr_t)((ulonglong)uVar15 >> 0x20);
  uVar16 = func_0x018846f0(*(int *)(iVar7 + 0x2c) - piVar4[1]);
  uVar17 = func_0x018846f0(*(int *)(iVar7 + 0x30) - piVar4[2]);
  uVar15 = func_0x018847cc((intptr_t)uVar15,uVar3,(intptr_t)uVar15,uVar3);
  uVar16 = func_0x018847cc((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20));
  uVar15 = func_0x01884420((intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20),(intptr_t)uVar16,
                           (intptr_t)((ulonglong)uVar16 >> 0x20));
  uVar16 = func_0x018847cc((intptr_t)uVar17,(intptr_t)((ulonglong)uVar17 >> 0x20));
  func_0x01884420((intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20),(intptr_t)uVar16,
                  (intptr_t)((ulonglong)uVar16 >> 0x20));
  func_0x00642538();
  iVar11 = *(int *)(*piVar8 + 0x48);
  uVar3 = func_0x01884e50();
  uVar3 = func_0x018852d8(uVar3,*(undefined4 *)(iVar11 + 0x1d4));
  uVar3 = func_0x01884ef8(0x3f800000,uVar3);
  iVar7 = func_0x01885520(uVar3,0x3f800000);
  if (iVar7 == 0) {
    iVar7 = func_0x01885520(uVar2,0x3f800000);
    if (iVar7 == 0) {
      iVar7 = func_0x01885520(uVar3,0);
      cVar13 = iVar7 != 0;
      iVar7 = func_0x01885520(uVar2,0);
      cVar14 = iVar7 != 0;
    }
    else {
      iVar7 = func_0x01885520(uVar3,0);
      cVar13 = iVar7 != 0;
      uVar2 = 0x3f800000;
      cVar14 = cVar1;
    }
  }
  else {
    iVar7 = func_0x01885520(uVar2,0x3f800000);
    if (iVar7 != 0) {
      uVar3 = 0x3f800000;
      uVar2 = 0x3f800000;
      goto code_r0x00d6ec46;
    }
    iVar7 = func_0x01885520(uVar2,0);
    uVar3 = 0x3f800000;
    cVar14 = iVar7 != 0;
    cVar13 = cVar1;
  }
  if (cVar14 == '\0') {
    return;
  }
  if (cVar13 == '\0') {
    return;
  }
code_r0x00d6ec46:
  uVar12 = *(undefined4 *)(iVar11 + 0x1d8);
  iVar7 = func_0x01870f5c(iVar9 + 0x170,iRam00d6ecf8 + 0xd6ec56);
  if (iVar7 != 0) {
    uVar5 = (**(code **)(**(int **)(param_1 + 0x90) + 0x20))();
    uVar6 = func_0x00d4fd6c(param_1);
    uVar10 = *(undefined4 *)(iVar9 + 0x170);
    uVar2 = func_0x01885140(uVar12,uVar2);
    uVar2 = func_0x01884efc(uVar2,uVar3);
    uVar3 = func_0x01884efc(uVar12,0x3f800000);
    uVar2 = func_0x018852d8(uVar2,uVar3);
    func_0x009a3f54(uVar5,uVar6,uVar10,uVar2,0x3f800000,6,0xffffffff);
  }
  return;
}




// addr=00d70998 size=1

/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00d70998(int *param_1, int *param_2){
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  short *psVar11;
  int iVar12;
  short *psVar13;
  bool bVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  int iStack_98;
  int iStack_88;
  int iStack_74;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar15 = iRam00d70d34 + 0xd709b2;
  puVar16 = *(undefined4 **)(iVar15 + iRam00d70d38);
  iVar2 = func_0x00add6c8(*puVar16,param_1[0x82],0);
  if ((iVar2 != 0) && (iVar12 = *(int *)(iVar2 + 0x204), 3 < *(int *)(iVar2 + 0x208) - iVar12)) {
    iStack_74 = 0;
    do {
      iVar17 = iStack_74 * 4;
      iVar12 = func_0x00aea750(*puVar16,*(undefined4 *)(iVar12 + iVar17));
      if (iVar12 != 0) {
        uVar26 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
        iVar3 = func_0x00d679ec((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20),param_1[0x7e],
                                param_1[0x7f]);
        if (iVar3 == 0) {
          iVar3 = func_0x00d714b2();
        }
        piVar4 = (int *)func_0x018414c4(iVar3,*(undefined4 *)(iVar15 + iRam00d70d3c),
                                        *(undefined4 *)(iVar15 + iRam00d70d40),0);
        if (param_2 == (int *)0x0) {
          func_0x00d714c0();
        }
        *(undefined1 *)(param_1 + 0x7a) = 0;
        iStack_58 = 0;
        iStack_54 = 0;
        iStack_50 = 0;
        FUN_00d6f580(&iStack_4c,param_1,param_2,*(undefined4 *)(*(int *)(iVar2 + 0x204) + iVar17),
                     &iStack_58);
        if (param_1[0x82] != iRam00d70d44) {
          (**(code **)(*param_1 + 0x28c))(param_1,0);
        }
        iStack_88 = 0;
        iVar3 = iStack_4c;
        iVar7 = iStack_48;
        if (3 < iStack_48 - iStack_4c) {
code_r0x00d70ab6:
          do {
            piVar6 = *(int **)(iVar3 + iStack_88 * 4);
            if (piVar6 != (int *)0x0) {
              uVar9 = *(undefined4 *)(iVar15 + iRam00d70d3c);
              piVar8 = (int *)func_0x018414c4(piVar6,uVar9,*(undefined4 *)(iVar15 + iRam00d70d40),0)
              ;
              if (piVar8 != (int *)0x0) {
                if (((param_1[0x82] == iRam00d70d44) && (piVar6[0x38] == param_1[0x7e])) &&
                   (piVar6[0x39] == param_1[0x7f])) {
                  iStack_88 = iStack_88 + 1;
                  if (iVar7 - iVar3 >> 2 <= iStack_88) break;
                  goto code_r0x00d70ab6;
                }
                if ((*(int *)(*(int *)(iVar12 + 0x70) + -0xc) != 0) && (piVar6[0x1c] != 0)) {
                  (**(code **)(*piVar6 + 0x124))(piVar6,*(int *)(iVar12 + 0x70),1);
                }
                iVar3 = *(int *)(iVar12 + 0x80);
                iVar7 = 0;
                if (0x13 < *(int *)(iVar12 + 0x84) - iVar3) {
                  do {
                    iVar25 = iStack_50;
                    iVar24 = iStack_54;
                    iVar22 = iStack_58;
                    psVar11 = (short *)(iVar3 + iVar7 * 0x14);
                    sVar1 = *psVar11;
                    if (sVar1 == 2) {
                      if (piVar4 == (int *)0x0) {
                        iVar3 = (intptr_t)psVar11[3];
                      }
                      else {
                        iVar3 = (intptr_t)psVar11[3];
                        if (0 < iVar3) {
                          (**(code **)(*piVar4 + 0x2c0))(piVar4,piVar6,(intptr_t)psVar11[2]);
                          goto code_r0x00d70b92;
                        }
                      }
                      piVar20 = (int *)piVar6[0x2c];
                      iVar3 = -iVar3;
                      iVar22 = *piVar20;
code_r0x00d70d5a:
                      uVar10 = func_0x01885094(iVar3);
                      (**(code **)(iVar22 + 0x28))(piVar20,uVar10);
                    }
                    else if (sVar1 == 3) {
                      if ((psVar11[6] == 0) || (iVar3 = func_0x00997a98(100), iVar3 < psVar11[6])) {
                        uVar10 = *(undefined4 *)(psVar11 + 2);
                        piVar20 = piVar8;
code_r0x00d70c12:
                        iVar22 = piVar20[0x2c];
                        uVar5 = func_0x0188434c(uVar10,1000);
                        func_0x018843e8(uVar10,1000);
                        iVar3 = func_0x0188556c(*(undefined4 *)(psVar11 + 4));
                        func_0x00cc7a7c(iVar22,uVar5,extraout_r1,iVar3 * 0x14,0);
                      }
                    }
                    else if (sVar1 == 4) {
                      if (*(ushort *)(iVar12 + 0x30) < 2) {
                        piVar20 = (int *)func_0x00d4fd6c(param_1);
                        iVar25 = *piVar20;
                        iVar3 = func_0x00d4fd6c(param_1);
                        iVar24 = *(int *)(iVar3 + 4);
                        iVar3 = func_0x00d4fd6c(param_1);
                        iVar3 = *(int *)(iVar3 + 8);
                        piVar20 = (int *)func_0x00d4fd6c(piVar6);
                        iVar23 = *piVar20;
                        iVar22 = func_0x00d4fd6c(piVar6);
                        iVar21 = *(int *)(iVar22 + 4);
                        iVar22 = func_0x00d4fd6c(piVar6);
                        puVar18 = (undefined4 *)func_0x01885094(*(int *)(iVar22 + 8) - iVar3);
                        iStack_40 = func_0x01885094(iVar23 - iVar25);
                        puStack_3c = (undefined4 *)func_0x01885094(iVar21 - iVar24);
                        puStack_38 = puVar18;
                        if ((*(short *)(iVar12 + 0xe) == 1) || (*(short *)(iVar12 + 0x30) == 1)) {
                          func_0x00997d2c(&iStack_40,*(undefined4 *)(param_1[0x2a] + 0xc),0);
                        }
                        func_0x00997c7c(&uStack_60,auStack_5c,&iStack_40);
                        func_0x01885140(uStack_60,uRam00d710c0);
                        uVar26 = func_0x01884718();
                        uVar27 = func_0x0064255c();
                        uVar26 = func_0x00642568((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20));
                        uVar10 = *(undefined4 *)(psVar11 + 2);
                        iVar22 = *(int *)(psVar11 + 4);
                        iVar3 = func_0x01884e50((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20));
                        iStack_34 = func_0x01885140(uVar10,iVar3 + -0x80000000);
                        iStack_30 = iVar22;
                        iVar3 = func_0x01884e50((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20));
                        iStack_2c = func_0x01885140(uVar10,iVar3 + -0x80000000);
                        (**(code **)(*piVar6 + 0x224))(piVar6,&iStack_34,1,0);
                      }
                      else {
                        piVar20 = (int *)func_0x00d4fd6c(piVar6);
                        iVar23 = *piVar20;
                        iVar3 = func_0x00d4fd6c(piVar6);
                        iVar21 = *(int *)(iVar3 + 4);
                        iVar3 = func_0x00d4fd6c(piVar6);
                        puVar18 = (undefined4 *)func_0x01885094(*(int *)(iVar3 + 8) - iVar25);
                        iStack_40 = func_0x01885094(iVar23 - iVar22);
                        puStack_3c = (undefined4 *)func_0x01885094(iVar21 - iVar24);
                        puStack_38 = puVar18;
                        if (piVar6 == param_2) {
                          func_0x00997d2c(&iStack_40,*(undefined4 *)(param_1[0x2a] + 0xc),0);
                          *(undefined1 *)(param_1 + 0x7a) = 1;
                          iVar3 = func_0x018854e4(*(undefined4 *)(psVar11 + 2),0);
                          if (iVar3 != 0) goto code_r0x00d70b92;
                        }
                        func_0x00997c7c(&uStack_60,auStack_5c,&iStack_40);
                        func_0x01885140(uStack_60,uRam00d70d48);
                        uVar26 = func_0x01884718();
                        uVar27 = func_0x0064255c();
                        uVar26 = func_0x00642568((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20));
                        uVar10 = *(undefined4 *)(psVar11 + 2);
                        iVar22 = *(int *)(psVar11 + 4);
                        iVar3 = func_0x01884e50((intptr_t)uVar27,(intptr_t)((ulonglong)uVar27 >> 0x20));
                        iStack_34 = func_0x01885140(uVar10,iVar3 + -0x80000000);
                        iStack_30 = iVar22;
                        iVar3 = func_0x01884e50((intptr_t)uVar26,(intptr_t)((ulonglong)uVar26 >> 0x20));
                        iStack_2c = func_0x01885140(uVar10,iVar3 + -0x80000000);
                        (**(code **)(*piVar6 + 0x224))(piVar6,&iStack_34,1,0);
                      }
                    }
                    else if (sVar1 == 6) {
                      sVar1 = psVar11[2];
                      if (sVar1 == 0) {
                        piVar20 = (int *)piVar6[0x2c];
                        iVar22 = *piVar20;
                        iVar3 = *(int *)(psVar11 + 4);
                        goto code_r0x00d70d5a;
                      }
                      if (sVar1 == 1) {
                        iVar3 = func_0x018414c4(piVar6,uVar9,*(undefined4 *)(iVar15 + iRam00d710c4),
                                                0);
                        if (iVar3 != 0) {
                          iVar3 = *(int *)(iVar3 + 0xb0);
                          uVar10 = func_0x01885094(*(undefined4 *)(psVar11 + 4));
                          uVar10 = func_0x01884efc(*(undefined4 *)(iVar3 + 0xa4),uVar10);
                          *(undefined4 *)(iVar3 + 0xa4) = uVar10;
                        }
                      }
                      else if (sVar1 == 2) {
                        iVar3 = func_0x018414c4(piVar6,uVar9,*(undefined4 *)(iVar15 + iRam00d710c4),
                                                0);
                        if (iVar3 != 0) {
                          iVar3 = *(int *)(iVar3 + 0xb0);
                          uVar10 = func_0x01885094(*(undefined4 *)(psVar11 + 4));
                          uVar10 = func_0x01884efc(*(undefined4 *)(iVar3 + 0xa8),uVar10);
                          *(undefined4 *)(iVar3 + 0xa8) = uVar10;
                        }
                      }
                      else if (sVar1 == 3) {
                        iVar3 = piVar8[0x2c];
                        uVar10 = func_0x01885094(*(undefined4 *)(psVar11 + 4));
                        func_0x00cc6878(iVar3,uVar10);
                      }
                    }
                    else if (sVar1 == 9) {
                      iVar3 = func_0x018414c4(param_2,uVar9,*(undefined4 *)(iVar15 + iRam00d710b4),0
                                             );
                      if (iVar3 != 0) {
                        iStack_34 = 0;
                        uVar10 = func_0x00ee6be8();
                        func_0x00ee677c(uVar10,iRam00d710b8 + 0xd70dd6,iRam00d710bc + 0xd70dd8,
                                        **(undefined4 **)(iVar3 + 0x210),&iStack_34);
                        if (iStack_34 != 0) {
                          func_0x00d51650(param_2,iStack_34,1);
                          func_0x00d4fbec(param_2,0);
                        }
                      }
                    }
                    else if (sVar1 == 0xe) {
                      if ((piVar4 != (int *)0x0) &&
                         ((psVar11[6] == 0 || (iVar3 = func_0x00997a98(100), iVar3 < psVar11[6]))))
                      {
                        uVar10 = *(undefined4 *)(psVar11 + 2);
                        piVar20 = piVar4;
                        goto code_r0x00d70c12;
                      }
                    }
                    else if (sVar1 == 0xf) {
                      uVar5 = *(undefined4 *)(param_1[0x24] + 0x10);
                      uVar10 = func_0x00d4fd6c(piVar6);
                      func_0x009d84d8(uVar5,uVar10);
                      if (((int *)param_1[0x24] != (int *)0x0) &&
                         (iVar3 = (**(code **)(*(int *)param_1[0x24] + 8))(), iVar3 == 0)) {
                        uVar5 = *(undefined4 *)(param_1[0x24] + 0x10);
                        uVar10 = func_0x00d4fd6c(piVar6);
                        func_0x009d8f58(uVar5,uVar10,param_2);
                      }
                    }
code_r0x00d70b92:
                    iVar3 = *(int *)(iVar12 + 0x80);
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < (*(int *)(iVar12 + 0x84) - iVar3 >> 2) * -0x33333333);
                }
                iVar3 = iStack_4c;
                iVar7 = iStack_48;
              }
            }
            iStack_88 = iStack_88 + 1;
          } while (iStack_88 < iVar7 - iVar3 >> 2);
        }
        if (iVar3 != 0) {
          func_0x018414b4(iVar3);
        }
        psVar13 = *(short **)(iVar12 + 0x80);
        psVar11 = *(short **)(iVar12 + 0x84);
        if (0 < ((intptr_t)psVar11 - (intptr_t)psVar13 >> 2) * -0x33333333) {
          bVar14 = false;
          do {
            while (*psVar13 != 5) {
              psVar13 = psVar13 + 10;
              if (psVar11 == psVar13) goto code_r0x00d70e92;
            }
            psVar13 = psVar13 + 10;
            bVar14 = true;
          } while (psVar11 != psVar13);
code_r0x00d70e92:
          if (bVar14) {
            piVar6 = (int *)func_0x00d4fd6c(param_1);
            iVar24 = *piVar6;
            iVar3 = func_0x0188434c(iVar24,100);
            iVar25 = piVar6[1];
            iVar7 = func_0x0188434c(iVar25,100);
            iVar22 = piVar6[2];
            iStack_50 = func_0x0188434c(iVar22,100);
            iStack_50 = iStack_50 + (iVar22 + iStack_50 * -100 >> 0x1f);
            iVar22 = 0;
            iStack_58 = iVar3 + (iVar24 + iVar3 * -100 >> 0x1f);
            iStack_54 = iVar7 + (iVar25 + iVar7 * -100 >> 0x1f);
            FUN_00d6fe18(&iStack_4c,param_1,*(undefined4 *)(*(int *)(iVar2 + 0x204) + iVar17),
                         &iStack_58,5);
            iStack_40 = 0;
            puStack_3c = (undefined4 *)0x0;
            puStack_38 = (undefined4 *)0x0;
            iVar17 = 0;
            if (0xb < iStack_48 - iStack_4c) {
              do {
                puVar18 = (undefined4 *)(iStack_4c + iVar22);
                iVar3 = (**(code **)(*(int *)param_1[0x24] + 0xb4))
                                  ((int *)param_1[0x24],*puVar18,puVar18[1],puVar18[2]);
                if (iVar3 == 0) {
                  puVar18 = (undefined4 *)(iStack_4c + iVar22);
                  if (puStack_3c == puStack_38) {
                    func_0x006e4f48(&iStack_40);
                  }
                  else {
                    puVar19 = (undefined4 *)0x0;
                    if (puStack_3c != (undefined4 *)0x0) {
                      *puStack_3c = *puVar18;
                      puStack_3c[1] = puVar18[1];
                      puStack_3c[2] = puVar18[2];
                      puVar19 = puStack_3c;
                    }
                    puStack_3c = puVar19 + 3;
                  }
                }
                iVar17 = iVar17 + 1;
                iVar22 = iVar22 + 0xc;
              } while (iVar17 < (iStack_48 - iStack_4c >> 2) * -0x55555555);
            }
            iVar17 = *(int *)(iVar12 + 0x80);
            iStack_98 = 0;
            if (0x13 < *(int *)(iVar12 + 0x84) - iVar17) {
              do {
                psVar11 = (short *)(iVar17 + iStack_98 * 0x14);
                if ((*psVar11 == 5) && (0 < *(int *)(psVar11 + 4))) {
                  (**(code **)(*param_1 + 0x28c))(param_1,0);
                  iVar17 = ((intptr_t)puStack_3c - iStack_40 >> 2) * -0x55555555;
                  iVar7 = *(int *)(psVar11 + 4);
                  iVar3 = func_0x018842b8(iVar17,iVar7);
                  if (0 < iVar17) {
                    iVar17 = 0;
                    do {
                      piVar6 = (int *)func_0x006814cc(*(undefined4 *)(psVar11 + 2),0);
                      if (piVar4 != (int *)0x0) {
                        func_0x00684104(piVar6,piVar4[0x38]);
                      }
                      piVar8 = (int *)piVar6[0x2a];
                      (**(code **)(*piVar8 + 0x14))(piVar8,param_1[0x2a] + 0x3c,piVar8[3],piVar8[4])
                      ;
                      piVar8 = (int *)(iVar17 * 0xc + iStack_40);
                      iStack_30 = piVar8[1] * 100;
                      iStack_2c = piVar8[2] * 100;
                      iStack_34 = *piVar8 * 100;
                      uVar9 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
                      uVar10 = func_0x00997ac0();
                      uVar10 = func_0x01885140(uVar10,uRam00d7168c);
                      func_0x00d6b468(uVar9,piVar6,&iStack_34,uVar10,0);
                      if (piVar4 != (int *)0x0) {
                        (**(code **)(*piVar6 + 0x2b8))(piVar6,piVar4[0x71]);
                      }
                      if (psVar11[8] == 0) {
                        func_0x00684104(piVar6,0);
                      }
                      else {
                        func_0x006847ac(piVar6,4,0x40000000,1000,200,0);
                        func_0x00685310(piVar6,5);
                        func_0x00685364(piVar6,6);
                      }
                      if (0 < *(int *)(psVar11 + 6)) {
                        piVar6[0x8a] = *(int *)(psVar11 + 6) * 0x14;
                      }
                      iVar7 = iVar7 + -1;
                      iVar17 = iVar17 + iVar3 + 1;
                    } while (iVar17 < ((intptr_t)puStack_3c - iStack_40 >> 2) * -0x55555555);
                  }
                  if (0 < iVar7) {
                    iVar17 = 0;
                    do {
                      piVar6 = (int *)func_0x006814cc(*(undefined4 *)(psVar11 + 2),0);
                      if (piVar4 != (int *)0x0) {
                        func_0x00684104(piVar6,param_1[0x38]);
                      }
                      piVar8 = (int *)piVar6[0x2a];
                      (**(code **)(*piVar8 + 0x14))(piVar8,param_1[0x2a] + 0x3c,piVar8[3],piVar8[4])
                      ;
                      iVar3 = param_1[0x2a];
                      iStack_34 = *(int *)(iVar3 + 0x3c);
                      iStack_30 = *(int *)(iVar3 + 0x40);
                      iStack_2c = *(int *)(iVar3 + 0x44);
                      uVar9 = (**(code **)(*(int *)param_1[0x24] + 0xa8))();
                      uVar10 = func_0x00997ac0();
                      uVar10 = func_0x01885140(uVar10,uRam00d7168c);
                      func_0x00d6b468(uVar9,piVar6,&iStack_34,uVar10,0);
                      if (piVar4 != (int *)0x0) {
                        (**(code **)(*piVar6 + 0x2b8))(piVar6,piVar4[0x71]);
                      }
                      if (psVar11[8] == 0) {
                        func_0x00684104(piVar6,0);
                      }
                      else {
                        func_0x006847ac(piVar6,4,0x40000000,1000,200,0);
                        func_0x00685310(piVar6,5);
                        func_0x00685364(piVar6,6);
                      }
                      if (0 < *(int *)(psVar11 + 6)) {
                        piVar6[0x8a] = *(int *)(psVar11 + 6) * 0x14;
                      }
                      iVar17 = iVar17 + 1;
                    } while (iVar17 != iVar7);
                  }
                }
                iStack_98 = iStack_98 + 1;
                iVar17 = *(int *)(iVar12 + 0x80);
              } while (iStack_98 < (*(int *)(iVar12 + 0x84) - iVar17 >> 2) * -0x33333333);
            }
            if (iStack_40 != 0) {
              func_0x018414b4();
            }
            if (iStack_4c != 0) {
              func_0x018414b4();
            }
          }
        }
      }
      iStack_74 = iStack_74 + 1;
      iVar12 = *(int *)(iVar2 + 0x204);
    } while (iStack_74 < *(int *)(iVar2 + 0x208) - iVar12 >> 2);
  }
  return;
}



