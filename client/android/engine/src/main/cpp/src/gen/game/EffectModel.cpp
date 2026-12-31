/* class: EffectModel */
#include "gen/game/EffectModel.h"
#include "gen/data/jsonxx_Object.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_Model.h"
#include "gen/render/Ogre_Entity.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a6630(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x00676918(...);
extern "C" int func_0x0067699c(...);
extern "C" int func_0x00676a20(...);
extern "C" int func_0x009a6474(...);
extern "C" int func_0x0163a798(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163e920(...);
extern "C" int func_0x0163eb10(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x018702cc(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x01884da0(...);
extern "C" int func_0x018858cc(...);
extern "C" int FUN_01639514(...);
static uintptr_t iRam009a6990 = 0;
static uintptr_t iRam009a6994 = 0;
static uintptr_t iRam009a6998 = 0;
static uintptr_t iRam009a699c = 0;
static uintptr_t iRam009a69a0 = 0;
static uintptr_t iRam009a69a4 = 0;
static uintptr_t iRam009a69a8 = 0;
static uintptr_t iRam009a69ac = 0;
static uintptr_t iRam009a69b0 = 0;
static uintptr_t iRam009a69b4 = 0;
static uintptr_t iRam009a69b8 = 0;
static uintptr_t iRam009a69bc = 0;
static uintptr_t iRam009a69c0 = 0;
static uintptr_t iRam009a69c4 = 0;
static uintptr_t iRam009a69c8 = 0;
static uintptr_t iRam009a69cc = 0;
static uintptr_t iRam009a69d0 = 0;
static uintptr_t iRam009a69d4 = 0;
static uintptr_t iRam009a69d8 = 0;
static uintptr_t iRam009a69dc = 0;
static uintptr_t iRam009a69e0 = 0;
static uintptr_t iRam009a6b0c = 0;

EffectModel::EffectModel()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

EffectModel::EffectModel(World*, char const*, WCoord const&, int)
{
}

EffectModel::EffectModel(World*, _cg_ns_Ogre_Entity*, WCoord const&, int)
{
}

EffectModel::EffectModel(World*, _cg_ns_Ogre_Model*, WCoord const&, int)
{
}

EffectModel::~EffectModel()
{
}

// ---- tick @ 009a5dac ----
void EffectModel::tick()
{
  // 原库把 +0x10 的播放帧计数自增, 记满 +0xc 的帧数后置 +0x4 的结束标记.
  if (0 < *thAt<0xc, int>(this)) {
    int iVar1 = *thAt<0x10, int>(this) + 1;
    *thAt<0x10, int>(this) = iVar1;
    if (*thAt<0xc, int>(this) <= iVar1) {
      *thAt<0x4, unsigned char>(this) = 1;
    }
  }
  return;
}

void EffectModel::update(float arg0)
{
  BaseEffect::update(arg0);
}

undefined4 EffectModel::addAvatarPartModel(int, int)
{
  return (undefined4)0;
}

void EffectModel::parseAvatarInfo(jsonxx::Object arg0)
{
  auto_009a6630((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void EffectModel::playAnim(int a1)
{
  /* 原库 0x009a6440: +0x08 的 Model 非空时调它的 playAnim(anim, 1.0f, 1.0f, -1),
     +0x24 的 Entity 非空时调它的 playAnim(anim, -1), 最后把 anim 记进 +0x20. */
  Ogre::Model *const model =
      reinterpret_cast<Ogre::Model *>(rbGetPtrSlot(*thAt<0x8, uint32_t>(this)));
  if (model != 0) {
    model->playAnim(a1, 1.0f, 1.0f, -1);
  }
  Ogre::Entity *const entity =
      reinterpret_cast<Ogre::Entity *>(rbGetPtrSlot(*thAt<0x24, uint32_t>(this)));
  if (entity != 0) {
    entity->playAnim(a1, -1);
  }
  *thAt<0x20, int>(this) = a1;
}

// ---- setScale @ 0x009a6414
void EffectModel::setScale(float a1)
{
  if (*thAt<0x8, uint32_t>(this)) {
    *(float *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x24) = a1;
    *(float *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x28) = a1;
    *(float *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x2C) = a1;
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x8, uint32_t>(this))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x8, uint32_t>(this))));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24)) {
    *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24)) + 0x24) = a1;
    *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24)) + 0x28) = a1;
    *(float *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24)) + 0x2C) = a1;
    uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24))));
  }
  return;
}

