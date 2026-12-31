/* class: ItemIconMgr */
#include "gen/game/ItemIconMgr.h"
#include "gen/game/_rebuild32.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a6cf9c(int param_1 = 0);
extern "C" int func_0x00971364(...);
extern "C" int func_0x009ad500(...);
extern "C" int func_0x00a6caa4(...);
extern "C" int func_0x00a6cee4(...);
extern "C" int func_0x00add6ac(...);
extern "C" int func_0x00afd720(...);
extern "C" int func_0x00e8d618(...);
extern "C" int func_0x00ef11f0(...);
static uintptr_t iRam00a6d1b0 = 0;
static uintptr_t iRam00a6d1b4 = 0;
static uintptr_t iRam00a6d1b8 = 0;
static uintptr_t iRam00a6d1bc = 0;
static uintptr_t iRam00a6d1c0 = 0;
static uintptr_t iRam00a6d1c4 = 0;
static uintptr_t iRam00a6d1c8 = 0;
static uintptr_t iRam00a6d1cc = 0;
static uintptr_t iRam00a6d1d0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a6c760(int param_1 = 0);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01884338(...);

ItemIconMgr::ItemIconMgr()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
}

ItemIconMgr::~ItemIconMgr()
{
}

undefined4 ItemIconMgr::addIconByPath(int, char const*)
{
  return (undefined4)0;
}

undefined4 ItemIconMgr::addIconByTex(int, Ogre::Texture*, int, int, int, int, Ogre::ColorQuad)
{
  return (undefined4)0;
}

undefined4 ItemIconMgr::buildImageMeshData(IconDesc&)
{
  return (undefined4)0;
}

void ItemIconMgr::clear()
{
  auto_00a6c760((int)((uintptr_t)this));
}

// ---- findItemIconDesc @ 00a6c898
int ItemIconMgr::findItemIconDesc(int key)
{
  /* 桶数组基址在 f0004_ptr 槽内, 桶元素与链节点 next 均为 32 位令牌. */
  uint32_t rem = (uint32_t)key % (uint32_t)f0008_u32;
  const uint32_t *bucketArr = (const uint32_t *)rbGetPtrSlot(f0004_ptr);
  int32_t *piVar1 = rbPtrCast<int32_t>(bucketArr[rem]);
  for (;;)
  {
    if (piVar1 == 0)
    {
      return 0;
    }
    if (*piVar1 == key)
    {
      break;
    }
    piVar1 = rbPtrCast<int32_t>((uint32_t)(uintptr_t)piVar1[3]);
  }
  return (int)piVar1[2];
}

undefined4 ItemIconMgr::getIconTexture(int iconId, _cg_tmpl_Ogre_TRect_int& rect, Ogre::ColorQuad& color)
{
  int desc = getItemIconDesc(iconId, 0);
  if (desc == 0) {
    return 0;
  }
  unsigned int d = (unsigned int)desc;
  undefined4 left = *(undefined4 *)(d + 0xc);
  undefined4 top = *(undefined4 *)(d + 0x10);
  undefined4 width = *(undefined4 *)(d + 0x14);
  undefined4 height = *(undefined4 *)(d + 0x18);
  undefined4 *r = (undefined4 *)&rect;
  r[0] = left;
  r[1] = top;
  r[2] = left + width;
  r[3] = top + height;
  *(undefined4 *)&color = *(undefined4 *)(d + 4);
  return *(undefined4 *)(d + 8);
}

// ---- getImageMeshData @ 00a6d1fc ----
undefined4 * ItemIconMgr::getImageMeshData(int arg1)
{
  /* 原库把实参与 false 交给 getItemIconDesc, 返回值不被后续指令使用. */
  getItemIconDesc(arg1, false);
  return (undefined4 *)0;
}

int ItemIconMgr::getItemIcon(int)
{
  return (int)0;
}

int ItemIconMgr::getItemIconDesc(int, bool)
{
  return (int)0;
}

undefined4 * ItemIconMgr::insertIconDesc(int, IconDesc const*)
{
  return 0;
}

