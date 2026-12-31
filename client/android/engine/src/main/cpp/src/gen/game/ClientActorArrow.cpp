/* class: ClientActorArrow */
#include "gen/game/ClientActorArrow.h"
#include "gen/render/Ogre_CullResult.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d5984c(int *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0093dbb4(...);
extern "C" int func_0x009535c8(...);
extern "C" int func_0x009c2028(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4dd0(...);
extern "C" int func_0x00ab4dec(...);
extern "C" int func_0x00ab4e30(...);
extern "C" int func_0x00ab4e4c(...);
extern "C" int func_0x00ab746c(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01885094(...);
static uintptr_t iRam00d59a20 = 0;
static uintptr_t iRam00d59a24 = 0;
static uintptr_t iRam00d59a28 = 0;
static uintptr_t iRam00d59a2c = 0;
static uintptr_t iRam00d59a30 = 0;
static uintptr_t uRam00d59a1c = 0;
static uintptr_t uRam00d59a34 = 0;

ClientActorArrow::ClientActorArrow()
{
}

ClientActorArrow::~ClientActorArrow()
{
}

void ClientActorArrow::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ClientActorArrow::load(uintptr_t p1, int n2)
{
  ClientActor::load(p1, n2);
}

void ClientActorArrow::update(float)
{
  ClientActor::update(0.0f);
}

void ClientActorArrow::onCollideWithPlayer(ClientPlayer* arg0)
{
  auto_00d5984c((int *)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

// ---- needWalkEffects @ 00d59654
undefined4 ClientActorArrow::needWalkEffects()
{
  return 0;
}

// ---- attackedFrom @ 00d59658
undefined4 ClientActorArrow::attackedFrom(OneAttackData& arg1, ClientActor* arg2)
{
  return 0;
}



// ---- onCull @ 00d597f4 ----
void ClientActorArrow::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum*)
{
  uintptr_t const e1d4 = *thAt<0x1d4, uintptr_t>(this);
  if (e1d4 != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                        (Ogre::RenderableObject *)e1d4, 2, nullptr);
  }
  return;
}

// ---- getObjType @ 00d59650
int ClientActorArrow::getObjType()
{
  return 9;
}

undefined4 ClientActorArrow::getShootingActor()
{
  return (undefined4)0;
}

undefined4 ClientActorArrow::doAttackActor(ClientActor*, Ogre::Vector3&)
{
  return (undefined4)0;
}

void ClientActorArrow::init(ARROW_TYPE type)
{
  /* 原库 0x00d59be4: 箭头类型存 +0x1c4; 按类型经 BlockMaterialMgr::getEntity 取 omod 资源
     存 +0x1d4; 随后对实体 +0x184 不透明节点写缩放/偏移 1.0,1.0,0,0. */
  f01c4_u32 = (uint32_t)type;
  char const* path = 0;
  switch ((int)type) {
    case 2: path = "particles/gongjian/body2.omod"; break;
    case 1: path = "particles/gongjian/body.omod"; break;
    case 3: path = "itemmods/12057/body.omod"; break;
    default: break;
  }
  if (path != 0) {
    BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
    f01d4_ptr = (uint32_t)mgr->getEntity(path);
  }
  uintptr_t entity = f01d4_ptr;
  if (entity != 0) {
    uintptr_t sub = *(uintptr_t *)(entity + 0x184);
    if (sub != 0) {
      *(float *)(sub + 0x228) = 1.0f;
      *(float *)(sub + 0x22c) = 1.0f;
      *(float *)(sub + 0x230) = 0.0f;
      *(float *)(sub + 0x234) = 0.0f;
    }
  }
  return;
}

// ---- setShootingActor @ 00d59fe8
void ClientActorArrow::setShootingActor(ClientActor* arg1)
{
  uint32_t uVar1 = 0;
  uVar1 = (*(uint32_t *)((char *)arg1 + 0xe4));
  f01d8_u32 = (*(uint32_t *)((char *)arg1 + 0xe0));
  f01dc_u32 = uVar1;
  return;
}

int ClientActorArrow::shootArrow(World*, ClientActor*, ClientActor*, float, float, bool, ARROW_TYPE)
{
  return (int)0;
}

int ClientActorArrow::shootArrowAuto(World*, WCoord const&, Ogre::Vector3 const&, float, float, long long)
{
  return (int)0;
}

static_assert(sizeof(ClientActorArrow_layout32) == 484, "sizeof mismatch for ClientActorArrow");
static_assert(offsetof(ClientActorArrow_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f0078_u8) == 120, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f01d4_ptr) == 468, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, f01e0_u8) == 480, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, _pad_0079) == 121, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, _pad_0120) == 288, "offset mismatch");
static_assert(offsetof(ClientActorArrow_layout32, _pad_01e1) == 481, "offset mismatch");


