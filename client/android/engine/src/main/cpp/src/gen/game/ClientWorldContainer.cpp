/* class: ClientWorldContainer */
#include "gen/game/ClientWorldContainer.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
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
static int auto_006faeb0(int *param_1 = 0, int param_2 = 0, uint param_3 = 0, int *param_4 = 0, int param_5 = 0, int *param_6 = 0, uint param_7 = 0, int param_8 = 0);
extern "C" int func_0x006f8590(...);
extern "C" int func_0x006fac94(...);
extern "C" int func_0x00a37d00(...);
extern "C" int func_0x00a37d24(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
extern "C" int FUN_00a379c4(...);
static uintptr_t iRam006fb128 = 0;
static uintptr_t iRam006fb130 = 0;
static uintptr_t iRam006fb134 = 0;
static uintptr_t iRam006fb13c = 0;
static uintptr_t uRam006fb12c = 0;
static uintptr_t uRam006fb138 = 0;
static uintptr_t extraout_r2 = 0;
static uintptr_t extraout_r3 = 0;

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
static void auto_006f9fb0(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x00a37978(...);
static uintptr_t iRam006fa0d8 = 0;
static uintptr_t iRam006fa0dc = 0;
static uintptr_t iRam006fa0e0 = 0;
static uintptr_t iRam006fa0e4 = 0;
static uintptr_t iRam006fa0e8 = 0;
static uintptr_t iRam006fa0ec = 0;
static uintptr_t iRam006fa0f0 = 0;
static uintptr_t iRam006fa0f4 = 0;
static uintptr_t iRam006fa0f8 = 0;
static uintptr_t iRam006fa0fc = 0;
static uintptr_t extraout_r1 = 0;
static uintptr_t extraout_r1_00 = 0;
static uintptr_t extraout_r1_01 = 0;
static uintptr_t extraout_r1_02 = 0;
static uintptr_t extraout_r1_03 = 0;
static uintptr_t extraout_r1_04 = 0;
static uintptr_t extraout_r1_05 = 0;
static uintptr_t unaff_r8 = 0;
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
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006fb93c(int param_1 = 0);
extern "C" int func_0x0088c270(...);
extern "C" int func_0x0088c2e4(...);
static uintptr_t uRam006fb9bc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006fb668(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0088ad64(...);
extern "C" int func_0x0088add8(...);
extern "C" int FUN_00a37b90(...);
static uintptr_t iRam006fb75c = 0;
static uintptr_t iRam006fb760 = 0;
static uintptr_t iRam006fb764 = 0;
static uintptr_t uRam006fb768 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006fb564(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00887d34(...);
extern "C" int func_0x00887df8(...);
extern "C" int func_0x00d679ec(...);
static uintptr_t iRam006fb65c = 0;
static uintptr_t iRam006fb664 = 0;
static uintptr_t uRam006fb660 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006fa808(int *param_1 = 0, int *param_2 = 0, int param_3 = 0, int *param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00afd720(...);
extern "C" int func_0x00afd8dc(...);
extern "C" int func_0x00ce54a0(...);
static uintptr_t iRam006fa8b0 = 0;
static uintptr_t iRam006fa8b4 = 0;
static uintptr_t iRam006fa8b8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006fb87c(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0090aec0(...);
extern "C" int func_0x0090af84(...);
extern "C" int func_0x00a37a18(...);
static uintptr_t iRam006fb930 = 0;
static uintptr_t iRam006fb938 = 0;
static uintptr_t uRam006fb934 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006fb1a8(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0087cb14(...);
extern "C" int func_0x0087cb88(...);
static uintptr_t uRam006fb250 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006fb494(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, byte param_8 = 0, byte param_9 = 0);
extern "C" int func_0x00883fcc(...);
extern "C" int func_0x00884040(...);
static uintptr_t uRam006fb560 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006fb254(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x008fd9ec(...);
extern "C" int func_0x008fdaf8(...);
static uintptr_t iRam006fb35c = 0;
static uintptr_t iRam006fb360 = 0;
static uintptr_t iRam006fb368 = 0;
static uintptr_t uRam006fb364 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006fb36c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849434(...);
extern "C" int func_0x00883b94(...);
extern "C" int func_0x00883ca0(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x00a37b14(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam006fb484 = 0;
static uintptr_t iRam006fb488 = 0;
static uintptr_t iRam006fb490 = 0;
static uintptr_t uRam006fb48c = 0;

ClientWorldContainer::ClientWorldContainer()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
}

ClientWorldContainer::~ClientWorldContainer()
{
}

void ClientWorldContainer::onAttachUI()
{
  PackContainer::onAttachUI();
}

// ---- onDetachUI @ 006f9c98
void ClientWorldContainer::onDetachUI()
{
  return;
  return;
}

// ---- preVehicleBlock @ 0x006f9c9c
void ClientWorldContainer::preVehicleBlock()
{
  if (*thAt<0x18, uint32_t>(this)) {
    if (*(uint32_t *)((uintptr_t)(*thAt<0x18, uint32_t>(this)) + 0x90)) {
      uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(*thAt<0x18, uint32_t>(this)) + 0x90))) + thVSlot<0xa4>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(*thAt<0x18, uint32_t>(this)) + 0x90))));
      uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)) + thVSlot<0x14>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)));
      if (_t1) {
        uintptr_t _t2 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(_t1)) + thVSlot<0xdc>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(_t1)));
      }
    }
  }
  return;
}

