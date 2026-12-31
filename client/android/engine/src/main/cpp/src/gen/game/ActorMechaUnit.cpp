/* class: ActorMechaUnit */
#include "gen/game/ActorMechaUnit.h"
#include "gen/game/MechaLocoMotion.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"
#include "gen/game/EffectManager.h"
#include "gen/net/netrt_globals.h"
#include "game/World.h"
#include "game/WCoord.h"
#include <new>
#include "stubs.h"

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
static void auto_00d0ba5c(int param_1 = 0);
extern "C" int func_0x00702dc0(...);
extern "C" int func_0x00702e44(...);
extern "C" int func_0x00702e4c(...);
extern "C" int func_0x009eb908(...);
extern "C" int func_0x00a9836c(...);
extern "C" int func_0x00d08fe0(...);
extern "C" int func_0x00d08fe8(...);
extern "C" int func_0x00d0b9bc(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00e59954(...);
extern "C" int func_0x00e5a348(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00d0bdbc = 0;
static uintptr_t iRam00d0bdc0 = 0;
static uintptr_t iRam00d0bdc4 = 0;
static uintptr_t iRam00d0bdc8 = 0;
static uintptr_t iRam00d0bdcc = 0;
static uintptr_t iRam00d0bdd0 = 0;
static uintptr_t iRam00d0c150 = 0;
static uintptr_t iRam00d0c154 = 0;
static uintptr_t iRam00d0c254 = 0;
static uintptr_t iRam00d0c258 = 0;
static uintptr_t iRam00d0c260 = 0;
static uintptr_t uRam00d0c158 = 0;
static uintptr_t uRam00d0c25c = 0;
static uintptr_t extraout_r1 = 0;
static uintptr_t unaff_r8 = 0;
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

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d097e0(int *param_1 = 0, int *param_2 = 0, int *param_3 = 0, int *param_4 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x009a826c(...);
extern "C" int func_0x009a82a4(...);
extern "C" int func_0x009a82c4(...);
extern "C" int func_0x00d075e8(...);
extern "C" int func_0x00d076c4(...);
extern "C" int func_0x00d09588(...);
extern "C" int func_0x00d09734(...);
extern "C" int func_0x00d0979c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00d09a9c = 0;
static uintptr_t iRam00d09aa0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d08724(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00d07674(...);
extern "C" int func_0x00d08290(...);
extern "C" int func_0x00d4ef74(...);
extern "C" int func_0x00d4fa24(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00d089d8 = 0;
static uintptr_t iRam00d08b78 = 0;
static uintptr_t iRam00d08b7c = 0;
static uintptr_t iRam00d08b80 = 0;
static uintptr_t uRam00d089dc = 0;
static uintptr_t uRam00d08b70 = 0;
static uintptr_t uRam00d08b74 = 0;

ActorMechaUnit::ActorMechaUnit()
{
}

ActorMechaUnit::~ActorMechaUnit()
{
}

void ActorMechaUnit::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ActorMechaUnit::load(uintptr_t p1, int n2)
{
  ClientActor::load(p1, n2);
}

// ---- enterWorld @ 00d0d970
void ActorMechaUnit::enterWorld(World *param_2)
{
  ClientActor::enterWorld(reinterpret_cast<uintptr_t>(param_2));
  // 原库 World::addMechUnit(param_2, this), 世界指针按形参传入.
  return;
}

// ---- leaveWorld @ 00d0d98c
void ActorMechaUnit::leaveWorld(bool param_2)
{
  uintptr_t world = *thAt<0x90, uintptr_t>(this);
  if (world != 0) {
    // 原库 World::removeMechUnit(world, this, ...), 反编译实参不全, 跳过该调用点.
  }
  ClientActor::leaveWorld(param_2);
  return;
}

void ActorMechaUnit::tick()
{
  ClientActor::tick();
}

void ActorMechaUnit::update(float)
{
  ClientActor::update(0.0f);
}

void ActorMechaUnit::applyActorCollision(ClientActor* _a0)
{
  ClientActor::applyActorCollision(reinterpret_cast<uintptr_t>(_a0));
}

// ---- onCull @ 00d0762c
void ActorMechaUnit::onCull(Ogre::CullResult *param_2, Ogre::CullFrustum*)
{
  uint32_t renderable = *thAt<0x1fc, uint32_t>(this);
  if (renderable != 0) {
    // 原库 param_2+0x224 场景指针与 addRenderable 实参不完全可恢复, 跳过该调用点.
  }
  return;
}

// ---- needSyncAttribChanges @ 00d073f8
undefined4 ActorMechaUnit::needSyncAttribChanges()
{
  return 0;
}

// ---- canBePushed @ 00d07458
undefined4 ActorMechaUnit::canBePushed()
{
  return 0;
}

// ---- getObjType @ 00d07454
int ActorMechaUnit::getObjType()
{
  return 0x1d;
}

undefined4 ActorMechaUnit::addBlockRecursive(World*, WCoord const&, Block*, BlockLight const*, _cg_tmpl_std_set_WCoord_std_less_WCoord_std_allocator_WCoord&)
{
  return (undefined4)0;
}

undefined4 ActorMechaUnit::addCollisionDetect(CollisionDetect&, CollideAABB const&)
{
  return (undefined4)0;
}

undefined4 ActorMechaUnit::calBlockRecursive(World*, WCoord const&, Block*, BlockLight const*, _cg_tmpl_std_set_WCoord_std_less_WCoord_std_allocator_WCoord&)
{
  return (undefined4)0;
}

void ActorMechaUnit::calBlockRecursive(World*, WCoord const&, WCoord const&, MECHA_MOVE_T)
{
}

undefined4 ActorMechaUnit::calBoundBox(WCoord& minCoord, WCoord& maxCoord)
{
  minCoord.x = 0x7fffffff;
  minCoord.y = 0x7fffffff;
  minCoord.z = 0x7fffffff;
  maxCoord.x = -0x7fffffff - 1;
  maxCoord.y = -0x7fffffff - 1;
  maxCoord.z = -0x7fffffff - 1;
  uint32_t const begin = f01b8_ptr;
  uint32_t const end = f01bc_ptr;
  if (end > begin) {
    uint32_t const count = (end - begin) >> 4;
    int32_t const *const points = reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(begin));
    for (uint32_t i = 0; i < count; ++i) {
      int32_t const x = points[i * 4];
      int32_t const y = points[i * 4 + 1];
      int32_t const z = points[i * 4 + 2];
      if (x < minCoord.x) minCoord.x = x;
      if (y < minCoord.y) minCoord.y = y;
      if (z < minCoord.z) minCoord.z = z;
      if (x > maxCoord.x) maxCoord.x = x;
      if (y > maxCoord.y) maxCoord.y = y;
      if (z > maxCoord.z) maxCoord.z = z;
    }
  }
  return 0;
}

int ActorMechaUnit::checkBlockCollision(WCoord const&, WCoord const&, int, bool&)
{
  return (int)0;
}

undefined4 ActorMechaUnit::checkRotateCollision(float)
{
  return (undefined4)0;
}

bool ActorMechaUnit::continueMove()
{
  return (bool)0;
}

float ActorMechaUnit::createFromStartBlock(World*, WCoord const&, WCoord const&, MECHA_MOVE_T)
{
  return 0.0f;
}

void ActorMechaUnit::createMesh(WCoord const& arg0, WCoord const& arg1, WCoord const& arg2)
{
  auto_00d097e0((int *)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2));
}

int ActorMechaUnit::findSlideTargetBlock(int, WCoord const&)
{
  return (int)0;
}

// ---- getAngle @ 00d08fe8
// ---- getAngle @ 0x00d08fe8 ----
undefined4 ActorMechaUnit::getAngle()
{
  return (*(unsigned int *)((char *)thAt<0x204>(this)));
}

undefined4 ActorMechaUnit::getCurAngle()
{
  uint32_t const p = *thAt<0xa8, uint32_t>(this);
  return p != 0 ? (undefined4)reinterpret_cast<MechaLocoMotion *>(rbGetPtrSlot(p))->getCurAngle() : (undefined4)0;
}

// ---- getLoopType @ 00d08fe0
int ActorMechaUnit::getLoopType()
{
  return ((int32_t)((int8_t)(*(unsigned char *)((char *)thAt<0x200>(this)))));
}

undefined4 ActorMechaUnit::intersectBox(CollideAABB const&)
{
  return (undefined4)0;
}

void ActorMechaUnit::onArriveTarget()
{
  auto_00d0ba5c((int)((uintptr_t)this));
}

void ActorMechaUnit::onCollideStop()
{
  if (f01f4_u32 != 0) {
    return;
  }
  f01f4_u32 = 0x28;
  int32_t posBuf[3];
  posBuf[0] = static_cast<int32_t>(f01dc_u32) * 100 + 0x32;
  posBuf[1] = static_cast<int32_t>(f01e0_u32) * 100 + 0x32;
  posBuf[2] = static_cast<int32_t>(f01e4_u32) * 100 + 0x32;
  WCoord const &pos = *reinterpret_cast<WCoord const *>(posBuf);
  World *const world = reinterpret_cast<World *>(rbGetPtrSlot(f0090_ptr));
  EffectManager *const em1 =
      reinterpret_cast<EffectManager *>(static_cast<uintptr_t>(world->getEffectMgr()));
  em1->playParticleEffect("particles/item_1008_1.ent", pos, 0x28, 0.0f, 0.0f, true, 0x10, 0,
                          static_cast<Ogre::ColorQuad>(0xffffffffu),
                          (char *)0);
  EffectManager *const em2 =
      reinterpret_cast<EffectManager *>(static_cast<uintptr_t>(world->getEffectMgr()));
  em2->playSound(pos, "misc.mechaslider_error", 1.0f, 1.0f, 3, -1);
}

void ActorMechaUnit::pushOneActor(ClientActor* arg0)
{
  auto_00d08724((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

// ---- setAngle @ 00d08fd8
void ActorMechaUnit::setAngle(int arg1)
{
  f0204_u32 = arg1;
  return;
}

// ---- setLoopType @ 0x00d08fbc ----
void ActorMechaUnit::setLoopType(char a1)
{
  *thAt<0x200, uint8_t>(this) = (uint8_t)a1;
  uintptr_t const p = (uintptr_t)(*thAt<0xa8, uint32_t>(this));
  if (p) {
    reinterpret_cast<MechaLocoMotion *>((uintptr_t)p)->setRotateDir(a1 == 0);
  }
}

// ---- setMotionFromServer @ 00d0d2bc
void ActorMechaUnit::setMotionFromServer(int param_2, float param_3)
{
  if ((uint32_t)(param_2 - 2U) < 2U) {
    this->setMove(param_2 == 2);
  }
  uintptr_t motion = *thAt<0xa8, uintptr_t>(this);
  if (motion != 0) {
    // 原库 MechaLocoMotion::setMotionFromServer, 反编译实参不全, 跳过该调用点.
  }
  return;
}

undefined4 ActorMechaUnit::setMove(bool)
{
  return (undefined4)0;
}

// ---- setRotSpeed @ 00d09ab4
void ActorMechaUnit::setRotSpeed(float arg1)
{
  if ((((int32_t)f00a8_ptr) != 0))
  {
    (*(uint32_t *)((char *)rbGetPtrSlot(f00a8_ptr) + 0x140)) = rb_fb(arg1);
  }
  return;
}

// ---- turnDir @ 00d08ff0
void ActorMechaUnit::turnDir()
{
  if ((*thAt<0x208, int8_t>(this)) == 0) {
    bool flip = (*thAt<0x200, int8_t>(this)) == 0;
    (*thAt<0x200, bool>(this)) = flip;
    this->setLoopType(0);
    int32_t v = *thAt<0x204, int32_t>(this);
    if (0 < v) {
      (*thAt<0x204, int32_t>(this)) = 0x168 - v;
    }
  }
  return;
}

// ---- updatePushedObjects @ 00d08b84 ----
void ActorMechaUnit::updatePushedObjects()
{
  int32_t box[6] = {0, 0, 0, 0, 0, 0};
  reinterpret_cast<MechaLocoMotion *>(rbGetPtrSlot(f00a8_ptr))
      ->getCollideBox(*reinterpret_cast<CollideAABB *>(box));
  box[0] -= 1;
  box[1] -= 1;
  box[2] -= 1;
  box[3] += 2;
  box[4] += 2;
  box[5] += 2;
  uint32_t actors[3] = {0, 0, 0};
  World *const world = reinterpret_cast<World *>(rbGetPtrSlot(f0090_ptr));
  world->getActorsInBox(reinterpret_cast<uintptr_t>(actors),
                        reinterpret_cast<uintptr_t>(box), -1, false);
  int32_t const count = static_cast<int32_t>(actors[1] - actors[0]) >> 2;
  for (int32_t i = 0; i < count; ++i) {
    uintptr_t const actorRaw =
        static_cast<uintptr_t>(actors[0] + static_cast<uint32_t>(i * 4));
    ClientActor *const actor = reinterpret_cast<ClientActor *>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(actorRaw)));
    if (actor->getObjType() == 0x1d) continue;
    if (actor->getObjType() == 0x2f) continue;
    if (world->isRemoteMode() != 0 &&
        actor != netrt::gsingleton<ClientActor>(netrt::kSlotPlayerCtrl)) continue;
    pushOneActor(actor);
  }
  if (actors[0] != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(actors[0])));
  }
}

static_assert(sizeof(ActorMechaUnit_layout32) == 524, "sizeof mismatch for ActorMechaUnit");
static_assert(offsetof(ActorMechaUnit_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f0080_u8) == 128, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f0082_u8) == 130, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01b8_ptr) == 440, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01bc_ptr) == 444, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f0200_u8) == 512, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, f0208_u8) == 520, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, _pad_0081) == 129, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, _pad_0083) == 131, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, _pad_0201) == 513, "offset mismatch");
static_assert(offsetof(ActorMechaUnit_layout32, _pad_0209) == 521, "offset mismatch");


