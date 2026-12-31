/* class: WorldStringLoader */
#include "gen/game/WorldStringLoader.h"
#include "gen/data/jsonxx_Object.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
extern "C" int software_udf(...);

static int auto_00e2ceec(int param_1 = 0, uint param_2 = 0);
extern "C" int func_0x00a743b8(...);
static uintptr_t iRam00e2d21c = 0;
static uintptr_t iRam00e2d224 = 0;
static uintptr_t iRam00e2d228 = 0;
static uintptr_t iRam00e2d22c = 0;
static uintptr_t iRam00e2d230 = 0;
static uintptr_t uRam00e2d220 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00e2be88(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0, undefined1 param_43 = 0, undefined1 param_44 = 0, undefined1 param_45 = 0, undefined1 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined1 param_49 = 0, undefined1 param_50 = 0, undefined1 param_51 = 0, undefined1 param_52 = 0, undefined1 param_53 = 0, undefined1 param_54 = 0, undefined1 param_55 = 0, undefined1 param_56 = 0);
extern "C" int func_0x0073c414(...);
extern "C" int func_0x0075096c(...);
extern "C" int func_0x00998a68(...);
extern "C" int func_0x00de0234(...);
extern "C" int func_0x00de169c(...);
extern "C" int func_0x00e2c7c0(...);
extern "C" int func_0x00e2c7ca(...);
extern "C" int func_0x00e2c9d2(...);
extern "C" int FUN_00b120cc(...);
static uintptr_t iRam00e2c128 = 0;
static uintptr_t iRam00e2c12c = 0;
static uintptr_t iRam00e2c130 = 0;
static uintptr_t iRam00e2c134 = 0;
static uintptr_t iRam00e2c138 = 0;
static uintptr_t iRam00e2c13c = 0;
static uintptr_t iRam00e2c140 = 0;
static uintptr_t iRam00e2c144 = 0;
static uintptr_t iRam00e2c148 = 0;
static uintptr_t iRam00e2c4e4 = 0;
static uintptr_t iRam00e2c4e8 = 0;
static uintptr_t iRam00e2c4ec = 0;
static uintptr_t iRam00e2c4f0 = 0;
static uintptr_t iRam00e2c858 = 0;
static uintptr_t iRam00e2cbac = 0;
static uintptr_t uRam00e2c4e0 = 0;
static uintptr_t uRam00e2c85c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00e2e350(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00671678(...);
extern "C" int func_0x006f862c(...);
extern "C" int func_0x0072e548(...);
extern "C" int func_0x009ceb10(...);
extern "C" int func_0x009ceb78(...);
extern "C" int func_0x009cebe0(...);
extern "C" int func_0x009cf240(...);
extern "C" int func_0x009cf330(...);
extern "C" int func_0x009cffc0(...);
extern "C" int func_0x009d055c(...);
extern "C" int func_0x009d1d9c(...);
extern "C" int func_0x00e956dc(...);
extern "C" int func_0x00e9dff8(...);
extern "C" int func_0x00e9e118(...);
extern "C" int func_0x00ea5998(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01843874(...);
extern "C" int func_0x01843890(...);
extern "C" int func_0x01871670(...);
extern "C" int FUN_006f801c(...);
extern "C" int FUN_00e2b000(...);
extern "C" int FUN_00e2b2b4(...);
extern "C" int FUN_00e2e09c(...);
static uintptr_t iRam00e2e668 = 0;
static uintptr_t iRam00e2e66c = 0;
static uintptr_t iRam00e2e670 = 0;
static uintptr_t iRam00e2e674 = 0;
static uintptr_t iRam00e2e678 = 0;
static uintptr_t iRam00e2e680 = 0;
static uintptr_t iRam00e2e960 = 0;
static uintptr_t iRam00e2e964 = 0;
static uintptr_t iRam00e2e968 = 0;
static uintptr_t iRam00e2e96c = 0;
static uintptr_t iRam00e2e970 = 0;
static uintptr_t uRam00e2e67c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00e2b2b4(undefined4 *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00679934(...);
static uintptr_t iRam00e2b4dc = 0;
static uintptr_t iRam00e2b4e0 = 0;
static uintptr_t iRam00e2b4e4 = 0;
static uintptr_t iRam00e2b4e8 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00e2b000(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00e2adb0(...);
static uintptr_t iRam00e2b2a8 = 0;
static uintptr_t iRam00e2b2ac = 0;
static uintptr_t iRam00e2b2b0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00e2e09c(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006f7f6c(...);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163e324(...);
extern "C" int FUN_00add6c8(...);
static uintptr_t iRam00e2e330 = 0;
static uintptr_t iRam00e2e334 = 0;
static uintptr_t iRam00e2e338 = 0;
static uintptr_t iRam00e2e33c = 0;
static uintptr_t iRam00e2e340 = 0;
static uintptr_t iRam00e2e344 = 0;
static uintptr_t iRam00e2e348 = 0;
static uintptr_t iRam00e2e34c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static int * auto_00e2d7b0(int *param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x0067699c(...);
extern "C" int func_0x00b120cc(...);
extern "C" int func_0x00e2ab94(...);
extern "C" int func_0x00e2dd58(...);
extern "C" int func_0x0163a798(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163e920(...);
extern "C" int func_0x0163eb10(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x018719ac(...);
extern "C" int FUN_01639514(...);
static uintptr_t iRam00e2da88 = 0;
static uintptr_t iRam00e2da8c = 0;
static uintptr_t iRam00e2da90 = 0;
static uintptr_t iRam00e2da94 = 0;
static uintptr_t iRam00e2da98 = 0;
static uintptr_t iRam00e2da9c = 0;
static uintptr_t iRam00e2daa0 = 0;
static uintptr_t iRam00e2daa4 = 0;
static uintptr_t iRam00e2daa8 = 0;
static uintptr_t iRam00e2daac = 0;
static uintptr_t iRam00e2dab0 = 0;
static uintptr_t iRam00e2dab4 = 0;
static uintptr_t iRam00e2dab8 = 0;
static uintptr_t iRam00e2dabc = 0;
static uintptr_t iRam00e2dac0 = 0;
static uintptr_t iRam00e2dac4 = 0;
static uintptr_t iRam00e2dac8 = 0;
static uintptr_t iRam00e2dd40 = 0;
static uintptr_t iRam00e2dd44 = 0;
static uintptr_t iRam00e2dd48 = 0;
static uintptr_t iRam00e2dd4c = 0;
static uintptr_t iRam00e2dd50 = 0;
static uintptr_t iRam00e2dd54 = 0;

WorldStringLoader::WorldStringLoader()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
}

WorldStringLoader::~WorldStringLoader()
{
}

int * WorldStringLoader::GetFilterContent(jsonxx::Object, SAVEFILETYPE)
{
  return 0;
}

void WorldStringLoader::InsertActorVehicle(void const* arg0, int arg1)
{
  auto_00e2b000((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)));
}

void WorldStringLoader::InsertContainerSign(void const* arg0, int arg1)
{
  auto_00e2b2b4((undefined4 *)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

int WorldStringLoader::LoadByWorldId(long long, int)
{
  return (int)0;
}

void WorldStringLoader::OnLoadChunks(int arg0)
{
  auto_00e2e350((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void WorldStringLoader::OnLoadCustomModel(int arg0)
{
  auto_00e2be88((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

int WorldStringLoader::OnLoadPlayer(int)
{
  return (int)0;
}

int WorldStringLoader::OnLoadResCenter(int)
{
  return (int)0;
}

void WorldStringLoader::OnLoadTransfer(int arg0)
{
  auto_00e2ceec((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)));
}

undefined4 WorldStringLoader::OnLoadTriggers(int)
{
  return (undefined4)0;
}

undefined4 WorldStringLoader::OnLoadWorldTime(int)
{
  return (undefined4)0;
}

void WorldStringLoader::getBookContent(jsonxx::Object arg0)
{
  auto_00e2d7b0((int *)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

int * WorldStringLoader::getFilterTypeByItemId(int)
{
  return 0;
}

int * WorldStringLoader::getLetterContent(jsonxx::Object)
{
  return 0;
}

void WorldStringLoader::loadBackPackGrid(BackPackGrid* arg0)
{
  auto_00e2e09c((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

static_assert(sizeof(WorldStringLoader_layout32) == 20, "sizeof mismatch for WorldStringLoader");
static_assert(offsetof(WorldStringLoader_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(WorldStringLoader_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldStringLoader_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(WorldStringLoader_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldStringLoader_layout32, f0010_u32) == 16, "offset mismatch");


/* WARNING: Restarted to delay deadcode elimination for space: stack */

static int * auto_00e2d7b0(int *param_1, int param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int aiStack_a0 [7];
  undefined1 auStack_84 [28];
  int aiStack_68 [17];
  
  iVar1 = iRam00e2da8c;
  piVar4 = *(int **)(iRam00e2da88 + 0xe2d7c2);
  *param_1 = (intptr_t)(piVar4 + 3);
  func_0x018722e4(&iStack_d4,iVar1 + 0xe2d7de,auStack_84);
  iVar1 = func_0x00676918(param_3,&iStack_d4);
  iVar5 = param_3 + 4;
  if ((iVar1 == iVar5) || (**(int **)(iVar1 + 0x14) != 1)) {
    if ((int *)(iStack_d4 + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_d4 + -0xc),aiStack_68);
    }
  }
  else {
    if ((int *)(iStack_d4 + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_d4 + -0xc),aiStack_68);
    }
    func_0x018722e4(&iStack_d0,iRam00e2daac + 0xe2d9a4,aiStack_a0);
    uVar2 = func_0x00676ddc(param_3,&iStack_d0);
    func_0x01871e10(aiStack_68,uVar2);
    if ((int *)(iStack_d0 + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_d0 + -0xc),auStack_84);
    }
    func_0x01871e10(&iStack_cc,aiStack_68);
    func_0x01871b44(&iStack_cc,iRam00e2dab0 + 0xe2d9d8,1);
    func_0x01870a48(param_1,&iStack_cc);
    if ((int *)(iStack_cc + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_cc + -0xc),auStack_84);
    }
    if ((int *)(aiStack_68[0] + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(aiStack_68[0] + -0xc),auStack_84);
    }
  }
  func_0x018722e4(&iStack_c8,iRam00e2da90 + 0xe2d812,auStack_84);
  iVar1 = func_0x00676918(param_3,&iStack_c8);
  if ((iVar5 == iVar1) || (**(int **)(iVar1 + 0x14) != 1)) {
    if ((int *)(iStack_c8 + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_c8 + -0xc),aiStack_68);
    }
  }
  else {
    if ((int *)(iStack_c8 + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_c8 + -0xc),aiStack_68);
    }
    func_0x018722e4(&iStack_c4,iRam00e2daa4 + 0xe2d932,aiStack_a0);
    uVar2 = func_0x00676ddc(param_3,&iStack_c4);
    func_0x01871e10(aiStack_68,uVar2);
    if ((int *)(iStack_c4 + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_c4 + -0xc),auStack_84);
    }
    func_0x01871e10(&iStack_c0,aiStack_68);
    func_0x01871b44(&iStack_c0,iRam00e2daa8 + 0xe2d966,1);
    func_0x018719ac(param_1,&iStack_c0);
    if ((int *)(iStack_c0 + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_c0 + -0xc),auStack_84);
    }
    if ((int *)(aiStack_68[0] + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(aiStack_68[0] + -0xc),auStack_84);
    }
  }
  func_0x018722e4(&iStack_bc,iRam00e2da94 + 0xe2d840,auStack_84);
  iVar1 = func_0x00676918(param_3,&iStack_bc);
  if ((iVar5 == iVar1) || (**(int **)(iVar1 + 0x14) != 1)) {
    if ((int *)(iStack_bc + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_bc + -0xc),aiStack_68);
    }
  }
  else {
    if ((int *)(iStack_bc + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_bc + -0xc),aiStack_68);
    }
    func_0x018722e4(&iStack_b8,iRam00e2da9c + 0xe2d8c0,aiStack_a0);
    uVar2 = func_0x00676ddc(param_3,&iStack_b8);
    func_0x01871e10(aiStack_68,uVar2);
    if ((int *)(iStack_b8 + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_b8 + -0xc),auStack_84);
    }
    func_0x01871e10(&iStack_ac,aiStack_68);
    func_0x01871b44(&iStack_ac,iRam00e2daa0 + 0xe2d8f6,1);
    func_0x018719ac(param_1,&iStack_ac);
    if ((int *)(iStack_ac + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(iStack_ac + -0xc),auStack_84);
    }
    if ((int *)(aiStack_68[0] + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(aiStack_68[0] + -0xc),auStack_84);
    }
  }
  func_0x018722e4(aiStack_a0,iRam00e2da98 + 0xe2d870,auStack_84);
  iVar1 = func_0x00676918(param_3,aiStack_a0);
  if ((iVar5 == iVar1) || (**(int **)(iVar1 + 0x14) != 4)) {
    if ((int *)(aiStack_a0[0] + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(aiStack_a0[0] + -0xc),aiStack_68);
    }
  }
  else {
    if ((int *)(aiStack_a0[0] + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(aiStack_a0[0] + -0xc),aiStack_68);
    }
    func_0x018722e4(aiStack_68,iRam00e2dab4 + 0xe2da1a,aiStack_a0);
    iVar1 = func_0x00676918(param_3,aiStack_68);
    if (iVar5 == iVar1) {
      bVar8 = false;
    }
    else {
      bVar8 = **(int **)(iVar1 + 0x14) == 4;
    }
    FUN_01639514(iRam00e2dab8 + 0xe2da40,0x170,iRam00e2dabc + 0xe2da42,bVar8);
    iVar1 = func_0x0067699c(param_3,aiStack_68);
    piVar6 = *(int **)(iVar1 + 0x14);
    FUN_01639514(iRam00e2dac0 + 0xe2da5c,0x1c4,iRam00e2dac4 + 0xe2da66,*piVar6 == 4);
    func_0x0163e920(&iStack_ac,piVar6[2]);
    if ((int *)(aiStack_68[0] + -0xc) != piVar4) {
      func_0x00e2ab94((int *)(aiStack_68[0] + -0xc),auStack_84);
    }
    iVar1 = iRam00e2dac8 + 0xe2da86;
    for (uVar7 = 0; uVar3 = func_0x0163a798(&iStack_ac), uVar7 < uVar3; uVar7 = uVar7 + 1) {
      uVar3 = func_0x0163a798(&iStack_ac);
      FUN_01639514(iVar1,0x152,iRam00e2dd40 + 0xe2dafe,uVar7 < uVar3);
      if ((uintptr_t)(iStack_a8 - iStack_ac >> 2) <= uVar7) {
        func_0x018702cc(iRam00e2dd54 + 0xe2dc84,uVar7);
        func_0x0163c9dc(&iStack_ac);
        do {
          if ((int *)(*param_1 + -0xc) != piVar4) {
            func_0x00e2ab94((int *)(*param_1 + -0xc),auStack_d8);
          }
          func_0x01841a40();
          if ((int *)(iStack_c0 + -0xc) != piVar4) {
            func_0x00e2ab94((int *)(iStack_c0 + -0xc),auStack_84);
          }
          if ((int *)(aiStack_68[0] + -0xc) != piVar4) {
            func_0x00e2ab94((int *)(aiStack_68[0] + -0xc),auStack_84);
          }
        } while( true );
      }
      piVar6 = *(int **)(uVar7 * 4 + iStack_ac);
      FUN_01639514(iRam00e2dd44 + 0xe2db1e,0x1ca,iRam00e2dd48 + 0xe2db28,*piVar6 == 5);
      func_0x0163eb10(aiStack_a0,piVar6[2]);
      func_0x0163eb10(auStack_84,aiStack_a0);
      func_0x00e2dd58(&iStack_b8,param_2,auStack_84,8);
      func_0x0163c89c(auStack_84);
      piVar6 = (int *)(iStack_b8 + -0xc);
      if (*piVar6 == 0) {
        if (piVar6 != piVar4) {
          func_0x00e2ab94(piVar6,aiStack_68);
        }
      }
      else {
        func_0x0064240c(aiStack_68,0,0x40);
        func_0x00642448(aiStack_68,iRam00e2dd4c + 0xe2db72,*(undefined4 *)(param_2 + 0x10),uVar7);
        uVar2 = **(undefined4 **)(iRam00e2dd50 + 0xe2db7e);
        func_0x018722e4(&iStack_b4,aiStack_68,&iStack_bc);
        func_0x01871e10(&iStack_b0,&iStack_b8);
        func_0x00b120cc(uVar2,&iStack_b4,&iStack_b0,8,*(undefined4 *)(param_2 + 8),
                        *(undefined4 *)(param_2 + 0xc),0);
        if ((int *)(iStack_b0 + -0xc) != piVar4) {
          func_0x00e2ab94((int *)(iStack_b0 + -0xc),auStack_84);
        }
        if ((int *)(iStack_b4 + -0xc) != piVar4) {
          func_0x00e2ab94((int *)(iStack_b4 + -0xc),auStack_84);
        }
        if ((int *)(iStack_b8 + -0xc) != piVar4) {
          func_0x00e2ab94((int *)(iStack_b8 + -0xc),auStack_84);
        }
      }
      func_0x0163c89c(aiStack_a0);
    }
    func_0x0163c9dc(&iStack_ac);
  }
  return param_1;
}





static void auto_00e2e09c(int param_1, int param_2){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iStack_bc;
  int *piStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int *piStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [28];
  undefined1 auStack_84 [28];
  undefined1 auStack_68 [68];
  
  iVar3 = iRam00e2e330 + 0xe2e0b2;
  func_0x01871e10(&iStack_bc,param_2 + 0x34);
  piVar4 = (int *)(iStack_bc + -0xc);
  if (*piVar4 == 0) {
    piVar6 = *(int **)(iVar3 + iRam00e2e334);
    goto code_r0x00e2e0d2;
  }
  piVar6 = *(int **)(iVar3 + iRam00e2e334);
  piStack_a8 = piVar6 + 3;
  iStack_a4 = 0;
  func_0x0064240c(auStack_68,0,0x40);
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar1 = func_0x006f7f6c(param_2);
  func_0x00642448(auStack_68,iRam00e2e338 + 0xe2e118,uVar5,uVar1);
  uVar1 = func_0x00642430(auStack_68);
  func_0x0187157c(&piStack_a8,auStack_68,uVar1);
  iStack_a4 = 0x1c;
  iVar2 = func_0x006f7fa8(param_2);
  if (iVar2 == 0x428) {
    iStack_a4 = 0xe;
code_r0x00e2e158:
    func_0x01639e3c(auStack_a0);
    iVar2 = func_0x0163e324(auStack_a0,&iStack_bc);
    if (iVar2 != 0) {
      piStack_b8 = piVar6 + 3;
      func_0x0163eb10(auStack_84,auStack_a0);
      func_0x00e2dd58(&iStack_b4,param_1,auStack_84,iStack_a4);
      func_0x01870a48(&piStack_b8,&iStack_b4);
      if ((int *)(iStack_b4 + -0xc) != piVar6) {
        func_0x00e2ab94((int *)(iStack_b4 + -0xc),&iStack_ac);
      }
      func_0x0163c89c(auStack_84);
      piVar4 = piStack_b8 + -3;
      if (*piVar4 != 0) {
        uVar1 = **(undefined4 **)(iVar3 + iRam00e2e34c);
        func_0x01871e10(&iStack_b0,&piStack_a8);
        func_0x01871e10(&iStack_ac,&piStack_b8);
        func_0x00b120cc(uVar1,&iStack_b0,&iStack_ac,iStack_a4,*(undefined4 *)(param_1 + 8),
                        *(undefined4 *)(param_1 + 0xc),0);
        if ((int *)(iStack_ac + -0xc) != piVar6) {
          func_0x00e2ab94((int *)(iStack_ac + -0xc),auStack_84);
        }
        if ((int *)(iStack_b0 + -0xc) != piVar6) {
          func_0x00e2ab94((int *)(iStack_b0 + -0xc),auStack_84);
        }
        if (piStack_b8 + -3 != piVar6) {
          func_0x00e2ab94(piStack_b8 + -3,auStack_84);
        }
        func_0x0163c89c(auStack_a0);
        if (piStack_a8 + -3 != piVar6) {
          func_0x00e2ab94(piStack_a8 + -3,auStack_84);
        }
        if ((int *)(iStack_bc + -0xc) == piVar6) {
          return;
        }
        func_0x00e2ab94((int *)(iStack_bc + -0xc),auStack_84);
        return;
      }
      if (piVar4 != piVar6) {
        func_0x00e2ab94(piVar4,auStack_84);
      }
    }
    func_0x0163c89c(auStack_a0);
  }
  else {
    if (iVar2 == iRam00e2e33c) {
      func_0x01871e84(param_1 + 0x10,&piStack_a8);
      iStack_a4 = 0xc;
      goto code_r0x00e2e158;
    }
    if (iVar2 == iRam00e2e340) {
      iStack_a4 = 8;
      goto code_r0x00e2e158;
    }
    if (iVar2 == iRam00e2e344) {
      iStack_a4 = 9;
      goto code_r0x00e2e158;
    }
    iVar2 = FUN_00add6c8(**(undefined4 **)(iVar3 + iRam00e2e348),iVar2,0);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x18) == 5)) {
      iStack_a4 = 0xd;
      goto code_r0x00e2e158;
    }
    if (iStack_a4 != 0x1c) goto code_r0x00e2e158;
  }
  if (piStack_a8 + -3 != piVar6) {
    func_0x00e2ab94(piStack_a8 + -3,auStack_84);
  }
  piVar4 = (int *)(iStack_bc + -0xc);
code_r0x00e2e0d2:
  if (piVar4 != piVar6) {
    func_0x00e2ab94(piVar4,auStack_84);
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00e2b000(int param_1, int *param_2, undefined4 param_3){
  code *pcVar1;
  int *piVar2;
  ushort uVar3;
  int *piVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [8];
  int *piStack_8c;
  int *piStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [68];
  
  piVar9 = *(int **)(iRam00e2b2a8 + 0xe2b016);
  piStack_8c = piVar9 + 3;
  puVar6 = (ushort *)((intptr_t)param_2 - *param_2);
  uVar3 = *puVar6;
  piStack_88 = piStack_8c;
  if (0x14 < uVar3) {
    piVar4 = (int *)((intptr_t)param_2 + (uintptr_t)puVar6[10]);
    if ((puVar6[10] != 0) &&
       (puVar5 = (undefined4 *)((intptr_t)piVar4 + *piVar4), puVar5 != (undefined4 *)0x0)) {
      func_0x018720b8(&iStack_84,puVar5 + 1,*puVar5,auStack_98);
      func_0x01870a48(&piStack_8c,&iStack_84);
      if ((int *)(iStack_84 + -0xc) != piVar9) {
        func_0x00e2ab94((int *)(iStack_84 + -0xc),auStack_68);
      }
      puVar6 = (ushort *)((intptr_t)param_2 - *param_2);
      uVar3 = *puVar6;
    }
    if (((0x16 < uVar3) && (piVar4 = (int *)((intptr_t)param_2 + (uintptr_t)puVar6[0xb]), puVar6[0xb] != 0))
       && (puVar5 = (undefined4 *)((intptr_t)piVar4 + *piVar4), puVar5 != (undefined4 *)0x0)) {
      func_0x018720b8(&iStack_80,puVar5 + 1,*puVar5,auStack_94);
      func_0x01870a48(&piStack_88,&iStack_80);
      if ((int *)(iStack_80 + -0xc) != piVar9) {
        func_0x00e2ab94((int *)(iStack_80 + -0xc),auStack_68);
      }
    }
  }
  piVar4 = piStack_8c + -3;
  if ((*piVar4 == 0) && (piVar2 = piStack_88 + -3, *piVar2 == 0)) {
    if (piVar2 != piVar9) {
      func_0x00e2ab94(piVar2,auStack_68);
      piVar4 = piStack_8c + -3;
    }
    if (piVar4 != piVar9) {
      func_0x00e2ab94(piVar4,auStack_68);
    }
  }
  else {
    func_0x0064240c(auStack_68,0,0x40);
    if ((*(ushort *)((intptr_t)param_2 - *param_2) < 5) ||
       (uVar7 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[2],
       param_2 = (int *)((intptr_t)param_2 + uVar7), uVar7 == 0)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xe2b1c4);
      (*pcVar1)();
    }
    param_2 = (int *)((intptr_t)param_2 + *param_2);
    puVar5 = (undefined4 *)0x0;
    if ((6 < *(ushort *)((intptr_t)param_2 - *param_2)) &&
       (uVar7 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[3], uVar7 != 0)) {
      puVar5 = (undefined4 *)((intptr_t)param_2 + uVar7);
    }
    func_0x00642448(auStack_68,iRam00e2b2ac + 0xe2b120,param_3,*puVar5,puVar5[1],puVar5[2]);
    func_0x01871e10(&iStack_78,&piStack_8c);
    func_0x01871e10(&iStack_74,&piStack_88);
    func_0x00e2adb0(&iStack_7c,&iStack_78,&iStack_74);
    if ((int *)(iStack_74 + -0xc) != piVar9) {
      func_0x00e2ab94((int *)(iStack_74 + -0xc),&iStack_6c);
    }
    if ((int *)(iStack_78 + -0xc) != piVar9) {
      func_0x00e2ab94((int *)(iStack_78 + -0xc),&iStack_6c);
    }
    uVar8 = **(undefined4 **)(iRam00e2b2b0 + 0xe2b15c);
    func_0x018722e4(&iStack_70,auStack_68,&iStack_78);
    func_0x01871e10(&iStack_6c,&iStack_7c);
    func_0x00b120cc(uVar8,&iStack_70,&iStack_6c,0xd,*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(param_1 + 0xc),0);
    if ((int *)(iStack_6c + -0xc) != piVar9) {
      func_0x00e2ab94((int *)(iStack_6c + -0xc),&iStack_74);
    }
    if ((int *)(iStack_70 + -0xc) != piVar9) {
      func_0x00e2ab94((int *)(iStack_70 + -0xc),&iStack_6c);
    }
    if ((int *)(iStack_7c + -0xc) != piVar9) {
      func_0x00e2ab94((int *)(iStack_7c + -0xc),&iStack_6c);
    }
    if (piStack_88 + -3 != piVar9) {
      func_0x00e2ab94(piStack_88 + -3,&iStack_6c);
    }
    if (piStack_8c + -3 != piVar9) {
      func_0x00e2ab94(piStack_8c + -3,&iStack_6c);
    }
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00e2b2b4(undefined4 *param_1, int *param_2){
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int aiStack_60 [16];
  
  piVar8 = *(int **)(iRam00e2b4dc + 0xe2b2c4);
  piStack_74 = piVar8 + 3;
  if (((6 < *(ushort *)((intptr_t)param_2 - *param_2)) &&
      (uVar2 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[3],
      piVar3 = (int *)((intptr_t)param_2 + uVar2), uVar2 != 0)) &&
     (iVar4 = (intptr_t)piVar3 + *piVar3, iVar4 != 0)) {
    func_0x018722e4(aiStack_60,iVar4 + 4,&iStack_64);
    uVar5 = **(undefined4 **)(iRam00e2b4e0 + 0xe2b304);
    func_0x01871e10(&iStack_70,aiStack_60);
    func_0x00679934(&iStack_6c,uVar5,&iStack_70,*param_1);
    func_0x01870a48(&piStack_74,&iStack_6c);
    if ((int *)(iStack_6c + -0xc) != piVar8) {
      func_0x00e2ab94((int *)(iStack_6c + -0xc),&iStack_64);
    }
    if ((int *)(iStack_70 + -0xc) != piVar8) {
      func_0x00e2ab94((int *)(iStack_70 + -0xc),&iStack_64);
    }
    if ((int *)(aiStack_60[0] + -0xc) != piVar8) {
      func_0x00e2ab94((int *)(aiStack_60[0] + -0xc),&iStack_64);
    }
  }
  piVar3 = piStack_74 + -3;
  if (*piVar3 == 0) {
    if (piVar3 == piVar8) {
      return;
    }
    func_0x00e2ab94(piVar3,aiStack_60);
    return;
  }
  puVar6 = (ushort *)((intptr_t)param_2 - *param_2);
  if (*puVar6 < 0xb) {
    uVar2 = 0;
joined_r0x00e2b430:
    if (*puVar6 < 5) goto code_r0x00e2b434;
  }
  else {
    if (puVar6[5] != 0) {
      iVar4 = (intptr_t)*(char *)((intptr_t)param_2 + (uintptr_t)puVar6[5]);
      uVar2 = (uintptr_t)((iVar4 >> 0x1f) - iVar4) >> 0x1f;
      goto joined_r0x00e2b430;
    }
    uVar2 = 0;
  }
  param_2 = (int *)((intptr_t)param_2 + (uintptr_t)puVar6[2]);
  if (puVar6[2] != 0) {
    param_2 = (int *)((intptr_t)param_2 + *param_2);
    puVar6 = (ushort *)((intptr_t)param_2 - *param_2);
    if (*puVar6 < 5) {
      uVar5 = 0;
      puVar9 = (undefined4 *)0x0;
    }
    else {
      uVar5 = 0;
      if (puVar6[2] != 0) {
        uVar5 = *(undefined4 *)((intptr_t)param_2 + puVar6[2] + 4);
      }
      puVar9 = (undefined4 *)0x0;
      if ((6 < *puVar6) && (puVar6[3] != 0)) {
        puVar9 = (undefined4 *)((intptr_t)param_2 + (uintptr_t)puVar6[3]);
      }
    }
    func_0x00642448(aiStack_60,iRam00e2b4e4 + 0xe2b3b0,*puVar9,puVar9[1],puVar9[2]);
    uVar7 = **(undefined4 **)(iRam00e2b4e8 + 0xe2b3bc);
    func_0x018722e4(&iStack_68,aiStack_60,&iStack_70);
    func_0x01871e10(&iStack_64,&piStack_74);
    func_0x00b120cc(uVar7,&iStack_68,&iStack_64,uVar2,param_1[2],param_1[3],0,uVar5);
    if ((int *)(iStack_64 + -0xc) != piVar8) {
      func_0x00e2ab94((int *)(iStack_64 + -0xc),&iStack_6c);
    }
    if ((int *)(iStack_68 + -0xc) != piVar8) {
      func_0x00e2ab94((int *)(iStack_68 + -0xc),&iStack_64);
    }
    if (piStack_74 + -3 != piVar8) {
      func_0x00e2ab94(piStack_74 + -3,&iStack_64);
    }
    return;
  }
code_r0x00e2b434:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xe2b438);
  (*pcVar1)();
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_00e2e350(int param_1, undefined4 param_2){
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  ushort *puVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  int *piVar22;
  uint *puVar23;
  uint *puVar24;
  undefined8 uVar25;
  uint *puStack_1e8;
  uint uStack_1e0;
  int iStack_1d8;
  undefined4 uStack_1cc;
  int *piStack_1c0;
  int iStack_1b0;
  undefined4 *puStack_1a8;
  int *piStack_190;
  undefined1 auStack_17c [4];
  int iStack_178;
  int iStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined1 auStack_160 [4];
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int aiStack_150 [7];
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  if ((*(int *)(param_1 + 0xc) < 1) &&
     ((*(int *)(param_1 + 0xc) != 0 || (*(int *)(param_1 + 8) == 0)))) {
    uVar7 = 0;
  }
  else {
    uVar25 = func_0x01843798(0xb0);
    uVar7 = (uintptr_t)uVar25;
    func_0x009d055c(uVar7,(intptr_t)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(param_1 + 0xc),param_2,0);
    uVar2 = func_0x01843874(0x40);
    func_0x009cffc0(uVar7,uVar2,param_2);
    iStack_1b0 = 0;
    iVar14 = *(int *)(iRam00e2e668 + 0xe2e3b4);
    iVar15 = *(int *)(iRam00e2e66c + 0xe2e3be);
    puVar16 = *(undefined4 **)(iRam00e2e670 + 0xe2e3c6);
    iVar17 = iRam00e2e674 + 0xe2e3ce;
    iVar18 = iVar14 + 0xc;
    do {
      func_0x0064240c(auStack_128,0,0x100);
      func_0x00642448(auStack_128,iVar17,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc)
                      ,iStack_1b0);
      iStack_158 = iVar15 + 8;
      aiStack_150[4] = 0;
      aiStack_150[5] = 0;
      aiStack_150[6] = 0;
      puStack_134 = (undefined4 *)0x0;
      puStack_130 = (undefined4 *)0x0;
      uStack_12c = 0;
      iStack_154 = iVar18;
      aiStack_150[0] = iVar18;
      uVar3 = func_0x00ea5998(*puVar16);
      func_0x0072e548(&iStack_158,uVar3);
      func_0x01871670(aiStack_150,auStack_128);
      aiStack_150[1] = 1;
      aiStack_150[2] = 0;
      aiStack_150[3] = 0;
      func_0x00e956dc(&iStack_158,auStack_128);
      puStack_1a8 = puStack_134;
      if (puStack_134 != puStack_130) {
        do {
          func_0x018722e4(&iStack_178,*puStack_1a8,&iStack_15c);
          func_0x0064240c(auStack_128,0,0x100);
          func_0x00642448(auStack_128,iRam00e2e678 + 0xe2e492,*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(param_1 + 0xc),iStack_1b0,iStack_178);
          iVar4 = func_0x01870b58(&iStack_178,0x7a,0);
          if (iVar4 != -1) {
            if (*(int *)(iStack_178 + -0xc) == 0) {
              iVar4 = func_0x018702cc(iRam00e2e96c + 0xe2e948,iRam00e2e970 + 0xe2e94a,1,0);
            }
            else {
              func_0x01871f40(&iStack_174,&iStack_178,1,iVar4 + -1);
              uVar3 = func_0x0064243c(iStack_174);
              if (*(uint *)(iStack_178 + -0xc) < iVar4 + 1U) {
                iVar9 = func_0x018702cc(iRam00e2e964 + 0xe2e914,iRam00e2e968 + 0xe2e916);
code_r0x00e2e918:
                func_0x00e2ab94(iVar9,auStack_160);
              }
              else {
                piStack_190 = &iStack_170;
                func_0x01871f40(piStack_190,&iStack_178,iVar4 + 1U,0xffffffff);
                uVar5 = func_0x0064243c(iStack_170);
                uVar25 = func_0x01843798(uRam00e2e67c);
                uStack_1cc = (uintptr_t)uVar25;
                func_0x009ceb10(uStack_1cc,(intptr_t)((ulonglong)uVar25 >> 0x20),
                                *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                iStack_1b0,uVar3,uVar5,uVar2);
                piStack_1c0 = &iStack_164;
                func_0x018722e4(&iStack_15c,auStack_128,piStack_1c0);
                iVar4 = func_0x009d1d9c(uStack_1cc,&iStack_15c,1);
                iVar9 = iStack_15c + -0xc;
                if (iVar9 != iVar14) goto code_r0x00e2e918;
              }
              if (iVar4 == 0) {
                iStack_1d8 = 0;
                do {
                  while( true ) {
                    uStack_16c = 0;
                    uStack_168 = 0;
                    func_0x009cebe0(uStack_1cc,&uStack_16c,&uStack_168,iStack_1d8);
                    func_0x009cf240(uStack_1cc,uStack_16c,uStack_168,piStack_1c0,auStack_160);
                    iVar4 = iStack_164;
                    if (iStack_164 != 0) break;
code_r0x00e2e568:
                    iStack_1d8 = iStack_1d8 + 1;
                    if (iStack_1d8 == 0x400) goto code_r0x00e2e5fa;
                  }
                  uVar3 = *(undefined4 *)(iStack_164 + 0x24);
                  uVar21 = *(uint *)(iStack_164 + 0x20);
                  uVar19 = uVar21 & 0xfffffff;
                  if ((0x400000 < uVar19) ||
                     (piVar6 = (int *)func_0x01843890(uVar19,*(undefined4 *)
                                                              (iRam00e2e680 + 0xe2e5ba)),
                     piVar6 == (int *)0x0)) goto code_r0x00e2e568;
                  func_0x00e9dff8(&iStack_15c,uVar21 >> 0x1c);
                  iVar4 = func_0x00e9e118(&iStack_15c,piVar6,uVar19,iVar4 + 0x28,uVar3);
                  if (iVar4 != 0) {
                    piVar11 = (int *)(*piVar6 + (intptr_t)piVar6);
                    puVar12 = (ushort *)((intptr_t)piVar11 - *piVar11);
                    uVar13 = *puVar12;
                    if (8 < uVar13) {
                      piVar22 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar12[4]);
                      if ((((puVar12[4] != 0) &&
                           (puVar23 = (uint *)(*piVar22 + (intptr_t)piVar22), puVar23 != (uint *)0x0)) &&
                          ((*(int *)(param_1 + 8) != iRam00e2e960 || (*(int *)(param_1 + 0xc) != 0))
                          )) && (uVar19 = *puVar23, uVar19 != 0)) {
                        uVar21 = 0;
                        puVar24 = puVar23;
                        do {
                          puVar24 = puVar24 + 1;
                          piVar22 = (int *)((intptr_t)puVar24 + *puVar24);
                          if (((((piVar22 != (int *)0x0) &&
                                (puVar12 = (ushort *)((intptr_t)piVar22 - *piVar22), 6 < *puVar12)) &&
                               (piVar10 = (int *)((intptr_t)piVar22 + (uintptr_t)puVar12[3]), puVar12[3] != 0)
                               ) && ((iVar4 = (intptr_t)piVar10 + *piVar10, iVar4 != 0 &&
                                     (puVar12[2] != 0)))) &&
                             (*(char *)((intptr_t)piVar22 + (uintptr_t)puVar12[2]) == ')')) {
                            FUN_00e2b000(param_1,iVar4,param_2);
                            uVar19 = *puVar23;
                          }
                          uVar21 = uVar21 + 1;
                        } while (uVar21 < uVar19);
                        puVar12 = (ushort *)((intptr_t)piVar11 - *piVar11);
                        uVar13 = *puVar12;
                      }
                      if (((10 < uVar13) &&
                          (piVar11 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar12[5]), puVar12[5] != 0)) &&
                         ((puVar23 = (uint *)((intptr_t)piVar11 + *piVar11), puVar23 != (uint *)0x0 &&
                          (uVar19 = *puVar23, uVar19 != 0)))) {
                        uStack_1e0 = 0;
                        puStack_1e8 = puVar23;
                        do {
                          puStack_1e8 = puStack_1e8 + 1;
                          piVar11 = (int *)(*puStack_1e8 + (intptr_t)puStack_1e8);
                          puVar12 = (ushort *)((intptr_t)piVar11 - *piVar11);
                          uVar13 = *puVar12;
                          if ((4 < uVar13) && (uVar21 = (uintptr_t)puVar12[2], uVar21 != 0)) {
                            if (*(char *)((intptr_t)piVar11 + uVar21) == '\a') {
                              iVar4 = 0;
                              if ((6 < uVar13) &&
                                 (piVar22 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar12[3]),
                                 puVar12[3] != 0)) {
                                iVar4 = (intptr_t)piVar22 + *piVar22;
                              }
                              FUN_00e2b2b4(param_1,iVar4,param_2);
                              puVar12 = (ushort *)((intptr_t)piVar11 - *piVar11);
                              uVar13 = *puVar12;
                              if ((4 < uVar13) && (uVar21 = (uintptr_t)puVar12[2], uVar21 != 0))
                              goto code_r0x00e2e79e;
                            }
                            else {
code_r0x00e2e79e:
                              if (*(char *)((intptr_t)piVar11 + uVar21) == '\x04') {
                                if ((uVar13 < 7) ||
                                   (piVar11 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar12[3]),
                                   puVar12[3] == 0)) {
code_r0x00e2e896:
                    /* WARNING: Does not return */
                                  pcVar1 = (code *)software_udf(0xff,0xe2e89a);
                                  (*pcVar1)();
                                }
                                piVar11 = (int *)((intptr_t)piVar11 + *piVar11);
                                if ((*(ushort *)((intptr_t)piVar11 - *piVar11) < 7) ||
                                   (uVar19 = (uintptr_t)((ushort *)((intptr_t)piVar11 - *piVar11))[3],
                                   piVar11 = (int *)((intptr_t)piVar11 + uVar19), uVar19 == 0))
                                goto code_r0x00e2e896;
                                puVar24 = (uint *)(*piVar11 + (intptr_t)piVar11);
                                if (*puVar24 != 0) {
                                  uVar19 = 0;
                                  puVar20 = puVar24;
                                  do {
                                    puVar20 = puVar20 + 1;
                                    puVar8 = (undefined4 *)func_0x01843798(0x3c);
                                    *puVar8 = 0;
                                    puVar8[1] = 0;
                                    puVar8[2] = 0;
                                    puVar8[3] = 0;
                                    puVar8[9] = 0;
                                    puVar8[10] = 0;
                                    puVar8[0xb] = 0;
                                    puVar8[0xc] = 0;
                                    puVar8[0xd] = iVar18;
                                    puVar8[0xe] = iVar18;
                                    func_0x006f862c(puVar8,(intptr_t)puVar20 + *puVar20);
                                    iVar4 = FUN_006f801c(puVar8);
                                    if (iVar4 == 0) {
                                      FUN_00e2e09c(param_1,puVar8);
                                      iVar4 = puVar8[0xe];
                                      iVar9 = iVar4 + -0xc;
                                      if (iVar9 == iVar14) goto code_r0x00e2e7ec;
code_r0x00e2e84c:
                                      iVar4 = func_0x018858cc(iVar4 + -4,0xffffffff);
                                      if (0 < iVar4) goto code_r0x00e2e7ec;
                                      func_0x01871148(iVar9,auStack_17c);
                                      iVar4 = puVar8[0xd];
                                    }
                                    else {
                                      iVar4 = puVar8[0xe];
                                      iVar9 = iVar4 + -0xc;
                                      if (iVar9 != iVar14) goto code_r0x00e2e84c;
code_r0x00e2e7ec:
                                      iVar4 = puVar8[0xd];
                                    }
                                    if (iVar4 + -0xc != iVar14) {
                                      func_0x00e2ab94(iVar4 + -0xc,auStack_17c);
                                    }
                                    func_0x018414b4(puVar8);
                                    uVar19 = uVar19 + 1;
                                  } while (uVar19 < *puVar24);
                                }
                              }
                            }
                            uVar19 = *puVar23;
                          }
                          uStack_1e0 = uStack_1e0 + 1;
                        } while (uStack_1e0 < uVar19);
                      }
                    }
                    func_0x018414bc(piVar6);
                    func_0x006424a8(iStack_164);
                    goto code_r0x00e2e568;
                  }
                  func_0x018414bc(piVar6);
                  iStack_1d8 = iStack_1d8 + 1;
                } while (iStack_1d8 != 0x400);
              }
code_r0x00e2e5fa:
              func_0x009ceb78(uStack_1cc);
              func_0x018414b4(uStack_1cc);
              if (*piStack_190 + -0xc != iVar14) {
                func_0x00e2ab94(*piStack_190 + -0xc,&iStack_15c);
              }
              iVar4 = iStack_174 + -0xc;
              if (iVar4 == iVar14) goto code_r0x00e2e620;
            }
            func_0x00e2ab94(iVar4,&iStack_15c);
          }
code_r0x00e2e620:
          if (iStack_178 + -0xc != iVar14) {
            func_0x00e2ab94(iStack_178 + -0xc,&iStack_15c);
          }
          puStack_1a8 = puStack_1a8 + 1;
        } while (puStack_130 != puStack_1a8);
      }
      func_0x00671678(&iStack_158);
      iStack_1b0 = iStack_1b0 + 1;
    } while (iStack_1b0 != 3);
    func_0x009cf330(uVar7);
    func_0x018414b4(uVar7);
    func_0x018414bc(uVar2);
    uVar7 = 1;
  }
  return uVar7;
}





static undefined4 auto_00e2be88(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined1 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42, undefined1 param_43, undefined1 param_44, undefined1 param_45, undefined1 param_46, undefined1 param_47, undefined1 param_48, undefined1 param_49, undefined1 param_50, undefined1 param_51, undefined1 param_52, undefined1 param_53, undefined1 param_54, undefined1 param_55, undefined1 param_56){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 extraout_r1;
  int *piVar8;
  ushort uVar9;
  int iVar10;
  undefined4 *puVar11;
  ushort *puVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  undefined8 uVar22;
  undefined1 uStack00000000;
  undefined1 uStack000000dc;
  undefined1 uStack000000e0;
  undefined1 uStack000000e4;
  undefined1 uStack000000e8;
  undefined1 uStack000000ec;
  undefined1 uStack000000f0;
  undefined1 uStack000000f4;
  undefined1 uStack000000fc;
  undefined1 uStack00000118;
  undefined1 uStack0000011c;
  undefined1 uStack00000124;
  undefined1 uStack00000128;
  undefined1 uStack0000012c;
  undefined1 uStack0000013c;
  undefined1 uStack00000140;
  undefined1 uStack00000144;
  undefined1 uStack00000148;
  undefined1 uStack0000014c;
  undefined1 uStack00000150;
  undefined1 uStack00000154;
  undefined1 auStack_7ffffffe [2];
  uint auStack_7ffffffc [536870902];
  
  iVar4 = iRam00e2c12c;
  iVar10 = iRam00e2c128;
  uVar22 = CONCAT44(param_2,param_1);
  *(int *)(param_1 + 4) = param_2;
  iVar10 = iVar10 + 0xe2be9e;
  iVar13 = *(int *)(param_1 + 8);
  uVar15 = *(uint *)(param_1 + 0xc);
  *(int *)(&param_14 + iVar4) = iVar10;
  if (param_2 < 1) {
    uVar22 = func_0x00e2c9d2();
  }
  uVar5 = (uintptr_t)uVar22;
  iVar19 = -((intptr_t)((uVar15 - 1) + (uintptr_t)(iVar13 != 0) | uVar15) >> 0x1f);
  if (iVar19 != 0) {
    uVar5 = func_0x00e2c9d2(uVar5,(intptr_t)((ulonglong)uVar22 >> 0x20),iVar13 + -1);
  }
  puVar1 = &uStack00000154 + iVar4;
  *(undefined4 *)(&param_11 + iVar4) = uVar5;
  func_0x0064240c(puVar1,0,0x100);
  func_0x00642448(puVar1,iRam00e2c130 + 0xe2bedc,iVar13,uVar15);
  puVar2 = &param_42 + iVar4;
  *(undefined1 **)(&param_21 + iVar4) = puVar2;
  iVar13 = *(int *)(iVar10 + iRam00e2c134);
  *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) = iVar13;
  iVar13 = iVar13 + 0xc;
  *(int *)(&param_43 + iVar4) = iVar13;
  *(int *)(&param_44 + iVar4) = iVar13;
  iVar13 = *(int *)(iVar10 + iRam00e2c138);
  *(int *)(&param_48 + iVar4) = iVar19;
  *(int *)(&param_49 + iVar4) = iVar19;
  *(int *)(&param_19 + iVar4) = iVar13;
  *(int *)(&param_42 + iVar4) = iVar13 + 8;
  *(int *)(&param_50 + iVar4) = iVar19;
  *(int *)(&param_51 + iVar4) = iVar19;
  *(int *)(&param_52 + iVar4) = iVar19;
  *(int *)(&param_53 + iVar4) = iVar19;
  puVar11 = *(undefined4 **)(iVar10 + iRam00e2c13c);
  *(undefined4 **)(&param_16 + iVar4) = puVar11;
  uVar5 = *puVar11;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = uVar5;
  uVar5 = func_0x00ea5998(uVar5);
  func_0x0072e548(puVar2,uVar5);
  func_0x01871670(&param_44 + iVar4,puVar1);
  *(undefined4 *)(&param_45 + iVar4) = 1;
  *(undefined4 *)(&param_46 + iVar4) = 0;
  *(undefined4 *)(&param_47 + iVar4) = 0;
  func_0x00e956dc(puVar2,puVar1);
  puVar11 = *(undefined4 **)(&param_51 + iVar4);
  *(undefined1 **)(&param_5 + iVar4) = &uStack00000124 + iVar4;
  *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = (intptr_t)register0x00000054 + iVar4 + 0x554;
  if (puVar11 != *(undefined4 **)(&param_52 + iVar4)) {
    piVar6 = (int *)(&param_22 + iVar4);
    piVar7 = (int *)(&param_23 + iVar4);
    *(int *)(&param_10 + iVar4) = iRam00e2c140 + 0xe2bf68;
    do {
      while( true ) {
        uVar5 = *(undefined4 *)(&param_5 + iVar4);
        func_0x018722e4(uVar5,*puVar11,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
        piVar17 = (int *)func_0x01843798(0xb0);
        func_0x00de0234();
        iVar10 = *(int *)(&param_11 + iVar4);
        uVar14 = *(undefined4 *)(iVar10 + 8);
        uVar18 = *(undefined4 *)(iVar10 + 0xc);
        func_0x01871e10(piVar6,uVar5);
        uVar5 = *(undefined4 *)(iVar10 + 4);
        piVar20 = (int *)((intptr_t)register0x00000054 + iVar4 + 0x454);
        func_0x018722e4(piVar7,*(undefined4 *)(&param_10 + iVar4),piVar20);
        *(int **)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffd8) = piVar6;
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) = uVar5;
        *(int **)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) = piVar7;
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe4) = 0;
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = 0;
        iVar10 = func_0x00de169c(piVar17,extraout_r1,uVar14,uVar18);
        if (*piVar7 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
          func_0x00e2c7ca();
        }
        if (*piVar6 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
          func_0x00e2c7c0();
        }
        if (iVar10 == 0) break;
        piVar21 = (int *)((intptr_t)register0x00000054 + iVar4 + 0x254);
        func_0x01871e10(piVar21,piVar17 + 0x19);
        piVar8 = (int *)((intptr_t)register0x00000054 + iVar4 + 0x354);
        func_0x01871e10(piVar8,piVar17 + 0x1a);
        if ((*(int *)(*piVar21 + -0xc) == 0) && (*(int *)(*piVar8 + -0xc) == 0)) {
          (**(code **)(*piVar17 + 4))(piVar17);
          iVar10 = *piVar8 + -0xc;
          if (iVar10 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) goto code_r0x00e2c7b8;
        }
        else {
          piVar3 = (int *)(&param_24 + iVar4);
          func_0x01871e10(piVar3,piVar21);
          *(undefined1 **)(&param_6 + iVar4) = &param_25 + iVar4;
          func_0x01871e10(&param_25 + iVar4,piVar8);
          func_0x00e2adb0(piVar20,piVar3,*(undefined4 *)(&param_6 + iVar4));
          if (**(int **)(&param_6 + iVar4) + -0xc !=
              *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(**(int **)(&param_6 + iVar4) + -0xc,
                            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
          }
          if (*piVar3 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(*piVar3 + -0xc,
                            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
          }
          piVar3 = (int *)(&param_26 + iVar4);
          *(undefined4 *)(&param_6 + iVar4) =
               **(undefined4 **)(*(int *)(&param_14 + iVar4) + iRam00e2c858);
          func_0x01871e10(piVar3,*(undefined4 *)(&param_5 + iVar4));
          func_0x01871e10(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0),piVar20);
          uVar5 = *(undefined4 *)(&param_6 + iVar4);
          uVar18 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 0xc);
          uVar14 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 8);
          *(undefined4 *)(&param_8 + iVar4) = uVar14;
          *(undefined4 *)(&param_9 + iVar4) = uVar18;
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffd8) = uVar14;
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) = uVar18;
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) = 0;
          FUN_00b120cc(uVar5,piVar3,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0),4);
          iVar10 = **(int **)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0);
          *(int *)(&param_6 + iVar4) = iVar10;
          iVar10 = iVar10 + -0xc;
          if (iVar10 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(iVar10,&uStack000000f4 + iVar4);
          }
          if (*piVar3 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(*piVar3 + -0xc,
                            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
          }
          (**(code **)(*piVar17 + 4))(piVar17);
          if (*piVar20 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(*piVar20 + -0xc,
                            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
          }
          iVar10 = *piVar8 + -0xc;
          if (iVar10 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
code_r0x00e2c7b8:
            func_0x00e2ab94(iVar10,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
          }
        }
        if (*piVar21 + -0xc == *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8))
        goto code_r0x00e2bf72;
        func_0x00e2ab94(*piVar21 + -0xc,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0))
        ;
        iVar10 = **(int **)(&param_5 + iVar4);
        *(int *)(&param_6 + iVar4) = iVar10;
        iVar10 = iVar10 + -0xc;
        if (iVar10 == *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) goto code_r0x00e2bf82;
