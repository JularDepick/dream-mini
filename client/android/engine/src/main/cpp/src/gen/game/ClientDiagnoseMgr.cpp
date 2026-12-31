/* class: ClientDiagnoseMgr */
#include "gen/game/ClientDiagnoseMgr.h"
#include "platform/JavaMethodInvoker.h"
#include "stubs.h"
// AUTO_COMPAT2_DEFS
#define VectorRoundShiftRightNarrow(...) ((uintptr_t)0)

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
static void auto_00b00e28(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0084cdf4(...);
extern "C" int func_0x0084ce5c(...);
extern "C" int func_0x0084d5fc(...);
extern "C" int func_0x0084e6f4(...);
extern "C" int func_0x00a24eec(...);
extern "C" int func_0x00afec50(...);
extern "C" int func_0x00eac560(...);
extern "C" int func_0x01870a7c(...);
static uintptr_t iRam00b01150 = 0;
static uintptr_t iRam00b01154 = 0;
static uintptr_t iRam00b01158 = 0;
static uintptr_t iRam00b0115c = 0;
static uintptr_t iRam00b01160 = 0;
static uintptr_t iRam00b01164 = 0;
static uintptr_t iRam00b01168 = 0;
static uintptr_t iRam00b0116c = 0;
static uintptr_t iRam00b01170 = 0;
static uintptr_t iRam00b01174 = 0;
static uintptr_t iRam00b01178 = 0;
static uintptr_t iRam00b0117c = 0;
static uintptr_t iRam00b01180 = 0;
static uintptr_t iRam00b01184 = 0;
static uintptr_t iRam00b01188 = 0;
static uintptr_t iRam00b0118c = 0;
static uintptr_t in_d20 = 0;
static uintptr_t in_d21 = 0;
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

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00aff114(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x00afec70(...);
static uintptr_t iRam00aff464 = 0;
static uintptr_t iRam00aff468 = 0;
static uintptr_t iRam00aff46c = 0;
static uintptr_t iRam00aff470 = 0;
static uintptr_t iRam00aff474 = 0;
static uintptr_t iRam00aff478 = 0;
static uintptr_t iRam00aff47c = 0;
static uintptr_t iRam00aff480 = 0;
static uintptr_t iRam00aff484 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00aff4c4(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x0073df70(...);
extern "C" int func_0x00afecec(...);
extern "C" int func_0x00e95744(...);
extern "C" int func_0x00e9f1b8(...);
extern "C" int func_0x00e9f3fc(...);
extern "C" int func_0x00ea59c8(...);
extern "C" int func_0x00ea5a2c(...);
static uintptr_t iRam00aff820 = 0;
static uintptr_t iRam00aff824 = 0;
static uintptr_t iRam00aff828 = 0;
static uintptr_t iRam00aff82c = 0;
static uintptr_t iRam00aff830 = 0;
static uintptr_t iRam00aff834 = 0;
static uintptr_t iRam00aff838 = 0;
static uintptr_t iRam00aff83c = 0;
static uintptr_t iRam00aff840 = 0;
static uintptr_t iRam00aff844 = 0;
static uintptr_t iRam00aff848 = 0;
static uintptr_t iRam00aff84c = 0;
static uintptr_t iRam00aff850 = 0;
static uintptr_t iRam00aff854 = 0;
static uintptr_t iRam00aff858 = 0;
static uintptr_t iRam00aff85c = 0;
static uintptr_t iRam00aff860 = 0;
static uintptr_t iRam00aff864 = 0;
static uintptr_t iRam00aff868 = 0;
static uintptr_t iRam00aff86c = 0;
static uintptr_t iRam00aff870 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00b00054(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, uint param_4 = 0);
extern "C" int func_0x0067a240(...);
extern "C" int func_0x00aff114(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0188428c(...);
static uintptr_t iRam00b00348 = 0;
static uintptr_t iRam00b0034c = 0;
static uintptr_t iRam00b00350 = 0;
static uintptr_t iRam00b00354 = 0;
static uintptr_t iRam00b00358 = 0;
static uintptr_t iRam00b0035c = 0;
static uintptr_t iRam00b00360 = 0;
static uintptr_t iRam00b006c0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00b011c4(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0, undefined1 param_43 = 0, undefined1 param_44 = 0, undefined1 param_45 = 0, undefined1 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined1 param_49 = 0, undefined1 param_50 = 0, undefined1 param_51 = 0, undefined1 param_52 = 0, undefined1 param_53 = 0, undefined1 param_54 = 0, undefined1 param_55 = 0, undefined1 param_56 = 0, undefined1 param_57 = 0, undefined1 param_58 = 0, undefined4 param_59 = 0, undefined4 param_60 = 0, undefined1 param_61 = 0);
extern "C" int func_0x0067ceb8(...);
extern "C" int func_0x0084f4e0(...);
extern "C" int func_0x00a20008(...);
extern "C" int func_0x00a23730(...);
extern "C" int func_0x00a2791c(...);
extern "C" int func_0x00ea5968(...);
extern "C" int func_0x00ea5ac8(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
static uintptr_t iRam00b01524 = 0;
static uintptr_t iRam00b01528 = 0;
static uintptr_t iRam00b0152c = 0;
static uintptr_t iRam00b01530 = 0;
static uintptr_t iRam00b01534 = 0;
static uintptr_t iRam00b01538 = 0;
static uintptr_t iRam00b0153c = 0;
static uintptr_t iRam00b01540 = 0;
static uintptr_t iRam00b01544 = 0;
static uintptr_t iRam00b01548 = 0;
static uintptr_t iRam00b0154c = 0;
static uintptr_t iRam00b01550 = 0;
static uintptr_t iRam00b01554 = 0;
static uintptr_t iRam00b01558 = 0;
static uintptr_t iRam00b0155c = 0;
static uintptr_t iRam00b01560 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00afef84(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0);
extern "C" int func_0x0066eecc(...);
extern "C" int func_0x0084f158(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x00a0f7a4(...);
extern "C" int func_0x018716c0(...);
static uintptr_t iRam00aff0e8 = 0;
static uintptr_t iRam00aff0ec = 0;
static uintptr_t iRam00aff0f0 = 0;
static uintptr_t iRam00aff0f4 = 0;
static uintptr_t iRam00aff0f8 = 0;
static uintptr_t iRam00aff0fc = 0;
static uintptr_t iRam00aff100 = 0;
static uintptr_t iRam00aff104 = 0;
static uintptr_t iRam00aff108 = 0;
static uintptr_t iRam00aff110 = 0;

ClientDiagnoseMgr::ClientDiagnoseMgr()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
}

ClientDiagnoseMgr::~ClientDiagnoseMgr()
{
}

void ClientDiagnoseMgr::diagnoseNetwork()
{
  /* 反射调用 org/appplay/lib/AppPlayNetwork.networkDiagnose()V. */
  JavaMethodInvokerBuilder *const builder = JavaMethodInvokerFactory::obtain();
  builder->setClassName("org/appplay/lib/AppPlayNetwork");
  builder->setMethodName("networkDiagnose");
  builder->setSignature("()V");
  builder->call();
}

int * ClientDiagnoseMgr::getDataFiles(long, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool)
{
  return 0;
}

void ClientDiagnoseMgr::onGameEvent(GameEvent* arg0)
{
  auto_00b00e28((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void ClientDiagnoseMgr::reportShaderCacheError(char const* arg0)
{
  auto_00afef84((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

void ClientDiagnoseMgr::uploadWhenCompressDone(long arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2)
{
  auto_00b011c4((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2));
}

void ClientDiagnoseMgr::zipAndUploadFile(long arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2)
{
  auto_00b00054((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (uint)((uintptr_t)(arg2)));
}

void ClientDiagnoseMgr::zipAndUploadSpecFile(long arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2)
{
  auto_00aff4c4((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2));
}

void ClientDiagnoseMgr::zipAndUploadSpecFileWithIgnoreList(long arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, bool arg3, _cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char& arg4)
{
  auto_00aff114((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined1)((uintptr_t)(arg3)), (undefined4)((uintptr_t)&arg4));
}

static_assert(sizeof(ClientDiagnoseMgr_layout32) == 24, "sizeof mismatch for ClientDiagnoseMgr");
static_assert(offsetof(ClientDiagnoseMgr_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ClientDiagnoseMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ClientDiagnoseMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ClientDiagnoseMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ClientDiagnoseMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ClientDiagnoseMgr_layout32, f0014_u32) == 20, "offset mismatch");


static void auto_00afef84(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 uStack00000000;
  int aiStack_21c [128];
  
  iVar9 = iRam00aff0ec;
  iVar8 = iRam00aff0e8;
  iVar10 = iRam00aff0e8 + 0x200;
  puVar1 = &param_6 + iRam00aff0e8;
  func_0x0064240c(puVar1,0,0x400);
  iVar9 = iVar9 + 0xafefa8;
  if (**(int **)(iVar9 + iRam00aff0f0) == 0) {
    iVar3 = iRam00aff110 + 0xaff05c;
  }
  else {
    iVar3 = func_0x00a0f7a4();
  }
  uVar4 = func_0x0066eecc(**(undefined4 **)(iVar9 + iRam00aff0f4));
  if (**(int **)(iVar9 + iRam00aff0f8) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = func_0x009ff194();
  }
  *(undefined4 *)((intptr_t)aiStack_21c + iVar10) = uVar5;
  puVar2 = &param_5 + iVar8;
  func_0x00642448(puVar1,iRam00aff0fc + 0xafefd8,iVar3,uVar4);
  func_0x018722e4(puVar2,param_2,(intptr_t)aiStack_21c + iVar8 + 0x210);
  piVar6 = (int *)func_0x018716c0(puVar2,0,iRam00aff100 + 0xafeff4,5);
  *(int *)((intptr_t)aiStack_21c + iVar8 + 0x218) = *piVar6;
  iVar10 = *(int *)(iVar9 + iRam00aff104);
  *piVar6 = iVar10 + 0xc;
  iVar3 = *(int *)(&param_5 + iVar8) + -0xc;
  if (iVar3 == iVar10) {
    iVar11 = (intptr_t)aiStack_21c + iVar8 + 0x214;
  }
  else {
    iVar7 = func_0x018858cc(*(int *)(&param_5 + iVar8) + -4,0xffffffff);
    iVar11 = (intptr_t)aiStack_21c + iVar8 + 0x214;
    if (iVar7 < 1) {
      func_0x01871148(iVar3,iVar11);
    }
  }
  func_0x018722e4(puVar2,puVar1,iVar11);
  if (**(int **)(iVar9 + iRam00aff108) != 0) {
    func_0x0084f158(**(int **)(iVar9 + iRam00aff108),puVar2,(intptr_t)aiStack_21c + iVar8 + 0x218,0);
  }
  iVar9 = *(int *)(&param_5 + iVar8) + -0xc;
  if ((iVar9 != iVar10) &&
     (iVar3 = func_0x018858cc(*(int *)(&param_5 + iVar8) + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar9,iVar11);
  }
  iVar8 = *(int *)((intptr_t)aiStack_21c + iVar8 + 0x218);
  iVar9 = iVar8 + -0xc;
  if ((iVar9 != iVar10) && (iVar10 = func_0x018858cc(iVar8 + -4,0xffffffff), iVar10 < 1)) {
    func_0x01871148(iVar9,puVar2);
  }
  return;
}





static void auto_00b011c4(int param_1, int param_2, undefined4 param_3, undefined4 *param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined1 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42, undefined1 param_43, undefined1 param_44, undefined1 param_45, undefined1 param_46, undefined1 param_47, undefined1 param_48, undefined1 param_49, undefined1 param_50, undefined1 param_51, undefined1 param_52, undefined1 param_53, undefined1 param_54, undefined1 param_55, undefined1 param_56, undefined1 param_57, undefined1 param_58, undefined4 param_59, undefined4 param_60, undefined1 param_61){
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 uStack00000000;
  undefined1 uStack00000095;
  undefined1 uStack00000096;
  undefined1 uStack00000097;
  undefined1 uStack000001e0;
  int aiStack_224 [128];
  
  iVar6 = iRam00b01524;
  iVar8 = iRam00b01524 + 0x200;
  iVar9 = iRam00b01524 + 0x200;
  iVar7 = iRam00b01524 + 0x200;
  iVar5 = iRam00b01524 + 0x200;
  *(undefined4 *)((intptr_t)aiStack_224 + iRam00b01524 + 0x214) = param_3;
  iVar13 = iRam00b01528 + 0xb011e2;
  if (param_2 == 0) {
    param_2 = func_0x009ff194(**(undefined4 **)(iVar13 + iRam00b01560));
  }
  puVar1 = &uStack000001e0 + iVar6;
  func_0x018722e4(&param_6 + iVar6,iRam00b0152c + 0xb011f0,puVar1);
  func_0x018722e4(&param_7 + iVar6,iRam00b01530 + 0xb011fe,puVar1);
  func_0x0064249c(&param_8 + iVar6);
  uVar10 = *(undefined4 *)(&param_8 + iVar6);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x218) = uVar10;
  *(int *)((intptr_t)aiStack_224 + iVar8) = param_2;
  func_0x00642448(&param_61 + iVar6,iRam00b01534 + 0xb01216,uVar10,*(undefined4 *)(&param_6 + iVar6)
                 );
  puVar2 = &param_16 + iVar6;
  puVar3 = &param_10 + iVar6;
  func_0x018722e4(puVar3,&param_61 + iVar6,puVar2);
  func_0x0067ceb8(&param_9 + iVar6,puVar3);
  iVar8 = *(int *)(&param_10 + iVar6);
  iVar14 = iVar8 + -0xc;
  *(int *)((intptr_t)aiStack_224 + iVar6 + 0x21c) = iVar14;
  iVar12 = *(int *)(iVar13 + iRam00b01538);
  if ((iVar14 != iVar12) && (iVar8 = func_0x018858cc(iVar8 + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(*(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x21c),puVar1);
  }
  func_0x01871e10(&param_11 + iVar6,*(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x214));
  iVar8 = *(int *)(&param_11 + iVar6);
  if (*(int *)(iVar8 + -0xc) == 0) {
    puVar11 = *(undefined4 **)(iVar13 + iRam00b0153c);
    iVar8 = func_0x00ea5ac8(*puVar11,*param_4);
    if (iVar8 == 0) {
      iVar8 = *(int *)(&param_11 + iVar6);
    }
    else {
      func_0x00ea5968(*puVar11,*param_4);
      iVar8 = *(int *)(&param_11 + iVar6);
    }
    if ((iVar8 + -0xc != iVar12) && (iVar9 = func_0x018858cc(iVar8 + -4,0xffffffff), iVar9 < 1)) {
      func_0x01871148(iVar8 + -0xc,puVar1);
    }
    iVar8 = *(int *)(&param_9 + iVar6) + -0xc;
    if ((iVar8 != iVar12) &&
       (iVar9 = func_0x018858cc(*(int *)(&param_9 + iVar6) + -4,0xffffffff), iVar9 < 1)) {
      func_0x01871148(iVar8,puVar1);
    }
    iVar8 = *(int *)(&param_7 + iVar6) + -0xc;
    if ((iVar8 != iVar12) &&
       (iVar9 = func_0x018858cc(*(int *)(&param_7 + iVar6) + -4,0xffffffff), iVar9 < 1)) {
      func_0x01871148(iVar8,puVar1);
    }
    iVar8 = *(int *)(&param_6 + iVar6) + -0xc;
    if (iVar8 == iVar12) {
      return;
    }
    iVar9 = func_0x018858cc(*(int *)(&param_6 + iVar6) + -4,0xffffffff);
    if (iVar9 < 1) {
      func_0x01871148(iVar8,puVar1);
      return;
    }
    return;
  }
  *(undefined4 *)((intptr_t)aiStack_224 + iVar9) = *(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x218);
  *(int *)((intptr_t)aiStack_224 + iVar6 + 0x204) = param_2;
  *(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x208) = *(undefined4 *)(&param_7 + iVar6);
  func_0x00642448(puVar1,iRam00b01540 + 0xb012cc,iVar8,*(undefined4 *)(&param_9 + iVar6));
  func_0x00ed0994(iRam00b01544 + 0xb012da,0xad,2);
  func_0x00ed09b4(iRam00b01548 + 0xb012e6,puVar1);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x214) = **(undefined4 **)(iVar13 + iRam00b0154c);
  func_0x018722e4(&param_13 + iVar6,puVar1,puVar3);
  puVar1 = &param_15 + iVar6;
  func_0x018722e4(&param_14 + iVar6,iRam00b01550 + 0xb01308);
  uVar10 = *(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x214);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar7) = 0;
  uVar10 = func_0x0084f4e0(uVar10,&param_13 + iVar6,&param_14 + iVar6);
  *(undefined4 *)(&param_12 + iVar6) = uVar10;
  iVar8 = *(int *)(&param_14 + iVar6) + -0xc;
  if ((iVar8 != iVar12) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_14 + iVar6) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar8,puVar2);
  }
  iVar8 = *(int *)(&param_13 + iVar6) + -0xc;
  if ((iVar8 != iVar12) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_13 + iVar6) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar8,puVar2);
  }
  iVar8 = iVar12 + 0xc;
  *(undefined4 *)(&param_26 + iVar6) = 0;
  *(undefined4 *)(&param_18 + iVar6) = 0;
  *(undefined4 *)(&param_19 + iVar6) = 0;
  *(int *)(&param_21 + iVar6) = iVar8;
  *(int *)(&param_22 + iVar6) = iVar8;
  *(int *)(&param_23 + iVar6) = iVar8;
  *(int *)(&param_24 + iVar6) = iVar8;
  *(int *)(&param_25 + iVar6) = iVar8;
  *(undefined4 *)(&param_17 + iVar6) = 0;
  *(undefined4 *)(&param_20 + iVar6) = 0;
  (&param_27)[iVar6] = 0;
  *(undefined4 *)(&param_36 + iVar6) = 0;
  *(undefined4 *)(&param_28 + iVar6) = 0;
  *(undefined4 *)(&param_29 + iVar6) = 0;
  *(undefined4 *)(&param_30 + iVar6) = 0;
  *(undefined4 *)(&param_31 + iVar6) = 0;
  *(undefined4 *)(&param_32 + iVar6) = 0;
  *(undefined4 *)(&param_33 + iVar6) = 0;
  *(undefined4 *)(&param_34 + iVar6) = 0;
  *(undefined4 *)(&param_35 + iVar6) = 0;
  (&param_37)[iVar6] = 0;
  *(undefined4 *)(&param_41 + iVar6) = 1;
  *(undefined4 *)(&param_38 + iVar6) = 0;
  *(undefined4 *)(&param_39 + iVar6) = 0;
  *(undefined4 *)(&param_40 + iVar6) = 0;
  (&param_42)[iVar6] = 0;
  (&uStack00000095)[iVar6] = 0;
  (&uStack00000096)[iVar6] = 0;
  (&uStack00000097)[iVar6] = 0;
  *(undefined4 *)(&param_44 + iVar6) = 0;
  *(undefined4 *)(&param_45 + iVar6) = 0;
  *(undefined4 *)(&param_46 + iVar6) = 0;
  *(undefined4 *)(&param_47 + iVar6) = 0;
  *(undefined4 *)(&param_43 + iVar6) = 0;
  *(undefined4 *)(&param_48 + iVar6) = 0;
  *(undefined4 *)(&param_49 + iVar6) = 0;
  *(undefined4 *)(&param_50 + iVar6) = 0;
  *(int *)(&param_51 + iVar6) = iVar8;
  *(int *)(&param_52 + iVar6) = iVar8;
  *(int *)(&param_53 + iVar6) = iVar8;
  *(undefined4 *)(&param_54 + iVar6) = 0;
  *(undefined4 *)(&param_55 + iVar6) = 0;
  *(undefined4 *)(&param_56 + iVar6) = 0;
  *(undefined4 *)(&param_57 + iVar6) = 0;
  *(int *)(&param_58 + iVar6) = iVar8;
  *(undefined4 *)(&param_16 + iVar6) = *(undefined4 *)(&param_12 + iVar6);
  func_0x01871e84(&param_24 + iVar6,param_4);
  iVar8 = param_1 + 4;
  if (*(int *)(param_1 + 8) == 0) {
    iVar13 = iVar8;
  }
  else {
    iVar9 = iVar8;
    iVar7 = *(int *)(param_1 + 8);
    do {
      while (iVar13 = iVar7, *(int *)(&param_12 + iVar6) <= *(int *)(iVar13 + 0x10)) {
        iVar9 = iVar13;
        iVar7 = *(int *)(iVar13 + 8);
        if (*(int *)(iVar13 + 8) == 0) goto code_r0x00b013ee;
      }
      piVar4 = (int *)(iVar13 + 0xc);
      iVar13 = iVar9;
      iVar7 = *piVar4;
    } while (*piVar4 != 0);
code_r0x00b013ee:
    if ((iVar8 != iVar13) && (*(int *)(iVar13 + 0x10) <= *(int *)(&param_12 + iVar6)))
    goto code_r0x00b0140e;
  }
  *(undefined1 **)(&param_15 + iVar6) = &param_12 + iVar6;
  *(undefined1 **)((intptr_t)aiStack_224 + iVar5) = &param_5 + iVar6;
  iVar13 = func_0x00a2791c(param_1,iVar13,iRam00b01554 + 0xb0140a,puVar1);
code_r0x00b0140e:
  func_0x00a23730(iVar13 + 0x18,puVar2);
  func_0x00ed0994(iRam00b01558 + 0xb0141e,0xb5,2);
  func_0x00ed09b4(iRam00b0155c + 0xb0142a,*(undefined4 *)(&param_12 + iVar6));
  func_0x00a20008(puVar2);
  iVar8 = *(int *)(&param_11 + iVar6) + -0xc;
  if ((iVar8 != iVar12) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_11 + iVar6) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar8,puVar1);
  }
  iVar8 = *(int *)(&param_9 + iVar6) + -0xc;
  if ((iVar8 != iVar12) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_9 + iVar6) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar8,puVar1);
  }
  iVar8 = *(int *)(&param_7 + iVar6) + -0xc;
  if ((iVar8 != iVar12) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_7 + iVar6) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar8,puVar1);
  }
  iVar8 = *(int *)(&param_6 + iVar6) + -0xc;
  if ((iVar8 != iVar12) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_6 + iVar6) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar8,puVar1);
  }
  return;
}





