/* class: ClientActorBlockLaser */
#include "gen/game/ClientActorBlockLaser.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "game/ClientActor.h"
#include "game/ClientActorMgr.h"
#include "game/cm_rt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d5dcf4(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x006d8918(...);
extern "C" int func_0x009e8424(...);
extern "C" int func_0x00d5dca4(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x018843e8(...);
static uintptr_t iRam00d5df0c = 0;
static uintptr_t iRam00d5df10 = 0;
static uintptr_t iRam00d5df14 = 0;
static uintptr_t iRam00d5df18 = 0;
static uintptr_t iRam00d5df1c = 0;
static uintptr_t iRam00d5df20 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d5df24(int param_1 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
static uintptr_t uRam00d5dfec = 0;

static int32_t iTiClientActor = 0; /* 原库 GOT 槽 0x01bb68b8, typeinfo for ClientActor */
static int32_t iTiClientActorBlockLaser = 0; /* 原库 GOT 槽 0x01bb73f8, typeinfo for ClientActorBlockLaser */

/* 原库全局随机函数, 声明在通用运行库. */
extern "C" float GenRandomFloat();

ClientActorBlockLaser::ClientActorBlockLaser()
{
}

// ---- ~ClientActorBlockLaser @ 00d5d634 ----
ClientActorBlockLaser::~ClientActorBlockLaser()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ClientActorProjectile::~ClientActorProjectile();
  return;
}

void ClientActorBlockLaser::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActorProjectile::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ClientActorBlockLaser::load(uintptr_t p1, int n2)
{
  ClientActorProjectile::load(p1, n2);
}

// ---- needSaveInChunk @ 00d5d618
undefined4 ClientActorBlockLaser::needSaveInChunk()
{
  return 1;
}

void ClientActorBlockLaser::enterWorld(World* a1)
{
  ClientActor::enterWorld((uintptr_t)a1);
  a1->addSpecialUnit((uintptr_t)this);
  return;
}

// ---- leaveWorld @ 00d5f294 ----
void ClientActorBlockLaser::leaveWorld(bool arg1)
{
  // 原库先把本对象从 +0x90 处的世界里摘掉 (removeSpecialUnit), 再走基类离场.
  reinterpret_cast<World *>(*thAt<0x90, uintptr_t>(this))->removeSpecialUnit(reinterpret_cast<uintptr_t>(this));
  ClientActor::leaveWorld(arg1);
  return;
}

void ClientActorBlockLaser::tick()
{
  ClientActorProjectile::tick();
}

// ---- update @ 00d5ed80
void ClientActorBlockLaser::update(float arg1)
{
  // 原库仅把实参转交基类同名函数, 反编译体省略了透传参数.
  ClientActor::update(arg1);
  return;
}

// ---- onCollideWithPlayer @ 00d5d62c
void ClientActorBlockLaser::onCollideWithPlayer(ClientPlayer* arg1)
{
  return;
  return;
}

// ---- needCheckVisible @ 00d5d630
undefined4 ClientActorBlockLaser::needCheckVisible()
{
  return 0;
}

void ClientActorBlockLaser::onCull(Ogre::CullResult*, Ogre::CullFrustum*)
{
}

// ---- getObjType @ 00d5d614
int ClientActorBlockLaser::getObjType()
{
  return 0x27;
}

void ClientActorBlockLaser::getViewBox(CollideAABB&)
{
}

// ---- onImpactWithActor @ 00d5d624
void ClientActorBlockLaser::onImpactWithActor(ClientActor* arg1)
{
  return;
  return;
}

// ---- onImpactWithBlock @ 00d5d628
void ClientActorBlockLaser::onImpactWithBlock(WCoord const* arg1, int arg2)
{
  return;
  return;
}

void ClientActorBlockLaser::doTrigger()
{
  ClientActorProjectile::doTrigger();
}

void ClientActorBlockLaser::setNeedClearEx(int a1)
{
  /* 原库 0xd5da18: +0x18 非负直接返回; 否则置清除标志, 再把 +0x268 处特殊方块断电并转世界虚槽 21. */
  if (*(int32_t *)thAt<0x18>(this) >= 0) {
    return;
  }
  ClientActor::setNeedClear(a1);
  World *const w = reinterpret_cast<World *>(static_cast<uintptr_t>(*thAt<0x90, uint32_t>(this)));
  uintptr_t const pos = reinterpret_cast<uintptr_t>(thAt<0x268>(this));
  w->setSpecialBlockPower(pos, 0);
  typedef void (*Fn)(void *, uintptr_t, int);
  Fn const f = *reinterpret_cast<Fn const *>(*reinterpret_cast<uintptr_t const *>(w) + thVSlot<0x54>());
  f(reinterpret_cast<void *>(w), pos, 0);
}

// ---- passActor @ 00d5d61c
undefined4 ClientActorBlockLaser::passActor()
{
  return (*(unsigned char *)((char *)thAt<0x278>(this)));
}

undefined4 ClientActorBlockLaser::getBlockLaserNext()
{
  return (undefined4)0;
}

undefined4 ClientActorBlockLaser::getBlockLaserPre()
{
  return (undefined4)0;
}

// 原库 initFlySound @ 0x00d5dc44 先调全局 GenRandomFloat 再取位置;
// GenRandomFloat 全库无声明且 src/game 不参与构建, 故整函数留空(未加题头).
void ClientActorBlockLaser::initFlySound()
{
  /* 原库取一次随机浮点并刷新自身位置(用于飞行音效参数). */
  GenRandomFloat();
  this->getPosition();
  return;
}

void ClientActorBlockLaser::onImpactWithBlockInner(WCoord const* arg0, int arg1)
{
  auto_00d5dcf4((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

void ClientActorBlockLaser::resetSpeed()
{
  auto_00d5df24((int)((uintptr_t)this));
}

// ---- setPower @ 00d5dff0 ----
void ClientActorBlockLaser::setPower(int param2)
{
  World *const world =
      reinterpret_cast<World *>(static_cast<uintptr_t>(*thAt<0x90, uint32_t>(this)));
  uint32_t const widLow = *thAt<0x258, uint32_t>(this);
  uint32_t const widHigh = *thAt<0x25c, uint32_t>(this);
  if ((widLow | widHigh) != 0u && world != nullptr) {
    ClientActorMgr *const actorMgr = reinterpret_cast<ClientActorMgr *>(
        static_cast<uintptr_t>(world->getActorMgr()));
    if (actorMgr != nullptr) {
      uint64_t const packed = (static_cast<uint64_t>(widHigh) << 32) | widLow;
      ClientActor *const actor = actorMgr->findActorByWID(static_cast<int64_t>(packed));
      if (actor != nullptr) {
        uintptr_t const cast = __dynamic_cast(
            reinterpret_cast<uintptr_t>(actor),
            *reinterpret_cast<uint32_t *>(&iTiClientActor),
            *reinterpret_cast<uint32_t *>(&iTiClientActorBlockLaser), 0);
        if (cast != 0) {
          if (*thAt<0x260, uint32_t>(this) == static_cast<uint32_t>(param2)) {
            return;
          }
          reinterpret_cast<ClientActorBlockLaser *>(cast)->setNeedClearEx(0);
        }
      }
    }
  }
  uint32_t oldPower = *thAt<0x260, uint32_t>(this);
  if (static_cast<int32_t>(oldPower) < param2) {
    resetSpeed();
    oldPower = *thAt<0x260, uint32_t>(this);
  }
  if (oldPower != static_cast<uint32_t>(param2)) {
    *thAt<0x260, uint32_t>(this) = static_cast<uint32_t>(param2);
    World *const ownerWorld =
        reinterpret_cast<World *>(static_cast<uintptr_t>(*thAt<0x90, uint32_t>(this)));
    uintptr_t const powerPos = reinterpret_cast<uintptr_t>(thAt<0x268, uint32_t>(this));
    ownerWorld->setSpecialBlockPower(powerPos, 0);
    ownerWorld->notifyBlockSides(powerPos, 0);
    *thAt<0x268, uint32_t>(this) = 0;
    *thAt<0x26c, uint32_t>(this) = 0;
    *thAt<0x270, uint32_t>(this) = 0;
  }
  return;
}

int * ClientActorBlockLaser::shootBlockLaserByBlock(World*, int, WCoord const&, int, float, int, WCoord const&, ClientActorBlockLaser*)
{
  return 0;
}

int * ClientActorBlockLaser::shootBlockLaserByLaser(World*, int, WCoord const&, Ogre::Vector3 const&, float, int, ClientActorBlockLaser*, long long)
{
  return 0;
}

static_assert(sizeof(ClientActorBlockLaser_layout32) == 652, "sizeof mismatch for ClientActorBlockLaser");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0078_u8) == 120, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0099_u8) == 153, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f009e_u8) == 158, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f025c_u32) == 604, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0268_u32) == 616, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f026c_u32) == 620, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, f0278_u8) == 632, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_0079) == 121, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_009a) == 154, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_009f) == 159, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_01cc) == 460, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_01e0) == 480, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_0200) == 512, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_020c) == 524, "offset mismatch");
static_assert(offsetof(ClientActorBlockLaser_layout32, _pad_0279) == 633, "offset mismatch");


