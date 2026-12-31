/* class: EcosysFunctor */
#include "gen/game/EcosysFunctor.h"
#include "gen/game/_rebuild32.h"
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
static void auto_00e0a558(int param_1 = 0);
extern "C" int func_0x008104c4(...);
extern "C" int func_0x00812490(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00ad1af0(...);
extern "C" int func_0x00e0a484(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00e0a70c = 0;
static uintptr_t iRam00e0a710 = 0;
static uintptr_t iRam00e0a714 = 0;
static uintptr_t iRam00e0a718 = 0;
static uintptr_t iRam00e0a71c = 0;
static uintptr_t iRam00e0a720 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e08fd8(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int *param_4 = 0, int param_5 = 0, int param_6 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e08f1c(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int *param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x01884338(...);

EcosysFunctor::EcosysFunctor()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint8_t *)((char *)this + 0x53) = 0;
  *(uint8_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x94) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
  *(uint8_t *)((char *)this + 0x149) = 0;
  *(uint8_t *)((char *)this + 0x14a) = 0;
  *(uint8_t *)((char *)this + 0x14b) = 0;
  *(uint8_t *)((char *)this + 0x14d) = 0;
  *(uint8_t *)((char *)this + 0x14e) = 0;
  *(uint8_t *)((char *)this + 0x14f) = 0;
  *(uint8_t *)((char *)this + 0x151) = 0;
  *(uint8_t *)((char *)this + 0x152) = 0;
  *(uint8_t *)((char *)this + 0x153) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
}

EcosysFunctor::EcosysFunctor(Ecosystem*, BiomeDef const*)
{
}

EcosysFunctor::~EcosysFunctor()
{
}

// ---- canGenerateOre @ 0x00e090ac ----
bool EcosysFunctor::canGenerateOre(int a1)
{
  return (5 < **(uint32_t **)((char *)this + thOffset<4>() + 0x174) - 0x21u) || ((uint32_t)a1 == 0x1be);
}

void EcosysFunctor::doFunction()
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- doFunction @ 00e0a460 ----
void EcosysFunctor::doFunction(WorldProxy *arg1, ChunkRandGen *arg2, int arg3, int arg4)
{
  /* 原库先把四个实参暂存到 +0xa8..+0xb4, 调无参重载, 之后再把前两个槽清零. */
  f00a8_ptr = (unsigned int)(uintptr_t)arg1;
  f00ac_u32 = (unsigned int)(uintptr_t)arg2;
  f00b0_u32 = (unsigned int)arg3;
  f00b4_u32 = (unsigned int)arg4;
  doFunction();
  f00a8_ptr = 0;
  f00ac_u32 = 0;
  return;
}

void EcosysFunctor::genStandardOre1(_cg_ns_EcosysFunctor_MinableGen& arg0, int arg1, EcosysUnit* arg2, int arg3, int arg4)
{
  auto_00e08f1c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int *)((uintptr_t)arg2), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

void EcosysFunctor::genStandardOre2(_cg_ns_EcosysFunctor_MinableGen& arg0, int arg1, EcosysUnit* arg2, int arg3, int arg4)
{
  auto_00e08fd8((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int *)((uintptr_t)arg2), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

// ---- generateOres @ 00e090d0
void EcosysFunctor::generateOres(int type)
{
  /* 矿石生成表记录步长 24 字节, 首槽是 EcosysUnit 指针令牌, 经侧表还原后解引用. */
  uintptr_t begin = rbGetPtrSlot(f00d0_u32);
  uintptr_t end = rbGetPtrSlot(f00d4_ptr);
  uint32_t uCount = (uint32_t)((end - begin) >> 3) / 3;
  uint32_t uVar3 = 0;
  if (uCount == 0)
  {
    return;
  }
  do
  {
    int32_t *piVar2 = (int32_t *)(begin + uVar3 * 0x18);
    bool hit = (piVar2[1] == type);
    if (hit)
    {
      int32_t *unit = rbPtrCast<int32_t>((uint32_t)piVar2[0]);
      hit = this->canGenerateOre(*(int32_t *)((char *)unit + 0x8));
    }
    if (hit)
    {
      _cg_ns_EcosysFunctor_MinableGen &gen = *reinterpret_cast<_cg_ns_EcosysFunctor_MinableGen *>(piVar2);
      EcosysUnit *unitArg = rbPtrCast<EcosysUnit>((uint32_t)piVar2[0]);
      if (piVar2[5] == 0)
      {
        this->genStandardOre1(gen, piVar2[4], unitArg, piVar2[2], piVar2[3]);
      }
      else
      {
        this->genStandardOre2(gen, piVar2[4], unitArg, piVar2[2], piVar2[3]);
      }
    }
    begin = rbGetPtrSlot(f00d0_u32);
    uVar3 = uVar3 + 1;
  } while (uVar3 < (uint32_t)(((end - begin) >> 3) / 3));
}

void EcosysFunctor::initOreGens()
{
  auto_00e0a558((int)((uintptr_t)this));
}

static_assert(sizeof(EcosysFunctor_layout32) == 376, "sizeof mismatch for EcosysFunctor");
static_assert(offsetof(EcosysFunctor_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0053_u8) == 83, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0054_u8) == 84, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00b8_ptr) == 184, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00bc_ptr) == 188, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00c4_ptr) == 196, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00c8_ptr) == 200, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00d4_ptr) == 212, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f00d8_ptr) == 216, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f012c_ptr) == 300, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0130_ptr) == 304, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0134_ptr) == 308, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0138_ptr) == 312, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f013c_ptr) == 316, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0140_ptr) == 320, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0144_ptr) == 324, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0149_u8) == 329, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f014a_u8) == 330, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f014b_u8) == 331, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f014d_u8) == 333, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f014e_u8) == 334, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f014f_u8) == 335, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0151_u8) == 337, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0152_u8) == 338, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0153_u8) == 339, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0154_ptr) == 340, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0158_ptr) == 344, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f015c_ptr) == 348, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0160_ptr) == 352, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0164_ptr) == 356, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0168_ptr) == 360, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f016c_ptr) == 364, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, f0174_ptr) == 372, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_0037) == 55, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_003b) == 59, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_003f) == 63, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_0047) == 71, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_004b) == 75, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_0052) == 82, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_0055) == 85, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_00dc) == 220, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_00ec) == 236, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_00fc) == 252, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_011c) == 284, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_0148) == 328, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_014c) == 332, "offset mismatch");
static_assert(offsetof(EcosysFunctor_layout32, _pad_0150) == 336, "offset mismatch");