static void auto_00b00054(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  iVar2 = iRam00b00348 + 0xb0006e;
  if (param_4 < 4) {
    iVar2 = func_0x0188428c(param_4);
    piStack_34 = (int *)0x0;
    piStack_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    func_0x018722e4(&iStack_44,iRam00b00358 + 0xb00154,&iStack_3c);
    if (piStack_2c == piStack_30) {
      func_0x0067a240(&piStack_34,&iStack_44);
      iVar2 = *(int *)(iVar2 + iRam00b006c0);
    }
    else {
      if (piStack_30 == (int *)0x0) {
        iVar2 = *(int *)(iVar2 + iRam00b006c0);
      }
      else {
        *piStack_30 = iStack_44;
        iVar2 = *(int *)(iVar2 + iRam00b00350);
        iStack_44 = iVar2 + 0xc;
      }
      piStack_30 = piStack_30 + 1;
    }
    iVar4 = iStack_44 + -0xc;
    if ((iVar4 != iVar2) && (iVar1 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iVar4,&iStack_38);
    }
    func_0x018722e4(&iStack_40,iRam00b0035c + 0xb00192,&iStack_3c);
    if (piStack_2c == piStack_30) {
      func_0x0067a240(&piStack_34,&iStack_40);
    }
    else {
      if (piStack_30 == (int *)0x0) {
      }
      else {
        *piStack_30 = iStack_40;
        iStack_40 = iVar2 + 0xc;
      }
      piStack_30 = piStack_30 + 1;
    }
    iVar4 = iStack_40 + -0xc;
    if ((iVar4 != iVar2) && (iVar1 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iVar4,&iStack_38);
    }
    func_0x01871e10(&iStack_3c,param_3);
    func_0x018722e4(&iStack_38,iRam00b00360 + 0xb001d4,&iStack_44);
    func_0x00aff114(param_1,param_2,&iStack_3c,&iStack_38,0,&piStack_34);
    if ((iStack_38 + -0xc != iVar2) &&
       (iVar4 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iStack_38 + -0xc,&iStack_40);
    }
    if ((iStack_3c + -0xc != iVar2) &&
       (iVar4 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iStack_3c + -0xc,&iStack_38);
    }
    piVar5 = piStack_30;
    piVar3 = piStack_34;
    if (piStack_34 == piStack_30) goto code_r0x00b0046c;
    do {
      iVar4 = *piVar3 + -0xc;
      if ((iVar4 != iVar2) && (iVar1 = func_0x018858cc(*piVar3 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iVar4,&iStack_38);
      }
      piVar3 = piVar3 + 1;
    } while (piVar5 != piVar3);
  }
  else {
    piStack_34 = (int *)0x0;
    piStack_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    func_0x018722e4(&iStack_40,iRam00b0034c + 0xb00086,&iStack_3c);
    if (piStack_2c == piStack_30) {
      func_0x0067a240(&piStack_34,&iStack_40);
      iVar2 = *(int *)(iVar2 + iRam00b006c0);
    }
    else {
      if (piStack_30 == (int *)0x0) {
        iVar2 = *(int *)(iVar2 + iRam00b006c0);
      }
      else {
        *piStack_30 = iStack_40;
        iVar2 = *(int *)(iVar2 + iRam00b00350);
        iStack_40 = iVar2 + 0xc;
      }
      piStack_30 = piStack_30 + 1;
    }
    iVar4 = iStack_40 + -0xc;
    if ((iVar4 != iVar2) && (iVar1 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iVar4,&iStack_38);
    }
    func_0x01871e10(&iStack_3c,param_3);
    func_0x018722e4(&iStack_38,iRam00b00354 + 0xb000cc,&iStack_44);
    func_0x00aff114(param_1,param_2,&iStack_3c,&iStack_38,0,&piStack_34);
    if ((iStack_38 + -0xc != iVar2) &&
       (iVar4 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iStack_38 + -0xc,&iStack_40);
    }
    if ((iStack_3c + -0xc != iVar2) &&
       (iVar4 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iStack_3c + -0xc,&iStack_38);
    }
    piVar5 = piStack_30;
    piVar3 = piStack_34;
    if (piStack_34 == piStack_30) goto code_r0x00b0046c;
    do {
      iVar4 = *piVar3 + -0xc;
      if ((iVar4 != iVar2) && (iVar1 = func_0x018858cc(*piVar3 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iVar4,&iStack_38);
      }
      piVar3 = piVar3 + 1;
    } while (piVar5 != piVar3);
  }
  piVar5 = piStack_34;
code_r0x00b0046c:
  if (piVar5 != (int *)0x0) {
    func_0x018414b4(piVar5);
  }
  return;
}





static void auto_00aff4c4(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  code *pcStack_50;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  int *piStack_34;
  code *pcStack_30;
  
  func_0x0073df70(&iStack_88,iRam00aff820 + 0xaff4e0,param_4);
  iVar7 = iRam00aff828 + 0xaff4f4;
  iVar1 = func_0x01870f5c(param_4,iRam00aff824 + 0xaff4f2);
  if (iVar1 == 0) {
    func_0x0187157c(&iStack_88,iRam00aff82c + 0xaff502,4);
  }
  func_0x018722e4(&iStack_84,iRam00aff830 + 0xaff512,&piStack_38);
  func_0x018722e4(&iStack_80,iRam00aff834 + 0xaff522,&piStack_38);
  puVar5 = *(undefined4 **)(iVar7 + iRam00aff838);
  func_0x00ea59c8(*puVar5,&iStack_80,iStack_88);
  func_0x018722e4(&iStack_7c,iRam00aff83c + 0xaff53e,&piStack_38);
  func_0x00ea59c8(*puVar5,&iStack_7c,iStack_84);
  func_0x00ed0994(iRam00aff840 + 0xaff554,0xc5,2);
  func_0x00ed09b4(iRam00aff844 + 0xaff562,iStack_80,iStack_7c);
  uVar2 = func_0x00ea5a2c(*puVar5,iStack_88);
  uVar3 = func_0x00ea5ac8(*puVar5,iStack_88);
  func_0x00ed0994(iRam00aff848 + 0xaff580,0xc9,2);
  func_0x00ed09b4(iRam00aff84c + 0xaff58c,uVar2,uVar3);
  if (uVar2 < ((uVar3 ^ 1) & 0xff)) {
    func_0x00ed0994(iRam00aff850 + 0xaff5a6,0xcc,2);
    func_0x00ed09b4(iRam00aff854 + 0xaff5b0);
    iVar1 = *(int *)(iVar7 + iRam00aff858);
    iVar7 = iStack_7c + -0xc;
    if (iVar7 == iVar1) goto code_r0x00aff5c2;
  }
  else {
    iVar1 = func_0x00ea5ac8(*puVar5,iStack_84);
    if (iVar1 != 0) {
      func_0x00ed0994(iRam00aff86c + 0xaff7aa,0xd2,2);
      func_0x00ed09b4(iRam00aff870 + 0xaff7b4);
      func_0x00ea5968(*puVar5,iStack_84);
    }
    iVar1 = func_0x00e95744(iStack_80);
    uStack_78 = param_2;
    func_0x01871e10(&iStack_74,param_3);
    func_0x01871e10(&iStack_70,&iStack_84);
    uStack_6c = param_1;
    if (iVar1 == 0) {
      func_0x00ed0994(iRam00aff864 + 0xaff6f4,0xe6,2);
      func_0x00ed09b4(iRam00aff868 + 0xaff6fe);
      iVar4 = iStack_7c;
      iVar1 = iStack_80;
      uStack_48 = uStack_78;
      func_0x01871e10(&iStack_44,&iStack_74);
      func_0x01871e10(&iStack_40,&iStack_70);
      uStack_3c = uStack_6c;
      func_0x00afecec(&piStack_38,&uStack_48);
      func_0x00e9f1b8(iVar1,iVar4,&piStack_38);
      if (pcStack_30 != (code *)0x0) {
        (*pcStack_30)(&piStack_38,&piStack_38,3);
      }
      iVar1 = *(int *)(iVar7 + iRam00aff858);
      if ((iStack_40 + -0xc != iVar1) &&
         (iVar7 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iStack_40 + -0xc,&piStack_38);
      }
      if ((iStack_44 + -0xc != iVar1) &&
         (iVar7 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iStack_44 + -0xc,&piStack_38);
      }
    }
    else {
      func_0x00ed0994(iRam00aff85c + 0xaff638,0xe0,2);
      func_0x00ed09b4(iRam00aff860 + 0xaff642);
      iVar4 = iStack_7c;
      iVar1 = iStack_80;
      piStack_38 = (int *)0x0;
      piStack_34 = (int *)0x0;
      pcStack_30 = (code *)0x0;
      uStack_68 = uStack_78;
      func_0x01871e10(&iStack_64,&iStack_74);
      func_0x01871e10(&iStack_60,&iStack_70);
      uStack_5c = uStack_6c;
      func_0x00afecec(auStack_58,&uStack_68);
      func_0x00e9f3fc(iVar1,iVar4,0,&piStack_38,auStack_58);
      if (pcStack_50 != (code *)0x0) {
        (*pcStack_50)(auStack_58,auStack_58,3);
      }
      iVar1 = *(int *)(iVar7 + iRam00aff858);
      if ((iStack_60 + -0xc != iVar1) &&
         (iVar7 = func_0x018858cc(iStack_60 + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iStack_60 + -0xc,&uStack_48);
      }
      if ((iStack_64 + -0xc != iVar1) &&
         (iVar7 = func_0x018858cc(iStack_64 + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iStack_64 + -0xc,&uStack_48);
      }
      piVar8 = piStack_34;
      if (piStack_38 != piStack_34) {
        piVar6 = piStack_38;
        do {
          iVar7 = *piVar6 + -0xc;
          if ((iVar7 != iVar1) && (iVar4 = func_0x018858cc(*piVar6 + -4,0xffffffff), iVar4 < 1)) {
            func_0x01871148(iVar7,&uStack_48);
          }
          piVar6 = piVar6 + 1;
        } while (piVar8 != piVar6);
        piVar8 = piStack_38;
      }
      if (piVar8 != (int *)0x0) {
        func_0x018414b4(piVar8);
      }
    }
    if ((iStack_70 + -0xc != iVar1) &&
       (iVar7 = func_0x018858cc(iStack_70 + -4,0xffffffff), iVar7 < 1)) {
      func_0x01871148(iStack_70 + -0xc,&piStack_38);
    }
    if ((iStack_74 + -0xc != iVar1) &&
       (iVar7 = func_0x018858cc(iStack_74 + -4,0xffffffff), iVar7 < 1)) {
      func_0x01871148(iStack_74 + -0xc,&piStack_38);
    }
    iVar7 = iStack_7c + -0xc;
    if (iVar7 == iVar1) goto code_r0x00aff5c2;
  }
  iVar4 = func_0x018858cc(iStack_7c + -4,0xffffffff);
  if (iVar4 < 1) {
    func_0x01871148(iVar7,&piStack_38);
  }
code_r0x00aff5c2:
  if ((iStack_80 + -0xc != iVar1) && (iVar7 = func_0x018858cc(iStack_80 + -4,0xffffffff), iVar7 < 1)
     ) {
    func_0x01871148(iStack_80 + -0xc,&piStack_38);
  }
  if ((iStack_84 + -0xc != iVar1) && (iVar7 = func_0x018858cc(iStack_84 + -4,0xffffffff), iVar7 < 1)
     ) {
    func_0x01871148(iStack_84 + -0xc,&piStack_38);
  }
  if ((iStack_88 + -0xc != iVar1) && (iVar1 = func_0x018858cc(iStack_88 + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_88 + -0xc,&piStack_38);
  }
  return;
}





static void auto_00aff114(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined4 param_6){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  code *pcStack_50;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  code *pcStack_30;
  
  func_0x0073df70(&iStack_88,iRam00aff464 + 0xaff132,param_4);
  iVar5 = iRam00aff46c + 0xaff14a;
  iVar1 = func_0x01870f5c(param_4,iRam00aff468 + 0xaff148);
  if (iVar1 == 0) {
    func_0x0187157c(&iStack_88,iRam00aff470 + 0xaff158,4);
  }
  func_0x018722e4(&iStack_84,iRam00aff474 + 0xaff168,auStack_38);
  func_0x018722e4(&iStack_80,iRam00aff478 + 0xaff178,auStack_38);
  puVar4 = *(undefined4 **)(iVar5 + iRam00aff47c);
  func_0x00ea59c8(*puVar4,&iStack_80,iStack_88);
  func_0x018722e4(&iStack_7c,iRam00aff480 + 0xaff194,auStack_38);
  func_0x00ea59c8(*puVar4,&iStack_7c,iStack_84);
  iVar1 = func_0x00ea5ac8(*puVar4,iStack_80);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar5 + iRam00aff484);
    if ((iStack_7c + -0xc != iVar1) &&
       (iVar5 = func_0x018858cc(iStack_7c + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(iStack_7c + -0xc,auStack_38);
    }
  }
  else {
    iVar1 = func_0x00ea5ac8(*puVar4,iStack_7c);
    if (iVar1 != 0) {
      func_0x00ea5968(*puVar4,iStack_7c);
    }
    iVar2 = func_0x00e95744(iStack_80);
    uStack_78 = param_2;
    func_0x01871e10(&iStack_74,param_3);
    func_0x01871e10(&iStack_70,&iStack_84);
    iVar3 = iStack_7c;
    iVar1 = iStack_80;
    uStack_6c = param_1;
    if (iVar2 == 0) {
      uStack_48 = uStack_78;
      func_0x01871e10(auStack_44,&iStack_74);
      func_0x01871e10(auStack_40,&iStack_70);
      puVar4 = &uStack_48;
      uStack_3c = uStack_6c;
      func_0x00afec70(auStack_38,puVar4);
      func_0x00e9f1b8(iVar1,iVar3,auStack_38);
      if (pcStack_30 != (code *)0x0) {
        (*pcStack_30)(auStack_38,auStack_38,3);
      }
    }
    else {
      uStack_68 = uStack_78;
      func_0x01871e10(auStack_64,&iStack_74);
      func_0x01871e10(auStack_60,&iStack_70);
      puVar4 = &uStack_68;
      uStack_5c = uStack_6c;
      func_0x00afec70(auStack_58,puVar4);
      func_0x00e9f3fc(iVar1,iVar3,param_5,param_6,auStack_58);
      if (pcStack_50 != (code *)0x0) {
        (*pcStack_50)(auStack_58,auStack_58,3);
      }
    }
    iVar1 = *(int *)(iVar5 + iRam00aff484);
    iVar5 = puVar4[2] + -0xc;
    if ((iVar5 != iVar1) && (iVar3 = func_0x018858cc(puVar4[2] + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar5,auStack_38);
    }
    iVar5 = puVar4[1] + -0xc;
    if ((iVar5 != iVar1) && (iVar3 = func_0x018858cc(puVar4[1] + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar5,auStack_38);
    }
    if ((iStack_70 + -0xc != iVar1) &&
       (iVar5 = func_0x018858cc(iStack_70 + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(iStack_70 + -0xc,auStack_38);
    }
    if ((iStack_74 + -0xc != iVar1) &&
       (iVar5 = func_0x018858cc(iStack_74 + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(iStack_74 + -0xc,auStack_38);
    }
    if ((iStack_7c + -0xc != iVar1) &&
       (iVar5 = func_0x018858cc(iStack_7c + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(iStack_7c + -0xc,auStack_38);
    }
  }
  if ((iStack_80 + -0xc != iVar1) && (iVar5 = func_0x018858cc(iStack_80 + -4,0xffffffff), iVar5 < 1)
     ) {
    func_0x01871148(iStack_80 + -0xc,auStack_38);
  }
  if ((iStack_84 + -0xc != iVar1) && (iVar5 = func_0x018858cc(iStack_84 + -4,0xffffffff), iVar5 < 1)
     ) {
    func_0x01871148(iStack_84 + -0xc,auStack_38);
  }
  if ((iStack_88 + -0xc != iVar1) && (iVar1 = func_0x018858cc(iStack_88 + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_88 + -0xc,auStack_38);
  }
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_00b00e28(int param_1, int *param_2){
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  bool bVar10;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 uVar11;
  undefined1 auStack_f4 [4];
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int *piStack_dc;
  int aiStack_d8 [6];
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  iVar9 = iRam00b01150 + 0xb00e3e;
  if (*param_2 != 2) goto code_r0x00b00e44;
  iVar3 = func_0x00a24eec(param_1,param_2 + 2);
  iVar2 = param_1 + 4;
  if ((iVar2 == iVar3) || (*(int *)(iVar3 + 0x1c) != 0)) goto code_r0x00b00e44;
  if (param_2[3] < 100) {
    return;
  }
  func_0x0084e6f4(&iStack_f0,**(undefined4 **)(iVar9 + iRam00b01164),param_2[2]);
  iVar4 = func_0x01870a7c(&iStack_f0,iRam00b01168 + 0xb00efa,0,3);
  if (iVar4 == 0) {
    if (*(uint *)(iStack_f0 + -0xc) < 3) {
      func_0x018702cc(iRam00b01188 + 0xb0114c,iRam00b0118c + 0xb0114e,3);
      auto_set_sub_bytes(&auVar1, 8, 8, (uintptr_t)(in_d21));
      auto_set_sub_bytes(&auVar1, 0, 8, (uintptr_t)(in_d20));
      uVar11 = VectorRoundShiftRightNarrow(auVar1,1,8,1);
      SatQ(uVar11,8,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x01871f40(&iStack_ec,&iStack_f0,3,0xffffffff);
    if (*(int *)(iStack_ec + -0xc) == 0) {
      iVar4 = *(int *)(iVar9 + iRam00b01160);
    }
    else {
      func_0x018722e4(&iStack_e8,iRam00b01178 + 0xb00f9c,&piStack_dc,
                      *(undefined4 *)(iVar9 + iRam00b01160));
      func_0x00eac560(&iStack_ec,&iStack_e8,1,1);
      iVar4 = *(int *)(iVar9 + iRam00b01160);
      if (iStack_e8 + -0xc != iVar4) {
        func_0x00afec50(iStack_e8 + -0xc,aiStack_d8);
      }
    }
    func_0x00ed0994(iRam00b0116c + 0xb00f54,0x14c,2);
    func_0x00ed09b4(iRam00b01170 + 0xb00f5e,iStack_ec);
    iVar5 = func_0x00ea5ac8(**(undefined4 **)(iVar9 + iRam00b01174),*(undefined4 *)(iVar3 + 0x38));
    if (iVar5 == 0) {
      if (iStack_ec + -0xc != iVar4) {
        func_0x00afec50(iStack_ec + -0xc,aiStack_d8);
      }
      if (iStack_f0 + -0xc == iVar4) {
        return;
      }
      func_0x00afec50(iStack_f0 + -0xc,aiStack_d8);
      return;
    }
    uVar7 = **(undefined4 **)(iVar9 + iRam00b01154);
    func_0x018722e4(&iStack_e0,*(undefined4 *)(iVar3 + 0x38),&piStack_dc);
    iStack_e4 = func_0x0084d5fc(uVar7,&iStack_ec,&iStack_e0);
    if (iStack_e0 + -0xc != iVar4) {
      func_0x00afec50(iStack_e0 + -0xc,aiStack_d8);
    }
    func_0x00ed0994(iRam00b0117c + 0xb01000,0x152,2);
    func_0x00ed09b4(iRam00b01180 + 0xb0100a,iStack_e4);
    aiStack_d8[2] = 0;
    aiStack_d8[3] = 0;
    aiStack_d8[5] = iVar4 + 0xc;
    uStack_b0 = 0;
    aiStack_d8[4] = 0;
    uStack_ac = 0;
    uStack_88 = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_84 = 0;
    uStack_74 = 1;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_6f = 0;
    uStack_6e = 0;
    uStack_6d = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    aiStack_d8[1] = 1;
    aiStack_d8[0] = iStack_e4;
    iVar3 = iVar2;
    iVar5 = *(int *)(param_1 + 8);
    iStack_c0 = aiStack_d8[5];
    iStack_bc = aiStack_d8[5];
    iStack_b8 = aiStack_d8[5];
    iStack_b4 = aiStack_d8[5];
    iStack_4c = aiStack_d8[5];
    iStack_48 = aiStack_d8[5];
    iStack_44 = aiStack_d8[5];
    iStack_30 = aiStack_d8[5];
    if (*(int *)(param_1 + 8) == 0) {
code_r0x00b010c8:
      piStack_dc = &iStack_e4;
      iVar6 = func_0x00a2791c(param_1,iVar2,iRam00b01184 + 0xb010d8,&piStack_dc,auStack_f4);
    }
    else {
      do {
        iVar6 = iVar5;
        if (*(int *)(iVar6 + 0x10) < iStack_e4) {
          iVar5 = *(int *)(iVar6 + 0xc);
          iVar6 = iVar3;
        }
        else {
          iVar5 = *(int *)(iVar6 + 8);
        }
        iVar3 = iVar6;
      } while (iVar5 != 0);
      bVar10 = iVar2 == iVar6;
      iVar2 = iVar6;
      if ((bVar10) || (iStack_e4 < *(int *)(iVar6 + 0x10))) goto code_r0x00b010c8;
    }
    func_0x00a23730(iVar6 + 0x18,aiStack_d8);
    func_0x00a20008(aiStack_d8);
    if (iStack_ec + -0xc != iVar4) {
      func_0x00afec50(iStack_ec + -0xc,&piStack_dc);
    }
  }
  else {
    iVar4 = *(int *)(iVar9 + iRam00b01160);
  }
  if (iStack_f0 + -0xc != iVar4) {
    func_0x00afec50(iStack_f0 + -0xc,aiStack_d8);
  }
code_r0x00b00e44:
  if ((99 < param_2[3]) && (iVar2 = func_0x00a24eec(param_1,param_2 + 2), iVar2 != param_1 + 4)) {
    puVar8 = *(undefined4 **)(iVar9 + iRam00b01154);
    iVar3 = func_0x0084cdf4(*puVar8,*(undefined4 *)(iVar2 + 0x18));
    if (iVar3 == 200) {
      func_0x0084ce5c(aiStack_d8,*puVar8,*(undefined4 *)(iVar2 + 0x18));
      func_0x00ed0994(iRam00b01158 + 0xb00e90,0x165,2);
      func_0x00ed09b4(iRam00b0115c + 0xb00e9a,aiStack_d8[0]);
      iVar2 = aiStack_d8[0] + -0xc;
      if ((iVar2 != *(int *)(iVar9 + iRam00b01160)) &&
         (iVar9 = func_0x018858cc(aiStack_d8[0] + -4,0xffffffff), iVar9 < 1)) {
        func_0x01871148(iVar2,&piStack_dc);
      }
    }
  }
  return;
}



