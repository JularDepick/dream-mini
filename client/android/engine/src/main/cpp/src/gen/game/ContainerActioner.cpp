/* class: ContainerActioner */
#include "gen/game/ContainerActioner.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "gen/game/ContainerMecha.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/VehicleWorld.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dc9024(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined4 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined4 param_19 = 0, undefined1 param_20 = 0, undefined4 param_21 = 0, undefined1 param_22 = 0);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9f4(...);
extern "C" int func_0x0163eb98(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01845910(...);
extern "C" int func_0x01857af0(...);
extern "C" int func_0x0185a8a0(...);
extern "C" int func_0x0185af7c(...);
extern "C" int func_0x0185c90c(...);
extern "C" int func_0x0185ca6c(...);
extern "C" int func_0x0185d3c8(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x01871e84(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x01884718(...);
static uintptr_t iRam00dc91f4 = 0;
static uintptr_t iRam00dc91f8 = 0;
static uintptr_t iRam00dc91fc = 0;
static uintptr_t iRam00dc9200 = 0;
static uintptr_t iRam00dc9204 = 0;
static uintptr_t iRam00dc9208 = 0;
static uintptr_t iRam00dc920c = 0;
static uintptr_t iRam00dc9210 = 0;
static uintptr_t iRam00dc9214 = 0;
static uintptr_t iRam00dc9620 = 0;
static uintptr_t iRam00dc9624 = 0;
static uintptr_t iRam00dc9628 = 0;
static uintptr_t iRam00dc962c = 0;
static uintptr_t iRam00dc9630 = 0;
static uintptr_t iRam00dc9634 = 0;
static uintptr_t iRam00dc9638 = 0;
static uintptr_t iRam00dc963c = 0;
static uintptr_t iRam00dc9640 = 0;
static uintptr_t iRam00dc9644 = 0;
static uintptr_t iRam00dc9648 = 0;
static uintptr_t iRam00dc964c = 0;
static intptr_t register0x00000054 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dca934(undefined4 param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x0064243c(...);
extern "C" int func_0x00645770(...);
extern "C" int func_0x006a76cc(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x018702cc(...);
extern "C" int func_0x01870a48(...);
extern "C" int func_0x01870a7c(...);
extern "C" int func_0x01870c4c(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x01871f40(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00dcaaac = 0;
static uintptr_t iRam00dcaab0 = 0;
static uintptr_t iRam00dcaab4 = 0;

static int32_t iTiWorldContainer = 0; /* 原库 GOT 槽 0x01bb6920, typeinfo for WorldContainer */
static int32_t iTiContainerMecha = 0; /* 原库 GOT 槽 0x01bb7328, typeinfo for ContainerMecha */
static int32_t iTiWorld = 0; /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */

ContainerActioner::ContainerActioner()
{
}

ContainerActioner::ContainerActioner(WCoord const&)
{
}

// ---- ~ContainerActioner @ 00dc8f88 ----
ContainerActioner::~ContainerActioner()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过; 之后依次释放 +0x5c 与 +0x50
     两个指针槽指向的堆块, 最后串接基类析构. */
  if (f005c_ptr != 0) {
    ::operator delete((void *)(uintptr_t)f005c_ptr);
  }
  if (f0050_u32 != 0) {
    ::operator delete((void *)(uintptr_t)f0050_u32);
  }
  WorldContainer::~WorldContainer();
  return;
}

// ---- onAttachUI @ 00dc8f40
void ContainerActioner::onAttachUI()
{
  f0008_u8 = 1;
  return;
}

// ---- onDetachUI @ 00dc8f48
void ContainerActioner::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

// ---- enterWorld @ 0x00dc8fcc
void ContainerActioner::enterWorld(World* arg1)
{
  /* 原库 0x00dc8fcc: 先问世界是否载具世界; 不是则把世界指针存 +0x20 返回;
     是则动态转型为 VehicleWorld 存 +0x24, 再经虚槽 58(getRealWorld) 取真实世界指针
     存 +0x20; 原库对 vt[58] 是否为本类实现做了一次判等, 本类实现即直读 +0x610 字段. */
  if (arg1->isVehicleWorld() == 0) {
    f0020_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1));
    return;
  }
  VehicleWorld* const vw = reinterpret_cast<VehicleWorld*>(__dynamic_cast(
      arg1, *reinterpret_cast<uint32_t*>(&iTiWorld),
      *reinterpret_cast<uint32_t*>(&iTiVehicleWorld), 0));
  f0024_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vw));
  f0020_ptr = static_cast<uint32_t>(vw->getRealWorld());
  return;
}

// ---- leaveWorld @ 00dc8f80 ----
void ContainerActioner::leaveWorld()
{
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 00dc8f3c
undefined4 ContainerActioner::getObjType()
{
  return 0x39;
}

// ---- getUnionType @ 00dc8f38
undefined4 ContainerActioner::getUnionType()
{
  return 0x26;
}

undefined4 ContainerActioner::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerActioner::load(void const*)
{
  return (undefined4)0;
}

undefined4 ContainerActioner::updateActionerData(char const*, WCoord, int)
{
  return (undefined4)0;
}

void ContainerActioner::getActionerDataStr(bool arg0, WCoord arg1)
{
  auto_00dc9024((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1));
}

// ---- getActionerPartsCount @ 00dc8f50
int ContainerActioner::getActionerPartsCount()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x54>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x50>(this)))))) >> (int32_t)(3)) * (-(0x6eb3e453)));
}