static_assert(sizeof(EffectModel_layout32) == 40, "sizeof mismatch for EffectModel");
static_assert(offsetof(EffectModel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EffectModel_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EffectModel_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(EffectModel_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EffectModel_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EffectModel_layout32, f0014_f32) == 20, "offset mismatch");
static_assert(offsetof(EffectModel_layout32, f0018_f32) == 24, "offset mismatch");
static_assert(offsetof(EffectModel_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EffectModel_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(EffectModel_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(EffectModel_layout32, _pad_0005) == 5, "offset mismatch");


static void auto_009a6630(undefined4 param_1, int param_2){
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  bool bVar13;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [24];
  int iStack_44;
  undefined1 auStack_40 [28];
  
  func_0x018722e4(&iStack_44,iRam009a6990 + 0x9a664c,&iStack_6c);
  iVar1 = func_0x00676918(param_2,&iStack_44);
  if (iVar1 == param_2 + 4) {
    bVar13 = false;
  }
  else {
    bVar13 = **(int **)(iVar1 + 0x14) == 4;
  }
  iVar1 = *(int *)(iRam009a6994 + 0x9a667e);
  iVar12 = iStack_44 + -0xc;
  if ((iVar12 != iVar1) && (iVar6 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iVar12,auStack_60);
  }
  if (bVar13) {
    func_0x018722e4(&iStack_44,iRam009a6998 + 0x9a66a6,&iStack_70);
    iVar12 = func_0x00676918(param_2,&iStack_44);
    if (param_2 + 4 == iVar12) {
      puVar11 = (undefined1 *)0x0;
    }
    else {
      puVar11 = (undefined1 *)(uintptr_t)(**(int **)(iVar12 + 0x14) == 4);
    }
    FUN_01639514(iRam009a699c + 0x9a66d0,0x170,iRam009a69a0 + 0x9a66d2,puVar11);
    iVar12 = func_0x0067699c(param_2,&iStack_44);
    piVar9 = *(int **)(iVar12 + 0x14);
    FUN_01639514(iRam009a69a4 + 0x9a66ec,0x1c4,iRam009a69a8 + 0x9a66f6,*piVar9 == 4);
    func_0x0163e920(&iStack_6c,piVar9[2]);
    iVar12 = iStack_44 + -0xc;
    if ((iVar12 != iVar1) && (iVar6 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar6 < 1)) {
      func_0x01871148(iVar12,auStack_60);
    }
    for (uVar10 = 0; uVar3 = func_0x0163a798(&iStack_6c), uVar10 < uVar3; uVar10 = uVar10 + 1) {
      uVar3 = func_0x0163a798(&iStack_6c);
      FUN_01639514(iRam009a69b8 + 0x9a6812,0x152,iRam009a69bc + 0x9a6816,uVar10 < uVar3);
      if ((uintptr_t)(iStack_68 - iStack_6c >> 2) <= uVar10) {
        func_0x018702cc(iRam009a6b0c + 0x9a6a9c,uVar10);
        do {
          func_0x0163c9dc(&iStack_6c);
          func_0x01841a40();
          func_0x0163c89c(&iStack_44);
          func_0x0163c89c(puVar11);
        } while( true );
      }
      piVar9 = *(int **)(uVar10 * 4 + iStack_6c);
      FUN_01639514(iRam009a69c0 + 0x9a6836,0x1ca,iRam009a69c4 + 0x9a6840,*piVar9 == 5);
      puVar11 = auStack_60;
      func_0x0163eb10(puVar11,piVar9[2]);
      func_0x018722e4(&iStack_44,iRam009a69c8 + 0x9a6856,&iStack_74);
      puVar4 = (undefined1 *)func_0x00676918(puVar11,&iStack_44);
      if (auStack_5c == puVar4) {
        bVar13 = false;
      }
      else {
        bVar13 = **(int **)(puVar4 + 0x14) == 5;
      }
      if (iStack_44 + -0xc != iVar1) {
        iVar6 = iStack_44 + -0xc;
        iVar12 = func_0x018858cc(iStack_44 + -4,0xffffffff);
        if (iVar12 < 1) {
          func_0x01871148(iVar6,&iStack_70);
        }
      }
      if (bVar13) {
        func_0x018722e4(&iStack_80,iRam009a69cc + 0x9a6894,&iStack_74);
        puVar4 = (undefined1 *)func_0x00676918(puVar11,&iStack_80);
        if (auStack_5c == puVar4) {
          bVar13 = false;
        }
        else {
          bVar13 = **(int **)(puVar4 + 0x14) == 5;
        }
        FUN_01639514(iRam009a69d0 + 0x9a68be,0x170,iRam009a69d4 + 0x9a68c0,bVar13);
        iVar12 = func_0x0067699c(puVar11,&iStack_80);
        piVar9 = *(int **)(iVar12 + 0x14);
        FUN_01639514(iRam009a69d8 + 0x9a68dc,0x1ca,iRam009a69dc + 0x9a68e6,*piVar9 == 5);
        func_0x0163eb10(&iStack_44,piVar9[2]);
        iVar12 = iStack_80 + -0xc;
        if ((iVar12 != iVar1) && (iVar6 = func_0x018858cc(iStack_80 + -4,0xffffffff), iVar6 < 1)) {
          func_0x01871148(iVar12,&iStack_70);
        }
        func_0x018722e4(&iStack_7c,iRam009a69e0 + 0x9a690c,&iStack_80);
        puVar4 = (undefined1 *)func_0x00676918(&iStack_44,&iStack_7c);
        if ((auStack_40 == puVar4) || (**(int **)(puVar4 + 0x14) != 0)) {
          bVar13 = false;
        }
        else {
          func_0x018722e4(&iStack_78,iRam009a69ac + 0x9a671a,&iStack_74);
          puVar4 = (undefined1 *)func_0x00676918(&iStack_44,&iStack_78);
          if (auStack_40 == puVar4) {
            bVar13 = false;
          }
          else {
            bVar13 = **(int **)(puVar4 + 0x14) == 0;
          }
          iVar12 = iStack_78 + -0xc;
          if ((iVar12 != iVar1) && (iVar6 = func_0x018858cc(iStack_78 + -4,0xffffffff), iVar6 < 1))
          {
            func_0x01871148(iVar12,&iStack_70);
          }
        }
        iVar12 = iStack_7c + -0xc;
        if ((iVar12 != iVar1) && (iVar6 = func_0x018858cc(iStack_7c + -4,0xffffffff), iVar6 < 1)) {
          func_0x01871148(iVar12,&iStack_70);
        }
        if (bVar13) {
          func_0x018722e4(&iStack_74,iRam009a69b0 + 0x9a676e,&iStack_78);
          puVar2 = (undefined4 *)func_0x00676a20(&iStack_44,&iStack_74);
          uVar7 = *puVar2;
          uVar8 = puVar2[1];
          iVar12 = iStack_74 + -0xc;
          if ((iVar12 != iVar1) && (iVar6 = func_0x018858cc(iStack_74 + -4,0xffffffff), iVar6 < 1))
          {
            func_0x01871148(iVar12,&iStack_70);
          }
          func_0x018722e4(&iStack_70,iRam009a69b4 + 0x9a67a0,&iStack_78);
          puVar2 = (undefined4 *)func_0x00676a20(&iStack_44,&iStack_70);
          iVar12 = func_0x01884da0(*puVar2,puVar2[1]);
          iVar6 = iStack_70 + -0xc;
          if ((iVar6 != iVar1) && (iVar5 = func_0x018858cc(iStack_70 + -4,0xffffffff), iVar5 < 1)) {
            func_0x01871148(iVar6,&iStack_74);
          }
          if (iVar12 != 2) {
            uVar7 = func_0x01884da0(uVar7,uVar8);
            func_0x009a6474(param_1,uVar7,iVar12);
          }
        }
        func_0x0163c89c(&iStack_44);
      }
      func_0x0163c89c(puVar11);
    }
    func_0x0163c9dc(&iStack_6c);
  }
  return;
}



