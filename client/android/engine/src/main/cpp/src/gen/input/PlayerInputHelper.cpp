/* class: PlayerInputHelper */
#include "gen/input/PlayerInputHelper.h"
#include "gen/game/ActorVehicleAssemble.h"
#include "gen/game/ClientAccountMgr.h"
#include "gen/game/ContainerDriverSeat.h"
#include "gen/game/MiniCodeManager.h"
#include "gen/game/PCControl.h"
#include "gen/game/PlayerControl.h"
#include "gen/input/KeyBinding.h"
#include "gen/input/TouchControl.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/render/Ogre_Timer.h"
#include "src/game/ClientManager.h"
#include "src/game/ClientPlayer.h"
#include "gen/fullrt.h"
#include "stubs.h"

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0097c3c4(int *param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0066da60(...);
extern "C" int func_0x0066dc70(...);
extern "C" int func_0x0066e968(...);
extern "C" int func_0x0066eecc(...);
extern "C" int func_0x006fbce0(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x0096e7cc(...);
extern "C" int func_0x0096ebb8(...);
extern "C" int func_0x00979534(...);
extern "C" int func_0x0097c2b8(...);
extern "C" int func_0x0097c860(...);
extern "C" int func_0x0097d382(...);
extern "C" int func_0x0097d428(...);
extern "C" int func_0x0097d4bc(...);
extern "C" int func_0x0097d4c4(...);
extern "C" int func_0x0097d508(...);
extern "C" int func_0x0097d536(...);
extern "C" int func_0x0097d820(...);
extern "C" int func_0x0097d838(...);
extern "C" int func_0x0097d866(...);
extern "C" int func_0x0097d894(...);
extern "C" int func_0x0097d89c(...);
extern "C" int func_0x0097d8b4(...);
extern "C" int func_0x0097d8c2(...);
extern "C" int func_0x0097d8e8(...);
extern "C" int func_0x0097d8fc(...);
extern "C" int func_0x0097d97a(...);
extern "C" int func_0x0097d98e(...);
extern "C" int func_0x0097d9a2(...);
extern "C" int func_0x0097d9b6(...);
extern "C" int func_0x0097daf4(...);
extern "C" int func_0x0097dd7a(...);
extern "C" int func_0x0097dde0(...);
extern "C" int func_0x0097de18(...);
extern "C" int func_0x0097de5e(...);
extern "C" int func_0x0097de68(...);
extern "C" int func_0x0097de72(...);
extern "C" int func_0x0097df06(...);
extern "C" int func_0x0097df1a(...);
extern "C" int func_0x0097df2e(...);
extern "C" int func_0x0097df5c(...);
extern "C" int func_0x0097df6a(...);
extern "C" int func_0x0097dfdc(...);
extern "C" int func_0x0097e022(...);
extern "C" int func_0x0097e080(...);
extern "C" int func_0x0097e0f8(...);
extern "C" int func_0x0097e3b2(...);
extern "C" int func_0x009ad6c0(...);
extern "C" int func_0x009de3dc(...);
extern "C" int func_0x00a00d5c(...);
extern "C" int func_0x00a2b7bc(...);
extern "C" int func_0x00a2ff98(...);
extern "C" int func_0x00a39918(...);
extern "C" int func_0x00a4ab7c(...);
extern "C" int func_0x00a50a6c(...);
extern "C" int func_0x00d221b4(...);
extern "C" int func_0x00d47ba8(...);
extern "C" int func_0x00d53058(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x00fc8c0c(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x0188550c(...);
extern "C" int func_0x01885520(...);
extern "C" int FUN_00a3fac0(...);
extern "C" int FUN_00eadb0c(...);
static uintptr_t extraout_r1 = 0;
static uintptr_t extraout_r2 = 0;
static uintptr_t extraout_r2_00 = 0;
static uintptr_t extraout_r3 = 0;
static uintptr_t extraout_r3_00 = 0;
static uintptr_t extraout_r3_01 = 0;
static uintptr_t extraout_r3_02 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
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
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif

extern "C" int32_t iRam0097c3b0;
extern "C" int32_t iRam0097c3b4;
extern "C" int32_t iRam0097c3b8;
extern "C" int32_t iRam0097c3bc;
extern "C" int32_t iRam0097c3c0;
extern "C" int32_t iRam0097c744;
extern "C" int32_t iRam0097c748;
extern "C" int32_t iRam0097c750;
extern "C" int32_t iRam0097c754;
extern "C" int32_t iRam0097c758;
extern "C" int32_t iRam0097c75c;
extern "C" int32_t iRam0097cad4;
extern "C" int32_t iRam0097cad8;
extern "C" int32_t iRam0097cadc;
extern "C" int32_t iRam0097cae0;
extern "C" int32_t iRam0097cae4;
extern "C" int32_t iRam0097cae8;
extern "C" int32_t iRam0097caec;
extern "C" int32_t iRam0097caf0;
extern "C" int32_t iRam0097caf8;
extern "C" int32_t iRam0097cafc;
extern "C" int32_t iRam0097cc00;
extern "C" int32_t iRam0097cc04;
extern "C" int32_t iRam0097cc08;
extern "C" int32_t iRam0097cc0c;
extern "C" int32_t iRam0097cc10;
extern "C" int32_t iRam0097cff0;
extern "C" int32_t iRam0097cff4;
extern "C" int32_t iRam0097cff8;
extern "C" int32_t iRam0097cffc;
extern "C" int32_t iRam0097d000;
extern "C" int32_t iRam0097d004;
extern "C" int32_t iRam0097d00c;
extern "C" int32_t iRam0097d3f0;
extern "C" int32_t iRam0097d3f4;
extern "C" int32_t iRam0097d3f8;
extern "C" int32_t iRam0097d3fc;
extern "C" int32_t iRam0097d400;
extern "C" int32_t iRam0097d404;
extern "C" int32_t iRam0097d408;
extern "C" int32_t iRam0097d40c;
extern "C" int32_t iRam0097d410;
extern "C" int32_t iRam0097d414;
extern "C" int32_t iRam0097d418;
extern "C" int32_t iRam0097d41c;
extern "C" int32_t iRam0097d420;
extern "C" uint8_t * pcRam0097d424;
extern "C" int32_t uRam0097c2b4;
extern "C" int32_t uRam0097c74c;
extern "C" int32_t uRam0097caf4;
extern "C" int32_t uRam0097cbfc;
extern "C" int32_t uRam0097d008;

// ---- 翻译依赖: 未解析的跨类符号退化为变参桩/零槽, 语义为空 ----
static int stub_PlayerInputHelper_ActorVehicleAssemble_getRiddenBindSeatPos(...) { return 0; }
static int stub_PlayerInputHelper_ClientActor_isVehicleController(...) { return 0; }
static int stub_PlayerInputHelper_ClientGame_isInSetting(...) { return 0; }
static int stub_PlayerInputHelper_ClientManager_appalyGameSetData(...) { return 0; }
static int stub_PlayerInputHelper_ClientManager_getGameData(...) { return 0; }
static int stub_PlayerInputHelper_SurviveGame_ResetOperateState(...) { return 0; }
static int stub_PlayerInputHelper_WorldManager_isActorToolMode(...) { return 0; }
static int stub_PlayerInputHelper_World_isGameMakerToolMode(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097c860(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d382(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d428(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d4bc(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d4c4(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d508(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d536(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d820(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d838(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d866(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d894(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d89c(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d8b4(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d8c2(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d8e8(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d8fc(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d97a(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d98e(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d9a2(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097d9b6(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097daf4(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097dd7a(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097dde0(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097de18(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097de5e(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097de68(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097de72(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097df06(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097df1a(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097df2e(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097df5c(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097df6a(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097dfdc(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097e022(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097e080(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097e0f8(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0097e3b2(...) { return 0; }
static int stub_PlayerInputHelper_func_0x0185ead8(...) { return 0; }

// ---- PlayerInputHelper @ 0097c294
// 反载体只有带参构造一个符号 (C1/C2 同在 0x0097c294, 0x0097c294..0x0097c2b0 共 36 字节);
// 无参版本按同一段落给值, 指针槽取 0.
// 逐槽写回: 0x04/0x08/0x0c/0x10/0x14/0x18/0x1c 七个 dword 同写 uRam0097c2b4,
// 0x20 写 0, 0x00 写构造参数, 0x24 写字节 1 (strb r2,[r0,r3], r3=0x24).
PlayerInputHelper::PlayerInputHelper()
{
    uint32_t uVar1 = (uint32_t)uRam0097c2b4;

    this->f0000_ptr = 0;
    this->f0004_u32 = uVar1;
    this->f0008_u32 = uVar1;
    this->f000c_u32 = uVar1;
    this->f0010_u32 = uVar1;
    this->f0014_u32 = uVar1;
    this->f0018_u32 = uVar1;
    this->f001c_u32 = uVar1;
    this->f0020_u32 = 0;
    __ma<uint8_t>(&this->_pad_0024[0], 0) = 1;
    return;
}

// ---- PlayerInputHelper @ 0097c294
// 反载体: str r3,[r0,#0x1c] 与 str r3,[r0,#0x04..0x18] 共七个 dword 写 uRam0097c2b4,
// str r3(=0),[r0,#0x20]; str r1,[r0] (构造参数); strb r2(=1),[r0,#0x24].
// 原实现把这七处降级成单字节写, 指针槽 0x00 也没写, 0x24 尾字节缺.
PlayerInputHelper::PlayerInputHelper(PlayerControl* p1)
{
    uint32_t uVar1 = (uint32_t)uRam0097c2b4;

    this->f0000_ptr = (uint32_t)(uintptr_t)p1;
    this->f0004_u32 = uVar1;
    this->f0008_u32 = uVar1;
    this->f000c_u32 = uVar1;
    this->f0010_u32 = uVar1;
    this->f0014_u32 = uVar1;
    this->f0018_u32 = uVar1;
    this->f001c_u32 = uVar1;
    this->f0020_u32 = 0;
    __ma<uint8_t>(&this->_pad_0024[0], 0) = 1;
    return;
}

// ---- KeyBanInVehicleMode @ 0097c2b8 (未还原: 52 行, 依赖 PlayerControl/ActorVehicleAssemble/ContainerDriverSeat)
int PlayerInputHelper::KeyBanInVehicleMode()
{
  return (int)0;
}

// ---- onUpdate @ 0097c3c4 (未还原: 774 行主更新, 依赖 ClientManager/PCControl 全域)
void PlayerInputHelper::onUpdate(float arg0)
{
  auto_0097c3c4((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

static_assert(sizeof(PlayerInputHelper_layout32) == 40, "sizeof mismatch for PlayerInputHelper");
static_assert(offsetof(PlayerInputHelper_layout32, f0000_ptr) == 0, "offset mismatch");
static_assert(offsetof(PlayerInputHelper_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PlayerInputHelper_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PlayerInputHelper_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PlayerInputHelper_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PlayerInputHelper_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(PlayerInputHelper_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(PlayerInputHelper_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(PlayerInputHelper_layout32, f0020_u32) == 32, "offset mismatch");


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0097d0fe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0097d132: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0097d37e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0097d3ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0097d3da: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0097c9f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0097cb48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0097c85c: Changing call to branch */

static void auto_0097c3c4(int *param_1, undefined4 param_2){
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  int extraout_r2;
  int extraout_r2_00;
  int iVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int extraout_r3;
  uint uVar12;
  int *extraout_r3_00;
  int *extraout_r3_01;
  int extraout_r3_02;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  code *pcVar18;
  undefined4 uVar19;
  undefined1 auStack_38 [20];
  
  iVar9 = iRam0097c744 + 0x97c3d6;
  iVar2 = (**(code **)(*(int *)*param_1 + 0x248))();
  puVar10 = *(undefined4 **)(iVar9 + iRam0097c748);
  uVar3 = (**(code **)(*(int *)*puVar10 + 0xbc))();
  iVar5 = iRam0097cad4;
  if (uVar3 == 0) {
    FUN_00a3fac0(*(undefined4 *)(*param_1 + iRam0097cad4),param_2);
    iVar4 = func_0x00d53058(*param_1);
    if ((iVar4 != 0) && (iVar4 = func_0x0096e7cc(*param_1), iVar4 != 0)) {
      func_0x00d221b4(auStack_38,iVar4,*param_1);
      piVar15 = (int *)(**(code **)(**(int **)(iVar4 + iRam0097cae8) + 0xa4))();
      iVar7 = (**(code **)(*piVar15 + 0x14))(piVar15,auStack_38);
      if ((iVar7 != 0) &&
         ((iVar7 = func_0x018414c4(iVar7,*(undefined4 *)(iVar9 + iRam0097caec),
                                   *(undefined4 *)(iVar9 + iRam0097caf0),0), iVar7 != 0 &&
          (*(int *)(iVar7 + 100) != 0)))) {
        iVar14 = *(int *)(iVar7 + 0x5c);
        if (iVar14 != iVar7 + 0x54) {
          do {
            piVar15 = *(int **)(*param_1 + iVar5);
            pcVar18 = *(code **)(*piVar15 + 0x10);
            uVar6 = func_0x006fbce0(iVar7,*(undefined4 *)(iVar14 + 0x10));
            iVar2 = (*pcVar18)(piVar15,uVar6);
            if (iVar2 != 0) {
              uVar6 = func_0x0093eff8(*param_1);
              func_0x00d47ba8(iVar4,uVar6,*(undefined4 *)(iVar14 + 0x10),1,1);
              uVar6 = func_0x0093eff8(*param_1);
              func_0x00d47ba8(iVar4,uVar6,*(undefined4 *)(iVar14 + 0x10),0,1);
            }
            piVar15 = *(int **)(*param_1 + iVar5);
            pcVar18 = *(code **)(*piVar15 + 0x14);
            uVar6 = func_0x006fbce0(iVar7,*(undefined4 *)(iVar14 + 0x10));
            iVar2 = (*pcVar18)(piVar15,uVar6);
            if (iVar2 != 0) {
              func_0x0097d820();
            }
            iVar14 = func_0x0185ead8(iVar14);
            if (iVar14 == iVar7 + 0x54) {
              func_0x0097d894();
            }
          } while( true );
        }
      }
    }
    iVar5 = func_0x00d53058(*param_1);
    if ((iVar5 != 0) && (iVar5 = func_0x0097c2b8(param_1), iVar5 != 0)) {
      return;
    }
    iVar5 = iRam0097cad4;
    iVar4 = (**(code **)(**(int **)(*param_1 + iRam0097cad4) + 0x10))
                      (*(int **)(*param_1 + iRam0097cad4),0x1b);
    if (iVar4 != 0) {
      iVar5 = func_0x0066dc70(*puVar10,iRam0097cad8 + 0x97c7a2);
      uVar6 = func_0x00ee6be8();
      uVar19 = (**(code **)(*(int *)*param_1 + 0xb4))();
      func_0x00ee677c(uVar6,iRam0097cadc + 0x97c7c0,iRam0097cae0 + 0x97c7c4,uVar19);
      if (iVar5 == 0) {
        return;
      }
      piVar15 = (int *)func_0x0066da60(*puVar10);
      iVar5 = (**(code **)(*piVar15 + 0x18))();
      if (iVar5 == 0) {
        return;
      }
      func_0x0066da60(*puVar10);
      func_0x00a2ff98();
      return;
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iVar5) + 0x10))(*(int **)(*param_1 + iVar5),0x4e);
    if (iVar5 != 0) {
      func_0x0097d8e8();
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097cff0) + 0x10))
                      (*(int **)(*param_1 + iRam0097cff0),0x58);
    if (iVar5 != 0) {
      func_0x0097d8c2();
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097cff0) + 0x10))
                      (*(int **)(*param_1 + iRam0097cff0),0x59);
    if (iVar5 != 0) {
      func_0x0097d98e();
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097cff0) + 0x10))
                      (*(int **)(*param_1 + iRam0097cff0),0x5a);
    if (iVar5 != 0) {
      func_0x0097d97a();
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097cff0) + 0x10))
                      (*(int **)(*param_1 + iRam0097cff0),0x12);
    if (iVar5 != 0) {
      func_0x0097d9a2();
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097cff0) + 0x10))
                      (*(int **)(*param_1 + iRam0097cff0),0x52);
    if ((((iVar5 != 0) && (*(int *)(*param_1 + 0x90) != 0)) &&
        (iVar5 = func_0x009de3dc(), iVar5 != 0)) &&
       (iVar5 = func_0x009ad6c0(**(undefined4 **)(iVar9 + iRam0097cff4)), iVar5 != 0)) {
      uVar6 = func_0x00ee6be8();
      func_0x00ee677c(uVar6,iRam0097cff8 + 0x97ccc0,iRam0097cffc + 0x97ccc2);
    }
    piVar15 = *(int **)(iVar9 + iRam0097d000);
    iVar5 = func_0x00a39918(*(undefined4 *)*piVar15);
    if (*(int *)(*param_1 + 0x610) == 5) {
      func_0x0097e022();
    }
    func_0x00a39918(*(undefined4 *)(*piVar15 + 4));
    func_0x00a39918(*(undefined4 *)(*piVar15 + 8));
    func_0x00a39918(*(undefined4 *)(*piVar15 + 0xc));
    iVar4 = (**(code **)(**(int **)(*param_1 + iRam0097cff0) + 0x10))
                      (*(int **)(*param_1 + iRam0097cff0),iVar5);
    if (iVar4 == 0) {
      piVar17 = (int *)*param_1;
      if (*(int *)(*piVar17 + 0x440) != *(int *)(iVar9 + iRam0097d004)) {
        func_0x0097e0f8();
        piVar17 = extraout_r3_00;
      }
      if (piVar17[0xbe] == 3) {
        func_0x0097df5c();
        piVar17 = extraout_r3_01;
      }
      *(undefined1 *)(piVar17[0x1ca] + 0x3c) = 0;
      iVar5 = *param_1;
    }
    else {
      iVar7 = FUN_00eadb0c();
      iVar4 = *(int *)(*param_1 + 0x728);
      if (0xf9 < (uintptr_t)(iVar7 - param_1[1])) {
        func_0x0097de68();
        iVar4 = extraout_r2_00;
      }
      *(undefined1 *)(iVar4 + 0x3c) = 1;
      param_1[7] = iVar5;
      iVar4 = FUN_00eadb0c();
      iVar5 = *param_1;
      param_1[1] = iVar4;
    }
    if (*(int *)(iVar5 + 0x610) == 3) {
      func_0x0097e080();
      iVar5 = extraout_r3_02;
    }
    piVar17 = *(int **)(iVar5 + iRam0097cff0);
    pcVar18 = *(code **)(*piVar17 + 0x10);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0x18));
    iVar5 = (*pcVar18)(piVar17,uVar6);
    if (iVar5 != 0) {
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x3c) = 1;
    }
    if (iVar2 != 0) {
      func_0x0097dde0();
    }
    *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x3c) = 0;
    iVar5 = iRam0097cff0;
    piVar17 = *(int **)(*param_1 + iRam0097cff0);
    pcVar18 = *(code **)(*piVar17 + 0xc);
    uVar6 = func_0x00a39918(*(undefined4 *)*piVar15);
    iVar4 = (*pcVar18)(piVar17,uVar6);
    if (iVar4 == 0) {
      func_0x0097d866();
    }
    *(undefined4 *)(*(int *)(*param_1 + 0x728) + 4) = 0x3f800000;
    piVar17 = *(int **)(*param_1 + iVar5);
    pcVar18 = *(code **)(*piVar17 + 0xc);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 8));
    iVar5 = (*pcVar18)(piVar17,uVar6);
    if (iVar5 != 0) {
      *(undefined4 *)(*(int *)(*param_1 + 0x728) + 4) = 0;
    }
    iVar5 = iRam0097cff0;
    piVar17 = *(int **)(*param_1 + iRam0097cff0);
    pcVar18 = *(code **)(*piVar17 + 0xc);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 4));
    iVar4 = (*pcVar18)(piVar17,uVar6);
    if (iVar4 == 0) {
      func_0x0097d838();
    }
    **(undefined4 **)(*param_1 + 0x728) = uRam0097d008;
    piVar17 = *(int **)(*param_1 + iVar5);
    pcVar18 = *(code **)(*piVar17 + 0xc);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0xc));
    iVar5 = (*pcVar18)(piVar17,uVar6);
    if (iVar5 != 0) {
      **(undefined4 **)(*param_1 + 0x728) = 0;
    }
    iVar5 = (**(code **)(*(int *)*param_1 + 0x248))();
    if (iVar5 == 0) {
      puVar13 = *(undefined4 **)(*param_1 + 0x728);
      *puVar13 = 0;
      puVar13[1] = 0;
    }
    iVar5 = iRam0097cff0;
    iVar4 = *(int *)(*param_1 + 0x728);
    piVar17 = *(int **)(*param_1 + iRam0097cff0);
    pcVar18 = *(code **)(*piVar17 + 0xc);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0x10));
    uVar1 = (*pcVar18)(piVar17,uVar6);
    *(undefined1 *)(iVar4 + 0x2b) = uVar1;
    iVar4 = *(int *)(*param_1 + 0x728);
    piVar17 = *(int **)(*param_1 + iVar5);
    pcVar18 = *(code **)(*piVar17 + 0x10);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0x10));
    uVar1 = (*pcVar18)(piVar17,uVar6);
    *(undefined1 *)(iVar4 + 0x29) = uVar1;
    piVar17 = *(int **)(*param_1 + iVar5);
    iVar5 = *(int *)(*param_1 + 0x728);
    pcVar18 = *(code **)(*piVar17 + 0x14);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0x10));
    uVar1 = (*pcVar18)(piVar17,uVar6);
    *(undefined1 *)(iVar5 + 0x2a) = uVar1;
    iVar5 = (**(code **)(*(int *)*param_1 + 0x248))();
    if (iVar5 == 0) {
      iVar5 = *(int *)(*param_1 + 0x728);
      *(undefined1 *)(iVar5 + 0x2a) = 0;
      *(undefined1 *)(iVar5 + 0x29) = 0;
      *(undefined1 *)(iVar5 + 0x2b) = 0;
    }
    *(undefined4 *)(*(int *)(*param_1 + 0x728) + 8) = 0;
    iVar5 = *(int *)(*param_1 + 0x728);
    piVar17 = *(int **)(*param_1 + iRam0097cff0);
    pcVar18 = *(code **)(*piVar17 + 0x10);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0x7c));
    uVar3 = (*pcVar18)(piVar17,uVar6);
    if (uVar3 == 0) {
      uVar3 = (uintptr_t)*(byte *)(*param_1 + iRam0097d00c);
    }
    *(char *)(iVar5 + 0x3a) = (char)uVar3;
    iVar5 = iRam0097cff0;
    *(undefined1 *)(*param_1 + iRam0097d00c) = 0;
    piVar17 = *(int **)(*param_1 + iVar5);
    pcVar18 = *(code **)(*piVar17 + 0xc);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0x10));
    iVar5 = (*pcVar18)(piVar17,uVar6);
    if (iVar5 == 0) {
      func_0x0097de18();
    }
    *(undefined4 *)(*(int *)(*param_1 + 0x728) + 8) = 0x3f800000;
    iVar5 = iRam0097cff0;
    iVar4 = *(int *)(*param_1 + 0x728);
    piVar17 = *(int **)(*param_1 + iRam0097cff0);
    uVar1 = (**(code **)(*piVar17 + 0x10))(piVar17,2);
    *(undefined1 *)(iVar4 + 0x37) = uVar1;
    iVar4 = *(int *)(*param_1 + 0x728);
    piVar17 = *(int **)(*param_1 + iVar5);
    uVar1 = (**(code **)(*piVar17 + 0x10))(piVar17,1);
    *(undefined1 *)(iVar4 + 0x34) = uVar1;
    iVar4 = *(int *)(*param_1 + 0x728);
    piVar17 = *(int **)(*param_1 + iVar5);
    uVar1 = (**(code **)(*piVar17 + 0xc))(piVar17,1);
    *(undefined1 *)(iVar4 + 0x35) = uVar1;
    iVar4 = *(int *)(*param_1 + 0x728);
    piVar17 = *(int **)(*param_1 + iVar5);
    uVar1 = (**(code **)(*piVar17 + 0xc))(piVar17,2);
    *(undefined1 *)(iVar4 + 0x38) = uVar1;
    iVar4 = *(int *)(*param_1 + 0x728);
    piVar17 = *(int **)(*param_1 + iVar5);
    uVar1 = (**(code **)(*piVar17 + 0x14))(piVar17,1);
    *(undefined1 *)(iVar4 + 0x36) = uVar1;
    iVar4 = *(int *)(*param_1 + 0x728);
    piVar17 = *(int **)(*param_1 + iVar5);
    uVar1 = (**(code **)(*piVar17 + 0x14))(piVar17,2);
    *(undefined1 *)(iVar4 + 0x39) = uVar1;
    iVar4 = *(int *)(*param_1 + 0x728);
    piVar17 = *(int **)(*param_1 + iVar5);
    pcVar18 = *(code **)(*piVar17 + 0xc);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0x14));
    uVar1 = (*pcVar18)(piVar17,uVar6);
    *(undefined1 *)(iVar4 + 0xc) = uVar1;
    piVar17 = *(int **)(*param_1 + iVar5);
    iVar5 = *(int *)(*param_1 + 0x728);
    pcVar18 = *(code **)(*piVar17 + 0x10);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0x20));
    uVar1 = (*pcVar18)(piVar17,uVar6);
    *(undefined1 *)(iVar5 + 0x3b) = uVar1;
    *(undefined4 *)(*(int *)(*param_1 + 0x728) + 0x18) = 0x3f000000;
    *(undefined4 *)(*(int *)(*param_1 + 0x728) + 0x1c) = 0x3f000000;
    if (iVar2 == 0) {
      iVar5 = *(int *)(*param_1 + 0x728);
      *(undefined1 *)(iVar5 + 0x34) = 0;
      *(undefined1 *)(iVar5 + 0x35) = 0;
      iVar5 = *(int *)(*param_1 + 0x728);
      *(undefined1 *)(iVar5 + 0x37) = 0;
      *(undefined1 *)(iVar5 + 0x38) = 0;
    }
    piVar17 = *(int **)(*param_1 + iRam0097d3f0);
    pcVar18 = *(code **)(*piVar17 + 0x10);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0x10));
    iVar5 = (*pcVar18)(piVar17,uVar6);
    if (iVar5 != 0) {
      func_0x0097dd7a();
    }
    func_0x0066da60(*puVar10);
    iVar5 = func_0x00a2b7bc();
    if (iVar5 == 0) {
      func_0x0097daf4();
    }
    iVar5 = func_0x00d53058(*param_1);
    if (iVar5 != 0) {
      func_0x0097d9b6();
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097d3f0) + 0x10))
                      (*(int **)(*param_1 + iRam0097d3f0),0xc0);
    if (iVar5 != 0) {
      func_0x0097d8fc();
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097d3f0) + 0x10))
                      (*(int **)(*param_1 + iRam0097d3f0),0x79);
    if (iVar5 != 0) {
      puVar13 = (undefined4 *)func_0x00fc8c0c();
      iVar5 = (**(code **)*puVar13)();
      if (iVar5 != 0) {
        return;
      }
      uVar6 = func_0x00ee6be8();
      func_0x00ee677c(uVar6,iRam0097d3f4 + 0x97d10e,iRam0097d3f8 + 0x97d110);
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097d3f0) + 0x10))
                      (*(int **)(*param_1 + iRam0097d3f0),0x70);
    if (iVar5 != 0) {
      puVar13 = (undefined4 *)func_0x00fc8c0c();
      iVar2 = (**(code **)*puVar13)();
      iVar5 = iRam0097d3fc;
      if (iVar2 != 0) {
        return;
      }
      uVar6 = func_0x00ee6be8();
      func_0x00ee677c(uVar6,iRam0097d400 + 0x97d146,iVar5 + 0x97d142);
      iVar5 = func_0x00a00d5c(**(undefined4 **)(iVar9 + iRam0097d404),iRam0097d408 + 0x97d154);
      if (iVar5 == 0) {
        func_0x0097e3b2();
      }
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097d3f0) + 0x10))
                      (*(int **)(*param_1 + iRam0097d3f0),0x72);
    if (iVar5 != 0) {
      func_0x0097df1a();
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097d3f0) + 0x10))
                      (*(int **)(*param_1 + iRam0097d3f0),0x71);
    if (iVar5 != 0) {
      func_0x0097df06();
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097d3f0) + 0x10))
                      (*(int **)(*param_1 + iRam0097d3f0),0x78);
    if (iVar5 != 0) {
      func_0x0097dfdc();
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097d3f0) + 0x10))
                      (*(int **)(*param_1 + iRam0097d3f0),0x74);
    if (iVar5 != 0) {
      func_0x0097df6a();
    }
    piVar17 = *(int **)(*param_1 + iRam0097d3f0);
    pcVar18 = *(code **)(*piVar17 + 0x10);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0x84));
    iVar5 = (*pcVar18)(piVar17,uVar6);
    if ((iVar5 != 0) && (0 < *(int *)(**(int **)(iVar9 + iRam0097d404) + 0xd4))) {
      uVar6 = func_0x00ee6be8();
      func_0x00ee677c(uVar6,iRam0097d40c + 0x97d1f6,iRam0097d410 + 0x97d1f8);
    }
    piVar17 = *(int **)(*param_1 + iRam0097d3f0);
    pcVar18 = *(code **)(*piVar17 + 0x10);
    uVar6 = func_0x00a39918(*(undefined4 *)(*piVar15 + 0x80));
    iVar5 = (*pcVar18)(piVar17,uVar6);
    if ((iVar5 != 0) && (0 < *(int *)(**(int **)(iVar9 + iRam0097d404) + 0xd4))) {
      uVar6 = func_0x00ee6be8();
      func_0x00ee677c(uVar6,iRam0097d414 + 0x97d234,iRam0097d418 + 0x97d236);
    }
    iVar5 = (**(code **)(**(int **)(*param_1 + iRam0097d3f0) + 0x10))
                      (*(int **)(*param_1 + iRam0097d3f0),0x55);
    if (iVar5 != 0) {
      func_0x0097df2e();
    }
    piVar15 = (int *)func_0x0066da60(*puVar10);
    iVar5 = (**(code **)(*piVar15 + 0x88))();
    iVar2 = *param_1;
    if ((iVar5 != 0) || (*(char *)(iVar2 + 0x710) == '\0')) {
      *(undefined1 *)(*(int *)(iVar2 + 0x728) + 0x34) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x37) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x35) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x38) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x36) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x39) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0xc) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x3b) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x2b) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x29) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x2a) = 0;
      *(undefined4 *)(*(int *)(*param_1 + 0x728) + 4) = 0;
      **(undefined4 **)(*param_1 + 0x728) = 0;
      iVar2 = *param_1;
    }
    if (*(char *)(iVar2 + iRam0097d41c) == '\0') {
      *(undefined4 *)(*(int *)(iVar2 + 0x728) + 4) = 0;
      **(undefined4 **)(*param_1 + 0x728) = 0;
      iVar2 = *param_1;
    }
    if (*(char *)(iVar2 + iRam0097d420) == '\0') {
      *(undefined1 *)(*(int *)(iVar2 + 0x728) + 0x34) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x37) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x35) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x38) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x36) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x39) = 0;
      iVar2 = *param_1;
    }
    if (*(char *)(*(int *)(iVar2 + iRam0097d3f0) + 0xd5) == '\0') {
      *(undefined1 *)(*(int *)(iVar2 + 0x728) + 0x34) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x37) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x35) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x38) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x36) = 0;
      *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x39) = 1;
      iVar2 = *param_1;
    }
    *(undefined1 *)(*(int *)(iVar2 + 0x728) + 0x31) =
         *(undefined1 *)(*(int *)(iVar2 + 0x728) + 0x39);
    goto code_r0x0097c712;
  }
  func_0x00a50a6c(*(undefined4 *)(*param_1 + 0x6f0),param_2);
  piVar15 = *(int **)(*param_1 + 0x6f0);
  (**(code **)(*piVar15 + 0x20))(piVar15,*(int *)(*param_1 + 0x728) + 4);
  if (iVar2 == 0) {
    puVar13 = *(undefined4 **)(*param_1 + 0x728);
    *puVar13 = 0;
    puVar13[1] = 0;
  }
  piVar15 = *(int **)(*param_1 + 0x6f0);
  iVar4 = *(int *)(*param_1 + 0x728);
  iVar5 = (**(code **)(*piVar15 + 0xc))(piVar15,0x20);
  if ((iVar5 == 0) &&
     (iVar5 = (**(code **)**(undefined4 **)(*param_1 + 0x6f0))(*(undefined4 **)(*param_1 + 0x6f0),0)
     , iVar5 == 0)) {
    uVar3 = (uintptr_t)*(byte *)(*(int *)(*param_1 + 0x6f0) + 0xd4);
  }
  *(char *)(iVar4 + 0x2b) = (char)uVar3;
  piVar15 = *(int **)(*param_1 + 0x6f0);
  iVar5 = *(int *)(*param_1 + 0x728);
  uVar1 = (**(code **)(*piVar15 + 4))(piVar15,0);
  *(undefined1 *)(iVar5 + 0x29) = uVar1;
  piVar15 = *(int **)(*param_1 + 0x6f0);
  iVar5 = *(int *)(*param_1 + 0x728);
  uVar1 = (**(code **)(*piVar15 + 8))(piVar15,0);
  *(undefined1 *)(iVar5 + 0x2a) = uVar1;
  if (iVar2 == 0) {
    iVar5 = *(int *)(*param_1 + 0x728);
    *(undefined1 *)(iVar5 + 0x2a) = 0;
    *(undefined1 *)(iVar5 + 0x29) = 0;
    *(undefined1 *)(iVar5 + 0x2b) = 0;
  }
  iVar5 = func_0x00a4ab7c(*(undefined4 *)(*param_1 + 0x6f0));
  piVar15 = *(int **)(*param_1 + 0x6f0);
  if (iVar5 == 0) {
    iVar5 = (**(code **)(*piVar15 + 4))(piVar15,6);
    if (iVar5 == 0) {
      piVar15 = (int *)*param_1;
      if (*(int *)(*piVar15 + 0x440) != *(int *)(iVar9 + iRam0097cae4)) {
        piVar15 = (int *)func_0x0097de5e();
      }
      if (piVar15[0xbe] == 3) {
        piVar15 = (int *)func_0x0097d8b4();
      }
      *(undefined1 *)(piVar15[0x1ca] + 0x3c) = 0;
      iVar5 = *param_1;
    }
    else {
      iVar4 = FUN_00eadb0c();
      iVar5 = *(int *)(*param_1 + 0x728);
      if (0xf9 < (uintptr_t)(iVar4 - param_1[1])) {
        func_0x0097d4bc();
        iVar5 = extraout_r2;
      }
      *(undefined1 *)(iVar5 + 0x3c) = 1;
      param_1[7] = 6;
      iVar5 = FUN_00eadb0c();
      param_1[1] = iVar5;
      iVar5 = *param_1;
    }
    if (*(int *)(iVar5 + 0x610) == 3) {
      iVar4 = 7;
      piVar15 = param_1 + 2;
      iVar5 = (**(code **)(**(int **)(iVar5 + 0x6f0) + 4))(*(int **)(iVar5 + 0x6f0),7);
      if (iVar5 != 0) goto code_r0x0097c87a;
      do {
        if (param_1[7] == iVar4) {
          *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x3c) = 0;
          func_0x0097c860();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        while( true ) {
          iVar4 = iVar4 + 1;
          piVar15 = piVar15 + 1;
          iVar5 = *param_1;
          if (iVar4 == 0xc) goto code_r0x0097c4de;
          iVar5 = (**(code **)(**(int **)(iVar5 + 0x6f0) + 4))(*(int **)(iVar5 + 0x6f0),iVar4);
          if (iVar5 == 0) break;
code_r0x0097c87a:
          iVar7 = FUN_00eadb0c();
          iVar5 = *(int *)(*param_1 + 0x728);
          if (0xf9 < (uintptr_t)(iVar7 - *piVar15)) {
            func_0x0097d4c4();
            iVar5 = extraout_r3;
          }
          *(undefined1 *)(iVar5 + 0x3c) = 1;
          param_1[7] = iVar4;
          iVar5 = FUN_00eadb0c();
          *piVar15 = iVar5;
        }
      } while( true );
    }
code_r0x0097c4de:
    iVar5 = func_0x00d53058(iVar5);
  }
  else {
    iVar5 = *(int *)(*param_1 + 0x728);
    (**(code **)(*piVar15 + 0x24))(piVar15,iVar5 + 0x44,iVar5 + 0x40);
    iVar7 = *param_1;
    iVar4 = *(int *)(iVar7 + 0x728);
    iVar5 = func_0x01885520(*(undefined4 *)(iVar4 + 0x44),uRam0097c74c);
    if ((iVar5 == 0) || (*(int *)(iVar7 + 0x98) << 0x19 < 0)) {
      *(undefined1 *)(iVar4 + 0x3c) = 0;
      iVar5 = *param_1;
      goto code_r0x0097c4de;
    }
    *(undefined1 *)(iVar4 + 0x3c) = 1;
    iVar5 = func_0x00d53058(*param_1);
  }
  if (iVar5 != 0) {
    iVar5 = func_0x0096e7cc(*param_1);
    iVar4 = func_0x00a4ab7c(*(undefined4 *)(*param_1 + 0x6f0));
    if (iVar5 == 0) {
      iVar5 = *param_1;
      uVar6 = **(undefined4 **)(iVar5 + 0x728);
      uVar19 = (*(undefined4 **)(iVar5 + 0x728))[1];
      if (*pcRam0097d424 == '\0') {
        uVar19 = 0;
code_r0x0097d39c:
        *(undefined4 *)(*(int *)(iVar5 + 0x790) + 8) = uVar19;
        *(undefined4 *)(*(int *)(*param_1 + 0x790) + 0x10) = 0;
        iVar5 = *param_1;
      }
      else {
        iVar4 = func_0x0188550c(uVar19,0);
        if (iVar4 != 0) goto code_r0x0097d39c;
      }
      iVar4 = func_0x018854f8(uVar19,0);
      if (iVar4 != 0) {
        func_0x0097de72();
      }
      *(undefined4 *)(*(int *)(iVar5 + 0x790) + 0x14) = uVar6;
    }
    else {
      if (iVar4 == 0) {
        func_0x0097d382();
      }
      iVar7 = *param_1;
      iVar4 = *(int *)(iVar7 + 0x728);
      uVar6 = *(undefined4 *)(iVar4 + 0x40);
      if (*(int *)(iVar5 + 0xa8) != 0) {
        iVar5 = func_0x018854d0(*(undefined4 *)(iVar4 + 0x44),0);
        if (iVar5 == 0) {
          func_0x0097d536();
        }
        iVar5 = func_0x018854d0(uVar6,0);
        if (iVar5 == 0) {
          func_0x0097d536();
        }
      }
      *(undefined4 *)(*(int *)(iVar7 + 0x790) + 8) = 0;
      *(undefined4 *)(*(int *)(*param_1 + 0x790) + 0x10) = 0;
      *(undefined4 *)(*(int *)(*param_1 + 0x790) + 0x14) = 0;
    }
  }
  iVar5 = (**(code **)(**(int **)(*param_1 + 0x6f0) + 0x10))(*(int **)(*param_1 + 0x6f0),0x20);
  if (iVar5 != 0) {
    iVar5 = (**(code **)(**(int **)(*param_1 + 0x90) + 0x6c))();
    if ((iVar5 != 0) ||
       ((iVar5 = *param_1, *(int *)(iVar5 + 0x460) != 0 && (*(int *)(iVar5 + iRam0097cc0c) == 0))))
    {
      iVar4 = FUN_00eadb0c();
      iVar5 = *param_1;
      if ((uintptr_t)(iVar4 - *(int *)(iVar5 + iRam0097cc10)) < 0xfa) {
        func_0x0097d508();
      }
    }
    uVar6 = FUN_00eadb0c();
    *(undefined4 *)(iVar5 + iRam0097cc10) = uVar6;
  }
  iVar5 = *param_1;
  if (*(char *)(*(int *)(iVar5 + 0x6f0) + 0xb4) == '\0') {
    *(undefined1 *)(*(int *)(iVar5 + 0x728) + 0x28) = 0;
    uVar6 = uRam0097caf4;
    *(undefined4 *)(*(int *)(*param_1 + 0x728) + 0x18) = uRam0097caf4;
    *(undefined4 *)(*(int *)(*param_1 + 0x728) + 0x1c) = uVar6;
  }
  else {
    *(undefined1 *)(*(int *)(iVar5 + 0x728) + 0x28) = 1;
    *(undefined4 *)(*(int *)(*param_1 + 0x728) + 0x18) =
         *(undefined4 *)(*(int *)(*param_1 + 0x6f0) + 0xac);
    *(undefined4 *)(*(int *)(*param_1 + 0x728) + 0x1c) =
         *(undefined4 *)(*(int *)(*param_1 + 0x6f0) + 0xb0);
  }
  *(undefined4 *)(*(int *)(*param_1 + 0x728) + 8) = 0;
  iVar5 = (**(code **)**(undefined4 **)(*param_1 + 0x6f0))(*(undefined4 **)(*param_1 + 0x6f0),3);
  if ((iVar5 == 0) &&
     (iVar5 = (**(code **)(**(int **)(*param_1 + 0x6f0) + 0xc))(*(int **)(*param_1 + 0x6f0),0x20),
     iVar5 == 0)) {
    iVar5 = (**(code **)**(undefined4 **)(*param_1 + 0x6f0))(*(undefined4 **)(*param_1 + 0x6f0),4);
    if (iVar5 == 0) {
      func_0x0097d89c();
    }
    *(undefined4 *)(*(int *)(*param_1 + 0x728) + 8) = uRam0097cbfc;
  }
  else {
    *(undefined4 *)(*(int *)(*param_1 + 0x728) + 8) = 0x3f800000;
  }
  puVar13 = *(undefined4 **)(*param_1 + 0x6f0);
  iVar5 = *(int *)(*param_1 + 0x728);
  uVar1 = (**(code **)*puVar13)(puVar13,1);
  *(undefined1 *)(iVar5 + 0x2f) = uVar1;
  *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x2c) =
       *(undefined1 *)(*(int *)(*param_1 + 0x6f0) + 0xbc);
  *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x2d) =
       *(undefined1 *)(*(int *)(*param_1 + 0x6f0) + 0xbd);
  *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x2e) =
       *(undefined1 *)(*(int *)(*param_1 + 0x6f0) + 0xcc);
  *(undefined4 *)(*(int *)(*param_1 + 0x728) + 0x20) =
       *(undefined4 *)(*(int *)(*param_1 + 0x6f0) + 0xc4);
  *(undefined4 *)(*(int *)(*param_1 + 0x728) + 0x24) =
       *(undefined4 *)(*(int *)(*param_1 + 0x6f0) + 200);
  piVar15 = *(int **)(*param_1 + 0x6f0);
  iVar5 = *(int *)(*param_1 + 0x728);
  uVar1 = (**(code **)(*piVar15 + 4))(piVar15,1);
  *(undefined1 *)(iVar5 + 0x30) = uVar1;
  piVar15 = *(int **)(*param_1 + 0x6f0);
  iVar5 = *(int *)(*param_1 + 0x728);
  uVar1 = (**(code **)(*piVar15 + 8))(piVar15,1);
  *(undefined1 *)(iVar5 + 0x31) = uVar1;
  piVar15 = *(int **)(*param_1 + 0x6f0);
  iVar5 = *(int *)(*param_1 + 0x728);
  uVar3 = (**(code **)(*piVar15 + 4))(piVar15,0xc);
  if (uVar3 == 0) {
    uVar3 = (uintptr_t)*(byte *)(*param_1 + iRam0097c750);
  }
  *(char *)(iVar5 + 0x3a) = (char)uVar3;
  puVar13 = *(undefined4 **)(*param_1 + 0x6f0);
  iVar5 = *(int *)(*param_1 + 0x728);
  uVar1 = (**(code **)*puVar13)(puVar13,0xe);
  *(undefined1 *)(iVar5 + 0x32) = uVar1;
  piVar15 = *(int **)(*param_1 + 0x6f0);
  iVar5 = *(int *)(*param_1 + 0x728);
  uVar1 = (**(code **)(*piVar15 + 8))(piVar15,0xe);
  *(undefined1 *)(iVar5 + 0x33) = uVar1;
  *(undefined1 *)(*param_1 + iRam0097c750) = 0;
  if (iVar2 == 0) {
    iVar5 = *(int *)(*param_1 + 0x728);
    *(undefined1 *)(iVar5 + 0x28) = 0;
    *(undefined1 *)(iVar5 + 0x2c) = 0;
    *(undefined1 *)(iVar5 + 0x2f) = 0;
  }
  iVar5 = (**(code **)(**(int **)(*param_1 + 0x6f0) + 0x10))(*(int **)(*param_1 + 0x6f0),0xd);
  if (iVar5 != 0) {
    uVar6 = func_0x00ee6be8();
    func_0x00ee677c(uVar6,iRam0097caf8 + 0x97cacc,iRam0097cafc + 0x97cace);
  }
  iVar5 = (**(code **)(**(int **)(*param_1 + 0x6f0) + 0x10))(*(int **)(*param_1 + 0x6f0),0x7a);
  if (iVar5 != 0) {
    uVar6 = func_0x00ee6be8();
    func_0x00ee677c(uVar6,iRam0097cc04 + 0x97cb90,iRam0097cc08 + 0x97cb92);
  }
  iVar5 = (**(code **)(**(int **)(*param_1 + 0x6f0) + 0x10))(*(int **)(*param_1 + 0x6f0),0xc0);
  if (iVar5 != 0) {
    iVar2 = iRam0097cc00 + 0x97cb3e;
    iVar5 = func_0x0066dc70(*puVar10,iVar2);
    if (iVar5 == 0) {
      (**(code **)(*(int *)*puVar10 + 0x48))((int *)*puVar10,iVar2,1);
    }
    else {
      (**(code **)(*(int *)*puVar10 + 0x48))((int *)*puVar10,iVar2,0);
    }
    func_0x0066e968(*puVar10,0);
    piVar15 = (int *)func_0x0066da60(*puVar10);
    iVar5 = (**(code **)(*piVar15 + 0x18))();
    if (iVar5 != 0) {
      func_0x0066da60(*puVar10);
      func_0x00a2ff98();
    }
  }
  iVar5 = (**(code **)(**(int **)(*param_1 + 0x6f0) + 0x10))(*(int **)(*param_1 + 0x6f0),0x74);
  if (iVar5 != 0) {
    iVar5 = *param_1;
    iVar2 = *(int *)(iVar5 + 0x610);
    uVar6 = func_0x0096ebb8(iVar5);
    func_0x018843e8(iVar2 + 1,uVar6);
    func_0x00979534(iVar5,extraout_r1,0);
  }
  iVar5 = (**(code **)(**(int **)(*param_1 + 0x6f0) + 0x10))(*(int **)(*param_1 + 0x6f0),0x75);
  if (iVar5 != 0) {
    puVar11 = *(uint **)(iVar9 + iRam0097c754);
    uVar8 = *puVar11;
    uVar3 = uVar8 + 1;
    *puVar11 = uVar3;
    if ((intptr_t)uVar3 < 0xb) {
      piVar15 = (int *)*param_1;
      pcVar18 = *(code **)(*piVar15 + 0x420);
      uVar16 = (*(uint *)(piVar15[0x1c] + 0x110) & 0xff) >> 4;
      uVar12 = (*(uint *)(piVar15[0x1c] + 0x110) & 0xffff) >> 8;
      if (0xe < uVar8) {
        uVar3 = 1;
      }
    }
    else {
      *puVar11 = 1;
      piVar15 = (int *)*param_1;
      uVar3 = 1;
      pcVar18 = *(code **)(*piVar15 + 0x420);
      uVar16 = (*(uint *)(piVar15[0x1c] + 0x110) & 0xff) >> 4;
      uVar12 = (*(uint *)(piVar15[0x1c] + 0x110) & 0xffff) >> 8;
    }
    (*pcVar18)(piVar15,uVar3 | uVar12 << 8 | uVar16 << 4,0,iRam0097c758 + 0x97c700,0,0);
  }
  iVar5 = func_0x0066eecc(*puVar10);
  if (iVar5 == iRam0097c75c) {
    func_0x0097d428();
  }
code_r0x0097c712:
  piVar15 = (int *)func_0x0066da60(*puVar10);
  iVar5 = (**(code **)(*piVar15 + 0x88))();
  if (iVar5 != 0) {
    *(undefined1 *)(*(int *)(*param_1 + 0x728) + 0x31) = 1;
  }
  return;
}