static void auto_00e08f1c(int param_1, undefined4 param_2, int param_3, int *param_4, int param_5, int param_6){
  int extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iVar4 = 0;
  if (0 < param_3) {
    do {
      iVar2 = *(int *)(param_1 + 0xac);
      iVar1 = *(int *)(param_1 + 0xb0);
      func_0x009d3668(iVar2);
      iVar3 = *(int *)(param_1 + 0xac);
      iStack_34 = (*(uint *)(iVar2 + 2) & 0xf) + iVar1;
      func_0x009d3668(iVar3);
      func_0x01884338(*(undefined4 *)(iVar3 + 2),param_6 - param_5);
      iVar2 = *(int *)(param_1 + 0xac);
      iVar1 = *(int *)(param_1 + 0xb4);
      iStack_30 = extraout_r1 + param_5;
      func_0x009d3668(iVar2);
      iStack_2c = (*(uint *)(iVar2 + 2) & 0xf) + iVar1;
      (**(code **)(*param_4 + 8))
                (param_4,*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),&iStack_34)
      ;
      iVar4 = iVar4 + 1;
    } while (iVar4 != param_3);
  }
  return;
}





static void auto_00e08fd8(int param_1, undefined4 param_2, int param_3, int *param_4, int param_5, int param_6){
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iVar4 = 0;
  if (0 < param_3) {
    do {
      iVar2 = *(int *)(param_1 + 0xac);
      iVar1 = *(int *)(param_1 + 0xb0);
      func_0x009d3668(iVar2);
      iVar3 = *(int *)(param_1 + 0xac);
      iStack_34 = (*(uint *)(iVar2 + 2) & 0xf) + iVar1;
      func_0x009d3668(iVar3);
      func_0x01884338(*(undefined4 *)(iVar3 + 2),param_6);
      iVar1 = *(int *)(param_1 + 0xac);
      func_0x009d3668(iVar1);
      func_0x01884338(*(undefined4 *)(iVar1 + 2),param_6);
      iVar2 = *(int *)(param_1 + 0xac);
      iVar1 = *(int *)(param_1 + 0xb4);
      iStack_30 = extraout_r1_00 + extraout_r1 + (param_5 - param_6);
      func_0x009d3668(iVar2);
      iStack_2c = (*(uint *)(iVar2 + 2) & 0xf) + iVar1;
      (**(code **)(*param_4 + 8))
                (param_4,*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),&iStack_34)
      ;
      iVar4 = iVar4 + 1;
    } while (iVar4 != param_3);
  }
  return;
}