static void auto_00d08724(int param_1, int *param_2){
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  ushort uVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  (**(code **)(*(int *)param_2[0x2a] + 0x18))();
  iVar12 = *(int *)(param_1 + 0xa8);
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0x3f800000;
  if (*(int *)(param_1 + 0x1f8) == 3) {
    func_0x00d07674(&uStack_50,param_1 + 0x1d0,param_1 + 0x1dc);
  }
  iVar13 = *(int *)(param_1 + 0x1b8);
  if (*(int *)(param_1 + 0x1bc) - iVar13 >> 4 == 0) {
    iVar16 = 3;
    iVar11 = 5;
    iVar13 = iRam00d08b78;
    iVar9 = iRam00d08b80;
    iStack_88 = iRam00d08b7c;
    iStack_7c = iRam00d08b78;
  }
  else {
    iStack_84 = iRam00d089d8;
    iStack_88 = -0x80000000;
    iStack_80 = -0x80000000;
    iStack_8c = -0x80000000;
    iStack_7c = iRam00d089d8;
    uVar15 = 0;
    iVar11 = iRam00d089d8;
    do {
      if (*(int *)(param_1 + 0x1f8) == 3) {
        iStack_64 = 0;
        iStack_60 = 0;
        iStack_68 = 0;
        iStack_5c = 0;
        iStack_58 = 0;
        iStack_54 = 0;
        func_0x00d08290(&iStack_68,&iStack_5c,&uStack_50,iVar13 + uVar15 * 0x10,param_1 + 0x1d0);
        if (iStack_68 < iStack_7c) {
          iStack_7c = iStack_68;
        }
        if (iStack_64 < iVar11) {
          iVar11 = iStack_64;
        }
        if (iStack_60 < iStack_84) {
          iStack_84 = iStack_60;
        }
        if (iStack_88 < iStack_5c) {
          iStack_88 = iStack_5c;
        }
        if (iStack_80 < iStack_58) {
          iStack_80 = iStack_58;
        }
        if (iStack_8c < iStack_54) {
          iStack_8c = iStack_54;
        }
        iVar18 = (iStack_54 - iStack_60) + 2;
        iVar20 = (iStack_58 - iStack_64) + 2;
        iVar1 = (iStack_5c - iStack_68) + 2;
        iVar13 = iStack_64;
        iVar9 = iStack_68;
        iVar16 = iStack_60;
      }
      else {
        piVar2 = (int *)(iVar13 + uVar15 * 0x10);
        iVar16 = *(int *)(param_1 + 0xa8);
        iVar9 = (*piVar2 - *(int *)(param_1 + 0x1d0)) * 100 + *(int *)(iVar16 + 0x3c);
        iVar13 = (piVar2[1] - *(int *)(param_1 + 0x1d4)) * 100 + *(int *)(iVar16 + 0x40);
        iVar16 = (piVar2[2] - *(int *)(param_1 + 0x1d8)) * 100 + *(int *)(iVar16 + 0x44);
        if (iVar9 < iStack_7c) {
          iStack_7c = iVar9;
        }
        if (iVar13 < iVar11) {
          iVar11 = iVar13;
        }
        if (iVar16 < iStack_84) {
          iStack_84 = iVar16;
        }
        if (iStack_88 < iVar9 + 100) {
          iStack_88 = iVar9 + 100;
        }
        if (iStack_80 < iVar13 + 100) {
          iStack_80 = iVar13 + 100;
        }
        if (iStack_8c < iVar16 + 100) {
          iStack_8c = iVar16 + 100;
        }
        iVar1 = 0x66;
        iVar18 = 0x66;
        iVar20 = 0x66;
      }
      iStack_78 = uVar15 * 0x10;
      if ((((iStack_40 < iVar9 + -1 + iVar1) && (iStack_3c < iVar20 + iVar13 + -1)) &&
          (iStack_38 < iVar18 + iVar16 + -1)) &&
         (((iVar9 + -1 < iStack_34 + iStack_40 && (iVar13 + -1 < iStack_3c + iStack_30)) &&
          (iVar16 + -1 < iStack_2c + iStack_38)))) {
        uVar17 = *(ushort *)(*(int *)(param_1 + 0x1b8) + iStack_78 + 0xc) & 0xfff;
        goto code_r0x00d08984;
      }
      iVar13 = *(int *)(param_1 + 0x1b8);
      uVar15 = uVar15 + 1;
    } while (uVar15 < (uintptr_t)(*(int *)(param_1 + 0x1bc) - iVar13 >> 4));
    iVar9 = iVar11 + -2;
    iVar13 = iStack_84 + -1;
    iVar16 = (iStack_8c - iStack_84) + 2;
    iVar11 = (iStack_80 - iVar11) + 4;
    iStack_7c = iStack_7c + -1;
    iStack_88 = iStack_88 + 1;
  }
  if (((iStack_40 < iStack_88) && (iStack_3c < iVar11 + iVar9)) &&
     ((iStack_38 < iVar16 + iVar13 &&
      (((iStack_7c < iStack_34 + iStack_40 && (iVar9 < iStack_3c + iStack_30)) &&
       (uVar17 = 0, iVar13 < iStack_38 + iStack_2c)))))) {
code_r0x00d08984:
    if (*(int *)(param_1 + 0x1f8) == 3) {
      iVar13 = *(int *)(param_1 + 0xa8);
      iStack_5c = *(int *)(iVar13 + 0x7c);
      uVar10 = *(undefined4 *)(iVar13 + 0x80);
      uVar19 = *(undefined4 *)(iVar13 + 0x84);
      iStack_58 = uVar10;
      iStack_54 = uVar19;
      uVar14 = func_0x01885140(iStack_5c);
      uVar10 = func_0x01885140(uVar10,uVar10);
      uVar14 = func_0x01884efc(uVar14,uVar10);
      uVar10 = func_0x01885140(uVar19,uVar19);
      uVar14 = func_0x01884efc(uVar14,uVar10);
      iVar13 = func_0x018854e4(uVar14,uRam00d08b70);
      if (iVar13 != 0) {
        piVar2 = (int *)func_0x00d4fd6c(param_2);
        iVar13 = *(int *)(param_1 + 0xa8);
        uVar14 = func_0x01885094(*piVar2 - *(int *)(iVar13 + 0x3c));
        uVar10 = func_0x01885094(piVar2[1] - *(int *)(iVar13 + 0x40));
        uVar19 = func_0x01885094(piVar2[2] - *(int *)(iVar13 + 0x44));
        uVar3 = func_0x01885094(*(int *)(param_1 + 0x1d0) - *(int *)(param_1 + 0x1dc));
        uVar4 = func_0x01885094(*(int *)(param_1 + 0x1d4) - *(int *)(param_1 + 0x1e0));
        uVar5 = func_0x01885094(*(int *)(param_1 + 0x1d8) - *(int *)(param_1 + 0x1e4));
        uVar6 = func_0x018852d8(*(undefined4 *)(iVar12 + 0x140),uRam00d08b74);
        uVar7 = func_0x01885140(uVar19,uVar4);
        uVar8 = func_0x01885140(uVar10,uVar5);
        uVar7 = func_0x01884ef8(uVar7,uVar8);
        iStack_5c = func_0x01885140(uVar6,uVar7);
        uVar5 = func_0x01885140(uVar14,uVar5);
        uVar19 = func_0x01885140(uVar19,uVar3);
        uVar19 = func_0x01884ef8(uVar5,uVar19);
        iStack_58 = func_0x01885140(uVar6,uVar19);
        uVar10 = func_0x01885140(uVar10,uVar3);
        uVar14 = func_0x01885140(uVar14,uVar4);
        uVar14 = func_0x01884ef8(uVar10,uVar14);
        iStack_54 = func_0x01885140(uVar6,uVar14);
      }
    }
    else {
      iVar12 = *(int *)(param_1 + 0xa8);
      iStack_5c = *(int *)(iVar12 + 0x7c);
      uVar14 = *(undefined4 *)(iVar12 + 0x80);
      iStack_54 = *(undefined4 *)(iVar12 + 0x84);
      iStack_58 = uVar14;
      iVar12 = func_0x01885520(uVar14,0);
      if (iVar12 != 0) {
        iStack_58 = func_0x01885140(uVar14,uRam00d089dc);
      }
    }
    if (uVar17 == 0xf2) {
      iVar12 = func_0x00d4ef74(param_2);
      uVar14 = func_0x01885094(*(undefined4 *)(iVar12 + 0x10));
      func_0x00d4fa24(param_2,9,uVar14,0);
    }
    (**(code **)(*param_2 + 0x224))(param_2,&iStack_5c,0,0);
  }
  return;
}