// ---- buildVehicleBlock @ 0x006f9cd0
void ClientWorldContainer::buildVehicleBlock()
{
  if (*thAt<0x18, uint32_t>(this)) {
    if (*(uint32_t *)((uintptr_t)(*thAt<0x18, uint32_t>(this)) + 0x90)) {
      uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(*thAt<0x18, uint32_t>(this)) + 0x90))) + thVSlot<0xa4>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(*thAt<0x18, uint32_t>(this)) + 0x90))));
      uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)) + thVSlot<0x14>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)));
      if (_t1) {
        uintptr_t _t2 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(_t1)) + thVSlot<0xe0>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(_t1)));
      }
    }
  }
  return;
}

undefined4 ClientWorldContainer::getVehicleBuildInfo()
{
  return (undefined4)0;
}

void ClientWorldContainer::updateActionerData(char const* arg0, WCoord arg1, int arg2)
{
  auto_006fb564((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

void ClientWorldContainer::getActionerDataStr(bool arg0, WCoord arg1)
{
  auto_006f9fb0((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1));
}

undefined4 ClientWorldContainer::getSensorValue()
{
  return (undefined4)0;
}

void ClientWorldContainer::setSensorValue(int arg0)
{
  auto_006fb668((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

// ---- setIsSensorRever @ 006f9c4c
void ClientWorldContainer::setIsSensorRever(bool arg1)
{
  return;
  return;
}

undefined4 ClientWorldContainer::getIsSensorRever()
{
  return (undefined4)0;
}

void ClientWorldContainer::setSensorValueAndIsRever(int, bool)
{
}

// ---- getMobGiftNum @ 006f9d3c
bool ClientWorldContainer::getMobGiftNum()
{
  return ((*(int32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0x24)) != 0);
}

void ClientWorldContainer::doLuckyDraw()
{
  auto_006fb93c((int)((uintptr_t)this));
}

void ClientWorldContainer::MakeCustoModel(int arg0, char const* arg1, char const* arg2, int arg3)
{
  auto_006fb36c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)arg2), (undefined4)((uintptr_t)(arg3)));
}

void ClientWorldContainer::StartWorking(char* arg0, char const* arg1)
{
  auto_006fb254((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1));
}

undefined4 ClientWorldContainer::checkIfCanGenVehicle()
{
  return (undefined4)0;
}

// ---- getAttrib @ 0x006fa8bc ----
undefined4 ClientWorldContainer::getAttrib(int a1)
{
  int32_t a1v = (int32_t)a1;
  uint32_t begin = *thAt<0x38, uint32_t>(this);
  uint32_t end = *thAt<0x3c, uint32_t>(this);
  if (a1v < 0 || (int32_t)((end - begin) >> 2) <= a1v) return 0;
  return *(uint32_t *)((uintptr_t)begin + (uint32_t)a1v * 4);
}

undefined4 * ClientWorldContainer::getBrushMonsterAttr()
{
  return 0;
}

bool ClientWorldContainer::getEditFlag()
{
  // ---- getEditFlag @ 0x006fa9a0 ----
  // 原库: +0x38 指向对象的 +4 处浮点 > 0 即编辑态.
  uint32_t const p = f0038_u32;
  return *reinterpret_cast<float const *>((uintptr_t)p + 4) > 0.0f;
}

undefined4 ClientWorldContainer::getMachineAttribute(int, bool)
{
  return (undefined4)0;
}

undefined4 ClientWorldContainer::getTombStoneContent()
{
  return (undefined4)0;
}

undefined4 ClientWorldContainer::getTombStoneTitle()
{
  return (undefined4)0;
}

void ClientWorldContainer::reset(int arg0, int arg1, _cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData_const const* arg2, int arg3, _cg_tmpl_google_protobuf_RepeatedField_float_const const* arg4, int arg5, char const* arg6)
{
  auto_006faeb0((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)), (int *)((uintptr_t)arg2), (int)((uintptr_t)(arg3)), (int *)((uintptr_t)arg4), (uint)((uintptr_t)(arg5)), (int)((uintptr_t)arg6));
}

void ClientWorldContainer::setBrushMonsterAttr(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, bool arg6, bool arg7)
{
  auto_006fb494((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)(arg5)), (byte)((uintptr_t)(arg6)), (byte)((uintptr_t)(arg7)));
}

void ClientWorldContainer::setPassword(int arg0)
{
  auto_006fb1a8((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void ClientWorldContainer::setTombStoneTitle(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_006fb87c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void ClientWorldContainer::update(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData_const const* arg0, int arg1, _cg_tmpl_google_protobuf_RepeatedField_float_const const* arg2, int arg3, char const* arg4)
{
  auto_006fa808((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int *)((uintptr_t)arg2), (int)((uintptr_t)(arg3)), (int)((uintptr_t)arg4));
}

static_assert(sizeof(ClientWorldContainer_layout32) == 72, "sizeof mismatch for ClientWorldContainer");
static_assert(offsetof(ClientWorldContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(ClientWorldContainer_layout32, _pad_0040) == 64, "offset mismatch");


static void auto_006fb36c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_40 [8];
  uint uStack_38;
  int iStack_30;
  int *piStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  
  func_0x00883b94(auStack_40);
  uStack_38 = uStack_38 | 1;
  iVar6 = iRam006fb484 + 0x6fb394;
  if (iStack_30 == 0) {
    iVar3 = FUN_00a37a0c(0x1c);
    func_0x008b0598();
    iStack_30 = iVar3;
  }
  uVar4 = *(uint *)(iStack_30 + 8);
  *(undefined4 *)(iStack_30 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(iStack_30 + 8) = uVar4 | 1;
  *(undefined4 *)(iStack_30 + 0x14) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(iStack_30 + 8) = uVar4 | 3;
  *(undefined4 *)(iStack_30 + 0x18) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(iStack_30 + 8) = uVar4 | 7;
  uStack_38 = uStack_38 | 2;
  piVar5 = *(int **)(iVar6 + iRam006fb488);
  if (piStack_2c == (int *)*piVar5) {
    piStack_2c = (int *)FUN_00a37a0c(4);
    *piStack_2c = *(int *)(iVar6 + iRam006fb490) + 0xc;
  }
  piVar1 = piStack_2c;
  uVar2 = func_0x00642430(param_3);
  func_0x00a37b14(piVar1,param_3,uVar2);
  uStack_38 = uStack_38 | 4;
  if (piStack_28 == (int *)*piVar5) {
    piStack_28 = (int *)FUN_00a37a0c(4);
    *piStack_28 = *(int *)(iVar6 + iRam006fb490) + 0xc;
  }
  piVar5 = piStack_28;
  uVar2 = func_0x00642430(param_4);
  func_0x00a37b14(piVar5,param_4,uVar2);
  uStack_38 = uStack_38 | 8;
  uStack_24 = param_5;
  uVar2 = func_0x00846d38();
  func_0x00849434(uVar2,uRam006fb48c,auStack_40,0,3,1);
  func_0x00883ca0(auStack_40);
  return;
}





static void auto_006fb254(int param_1, undefined4 param_2, undefined4 param_3){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_3c [8];
  uint uStack_34;
  int iStack_2c;
  int *piStack_28;
  int *piStack_24;
  
  func_0x008fd9ec(auStack_3c);
  uStack_34 = uStack_34 | 1;
  iVar6 = iRam006fb35c + 0x6fb27c;
  if (iStack_2c == 0) {
    iVar3 = FUN_00a37a0c(0x1c);
    func_0x008b0598();
    iStack_2c = iVar3;
  }
  uVar4 = *(uint *)(iStack_2c + 8);
  *(undefined4 *)(iStack_2c + 0x10) = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(iStack_2c + 8) = uVar4 | 1;
  *(undefined4 *)(iStack_2c + 0x14) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(iStack_2c + 8) = uVar4 | 3;
  *(undefined4 *)(iStack_2c + 0x18) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(iStack_2c + 8) = uVar4 | 7;
  uStack_34 = uStack_34 | 2;
  piVar5 = *(int **)(iVar6 + iRam006fb360);
  if (piStack_28 == (int *)*piVar5) {
    piStack_28 = (int *)FUN_00a37a0c(4);
    *piStack_28 = *(int *)(iVar6 + iRam006fb368) + 0xc;
  }
  piVar1 = piStack_28;
  uVar2 = func_0x00642430(param_2);
  func_0x00a37b14(piVar1,param_2,uVar2);
  uStack_34 = uStack_34 | 4;
  if (piStack_24 == (int *)*piVar5) {
    piStack_24 = (int *)FUN_00a37a0c(4);
    *piStack_24 = *(int *)(iVar6 + iRam006fb368) + 0xc;
  }
  piVar5 = piStack_24;
  uVar2 = func_0x00642430(param_3);
  func_0x00a37b14(piVar5,param_3,uVar2);
  uVar2 = func_0x00846d38();
  func_0x00849434(uVar2,uRam006fb364,auStack_3c,0,3,1);
  func_0x008fdaf8(auStack_3c);
  return;
}





static void auto_006fb494(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, byte param_8, byte param_9){
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_5c [8];
  uint uStack_54;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  func_0x00883fcc(auStack_5c);
  uStack_54 = uStack_54 | 1;
  if (iStack_4c == 0) {
    iVar2 = FUN_00a37a0c(0x1c);
    func_0x008b0598();
    iStack_4c = iVar2;
  }
  uVar3 = *(uint *)(iStack_4c + 8);
  *(undefined4 *)(iStack_4c + 0x10) = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(iStack_4c + 8) = uVar3 | 1;
  *(undefined4 *)(iStack_4c + 0x14) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(iStack_4c + 8) = uVar3 | 3;
  *(undefined4 *)(iStack_4c + 0x18) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(iStack_4c + 8) = uVar3 | 7;
  uStack_3c = param_5;
  uStack_38 = param_6;
  uStack_34 = param_7;
  uStack_54 = uStack_54 | 0x1fe;
  uStack_48 = param_2;
  uStack_44 = param_3;
  uStack_40 = param_4;
  uStack_30 = (uintptr_t)param_8;
  uStack_2c = (uintptr_t)param_9;
  uVar1 = func_0x00846d38();
  func_0x00849434(uVar1,uRam006fb560,auStack_5c,0,3,1);
  func_0x00884040(auStack_5c);
  return;
}





static void auto_006fb1a8(int param_1, undefined4 param_2){
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_40 [8];
  uint uStack_38;
  int iStack_30;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  func_0x0087cb14(auStack_40);
  uStack_38 = uStack_38 | 1;
  if (iStack_30 == 0) {
    iVar3 = FUN_00a37a0c(0x1c);
    func_0x008b0598();
    iStack_30 = iVar3;
  }
  uVar2 = *(uint *)(iStack_30 + 8);
  *(undefined4 *)(iStack_30 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(iStack_30 + 8) = uVar2 | 1;
  *(undefined4 *)(iStack_30 + 0x14) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(iStack_30 + 8) = uVar2 | 3;
  *(undefined4 *)(iStack_30 + 0x18) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(iStack_30 + 8) = uVar2 | 7;
  iVar3 = *(int *)(param_1 + 0x34);
  if ((0 < iVar3) || ((uVar2 = uStack_38 | 2, iVar3 == 0 && (*(int *)(param_1 + 0x30) != 0)))) {
    uVar2 = uStack_38 | 6;
    iStack_28 = *(int *)(param_1 + 0x30);
    iStack_24 = iVar3;
  }
  uStack_38 = uVar2;
  uStack_20 = param_2;
  uVar1 = func_0x00846d38();
  func_0x00849434(uVar1,uRam006fb250,auStack_40,0,3,1);
  func_0x0087cb88(auStack_40);
  return;
}





static void auto_006fb87c(int param_1, undefined4 param_2){
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_30 [8];
  uint uStack_28;
  int iStack_20;
  int *piStack_1c;
  
  func_0x0090aec0(auStack_30);
  uStack_28 = uStack_28 | 1;
  if (iStack_20 == 0) {
    iVar2 = FUN_00a37a0c(0x1c);
    func_0x008b0598();
    iStack_20 = iVar2;
  }
  uVar3 = *(uint *)(iStack_20 + 8);
  *(undefined4 *)(iStack_20 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(iStack_20 + 8) = uVar3 | 1;
  *(undefined4 *)(iStack_20 + 0x14) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(iStack_20 + 8) = uVar3 | 3;
  *(undefined4 *)(iStack_20 + 0x18) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(iStack_20 + 8) = uVar3 | 7;
  uStack_28 = uStack_28 | 2;
  if (piStack_1c == (int *)**(int **)(iRam006fb930 + 0x6fb8ca)) {
    piStack_1c = (int *)FUN_00a37a0c(4);
    *piStack_1c = *(int *)(iRam006fb938 + 0x6fb902) + 0xc;
  }
  func_0x00a37a18(piStack_1c,param_2);
  uVar1 = func_0x00846d38();
  func_0x00849434(uVar1,uRam006fb934,auStack_30,0,3,1);
  func_0x0090af84(auStack_30);
  return;
}





static void auto_006fa808(int *param_1, int *param_2, int param_3, int *param_4, int param_5, int param_6){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_3 < 1) {
    puVar4 = *(undefined4 **)(iRam006fa8b8 + 0x6fa8ac);
  }
  else {
    iVar2 = 0;
    puVar4 = *(undefined4 **)(iRam006fa8b0 + 0x6fa82c);
    do {
      iVar3 = *(int *)(iVar2 * 4 + *param_2);
      iVar2 = iVar2 + 1;
      uVar1 = (**(code **)(*param_1 + 8))(param_1,*(undefined4 *)(iVar3 + 0x10));
      func_0x00ce54a0(uVar1,iVar3);
      func_0x00afd720(*puVar4,*(undefined4 *)(iVar3 + 0x10));
    } while (iVar2 != param_3);
  }
  iVar2 = 0;
  if (0 < param_5) {
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(param_1[0xe] + iVar3) = *(undefined4 *)(*param_4 + iVar3);
    } while (iVar2 != param_5);
  }
  if (param_6 == 0) {
    func_0x00a37b14(param_1 + 0x11,iRam006fa8b4 + 0x6fa8a0,0);
  }
  else {
    uVar1 = func_0x00642430(param_6);
    func_0x00a37b14(param_1 + 0x11,param_6,uVar1);
  }
  func_0x00afd8dc(*puVar4);
  return;
}





static void auto_006fb564(int param_1, undefined4 param_2){
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  undefined1 auStack_40 [8];
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_24;
  
  if ((*(int *)(param_1 + 0x18) == 0) ||
     (piVar4 = *(int **)(*(int *)(param_1 + 0x18) + 0x90), piVar4 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar5 = (**(code **)(*piVar4 + 0xa8))(piVar4);
    func_0x00d679ec((intptr_t)uVar5,(intptr_t)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(param_1 + 0x30),
                    *(undefined4 *)(param_1 + 0x34));
    func_0x00887d34(auStack_40);
    uStack_38 = uStack_38 | 4;
    if (piStack_24 == (int *)**(int **)(iRam006fb65c + 0x6fb5aa)) {
      piStack_24 = (int *)FUN_00a37a0c(4);
      *piStack_24 = *(int *)(iRam006fb664 + 0x6fb630) + 0xc;
    }
    piVar4 = piStack_24;
    uVar1 = func_0x00642430(param_2);
    func_0x00a37b14(piVar4,param_2,uVar1);
    uStack_30 = *(undefined4 *)(param_1 + 0x30);
    uStack_2c = *(undefined4 *)(param_1 + 0x34);
    uStack_38 = uStack_38 | 3;
    if (iStack_28 == 0) {
      iVar2 = FUN_00a37a0c(0x1c);
      func_0x008b0598();
      iStack_28 = iVar2;
    }
    uVar3 = *(uint *)(iStack_28 + 8);
    *(undefined4 *)(iStack_28 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
    *(uint *)(iStack_28 + 8) = uVar3 | 1;
    *(undefined4 *)(iStack_28 + 0x14) = *(undefined4 *)(param_1 + 0x20);
    *(uint *)(iStack_28 + 8) = uVar3 | 3;
    *(undefined4 *)(iStack_28 + 0x18) = *(undefined4 *)(param_1 + 0x24);
    *(uint *)(iStack_28 + 8) = uVar3 | 7;
    uVar1 = func_0x00846d38();
    func_0x00849434(uVar1,uRam006fb660,auStack_40,0,3,1);
    func_0x00887df8(auStack_40);
    uVar1 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x006fb61c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1);
  return;
}





static void auto_006fb668(int param_1, undefined4 param_2){
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined1 auStack_40 [8];
  uint uStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((*(int *)(param_1 + 0x18) != 0) &&
     (piVar4 = *(int **)(*(int *)(param_1 + 0x18) + 0x90), piVar4 != (int *)0x0)) {
    uVar5 = (**(code **)(*piVar4 + 0xa8))(piVar4);
    iVar1 = func_0x00d679ec((intptr_t)uVar5,(intptr_t)((ulonglong)uVar5 >> 0x20),
                            *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    if ((iVar1 == 0) ||
       ((iVar1 = FUN_00a37b90(iVar1,*(undefined4 *)(iRam006fb75c + 0x6fb69e),
                              *(undefined4 *)(iRam006fb760 + 0x6fb6a0),0), iVar1 == 0 ||
        (piVar4 = *(int **)(iVar1 + iRam006fb764), piVar4 == (int *)0x0)))) {
      piVar4 = *(int **)(*(int *)(param_1 + 0x18) + 0x90);
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0xa4))();
    iVar1 = (**(code **)(*piVar4 + 0x14))(piVar4,param_1 + 0x1c);
    if (iVar1 != 0) {
      func_0x0088ad64(auStack_40);
      uStack_38 = uStack_38 | 1;
      if (iStack_30 == 0) {
        iVar1 = FUN_00a37a0c(0x1c);
        func_0x008b0598();
        iStack_30 = iVar1;
      }
      uVar3 = *(uint *)(iStack_30 + 8);
      *(undefined4 *)(iStack_30 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(iStack_30 + 8) = uVar3 | 1;
      *(undefined4 *)(iStack_30 + 0x14) = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(iStack_30 + 8) = uVar3 | 3;
      *(undefined4 *)(iStack_30 + 0x18) = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(iStack_30 + 8) = uVar3 | 7;
      uStack_20 = *(undefined4 *)(param_1 + 0x30);
      uStack_1c = *(undefined4 *)(param_1 + 0x34);
      uStack_38 = uStack_38 | 10;
      uStack_2c = param_2;
      uVar2 = func_0x00846d38();
      func_0x00849434(uVar2,uRam006fb768,auStack_40,0,3,1);
      func_0x0088add8(auStack_40);
    }
  }
  return;
}





static void auto_006fb93c(int param_1){
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_24 [8];
  uint uStack_1c;
  int iStack_14;
  
  func_0x0088c270(auStack_24);
  uStack_1c = uStack_1c | 1;
  if (iStack_14 == 0) {
    iVar2 = FUN_00a37a0c(0x1c);
    func_0x008b0598();
    iStack_14 = iVar2;
  }
  uVar3 = *(uint *)(iStack_14 + 8);
  *(undefined4 *)(iStack_14 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(iStack_14 + 8) = uVar3 | 1;
  *(undefined4 *)(iStack_14 + 0x14) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(iStack_14 + 8) = uVar3 | 3;
  *(undefined4 *)(iStack_14 + 0x18) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(iStack_14 + 8) = uVar3 | 7;
  uVar1 = func_0x00846d38();
  func_0x00849434(uVar1,uRam006fb9bc,auStack_24,0,3,1);
  func_0x0088c2e4(auStack_24);
  return;
}





static void auto_006f9fb0(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6){
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  undefined1 auStack_24 [4];
  
  iVar4 = iRam006fa0d8 + 0x6f9fc6;
  if ((*(int *)(param_2 + 0x18) == 0) ||
     (piVar1 = *(int **)(*(int *)(param_2 + 0x18) + 0x90), piVar1 == (int *)0x0)) {
    func_0x00a37978(param_1,iRam006fa0f4 + 0x6fa090,auStack_24);
    uVar3 = extraout_r1_01;
  }
  else {
    uVar5 = (**(code **)(*piVar1 + 0xa8))();
    iVar2 = func_0x00d679ec((intptr_t)uVar5,(intptr_t)((ulonglong)uVar5 >> 0x20),
                            *(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34));
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar4 + iRam006fa0e0);
      iVar2 = FUN_00a37b90(iVar2,*(undefined4 *)(iVar4 + iRam006fa0dc),uVar3,0);
      if ((iVar2 != 0) && (*(int **)(iVar2 + iRam006fa0e4) != (int *)0x0)) {
        piVar1 = (int *)(**(code **)(**(int **)(iVar2 + iRam006fa0e4) + 0xa4))();
        piVar1 = (int *)(**(code **)(*piVar1 + 0x14))(piVar1,param_2 + 0x1c);
        if (piVar1 == (int *)0x0) {
          func_0x00a37978(param_1,iRam006fa0f8 + 0x6fa0c2,auStack_24);
          uVar3 = extraout_r1_04;
        }
        else if (*(code **)(*piVar1 + 0xfc) == *(code **)(iVar4 + iRam006fa0e8)) {
          func_0x00a37978(param_1,iRam006fa0ec + 0x6fa03a,auStack_24);
          uVar3 = extraout_r1;
        }
        else {
          (**(code **)(*piVar1 + 0xfc))
                    (param_1,piVar1,param_3,param_4,param_5,param_6,*(code **)(iVar4 + iRam006fa0e8)
                     ,uVar3);
          uVar3 = extraout_r1_03;
        }
        goto code_r0x006fa03e;
      }
    }
    piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_2 + 0x18) + 0x90) + 0xa4))();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x14))(piVar1,param_2 + 0x1c);
    if (piVar1 == (int *)0x0) {
      func_0x00a37978(param_1,iRam006fa0fc + 0x6fa0d0,auStack_24);
      uVar3 = extraout_r1_05;
    }
    else if (*(code **)(*piVar1 + 0xfc) == *(code **)(iVar4 + iRam006fa0e8)) {
      func_0x00a37978(param_1,iRam006fa0f0 + 0x6fa082,auStack_24);
      uVar3 = extraout_r1_00;
    }
    else {
      (**(code **)(*piVar1 + 0xfc))
                (param_1,piVar1,param_3,param_4,param_5,param_6,*(code **)(iVar4 + iRam006fa0e8));
      uVar3 = extraout_r1_02;
    }
  }
code_r0x006fa03e:
                    /* WARNING: Could not recover jumptable at 0x006fa04c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar3,unaff_r8);
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static int auto_006faeb0(int *param_1, int param_2, uint param_3, int *param_4, int param_5, int *param_6, uint param_7, int param_8){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int extraout_r2;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int extraout_r3;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined1 auStack_2c [8];
  
  param_1[1] = param_2;
  iVar11 = param_1[3];
  iVar6 = param_1[4];
  iVar1 = iVar6 - iVar11;
  uVar16 = (iVar1 >> 2) * -0x11111111;
  if (uVar16 < param_3) {
    func_0x006fac94(param_1 + 3,param_3 + (iVar1 >> 2) * 0x11111111);
    iVar11 = param_1[3];
    iVar1 = param_1[4] - iVar11;
  }
  else if (param_3 < uVar16) {
    iVar1 = iVar11 + param_3 * 0x3c;
    if (iVar6 != iVar1) {
      iVar8 = *(int *)(iRam006fb130 + 0x6fafdc);
      iVar11 = iVar1;
      do {
        iVar12 = *(int *)(iVar11 + 0x38) + -0xc;
        if ((iVar12 != iVar8) &&
           (iVar3 = FUN_00a3795c(*(int *)(iVar11 + 0x38) + -4,0xffffffff), iVar3 < 1)) {
          FUN_00a3796c(iVar12,auStack_2c);
        }
        iVar12 = *(int *)(iVar11 + 0x34) + -0xc;
        if ((iVar12 != iVar8) &&
           (iVar3 = FUN_00a3795c(*(int *)(iVar11 + 0x34) + -4,0xffffffff), iVar3 < 1)) {
          FUN_00a3796c(iVar12,auStack_2c);
        }
        iVar11 = iVar11 + 0x3c;
      } while (iVar6 != iVar11);
      iVar11 = param_1[3];
    }
    param_1[4] = iVar1;
    iVar1 = iVar1 - iVar11;
  }
  iVar6 = 0;
  if (0x3b < iVar1) {
    do {
      func_0x006f8590(iVar11 + iVar6 * 0x3c,iVar6 + param_2);
      iVar11 = param_1[3];
      iVar6 = iVar6 + 1;
    } while (iVar6 < (param_1[4] - iVar11 >> 2) * -0x11111111);
  }
  iVar1 = 0;
  uVar16 = iRam006fb128 + param_2;
  if (0 < param_5) {
    do {
      iVar11 = *(int *)(*param_4 + iVar1 * 4);
      param_2 = (**(code **)(*param_1 + 8))(param_1,*(undefined4 *)(iVar11 + 0x10));
      if (param_2 != 0) {
        func_0x00ce54a0(param_2,iVar11);
      }
      if (uVar16 <= uRam006fb12c) {
        uVar2 = func_0x00a37d00(*(undefined4 *)(*param_6 + iVar1 * 4));
        *(undefined4 *)(param_2 + 0x28) = uVar2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_5);
  }
  puVar4 = (undefined4 *)param_1[0xe];
  puVar7 = (undefined4 *)param_1[0xf];
  uVar16 = (intptr_t)puVar7 - (intptr_t)puVar4 >> 2;
  if (param_7 <= uVar16) {
    if (param_7 < uVar16) {
      param_1[0xf] = (intptr_t)(puVar4 + param_7);
    }
    goto code_r0x006faf78;
  }
  uVar9 = param_7 - uVar16;
  if (uVar9 == 0) goto code_r0x006faf78;
  if (uVar9 <= (uintptr_t)(param_1[0x10] - (intptr_t)puVar7 >> 2)) {
    uVar16 = uVar9;
    do {
      uVar16 = uVar16 - 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    } while (uVar16 != 0);
    param_1[0xf] = uVar9 * 4 + param_1[0xf];
    goto code_r0x006faf78;
  }
  if (uRam006fb138 - uVar16 < uVar9) {
    uVar17 = func_0x00a37d24(iRam006fb13c + 0x6fb126);
    piVar14 = (int *)uVar17;
    if (piVar14 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar14[5] = (intptr_t)((ulonglong)uVar17 >> 0x20);
    *piVar14 = extraout_r2 + 8;
    piVar14[6] = extraout_r3;
    if ((iVar11 != 0) && (func_0x006fac94(piVar14 + 3,iVar11), 0 < iVar11)) {
      iVar1 = 0;
      piVar14 = (int *)(iVar11 + (intptr_t)param_1);
      do {
        func_0x006f8590(*(int *)(param_2 + 0xc) + iVar1,param_1);
        param_1 = (int *)((intptr_t)param_1 + 1);
        iVar1 = iVar1 + 0x3c;
      } while (param_1 != piVar14);
    }
    return param_2;
  }
  uVar13 = uVar9;
  if (uVar9 < uVar16) {
    uVar13 = uVar16;
  }
  uVar13 = uVar13 + uVar16;
  if ((uVar13 < uVar16) || (uRam006fb138 < uVar13)) {
    iVar1 = -4;
code_r0x006fb10a:
    puVar15 = (undefined4 *)FUN_00a37a0c(iVar1);
    puVar4 = (undefined4 *)param_1[0xe];
    puVar7 = (undefined4 *)param_1[0xf];
  }
  else {
    if (uVar13 != 0) {
      iVar1 = uVar13 * 4;
      goto code_r0x006fb10a;
    }
    iVar1 = 0;
    puVar15 = (undefined4 *)0x0;
  }
  if (puVar4 == puVar7) {
    puVar4 = puVar15;
  }
  else {
    puVar5 = puVar4;
    puVar10 = puVar15;
    do {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *puVar5;
      }
      puVar5 = puVar5 + 1;
      puVar10 = puVar10 + 1;
    } while (puVar7 != puVar5);
    puVar4 = puVar15 + ((uintptr_t)((intptr_t)puVar7 - (intptr_t)(puVar4 + 1)) >> 2) + 1;
  }
  puVar7 = puVar4;
  uVar16 = uVar9;
  do {
    uVar16 = uVar16 - 1;
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  } while (uVar16 != 0);
  if (param_1[0xe] != 0) {
    FUN_00a379c4();
  }
  param_1[0xe] = (intptr_t)puVar15;
  param_1[0xf] = (intptr_t)(puVar4 + uVar9);
  param_1[0x10] = iVar1 + (intptr_t)puVar15;
code_r0x006faf78:
  uVar16 = 0;
  if (0 < (intptr_t)param_7) {
    do {
      iVar1 = uVar16 * 4;
      uVar16 = uVar16 + 1;
      *(undefined4 *)(param_1[0xe] + iVar1) = *(undefined4 *)(*param_6 + iVar1);
    } while (uVar16 != param_7);
  }
  if (param_8 == 0) {
    iVar1 = func_0x00a37b14(param_1 + 0x11,iRam006fb134 + 0x6fb07a,0);
  }
  else {
    uVar2 = func_0x00642430(param_8);
    iVar1 = func_0x00a37b14(param_1 + 0x11,param_8,uVar2);
  }
  return iVar1;
}