code_r0x00e2c070:
        func_0x00e2ab94(iVar10,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
        puVar11 = puVar11 + 1;
        if (*(undefined4 **)(&param_52 + iVar4) == puVar11) goto code_r0x00e2c082;
      }
      (**(code **)(*piVar17 + 4))(piVar17);
code_r0x00e2bf72:
      iVar10 = **(int **)(&param_5 + iVar4);
      *(int *)(&param_6 + iVar4) = iVar10;
      iVar10 = iVar10 + -0xc;
      if (iVar10 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) goto code_r0x00e2c070;
code_r0x00e2bf82:
      puVar11 = puVar11 + 1;
    } while (*(undefined4 **)(&param_52 + iVar4) != puVar11);
  }
code_r0x00e2c082:
  iVar10 = (intptr_t)register0x00000054 + iVar4 + 0x254;
  func_0x0064240c(iVar10,0,0x100);
  uVar14 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 0xc);
  uVar5 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 8);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = uVar5;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff4) = uVar14;
  func_0x00642448(iVar10,iRam00e2c144 + 0xe2c0a0,uVar5,uVar14);
  *(undefined1 **)(&param_20 + iVar4) = &param_54 + iVar4;
  iVar13 = *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) + 0xc;
  *(int *)(&param_55 + iVar4) = iVar13;
  *(int *)(&param_56 + iVar4) = iVar13;
  *(int *)(&param_54 + iVar4) = *(int *)(&param_19 + iVar4) + 8;
  *(undefined4 *)(&uStack000000dc + iVar4) = 0;
  *(undefined4 *)(&uStack000000e0 + iVar4) = 0;
  *(undefined4 *)(&uStack000000e4 + iVar4) = 0;
  *(undefined4 *)(&uStack000000e8 + iVar4) = 0;
  *(undefined4 *)(&uStack000000ec + iVar4) = 0;
  *(undefined4 *)(&uStack000000f0 + iVar4) = 0;
  uVar5 = **(undefined4 **)(&param_16 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = uVar5;
  uVar5 = func_0x00ea5998(uVar5);
  func_0x0072e548(&param_54 + iVar4,uVar5);
  func_0x01871670(&param_56 + iVar4,iVar10);
  iVar13 = *(int *)(&param_20 + iVar4);
  *(undefined4 *)(iVar13 + 0xc) = 1;
  *(undefined4 *)(iVar13 + 0x10) = 0;
  *(undefined4 *)(iVar13 + 0x14) = 0;
  func_0x00e956dc(iVar13,iVar10);
  puVar11 = *(undefined4 **)(&uStack000000e8 + iVar4);
  *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = (intptr_t)register0x00000054 + iVar4 + 0x554;
  *(undefined1 **)(&param_10 + iVar4) = &uStack000000f4 + iVar4;
  if (puVar11 != *(undefined4 **)(&uStack000000ec + iVar4)) {
    *(int *)(&param_6 + iVar4) = iRam00e2c148 + 0xe2c11e;
    *(undefined1 **)(&param_8 + iVar4) = &uStack00000124 + iVar4;
    do {
      while( true ) {
        puVar16 = *(undefined4 **)(&param_10 + iVar4);
        uVar5 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0);
        func_0x018722e4(puVar16,*puVar11,uVar5);
        *(undefined4 *)(&param_5 + iVar4) = *puVar16;
        func_0x00642448(uVar5,*(undefined4 *)(&param_6 + iVar4),iVar10);
        *(undefined4 *)(&uStack00000124 + iVar4) = 0;
        piVar6 = (int *)func_0x00998a68(uVar5,*(undefined4 *)(&param_8 + iVar4));
        if (piVar6 == (int *)0x0) break;
        *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x45c) = 0;
        *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x460) = 0x40;
        uVar15 = *(uint *)(&uStack00000124 + iVar4);
        *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x464) = 0;
        *(uint *)((intptr_t)register0x00000054 + iVar4 + 0x454) = (uintptr_t)piVar6;
        iVar13 = (intptr_t)piVar6 + uVar15;
        *(int *)((intptr_t)register0x00000054 + iVar4 + 0x458) = iVar13;
        *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x468) = uRam00e2c4e0;
        if ((((uVar15 < 4) || ((int *)(iVar13 - 4U) < piVar6)) ||
            (iVar13 = func_0x0073c414((intptr_t)piVar6 + *piVar6,
                                      (uint *)((intptr_t)register0x00000054 + iVar4 + 0x454)),
            iVar13 == 0)) ||
           (((piVar7 = (int *)((intptr_t)piVar6 + *piVar6), piVar7 == (int *)0x0 ||
             (*(ushort *)((intptr_t)piVar7 - *piVar7) < 0xb)) ||
            ((uVar15 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[5],
             piVar7 = (int *)((intptr_t)piVar7 + uVar15), uVar15 == 0 ||
             (iVar13 = (intptr_t)piVar7 + *piVar7, iVar13 == 0)))))) {
code_r0x00e2c21e:
          func_0x006424a8(piVar6);
        }
        else {
          puVar1 = &param_36 + iVar4;
          piVar7 = (int *)((intptr_t)register0x00000054 + iVar4 + 0x354);
          func_0x018722e4(piVar7,iVar13 + 4,puVar1);
          if (*(int *)(*(int *)((intptr_t)register0x00000054 + iVar4 + 0x354) + -0xc) == 0) {
            func_0x006424a8(piVar6);
            if (*piVar7 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
              func_0x00e2ab94(*piVar7 + -0xc,puVar1);
            }
            break;
          }
          piVar17 = (int *)(&param_27 + iVar4);
          *(undefined4 *)(&param_5 + iVar4) =
               **(undefined4 **)(*(int *)(&param_14 + iVar4) + iRam00e2c858);
          func_0x01871e10(piVar17,*(undefined4 *)(&param_10 + iVar4));
          piVar20 = (int *)(&param_28 + iVar4);
          func_0x01871e10(piVar20,piVar7);
          uVar5 = *(undefined4 *)(&param_5 + iVar4);
          uVar18 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 0xc);
          uVar14 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 8);
          *(undefined4 *)(&param_12 + iVar4) = uVar14;
          *(undefined4 *)(&param_13 + iVar4) = uVar18;
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffd8) = uVar14;
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) = uVar18;
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) = 0;
          FUN_00b120cc(uVar5,piVar17,piVar20,5);
          if (*piVar20 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(*piVar20 + -0xc,puVar1);
          }
          if (*piVar17 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(*piVar17 + -0xc,puVar1);
          }
          if (*piVar7 + -0xc == *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8))
          goto code_r0x00e2c21e;
          func_0x00e2ab94(*piVar7 + -0xc,puVar1);
          func_0x006424a8(piVar6);
        }
        iVar13 = **(int **)(&param_10 + iVar4);
        *(int *)(&param_5 + iVar4) = iVar13;
        iVar13 = iVar13 + -0xc;
        if (iVar13 == *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) goto code_r0x00e2c1c2;