static void auto_00d097e0(int *param_1, int *param_2, int *param_3, int *param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iStack_7c;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined1 auStack_54 [48];
  
  if ((int *)param_1[0x7f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7f] + 4))();
    param_1[0x7f] = 0;
  }
  if (param_1[0x6e] == param_1[0x6f]) {
    return;
  }
  iStack_68 = param_2[1] - param_4[1];
  iStack_6c = *param_2 - *param_4;
  iStack_64 = param_2[2] - param_4[2];
  iStack_5c = param_3[1] - param_4[1];
  iStack_58 = param_3[2] - param_4[2];
  iStack_60 = *param_3 - *param_4;
  func_0x00d09588(auStack_54,&iStack_6c,&iStack_60);
  iVar1 = param_1[0x6e];
  uVar7 = 0;
  if (param_1[0x6f] - iVar1 >> 4 != 0) {
    do {
      piVar4 = (int *)(iVar1 + uVar7 * 0x10);
      iStack_5c = piVar4[1] - param_4[1];
      iStack_58 = piVar4[2] - param_4[2];
      iStack_60 = *piVar4 - *param_4;
      iStack_6c = CONCAT31(((uint16_t)((uint32_t)(iStack_6c) >> (8*1))),*(undefined1 *)((intptr_t)piVar4 + 0xe));
      func_0x00d09734(auStack_54,&iStack_60,(short)piVar4[3],&iStack_6c);
      iVar1 = param_1[0x6e];
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uintptr_t)(param_1[0x6f] - iVar1 >> 4));
  }
  iVar1 = func_0x01843798(0x160);
  func_0x00d0979c(iVar1,0);
  param_1[0x7f] = iVar1;
  if (param_1[0x7e] == 3) {
    iStack_60 = -0x32;
    iStack_5c = -0x32;
    iStack_58 = -0x32;
    func_0x009a826c(iVar1,&iStack_60);
    iVar3 = param_1[0x6e];
    if (param_1[0x6f] - iVar3 >> 4 != 0) goto code_r0x00d098f6;
  }
  else {
    iVar3 = param_1[0x6e];
    if (param_1[0x6f] - iVar3 >> 4 == 0) goto code_r0x00d099d6;
code_r0x00d098f6:
    uVar7 = 0;
    puVar5 = *(undefined4 **)(iRam00d09a9c + 0xd09902);
    do {
      iVar1 = uVar7 * 0x10;
      piVar4 = (int *)func_0x006c615c(*puVar5,*(ushort *)(iVar3 + iVar1 + 0xc) & 0xfff);
      if (piVar4 != (int *)0x0) {
        piVar6 = (int *)param_1[0x71];
        iVar3 = param_1[0x72] - (intptr_t)piVar6 >> 2;
        if (iVar3 == 0) {
          piVar6 = (int *)(param_1[0x6e] + iVar1);
          iStack_7c = piVar6[2];
          iStack_60 = *piVar6;
          iStack_5c = piVar6[1];
          iVar1 = 0;
        }
        else {
          piVar8 = (int *)(param_1[0x6e] + iVar1);
          iStack_5c = piVar8[1];
          iStack_7c = piVar8[2];
          iStack_60 = *piVar8;
          iVar2 = 0;
          do {
            iVar1 = *piVar6;
            if (((*(int *)(iVar1 + 0x28) == iStack_60) && (*(int *)(iVar1 + 0x2c) == iStack_5c)) &&
               (*(int *)(iVar1 + 0x30) == iStack_7c)) goto code_r0x00d09978;
            iVar2 = iVar2 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar2 != iVar3);
          iVar1 = 0;
        }
code_r0x00d09978:
        iStack_5c = iStack_5c - param_1[0x75];
        iStack_58 = iStack_7c - param_1[0x76];
        iStack_60 = iStack_60 - param_1[0x74];
        (**(code **)(*piVar4 + 0x2c))(piVar4,auStack_54,&iStack_60,param_1[0x7f],iVar1);
      }
      iVar3 = param_1[0x6e];
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uintptr_t)(param_1[0x6f] - iVar3 >> 4));
  }
  if (param_1[0x7e] == 3) {
    func_0x009a82a4(param_1[0x7f]);
  }
  iVar1 = param_1[0x7f];
