/* class: BlockMesh */
#include "gen/game/BlockMesh.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_007849c4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00a37e58(...);
extern "C" int func_0x00e74488(...);
extern "C" int func_0x00e74ca8(...);
extern "C" int func_0x00e74ce4(...);
extern "C" int func_0x00e7d370(...);
extern "C" int func_0x00e7e8f4(...);
extern "C" int func_0x00e80410(...);
extern "C" int func_0x00e82c00(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00784b40 = 0;
static uintptr_t iRam00784b44 = 0;

BlockMesh::BlockMesh()
{
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint32_t *)((char *)this + 0x140) = 0;
  *(uint32_t *)((char *)this + 0x144) = 0;
  *(uint32_t *)((char *)this + 0x148) = 0;
  *(uint32_t *)((char *)this + 0x14c) = 0;
  *(uint32_t *)((char *)this + 0x150) = 0;
  *(uint32_t *)((char *)this + 0x154) = 0;
  *(uint8_t *)((char *)this + 0x158) = 0;
  *(uint32_t *)((char *)this + 0x15c) = 0;
}

BlockMesh::~BlockMesh()
{
}

void BlockMesh::updateWorldCache()
{
  MovableObject::updateWorldCache();
}

void BlockMesh::render(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_007849c4((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}

// ---- getModelType @ 0078443c
undefined4 BlockMesh::getModelType()
{
  return 0;
}

undefined4 BlockMesh::checkMaterial()
{
  return (undefined4)0;
}

// ---- setCenter @ 00784e9c
void BlockMesh::setCenter(Ogre::Vector3 const& arg1)
{
  f0140_u32 = (*(uint32_t *)&arg1);
  f0144_u32 = (((uint32_t *)&arg1)[1]);
  f0148_u32 = (((uint32_t *)&arg1)[2]);
  return;
}

undefined4 BlockMesh::setLightDir(Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- setReplaceTex @ 00784eb0
void BlockMesh::setReplaceTex(Ogre::Texture* arg1)
{
  f015c_u32 = (uint32_t)(uintptr_t)arg1;
  return;
}

void BlockMesh_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void BlockMesh_subvt1::_vt1()
{
  return;
}

void BlockMesh_subvt1::_vt2()
{
  return;
}

void BlockMesh_subvt1::_vt3()
{
  return;
}

void BlockMesh_subvt1::_vt4()
{
  return;
}

static_assert(sizeof(BlockMesh_layout32) == 352, "sizeof mismatch for BlockMesh");
static_assert(sizeof(void*) == 8 ? sizeof(BlockMesh) == 360 : sizeof(BlockMesh) == 352,
              "sizeof mismatch for BlockMesh (a64/v7)");
static_assert(offsetof(BlockMesh_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f0158_u8) == 344, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, _pad_007c) == 124, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, _pad_00fa) == 250, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, _pad_0110) == 272, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, _pad_0112) == 274, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, _pad_0138) == 312, "offset mismatch");
static_assert(offsetof(BlockMesh_layout32, _pad_0159) == 345, "offset mismatch");


static void auto_007849c4(int param_1, undefined4 param_2, undefined4 param_3){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = *(int *)(param_1 + 0x13c);
  if ((iVar3 != 0) && (iVar6 = *(int *)(iVar3 + 0x114), *(int *)(iVar3 + 0x118) - iVar6 >> 2 != 0))
  {
    uVar7 = 0;
    do {
      iVar3 = *(int *)(uVar7 * 4 + iVar6);
      iVar6 = *(int *)(iVar3 + 0x2c);
      if (((iVar6 != 0) && (*(int *)(iVar3 + 0x24) != 0)) && (*(int *)(iVar3 + 0x28) != 0)) {
        uStack_38 = *(undefined4 *)(param_1 + 0x128);
        uStack_34 = *(undefined4 *)(param_1 + 300);
        uStack_30 = *(undefined4 *)(param_1 + 0x130);
        uStack_2c = *(undefined4 *)(param_1 + 0x134);
        uStack_3c = FUN_00ea7038(iRam00784b44 + 0x784af0,0xffffffff);
        func_0x00e74ca8(iVar6,&uStack_3c,&uStack_38);
        FUN_00ea7180(uStack_3c);
        if (*(int *)(param_1 + 0x15c) == 0) {
          iVar2 = 0;
        }
        else {
          uVar1 = func_0x00e7e8f4(1);
          iVar2 = func_0x00e74488(iVar6,uVar1);
          func_0x00e74ce4(iVar6,uVar1,*(undefined4 *)(param_1 + 0x15c),0);
        }
        uVar4 = *(undefined4 *)(param_1 + 0x104);
        uVar1 = func_0x00e82c00(*(undefined4 *)(iVar3 + 0x24));
        iVar5 = *(int *)(iVar3 + 0x28);
        func_0x00a37e58(*(undefined4 *)(iVar5 + 0x20),3,4,iVar5,uVar1,*(undefined4 *)(iVar3 + 0x24),
                        iVar5,4);
        iVar5 = func_0x00e7d370(param_2,uVar4,param_3,iVar6);
        if (iVar5 == 0) {
          return;
        }
        if (*(int *)(iVar3 + 0x24) != 0) {
          *(undefined4 *)(iVar5 + 0x14) = 0;
          func_0x00e80410(iVar5,param_2,param_1,param_3,0);
          if (iVar2 != 0) {
            uStack_3c = FUN_00ea7038(iRam00784b40 + 0x784a8c,0xffffffff);
            func_0x00e74ce4(iVar6,&uStack_3c,iVar2,0);
            FUN_00ea7180(uStack_3c);
          }
        }
      }
      uVar7 = uVar7 + 1;
      iVar6 = *(int *)(*(int *)(param_1 + 0x13c) + 0x114);
    } while (uVar7 < (uintptr_t)(*(int *)(*(int *)(param_1 + 0x13c) + 0x118) - iVar6 >> 2));
  }
  return;
}



