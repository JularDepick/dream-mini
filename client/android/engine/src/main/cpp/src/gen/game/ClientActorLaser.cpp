/* class: ClientActorLaser */
#include "gen/game/ClientActorLaser.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "game/ClientActor.h"
#include "game/ClientActorProjectile.h"

ClientActorLaser::ClientActorLaser()
{
}

ClientActorLaser::ClientActorLaser(ActorLiving*, Ogre::Vector3 const&, int)
{
}

ClientActorLaser::~ClientActorLaser()
{
}

void ClientActorLaser::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActorProjectile::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ClientActorLaser::load(uintptr_t p1, int n2)
{
  ClientActorProjectile::load(p1, n2);
}

// ---- needSaveInChunk @ 00d61e54
undefined4 ClientActorLaser::needSaveInChunk()
{
  return 0;
}

void ClientActorLaser::enterWorld(World* a1)
{
  ClientActor::enterWorld((uintptr_t)a1);
  if (a1 != 0) {
    a1->addSpecialUnit((uintptr_t)this);
  }
  return;
}

// ---- leaveWorld @ 00d5f294 ----
void ClientActorLaser::leaveWorld(bool arg1)
{
  // 原库先把本对象从 +0x90 处的世界里摘掉 (removeSpecialUnit), 再走基类离场.
  reinterpret_cast<World *>(*thAt<0x90, uintptr_t>(this))->removeSpecialUnit(reinterpret_cast<uintptr_t>(this));
  ClientActor::leaveWorld(arg1);
  return;
}

void ClientActorLaser::tick()
{
  ClientActorProjectile::tick();
}

void ClientActorLaser::update(float)
{
  ClientActorProjectile::update(0.0f);
}

// ---- onCollideWithPlayer @ 00d62814 ----
void ClientActorLaser::onCollideWithPlayer(ClientPlayer *arg1)
{
  // 原库把实参原样转交 onAttackActor, 反编译体省略了透传实参.
  onAttackActor((ClientActor *)arg1);
  return;
}

// ---- needCheckVisible @ 00d61e5c
undefined4 ClientActorLaser::needCheckVisible()
{
  return 0;
}

void ClientActorLaser::onCull(Ogre::CullResult*, Ogre::CullFrustum*)
{
}

// ---- getObjType @ 00d61e50
int ClientActorLaser::getObjType()
{
  return 0x2e;
}

void ClientActorLaser::getViewBox(CollideAABB& _a0)
{
  ClientActor::getViewBox(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- onImpactWithActor @ 0x00d627f4
void ClientActorLaser::onImpactWithActor(ClientActor *a1)
{
  /* 原库 0x00d627f4: 以 +0x240 的计数对 20 取余, 余数为 0 才转 onAttackActor. */
  int32_t const counter = static_cast<int32_t>(f0240_u32);
  if (counter % 20 == 0) {
    onAttackActor(a1);
  }
}

// ---- onImpactWithBlock @ 0x00d61fc8
void ClientActorLaser::onImpactWithBlock(WCoord const *a1, int a2)
{
  /* 原库 0x00d61fc8: 以空发射者转 useItemSkill(0, 命中坐标, a2), 再把 +0xa8 对象 +0x1a4 的字节清零. */
  useItemSkill(0, reinterpret_cast<uintptr_t>(a1), a2);
  uintptr_t const target = static_cast<uintptr_t>(f00a8_u32);
  if (target != 0) {
    *reinterpret_cast<uint8_t *>(target + 0x1a4) = 0;
  }
}

void ClientActorLaser::doTrigger()
{
  ClientActorProjectile::doTrigger();
}

// ---- setNeedClearEx @ 00d61e58
void ClientActorLaser::setNeedClearEx(int arg1)
{
  return;
  return;
}

undefined4 * ClientActorLaser::getActorGiant()
{
  return (undefined4 *)0;
}

undefined4 ClientActorLaser::getTransformState()
{
  return (undefined4)0;
}

undefined4 ClientActorLaser::initFlySound()
{
  return (undefined4)46;
}

undefined4 ClientActorLaser::onAttackActor(ClientActor* arg1)
{
  uint32_t const shooter = this->getShootingActor();
  if (shooter == 0 || arg1 == nullptr) {
    return 0;
  }
  if (*thAt<0xe0, uint32_t>(arg1) == *thAt<0x1f8, uint32_t>(this) &&
      *thAt<0xe4, uint32_t>(arg1) == *thAt<0x1fc, uint32_t>(this)) {
    return 0;
  }
  useItemSkill(reinterpret_cast<uintptr_t>(arg1), 0, 0);
  this->doTrigger();
  uint32_t attackData[15] = {0};
  attackData[0] = 1;
  char const *const def = reinterpret_cast<char const *>(*thAt<0x1dc, uintptr_t>(this));
  float const damage = *reinterpret_cast<float const *>(def + 0x12c);
  *reinterpret_cast<float *>(&attackData[1]) = damage;
  reinterpret_cast<uint8_t *>(attackData)[0x11] = 1;
  attackData[7] = static_cast<uint32_t>(
      __idiv(*reinterpret_cast<int32_t const *>(def + 0x130), 1000));
  attackData[8] = static_cast<uint32_t>(
      static_cast<uint32_t>(__idivmod(*reinterpret_cast<int32_t const *>(def + 0x134), 1000) >> 32));
  if (attackData[7] != 0 || damage != 0.0f) {
    arg1->attackedFrom(reinterpret_cast<uintptr_t>(attackData),
                       static_cast<uintptr_t>(shooter));
  }
  return 0;
}

static_assert(sizeof(ClientActorLaser_layout32) == 648, "sizeof mismatch for ClientActorLaser");
static_assert(offsetof(ClientActorLaser_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f0097_u8) == 151, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f01f4_ptr) == 500, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f0244_ptr) == 580, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, _pad_0098) == 152, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, _pad_01cc) == 460, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, _pad_01e0) == 480, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, _pad_0200) == 512, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, _pad_020c) == 524, "offset mismatch");
static_assert(offsetof(ClientActorLaser_layout32, _pad_025c) == 604, "offset mismatch");
