/* class: BlockMaterialMgr */
#include "gen/game/BlockMaterialMgr.h"
#include <cstdio>
#include <new>
#include "gen/th_abi.h"
#include "gen/game/RandomColorMaterial.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BlockMaterial.h"
#include "gen/gnustl_abi.h"
#include "game/DefManager.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/physics/BlockMaterialMgrBGLoadTask.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006c6ac8(int param_1 = 0);
extern "C" int func_0x006c6aa4(...);
extern "C" int func_0x00a37a00(...);
extern "C" int func_0x00efa0f0(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam006c6bac = 0;
static uintptr_t iRam006c6bb0 = 0;
static uintptr_t uRam006c6bb4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_006ca134(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, uint param_4 = 0, int param_5 = 0);
extern "C" int func_0x006c6608(...);
extern "C" int func_0x006c8414(...);
extern "C" int func_0x00a379c4(...);
extern "C" int func_0x00a37a0c(...);
extern "C" int func_0x00a37c94(...);
static uintptr_t iRam006ca268 = 0;
extern "C" intptr_t stub_func_0x006c80e8(...);
extern "C" intptr_t stub_func_0x006c6d74(...);
extern "C" intptr_t stub_func_0x00a37b08(...);
extern "C" intptr_t stub_func_0x00ea7180(...);
extern "C" intptr_t stub_func_0x00a379c4(...);

extern "C" undefined4 *g_DefManager_singleton;

BlockMaterialMgr::BlockMaterialMgr()
{
  Ogre::Singleton<BlockMaterialMgr>::ms_Singleton = this;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x138) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint32_t *)((char *)this + 0x150) = 0;
  *(uint32_t *)((char *)this + 0x154) = 0;
  *(uint32_t *)((char *)this + 0x158) = 0;
  *(uint32_t *)((char *)this + 0x160) = 0;
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x168) = 0;
  *(uint32_t *)((char *)this + 0x16c) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
  *(uint32_t *)((char *)this + 0x178) = 0;
  *(uint32_t *)((char *)this + 0x17c) = 0;
  *(uint32_t *)((char *)this + 0x180) = 0;
  *(uint32_t *)((char *)this + 0x184) = 0;
  *(uint32_t *)((char *)this + 0x188) = 0;
}

BlockMaterialMgr::~BlockMaterialMgr()
{
  if (Ogre::Singleton<BlockMaterialMgr>::ms_Singleton == this) {
    Ogre::Singleton<BlockMaterialMgr>::ms_Singleton = 0;
  }
}

void BlockMaterialMgr::addRenderMaterial(Ogre::FixedString const &key, RenderBlockMaterial *mat)
{
  if (mat != 0) {
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(mat) + 4) += 1;
  }
  uint32_t keyValue = *reinterpret_cast<uint32_t const *>(&key);
  char *self = reinterpret_cast<char *>(this);
  uintptr_t parent = reinterpret_cast<uintptr_t>(self + 0x108);
  uint32_t nodeValue = *(uint32_t *)(self + 0x10c);
  while (nodeValue != 0) {
    uintptr_t node = static_cast<uintptr_t>(nodeValue);
    parent = node;
    if (keyValue <= *(uint32_t *)(node + 0x10)) {
      nodeValue = *(uint32_t *)(node + 8);
    } else {
      nodeValue = *(uint32_t *)(node + 0xc);
    }
  }
  uint8_t stackBuf[8] = {0};
  uintptr_t inserted = static_cast<uintptr_t>(
      stub_func_0x006c80e8(self + 0x104, parent, 0, &keyValue, stackBuf));
  if (inserted != 0) {
    *reinterpret_cast<uintptr_t *>(inserted + 0x14) = reinterpret_cast<uintptr_t>(mat);
  }
}

void BlockMaterialMgr::clearOnEndGame()
{
  auto_006c6ac8((int)((uintptr_t)this));
}