// ---- getActionPartDef @ 00dc8f70
int ContainerActioner::getActionPartDef(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x50>(this)))) + (arg1 * 0x128));
}

undefined4 ContainerActioner::AddNewPart(World*, WCoord, int)
{
  return (undefined4)38;
}

undefined4 ContainerActioner::ExecuteLineByIndex(World*, int)
{
  return (undefined4)0;
}

int ContainerActioner::FindNextActiveLine(int)
{
  return (int)0;
}

void ContainerActioner::ResetCtrledBlocks(World* arg1)
{
  /* 逐个零件按坐标取容器并转成机甲方块, 命中则置控制位并清零两个槽. */
  int32_t const count = getActionerPartsCount();
  for (int32_t i = 0; i < count; ++i) {
    int32_t const part = getActionPartDef(i);
    WorldContainerMgr *const mgr = (WorldContainerMgr *)(uintptr_t)arg1->getContainerMgr();
    WorldContainer *const c = (WorldContainer *)(uintptr_t)mgr->getContainer(
        *reinterpret_cast<WCoord const *>(static_cast<uintptr_t>(static_cast<uint32_t>(part))));
    if (c == 0) {
      continue;
    }
    ContainerMecha *const mecha = (ContainerMecha *)__dynamic_cast(c,
        *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
        *reinterpret_cast<uint32_t *>(&iTiContainerMecha), 0);
    if (mecha != 0) {
      mecha->f0068_u32 = 1;
      mecha->f0070_u32 = 0;
      *thAt<0x6c, uint8_t>(mecha) = 0;
    }
  }
}

undefined4 ContainerActioner::getBanList(_cg_tmpl_std_vector_int_std_allocator_int&)
{
  return (undefined4)0;
}

void ContainerActioner::parseStrData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg1, _cg_tmpl_std_vector_int_std_allocator_int& arg2)
{
  auto_00dca934((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2));
}

static_assert(sizeof(ContainerActioner_layout32) == 112, "sizeof mismatch for ContainerActioner");
static_assert(offsetof(ContainerActioner_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0060_ptr) == 96, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f0068_u8) == 104, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, f006c_f32) == 108, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, _pad_001d) == 29, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerActioner_layout32, _pad_0069) == 105, "offset mismatch");