static void auto_00d5df24(int param_1){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0xa8);
  uVar3 = *(undefined4 *)(iVar5 + 0x80);
  uVar4 = *(undefined4 *)(iVar5 + 0x84);
  uVar1 = func_0x01885140(*(undefined4 *)(iVar5 + 0x7c),*(undefined4 *)(iVar5 + 0x7c));
  uVar3 = func_0x01885140(uVar3,uVar3);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar4,uVar4);
  func_0x01884efc(uVar1,uVar3);
  uVar1 = func_0x00642544();
  iVar2 = func_0x01885520(uVar1,uRam00d5dfec);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar5 + 0x7c) = 0;
    *(undefined4 *)(iVar5 + 0x80) = 0;
    *(undefined4 *)(iVar5 + 0x84) = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uVar3 = func_0x01885140(*(undefined4 *)(iVar5 + 0x7c),uVar1);
    *(undefined4 *)(iVar5 + 0x7c) = uVar3;
    uVar3 = func_0x01885140(uVar1,*(undefined4 *)(iVar5 + 0x80));
    *(undefined4 *)(iVar5 + 0x80) = uVar3;
    uVar1 = func_0x01885140(uVar1,*(undefined4 *)(iVar5 + 0x84));
    *(undefined4 *)(iVar5 + 0x84) = uVar1;
  }
  if (*(int *)(param_1 + 0x1dc) != 0) {
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x4c);
    iVar2 = *(int *)(param_1 + 0xa8);
    uVar1 = func_0x01885140(*(undefined4 *)(iVar2 + 0x7c),uVar3);
    *(undefined4 *)(iVar2 + 0x7c) = uVar1;
    uVar1 = func_0x01885140(uVar3,*(undefined4 *)(iVar2 + 0x80));
    *(undefined4 *)(iVar2 + 0x80) = uVar1;
    uVar1 = func_0x01885140(uVar3,*(undefined4 *)(iVar2 + 0x84));
    *(undefined4 *)(iVar2 + 0x84) = uVar1;
  }
  return;
}





