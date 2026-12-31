/* class: AltarContainer */
#include "gen/game/AltarContainer.h"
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
static undefined4 auto_00dcdf8c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x009ac804(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00dcdfe8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dce350(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00997a6c(...);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x00d24288(...);
extern "C" int func_0x00dcdf10(...);
extern "C" int func_0x01885094(...);
static uintptr_t iRam00dce5a4 = 0;
static uintptr_t iRam00dce5ac = 0;
static uintptr_t iRam00dce5b0 = 0;
static uintptr_t iRam00dce5b4 = 0;
static uintptr_t iRam00dce5b8 = 0;
static uintptr_t uRam00dce5a8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dce1a8(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x00642448(...);
extern "C" int func_0x006f8450(...);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00997be0(...);
extern "C" int func_0x00d680d8(...);
extern "C" int func_0x00d77530(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00dce334 = 0;
static uintptr_t iRam00dce338 = 0;
static uintptr_t iRam00dce33c = 0;
static uintptr_t iRam00dce340 = 0;
static uintptr_t uRam00dce344 = 0;
static uintptr_t uRam00dce348 = 0;
static uintptr_t uRam00dce34c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dce9bc(int param_1 = 0);
extern "C" int func_0x0072777c(...);
extern "C" int func_0x009979ac(...);
extern "C" int func_0x00997a60(...);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x01884338(...);
static uintptr_t uRam00dceac4 = 0;
extern "C" intptr_t stub_func_0x00dcdfec(...);

AltarContainer::AltarContainer()
{
}

AltarContainer::AltarContainer(WCoord const&)
{
}

AltarContainer::~AltarContainer()
{
}

// ---- index2Grid @ 00dcddc8
undefined4 AltarContainer::index2Grid(int arg1)
{
  return ((uint32_t)(uintptr_t)thAt<0x50>(this));
}

void AltarContainer::afterChangeGrid(int)
{
}

// ---- canPutItem @ 00dcddcc
undefined4 AltarContainer::canPutItem(int arg1)
{
  return 1;
}

// ---- onAttachUI @ 0x00dceac8 ----
void AltarContainer::onAttachUI()
{
  AltarContainer::generateRandomOblation();
  this->generateRandomRewards();
  return;
}

// ---- getObjType @ 00dcddb4
undefined4 AltarContainer::getObjType()
{
  return 0x42;
}

// ---- getUnionType @ 00dcddb8
undefined4 AltarContainer::getUnionType()
{
  return 0x32;
}

undefined4 AltarContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 AltarContainer::load(void const*)
{
  return (undefined4)0;
}

undefined4 AltarContainer::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

void AltarContainer::updateTick()
{
  WorldContainer::updateTick();
}

// ---- getContainerName @ 0x00dcddbc
int AltarContainer::getContainerName() const
{
  return (int)(uintptr_t)"AltarContainer";
}

// ---- getOblationID @ 00dcddd0
undefined4 AltarContainer::getOblationID()
{
  return (*(unsigned int *)((char *)thAt<0x98>(this)));
}

// ---- getOblationCount @ 00dcddd8
undefined4 AltarContainer::getOblationCount()
{
  return (*(unsigned int *)((char *)thAt<0x9c>(this)));
}

// ---- doLuckyDraw @ 0x00dcdde0 ----
void AltarContainer::doLuckyDraw()
{
  doLuckyDrawByClientReq(0);
}

void AltarContainer::doLuckyDrawByClientReq(int arg0)
{
  auto_00dce350((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void AltarContainer::canPlayerOpen()
{
  auto_00dcdf8c((int)((uintptr_t)this));
}

void AltarContainer::generateRandomOblation()
{
  if (*(uint32_t *)((char *)this + 0xa4) == 0) {
    stub_func_0x00dcdfec();
  }
}

void AltarContainer::generateRandomRewards()
{
  auto_00dce9bc((int)((uintptr_t)this));
}

void AltarContainer::spawnRewardItem(GenerateItemDesc const& arg0, WCoord const& arg1, int arg2)
{
  auto_00dce1a8((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)));
}

static_assert(sizeof(AltarContainer_layout32) == 200, "sizeof mismatch for AltarContainer");
static_assert(offsetof(AltarContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f008c_ptr) == 140, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0094_ptr) == 148, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f00b0_ptr) == 176, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f00b4_ptr) == 180, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f00bc_u8) == 188, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, _pad_0060) == 96, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, _pad_00bd) == 189, "offset mismatch");
static_assert(offsetof(AltarContainer_layout32, _pad_00c4) == 196, "offset mismatch");