int * BlockMaterialMgr::colorTexture(Ogre::TextureData*, Ogre::ColorQuad const&)
{
  return 0;
}

int * BlockMaterialMgr::copyTexture(Ogre::TextureData*)
{
  return 0;
}

// ---- createRandomRenderMaterial @ 006ca37c
int * BlockMaterialMgr::createRandomRenderMaterial(char const *name, char const *matName, GameMod *mod, int arg4, unsigned int color, int arg6)
{
  // 原库先把名字驻留进 FixedString 池, 再按 0x50 字节构造随机色材质对象, 最后释放驻留节点(原库释放是空函数).
  // 实参到构造参数的位次: (色号, arg4, arg6, 名字, 材质名, 绘制类型 1, 0, 游戏模组).
  Ogre::FixedString fixed(Ogre::FixedString::insert(name, -1));
  RandomColorMaterial *material = new RandomColorMaterial(color, arg4, arg6, fixed, matName, (BlockDrawType)1, 0, mod);
  Ogre::FixedString::release(const_cast<char *>(fixed.c_str()));
  return (int *)material;
}

void BlockMaterialMgr::createRandomRenderTexture(Ogre::TextureData* arg0, int arg1, unsigned int arg2, int arg3)
{
  auto_006ca134((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

int BlockMaterialMgr::createRenderMaterial(char const*, GameMod*, int, BlockDrawType, int, char const*)
{
  return (int)0;
}

void BlockMaterialMgr::createRenderMaterialStages(RenderBlockMaterial** arg1, int arg2, GameMod* arg3, char const* arg4, BlockDrawType arg5, int arg6)
{
  if (arg2 <= 0) return;
  RenderBlockMaterial *last = 0;
  for (int i = 0; i < arg2; i++) {
    char name[260];
    std::sprintf(name, "%s_s%d", arg4, i);
    RenderBlockMaterial *mat = reinterpret_cast<RenderBlockMaterial *>(
        (uintptr_t)createRenderMaterial(name, arg3, i == 0 ? 1 : 0, arg5, arg6, 0));
    arg1[i] = mat;
    if (mat == 0) {
      arg1[i] = last;
      mat = last;
      if (last != 0) {
        *(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(last) + 4)) += 1;
      }
    }
    last = mat;
  }
  return;
}

void BlockMaterialMgr::gcRenderMaterials()
{
  /* 原库遍历 +0x110 起的侵入式链表(到 +0x108 结束), 对每个节点 +0x14 的非空材质调 gcResource(false).
     节点经 0x00a37a00 递增(next 指针). */
  char *const base = reinterpret_cast<char *>(this);
  char *node = *reinterpret_cast<char **>(base + 0x110);
  char *const end = base + 0x108;
  while (node != end) {
    RenderBlockMaterial *const mat =
        *reinterpret_cast<RenderBlockMaterial **>(node + 0x14);
    if (mat != 0) {
      mat->gcResource(false);
    }
    node = *reinterpret_cast<char **>(node);
  }
  return;
}

// ---- genBlockIcon @ 006c5f9c
undefined4 BlockMaterialMgr::genBlockIcon()
{
  return 1;
}

undefined4 BlockMaterialMgr::genGeomTemplate(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord&, _cg_tmpl_std_vector_unsigned_int_std_allocator_unsigned_int&, Ogre::FixedString const&)
{
  return (undefined4)1;
}

int BlockMaterialMgr::genOneBlockIconTex(int)
{
  return (int)0;
}

int BlockMaterialMgr::genOneItemIconTex(int)
{
  return (int)0;
}

undefined4 BlockMaterialMgr::genRandomHSB()
{
  return (undefined4)1;
}

undefined4 BlockMaterialMgr::getEntity(char const*)
{
  return (undefined4)0;
}

undefined4 BlockMaterialMgr::getGeomTemplate(Ogre::FixedString const&)
{
  return (undefined4)0;
}

// ---- getInitStepCount @ 006c5818
undefined4 BlockMaterialMgr::getInitStepCount()
{
  return 5;
}

int BlockMaterialMgr::getMaterial(int)
{
  return (int)0;
}

undefined4 BlockMaterialMgr::getModel(char const*, char const*, int)
{
  return (undefined4)0;
}

undefined4 BlockMaterialMgr::getRenderMaterial(Ogre::FixedString const&)
{
  return (undefined4)0;
}



// ---- getShareMaterial @ 0x006c64f0 ----
undefined4 BlockMaterialMgr::getShareMaterial(int arg1)
{
  return *(undefined4 *)(arg1 * 4 + ((int32_t)f014c_ptr));
}

undefined4 BlockMaterialMgr::initOneBlockMaterial(BlockDef const*, int)
{
  return (undefined4)5;
}

undefined4 BlockMaterialMgr::initStep(int)
{
  return (undefined4)0;
}

extern "C" void bmLoadTaskAdd(Ogre::BGTask *) __asm__("_ZN4Ogre12BGThreadTask7addTaskEPNS_6BGTaskE");

undefined4 BlockMaterialMgr::loadGeom()
{
  BlockMaterialMgrBGLoadTask *const task = new BlockMaterialMgrBGLoadTask();
  bmLoadTaskAdd(task);
  return (undefined4)0;
}

int BlockMaterialMgr::loadGeomFile()
{
  return (int)0;
}

int BlockMaterialMgr::loadGeomFile(char const*)
{
  return (int)0;
}

undefined4 BlockMaterialMgr::loadGeomFromJson(jsonxx::Object&, GameMod*)
{
  return (undefined4)0;
}

// ---- loadItemIcons @ 006c5a44
undefined4 BlockMaterialMgr::loadItemIcons()
{
  return 1;
}

undefined4 BlockMaterialMgr::loadMaterialFile()
{
  return (undefined4)0;
}

int BlockMaterialMgr::loadModelData(char const*, char const*, int)
{
  return (int)0;
}

undefined4 BlockMaterialMgr::loadTextureAtlasFile()
{
  return (undefined4)0;
}

int BlockMaterialMgr::newBlockMaterial(char const*)
{
  return (int)0;
}

int * BlockMaterialMgr::randomTexture(Ogre::TextureData*, int, int, int, int, int, int, int)
{
  return 0;
}

undefined4 BlockMaterialMgr::refreshCustomBlock()
{
  /* 原库遍历 +0x134 起的指针向量, 对每个非空元素经虚表槽 0x11c 调一次;
     每轮重读起始指针, 以容纳回调中对向量的改动. */
  uintptr_t begin = f0134_u32;
  if (((f0138_u32 - begin) >> 2) != 0) {
    uint32_t i = 0;
    do {
      uintptr_t obj = *reinterpret_cast<const uintptr_t *>(begin + i * 4);
      if (obj != 0) {
        reinterpret_cast<void (*)(void *)>(
            *reinterpret_cast<const uintptr_t *>(*reinterpret_cast<const uintptr_t *>(obj) + 0x11c))(
            reinterpret_cast<void *>(obj));
      }
      begin = f0134_u32;
      i++;
    } while (i < ((f0138_u32 - begin) >> 2));
  }
  return (undefined4)0;
}

undefined4 BlockMaterialMgr::removeGenGeomTemplate(Ogre::FixedString const &key)
{
  char *self = reinterpret_cast<char *>(this);
  uintptr_t it = static_cast<uintptr_t>(stub_func_0x006c6d74(self + 0x11c, &key));
  if (it != reinterpret_cast<uintptr_t>(self + 0x120)) {
    uint32_t value = *reinterpret_cast<uint32_t *>(it + 0x10);
    stub_func_0x00a37b08(it, self + 0x120);
    stub_func_0x00ea7180(value);
    stub_func_0x00a379c4(it);
    *reinterpret_cast<int32_t *>(self + 0x130) += -1;
  }
  return 0;
}

void // ---- resetBlockSettingAtt @ 0x006c5b70 ----
BlockMaterialMgr::resetBlockSettingAtt()
{
  uintptr_t base = (uintptr_t)(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x134));
  uintptr_t const end = (uintptr_t)(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x138));
  while (base != end) {
    uintptr_t const p = (uintptr_t)(*(uint32_t *)base);
    if (p) {
      *(uint32_t *)(p + 0xa0) = 0xffffffffu;
    }
    base += 4;
  }
}