code_r0x00d099d6:
  iVar1 = func_0x009a82c4(iVar1);
  if (iVar1 == 0) {
    if ((int *)param_1[0x7f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x7f] + 0x7c))();
    }
    (**(code **)(*param_1 + 0x2c))(param_1,0);
  }
  else {
    piVar4 = (int *)param_1[0x7f];
    if (piVar4 != (int *)0x0) {
      if (*(code **)(*piVar4 + 0x18) == (code *)(iRam00d09aa0 + 0xd09a3c)) {
        func_0x00d076c4();
        func_0x018414b4(piVar4);
      }
      else {
        (**(code **)(*piVar4 + 0x18))(piVar4);
      }
      param_1[0x7f] = 0;
    }
  }
  func_0x00d075e8(auStack_54);
  return;
}





static void auto_00d0ba5c(int param_1){
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 extraout_r1;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int *unaff_r8;
  int *piVar20;
  undefined1 uVar21;
  uint uVar22;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_ac;
  int iStack_a8;
  undefined1 auStack_9c [8];
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar11 = iRam00d0bdbc + 0xd0ba72;
  iVar17 = *(int *)(param_1 + 0xa8);
  piVar20 = &iStack_48;
  iStack_70 = *(int *)(iVar11 + iRam00d0bdc4) + 8;
  iStack_6c = 0;
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0x3f800000;
  iStack_48 = *(int *)(iVar11 + iRam00d0bdc0) + 8;
  if (*(int *)(param_1 + 0x1f8) - 1U < 2) {
    iVar15 = *(int *)(iVar17 + 0x3c);
    iVar4 = func_0x0188434c(iVar15,100);
    iVar16 = *(int *)(iVar17 + 0x40);
    iVar5 = func_0x0188434c(iVar16,100);
    iVar19 = *(int *)(iVar17 + 0x44);
    iVar17 = func_0x0188434c(iVar19,100);
    iStack_64 = (iVar17 + (iVar19 + iVar17 * -100 >> 0x1f)) - *(int *)(param_1 + 0x1d8);
    iStack_68 = (iVar5 + (iVar16 + iVar5 * -100 >> 0x1f)) - *(int *)(param_1 + 0x1d4);
    iStack_6c = (iVar4 + (iVar15 + iVar4 * -100 >> 0x1f)) - *(int *)(param_1 + 0x1d0);
    unaff_r8 = &iStack_70;
code_r0x00d0bac0:
    piVar20 = unaff_r8;
  }
  else {
    if (*(int *)(param_1 + 0x1f8) != 3) goto code_r0x00d0bac0;
    iVar15 = *(int *)(param_1 + 0x1d0);
    iVar4 = *(int *)(param_1 + 0x1d4);
    iVar5 = *(int *)(param_1 + 0x1d8);
    iStack_44 = iVar15;
    iStack_40 = iVar4;
    iStack_3c = iVar5;
    uVar13 = func_0x0188556c(*(undefined4 *)(iVar17 + 0xc));
    func_0x0188434c(uVar13,0x5a);
    uVar13 = func_0x01885094();
    uVar13 = func_0x01885140(uVar13,uRam00d0c25c);
    uVar7 = func_0x01885094(iVar4 - *(int *)(param_1 + 0x1e0));
    uVar8 = func_0x01885094(iVar5 - *(int *)(param_1 + 0x1e4));
    uStack_60 = func_0x01885094(iVar15 - *(int *)(param_1 + 0x1dc));
    uStack_5c = uVar7;
    iStack_58 = uVar8;
    func_0x00e59954(&uStack_38,&uStack_60,uVar13);
  }
  iStack_ac = param_1 + 0x1dc;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0x40))(*(int **)(param_1 + 0x90),iStack_ac);
  iVar17 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))(*(int **)(param_1 + 0x90),iStack_ac);
  if (iVar17 == *(int *)(param_1 + 0x1e8)) {
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x90) + 0xa4))();
    iVar17 = (**(code **)(*piVar6 + 0x14))(piVar6,iStack_ac);
    if (iVar17 != 0) {
      iStack_a8 = func_0x018414c4(iVar17,*(undefined4 *)(iVar11 + iRam00d0c254),
                                  *(undefined4 *)(iVar11 + iRam00d0c258),0);
      goto code_r0x00d0bafe;
    }
  }
  iStack_a8 = 0;
