/* class: ClientActorAttract */
#include "gen/game/ClientActorAttract.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "gen/game/MpActorManager.h"
#include "pb/generated/game_hc_pb.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d5b800(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00cd5c18(...);
extern "C" int func_0x00eb5498(...);
extern "C" int func_0x00ecec84(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00d5bb50 = 0;
static uintptr_t iRam00d5bb58 = 0;
static uintptr_t iRam00d5bb6c = 0;
static uintptr_t uRam00d5bb4c = 0;
static uintptr_t uRam00d5bb54 = 0;
static uintptr_t uRam00d5bb5c = 0;
static uintptr_t uRam00d5bb60 = 0;
static uintptr_t uRam00d5bb64 = 0;
static uintptr_t uRam00d5bb68 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d5bddc(int param_1 = 0);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x00a8c728(...);
extern "C" int func_0x00a8ec98(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d5bdac(...);
extern "C" int func_0x00d679ec(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00d5c044 = 0;
static uintptr_t iRam00d5c048 = 0;
static uintptr_t iRam00d5c04c = 0;
static uintptr_t iRam00d5c050 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d5c054(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00d77aa4(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00d5c0dc = 0;
static uintptr_t iRam00d5c0e0 = 0;

ClientActorAttract::ClientActorAttract()
{
}

ClientActorAttract::~ClientActorAttract()
{
}

void ClientActorAttract::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActorProjectile::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ClientActorAttract::load(uintptr_t p1, int n2)
{
  ClientActorProjectile::load(p1, n2);
}

// ---- enterWorld @ 00d5d5e4
void ClientActorAttract::enterWorld(World *world)
{
  // 原库先进世界 (虚槽 vt[8] +0x20), 再把自己登记为世界的特殊单位.
  ClientActor::enterWorld((uintptr_t)world);
  world->addSpecialUnit((uintptr_t)this);
  return;
}

// ---- leaveWorld @ 00d5d5f8
void ClientActorAttract::leaveWorld(bool arg1)
{
  // 原库先从 +0x90 的世界指针注销自己的特殊单位登记, 再转交基类 leaveWorld.
  reinterpret_cast<World *>(*thAt<0x90, uintptr_t>(this))->removeSpecialUnit((uintptr_t)this);
  ClientActor::leaveWorld(arg1);
  return;
}

void ClientActorAttract::tick()
{
  ClientActorProjectile::tick();
}

void ClientActorAttract::update(float)
{
  ClientActorProjectile::update(0.0f);
}

void ClientActorAttract::onCollideWithPlayer(ClientPlayer* a1)
{
  /* 原库按自身状态与玩家是否处于目标坐标, 决定触发回调或攻击. */
  const uintptr_t player = reinterpret_cast<uintptr_t>(a1);
  const int32_t px = player != 0 ? *reinterpret_cast<int32_t *>(player + 0xe0) : 0;
  const int32_t pz = player != 0 ? *reinterpret_cast<int32_t *>(player + 0xe4) : 0;
  const bool atTarget = (px == static_cast<int32_t>(f01f8_u32) &&
                         pz == static_cast<int32_t>(f01fc_u32));
  const uint32_t state = f0240_u32;
  if (state - 1U < 2U) {
    if (player != 0 && atTarget) {
      this->callBack();
    }
  } else if (state == 0 && !atTarget && player != 0) {
    this->onAttackActor(reinterpret_cast<ClientActor *>(a1));
  }
  return;
}

void ClientActorAttract::onCull(Ogre::CullResult* arg0, Ogre::CullFrustum* arg1)
{
  auto_00d5b800((int *)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- getObjType @ 00d5b62c
int ClientActorAttract::getObjType()
{
  return 0x2f;
}

// ---- getViewBox @ 0x00d5b630 ----
void ClientActorAttract::getViewBox(CollideAABB& aabb)
{
  int *out = reinterpret_cast<int *>(&aabb);
  uint32_t body = f00a8_u32;
  out[4] = *(int *)((uintptr_t)body + 0x40) - (int)f01c4_u32;
  out[5] = *(int *)((uintptr_t)body + 0x44) - (int)f01c8_u32;
  out[3] = *(int *)((uintptr_t)body + 0x3c) - (int)f01c0_u32;
  out[0] = (int)f01c0_u32;
  out[1] = (int)f01c4_u32;
  out[2] = (int)f01c8_u32;
}

void ClientActorAttract::init(int _a0, ClientActor* _a1)
{
  ClientActorProjectile::init(_a0, reinterpret_cast<uintptr_t>(_a1));
}

// ---- onImpactWithActor @ 00d5d350
void ClientActorAttract::onImpactWithActor(ClientActor *arg1)
{
  // 原库先把 +0x240 的状态字由 0 提到 1, 再转调 onAttackActor(反编译体省略透传实参).
  if (*thAt<0x240, undefined4>(this) == 0) {
    *thAt<0x240, undefined4>(this) = 1;
  }
  onAttackActor(arg1);
  return;
}

void ClientActorAttract::onImpactWithBlock(WCoord const* _a0, int _a1)
{
  ClientActorProjectile::onImpactWithBlock(reinterpret_cast<uintptr_t>(_a0), _a1);
}

// ---- passActor @ 00d5b628
undefined4 ClientActorAttract::passActor()
{
  return 1;
}

undefined4 ClientActorAttract::broadAttribChanges()
{
  /* 0x00d5cdcc: 构造 PB_AttractAttribChangeHC, 回填 ObjID/State/blockID 后上报追踪者. */
  game::hc::PB_AttractAttribChangeHC msg;
  uint64_t const objId = static_cast<uint64_t>(*thAt<0xe0, uint32_t>(this)) |
      (static_cast<uint64_t>(*thAt<0xe4, uint32_t>(this)) << 32);
  msg.set_ObjID(objId);
  msg.set_State(static_cast<int32_t>(f0240_u32));
  msg.set_blockID(static_cast<int32_t>(f024c_u32));

  uintptr_t const w0 = *thAt<0x90, uintptr_t>(this);
  if (w0 != 0) {
    MpActorManager *const mgr =
        reinterpret_cast<MpActorManager *>(*(uint32_t *)(w0 + 0x5b8));
    if (mgr != 0) {
      mgr->sendMsgToTrackingPlayers(
          static_cast<game::common::ePBMsgCode>(0x13ac),
          *reinterpret_cast<google::protobuf::Message const *>(&msg), this, false,
          static_cast<PacketReliability>(3));
    }
  }
  return 0;
}

undefined4 ClientActorAttract::callBack()
{
  auto_00d5bddc((int)((uintptr_t)this));
}

undefined4 ClientActorAttract::getShootingPlayer()
{
  return (undefined4)1;
}

undefined4 ClientActorAttract::onAttackActor(ClientActor*)
{
  return (undefined4)1;
}

undefined4 ClientActorAttract::setBlockID(int arg0)
{
  auto_00d5c054((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

static_assert(sizeof(ClientActorAttract_layout32) == 648, "sizeof mismatch for ClientActorAttract");
static_assert(offsetof(ClientActorAttract_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01bc_u8) == 444, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01dc_ptr) == 476, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01f4_ptr) == 500, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, f025c_u32) == 604, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, _pad_01bd) == 445, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, _pad_01e0) == 480, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, _pad_01e8) == 488, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, _pad_0200) == 512, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, _pad_0210) == 528, "offset mismatch");
static_assert(offsetof(ClientActorAttract_layout32, _pad_0260) == 608, "offset mismatch");


static void auto_00d5c054(int param_1, int param_2){
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  *(int *)(param_1 + 0x24c) = param_2;
  if ((param_2 != 0) && (*(int *)(param_1 + 0x25c) == 0)) {
    func_0x018722e4(aiStack_1c,iRam00d5c0dc + 0xd5c07c,auStack_24);
    uVar1 = func_0x00d77aa4(param_2,3,0x3f800000,0,0,aiStack_1c);
    *(undefined4 *)(param_1 + 0x25c) = uVar1;
    if ((aiStack_1c[0] + -0xc != *(int *)(iRam00d5c0e0 + 0xd5c0a6)) &&
       (iVar2 = func_0x018858cc(aiStack_1c[0] + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
    }
  }
  return;
}





static void auto_00d5bddc(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  func_0x00d4fbec(param_1,0);
  if (*(int *)(param_1 + 0x240) != 3) {
    *(undefined4 *)(param_1 + 0x240) = 3;
    piVar1 = (int *)func_0x00d5bdac(param_1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + iRam00d5c044))(piVar1,*(code **)(*piVar1 + iRam00d5c044),0,0,1);
    }
    if (*(int *)(param_1 + 0x24c) == 0) {
      if (*(int *)(param_1 + 0x250) != 0 || *(int *)(param_1 + 0x254) != 0) {
        uVar8 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
        piVar1 = (int *)func_0x00d679ec((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),
                                        *(int *)(param_1 + 0x250),*(undefined4 *)(param_1 + 0x254));
        if (piVar1 != (int *)0x0) {
          iStack_34 = 0;
          iStack_30 = 0;
          iStack_2c = 0;
          (**(code **)(*piVar1 + 0x224))(piVar1,&iStack_34,0,0);
          iVar2 = (**(code **)(*piVar1 + 0x140))(piVar1);
          if (iVar2 == 5) {
            uVar8 = func_0x018414c4(piVar1,*(undefined4 *)(iRam00d5c04c + 0xd5bf8c),
                                    *(undefined4 *)(iRam00d5c050 + 0xd5bf8e),0);
            iVar2 = (intptr_t)uVar8;
            if ((iVar2 != 0) &&
               (iVar3 = func_0x00a8c728(*(undefined4 *)(*(int *)(param_1 + 0x90) + 0x5b8),
                                        (intptr_t)((ulonglong)uVar8 >> 0x20),
                                        *(undefined4 *)(iVar2 + 0xe0),*(undefined4 *)(iVar2 + 0xe4))
               , iVar3 != 0)) {
              uVar4 = func_0x0093eff8(iVar2);
              func_0x00a8ec98(iVar3,uVar4,piVar1,*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc),
                              *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x10));
            }
          }
        }
      }
    }
    else {
      piVar1 = (int *)func_0x00d4fd6c(param_1);
      iVar7 = *piVar1;
      iVar2 = func_0x0188434c(iVar7,100);
      iVar5 = piVar1[1];
      iVar3 = func_0x0188434c(iVar5,100);
      iVar6 = piVar1[2];
      iStack_38 = func_0x0188434c(iVar6,100);
      iStack_38 = iStack_38 + (iVar6 + iStack_38 * -100 >> 0x1f);
      iStack_40 = iVar2 + (iVar7 + iVar2 * -100 >> 0x1f);
      iStack_3c = iVar3 + (iVar3 * -100 + iVar5 >> 0x1f);
      iVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))(*(int **)(param_1 + 0x90),&iStack_40)
      ;
      if (((iVar2 == 0) || (iVar2 == 0x14)) || (iVar2 - 3U < 2)) {
        (**(code **)(**(int **)(param_1 + 0x90) + 0x44))
                  (*(int **)(param_1 + 0x90),&iStack_40,*(undefined4 *)(param_1 + 0x24c),
                   *(undefined4 *)(param_1 + 600),3,0);
      }
      else {
        iVar5 = 0;
        iVar3 = 0;
        iVar2 = *(int *)(iRam00d5c048 + 0xd5bedc);
        do {
          piVar1 = (int *)(iVar2 + iVar5);
          iStack_30 = iStack_3c + piVar1[1];
          iStack_2c = iStack_38 + piVar1[2];
          iStack_34 = *piVar1 + iStack_40;
          iVar6 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))
                            (*(int **)(param_1 + 0x90),&iStack_34);
          if (((iVar6 == 0x14) || (iVar6 == 0)) || (iVar6 - 3U < 2)) {
            iVar5 = iVar2 + iVar3 * 0xc;
            iStack_2c = iStack_38 + *(int *)(iVar5 + 8);
            iStack_30 = iStack_3c + *(int *)(iVar5 + 4);
            iStack_34 = *(int *)(iVar2 + iVar3 * 0xc) + iStack_40;
            (**(code **)(**(int **)(param_1 + 0x90) + 0x44))
                      (*(int **)(param_1 + 0x90),&iStack_34,*(undefined4 *)(param_1 + 0x24c),
                       *(undefined4 *)(param_1 + 600),3,0);
            return;
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0xc;
        } while (iVar3 != 6);
      }
    }
  }
  return;
}





