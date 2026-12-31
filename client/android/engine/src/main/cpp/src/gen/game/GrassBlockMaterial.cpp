/* class: GrassBlockMaterial */
#include "gen/game/GrassBlockMaterial.h"
#include "gen/game/RenderBlockMaterial.h"
#include "game/World.h"
#include "game/WCoord.h"
#include "game/gt13_globals.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00db6fc0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x006f78a4(...);
static uintptr_t iRam00db70c0 = 0;
static uintptr_t iRam00db70c4 = 0;
static uintptr_t iRam00db70c8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00db70cc(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x006c6ff4(...);
extern "C" int func_0x006f798c(...);
extern "C" int func_0x00d93b10(...);
extern "C" int func_0x00db6f14(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_006c83ac(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00db71c8 = 0;
static uintptr_t iRam00db71cc = 0;
static uintptr_t iRam00db71d0 = 0;

GrassBlockMaterial::GrassBlockMaterial()
{
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
  *(uint32_t *)((char *)this + 0xd4) = 0;
  *(uint32_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
}

GrassBlockMaterial::~GrassBlockMaterial()
{
}

void GrassBlockMaterial::init(int arg0)
{
  BlockMaterial::init(arg0);
}

// ---- getClassName @ 0x00db6960
int GrassBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"GrassBlockMaterial";
}

undefined4 GrassBlockMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  RenderBlockMaterial *const rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00ac_u32);

  *reinterpret_cast<uint32_t *>(desc) = 0;
  desc[4] = 0;
  if (rm->f0024_u32 == 0) {
    rm->gainResource(2);
  }
  return (undefined4)rm->f0024_u32;
}

// ---- getTickRandomly @ 00db696c
undefined4 GrassBlockMaterial::getTickRandomly()
{
  return 1;
}

void GrassBlockMaterial::blockTick(World*, WCoord const&)
{
}

void GrassBlockMaterial::onPlayRandEffect(World*, WCoord const&)
{
}

void GrassBlockMaterial::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer*)
{
  if (*thAt<8, int>(this) != 0x64) {
    return;
  }
  if (world->getCurMapID() <= 1) {
    return;
  }
  WCoord shifted;
  shifted.x = pos.x + g_DirectionCoord[12];
  shifted.y = pos.y + g_DirectionCoord[13];
  shifted.z = pos.z + g_DirectionCoord[14];
  if (world->getBlockID(reinterpret_cast<uintptr_t>(&shifted)) == 0x41a) {
    return;
  }
  world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0x77, 0, 3, false);
}

void GrassBlockMaterial::onNotify(World* world, WCoord const& pos, int)
{
  if (*thAt<8, int>(this) != 0x64) {
    return;
  }
  if (world->getCurMapID() <= 1) {
    return;
  }
  WCoord shifted;
  shifted.x = pos.x + g_DirectionCoord[12];
  shifted.y = pos.y + g_DirectionCoord[13];
  shifted.z = pos.z + g_DirectionCoord[14];
  if (world->getBlockID(reinterpret_cast<uintptr_t>(&shifted)) == 0x41a) {
    return;
  }
  world->setBlockAll(reinterpret_cast<uintptr_t>(&pos), 0x77, 0, 3, false);
}

uint GrassBlockMaterial::getFaceMtl(BiomeDef const*, DirectionType, int, BlockVector&)
{
  return (uint)0;
}

void GrassBlockMaterial::addGrassSideColor(char const* arg0, unsigned int arg1, Ogre::TextureData* arg2, Ogre::TextureData* arg3)
{
  auto_00db6fc0((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2), (undefined4)((uintptr_t)arg3));
}

void GrassBlockMaterial::addGrassTopColor(char const* arg0, unsigned int arg1, Ogre::TextureData* arg2)
{
  auto_00db70cc((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2));
}

// ---- newObject @ 0x006c55f4 ----
undefined4 GrassBlockMaterial::newObject()
{
  // 原库按固定尺寸 operator new 后调本类构造并写回虚表; 由 new 表达式统一完成.
  return (undefined4)(uintptr_t)new GrassBlockMaterial();
}

static_assert(sizeof(GrassBlockMaterial_layout32) == 224, "sizeof mismatch for GrassBlockMaterial");
static_assert(offsetof(GrassBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, _pad_002d) == 45, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, _pad_0032) == 50, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, _pad_0033) == 51, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, _pad_00b0) == 176, "offset mismatch");
static_assert(offsetof(GrassBlockMaterial_layout32, _pad_00c8) == 200, "offset mismatch");


static void auto_00db70cc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  uStack_134 = param_3;
  iVar1 = func_0x00db6f14(param_1 + 200,&uStack_134);
  if (param_1 + 0xcc == iVar1) {
    func_0x00642448(auStack_128,iRam00db71c8 + 0xdb7114,param_2,uStack_134);
    uStack_130 = FUN_00ea7038(auStack_128,0xffffffff);
    puVar3 = *(undefined4 **)(iRam00db71cc + 0xdb712c);
    iVar1 = func_0x006c6ff4(*puVar3,&uStack_130);
    if (iVar1 == 0) {
      func_0x00642448(auStack_128,iRam00db71d0 + 0xdb7166,param_2);
      uStack_12c = FUN_00ea7038(auStack_128,0xffffffff);
      iVar1 = func_0x01843798(0x40);
      func_0x006f798c(iVar1,uStack_134,param_4,&uStack_12c,0,0,
                      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c4));
      FUN_00ea7180(uStack_12c);
      FUN_006c83ac(*puVar3,&uStack_130,iVar1);
    }
    else {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    piVar2 = (int *)func_0x00d93b10(param_1 + 200,&uStack_134);
    *piVar2 = iVar1;
    FUN_00ea7180(uStack_130);
  }
  return;
}





static void auto_00db6fc0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  uStack_134 = param_3;
  iVar1 = func_0x00db6f14(param_1 + 0xb0,&uStack_134);
  if (param_1 + 0xb4 == iVar1) {
    func_0x00642448(auStack_128,iRam00db70c0 + 0xdb7008,param_2,uStack_134);
    uStack_130 = FUN_00ea7038(auStack_128,0xffffffff);
    puVar3 = *(undefined4 **)(iRam00db70c4 + 0xdb7020);
    iVar1 = func_0x006c6ff4(*puVar3,&uStack_130);
    if (iVar1 == 0) {
      func_0x00642448(auStack_128,iRam00db70c8 + 0xdb705a,param_2);
      uStack_12c = FUN_00ea7038(auStack_128,0xffffffff);
      iVar1 = func_0x01843798(0x44);
      func_0x006f78a4(iVar1,uStack_134,param_4,param_5,&uStack_12c,0,0,
                      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c4));
      FUN_00ea7180(uStack_12c);
      FUN_006c83ac(*puVar3,&uStack_130,iVar1);
    }
    else {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    piVar2 = (int *)func_0x00d93b10(param_1 + 0xb0,&uStack_134);
    *piVar2 = iVar1;
    FUN_00ea7180(uStack_130);
  }
  return;
}