void ItemIconMgr::update(unsigned int arg0)
{
  auto_00a6cf9c((int)((uintptr_t)this));
}

static_assert(sizeof(ItemIconMgr_layout32) == 24, "sizeof mismatch for ItemIconMgr");
static_assert(offsetof(ItemIconMgr_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(ItemIconMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ItemIconMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ItemIconMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ItemIconMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ItemIconMgr_layout32, _pad_0000) == 0, "offset mismatch");


static void auto_00a6c760(int param_1){
  int extraout_r1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x10) = 2000;
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar2 = *(int **)(param_1 + 4);
  iVar4 = *piVar2;
  if (*piVar2 == 0) {
    if (*(int *)(param_1 + 8) != 1) {
      iVar1 = 1;
      do {
        piVar2 = piVar2 + 1;
        iVar4 = *piVar2;
        if (*piVar2 != 0) goto code_r0x00a6c794;
        iVar1 = iVar1 + 1;
      } while (iVar1 != *(int *)(param_1 + 8));
    }
  }
  else {
code_r0x00a6c794:
    while( true ) {
      while( true ) {
        iVar1 = *(int *)(iVar4 + 8);
        if (*(int **)(iVar1 + 0x1c) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + 0x1c) + 4))();
        }
        if (*(int **)(iVar1 + 0x20) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + 0x20) + 4))();
        }
        if (*(int **)(iVar1 + 8) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + 8) + 4))();
        }
        iVar3 = *(int *)(iVar1 + 0x2c) + -1;
        *(int *)(iVar1 + 0x2c) = iVar3;
        if (iVar3 == 0) {
          func_0x018414b4(iVar1);
        }
        func_0x01884338(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(param_1 + 8));
        piVar2 = (int *)(*(int *)(param_1 + 4) + extraout_r1 * 4);
        iVar3 = *(int *)(iVar4 + 0xc);
        iVar1 = *piVar2;
        if (iVar4 == iVar1) {
          *piVar2 = iVar3;
        }
        else {
          while (iVar4 != *(int *)(iVar1 + 0xc)) {
            iVar1 = *(int *)(iVar1 + 0xc);
          }
          *(int *)(iVar1 + 0xc) = iVar3;
        }
        func_0x018414b4(iVar4);
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        if (iVar3 == 0) break;
        iVar4 = iVar3;
      }
      iVar1 = extraout_r1 + 1;
      if (iVar1 == *(int *)(param_1 + 8)) break;
      piVar2 = (int *)(*(int *)(param_1 + 4) + extraout_r1 * 4 + 4);
      while (iVar4 = *piVar2, iVar4 == 0) {
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
        if (iVar1 == *(int *)(param_1 + 8)) {
          return;
        }
      }
    }
  }
  return;
}