static void auto_00dce9bc(int param_1){
  int iVar1;
  int extraout_r1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar5 = *(int *)(param_1 + 0xa4);
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x8c);
    iStack_2c = 0;
    iStack_28 = 0;
    iStack_24 = 0;
    iVar1 = func_0x00997a60();
    if (*(int *)(iVar5 + 0xc) == 0) {
      piVar4 = (int *)(iVar5 + 0x14);
      do {
        while( true ) {
          if (*piVar4 == 0) {
            return;
          }
          func_0x009d3668(iVar1);
          func_0x01884338(*(undefined4 *)(iVar1 + 2),uRam00dceac4);
          if (piVar4[0x14] <= extraout_r1) break;
          iStack_28 = piVar4[10];
          iStack_2c = *piVar4;
          iStack_24 = piVar4[0x1e];
          piVar2 = *(int **)(param_1 + 0x90);
          if (piVar2 == *(int **)(param_1 + 0x94)) {
            func_0x0072777c(param_1 + 0x8c,&iStack_2c);
            break;
          }
          iVar3 = 0;
          if (piVar2 != (int *)0x0) {
            *piVar2 = iStack_2c;
            piVar2[1] = iStack_28;
            piVar2[2] = iStack_24;
            iVar3 = *(int *)(param_1 + 0x90);
          }
          piVar4 = piVar4 + 1;
          *(int *)(param_1 + 0x90) = iVar3 + 0xc;
          if (piVar4 == (int *)(iVar5 + 0x38)) {
            return;
          }
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != (int *)(iVar5 + 0x38));
    }
    else {
      iVar1 = func_0x009979ac(iVar5 + 100,9,iVar1,0xffffffff);
      if (-1 < iVar1) {
        iVar5 = iVar5 + iVar1 * 4;
        iStack_28 = *(int *)(iVar5 + 0x3c);
        iStack_24 = *(int *)(iVar5 + 0x8c);
        iStack_2c = *(int *)(iVar5 + 0x14);
        piVar4 = *(int **)(param_1 + 0x90);
        if (piVar4 == *(int **)(param_1 + 0x94)) {
          func_0x0072777c(param_1 + 0x8c,&iStack_2c);
        }
        else {
          iVar5 = 0;
          if (piVar4 != (int *)0x0) {
            *piVar4 = iStack_2c;
            piVar4[1] = iStack_28;
            piVar4[2] = iStack_24;
            iVar5 = *(int *)(param_1 + 0x90);
          }
          *(int *)(param_1 + 0x90) = iVar5 + 0xc;
        }
      }
    }
  }
  return;
}