code_r0x00e2c234:
        func_0x00e2ab94(iVar13,(intptr_t)register0x00000054 + iVar4 + 0x354);
        puVar11 = puVar11 + 1;
        if (*(undefined4 **)(&uStack000000ec + iVar4) == puVar11) goto code_r0x00e2c246;
      }
      iVar13 = **(int **)(&param_10 + iVar4);
      *(int *)(&param_5 + iVar4) = iVar13;
      iVar13 = iVar13 + -0xc;
      if (iVar13 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) goto code_r0x00e2c234;
code_r0x00e2c1c2:
      puVar11 = puVar11 + 1;
    } while (*(undefined4 **)(&uStack000000ec + iVar4) != puVar11);
  }
code_r0x00e2c246:
  iVar10 = (intptr_t)register0x00000054 + iVar4 + 0x354;
  *(int *)(&param_12 + iVar4) = iVar10;
  func_0x0064240c(iVar10,0,0x100);
  uVar5 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 8);
  uVar14 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 0xc);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = uVar5;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff4) = uVar14;
  func_0x00642448(iVar10,iRam00e2c4e4 + 0xe2c266,uVar5,uVar14);
  iVar13 = *(int *)(&param_10 + iVar4);
  iVar10 = *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) + 0xc;
  *(int *)(iVar13 + 4) = iVar10;
  *(int *)(iVar13 + 8) = iVar10;
  *(int *)(&uStack000000f4 + iVar4) = *(int *)(&param_19 + iVar4) + 8;
  *(undefined4 *)(iVar13 + 0x18) = 0;
  *(undefined4 *)(iVar13 + 0x1c) = 0;
  *(undefined4 *)(iVar13 + 0x20) = 0;
  *(undefined4 *)(iVar13 + 0x24) = 0;
  *(undefined4 *)(iVar13 + 0x28) = 0;
  *(undefined4 *)(iVar13 + 0x2c) = 0;
  uVar5 = **(undefined4 **)(&param_16 + iVar4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = uVar5;
  uVar5 = func_0x00ea5998(uVar5);
  func_0x0072e548(iVar13,uVar5);
  uVar14 = *(undefined4 *)(&param_12 + iVar4);
  uVar5 = func_0x00642430(uVar14);
  func_0x0187157c(&uStack000000fc + iVar4,uVar14,uVar5);
  iVar10 = *(int *)(&param_10 + iVar4);
  *(undefined4 *)(iVar10 + 0xc) = 1;
  *(undefined4 *)(iVar10 + 0x10) = 0;
  *(undefined4 *)(iVar10 + 0x14) = 0;
  func_0x00e956dc(iVar10,uVar14);
  *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = (intptr_t)register0x00000054 + iVar4 + 0x554;
  puVar11 = *(undefined4 **)(&uStack00000118 + iVar4);
  piVar6 = (int *)(&param_32 + iVar4);
  if (puVar11 != *(undefined4 **)(&uStack0000011c + iVar4)) {
    *(int *)(&param_15 + iVar4) = iRam00e2c4e8 + 0xe2c2e6;
    *(undefined1 **)(&param_18 + iVar4) = &param_33 + iVar4;
code_r0x00e2c3d4:
    do {
      uVar5 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0);
      func_0x018722e4(piVar6,*puVar11,uVar5);
      func_0x00642448(uVar5,*(undefined4 *)(&param_15 + iVar4),*(undefined4 *)(&param_12 + iVar4),
                      *piVar6);
      *(undefined4 *)(&param_33 + iVar4) = 0;
      piVar7 = (int *)func_0x00998a68(uVar5,*(undefined4 *)(&param_18 + iVar4));
      if (piVar7 == (int *)0x0) goto code_r0x00e2c3c2;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x45c) = 0;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x460) = 0x40;
      uVar15 = *(uint *)(&param_33 + iVar4);
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x464) = 0;
      *(uint *)((intptr_t)register0x00000054 + iVar4 + 0x454) = (uintptr_t)piVar7;
      iVar10 = (intptr_t)piVar7 + uVar15;
      *(int *)((intptr_t)register0x00000054 + iVar4 + 0x458) = iVar10;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x468) = uRam00e2c4e0;
      if (((uVar15 < 4) || ((int *)(iVar10 - 4U) < piVar7)) ||
         ((iVar10 = func_0x0075096c((intptr_t)piVar7 + *piVar7,
                                    (uint *)((intptr_t)register0x00000054 + iVar4 + 0x454)), iVar10 == 0
          || (piVar17 = (int *)(*piVar7 + (intptr_t)piVar7), piVar17 == (int *)0x0)))) {
        func_0x006424a8(piVar7);
        iVar10 = *piVar6 + -0xc;
        if (iVar10 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
code_r0x00e2c430:
          func_0x00e2ab94(iVar10,&uStack00000124 + iVar4);
          puVar11 = puVar11 + 1;
          if (*(undefined4 **)(&uStack0000011c + iVar4) == puVar11) break;
          goto code_r0x00e2c3d4;
        }
      }
      else {
        piVar20 = (int *)(&param_35 + iVar4);
        iVar10 = *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) + 0xc;
        *(int *)(&param_34 + iVar4) = iVar10;
        *(int *)(&param_35 + iVar4) = iVar10;
        piVar21 = (int *)(&param_34 + iVar4);
        puVar12 = (ushort *)((intptr_t)piVar17 - *piVar17);
        uVar9 = *puVar12;
        if (4 < uVar9) {
          piVar8 = (int *)((intptr_t)piVar17 + (uintptr_t)puVar12[2]);
          if ((puVar12[2] != 0) && (iVar10 = (intptr_t)piVar8 + *piVar8, iVar10 != 0)) {
            iVar10 = iVar10 + 4;
            uVar5 = func_0x00642430(iVar10);
            func_0x0187157c(piVar21,iVar10,uVar5);
            puVar12 = (ushort *)((intptr_t)piVar17 - *piVar17);
            uVar9 = *puVar12;
          }
          if (((0xe < uVar9) &&
              (piVar17 = (int *)((intptr_t)piVar17 + (uintptr_t)puVar12[7]), puVar12[7] != 0)) &&
             (iVar10 = (intptr_t)piVar17 + *piVar17, iVar10 != 0)) {
            iVar10 = iVar10 + 4;
            uVar5 = func_0x00642430(iVar10);
            func_0x0187157c(piVar20,iVar10,uVar5);
          }
        }
        if ((*(int *)(*piVar21 + -0xc) == 0) && (*(int *)(*piVar20 + -0xc) == 0)) {
          func_0x006424a8(piVar7);
          if (*piVar20 + -0xc == *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            iVar10 = *piVar21 + -0xc;
            if (iVar10 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8))
            goto code_r0x00e2c96a;
          }
          else {
            func_0x00e2ab94(*piVar20 + -0xc,&uStack00000124 + iVar4);
            iVar10 = *piVar21 + -0xc;
            if (iVar10 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
code_r0x00e2c96a:
              func_0x00e2ab94(iVar10,&uStack00000124 + iVar4);
            }
          }