static void auto_00dca934(undefined4 param_1, undefined4 param_2, int *param_3, undefined4 *param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  func_0x01871e10(&iStack_34);
  iVar4 = *(int *)(iRam00dcaaac + 0xdca958);
  iStack_30 = iVar4 + 0xc;
  param_4[1] = *param_4;
  iVar1 = func_0x01870c4c(&iStack_34,*param_3,0,*(undefined4 *)(*param_3 + -0xc));
  if (iVar1 != -1) {
    uVar6 = 0;
    iVar2 = iVar1;
    while( true ) {
      func_0x01871f40(aiStack_2c,&iStack_34,uVar6,iVar1);
      func_0x01870a48(&iStack_30,aiStack_2c);
      iVar1 = aiStack_2c[0] + -0xc;
      if ((iVar1 != iVar4) && (iVar3 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
        func_0x01871148(iVar1,auStack_38);
      }
      aiStack_2c[0] = func_0x0064243c(iStack_30);
      piVar5 = (int *)param_4[1];
      if (piVar5 == (int *)param_4[2]) {
        func_0x006a76cc(param_4,aiStack_2c);
      }
      else {
        iVar1 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = aiStack_2c[0];
          iVar1 = param_4[1];
        }
        param_4[1] = iVar1 + 4;
      }
      uVar6 = iVar2 + *(int *)(*param_3 + -0xc);
      iVar2 = func_0x01870a7c(&iStack_34,*param_3,uVar6);
      if ((iVar2 == -1) || (uVar6 == 0xffffffff)) break;
      iVar1 = iVar2 - uVar6;
      if (*(uint *)(iStack_34 + -0xc) < uVar6) {
        func_0x018702cc(iRam00dcaab0 + 0xdcaa76,iRam00dcaab4 + 0xdcaa78,uVar6,
                        *(uint *)(iStack_34 + -0xc));
        do {
          if (iStack_30 + -0xc != iVar4) {
            func_0x00645770(iStack_30 + -0xc,auStack_38);
          }
          if (iStack_34 + -0xc != iVar4) {
            func_0x00645770(iStack_34 + -0xc,&iStack_30);
          }
          func_0x01841a40();
          if (aiStack_2c[0] + -0xc != iVar4) {
            func_0x00645770(aiStack_2c[0] + -0xc,auStack_38);
          }
        } while( true );
      }
    }
  }
  iVar1 = iStack_30 + -0xc;
  if ((iVar1 != iVar4) && (iVar2 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iVar1,aiStack_2c);
  }
  if ((iStack_34 + -0xc != iVar4) && (iVar1 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_34 + -0xc,aiStack_2c);
  }
  return;
}