code_r0x00d0bafe:
  puVar12 = *(undefined1 **)(iVar11 + iRam00d0bdc8);
  iVar17 = *(int *)(param_1 + 0x1bc);
  *puVar12 = 0;
  uStack_5c = 0;
  iStack_58 = 0;
  uStack_4c = 0;
  iVar4 = *(int *)(param_1 + 0x1b8);
  puStack_54 = &uStack_5c;
  puStack_50 = &uStack_5c;
  if (iVar17 - iVar4 >> 4 == 0) {
    *puVar12 = 1;
    *(int *)(param_1 + 0x1bc) = iVar4;
    uVar13 = *(undefined4 *)(param_1 + 0x90);
    iVar5 = -0x8000000;
    iVar4 = -0x8000000;
    iVar11 = iRam00d0c260;
    iVar17 = iRam00d0c260;
  }
  else {
    iVar17 = 0x1b8;
    iStack_c8 = iRam00d0bdcc;
    iStack_d0 = iRam00d0bdcc;
    iStack_cc = -0x80000000;
    iStack_d4 = -0x80000000;
    uVar22 = 0;
    do {
      iStack_94 = 0;
      iStack_90 = 0;
      iStack_8c = 0;
      iVar5 = uVar22 * 0x10;
      (**(code **)*piVar20)(piVar20,&iStack_94,iVar4 + iVar5);
      if (iStack_94 < iStack_c8) {
        iStack_c8 = iStack_94;
      }
      if (iStack_8c < iStack_d0) {
        iStack_d0 = iStack_8c;
      }
      if (iStack_cc < iStack_94) {
        iStack_cc = iStack_94;
      }
      if (iStack_d4 < iStack_8c) {
        iStack_d4 = iStack_8c;
      }
      iVar15 = *(int *)(param_1 + iVar17);
      uVar9 = (uintptr_t)*(ushort *)(iVar15 + iVar5 + 0xc);
      iVar4 = (intptr_t)uVar9 >> 0xc;
      if (0 < *(int *)(param_1 + 0x204)) {
        if ((uVar1 & 7) - 4 < 2) {
          if (*(int *)(param_1 + 0x1f8) != 3) goto code_r0x00d0bbb6;
          piVar6 = (int *)func_0x006c615c(**(undefined4 **)(iVar11 + iRam00d0c150),uVar9 & 0xfff);
          if ((uVar1 & 7) == 5) {
            iVar15 = func_0x00d08fe0(param_1);
            if (iVar15 == 0) goto code_r0x00d0c02e;
code_r0x00d0be08:
            iVar15 = func_0x00d08fe8(param_1);
          }
          else {
            iVar15 = func_0x00d08fe0(param_1);
            if (iVar15 == 0) goto code_r0x00d0be08;
code_r0x00d0c02e:
            iVar15 = func_0x00d08fe8(param_1);
            iVar15 = 0x168 - iVar15;
          }
          func_0x018843e8(iVar15,0x168);
          uVar13 = func_0x0188434c(extraout_r1,0x5a);
          if (piVar6 != (int *)0x0) {
            iVar4 = (**(code **)(*piVar6 + 0xe8))
                              (piVar6,(intptr_t)(uintptr_t)*(ushort *)
                                                  (*(int *)(param_1 + iVar17) + iVar5 + 0xc) >> 0xc,
                               uVar13);
          }
        }
        else {
          if (*(int *)(param_1 + 0x1f8) != 3) goto code_r0x00d0bbb6;
          piVar6 = (int *)func_0x006c615c(**(undefined4 **)(iVar11 + iRam00d0c150),uVar9 & 0xfff);
          iVar10 = *(int *)(iVar11 + iRam00d0c154);
          iVar19 = ((*(ushort *)(*(int *)(param_1 + iVar17) + iVar5 + 0xc) & 0x7fff) >> 0xc) * 0xc;
          iVar16 = iVar19 + iVar10;
          iVar15 = func_0x01885094(*(undefined4 *)(iVar16 + 4));
          iVar16 = func_0x01885094(*(undefined4 *)(iVar16 + 8));
          iStack_7c = func_0x01885094(*(undefined4 *)(iVar10 + iVar19));
          iStack_78 = iVar15;
          iStack_74 = iVar16;
          func_0x00e5a348(&uStack_38,&uStack_88,&iStack_7c);
          func_0x01885140(uStack_88,uRam00d0c158);
          iVar15 = func_0x0188556c();
          func_0x01885140(uStack_84,uRam00d0c158);
          iVar16 = func_0x0188556c();
          iVar16 = iVar16 + 0x32;
          func_0x01885140(uStack_80,uRam00d0c158);
          iVar19 = func_0x0188556c();
          iVar3 = func_0x0188434c(iVar15 + 0x32,100);
          iVar3 = iVar3 + (iVar15 + 0x32 + iVar3 * -100 >> 0x1f);
          iVar15 = func_0x0188434c(iVar16,100);
          iVar15 = iVar15 + (iVar15 * -100 + iVar16 >> 0x1f);
          iVar16 = func_0x0188434c(iVar19 + 0x32,100);
          uVar21 = false;
          iVar16 = iVar16 + (iVar16 * -100 + iVar19 + 0x32 >> 0x1f);
          if ((*(int *)(iVar10 + 0xc) == iVar3) && (*(int *)(iVar10 + 0x10) == iVar15)) {
            uVar21 = *(int *)(iVar10 + 0x14) == iVar16;
            if (*(int *)(iVar10 + 0x18) == iVar3) goto code_r0x00d0bfb2;
code_r0x00d0bf56:
            if (*(int *)(iVar10 + 0x24) != iVar3) goto code_r0x00d0bf5e;
code_r0x00d0bfd0:
            if ((*(int *)(iVar10 + 0x28) != iVar15) || (*(int *)(iVar10 + 0x2c) != iVar16))
            goto code_r0x00d0bf5e;
            uVar21 = 3;
            if (*(int *)(iVar10 + 0x30) == iVar3) goto code_r0x00d0bfee;
code_r0x00d0bf66:
            iVar19 = *(int *)(iVar10 + 0x3c);
          }
          else {
            if (*(int *)(iVar10 + 0x18) != iVar3) goto code_r0x00d0bf56;
code_r0x00d0bfb2:
            if ((*(int *)(iVar10 + 0x1c) != iVar15) || (*(int *)(iVar10 + 0x20) != iVar16))
            goto code_r0x00d0bf56;
            uVar21 = 2;
            if (*(int *)(iVar10 + 0x24) == iVar3) goto code_r0x00d0bfd0;
code_r0x00d0bf5e:
            if (*(int *)(iVar10 + 0x30) != iVar3) goto code_r0x00d0bf66;
code_r0x00d0bfee:
            if ((*(int *)(iVar10 + 0x34) != iVar15) || (*(int *)(iVar10 + 0x38) != iVar16))
            goto code_r0x00d0bf66;
            uVar21 = 4;
            iVar19 = *(int *)(iVar10 + 0x3c);
          }
          if (((iVar19 == iVar3) && (*(int *)(iVar10 + 0x40) == iVar15)) &&
             (*(int *)(iVar10 + 0x44) == iVar16)) {
            uVar21 = 5;
          }
          if (piVar6 != (int *)0x0) {
            iVar4 = (**(code **)(*piVar6 + 0xec))
                              (piVar6,(intptr_t)(uintptr_t)*(ushort *)
                                                  (*(int *)(param_1 + iVar17) + iVar5 + 0xc) >> 0xc,
                               uVar21);
          }
        }
        iVar15 = *(int *)(param_1 + iVar17);
        uVar9 = (uintptr_t)*(ushort *)(iVar15 + iVar5 + 0xc);
      }
code_r0x00d0bbb6:
      (**(code **)(**(int **)(param_1 + 0x90) + 0x44))
                (*(int **)(param_1 + 0x90),&iStack_94,uVar9 & 0xfff,iVar4,10,0,uVar22,iVar17,iVar15)
      ;
      iVar5 = 0;
      iVar4 = *(int *)(iVar11 + iRam00d0bdd0);
      do {
        piVar6 = (int *)(iVar4 + iVar5);
        iStack_78 = iStack_90 + piVar6[1];
        iStack_74 = iStack_8c + piVar6[2];
        iStack_7c = *piVar6 + iStack_94;
        func_0x00d0b9bc(auStack_9c,&uStack_60,&iStack_7c);
        iVar5 = iVar5 + 0xc;
      } while (iVar5 != 0x48);
      uVar22 = uVar22 + 1;
      iVar4 = *(int *)(param_1 + iVar17);
    } while (uVar22 < (uintptr_t)(*(int *)(param_1 + 0x1bc) - iVar4 >> 4));
    *(int *)(param_1 + 0x1bc) = iVar4;
    *puVar12 = 1;
    uVar13 = *(undefined4 *)(param_1 + 0x90);
    iVar11 = (intptr_t)(((uintptr_t)(iStack_c8 >> 0x1f) >> 0x1c) + iStack_c8) >> 4;
    if (iStack_c8 + iVar11 * -0x10 < 0) {
      iVar11 = iVar11 + -1;
    }
    iVar5 = (intptr_t)(((uintptr_t)(iStack_d4 >> 0x1f) >> 0x1c) + iStack_d4) >> 4;
    iVar4 = (intptr_t)(((uintptr_t)(iStack_cc >> 0x1f) >> 0x1c) + iStack_cc) >> 4;
    iVar17 = (intptr_t)(((uintptr_t)(iStack_d0 >> 0x1f) >> 0x1c) + iStack_d0) >> 4;
    iVar17 = iVar17 + (iStack_d0 + iVar17 * -0x10 >> 0x1f);
    iVar4 = iVar4 + (iStack_cc + iVar4 * -0x10 >> 0x1f);
    iVar5 = iVar5 + (iStack_d4 + iVar5 * -0x10 >> 0x1f);
  }
  func_0x009eb908(uVar13,iVar11,iVar17,iVar4,iVar5);
  iVar11 = *(int *)(param_1 + 0x1c4);
  if (*(int *)(param_1 + 0x1c8) - iVar11 >> 2 != 0) {
    uVar1 = 0;
    iVar17 = 0x1c4;
    do {
      piVar14 = *(int **)(uVar1 * 4 + iVar11);
      piVar18 = piVar14 + 10;
      (**(code **)*piVar20)(piVar20,piVar18,piVar18);
      piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x90) + 0xa4))();
      (**(code **)(*piVar6 + 8))(piVar6,piVar14,1);
      piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x90) + 0xa4))();
      iVar11 = (**(code **)(*piVar6 + 0x14))(piVar6,piVar18);
      if (iVar11 != 0) {
        (**(code **)(*piVar14 + 0x7c))(piVar14);
      }
      uVar1 = uVar1 + 1;
      iVar11 = *(int *)(param_1 + iVar17);
    } while (uVar1 < (uintptr_t)(*(int *)(param_1 + 0x1c8) - iVar11 >> 2));
  }
  *(int *)(param_1 + 0x1c8) = iVar11;
  iVar11 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))(*(int **)(param_1 + 0x90),iStack_ac);
  if (iVar11 == *(int *)(param_1 + 0x1e8)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 0x40))(*(int **)(param_1 + 0x90),iStack_ac);
    (**(code **)(**(int **)(param_1 + 0x90) + 0x50))
              (*(int **)(param_1 + 0x90),iStack_ac,uVar1 & 7,2);
    if (iStack_a8 != 0) {
      if ((*(char *)(param_1 + 0x208) == '\0') && (*(int *)(iStack_a8 + 0x68) == 1)) {
        uVar13 = func_0x00702e4c(iStack_a8);
        func_0x018843e8(uVar13,0x168);
        func_0x00702e44(iStack_a8);
      }
      else {
        func_0x00702e44(iStack_a8,0);
      }
    }
  }
  func_0x00d4fbec(param_1,0);
  for (puVar2 = puStack_54; puVar2 != &uStack_5c; puVar2 = (undefined4 *)func_0x0185eb44(puVar2)) {
    (**(code **)(**(int **)(param_1 + 0x90) + 0x5c))(*(int **)(param_1 + 0x90),puVar2 + 4,0,0);
  }
  iVar17 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))(*(int **)(param_1 + 0x90),iStack_ac);
  iVar11 = iStack_58;
  if ((iVar17 == *(int *)(param_1 + 0x1e8)) && (iStack_a8 != 0)) {
    func_0x00702dc0(iStack_a8,0);
    *(undefined1 *)(iStack_a8 + 100) = 0;
    iVar11 = iStack_58;
  }
  while (iVar11 != 0) {
    func_0x00a9836c(&uStack_60,*(undefined4 *)(iVar11 + 0xc));
    iVar17 = *(int *)(iVar11 + 8);
    func_0x018414b4(iVar11);
    iVar11 = iVar17;
  }
  return;
}



