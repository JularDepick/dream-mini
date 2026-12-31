/* class: CoordInteract */
#include "gen/game/CoordInteract.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_Quaternion.h"
#include "gen/game/CCoord.h"
#include "gen/th_abi.h"
#include "gen/game/Ogre.h"
#include "game/gp8_rt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00f7b230(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00642574(...);
extern "C" int func_0x00e597c0(...);
extern "C" int func_0x00e59954(...);
extern "C" int func_0x00e5aed0(...);
extern "C" int func_0x00e5af6c(...);
extern "C" int func_0x00e5b010(...);
extern "C" int func_0x00f79b6c(...);
extern "C" int func_0x00f7a684(...);
extern "C" int func_0x00f7a690(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188550c(...);
extern "C" int func_0x01885520(...);
extern "C" int FUN_00f79534(...);
extern "C" int FUN_00f79634(...);
extern "C" int FUN_00f79724(...);
extern "C" int FUN_00f7a69c(...);
extern "C" int FUN_00f7b120(...);
static uintptr_t uRam00f7b440 = 0;
static uintptr_t uRam00f7b444 = 0;
static uintptr_t uRam00f7b448 = 0;
static uintptr_t uRam00f7b7fc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f7c3f4(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);
extern "C" int FUN_00f79834(...);
static uintptr_t iRam00f7c498 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f7c49c(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00f79910(...);
extern "C" int func_0x00f7c2bc(...);
extern "C" int func_0x00f7c2f0(...);
extern "C" int func_0x00f7c338(...);
extern "C" int func_0x00f7c374(...);
extern "C" int func_0x01885cb0(...);
extern "C" int FUN_00f78e9c(...);
extern "C" int FUN_00f7bc68(...);
static uintptr_t iRam00f7c540 = 0;

namespace {

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

CoordInteract::CoordInteract()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
}

CoordInteract::CoordInteract(CoordInteract const&)
{
}

// ---- ~CoordInteract @ 00f7c3c4 ----
CoordInteract::~CoordInteract()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过; 之后走一次清理. */
  Clear();
  return;
}

byte CoordInteract::OnInputMessage(int, float&, float&)
{
  return (byte)0;
}

// ---- Clear @ 00f7c3a4 ----
void CoordInteract::Clear()
{
  UnbindFromModel();
  // 原库经 +0x34 处 CCoord 的 vptr 第 1 槽(+4, 删除析构槽)调用释放函数, 槽对应函数未定名, 跳过该间接调用.
  if (gameSlotOf(*thAt<0x34, unsigned int>(this)) != 0) {
    // 跳过该间接调用.
  }
  *thAt<0x34, uint32_t>(this) = 0;
  *thAt<0x30, uint32_t>(this) = 4;
  return;
}

bool CoordInteract::OnLBtnDown(float, float)
{
  return (bool)0;
}

bool CoordInteract::OnLBtnUp(float, float)
{
  return (bool)0;
}

void CoordInteract::OnMouseMove(float arg0, float arg1)
{
  auto_00f7b230((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

void CoordInteract::BindToModel(_cg_ns_Ogre_Entity* arg0, char* arg1)
{
  auto_00f7c49c((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1));
}

void CoordInteract::BindToModelByAnchorId(_cg_ns_Ogre_Entity* arg0, int arg1)
{
  auto_00f7c3f4((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)));
}

// ---- SetCamera @ 00f7c370
void CoordInteract::SetCamera(Ogre::Camera* arg1)
{
  f0038_u32 = (uint32_t)(uintptr_t)arg1;
  return;
}

// ---- SetScene @ 00f7c36c
void CoordInteract::SetScene(Ogre::SimpleGameScene* arg1)
{
  f003c_u32 = (uint32_t)(uintptr_t)arg1;
  return;
}

/* UnbindFromModel @ 00f7c374 */
void CoordInteract::UnbindFromModel()
{
  if (gameSlotOf(*thAt<0x34, unsigned int>(this)) != 0) {
    reinterpret_cast<CCoord *>(gameSlotOf(*thAt<0x34, unsigned int>(this)))->CreateVertex();
    uintptr_t const coord = gameSlotOf(*thAt<0x34, unsigned int>(this));
    if (coord != 0) {
      uintptr_t const entity = gameSlotOf(*thAt<0x4c, unsigned int>(this));
      if (entity != 0) {
        reinterpret_cast<CCoord *>(coord)->UnbindFromModel(
            reinterpret_cast<_cg_ns_Ogre_Entity *>(entity));
        (*(void (**)(uintptr_t))(*(uintptr_t *)entity + thVSlot<0x4>()))(entity);
        *thAt<0x4c, uint32_t>(this) = 0;
      }
    }
  }
  return;
}

// ---- getCurTran @ 00f7c584
undefined4 CoordInteract::getCurTran()
{
  return (*(unsigned int *)((char *)thAt<0x30>(this)));
}

/* getPosition @ 00f7c244 */
Ogre::Vector3 CoordInteract::getPosition()
{
  return *thAt<0x8, Ogre::Vector3>(this);
}

/* getRotation @ 00f7c254 */
Ogre::Quaternion CoordInteract::getRotation()
{
  return *thAt<0x14, Ogre::Quaternion>(this);
}

Ogre::Vector3 CoordInteract::getScale()
{
  return Ogre::Vector3();
}

// ---- resetScale @ 00f7c564 ----
void CoordInteract::resetScale()
{
  if (gameSlotOf(*thAt<0x34, unsigned int>(this)) != 0) {
    reinterpret_cast<CCoord *>(gameSlotOf(*thAt<0x34, unsigned int>(this)))->resetScale();
  }
  return;
}

// ---- setCoordScale @ 00f7c348 ----
void CoordInteract::setCoordScale(Ogre::Vector3 arg1)
{
  if (gameSlotOf(*thAt<0x34, unsigned int>(this)) != 0) {
    reinterpret_cast<CCoord *>(gameSlotOf(*thAt<0x34, unsigned int>(this)))->setCoordScale(arg1);
  }
  return;
}

// ---- setCurrType @ 00f7c544 ----
void CoordInteract::setCurrType(COORD_TYPE arg1)
{
  if (gameSlotOf(*thAt<0x34, unsigned int>(this)) != 0) {
    reinterpret_cast<CCoord *>(gameSlotOf(*thAt<0x34, unsigned int>(this)))->CreateVertex();
    if (gameSlotOf(*thAt<0x34, unsigned int>(this)) != 0) {
      reinterpret_cast<CCoord *>(gameSlotOf(*thAt<0x34, unsigned int>(this)))->SetCurrType(arg1);
    }
  }
  return;
}

// ---- setPosition @ 00f7c2bc ----
void CoordInteract::setPosition(Ogre::Vector3 arg1)
{
  // 原库把 12 字节值参数按 param_2 指针逐字写入 +0x8..+0x10 的位置成员.
  *thAt<0x8, Ogre::Vector3>(this) = arg1;
  if (gameSlotOf(*thAt<0x34, unsigned int>(this)) != 0) {
    // 原库把同一位置透传给 CCoord (反编译体省略了透传实参).
    reinterpret_cast<CCoord *>(gameSlotOf(*thAt<0x34, unsigned int>(this)))->SetPosition(arg1);
    reinterpret_cast<CCoord *>(gameSlotOf(*thAt<0x34, unsigned int>(this)))->UpdateCoord(0.0f);
  }
  return;
}

void CoordInteract::setRotation(Ogre::Quaternion arg1)
{
  /* 原库把四元数写入 +0x14..+0x20, 再透传给 CCoord::SetRotation 并 UpdateCoord. */
  *thAt<0x14, Ogre::Quaternion>(this) = arg1;
  uintptr_t const coord = gameSlotOf(*thAt<0x34, unsigned int>(this));
  if (coord != 0) {
    reinterpret_cast<CCoord *>(coord)->SetRotation(arg1);
    reinterpret_cast<CCoord *>(coord)->UpdateCoord(0.0f);
  }
}

// ---- setScale @ 00f7c338
void CoordInteract::setScale(Ogre::Vector3 arg1)
{
  f0024_u32 = (*(uint32_t *)&arg1);
  f0028_u32 = (((uint32_t *)&arg1)[1]);
  f002c_u32 = (((uint32_t *)&arg1)[2]);
  return;
}

// ---- update @ 00f7c574 ----
void CoordInteract::update(float arg1)
{
  if (gameSlotOf(*thAt<0x34, unsigned int>(this)) != 0) {
    // 原库把实参原样转交 CCoord::UpdateCoord, 反编译体省略了透传实参.
    reinterpret_cast<CCoord *>(gameSlotOf(*thAt<0x34, unsigned int>(this)))->UpdateCoord(arg1);
  }
  return;
}

static_assert(sizeof(CoordInteract_layout32) == 80, "sizeof mismatch for CoordInteract");
static_assert(offsetof(CoordInteract_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(CoordInteract_layout32, _pad_0040) == 64, "offset mismatch");


static void auto_00f7c49c(int param_1, int *param_2, undefined4 param_3){
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00f78e9c();
  }
  if (*(int **)(param_1 + 0x4c) != param_2) {
    func_0x00f7c374(param_1);
    if (*(int *)(param_1 + 0x34) == 0) {
      *(int **)(param_1 + 0x4c) = param_2;
      if (param_2 == (int *)0x0) {
        return;
      }
    }
    else {
      if (param_2 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        return;
      }
      func_0x00f79910(*(int *)(param_1 + 0x34),param_2,param_3);
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      func_0x00f7c2bc(param_1,&uStack_28);
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_28 = 0;
      uStack_1c = 0x3f800000;
      func_0x00f7c2f0(param_1,0,0,0,0x3f800000);
      uStack_28 = 0x3f800000;
      uStack_24 = 0x3f800000;
      uStack_20 = 0x3f800000;
      func_0x00f7c338(param_1,&uStack_28);
      FUN_00f7bc68(*(undefined4 *)(param_1 + 0x34));
      *(int **)(param_1 + 0x4c) = param_2;
    }
    if (*(code **)(*param_2 + 8) == *(code **)(iRam00f7c540 + 0xf7c51e)) {
      func_0x01885cb0(param_2 + 1,1);
    }
    else {
      (**(code **)(*param_2 + 8))(param_2);
    }
  }
  return;
}





static void auto_00f7c3f4(int param_1, int *param_2, undefined4 param_3){
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00f78e9c();
  }
  if (*(int **)(param_1 + 0x4c) != param_2) {
    func_0x00f7c374(param_1);
    if (*(int *)(param_1 + 0x34) == 0) {
      *(int **)(param_1 + 0x4c) = param_2;
      if (param_2 == (int *)0x0) {
        return;
      }
    }
    else {
      if (param_2 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        return;
      }
      FUN_00f79834(*(int *)(param_1 + 0x34),param_2,param_3);
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      func_0x00f7c2bc(param_1,&uStack_28);
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_28 = 0;
      uStack_1c = 0x3f800000;
      func_0x00f7c2f0(param_1,0,0,0,0x3f800000);
      uStack_28 = 0x3f800000;
      uStack_24 = 0x3f800000;
      uStack_20 = 0x3f800000;
      func_0x00f7c338(param_1,&uStack_28);
      FUN_00f7bc68(*(undefined4 *)(param_1 + 0x34));
      *(int **)(param_1 + 0x4c) = param_2;
    }
    if (*(code **)(*param_2 + 8) == *(code **)(iRam00f7c498 + 0xf7c476)) {
      func_0x01885cb0(param_2 + 1,1);
    }
    else {
      (**(code **)(*param_2 + 8))(param_2);
    }
  }
  return;
}





/* WARNING: Type propagation algorithm not settling */

static undefined4 auto_00f7b230(int param_1, undefined4 param_2, undefined4 param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_78;
  undefined4 uStack_74;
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
  
  iVar11 = *(int *)(param_1 + 0x30);
  if (iVar11 == 4) {
    FUN_00f7b120(*(undefined4 *)(param_1 + 0x34));
    return 0;
  }
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0x3f800000;
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uStack_38 = *(undefined4 *)(param_1 + 0x14);
  uStack_34 = *(undefined4 *)(param_1 + 0x18);
  uStack_30 = *(undefined4 *)(param_1 + 0x1c);
  uStack_2c = *(undefined4 *)(param_1 + 0x20);
  uVar8 = *(undefined4 *)(param_1 + 0x24);
  uVar9 = *(undefined4 *)(param_1 + 0x28);
  uVar10 = *(undefined4 *)(param_1 + 0x2c);
  if (iVar11 == 1) {
    func_0x00e5aed0(&uStack_54,&uStack_38);
    uVar12 = *(undefined4 *)(param_1 + 0x34);
    uVar1 = func_0x01884ef8(param_2,*(undefined4 *)(param_1 + 0x44));
    uVar2 = func_0x01884ef8(param_3,*(undefined4 *)(param_1 + 0x48));
    uVar1 = func_0x00f7a684(uVar12,uVar1,uVar2);
    uStack_74 = func_0x01885140(uVar1,uStack_54);
    uStack_78 = func_0x01885140(uVar1,uStack_50);
    uVar1 = func_0x01885140(uVar1,uStack_4c);
    iVar11 = *(int *)(param_1 + 0x30);
  }
  else {
    uVar1 = 0;
    uStack_78 = 0;
    uStack_74 = 0;
  }
  if (iVar11 == 2) {
    func_0x00e5af6c(&uStack_54,&uStack_38);
    uVar12 = *(undefined4 *)(param_1 + 0x34);
    uVar1 = func_0x01884ef8(param_2,*(undefined4 *)(param_1 + 0x44));
    uVar2 = func_0x01884ef8(param_3,*(undefined4 *)(param_1 + 0x48));
    uVar1 = func_0x00f7a690(uVar12,uVar1,uVar2);
    uStack_74 = func_0x01885140(uVar1,uStack_54);
    uStack_78 = func_0x01885140(uVar1,uStack_50);
    uVar1 = func_0x01885140(uVar1,uStack_4c);
    iVar11 = *(int *)(param_1 + 0x30);
  }
  if (iVar11 == 3) {
    func_0x00e5b010(&uStack_54,&uStack_38);
    uVar12 = *(undefined4 *)(param_1 + 0x34);
    uVar1 = func_0x01884ef8(param_2,*(undefined4 *)(param_1 + 0x44));
    uVar2 = func_0x01884ef8(param_3,*(undefined4 *)(param_1 + 0x48));
    uVar1 = FUN_00f7a69c(uVar12,uVar1,uVar2);
    uStack_74 = func_0x01885140(uVar1,uStack_54);
    uStack_78 = func_0x01885140(uVar1,uStack_50);
    uVar1 = func_0x01885140(uVar1,uStack_4c);
    iVar11 = *(int *)(param_1 + 0x30);
  }
  if (iVar11 == 5) {
    func_0x00e5aed0(&uStack_60,&uStack_38);
    uVar12 = uStack_58;
    uVar2 = uStack_5c;
    uVar3 = func_0x01885140(uStack_60,uStack_60);
    uVar2 = func_0x01885140(uVar2,uVar2);
    uVar2 = func_0x01884efc(uVar3,uVar2);
    uVar12 = func_0x01885140(uVar12,uVar12);
    func_0x01884efc(uVar2,uVar12);
    uVar2 = func_0x00642544();
    iVar11 = func_0x01885520(uVar2,uRam00f7b7fc);
    if (iVar11 == 0) {
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
    }
    else {
      uVar2 = func_0x018852d8(0x3f800000,uVar2);
      uVar12 = func_0x01885140(uVar2,uStack_5c);
      uVar3 = func_0x01885140(uVar2,uStack_58);
      uStack_54 = func_0x01885140(uVar2,uStack_60);
      uStack_50 = uVar12;
      uStack_4c = uVar3;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = func_0x01884ef8(param_2,*(undefined4 *)(param_1 + 0x44));
    uVar12 = func_0x01884ef8(param_3,*(undefined4 *)(param_1 + 0x48));
    uVar2 = func_0x00f79b6c(uVar3,uVar2,uVar12,5);
    func_0x00e59954(&uStack_48,&uStack_54,uVar2);
    iVar11 = *(int *)(param_1 + 0x30);
  }
  if (iVar11 == 6) {
    func_0x00e5af6c(&uStack_60,&uStack_38);
    uVar12 = uStack_58;
    uVar2 = uStack_5c;
    uVar3 = func_0x01885140(uStack_60,uStack_60);
    uVar2 = func_0x01885140(uVar2,uVar2);
    uVar2 = func_0x01884efc(uVar3,uVar2);
    uVar12 = func_0x01885140(uVar12,uVar12);
    func_0x01884efc(uVar2,uVar12);
    uVar2 = func_0x00642544();
    iVar11 = func_0x01885520(uVar2,uRam00f7b7fc);
    if (iVar11 == 0) {
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
    }
    else {
      uVar2 = func_0x018852d8(0x3f800000,uVar2);
      uVar12 = func_0x01885140(uVar2,uStack_5c);
      uVar3 = func_0x01885140(uVar2,uStack_58);
      uStack_54 = func_0x01885140(uVar2,uStack_60);
      uStack_50 = uVar12;
      uStack_4c = uVar3;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = func_0x01884ef8(param_2,*(undefined4 *)(param_1 + 0x44));
    uVar12 = func_0x01884ef8(param_3,*(undefined4 *)(param_1 + 0x48));
    uVar2 = func_0x00f79b6c(uVar3,uVar2,uVar12,6);
    func_0x00e59954(&uStack_48,&uStack_54,uVar2);
    iVar11 = *(int *)(param_1 + 0x30);
  }
  if (iVar11 == 7) {
    func_0x00e5b010(&uStack_60,&uStack_38);
    uVar12 = uStack_58;
    uVar2 = uStack_5c;
    uVar3 = func_0x01885140(uStack_60,uStack_60);
    uVar2 = func_0x01885140(uVar2,uVar2);
    uVar2 = func_0x01884efc(uVar3,uVar2);
    uVar12 = func_0x01885140(uVar12,uVar12);
    func_0x01884efc(uVar2,uVar12);
    uVar2 = func_0x00642544();
    iVar11 = func_0x01885520(uVar2,uRam00f7b7fc);
    if (iVar11 == 0) {
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
    }
    else {
      uVar2 = func_0x018852d8(0x3f800000,uVar2);
      uVar12 = func_0x01885140(uVar2,uStack_5c);
      uVar3 = func_0x01885140(uVar2,uStack_58);
      uStack_54 = func_0x01885140(uVar2,uStack_60);
      uStack_50 = uVar12;
      uStack_4c = uVar3;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = func_0x01884ef8(param_2,*(undefined4 *)(param_1 + 0x44));
    uVar12 = func_0x01884ef8(param_3,*(undefined4 *)(param_1 + 0x48));
    uVar2 = func_0x00f79b6c(uVar3,uVar2,uVar12,7);
    func_0x00e59954(&uStack_48,&uStack_54,uVar2);
    iVar11 = *(int *)(param_1 + 0x30);
  }
  if (iVar11 == 8) {
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = func_0x01884ef8(param_2,*(undefined4 *)(param_1 + 0x44));
    uVar12 = func_0x01884ef8(param_3,*(undefined4 *)(param_1 + 0x48));
    uVar12 = func_0x00f79b6c(uVar3,uVar2,uVar12,8);
    if (*(char *)(param_1 + 0x40) == '\0') {
      iVar11 = *(int *)(param_1 + 0x30);
      uVar2 = 0;
    }
    else {
      iVar11 = *(int *)(param_1 + 0x30);
      uVar2 = uVar12;
    }
  }
  else {
    uVar2 = 0;
    uVar12 = 0;
  }
  uVar3 = uVar2;
  if (iVar11 == 9) {
    uVar13 = *(undefined4 *)(param_1 + 0x34);
    uVar3 = func_0x01884ef8(param_2,*(undefined4 *)(param_1 + 0x44));
    uVar4 = func_0x01884ef8(param_3,*(undefined4 *)(param_1 + 0x48));
    uVar3 = func_0x00f79b6c(uVar13,uVar3,uVar4,9);
    if (*(char *)(param_1 + 0x40) == '\0') {
      iVar11 = *(int *)(param_1 + 0x30);
    }
    else {
      iVar11 = *(int *)(param_1 + 0x30);
      uVar2 = uVar3;
      uVar12 = uVar3;
    }
  }
  if (iVar11 == 10) {
    uVar13 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = func_0x01884ef8(param_2,*(undefined4 *)(param_1 + 0x44));
    uVar4 = func_0x01884ef8(param_3,*(undefined4 *)(param_1 + 0x48));
    uVar2 = func_0x00f79b6c(uVar13,uVar2,uVar4,10);
    if (*(char *)(param_1 + 0x40) != '\0') {
      uVar3 = uVar2;
      uVar12 = uVar2;
    }
  }
  uVar12 = func_0x018852d8(uVar12,uRam00f7b440);
  uVar12 = func_0x00642574(uRam00f7b444,uVar12);
  uVar3 = func_0x018852d8(uVar3,uRam00f7b440);
  uVar3 = func_0x00642574(uRam00f7b444,uVar3);
  uVar2 = func_0x018852d8(uVar2,uRam00f7b440);
  uVar4 = func_0x00642574(uRam00f7b444,uVar2);
  iVar11 = func_0x0188550c(uVar8,uRam00f7b448);
  uVar2 = uRam00f7b448;
  if (iVar11 == 0) {
    iVar11 = func_0x0188550c(uVar9,uRam00f7b448);
    uVar8 = uRam00f7b448;
  }
  else {
    uVar2 = func_0x01885140(uVar8,uVar12);
    iVar11 = func_0x0188550c(uVar9,uRam00f7b448);
    uVar8 = uRam00f7b448;
  }
  uRam00f7b448 = uVar8;
  if (iVar11 == 0) {
    iVar11 = func_0x0188550c(uVar10,uVar8);
    uVar9 = uRam00f7b448;
  }
  else {
    uVar8 = func_0x01885140(uVar9,uVar3);
    iVar11 = func_0x0188550c(uVar10,uRam00f7b448);
    uVar9 = uRam00f7b448;
  }
  uRam00f7b448 = uVar9;
  if (iVar11 != 0) {
    uVar9 = func_0x01885140(uVar4,uVar10);
  }
  uVar5 = func_0x01884efc(uVar5,uStack_74);
  uVar6 = func_0x01884efc(uVar6,uStack_78);
  uVar7 = func_0x01884efc(uVar7,uVar1);
  func_0x00e597c0(&uStack_38,&uStack_48);
  *(undefined4 *)(param_1 + 8) = uVar5;
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  *(undefined4 *)(param_1 + 0x14) = uStack_38;
  *(undefined4 *)(param_1 + 0x10) = uVar7;
  *(undefined4 *)(param_1 + 0x18) = uStack_34;
  *(undefined4 *)(param_1 + 0x1c) = uStack_30;
  *(undefined4 *)(param_1 + 0x20) = uStack_2c;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = uVar8;
  *(undefined4 *)(param_1 + 0x2c) = uVar9;
  if (*(int *)(param_1 + 0x34) != 0) {
    uStack_54 = uVar5;
    uStack_50 = uVar6;
    uStack_4c = uVar7;
    FUN_00f79534(*(int *)(param_1 + 0x34),&uStack_54);
    FUN_00f79634(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x20));
    uStack_54 = *(undefined4 *)(param_1 + 0x24);
    uStack_50 = *(undefined4 *)(param_1 + 0x28);
    uStack_4c = *(undefined4 *)(param_1 + 0x2c);
    FUN_00f79724(*(undefined4 *)(param_1 + 0x34),&uStack_54);
  }
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  return 1;
}