static void auto_00d5b800(int *param_1, int param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar6 = param_1[0x7d];
  if (iVar6 == 0) {
    return;
  }
  iVar8 = *(int *)(iVar6 + 8);
  iVar9 = *(int *)(iVar6 + 0xc);
  iVar10 = *(int *)(iVar6 + 0x10);
  func_0x00ecec84(param_2,*(undefined4 *)(param_2 + 0x224),iVar6,2,0);
  if (param_1[0x97] != 0) {
    iVar6 = param_1[0x2a];
    iVar7 = *(int *)(iVar6 + 0x7c) + -0x80000000;
    iVar14 = *(int *)(iVar6 + 0x80) + -0x80000000;
    iVar13 = *(int *)(iVar6 + 0x84) + -0x80000000;
    uVar1 = func_0x01885140(iVar7,iVar7);
    uVar2 = func_0x01885140(iVar14,iVar14);
    uVar3 = func_0x01885140(iVar13,iVar13);
    uVar1 = func_0x01884efc(uVar1,uVar2);
    func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x00642544();
    iVar6 = func_0x01885520(uVar1,uRam00d5bb4c);
    if (iVar6 == 0) {
      iVar13 = 0;
      iVar7 = 0;
      iVar6 = 0;
    }
    else {
      uVar1 = func_0x018852d8(0x3f800000,uVar1);
      uVar2 = func_0x01885140(iVar7,uVar1);
      uVar2 = func_0x01885140(uVar2,uRam00d5bb64);
      func_0x01885140(uVar2,uRam00d5bb68);
      iVar6 = func_0x0188556c();
      uVar2 = func_0x01885140(iVar14,uVar1);
      uVar2 = func_0x01885140(uVar2,uRam00d5bb64);
      func_0x01885140(uVar2,uRam00d5bb68);
      iVar7 = func_0x0188556c();
      uVar1 = func_0x01885140(iVar13,uVar1);
      uVar1 = func_0x01885140(uVar1,uRam00d5bb64);
      func_0x01885140(uVar1,uRam00d5bb68);
      iVar13 = func_0x0188556c();
    }
    piVar4 = (int *)param_1[0x97];
    piVar4[4] = iVar13 + iVar10;
    piVar4[2] = iVar8 + iVar6;
    piVar4[3] = iVar7 + iVar9;
    (**(code **)(*piVar4 + 0x44))();
    func_0x00ecec84(param_2,*(undefined4 *)(param_2 + 0x224),param_1[0x97],2,0);
  }
  iVar6 = (**(code **)(*param_1 + 0x250))(param_1);
  if (iVar6 == 0) {
    return;
  }
  piVar4 = *(int **)(iRam00d5bb50 + 0xd5b8ee);
  if ((iVar6 == *piVar4) && (*(int *)(*(int *)(iVar6 + iRam00d5bb58) + 0x1c) == 0)) {
    uStack_7c = 0;
    uStack_74 = 0;
    uStack_78 = uRam00d5bb54;
    if ((*(int *)(iVar6 + iRam00d5bb6c) != 0) &&
       (piVar5 = *(int **)(*(int *)(iVar6 + iRam00d5bb6c) + 4), piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0x40))(&uStack_70,piVar5,0x65);
      uVar2 = uStack_78;
      uVar1 = uStack_7c;
      uVar3 = func_0x01885140(uStack_7c,uStack_70);
      uVar11 = func_0x01885140(uVar2,uStack_60);
      uVar11 = func_0x01884efc(uVar3,uVar11);
      uVar3 = uStack_74;
      uVar12 = func_0x01885140(uStack_74,uStack_50);
      uVar11 = func_0x01884efc(uVar11,uVar12);
      func_0x01884efc(uVar11,uStack_40);
      iVar6 = func_0x0188556c();
      uVar11 = func_0x01885140(uVar1,uStack_6c);
      uVar12 = func_0x01885140(uVar2,uStack_5c);
      uVar11 = func_0x01884efc(uVar11,uVar12);
      uVar12 = func_0x01885140(uVar3,uStack_4c);
      uVar11 = func_0x01884efc(uVar11,uVar12);
      func_0x01884efc(uVar11,uStack_3c);
      iVar8 = func_0x0188556c();
      uVar1 = func_0x01885140(uVar1,uStack_68);
      uVar2 = func_0x01885140(uVar2,uStack_58);
      uVar1 = func_0x01884efc(uVar1,uVar2);
      uVar2 = func_0x01885140(uVar3,uStack_48);
      uVar1 = func_0x01884efc(uVar1,uVar2);
      func_0x01884efc(uVar1,uStack_38);
      iVar9 = func_0x0188556c();
      goto code_r0x00d5b92a;
    }
    iVar6 = *(int *)(iVar6 + 0x70);
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x70);
  }
  if (iVar6 == 0) {
    return;
  }
  uStack_78 = uRam00d5bb54;
  uStack_74 = 0;
  uStack_7c = 0;
  func_0x00cd5c18(&uStack_70,iVar6,0x65,&uStack_7c);
  iVar6 = func_0x0188556c(uStack_70);
  iVar8 = func_0x0188556c(uStack_6c);
  iVar9 = func_0x0188556c(uStack_68);
