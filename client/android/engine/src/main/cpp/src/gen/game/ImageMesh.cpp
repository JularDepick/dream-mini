/* class: ImageMesh */
#include "gen/game/ImageMesh.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00b03660(int *param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e5644c(...);
extern "C" int func_0x00e7d370(...);
extern "C" int func_0x00e7d3a0(...);
extern "C" int func_0x00e7d3b0(...);
extern "C" int func_0x00e7f3ac(...);
extern "C" int func_0x00e82f90(...);
extern "C" int func_0x00e82fc0(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x0188508c(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
static uintptr_t iRam00b03884 = 0;
static uintptr_t iRam00b03890 = 0;
static uintptr_t uRam00b03888 = 0;
static uintptr_t uRam00b0388c = 0;

ImageMesh::ImageMesh()
{
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint32_t *)((char *)this + 0x140) = 0;
  *(uint32_t *)((char *)this + 0x144) = 0;
}

ImageMesh::~ImageMesh()
{
}

// ---- update @ 00b03470
void ImageMesh::update(unsigned int arg1)
{
  if (((-(1)) < ((int32_t)f0140_u32)))
  {
    f0140_u32 = (arg1 + ((int32_t)f0140_u32));
  }
  return;
}

void ImageMesh::updateWorldCache()
{
  MovableObject::updateWorldCache();
}

void ImageMesh::render(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_00b03660((int *)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

// ---- setOverlay @ 00b0346c
void ImageMesh::setOverlay(int arg1)
{
  return;
  return;
}

// ---- getModelType @ 00b03468
undefined4 ImageMesh::getModelType()
{
  return 1;
}

void ImageMesh_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void ImageMesh_subvt1::_vt1()
{
  return;
}

void ImageMesh_subvt1::_vt2()
{
  return;
}

void ImageMesh_subvt1::_vt3()
{
  return;
}

void ImageMesh_subvt1::_vt4()
{
  return;
}

static_assert(sizeof(ImageMesh_layout32) == 328, "sizeof mismatch for ImageMesh");
static_assert(sizeof(void*) == 8 ? sizeof(ImageMesh) == 336 : sizeof(ImageMesh) == 328,
              "sizeof mismatch for ImageMesh (a64/v7)");
static_assert(offsetof(ImageMesh_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f004e_u8) == 78, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_000f) == 15, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_003f) == 63, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_0045) == 69, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_0046) == 70, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_004f) == 79, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_0078) == 120, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_00c4) == 196, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_00fa) == 250, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_0110) == 272, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_0112) == 274, "offset mismatch");
static_assert(offsetof(ImageMesh_layout32, _pad_0138) == 312, "offset mismatch");