static void auto_00e0a558(int param_1){
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *extraout_r1;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  int *piStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  
  iVar7 = iRam00e0a70c + 0xe0a560;
  puVar8 = *(undefined4 **)(iVar7 + iRam00e0a710);
  iVar2 = func_0x00812490(*puVar8);
  if ((iVar2 < 1) ||
     ((*(int *)(**(int **)(iVar7 + iRam00e0a714) + 0x50) == iRam00e0a718 &&
      (*(int *)(**(int **)(iVar7 + iRam00e0a714) + 0x54) == 0)))) {
    uVar17 = func_0x00ad1af0(**(undefined4 **)(iVar7 + iRam00e0a71c));
    puVar6 = (undefined1 *)((ulonglong)uVar17 >> 0x20);
    piVar14 = *(int **)((intptr_t)uVar17 + 8);
    if (piVar14 != (int *)0x0) {
      puVar16 = (undefined1 *)(*(int *)(iVar7 + iRam00e0a720) + 8);
      do {
        piStack_40 = (int *)func_0x01843798(0x14,puVar6);
        uVar1 = *(ushort *)(piVar14 + 2);
        iVar2 = piVar14[9];
        piStack_40[4] = piVar14[10];
        *(undefined1 *)(piStack_40 + 1) = 0;
        piStack_40[2] = (uintptr_t)uVar1;
        *piStack_40 = (intptr_t)puVar16;
        piStack_40[3] = iVar2;
        iStack_3c = (intptr_t)*(short *)((intptr_t)piVar14 + 10);
        iStack_38 = piVar14[3];
        if (iStack_38 < 0) {
          iStack_38 = 0;
        }
        iStack_34 = piVar14[4] + 1;
        if (0x80 < iStack_34) {
          iStack_34 = 0x80;
        }
        iStack_30 = piVar14[8];
        iStack_2c = piVar14[7];
        piVar13 = *(int **)(param_1 + 0xd4);
        if (piVar13 == *(int **)(param_1 + 0xd8)) {
          func_0x00e0a484(param_1 + 0xd0,&piStack_40);
          puVar6 = extraout_r1;
        }
        else {
          iVar2 = 0;
          puVar6 = puVar16;
          if (piVar13 != (int *)0x0) {
            *piVar13 = (intptr_t)piStack_40;
            piVar13[1] = iStack_3c;
            piVar13[2] = iStack_38;
            puVar6 = auStack_28;
            piVar13[3] = iStack_34;
            piVar13[4] = iStack_30;
            piVar13[5] = iStack_2c;
            iVar2 = *(int *)(param_1 + 0xd4);
          }
          *(int *)(param_1 + 0xd4) = iVar2 + 0x18;
        }
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
    }
  }
  else {
    iVar15 = 0;
    do {
      iVar3 = func_0x008104c4(*puVar8,iVar15);
      if (iVar3 != 0) {
        puVar9 = *(undefined4 **)(iVar7 + iRam00e0a71c);
        puVar4 = (uint *)func_0x00abd76c(*puVar9,*(undefined4 *)(iVar3 + 0x28),1);
        if (puVar4 != (uint *)0x0) {
          piVar14 = (int *)func_0x00abd76c(*puVar9,*(undefined4 *)(iVar3 + 0x20),1);
          uVar10 = *puVar4;
          if (piVar14 != (int *)0x0) {
            piStack_40 = (int *)func_0x01843798(0x14);
            iVar11 = *piVar14;
            iVar5 = *(int *)(iVar3 + 0x1c);
            *(undefined1 *)(piStack_40 + 1) = 0;
            iVar12 = *(int *)(iVar7 + iRam00e0a720);
            piStack_40[3] = iVar5;
            *piStack_40 = iVar12 + 8;
            piStack_40[2] = uVar10 & 0xffff;
            piStack_40[4] = iVar11;
            iStack_3c = (intptr_t)uVar10 >> 0x10;
            iStack_38 = *(int *)(iVar3 + 4);
            if (iStack_38 < 0) {
              iStack_38 = 0;
            }
            iStack_34 = *(int *)(iVar3 + 8) + 1;
            if (0x80 < iStack_34) {
              iStack_34 = 0x80;
            }
            iStack_30 = *(int *)(iVar3 + 0x18);
            iStack_2c = *(int *)(iVar3 + 0x14);
            piVar14 = *(int **)(param_1 + 0xd4);
            if (piVar14 == *(int **)(param_1 + 0xd8)) {
              func_0x00e0a484(param_1 + 0xd0,&piStack_40);
            }
            else {
              iVar3 = 0;
              if (piVar14 != (int *)0x0) {
                *piVar14 = (intptr_t)piStack_40;
                piVar14[1] = iStack_3c;
                piVar14[2] = iStack_38;
                piVar14[3] = iStack_34;
                piVar14[4] = iStack_30;
                piVar14[5] = iStack_2c;
                iVar3 = *(int *)(param_1 + 0xd4);
              }
              *(int *)(param_1 + 0xd4) = iVar3 + 0x18;
            }
          }
        }
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != iVar2);
  }
  return;
}