void BlockMaterialMgr::saveBlockSettingAtt(_cg_tmpl_std_vector_int_std_allocator_int& outVec)
{
  /* 原库遍历 +0x134/+0x138 的材质指针向量, 对每个 f00a0 非负的材质,
     把 f0008 + (f00a0 << 18) 打包压入输出 int 向量. */
  gnustl_abi::Vec &out = *reinterpret_cast<gnustl_abi::Vec *>(&outVec);
  uint32_t base = f0134_u32;
  uint32_t const count = (f0138_u32 - base) >> 2;
  for (uint32_t i = 0; i < count; i++) {
    BlockMaterial *const mat = *reinterpret_cast<BlockMaterial **>(base + i * 4);
    if (mat == 0) continue;
    int const setting = (int)mat->f00a0_u32;
    if (setting < 0) continue;
    uint32_t const packed = mat->f0008_u32 + ((uint32_t)setting << 18);
    uint32_t const at = gnustl_abi::vec_push_slot(out, 4);
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(at)) = packed;
  }
  return;
}

void BlockMaterialMgr::tickCS()
{
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  int const maxId = defs != 0 ? static_cast<int>(defs->getMaxBlockID()) : -1;
  for (int i = 0; i != maxId + 1; i++) {
    BlockMaterial *const mat = *reinterpret_cast<BlockMaterial **>(
        static_cast<uintptr_t>(f0134_u32) + static_cast<uintptr_t>(i) * 4);
    if (mat != 0) mat->tickCS();
  }
  return;
}