code_r0x00e2c3c2:
          iVar10 = *piVar6 + -0xc;
          if (iVar10 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) goto code_r0x00e2c430;
        }
        else {
          *(undefined1 **)(&param_6 + iVar4) = &param_29 + iVar4;
          func_0x01871e10(&param_29 + iVar4,piVar21);
          piVar17 = (int *)(&param_30 + iVar4);
          func_0x01871e10(piVar17,piVar20);
          *(undefined1 **)(&param_5 + iVar4) = &uStack00000124 + iVar4;
          func_0x00e2adb0(&uStack00000124 + iVar4,*(undefined4 *)(&param_6 + iVar4),piVar17);
          if (*piVar17 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(*piVar17 + -0xc,&param_36 + iVar4);
          }
          if (**(int **)(&param_6 + iVar4) + -0xc !=
              *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(**(int **)(&param_6 + iVar4) + -0xc,&param_36 + iVar4);
          }
          uVar14 = **(undefined4 **)(*(int *)(&param_14 + iVar4) + iRam00e2cbac);
          *(undefined1 **)(&param_8 + iVar4) = &param_31 + iVar4;
          func_0x01871e10(&param_31 + iVar4,piVar6);
          piVar8 = (int *)(&param_36 + iVar4);
          func_0x01871e10(piVar8,*(undefined4 *)(&param_5 + iVar4));
          uVar18 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 0xc);
          uVar5 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 8);
          *(undefined4 *)(&param_6 + iVar4) = uVar5;
          *(undefined4 *)(&param_7 + iVar4) = uVar18;
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffd8) = uVar5;
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) = uVar18;
          uVar5 = *(undefined4 *)(&param_8 + iVar4);
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) = 0;
          FUN_00b120cc(uVar14,uVar5,piVar8,6);
          if (*piVar8 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(*piVar8 + -0xc,piVar17);
          }
          if (**(int **)(&param_8 + iVar4) + -0xc !=
              *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(**(int **)(&param_8 + iVar4) + -0xc,piVar8);
          }
          func_0x006424a8(piVar7);
          iVar10 = **(int **)(&param_5 + iVar4);
          *(int *)(&param_6 + iVar4) = iVar10;
          iVar10 = iVar10 + -0xc;
          if (iVar10 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(iVar10,piVar8);
          }
          if (*piVar20 + -0xc == *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            iVar10 = *piVar21 + -0xc;
            if (iVar10 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
code_r0x00e2c948:
              func_0x00e2ab94(iVar10,*(undefined4 *)(&param_5 + iVar4));
            }
          }
          else {
            func_0x00e2ab94(*piVar20 + -0xc,*(undefined4 *)(&param_5 + iVar4));
            iVar10 = *piVar21 + -0xc;
            if (iVar10 != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8))
            goto code_r0x00e2c948;
          }
          if (*piVar6 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
            func_0x00e2ab94(*piVar6 + -0xc,*(undefined4 *)(&param_5 + iVar4));
          }
        }
      }
      puVar11 = puVar11 + 1;
    } while (*(undefined4 **)(&uStack0000011c + iVar4) != puVar11);
  }
  iVar10 = (intptr_t)register0x00000054 + iVar4 + 0x454;
  *(int *)(&param_12 + iVar4) = iVar10;
  func_0x0064240c(iVar10,0,0x100);
  uVar5 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 8);
  uVar14 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 0xc);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = uVar5;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff4) = uVar14;
  func_0x00642448(iVar10,iRam00e2c4ec + 0xe2c460,uVar5,uVar14);
  *(undefined1 **)(&param_5 + iVar4) = &uStack00000124 + iVar4;
  iVar10 = *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) + 0xc;
  *(int *)(&uStack00000128 + iVar4) = iVar10;
  *(int *)(&uStack0000012c + iVar4) = iVar10;
  *(int *)(&uStack00000124 + iVar4) = *(int *)(&param_19 + iVar4) + 8;
  *(undefined4 *)(&uStack0000013c + iVar4) = 0;
  *(undefined4 *)(&uStack00000140 + iVar4) = 0;
  *(undefined4 *)(&uStack00000144 + iVar4) = 0;
  *(undefined4 *)(&uStack00000148 + iVar4) = 0;
  *(undefined4 *)(&uStack0000014c + iVar4) = 0;
  *(undefined4 *)(&uStack00000150 + iVar4) = 0;
  uVar5 = func_0x00ea5998(**(undefined4 **)(&param_16 + iVar4));
  func_0x0072e548(&uStack00000124 + iVar4,uVar5);
  uVar5 = *(undefined4 *)(&param_12 + iVar4);
  func_0x01871670(&uStack0000012c + iVar4,uVar5);
  iVar10 = *(int *)(&param_5 + iVar4);
  *(undefined4 *)(iVar10 + 0xc) = 1;
  *(undefined4 *)(iVar10 + 0x10) = 0;
  *(undefined4 *)(iVar10 + 0x14) = 0;
  func_0x00e956dc(iVar10,uVar5);
  puVar11 = *(undefined4 **)(&uStack00000148 + iVar4);
  *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = (intptr_t)register0x00000054 + iVar4 + 0x554;
  piVar6 = (int *)(&param_27 + iVar4);
  if (puVar11 != *(undefined4 **)(&uStack0000014c + iVar4)) {
    *(int *)(&param_15 + iVar4) = iRam00e2c4f0 + 0xe2c4da;
    *(undefined1 **)(&param_18 + iVar4) = &param_28 + iVar4;
    do {
      while( true ) {
        uVar5 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0);
        func_0x018722e4(piVar6,*puVar11,uVar5);
        func_0x00642448(uVar5,*(undefined4 *)(&param_15 + iVar4),*(undefined4 *)(&param_12 + iVar4),
                        *piVar6);
        *(undefined4 *)(&param_28 + iVar4) = 0;
        piVar7 = (int *)func_0x00998a68(uVar5,*(undefined4 *)(&param_18 + iVar4));
        if (piVar7 == (int *)0x0) break;
        iVar10 = (intptr_t)piVar7 + *(uint *)(&param_28 + iVar4);
        *(int **)(&param_36 + iVar4) = piVar7;
        *(int *)(&param_37 + iVar4) = iVar10;
        *(undefined4 *)(&param_38 + iVar4) = 0;
        *(undefined4 *)(&param_39 + iVar4) = 0x40;
        *(undefined4 *)(&param_40 + iVar4) = 0;
        *(undefined4 *)(&param_41 + iVar4) = uRam00e2c85c;
        if (((*(uint *)(&param_28 + iVar4) < 4) || ((int *)(iVar10 - 4U) < piVar7)) ||
           ((iVar10 = func_0x0075096c((intptr_t)piVar7 + *piVar7,&param_36 + iVar4), iVar10 == 0 ||
            (piVar17 = (int *)((intptr_t)piVar7 + *piVar7), piVar17 == (int *)0x0)))) {
          func_0x006424a8(piVar7);
          break;
        }
        *(undefined1 **)(&param_6 + iVar4) = &param_29 + iVar4;
        piVar20 = (int *)(&param_30 + iVar4);
        iVar10 = *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) + 0xc;
        *(int *)(&param_29 + iVar4) = iVar10;
        *(int *)(&param_30 + iVar4) = iVar10;
        puVar12 = (ushort *)((intptr_t)piVar17 - *piVar17);
        uVar9 = *puVar12;
        if (4 < uVar9) {
          piVar21 = (int *)((intptr_t)piVar17 + (uintptr_t)puVar12[2]);
          if ((puVar12[2] != 0) && (iVar10 = (intptr_t)piVar21 + *piVar21, iVar10 != 0)) {
            iVar10 = iVar10 + 4;
            uVar5 = func_0x00642430(iVar10);
            func_0x0187157c(*(undefined4 *)(&param_6 + iVar4),iVar10,uVar5);
            puVar12 = (ushort *)((intptr_t)piVar17 - *piVar17);
            uVar9 = *puVar12;
          }
          if (((0xe < uVar9) &&
              (piVar17 = (int *)((intptr_t)piVar17 + (uintptr_t)puVar12[7]), puVar12[7] != 0)) &&
             (iVar10 = (intptr_t)piVar17 + *piVar17, iVar10 != 0)) {
            iVar10 = iVar10 + 4;
            uVar5 = func_0x00642430(iVar10);
            func_0x0187157c(piVar20,iVar10,uVar5);
          }
        }
        piVar17 = (int *)(&param_32 + iVar4);
        func_0x01871e10(piVar17,*(undefined4 *)(&param_6 + iVar4));
        piVar21 = (int *)(&param_33 + iVar4);
        func_0x01871e10(piVar21,piVar20);
        *(undefined1 **)(&param_8 + iVar4) = &param_31 + iVar4;
        func_0x00e2adb0(&param_31 + iVar4,piVar17,piVar21);
        if (*piVar21 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
          func_0x00e2ab94(*piVar21 + -0xc,&param_35 + iVar4);
        }
        if (*piVar17 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
          func_0x00e2ab94(*piVar17 + -0xc,&param_35 + iVar4);
        }
        piVar17 = (int *)(&param_34 + iVar4);
        uVar18 = **(undefined4 **)(*(int *)(&param_14 + iVar4) + iRam00e2c858);
        func_0x01871e10(piVar17,piVar6);
        piVar8 = (int *)(&param_35 + iVar4);
        func_0x01871e10(piVar8,*(undefined4 *)(&param_8 + iVar4));
        uVar5 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 8);
        uVar14 = *(undefined4 *)(*(int *)(&param_11 + iVar4) + 0xc);
        *(undefined4 *)(&param_16 + iVar4) = uVar5;
        *(undefined4 *)(&param_17 + iVar4) = uVar14;
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffd8) = uVar5;
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) = uVar14;
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) = 0;
        FUN_00b120cc(uVar18,piVar17,piVar8,7);
        if (*piVar8 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
          func_0x00e2ab94(*piVar8 + -0xc,piVar21);
        }
        if (*piVar17 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
          func_0x00e2ab94(*piVar17 + -0xc,piVar8);
        }
        func_0x006424a8(piVar7);
        if (**(int **)(&param_8 + iVar4) + -0xc !=
            *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
          func_0x00e2ab94(**(int **)(&param_8 + iVar4) + -0xc,piVar8);
        }
        if (*piVar20 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
          func_0x00e2ab94(*piVar20 + -0xc,piVar8);
        }
        if (**(int **)(&param_6 + iVar4) + -0xc !=
            *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
          func_0x00e2ab94(**(int **)(&param_6 + iVar4) + -0xc,piVar8);
        }
        if (*piVar6 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8)) {
          func_0x00e2ab94(*piVar6 + -0xc,piVar8);
        }