static void auto_00dce1a8(int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [64];
  
  iVar6 = *(int *)(iRam00dce334 + 0xdce1ba);
  iStack_68 = iVar6 + 0xc;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_9c = 0;
  iStack_64 = iStack_68;
  func_0x006f8450(&uStack_9c,*param_2,param_2[1],0xffffffff,0,1,0,iRam00dce338 + 0xdce1e8,
                  iRam00dce338 + 0xdce1e8);
  piVar1 = (int *)func_0x01843798(0x218);
  func_0x00d77530(piVar1,&uStack_9c);
  iVar4 = iRam00dce340 + 0xdce21a;
  *piVar1 = *(int *)(iRam00dce33c + 0xdce216) + 8;
  func_0x00642448(auStack_60,iVar4,param_4);
  uVar2 = func_0x00642430(auStack_60);
  func_0x0187157c(piVar1 + 0x7b,auStack_60,uVar2);
  piVar1[0x82] = 0;
  piVar5 = (int *)piVar1[0x2a];
  (**(code **)(*piVar5 + 0x14))(piVar5,param_3,0,0);
  uVar2 = func_0x00997ac0();
  iVar4 = func_0x01885140(uVar2,uRam00dce344);
  piVar5[3] = iVar4;
  uVar2 = func_0x00997be0();
  iVar4 = func_0x01885140(uVar2,uRam00dce348);
  piVar5[0x1f] = iVar4;
  uVar2 = func_0x00997be0();
  uVar2 = func_0x01885140(uVar2,uRam00dce348);
  iVar4 = func_0x01884efc(uVar2,uRam00dce34c);
  piVar5[0x20] = iVar4;
  uVar2 = func_0x00997be0();
  iVar4 = func_0x01885140(uVar2,uRam00dce348);
  piVar5[0x21] = iVar4;
  if (*(int **)(param_1 + 0x20) == (int *)0x0) {
    (**(code **)(*piVar1 + 0x26c))(piVar1);
  }
  else {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0xa8))();
    func_0x00d680d8(uVar2,piVar1);
  }
  iVar4 = iStack_64 + -0xc;
  if ((iVar4 != iVar6) && (iVar3 = func_0x018858cc(iStack_64 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar4,auStack_a0);
  }
  iVar4 = iStack_68 + -0xc;
  if ((iVar4 != iVar6) && (iVar6 = func_0x018858cc(iStack_68 + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iVar4,auStack_a0);
  }
  return;
}





static void auto_00dce350(int param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  undefined4 *puVar11;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 *apuStack_70 [2];
  code *pcStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  code *pcStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  puVar11 = *(undefined4 **)(param_1 + 0x8c);
  if ((*(int *)(param_1 + 0x90) - (intptr_t)puVar11 >> 2) * -0x55555555 != 0) {
    iVar7 = *(int *)(param_1 + 0x28);
    iVar8 = *(int *)(param_1 + 0x2c);
    iVar9 = *(int *)(param_1 + 0x30);
    iVar1 = func_0x00997a6c(10,0x5a);
    iVar2 = func_0x00997a6c(10,0x5a);
    iVar3 = func_0x00997a6c(10,0x5a);
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar1 = iVar1 + iVar7 * 100;
      iVar3 = iVar3 + iVar9 * 100;
      iVar2 = iVar2 + iVar8 * 100;
    }
    else {
      uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x24) + iRam00dce5a4);
      uVar4 = func_0x01885094(*(undefined4 *)(param_1 + 0x2c));
      uVar5 = func_0x01885094(*(undefined4 *)(param_1 + 0x30));
      iStack_50 = func_0x01885094(*(undefined4 *)(param_1 + 0x28));
      iStack_4c = uVar4;
      iStack_48 = uVar5;
      func_0x00d24288(&iStack_7c,uVar6,&iStack_50,0,0xffffffff);
      iVar1 = func_0x00997a6c(10,0x5a);
      iVar2 = func_0x00997a6c(10,0x5a);
      iVar3 = func_0x00997a6c(10,0x5a);
      iVar1 = iStack_7c + iVar1;
      iVar2 = iStack_78 + iVar2;
      iVar3 = iVar3 + iStack_74;
    }
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      iVar7 = *(int *)(param_1 + 0x28);
      iVar8 = *(int *)(param_1 + 0x2c);
      iVar9 = *(int *)(param_1 + 0x30);
      uVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x20))();
      iStack_50 = iVar7 * 100 + 0x32;
      iStack_4c = (iVar8 + 1) * 100;
      iStack_48 = iVar9 * 100 + 0x32;
      uVar5 = func_0x00997ac0();
      uVar5 = func_0x01885140(uVar5,uRam00dce5a8);
      func_0x009a37dc(uVar4,iRam00dce5ac + 0xdce496,&iStack_50,0x3c,uVar5,0,1,0x10,0,0xffffffff,0);
      uStack_38 = *puVar11;
      uStack_34 = puVar11[1];
      uStack_30 = puVar11[2];
      pcStack_68 = (code *)0x0;
      apuStack_70[0] = (undefined4 *)func_0x01843798(0x28);
      uVar4 = *(undefined4 *)(iRam00dce5b0 + 0xdce4ba);
      apuStack_70[0][2] = param_2;
      *apuStack_70[0] = uVar4;
      apuStack_70[0][3] = iVar1;
      apuStack_70[0][4] = iVar2;
      apuStack_70[0][1] = 0;
      apuStack_70[0][5] = iVar3;
      iVar1 = iRam00dce5b4;
      apuStack_70[0][6] = uStack_38;
      uStack_64 = *(undefined4 *)(iVar1 + 0xdce4dc);
      apuStack_70[0][7] = uStack_34;
      apuStack_70[0][9] = param_1;
      apuStack_70[0][8] = uStack_30;
      *(undefined1 *)(param_1 + 0xbc) = 0;
      iVar1 = iRam00dce5b8;
      *(undefined4 *)(param_1 + 0xb8) = 0x3c;
      pcStack_68 = *(code **)(iVar1 + 0xdce4f4);
      pcStack_58 = (code *)0x0;
      if (pcStack_68 != (code *)0x0) {
        pcStack_58 = pcStack_68;
        uStack_54 = uStack_64;
        func_0x00dcdf10(&uStack_60,apuStack_70,2);
      }
      uVar5 = *(undefined4 *)(param_1 + 0xa8);
      uVar6 = *(undefined4 *)(param_1 + 0xac);
      *(undefined4 *)(param_1 + 0xa8) = uStack_60;
      *(undefined4 *)(param_1 + 0xac) = uStack_5c;
      pcVar10 = *(code **)(param_1 + 0xb0);
      *(code **)(param_1 + 0xb0) = pcStack_58;
      uVar4 = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0xb4) = uStack_54;
      uStack_60 = uVar5;
      uStack_5c = uVar6;
      pcStack_58 = pcVar10;
      uStack_54 = uVar4;
      if (pcVar10 != (code *)0x0) {
        (*pcVar10)(&uStack_60,&uStack_60,3);
      }
      if (pcStack_68 != (code *)0x0) {
        (*pcStack_68)(apuStack_70,apuStack_70,3);
      }
      *(undefined1 *)(param_1 + 0xbc) = 1;
    }
  }
  return;
}