static void auto_00dc9024(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined4 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined4 param_19, undefined1 param_20, undefined4 param_21, undefined1 param_22){
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 extraout_r1;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined8 uVar17;
  undefined1 uStack00000000;
  undefined1 uStack00000054;
  undefined1 uStack0000005c;
  undefined1 uStack00000064;
  undefined1 uStack0000006c;
  undefined1 uStack00000070;
  undefined1 uStack0000008c;
  undefined1 uStack00000090;
  undefined1 uStack00000094;
  undefined1 uStack00000098;
  undefined1 uStack00000120;
  undefined1 uStack00000128;
  undefined1 uStack0000012c;
  undefined1 uStack00000148;
  undefined1 uStack00000150;
  undefined1 uStack00000154;
  undefined1 uStack000001dc;
  undefined1 uStack000001e4;
  undefined1 uStack000001e8;
  undefined1 auStack_7ffffffe [2];
  uint auStack_7ffffffc [536870900];
  int aiStack_8 [2];
  
  iVar5 = iRam00dc91f4;
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00dc91f4 + 0x2c8) = param_4;
  *(undefined4 *)((intptr_t)aiStack_8 + iRam00dc91f4 + 4) = param_1;
  *(int *)((intptr_t)aiStack_8 + iRam00dc91f4 + -8) = iRam00dc91f8 + 0xdc9044;
  uVar6 = func_0x01843798(0x1c);
  *(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -0xc) = uVar6;
  func_0x01639e3c();
  puVar1 = &uStack00000054 + iVar5;
  puVar2 = &uStack00000120 + iVar5;
  *(undefined1 **)((intptr_t)aiStack_8 + iVar5 + -0x10) = puVar2;
  func_0x018722e4(puVar2,iRam00dc91fc + 0xdc9060,puVar1);
  uVar17 = func_0x01884718(*(undefined4 *)(param_2 + 0x6c));
  puVar3 = &uStack000001dc + iVar5;
  *(undefined4 *)(&uStack000001dc + iVar5) = 6;
  func_0x0163c934(puVar3);
  *(undefined4 *)(&uStack000001dc + iVar5) = 0;
  *(int *)(&uStack000001e4 + iVar5) = (intptr_t)uVar17;
  *(int *)(&uStack000001e8 + iVar5) = (intptr_t)((ulonglong)uVar17 >> 0x20);
  func_0x0163eb98(uVar6,puVar2,puVar3);
  func_0x0163c934(puVar3);
  iVar7 = *(int *)(&uStack00000120 + iVar5);
  iVar12 = *(int *)(*(int *)((intptr_t)aiStack_8 + iVar5 + -8) + iRam00dc9200);
  *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4) = iVar12;
  if (iVar7 + -0xc != iVar12) {
    func_0x00645770(iVar7 + -0xc,puVar3);
  }
  uVar15 = *(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -0x10);
  func_0x018722e4(uVar15,iRam00dc9204 + 0xdc90b4,puVar1);
  uVar4 = *(undefined1 *)(param_2 + 0x68);
  *(undefined4 *)(&uStack000001dc + iVar5) = 6;
  func_0x0163c934(puVar3);
  *(undefined4 *)(&uStack000001dc + iVar5) = 2;
  uVar6 = *(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -0xc);
  (&uStack000001e4)[iVar5] = uVar4;
  func_0x0163eb98(uVar6,uVar15,puVar3);
  func_0x0163c934(puVar3);
  if (*(int *)(&uStack00000120 + iVar5) + -0xc !=
      *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4)) {
    func_0x00645770(*(int *)(&uStack00000120 + iVar5) + -0xc,puVar3);
  }
  *(undefined1 **)((intptr_t)aiStack_8 + iVar5 + -4) = &uStack00000064 + iVar5;
  func_0x0185d3c8(&uStack00000064 + iVar5,0x18);
  func_0x0185d3c8(*(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -0x10),0x18);
  func_0x0185d3c8(puVar3,0x18);
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0) = &param_22 + iVar5;
  func_0x018722e4(&param_9 + iVar5,iRam00dc9208 + 0xdc9110);
  func_0x0187157c(&uStack00000094 + iVar5,*(undefined4 *)(&param_9 + iVar5),
                  *(undefined4 *)(*(int *)(&param_9 + iVar5) + -0xc));
  uVar13 = *(uint *)(&uStack00000090 + iVar5);
  *(uint *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd8) = uVar13;
  if ((uVar13 & 3) == 0) {
    iVar7 = *(int *)(*(int *)((intptr_t)aiStack_8 + iVar5 + -4) + 0x30);
    uVar6 = 0;
  }
  else {
    iVar7 = *(int *)(*(int *)((intptr_t)aiStack_8 + iVar5 + -4) + 0x30);
    uVar6 = *(undefined4 *)(iVar7 + -0xc);
  }
  *(undefined1 **)((intptr_t)aiStack_8 + iVar5) = &uStack00000070 + iVar5;
  func_0x0185ca6c(&uStack00000070 + iVar5,iVar7,0,uVar6);
  if (*(int *)(&param_9 + iVar5) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4)) {
    func_0x00645770(*(int *)(&param_9 + iVar5) + -0xc,puVar1);
  }
  func_0x018722e4(&param_10 + iVar5,iRam00dc920c + 0xdc9158,
                  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0));
  func_0x0187157c(&uStack00000150 + iVar5,*(undefined4 *)(&param_10 + iVar5),
                  *(undefined4 *)(*(int *)(&param_10 + iVar5) + -0xc));
  uVar13 = *(uint *)(*(int *)((intptr_t)aiStack_8 + iVar5 + -0x10) + 0x2c);
  *(uint *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd8) = uVar13;
  if ((uVar13 & 3) == 0) {
    iVar7 = *(int *)(*(int *)((intptr_t)aiStack_8 + iVar5 + -0x10) + 0x30);
    uVar6 = 0;
  }
  else {
    iVar7 = *(int *)(*(int *)((intptr_t)aiStack_8 + iVar5 + -0x10) + 0x30);
    uVar6 = *(undefined4 *)(iVar7 + -0xc);
  }
  *(undefined1 **)(&param_6 + iVar5) = &uStack0000012c + iVar5;
  func_0x0185ca6c(&uStack0000012c + iVar5,iVar7,0,uVar6);
  if (*(int *)(&param_10 + iVar5) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4)) {
    func_0x00645770(*(int *)(&param_10 + iVar5) + -0xc,puVar1);
  }
  func_0x018722e4(&param_11 + iVar5,iRam00dc9210 + 0xdc91a0,
                  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0));
  func_0x0187157c((intptr_t)register0x00000054 + iVar5 + 0x20c,*(undefined4 *)(&param_11 + iVar5),
                  *(undefined4 *)(*(int *)(&param_11 + iVar5) + -0xc));
  if ((*(uint *)((intptr_t)register0x00000054 + iVar5 + 0x208) & 3) == 0) {
    iVar7 = *(int *)((intptr_t)register0x00000054 + iVar5 + 0x20c);
    uVar6 = 0;
  }
  else {
    iVar7 = *(int *)((intptr_t)register0x00000054 + iVar5 + 0x20c);
    uVar6 = *(undefined4 *)(iVar7 + -0xc);
  }
  *(undefined1 **)(&param_5 + iVar5) = &uStack000001e8 + iVar5;
  func_0x0185ca6c(&uStack000001e8 + iVar5,iVar7,0,uVar6);
  if (*(int *)(&param_11 + iVar5) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4)) {
    func_0x00645770(*(int *)(&param_11 + iVar5) + -0xc,puVar1);
  }
  iVar7 = *(int *)(param_2 + 0x5c);
  iVar14 = 0;
  iVar12 = *(int *)(param_2 + 0x60) - iVar7 >> 2;
  if (0 < iVar12) {
    iVar16 = iRam00dc9214 + 0xdc91f2;
    do {
      while (iVar14 != iVar12 + -1) {
        uVar6 = func_0x0185af7c(&uStack0000006c + iVar5,*(undefined4 *)(iVar14 * 4 + iVar7));
        func_0x0185a8a0(uVar6,iVar16,1);
        iVar7 = *(int *)(param_2 + 0x5c);
        iVar14 = iVar14 + 1;
        iVar12 = *(int *)(param_2 + 0x60) - iVar7 >> 2;
        if (iVar12 <= iVar14) goto code_r0x00dc9256;
      }
      func_0x0185af7c(&uStack0000006c + iVar5,*(undefined4 *)(iVar14 * 4 + iVar7));
      iVar7 = *(int *)(param_2 + 0x5c);
      iVar14 = iVar14 + 1;
      iVar12 = *(int *)(param_2 + 0x60) - iVar7 >> 2;
    } while (iVar14 < iVar12);
  }