static void auto_00b03660(int *param_1, int param_2, int param_3){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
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
  
  if ((param_2 != 0) && (param_1[0x51] != 0)) {
    if ((char)param_1[0x30] != '\0') {
      (**(code **)(*param_1 + 0x48))();
    }
    func_0x00e5644c(&uStack_a8,param_1 + 0xf);
    iVar1 = func_0x00e7d3a0(param_2,6,0);
    if ((iVar1 != 0) && (iVar2 = func_0x00e7d3b0(param_2,iRam00b03884 + 0xb036b8,4,0), iVar2 != 0))
    {
      puVar3 = (undefined4 *)func_0x00e82f90();
      puVar4 = (undefined2 *)func_0x00e82fc0(iVar1);
      uStack_bc = 1;
      uStack_b8 = 1;
      uStack_b4 = 1;
      uStack_c0 = 1;
      iVar10 = param_1[0x51];
      piVar5 = *(int **)(iVar10 + 8);
      if (piVar5 == (int *)0x0) {
        uStack_d0 = 0x3f800000;
        uStack_d4 = 0x3f800000;
      }
      else {
        (**(code **)(*piVar5 + 0x20))(piVar5,auStack_c4);
        uStack_d4 = func_0x0188508c(uStack_c0);
        uStack_d0 = func_0x0188508c(uStack_bc);
        iVar10 = param_1[0x51];
      }
      uVar6 = func_0x01885094(*(undefined4 *)(iVar10 + 0xc));
      uVar7 = func_0x018852d8(uVar6,uStack_d4);
      uVar6 = func_0x01885094(*(undefined4 *)(iVar10 + 0x10));
      uVar8 = func_0x018852d8(uVar6,uStack_d0);
      uVar6 = uRam00b03888;
      *(undefined1 *)(puVar3 + 3) = 0xff;
      *(undefined1 *)((intptr_t)puVar3 + 0xd) = 0xff;
      *puVar3 = uVar6;
      puVar3[1] = uVar6;
      puVar3[2] = 0;
      *(undefined1 *)((intptr_t)puVar3 + 0xe) = 0xff;
      *(undefined1 *)((intptr_t)puVar3 + 0xf) = 0xff;
      uVar6 = func_0x01885094(*(undefined4 *)(param_1[0x51] + 0x18));
      uVar6 = func_0x018852d8(uVar6,uStack_d0);
      uVar6 = func_0x01884efc(uVar8,uVar6);
      uVar9 = func_0x01884efc(uVar7,0);
      puVar3[4] = uVar9;
      puVar3[5] = uVar6;
      puVar3[6] = uRam00b03888;
      uVar6 = uRam00b0388c;
      puVar3[7] = uRam00b0388c;
      puVar3[8] = 0;
      *(undefined1 *)(puVar3 + 9) = 0xff;
      *(undefined1 *)((intptr_t)puVar3 + 0x25) = 0xff;
      *(undefined1 *)((intptr_t)puVar3 + 0x26) = 0xff;
      *(undefined1 *)((intptr_t)puVar3 + 0x27) = 0xff;
      puVar3[0xc] = uVar6;
      puVar3[0xd] = uVar6;
      puVar3[10] = uVar7;
      puVar3[0xb] = uVar8;
      puVar3[0xe] = 0;
      *(undefined1 *)(puVar3 + 0xf) = 0xff;
      *(undefined1 *)((intptr_t)puVar3 + 0x3d) = 0xff;
      *(undefined1 *)((intptr_t)puVar3 + 0x3e) = 0xff;
      *(undefined1 *)((intptr_t)puVar3 + 0x3f) = 0xff;
      uVar9 = func_0x01885094(*(undefined4 *)(param_1[0x51] + 0x14));
      uVar9 = func_0x018852d8(uVar9,uStack_d4);
      uVar9 = func_0x01884efc(uVar7,uVar9);
      puVar3[0x10] = uVar9;
      uVar9 = func_0x01884efc(uVar8,0);
      puVar3[0x12] = uVar6;
      uVar6 = uRam00b03888;
      puVar3[0x11] = uVar9;
      puVar3[0x13] = uVar6;
      puVar3[0x14] = 0;
      *(undefined1 *)(puVar3 + 0x15) = 0xff;
      *(undefined1 *)((intptr_t)puVar3 + 0x55) = 0xff;
      *(undefined1 *)((intptr_t)puVar3 + 0x56) = 0xff;
      *(undefined1 *)((intptr_t)puVar3 + 0x57) = 0xff;
      iVar10 = param_1[0x51];
      uVar6 = func_0x01885094(*(undefined4 *)(iVar10 + 0x18));
      uVar6 = func_0x018852d8(uVar6,uStack_d0);
      uVar6 = func_0x01884efc(uVar8,uVar6);
      uVar8 = func_0x01885094(*(undefined4 *)(iVar10 + 0x14));
      uVar8 = func_0x018852d8(uVar8,uStack_d4);
      uVar7 = func_0x01884efc(uVar7,uVar8);
      puVar3[0x17] = uVar6;
      puVar3[0x16] = uVar7;
      *puVar4 = 0;
      puVar4[1] = 1;
      puVar4[3] = 0;
      puVar4[2] = 2;
      puVar4[4] = 2;
      puVar4[5] = 3;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 4;
      iVar1 = func_0x00e7d370(param_2,param_1[0x41],param_3,param_1[0x4f],
                              *(undefined4 *)(iRam00b03890 + 0xb03864),iVar2,iVar1,4,2);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x14) = uStack_70;
        func_0x00e56404(&uStack_68);
        uVar6 = func_0x01885140(uStack_a8,*(undefined4 *)(param_3 + 0x3d8));
        uVar7 = func_0x01885140(uStack_a4,*(undefined4 *)(param_3 + 1000));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_a0,*(undefined4 *)(param_3 + 0x3f8));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_9c,*(undefined4 *)(param_3 + 0x408));
        uStack_68 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_a8,*(undefined4 *)(param_3 + 0x3dc));
        uVar7 = func_0x01885140(uStack_a4,*(undefined4 *)(param_3 + 0x3ec));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_a0,*(undefined4 *)(param_3 + 0x3fc));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_9c,*(undefined4 *)(param_3 + 0x40c));
        uStack_64 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_a8,*(undefined4 *)(param_3 + 0x3e0));
        uVar7 = func_0x01885140(uStack_a4,*(undefined4 *)(param_3 + 0x3f0));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_a0,*(undefined4 *)(param_3 + 0x400));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_9c,*(undefined4 *)(param_3 + 0x410));
        uStack_60 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_a8,*(undefined4 *)(param_3 + 0x3e4));
        uVar7 = func_0x01885140(uStack_a4,*(undefined4 *)(param_3 + 0x3f4));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_a0,*(undefined4 *)(param_3 + 0x404));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_9c,*(undefined4 *)(param_3 + 0x414));
        uStack_5c = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_98,*(undefined4 *)(param_3 + 0x3d8));
        uVar7 = func_0x01885140(uStack_94,*(undefined4 *)(param_3 + 1000));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_90,*(undefined4 *)(param_3 + 0x3f8));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_8c,*(undefined4 *)(param_3 + 0x408));
        uStack_58 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_98,*(undefined4 *)(param_3 + 0x3dc));
        uVar7 = func_0x01885140(uStack_94,*(undefined4 *)(param_3 + 0x3ec));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_90,*(undefined4 *)(param_3 + 0x3fc));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_8c,*(undefined4 *)(param_3 + 0x40c));
        uStack_54 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_98,*(undefined4 *)(param_3 + 0x3e0));
        uVar7 = func_0x01885140(uStack_94,*(undefined4 *)(param_3 + 0x3f0));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_90,*(undefined4 *)(param_3 + 0x400));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_8c,*(undefined4 *)(param_3 + 0x410));
        uStack_50 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_98,*(undefined4 *)(param_3 + 0x3e4));
        uVar7 = func_0x01885140(uStack_94,*(undefined4 *)(param_3 + 0x3f4));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_90,*(undefined4 *)(param_3 + 0x404));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_8c,*(undefined4 *)(param_3 + 0x414));
        uStack_4c = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_88,*(undefined4 *)(param_3 + 0x3d8));
        uVar7 = func_0x01885140(uStack_84,*(undefined4 *)(param_3 + 1000));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_80,*(undefined4 *)(param_3 + 0x3f8));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_7c,*(undefined4 *)(param_3 + 0x408));
        uStack_48 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_88,*(undefined4 *)(param_3 + 0x3dc));
        uVar7 = func_0x01885140(uStack_84,*(undefined4 *)(param_3 + 0x3ec));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_80,*(undefined4 *)(param_3 + 0x3fc));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_7c,*(undefined4 *)(param_3 + 0x40c));
        uStack_44 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_88,*(undefined4 *)(param_3 + 0x3e0));
        uVar7 = func_0x01885140(uStack_84,*(undefined4 *)(param_3 + 0x3f0));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_80,*(undefined4 *)(param_3 + 0x400));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_7c,*(undefined4 *)(param_3 + 0x410));
        uStack_40 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_88,*(undefined4 *)(param_3 + 0x3e4));
        uVar7 = func_0x01885140(uStack_84,*(undefined4 *)(param_3 + 0x3f4));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_80,*(undefined4 *)(param_3 + 0x404));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_7c,*(undefined4 *)(param_3 + 0x414));
        uStack_3c = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_78,*(undefined4 *)(param_3 + 0x3d8));
        uVar7 = func_0x01885140(uStack_74,*(undefined4 *)(param_3 + 1000));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_70,*(undefined4 *)(param_3 + 0x3f8));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_6c,*(undefined4 *)(param_3 + 0x408));
        uStack_38 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_78,*(undefined4 *)(param_3 + 0x3dc));
        uVar7 = func_0x01885140(uStack_74,*(undefined4 *)(param_3 + 0x3ec));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_70,*(undefined4 *)(param_3 + 0x3fc));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_6c,*(undefined4 *)(param_3 + 0x40c));
        uStack_34 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_78,*(undefined4 *)(param_3 + 0x3e0));
        uVar7 = func_0x01885140(uStack_74,*(undefined4 *)(param_3 + 0x3f0));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_70,*(undefined4 *)(param_3 + 0x400));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_6c,*(undefined4 *)(param_3 + 0x410));
        uStack_30 = func_0x01884efc(uVar6,uVar7);
        uVar6 = func_0x01885140(uStack_78,*(undefined4 *)(param_3 + 0x3e4));
        uVar7 = func_0x01885140(uStack_74,*(undefined4 *)(param_3 + 0x3f4));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_70,*(undefined4 *)(param_3 + 0x404));
        uVar6 = func_0x01884efc(uVar6,uVar7);
        uVar7 = func_0x01885140(uStack_6c,*(undefined4 *)(param_3 + 0x414));
        uStack_2c = func_0x01884efc(uVar6,uVar7);
        func_0x00e7f3ac(iVar1,2,&uStack_68,7,1);
      }
    }
  }
  return;
}