static void auto_00d5984c(int *param_1, int *param_2){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int aiStack_f8 [55];
  
  if (((param_2 != (int *)0x0) && (*(char *)(param_1[0x2a] + 0xf4) != '\0')) &&
     (*(int *)(param_1[0x2a] + 0x114) == 0)) {
    iVar1 = (**(code **)(*param_2 + 0x1a4))(param_2,0x100);
    if (iVar1 == 0) {
      func_0x009535c8(param_2,1,uRam00d59a34,0,0);
    }
    else if (param_1[0x71] == 1) {
      uVar2 = func_0x0093dbb4(param_2);
      iVar1 = func_0x009c2028(uVar2,uRam00d59a1c,1,1);
      if (iVar1 != 0) {
        (**(code **)(*param_2 + 0x3ac))(param_2,param_1);
        func_0x00d4fbec(param_1,10);
        iVar6 = param_2[0x38];
        iVar9 = param_2[0x39];
        iVar1 = *param_1;
        uVar2 = 0;
        if (*(code **)(iVar1 + 0x1b0) != *(code **)(iRam00d59a20 + 0xd598e4)) {
          uVar2 = (**(code **)(iVar1 + 0x1b0))(param_1);
          iVar1 = *param_1;
        }
        uVar5 = 0;
        if (*(code **)(iVar1 + 0x1c0) != *(code **)(iRam00d59a24 + 0xd598f6)) {
          uVar5 = (**(code **)(iVar1 + 0x1c0))(param_1);
        }
        iVar1 = param_1[0x38];
        iVar7 = param_1[0x39];
        func_0x00ab4520(aiStack_f8);
        iVar8 = *(int *)(iRam00d59a28 + 0xd5991a);
        aiStack_f8[0] = iVar8 + 8;
        func_0x00ab4dd0(aiStack_f8,extraout_r1,iVar6,iVar9);
        func_0x00ab4dec(aiStack_f8,extraout_r1_00,iVar1,iVar7);
        func_0x00ab4e4c(aiStack_f8,uVar2,uVar5,0xffffffff);
        piVar3 = (int *)func_0x00d4fd6c(param_1);
        iVar10 = *piVar3;
        iVar7 = piVar3[1];
        iVar11 = piVar3[2];
        iVar1 = func_0x0188434c(iVar10,100);
        iVar6 = func_0x0188434c(iVar7,100);
        iVar9 = func_0x0188434c(iVar11,100);
        uVar2 = func_0x01885094(iVar1 + (iVar10 + iVar1 * -100 >> 0x1f));
        uVar5 = func_0x01885094(iVar6 + (iVar6 * -100 + iVar7 >> 0x1f));
        uVar4 = func_0x01885094(iVar9 + (iVar11 + iVar9 * -100 >> 0x1f));
        func_0x00ab4e30(aiStack_f8,uVar2,uVar5,uVar4);
        func_0x00ab746c(**(undefined4 **)(iRam00d59a2c + 0xd599d0),iRam00d59a30 + 0xd599d4,
                        aiStack_f8);
        aiStack_f8[0] = iVar8 + 8;
        func_0x00ab40c4(aiStack_f8);
      }
    }
  }
  return;
}