code_r0x00dc9256:
  iVar12 = *(int *)(param_2 + 0x50);
  iVar7 = (*(int *)(param_2 + 0x54) - iVar12 >> 3) * -0x6eb3e453;
  if (0 < iVar7) {
    iVar14 = 0;
    iVar16 = 0;
    *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd8) = &uStack000001e4 + iVar5;
    *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffdc) = iRam00dc9620 + 0xdc9288;
    do {
      uVar15 = *(undefined4 *)(iVar12 + iVar14 + 0xc);
      uVar6 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd8);
      if (iVar16 == iVar7 + -1) {
        func_0x0185af7c(uVar6,uVar15);
      }
      else {
        uVar6 = func_0x0185af7c(uVar6,uVar15);
        func_0x0185a8a0(uVar6,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffdc),1);
      }
      iVar12 = 0;
      iVar7 = iRam00dc9624 + 0xdc92aa;
      do {
        iVar9 = *(int *)(param_2 + 0x50);
        if ((iVar12 == 0x3f) &&
           (iVar16 == (*(int *)(param_2 + 0x54) - iVar9 >> 3) * -0x6eb3e453 + -1)) {
          func_0x0185af7c(&uStack00000128 + iVar5,*(undefined4 *)(iVar9 + iVar14 + 0x10c));
        }
        else {
          uVar6 = func_0x0185af7c(&uStack00000128 + iVar5,
                                  *(undefined4 *)(iVar9 + (iVar12 + 4) * 4 + iVar14));
          func_0x0185a8a0(uVar6,iVar7,1);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != 0x40);
      iVar12 = *(int *)(param_2 + 0x50);
      iVar16 = iVar16 + 1;
      iVar7 = (*(int *)(param_2 + 0x54) - iVar12 >> 3) * -0x6eb3e453;
      iVar14 = iVar14 + 0x128;
    } while (iVar16 < iVar7);
  }
  func_0x018722e4(&param_13 + iVar5,iRam00dc9628 + 0xdc9322,
                  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0));
  func_0x0185c90c(&param_12 + iVar5,*(undefined4 *)((intptr_t)aiStack_8 + iVar5));
  puVar2 = &param_18 + iVar5;
  *(undefined4 *)(&param_18 + iVar5) = 6;
  func_0x0163c934(puVar2);
  *(undefined4 *)(&param_18 + iVar5) = 1;
  piVar8 = (int *)func_0x01843798(4);
  iVar7 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4);
  *piVar8 = iVar7 + 0xc;
  *(int **)(&param_20 + iVar5) = piVar8;
  func_0x01871e84(piVar8,&param_12 + iVar5);
  func_0x0163eb98(*(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -0xc),&param_13 + iVar5,puVar2);
  func_0x0163c934(puVar2);
  if (*(int *)(&param_12 + iVar5) + -0xc != iVar7) {
    func_0x00645770(*(int *)(&param_12 + iVar5) + -0xc,puVar1);
  }
  if (*(int *)(&param_13 + iVar5) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4)) {
    func_0x00645770(*(int *)(&param_13 + iVar5) + -0xc,puVar1);
  }
  func_0x018722e4(&param_15 + iVar5,iRam00dc962c + 0xdc9386,puVar2);
  func_0x0185c90c(&param_14 + iVar5,*(undefined4 *)(&param_5 + iVar5));
  *(undefined4 *)(&param_22 + iVar5) = 6;
  iVar7 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0);
  func_0x0163c934(iVar7);
  *(undefined4 *)(&param_22 + iVar5) = 1;
  piVar8 = (int *)func_0x01843798(4);
  iVar12 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4);
  *piVar8 = iVar12 + 0xc;
  *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0) = iVar7;
  *(int **)(iVar7 + 8) = piVar8;
  func_0x01871e84(piVar8,&param_14 + iVar5);
  uVar6 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0);
  func_0x0163eb98(*(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -0xc),&param_15 + iVar5,uVar6);
  func_0x0163c934(uVar6);
  if (*(int *)(&param_14 + iVar5) + -0xc == iVar12) {
    iVar7 = *(int *)(&param_15 + iVar5) + -0xc;
    if (iVar7 == *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4)) goto code_r0x00dc93e8;
  }
  else {
    func_0x00645770(*(int *)(&param_14 + iVar5) + -0xc,puVar1);
    iVar7 = *(int *)(&param_15 + iVar5) + -0xc;
    if (iVar7 == *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4)) goto code_r0x00dc93e8;
  }
  func_0x00645770(iVar7,puVar1);