void BlockMaterialMgr::update(unsigned int arg1)
{
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  int const maxId = defs != 0 ? static_cast<int>(defs->getMaxBlockID()) : -1;
  for (int i = 0; i != maxId + 1; i++) {
    BlockMaterial *const mat = *reinterpret_cast<BlockMaterial **>(
        static_cast<uintptr_t>(f0134_u32) + static_cast<uintptr_t>(i) * 4);
    if (mat != 0) mat->update(arg1);
  }
  gcRenderMaterials();
  return;
}

unsigned char BlockMaterialMgr::m_LeafUseCube = 0;

unsigned int BlockMaterialMgr::m_arrayRangeHSB = 0;

static_assert(sizeof(BlockMaterialMgr_layout32) == 396, "sizeof mismatch for BlockMaterialMgr");
static_assert(offsetof(BlockMaterialMgr_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0140_ptr) == 320, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0144_ptr) == 324, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0148_ptr) == 328, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f014c_ptr) == 332, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, _pad_0104) == 260, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, _pad_011c) == 284, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, _pad_015c) == 348, "offset mismatch");
static_assert(offsetof(BlockMaterialMgr_layout32, _pad_0174) == 372, "offset mismatch");


static undefined4 auto_006ca134(int param_1, int param_2, undefined4 param_3, uint param_4, int param_5){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar7 = param_1 + param_5 * 0x18 + 0x158;
  iVar5 = *(int *)(iVar7 + 0xc);
  iVar8 = iVar7 + 8;
  if (iVar5 != 0) {
    iVar3 = iVar8;
    iVar9 = iVar5;
    do {
      while (iVar4 = iVar9, param_4 <= *(uint *)(iVar4 + 0x10)) {
        iVar3 = iVar4;
        iVar9 = *(int *)(iVar4 + 8);
        if (*(int *)(iVar4 + 8) == 0) goto code_r0x006ca188;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = iVar3;
      iVar9 = *piVar1;
    } while (*piVar1 != 0);
code_r0x006ca188:
    if ((iVar8 != iVar4) && (*(uint *)(iVar4 + 0x10) <= param_4)) {
      iVar3 = iVar8;
      do {
        while (iVar9 = iVar5, param_4 <= *(uint *)(iVar9 + 0x10)) {
          iVar5 = *(int *)(iVar9 + 8);
          iVar3 = iVar9;
          if (*(int *)(iVar9 + 8) == 0) goto code_r0x006ca1aa;
        }
        piVar1 = (int *)(iVar9 + 0xc);
        iVar5 = *piVar1;
        iVar9 = iVar3;
      } while (*piVar1 != 0);
code_r0x006ca1aa:
      if ((iVar8 == iVar9) || (param_4 < *(uint *)(iVar9 + 0x10))) {
        iVar5 = func_0x00a37a0c(0x18);
        *(undefined4 *)(iVar5 + 0x14) = 0;
        *(uint *)(iVar5 + 0x10) = param_4;
        func_0x006c8414(&iStack_30,iVar7 + 4,iVar9,iVar5 + 0x10);
        if (iStack_2c == 0) {
          func_0x00a379c4(iVar5);
          iVar9 = iStack_30;
        }
        else {
          if ((iStack_30 == 0) && (iVar8 != iStack_2c)) {
            bVar10 = param_4 < *(uint *)(iStack_2c + 0x10);
          }
          else {
            bVar10 = true;
          }
          func_0x00a37c94(bVar10,iVar5,iStack_2c,iVar8);
          iVar7 = param_1 + param_5 * 0x18;
          *(int *)(iVar7 + 0x170) = *(int *)(iVar7 + 0x170) + 1;
          iVar9 = iVar5;
        }
      }
      iVar5 = *(int *)(iVar9 + 0x14);
      goto code_r0x006ca1b6;
    }
  }
  iVar5 = (param_5 + 1) * 5 + -1;
code_r0x006ca1b6:
  puVar6 = (undefined4 *)(iVar5 * 0x18 + *(int *)(iRam006ca268 + 0x6ca1c4));
  uVar2 = func_0x006c6608(param_1,param_2,param_3,*puVar6,puVar6[1],puVar6[2],puVar6[3],puVar6[4],
                          puVar6[5]);
  return uVar2;
}





static void auto_006c6ac8(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_1 + 0x108;
  for (iVar3 = *(int *)(param_1 + 0x110); iVar3 != iVar5; iVar3 = func_0x00a37a00(iVar3)) {
    piVar1 = *(int **)(iVar3 + 0x14);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar3 = *(int *)(param_1 + 0x10c);
  while (iVar3 != 0) {
    func_0x006c6aa4(param_1 + 0x104,*(undefined4 *)(iVar3 + 0xc));
    iVar2 = *(int *)(iVar3 + 8);
    FUN_00ea7180(*(undefined4 *)(iVar3 + 0x10));
    func_0x00a379c4(iVar3);
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x110) = iVar5;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(int *)(param_1 + 0x114) = iVar5;
  *(undefined4 *)(param_1 + 0x118) = 0;
  iVar3 = *(int *)(param_1 + 0x134);
  uVar4 = 0;
  if (*(int *)(param_1 + 0x138) - iVar3 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar3 + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        *(undefined4 *)(*(int *)(param_1 + 0x134) + uVar4 * 4) = 0;
      }
      iVar3 = *(int *)(param_1 + 0x134);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uintptr_t)(*(int *)(param_1 + 0x138) - iVar3 >> 2));
  }
  if (**(int **)(iRam006c6bac + 0x6c6b8a) != 0) {
    func_0x00efa0f0(**(int **)(iRam006c6bac + 0x6c6b8a),1);
  }
  *(undefined4 *)(**(int **)(iRam006c6bb0 + 0x6c6b9e) + 0x54) = uRam006c6bb4;
  return;
}