code_r0x00d5b92a:
  iVar10 = *piVar4;
  if ((iVar10 != 0) && (iVar10 = *(int *)(iVar10 + iRam00d5bb58), iVar10 != 0)) {
    iVar7 = param_1[0x2a];
    uVar1 = func_0x01885094(iVar6 - *(int *)(iVar7 + 0x3c));
    uVar2 = func_0x01885094(iVar8 - *(int *)(iVar7 + 0x40));
    uVar3 = func_0x01885094(iVar9 - *(int *)(iVar7 + 0x44));
    uVar11 = *(undefined4 *)(iVar10 + 0x24);
    uVar12 = *(undefined4 *)(iVar10 + 0x28);
    uStack_70 = func_0x01884ef8(0,uVar1);
    uVar15 = *(undefined4 *)(iVar10 + 0x2c);
    uStack_6c = func_0x01884ef8(0,uVar2);
    uStack_68 = func_0x01884ef8(0,uVar3);
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = uVar1;
    uStack_54 = uVar2;
    uStack_50 = uVar3;
    uStack_4c = func_0x01884efc(uVar1,uVar1);
    uStack_48 = func_0x01884efc(uVar2,uVar2);
    uStack_44 = func_0x01884efc(uVar3,uVar3);
    uStack_40 = uVar11;
    uStack_3c = uVar12;
    uStack_38 = uVar15;
    uStack_34 = uVar11;
    uStack_30 = uVar12;
    uStack_2c = uVar15;
    func_0x00eb5498(*(undefined4 *)(*(int *)(param_1[0x24] + 0x5c0) + 0x10),6,&uStack_70,
                    iVar7 + 0x3c,uRam00d5bb5c,uRam00d5bb60);
  }
  return;
}