code_r0x00dc93e8:
  func_0x018722e4(&param_17 + iVar5,iRam00dc9630 + 0xdc93f2,puVar2);
  func_0x0185c90c(&param_16 + iVar5,*(undefined4 *)(&param_6 + iVar5));
  *(undefined4 *)(&uStack00000054 + iVar5) = 6;
  func_0x0163c934(puVar1);
  *(undefined4 *)(&uStack00000054 + iVar5) = 1;
  piVar8 = (int *)func_0x01843798(4);
  iVar7 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4);
  *piVar8 = iVar7 + 0xc;
  *(int **)(&uStack0000005c + iVar5) = piVar8;
  func_0x01871e84(piVar8,&param_16 + iVar5);
  func_0x0163eb98(*(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -0xc),&param_17 + iVar5,puVar1);
  func_0x0163c934(puVar1);
  if (*(int *)(&param_16 + iVar5) + -0xc != iVar7) {
    func_0x00645770(*(int *)(&param_16 + iVar5) + -0xc,puVar1);
  }
  if (*(int *)(&param_17 + iVar5) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4)) {
    func_0x00645770(*(int *)(&param_17 + iVar5) + -0xc,puVar1);
  }
  uVar6 = *(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -0xc);
  func_0x0163c9f4(*(undefined4 *)((intptr_t)aiStack_8 + iVar5 + 4),uVar6);
  func_0x0163c89c(uVar6);
  func_0x018414b4(uVar6);
  iVar12 = *(int *)((intptr_t)aiStack_8 + iVar5 + -8);
  iVar16 = *(int *)(iVar12 + iRam00dc9634);
  *(int *)(&uStack000001dc + iVar5) = iVar16 + 0xc;
  *(int *)((intptr_t)register0x00000054 + iVar5 + 0x210) = iVar16 + 0x34;
  iVar7 = *(int *)((intptr_t)register0x00000054 + iVar5 + 0x20c);
  *(int *)(&uStack000001e4 + iVar5) = iVar16 + 0x20;
  iVar14 = iVar7 + -0xc;
  iVar12 = *(int *)(iVar12 + iRam00dc9638);
  *(int *)(&param_6 + iVar5) = iVar12;
  *(int *)(&uStack000001e8 + iVar5) = iVar12 + 8;
  if ((iVar14 != *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4)) &&
     (iVar7 = func_0x018858cc(iVar7 + -4,0xffffffff), iVar7 < 1)) {
    func_0x01871148(iVar14,puVar1);
  }
  iVar14 = *(int *)((intptr_t)aiStack_8 + iVar5 + -8);
  iVar7 = *(int *)(iVar14 + iRam00dc963c);
  *(int *)(&param_5 + iVar5) = iVar7;
  *(int *)(&uStack000001e8 + iVar5) = iVar7 + 8;
  func_0x01857af0((intptr_t)register0x00000054 + iVar5 + 0x204);
  iVar12 = *(int *)(iVar14 + iRam00dc9640);
  iVar7 = *(int *)(iVar12 + 4);
  uVar6 = *(undefined4 *)(iVar12 + 0x18);
  *(int *)(&uStack000001dc + iVar5) = iVar7;
  *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd8) = iVar7;
  piVar8 = (int *)(iVar7 + -0xc);
  iVar7 = *piVar8;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffdc) = uVar6;
  *(undefined4 *)(puVar3 + iVar7) = uVar6;
  iVar7 = *(int *)(iVar12 + 0x10);
  *(int *)(&uStack000001e4 + iVar5) = iVar7;
  *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0) = iVar7;
  piVar10 = (int *)(iVar7 + -0xc);
  uVar6 = *(undefined4 *)(iVar12 + 0x14);
  iVar7 = *piVar10;
  *(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -0xc) = uVar6;
  *(undefined4 *)(&uStack000001e4 + iVar7 + iVar5) = uVar6;
  iVar7 = *(int *)(iVar12 + 8);
  uVar6 = *(undefined4 *)(iVar12 + 0xc);
  *(int *)(&uStack000001dc + iVar5) = iVar7;
  *(int *)((intptr_t)aiStack_8 + iVar5 + -8) = iVar7;
  piVar11 = (int *)(iVar7 + -0xc);
  iVar7 = *piVar11;
  *(undefined4 *)((intptr_t)aiStack_8 + iVar5) = uVar6;
  *(undefined4 *)(puVar3 + iVar7) = uVar6;
  iVar7 = *(int *)(iVar14 + iRam00dc9644);
  *(int *)(&param_7 + iVar5) = iVar7;
  *(int *)((intptr_t)register0x00000054 + iVar5 + 0x210) = iVar7 + 8;
  func_0x01845910((intptr_t)register0x00000054 + iVar5 + 0x210);
  *(int *)(&uStack00000120 + iVar5) = iVar16 + 0xc;
  iVar7 = *(int *)((intptr_t)aiStack_8 + iVar5 + -0x10);
  *(int *)(iVar7 + 0x34) = iVar16 + 0x34;
  *(int *)(iVar7 + 8) = iVar16 + 0x20;
  *(int *)(iVar7 + 0xc) = *(int *)(&param_6 + iVar5) + 8;
  iVar12 = *(int *)(iVar7 + 0x30) + -0xc;
  if ((iVar12 != *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4)) &&
     (iVar7 = func_0x018858cc(*(int *)(iVar7 + 0x30) + -4,0xffffffff), iVar7 < 1)) {
    func_0x01871148(iVar12,puVar3);
  }
  *(int *)(*(int *)((intptr_t)aiStack_8 + iVar5 + -0x10) + 0xc) = *(int *)(&param_5 + iVar5) + 8;
  func_0x01857af0(&uStack00000148 + iVar5);
  iVar7 = *(int *)((intptr_t)aiStack_8 + iVar5 + -0x10);
  *(undefined4 *)(&uStack00000120 + iVar5) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd8);
  *(undefined4 *)(&uStack00000120 + *piVar8 + iVar5) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffdc);
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0);
  *(undefined4 *)(&uStack00000128 + *piVar10 + iVar5) =
       *(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -0xc);
  *(undefined4 *)(&uStack00000120 + iVar5) = *(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -8);
  *(undefined4 *)(&uStack00000120 + *piVar11 + iVar5) = *(undefined4 *)((intptr_t)aiStack_8 + iVar5);
  *(int *)(iVar7 + 0x34) = *(int *)(&param_7 + iVar5) + 8;
  func_0x01845910(&uStack00000154 + iVar5);
  *(int *)(&uStack00000064 + iVar5) = iVar16 + 0xc;
  iVar7 = *(int *)((intptr_t)aiStack_8 + iVar5 + -4);
  *(int *)(iVar7 + 0x34) = iVar16 + 0x34;
  *(int *)(iVar7 + 8) = iVar16 + 0x20;
  iVar12 = *(int *)(iVar7 + 0x30) + -0xc;
  *(int *)(iVar7 + 0xc) = *(int *)(&param_6 + iVar5) + 8;
  if ((iVar12 != *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd4)) &&
     (iVar7 = func_0x018858cc(*(int *)(iVar7 + 0x30) + -4,0xffffffff), iVar7 < 1)) {
    func_0x01871148(iVar12,puVar3);
  }
  iVar12 = *(int *)((intptr_t)aiStack_8 + iVar5 + -4);
  *(int *)(iVar12 + 0xc) = *(int *)(&param_5 + iVar5) + 8;
  func_0x01857af0(&uStack0000008c + iVar5);
  iVar7 = iRam00dc964c;
  *(undefined4 *)(&uStack00000064 + iVar5) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffd8);
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00dc9648 + *piVar8 + iVar5 + 0x29c) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffdc);
  *(undefined4 *)(iVar12 + 8) = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar7 + *piVar10 + iVar5 + 0x29c) =
       *(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -0xc);
  *(undefined4 *)(&uStack00000064 + iVar5) = *(undefined4 *)((intptr_t)aiStack_8 + iVar5 + -8);
  iVar7 = *(int *)(&param_7 + iVar5);
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00dc9648 + *piVar11 + iVar5 + 0x29c) =
       *(undefined4 *)((intptr_t)aiStack_8 + iVar5);
  *(int *)(iVar12 + 0x34) = iVar7 + 8;
  func_0x01845910(&uStack00000098 + iVar5);
                    /* WARNING: Could not recover jumptable at 0x00dc961c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((intptr_t)register0x00000054 + iVar5 + 0x2c0))
            (*(undefined4 *)((intptr_t)aiStack_8 + iVar5 + 4),extraout_r1,
             *(undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x2a0));
  return;
}