static undefined4 auto_00dcdf8c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if (*(char *)(param_1 + 0xbc) == '\0') {
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    puVar2 = *(undefined4 **)(param_1 + 0x10);
    puVar3 = (undefined4 *)((intptr_t)puVar2 - (intptr_t)puVar4 >> 2);
    if (puVar3 == (undefined4 *)0x0) {
      return 1;
    }
    piVar6 = *(int **)(iRam00dcdfe8 + 0xdcdfa8);
    iVar1 = *piVar6;
    if (iVar1 != 0) {
      if (puVar4 == puVar2) {
        return 1;
      }
      puVar5 = puVar4 + 1;
      while (iVar1 = func_0x009ac804(iVar1,*puVar4,puVar2,puVar3,param_4), iVar1 == 0) {
        puVar3 = *(undefined4 **)(param_1 + 0x10);
        puVar2 = extraout_r2_00;
        if ((puVar5 != puVar3) &&
           (puVar2 = (undefined4 *)((intptr_t)puVar3 - (intptr_t)puVar5), (intptr_t)puVar2 >> 2 != 0)) {
          FUN_006424e4(puVar4,puVar5);
          puVar3 = *(undefined4 **)(param_1 + 0x10);
          puVar2 = extraout_r2;
        }
        puVar3 = puVar3 + -1;
        *(undefined4 **)(param_1 + 0x10) = puVar3;
        if (puVar4 == puVar3) {
          return 1;
        }
        iVar1 = *piVar6;
      }
    }
  }
  return 0;
}