static void auto_00a6cf9c(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  
  iVar2 = iRam00a6d1b8;
  iVar5 = iRam00a6d1b0 + 0xa6cfa4;
  iVar8 = 10;
  uVar9 = *(uint *)(**(int **)(iVar5 + iRam00a6d1b4) + 400);
  do {
    iVar1 = *(int *)(param_1 + 0x14) + 1;
    if (iVar2 < iVar1) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      iVar1 = 0;
    }
    else {
      *(int *)(param_1 + 0x14) = iVar1;
    }
    func_0x01884338(iVar1,*(undefined4 *)(param_1 + 8));
    for (piVar6 = *(int **)(extraout_r1 * 4 + *(int *)(param_1 + 4)); piVar6 != (int *)0x0;
        piVar6 = (int *)piVar6[3]) {
      if (*piVar6 == iVar1) {
        iVar1 = piVar6[2];
        if (((*(int *)(iVar1 + 0x28) + 2000U < uVar9) &&
            (piVar6 = *(int **)(iVar1 + 0x1c), piVar6 != (int *)0x0)) &&
           (*(int *)(iVar1 + 0x20) != 0)) {
          pcVar4 = *(code **)(iVar5 + iRam00a6d1bc);
          if (*(code **)(*piVar6 + 0xc) == pcVar4) {
            iVar3 = piVar6[1];
          }
          else {
            iVar3 = (**(code **)(*piVar6 + 0xc))();
          }
          if (iVar3 == 1) {
            pcVar7 = *(code **)(**(int **)(iVar1 + 0x20) + 0xc);
            if (pcVar7 == pcVar4) {
              iVar3 = (*(int **)(iVar1 + 0x20))[1];
            }
            else {
              iVar3 = (*pcVar7)();
            }
            if (iVar3 == 1) {
              (**(code **)(**(int **)(iVar1 + 0x1c) + 4))();
              *(undefined4 *)(iVar1 + 0x1c) = 0;
              (**(code **)(**(int **)(iVar1 + 0x20) + 4))();
              *(undefined4 *)(iVar1 + 0x20) = 0;
            }
          }
        }
        iVar1 = *(int *)(iVar1 + 8);
        if (((iVar1 != 0) &&
            (iVar3 = func_0x00e8d618(iVar1,*(undefined4 *)(iVar5 + iRam00a6d1c0)), iVar3 != 0)) &&
           (iVar3 = func_0x00ef11f0(iVar1), iVar3 != 0)) {
          piVar6 = (int *)func_0x00ef11f0(iVar1);
          iVar1 = (**(code **)(*piVar6 + 0x40))();
          if (iVar1 != 0) {
            func_0x00a6caa4(param_1,*(undefined4 *)(param_1 + 0x14),1);
            if (**(int **)(iVar5 + iRam00a6d1c4) != 0) {
              func_0x009ad500();
            }
            if (**(int **)(iVar5 + iRam00a6d1c8) != 0) {
              func_0x00971364();
            }
            func_0x00a6cee4(param_1,*(undefined4 *)(param_1 + 0x14));
            func_0x00afd720(**(undefined4 **)(iVar5 + iRam00a6d1cc),0xffffffff);
          }
        }
        break;
      }
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar8 = 0x14;
  iVar2 = func_0x00add6ac(**(undefined4 **)(iVar5 + iRam00a6d1d0));
  do {
    iVar1 = *(int *)(param_1 + 0x10) + 1;
    if (iVar1 < iVar2) {
      *(int *)(param_1 + 0x10) = iVar1;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 2000;
      iVar1 = 2000;
    }
    func_0x01884338(iVar1,*(undefined4 *)(param_1 + 8));
    for (piVar6 = *(int **)(extraout_r1_00 * 4 + *(int *)(param_1 + 4)); piVar6 != (int *)0x0;
        piVar6 = (int *)piVar6[3]) {
      if (iVar1 == *piVar6) {
        iVar1 = piVar6[2];
        if (((*(int *)(iVar1 + 0x28) + 2000U < uVar9) &&
            (piVar6 = *(int **)(iVar1 + 0x1c), piVar6 != (int *)0x0)) &&
           (*(int *)(iVar1 + 0x20) != 0)) {
          pcVar4 = *(code **)(iVar5 + iRam00a6d1bc);
          if (*(code **)(*piVar6 + 0xc) == pcVar4) {
            iVar3 = piVar6[1];
          }
          else {
            iVar3 = (**(code **)(*piVar6 + 0xc))();
          }
          if (iVar3 == 1) {
            pcVar7 = *(code **)(**(int **)(iVar1 + 0x20) + 0xc);
            if (pcVar7 == pcVar4) {
              iVar3 = (*(int **)(iVar1 + 0x20))[1];
            }
            else {
              iVar3 = (*pcVar7)();
            }
            if (iVar3 == 1) {
              (**(code **)(**(int **)(iVar1 + 0x1c) + 4))();
              *(undefined4 *)(iVar1 + 0x1c) = 0;
              (**(code **)(**(int **)(iVar1 + 0x20) + 4))();
              *(undefined4 *)(iVar1 + 0x20) = 0;
            }
          }
        }
        break;
      }
    }
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      return;
    }
  } while( true );
}