static void auto_00d5dcf4(int param_1, int *param_2, int param_3){
  int *piVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar4 = iRam00d5df0c + 0xd5dd04;
  piVar1 = *(int **)(param_1 + 0x90);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  iVar3 = *(int *)(param_1 + 0x24c);
  if ((iVar3 < 7) && (*(char *)(param_1 + 0x264) != '\0')) {
    iVar5 = iVar3 + 1;
    if (iVar3 << 0x1f < 0) {
      iVar5 = iVar3 + -1;
    }
    iVar6 = *(int *)(iVar4 + iRam00d5df10) + iVar5 * 0xc;
    iStack_28 = param_2[1] + *(int *)(iVar6 + 4);
    iStack_24 = *(int *)(iVar6 + 8) + param_2[2];
    iStack_2c = *(int *)(*(int *)(iVar4 + iRam00d5df10) + iVar5 * 0xc) + *param_2;
    func_0x009e8424(piVar1,&iStack_2c,iVar3 * 0x10 + 0xf);
    if (*(int *)(param_1 + 0x268) == iStack_2c) {
code_r0x00d5dd8a:
      if ((*(int *)(param_1 + 0x26c) == iStack_28) && (*(int *)(param_1 + 0x270) == iStack_24)) {
        func_0x018843e8(*(undefined4 *)(param_1 + 0x274),10);
        if (extraout_r1 == 0) {
          (**(code **)(**(int **)(param_1 + 0x90) + 0x54))(*(int **)(param_1 + 0x90),&iStack_2c,0);
        }
        goto code_r0x00d5de5c;
      }
    }
  }
  else {
    (**(code **)(*piVar1 + 0x40))(piVar1,param_2);
    iVar3 = *(int *)(iVar4 + iRam00d5df10) + param_3 * 0xc;
    iStack_28 = param_2[1] + *(int *)(iVar3 + 4);
    iStack_24 = *(int *)(iVar3 + 8) + param_2[2];
    iStack_2c = *(int *)(*(int *)(iVar4 + iRam00d5df10) + param_3 * 0xc) + *param_2;
    iVar3 = param_3 + 1;
    if (param_3 << 0x1f < 0) {
      iVar3 = param_3 + -1;
    }
    func_0x009e8424(*(undefined4 *)(param_1 + 0x90),&iStack_2c,iVar3 * 0x10 + 0xf);
    if (*(int *)(param_1 + 0x268) == iStack_2c) goto code_r0x00d5dd8a;
  }
  func_0x009e8424(*(undefined4 *)(param_1 + 0x90),param_1 + 0x268,0);
  (**(code **)(**(int **)(param_1 + 0x90) + 0x54))(*(int **)(param_1 + 0x90),&iStack_2c,0);
  (**(code **)(**(int **)(param_1 + 0x90) + 0x54))(*(int **)(param_1 + 0x90),param_1 + 0x268,0);
  *(int *)(param_1 + 0x268) = iStack_2c;
  *(int *)(param_1 + 0x26c) = iStack_28;
  *(int *)(param_1 + 0x270) = iStack_24;
  if ((*(int *)(param_1 + 600) != 0 || *(int *)(param_1 + 0x25c) != 0) &&
     (piVar1 = (int *)func_0x00d5dca4(param_1), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x28c))(piVar1,0);
    *(int *)(param_1 + 600) = 0;
    *(undefined4 *)(param_1 + 0x25c) = 0;
  }
code_r0x00d5de5c:
  if (*(int *)(param_1 + 0xa8) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x1a4) = 0;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))(*(int **)(param_1 + 0x90),param_2);
  if ((iVar3 == iRam00d5df14) && (5 < *(int *)(param_1 + 0x274))) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 0x40))(*(int **)(param_1 + 0x90),param_2);
    iVar3 = func_0x006c615c(**(undefined4 **)(iVar4 + iRam00d5df18),iVar3);
    if ((iVar3 != 0) &&
       ((iVar4 = func_0x018414c4(iVar3,*(undefined4 *)(iVar4 + iRam00d5df1c),
                                 *(undefined4 *)(iVar4 + iRam00d5df20),0),
        -0xe < *(int *)(param_1 + 0x260) && (iVar4 != 0)))) {
      func_0x006d8918(iVar4,*(undefined4 *)(param_1 + 0x90),param_2,uVar2,param_1);
    }
  }
  return;
}