code_r0x00e2c652:
        puVar11 = puVar11 + 1;
        if (*(undefined4 **)(&uStack0000014c + iVar4) == puVar11) goto code_r0x00e2c6d4;
      }
      if (*piVar6 + -0xc == *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8))
      goto code_r0x00e2c652;
      func_0x00e2ab94(*piVar6 + -0xc,&param_35 + iVar4);
      puVar11 = puVar11 + 1;
    } while (*(undefined4 **)(&uStack0000014c + iVar4) != puVar11);
  }
code_r0x00e2c6d4:
  func_0x00671678(*(undefined4 *)(&param_5 + iVar4));
  func_0x00671678(*(undefined4 *)(&param_10 + iVar4));
  func_0x00671678(*(undefined4 *)(&param_20 + iVar4));
  func_0x00671678(*(undefined4 *)(&param_21 + iVar4));
  return 1;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static int auto_00e2ceec(int param_1, uint param_2){
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  ushort *puVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  undefined1 auStack_1a0 [4];
  int iStack_19c;
  int *piStack_198;
  int *piStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int *piStack_180;
  int iStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [64];
  undefined1 auStack_128 [260];
  
  *(uint *)(param_1 + 4) = param_2;
  iVar13 = -((intptr_t)(param_2 - 1 | param_2 |
                  (*(uint *)(param_1 + 0xc) - 1) + (uintptr_t)(*(int *)(param_1 + 8) != 0) |
                  *(uint *)(param_1 + 0xc)) >> 0x1f);
  if (iVar13 == 0) {
    func_0x00642448(auStack_128,iRam00e2d21c + 0xe2cf24);
    iStack_19c = iVar13;
    piVar2 = (int *)func_0x00998a68(auStack_128,&iStack_19c);
    if (piVar2 != (int *)0x0) {
      iStack_17c = iStack_19c + (intptr_t)piVar2;
      uStack_174 = 0x40;
      uStack_16c = uRam00e2d220;
      piStack_180 = piVar2;
      iStack_178 = iVar13;
      iStack_170 = iVar13;
      iVar13 = func_0x00a743b8(&piStack_180,0);
      if (iVar13 == 0) {
code_r0x00e2d164:
        func_0x006424a8(piVar2);
        return iVar13;
      }
      piVar7 = (int *)(*piVar2 + (intptr_t)piVar2);
      if (((piVar7 != (int *)0x0) && (puVar10 = (ushort *)((intptr_t)piVar7 - *piVar7), 6 < *puVar10)) &&
         (piVar8 = (int *)((intptr_t)piVar7 + (uintptr_t)puVar10[3]), puVar10[3] != 0)) {
        uVar15 = 0;
        if ((intptr_t)piVar8 + *piVar8 != 0) {
          while( true ) {
            piVar8 = (int *)((intptr_t)piVar7 + (uintptr_t)puVar10[3]);
            if (puVar10[3] == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xe2d174);
              (*pcVar1)();
            }
            puVar12 = (uint *)((intptr_t)piVar8 + *piVar8);
            if (*puVar12 <= uVar15) break;
            puVar12 = puVar12 + uVar15 + 1;
            piVar8 = *(int **)(iRam00e2d224 + 0xe2cfee);
            piVar14 = (int *)(*puVar12 + (intptr_t)puVar12);
            piStack_198 = piVar8 + 3;
            puVar10 = (ushort *)((intptr_t)piVar14 - *piVar14);
            uVar6 = *puVar10;
            piStack_194 = piStack_198;
            if (8 < uVar6) {
              piVar4 = (int *)((intptr_t)piVar14 + (uintptr_t)puVar10[4]);
              if ((puVar10[4] != 0) && (iVar5 = (intptr_t)piVar4 + *piVar4, iVar5 != 0)) {
                iVar5 = iVar5 + 4;
                uVar3 = func_0x00642430(iVar5);
                func_0x0187157c(&piStack_198,iVar5,uVar3);
                puVar10 = (ushort *)((intptr_t)piVar14 - *piVar14);
                uVar6 = *puVar10;
              }
              if (((0xe < uVar6) &&
                  (piVar4 = (int *)((intptr_t)piVar14 + (uintptr_t)puVar10[7]), puVar10[7] != 0)) &&
                 (iVar5 = (intptr_t)piVar4 + *piVar4, iVar5 != 0)) {
                iVar5 = iVar5 + 4;
                uVar3 = func_0x00642430(iVar5);
                func_0x0187157c(&piStack_194,iVar5,uVar3);
              }
            }
            piVar4 = piStack_198 + -3;
            if ((*piVar4 == 0) && (piVar11 = piStack_194 + -3, *piVar11 == 0)) {
              if (piVar11 != piVar8) {
                func_0x00e2ab94(piVar11,auStack_168);
                piVar4 = piStack_198 + -3;
              }
              if (piVar4 != piVar8) {
                func_0x00e2ab94(piVar4,auStack_168);
              }
            }
            else {
              func_0x0064240c(auStack_168,0,0x40);
              if (*(ushort *)((intptr_t)piVar14 - *piVar14) < 5) {
                uVar3 = 0;
              }
              else {
                uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar14 - *piVar14))[2];
                uVar3 = 0;
                if (uVar9 != 0) {
                  uVar3 = *(undefined4 *)((intptr_t)piVar14 + uVar9);
                }
              }
              func_0x00642448(auStack_168,iRam00e2d228 + 0xe2d09a,param_2,uVar3);
              func_0x01871e10(&iStack_18c,&piStack_198);
              func_0x01871b44(&iStack_18c,iRam00e2d22c + 0xe2d0b2,1);
              piVar14 = (int *)func_0x018719ac(&iStack_18c,&piStack_194);
              iStack_190 = *piVar14;
              *piVar14 = (intptr_t)(piVar8 + 3);
              if ((int *)(iStack_18c + -0xc) != piVar8) {
                func_0x00e2ab94((int *)(iStack_18c + -0xc),&iStack_184);
              }
              uVar3 = **(undefined4 **)(iRam00e2d230 + 0xe2d0e0);
              func_0x018722e4(&iStack_188,auStack_168,auStack_1a0);
              func_0x01871e10(&iStack_184,&iStack_190);
              func_0x00b120cc(uVar3,&iStack_188,&iStack_184,10,0,0,0);
              if ((int *)(iStack_184 + -0xc) != piVar8) {
                func_0x00e2ab94((int *)(iStack_184 + -0xc),&iStack_18c);
              }
              if ((int *)(iStack_188 + -0xc) != piVar8) {
                func_0x00e2ab94((int *)(iStack_188 + -0xc),&iStack_184);
              }
              if ((int *)(iStack_190 + -0xc) != piVar8) {
                func_0x00e2ab94((int *)(iStack_190 + -0xc),&iStack_184);
              }
              if (piStack_194 + -3 != piVar8) {
                func_0x00e2ab94(piStack_194 + -3,&iStack_184);
              }
              if (piStack_198 + -3 != piVar8) {
                func_0x00e2ab94(piStack_198 + -3,&iStack_184);
              }
            }
            uVar15 = uVar15 + 1;
            puVar10 = (ushort *)((intptr_t)piVar7 - *piVar7);
            if (*puVar10 < 7) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xe2d170);
              (*pcVar1)();
            }
          }
          goto code_r0x00e2d164;
        }
      }
      func_0x006424a8(piVar2);
    }
  }
  return 0;
}



