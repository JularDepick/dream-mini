/* class: CustomModelPacking */
#include "gen/game/CustomModelPacking.h"
#include "gen/fullrt.h"
#include "common/stubs.h"
#include "gen/render/Ogre_Model.h"
#include "gen/game/CustomModelData.h"
#include "gen/game/WCoord.h"
#include "gen/game/ActorBody.h"
#include "gen/th_abi.h"
#include "gen/game/CustomModelPackingSelectArea.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "game/gp8_rt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00747a5c(undefined4 param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, undefined4 param_4 = 0, int *param_5 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x0064249c(...);
extern "C" int func_0x0072e5e4(...);
extern "C" int func_0x0072e758(...);
extern "C" int func_0x007336c8(...);
extern "C" int func_0x00de02b0(...);
extern "C" int func_0x00de0400(...);
extern "C" int func_0x00de136c(...);
extern "C" int func_0x00ea0084(...);
static uintptr_t iRam00747db4 = 0;
static uintptr_t iRam00747db8 = 0;
static uintptr_t iRam00747dbc = 0;
static uintptr_t iRam00747dc0 = 0;
static uintptr_t iRam00747dc4 = 0;
static uintptr_t iRam00747dc8 = 0;
static uintptr_t iRam00747dcc = 0;
static uintptr_t iRam00747dd0 = 0;
static uintptr_t iRam00747dd4 = 0;
static uintptr_t iRam00747ddc = 0;
static uintptr_t iRam00747de0 = 0;
static uintptr_t iRam00747de4 = 0;
static uintptr_t uRam00747dd8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00747808(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0);
extern "C" int func_0x00ec33e0(...);
static uintptr_t iRam00747928 = 0;
static uintptr_t iRam0074792c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static int auto_00749548(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x006c58d8(...);
extern "C" int func_0x00736790(...);
extern "C" int func_0x00736dd8(...);
extern "C" int func_0x00748268(...);
extern "C" int func_0x00748f84(...);
extern "C" int func_0x00a37b3c(...);
extern "C" int func_0x00a37ce8(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00cd5d38(...);
extern "C" int func_0x00cdafe4(...);
extern "C" int func_0x00cdb76c(...);
extern "C" int func_0x00de0380(...);
extern "C" int func_0x00e5b780(...);
extern "C" int func_0x00ec3380(...);
extern "C" int func_0x00ec74fc(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00cd83e8(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
extern "C" int FUN_00ed6810(...);
static uintptr_t iRam00749760 = 0;
static uintptr_t iRam00749768 = 0;
static uintptr_t iRam0074976c = 0;
static uintptr_t iRam00749770 = 0;
static uintptr_t iRam00749774 = 0;
static uintptr_t iRam00749778 = 0;
static uintptr_t iRam0074977c = 0;
static uintptr_t iRam00749780 = 0;
static uintptr_t iRam00749b2c = 0;
static uintptr_t iRam00749b30 = 0;
static uintptr_t iRam00749b34 = 0;
static uintptr_t iRam00749b38 = 0;
static uintptr_t iRam00749b3c = 0;
static uintptr_t iRam00749b40 = 0;
static uintptr_t iRam00749b44 = 0;
static uintptr_t iRam00749b48 = 0;
static uintptr_t iRam00749b4c = 0;
static uintptr_t iRam00749b50 = 0;
static uintptr_t uRam00749764 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0074b5e0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, int param_8 = 0, int param_9 = 0);
extern "C" int func_0x0074bea8(...);
extern "C" int func_0x00849434(...);
extern "C" int func_0x0088a108(...);
extern "C" int func_0x0088a22c(...);
extern "C" int func_0x008b0598(...);
extern "C" int FUN_0074b344(...);
static uintptr_t iRam0074b958 = 0;
static uintptr_t iRam0074b95c = 0;
static uintptr_t iRam0074b964 = 0;
static uintptr_t iRam0074b968 = 0;
static uintptr_t uRam0074b960 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0074a028(int param_1 = 0, int param_2 = 0, int *param_3 = 0, int param_4 = 0, int *param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0, int param_9 = 0, int param_10 = 0, int param_11 = 0, int param_12 = 0, int param_13 = 0, int param_14 = 0);
extern "C" int func_0x006e4f48(...);
extern "C" int func_0x007112c8(...);
extern "C" int func_0x007322fc(...);
extern "C" int func_0x007394d0(...);
extern "C" int func_0x00a37bd8(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37b20(...);
static uintptr_t iRam0074a408 = 0;
static uintptr_t iRam0074a534 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0074b970(undefined4 param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x00730acc(...);
extern "C" int func_0x0075c428(...);
extern "C" int func_0x007744e8(...);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x008ff1a8(...);
extern "C" int func_0x008ff268(...);
extern "C" int func_0x0093dbb4(...);
extern "C" int func_0x009c2048(...);
extern "C" int func_0x00a37a18(...);
extern "C" int func_0x00a37b14(...);
extern "C" int func_0x00a47358(...);
extern "C" int func_0x00abe408(...);
extern "C" int func_0x01665760(...);
extern "C" int func_0x016657d0(...);
extern "C" int FUN_007469b4(...);
extern "C" int FUN_00add6c8(...);
static uintptr_t iRam0074bcb8 = 0;
static uintptr_t iRam0074bcbc = 0;
static uintptr_t iRam0074bcc0 = 0;
static uintptr_t iRam0074bcc4 = 0;
static uintptr_t iRam0074bcc8 = 0;
static uintptr_t iRam0074bccc = 0;
static uintptr_t iRam0074bcd0 = 0;
static uintptr_t iRam0074bcd4 = 0;
static uintptr_t iRam0074bcd8 = 0;
static uintptr_t iRam0074bcdc = 0;
static uintptr_t iRam0074bce0 = 0;
static uintptr_t iRam0074bce8 = 0;
static uintptr_t uRam0074bce4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0074b344(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00748bf8(...);
extern "C" int func_0x0075ab90(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x009535c8(...);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00aef328(...);
extern "C" int func_0x00e9c6a8(...);
extern "C" int FUN_00749e4c(...);
extern "C" int FUN_0074b280(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam0074b5c4 = 0;
static uintptr_t iRam0074b5c8 = 0;
static uintptr_t iRam0074b5cc = 0;
static uintptr_t iRam0074b5d0 = 0;
static uintptr_t iRam0074b5d4 = 0;
static uintptr_t iRam0074b5d8 = 0;
static uintptr_t uRam0074b5dc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0074bcfc(int param_1 = 0);
extern "C" int func_0x007483d4(...);
extern "C" int func_0x0074b970(...);
extern "C" int func_0x0074cc78(...);
extern "C" int func_0x00a37990(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
static uintptr_t iRam0074bdd4 = 0;
static uintptr_t iRam0074bdd8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0074b280(undefined4 param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x00907fe0(...);
extern "C" int func_0x00908038(...);
extern "C" int func_0x009ac804(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
static uintptr_t iRam0074b32c = 0;
static uintptr_t iRam0074b330 = 0;
static uintptr_t iRam0074b334 = 0;
static uintptr_t iRam0074b33c = 0;
static uintptr_t iRam0074b340 = 0;
static uintptr_t uRam0074b338 = 0;

namespace {

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

CustomModelPacking::CustomModelPacking()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint8_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
}

CustomModelPacking::~CustomModelPacking()
{
}

// ---- converRelativePosByPlaceDir @ 00748284
void CustomModelPacking::converRelativePosByPlaceDir(WCoord& arg1, int arg2)
{
  int32_t iVar1 = 0;
  if ((arg2 == 0))
  {
    iVar1 = (*(uint32_t *)&arg1);
    (((uint32_t *)&arg1)[0]) = (((uint32_t *)&arg1)[2]);
    (((uint32_t *)&arg1)[2]) = (-(iVar1));
  }
  else
    if ((arg2 == 3))
    {
      (((uint32_t *)&arg1)[0]) = (-((*(uint32_t *)&arg1)));
      (((uint32_t *)&arg1)[2]) = (-((((uint32_t *)&arg1)[2])));
    }
    else
      if ((arg2 == 1))
      {
        iVar1 = (*(uint32_t *)&arg1);
        (((uint32_t *)&arg1)[0]) = (-((((uint32_t *)&arg1)[2])));
        (((uint32_t *)&arg1)[2]) = iVar1;
      }
  return;
}

undefined4 CustomModelPacking::createFcmToPackEdit(PACKING_CM_MODE)
{
  return (undefined4)0;
}

void CustomModelPacking::createOneCMByPacking(CustomModelData arg0, int arg1, PackingCustomItemData* arg2)
{
  auto_00747a5c((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2));
}

void CustomModelPacking::createPackingFcm(CreatePackingFcmInfo arg0)
{
  auto_0074b344((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void CustomModelPacking::createPackingFcmResultHandle(CreatePackingFcmResult arg0)
{
  auto_0074b970((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

void CustomModelPacking::endPacking()
{
  char *const self = reinterpret_cast<char *>(this);
  self[4] = 0;
  ActorBody *const body = *reinterpret_cast<ActorBody **>(self + 0xc);
  if (body != 0) {
    body->~ActorBody();
    ::operator delete(body);
    *reinterpret_cast<void **>(self + 0xc) = 0;
  }
  *reinterpret_cast<int *>(self + 0x14) = -1;
  *reinterpret_cast<int *>(self + 0x20) = -1;
  *reinterpret_cast<int *>(self + 0x2c) = -1;
  *reinterpret_cast<int *>(self + 0x10) = 0;
  *reinterpret_cast<int *>(self + 0x18) = 0;
  *reinterpret_cast<int *>(self + 0x1c) = 0;
  *reinterpret_cast<int *>(self + 0x24) = 0;
  *reinterpret_cast<int *>(self + 0x28) = 0;
  *reinterpret_cast<int *>(self + 0x30) = 0;
  *reinterpret_cast<int *>(self + 0x34) = 0;
  *reinterpret_cast<int *>(self + 0x38) = 0;
  *reinterpret_cast<int *>(self + 0x3c) = 0;
  *reinterpret_cast<int *>(self + 0x40) = 0;
  *reinterpret_cast<int *>(self + 0x44) = 0;
  *reinterpret_cast<int *>(self + 0x48) = 0;
  self[0x4c] = 0;
  CustomModelPackingSelectArea *const area = *reinterpret_cast<CustomModelPackingSelectArea **>(self + 8);
  if (area != 0) area->clearPreBlocksMesh();
  char **const begin = *reinterpret_cast<char ***>(self + 0x58);
  char **const end = *reinterpret_cast<char ***>(self + 0x5c);
  for (char **it = begin; it != end; ++it) {
    char *const ptr = *it;
    if (ptr != 0) {
      void *const *const vt = *reinterpret_cast<void *const *const *>(ptr);
      reinterpret_cast<void (*)(void *)>(vt[1])(ptr);
      *it = 0;
    }
  }
  *reinterpret_cast<char **>(self + 0x5c) = *reinterpret_cast<char **>(self + 0x58);
}

void CustomModelPacking::excuteCmdWithRBClicked()
{
  if (f0004_u8 == 0) return;
  uintptr_t const area = *thAt<8, uintptr_t>(this);
  if (area == 0) return;
  CustomModelPackingSelectArea *const sa = reinterpret_cast<CustomModelPackingSelectArea *>(area);
  if (sa->confirmArea() == 0) return;
  int const mode = static_cast<int>(sa->getOperateMode());
  int const ret = static_cast<int>(createFcmToPackEdit(static_cast<PACKING_CM_MODE>(mode)));
  Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
  if (vm != 0) {
    vm->callFunction("OpenPackingCMAJustFrame", "ii", mode, ret);
  }
}

void CustomModelPacking::extractCustomModelDatas(_cg_tmpl_std_map_int_CustomModelData_std_less_int_std_allocator_std_pair_int_const_CustomModelData const& arg0, World* arg1, bool arg2, WCoord& arg3, WCoord arg4, WCoord arg5, WCoord arg6)
{
  auto_0074a028((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (int *)((uintptr_t)arg1), (int)((uintptr_t)(arg2)), (int *)((uintptr_t)&arg3), (int)((uintptr_t)&arg4), (int)((uintptr_t)&arg5), (int)((uintptr_t)&arg6));
}

// ---- getEditActorBody @ 00747804
undefined4 CustomModelPacking::getEditActorBody()
{
  return (*(unsigned int *)((char *)thAt<0xc>(this)));
}

// ---- getOffsetRange @ 00747930
void CustomModelPacking::getOffsetRange(int& arg1, int& arg2, int& arg3, int& arg4, int& arg5, int& arg6)
{
  (((uint32_t *)&arg1)[0]) = f0040_u32;
  (((uint32_t *)&arg2)[0]) = f0044_u32;
  (((uint32_t *)&arg3)[0]) = f0048_u32;
  (((uint32_t *)&arg4)[0]) = f0034_u32;
  (((uint32_t *)&arg5)[0]) = f0038_u32;
  (((uint32_t *)&arg6)[0]) = f003c_u32;
  return;
}

uint CustomModelPacking::getRealPlaceDir(int, int)
{
  return (uint)0;
}

// ---- isStartPacking @ 0074774c
undefined1 CustomModelPacking::isStartPacking()
{
  return (*(unsigned char *)((char *)thAt<0x4>(this)));
}

void // ---- lineFrameModelShow @ 0x007483a4 ----
CustomModelPacking::lineFrameModelShow(bool a1)
{
  uintptr_t base = (uintptr_t)(*thAt<0x58, uint32_t>(this));
  uintptr_t const end = (uintptr_t)(*thAt<0x5c, uint32_t>(this));
  while (base != end) {
    reinterpret_cast<Ogre::Model *>((uintptr_t)(*(uint32_t *)base))->showSkins(a1);
    base += 4;
  }
}

void CustomModelPacking::notifyCreateResult(int arg0, int arg1)
{
  auto_0074b280((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

undefined4 CustomModelPacking::onInputEvent(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

undefined4 CustomModelPacking::placeDirConverRotateMode(int a1)
{
  undefined4 uVar1;

  if (a1 == 1) {
    uVar1 = 0x10e;
  }
  else if (a1 == 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x5a;
    if (a1 != 0) {
      uVar1 = 0xb4;
    }
  }
  return uVar1;
}

void CustomModelPacking::requestCreatePackingFcm(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2, int arg3, int arg4, PACKING_CM_RORATE_MODE arg5, int arg6, ClientPlayer* arg7)
{
  auto_0074b5e0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)&arg5), (int)((uintptr_t)(arg6)), (int)((uintptr_t)arg7));
}

char CustomModelPacking::rotateModeConverPlaceDir(PACKING_CM_RORATE_MODE a1)
{
  char cVar1;

  if (a1 == 0x5a) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\x03';
    if (a1 != 0xb4) {
      cVar1 = (char)((a1 != 0x10e) * 2);
    }
  }
  return cVar1;
}

undefined4 CustomModelPacking::setEditActorBodyByPackingBlock(_cg_tmpl_std_map_int_CustomModelData_std_less_int_std_allocator_std_pair_int_const_CustomModelData const&, WCoord&)
{
  return (undefined4)0;
}

void CustomModelPacking::setEditActorBodyByPackingCM(World* arg0)
{
  auto_00749548((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void CustomModelPacking::setEditData(int arg0, int arg1, int arg2, PACKING_CM_RORATE_MODE arg3)
{
  auto_00747808((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)&arg3));
}

void CustomModelPacking::setEditPos(PACKING_CM_MODE mode)
{
  // ---- setEditPos @ 0x00748310 ----
  WCoord a, b;
  reinterpret_cast<CustomModelPackingSelectArea *>((uintptr_t)f0008_u32)->getAreaSize(a, b);
  (void)a; (void)b;
  int32_t t;
  t = (int32_t)f0010_u32; if ((int32_t)f001c_u32 < t) { f0010_u32 = f001c_u32; f001c_u32 = (uint32_t)t; }
  t = (int32_t)f0014_u32; if ((int32_t)f0020_u32 < t) { f0014_u32 = f0020_u32; f0020_u32 = (uint32_t)t; }
  t = (int32_t)f0018_u32; if ((int32_t)f0024_u32 < t) { f0018_u32 = f0024_u32; f0024_u32 = (uint32_t)t; }
  int32_t w, h;
  if (mode == (PACKING_CM_MODE)1) {
    w = ((int32_t)__aeabi_idiv((int32_t)f001c_u32 - (int32_t)f0010_u32, 0x14) + 1) * 0x32;
    h = ((int32_t)__aeabi_idiv((int32_t)f0024_u32 - (int32_t)f0018_u32, 0x14) + 1) * 0x32;
  } else if (mode == (PACKING_CM_MODE)2) {
    w = (((int32_t)f001c_u32 - (int32_t)f0010_u32) + 1) * 0x32;
    h = (((int32_t)f0024_u32 - (int32_t)f0018_u32) + 1) * 0x32;
  } else { w = 0; h = 0; }
  f0030_u32 = (uint32_t)w;
  f0028_u32 = (uint32_t)h;
  f002c_u32 = 0;
}

undefined4 CustomModelPacking::setFCMByPackingBlock(FullyCustomModel*, World*, WCoord, WCoord, WCoord)
{
  return (undefined4)0;
}

undefined4 CustomModelPacking::setFCMByPackingCM(FullyCustomModel*, World*, WCoord, WCoord)
{
  return (undefined4)0;
}

// ---- setOperateDistance @ 007477e4 ----
void CustomModelPacking::setOperateDistance(int arg1)
{
  uintptr_t area = *thAt<8, uintptr_t>(this);
  if (area != 0) {
    // 原库把实参原样转交选区对象, 反编译体省略了透传实参.
    reinterpret_cast<CustomModelPackingSelectArea *>(area)->setOperateDistance(arg1);
  }
  return;
}

// ---- setOperateMode @ 007477f4 ----
void CustomModelPacking::setOperateMode(PACKING_CM_MODE arg1)
{
  uintptr_t area = *thAt<8, uintptr_t>(this);
  if (area != 0) {
    reinterpret_cast<CustomModelPackingSelectArea *>(area)->setOperateMode(arg1);
  }
  return;
}

// ---- startPacking @ 00747750 ----
void CustomModelPacking::startPacking()
{
  (*thAt<4, uint8_t>(this)) = 1;
  uintptr_t area = *thAt<8, uintptr_t>(this);
  if (area != 0) {
    reinterpret_cast<CustomModelPackingSelectArea *>(area)->init();
  }
  return;
}

void CustomModelPacking::tick()
{
  auto_0074bcfc((int)((uintptr_t)this));
}

// ---- update @ 00747380 ----
void CustomModelPacking::update(float arg1)
{
  // +0xc 处持有身体对象, 有实例才推进.
  uintptr_t body = gameSlotOf(*thAt<0xc, unsigned int>(this));
  if (body != 0) {
    reinterpret_cast<ActorBody *>(body)->update(arg1);
  }
  return;
}

static_assert(sizeof(CustomModelPacking_layout32) == 100, "sizeof mismatch for CustomModelPacking");
static_assert(offsetof(CustomModelPacking_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f004c_u8) == 76, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(CustomModelPacking_layout32, _pad_004d) == 77, "offset mismatch");


static void auto_0074b280(undefined4 param_1, undefined4 param_2, int param_3){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [8];
  uint uStack_1c;
  undefined4 uStack_14;
  
  if (param_3 == 0) {
    iVar2 = func_0x00ee6be8();
    if (iVar2 != 0) {
      uVar3 = func_0x00ee6be8();
      func_0x00ee677c(uVar3,iRam0074b33c + 0x74b31a,iRam0074b340 + 0x74b31c,param_2);
    }
  }
  else if (((**(int **)(iRam0074b32c + 0x74b290) == 0) ||
           (piVar1 = (int *)func_0x009ac804(**(int **)(iRam0074b32c + 0x74b290),param_3),
           piVar1 == (int *)0x0)) || (iVar2 = (**(code **)(*piVar1 + 0x300))(), iVar2 == 0)) {
    func_0x00907fe0(auStack_24);
    uStack_1c = uStack_1c | 1;
    uStack_14 = param_2;
    uVar3 = func_0x00846d38();
    func_0x00849634(uVar3,param_3,uRam0074b338,auStack_24,0,1,3,1,0);
    func_0x00908038(auStack_24);
  }
  else {
    iVar2 = func_0x00ee6be8();
    if (iVar2 != 0) {
      uVar3 = func_0x00ee6be8();
      func_0x00ee677c(uVar3,iRam0074b330 + 0x74b2c4,iRam0074b334 + 0x74b2c6,param_2);
    }
  }
  return;
}





static void auto_0074bcfc(int param_1){
  int iVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int aiStack_1c [2];
  
  iVar2 = iRam0074bdd4 + 0x74bd08;
  if ((*(char *)(param_1 + 4) != '\0') && (*(int *)(param_1 + 8) != 0)) {
    func_0x0074cc78();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x54) = 10;
      func_0x007483d4(&iStack_38);
      if (iStack_38 < 1) {
        iVar2 = *(int *)(iVar2 + iRam0074bdd8);
      }
      else {
        iStack_28 = iStack_38;
        uStack_24 = uStack_34;
        uStack_20 = uStack_30;
        func_0x00a37990(aiStack_1c,&iStack_2c);
        func_0x0074b970(param_1,&iStack_28);
        iVar2 = *(int *)(iVar2 + iRam0074bdd8);
        if ((aiStack_1c[0] + -0xc != iVar2) &&
           (iVar1 = FUN_00a3795c(aiStack_1c[0] + -4,0xffffffff), iVar1 < 1)) {
          FUN_00a3796c(aiStack_1c[0] + -0xc,auStack_3c);
        }
      }
      if ((iStack_2c + -0xc == iVar2) ||
         (iVar2 = FUN_00a3795c(iStack_2c + -4,0xffffffff), 0 < iVar2)) {
        iVar1 = *(int *)(param_1 + 0x54);
      }
      else {
        FUN_00a3796c(iStack_2c + -0xc,&iStack_28);
        iVar1 = *(int *)(param_1 + 0x54);
      }
    }
    *(int *)(param_1 + 0x54) = iVar1 + -1;
  }
  return;
}





static void auto_0074b344(int param_1, int param_2){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_74 [4];
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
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
  
  iVar5 = iRam0074b5c4 + 0x74b35a;
  iVar1 = func_0x009ac804(**(undefined4 **)(iVar5 + iRam0074b5c8),*(undefined4 *)(param_2 + 0x1c));
  if (iVar1 == 0) {
    FUN_0074b280(param_1,0xfffffff7,0);
  }
  else if (**(int **)(iVar5 + iRam0074b5cc) == 0) {
    uVar3 = func_0x0093eff8(iVar1);
    FUN_0074b280(param_1,0xfffffff6,uVar3);
  }
  else {
    iVar2 = func_0x0075ab90(**(int **)(iVar5 + iRam0074b5cc),0x69);
    iVar4 = iRam0074b5d0;
    if (iVar2 < 1) {
      func_0x009535c8(iVar1,1,uRam0074b5dc,0,0);
      uVar3 = func_0x0093eff8(iVar1);
      FUN_0074b280(param_1,0xfffffff5,uVar3);
    }
    else {
      *(int *)(param_2 + 0x20) = iVar2;
      uVar3 = **(undefined4 **)(iVar5 + iVar4);
      func_0x00a37978(&iStack_70,iRam0074b5d4 + 0x74b396,auStack_74);
      func_0x00a37990(&iStack_6c,param_2);
      func_0x00a37990(&iStack_68,param_2 + 4);
      iStack_60 = 0;
      uStack_5c = 0;
      iStack_64 = 0;
      func_0x00aef328(uVar3,iVar2,0x69,&iStack_70,&iStack_6c,&iStack_68,&iStack_64,0);
      iVar1 = *(int *)(iVar5 + iRam0074b5d8);
      if ((iStack_68 + -0xc != iVar1) &&
         (iVar5 = FUN_00a3795c(iStack_68 + -4,0xffffffff), iVar5 < 1)) {
        FUN_00a3796c(iStack_68 + -0xc,&iStack_64);
      }
      if ((iStack_6c + -0xc != iVar1) &&
         (iVar5 = FUN_00a3795c(iStack_6c + -4,0xffffffff), iVar5 < 1)) {
        FUN_00a3796c(iStack_6c + -0xc,&iStack_64);
      }
      if ((iStack_70 + -0xc != iVar1) &&
         (iVar5 = FUN_00a3795c(iStack_70 + -4,0xffffffff), iVar5 < 1)) {
        FUN_00a3796c(iStack_70 + -0xc,&iStack_64);
      }
      iVar5 = *(int *)(param_1 + 0x50);
      if (iVar5 == 0) {
        uVar3 = FUN_00a37a0c(0x74);
        func_0x00748bf8(uVar3,param_1);
        *(undefined4 *)(param_1 + 0x50) = uVar3;
        func_0x00e9c6a8(uVar3);
        iVar5 = *(int *)(param_1 + 0x50);
      }
      func_0x00a37990(&iStack_64,param_2);
      func_0x00a37990(&iStack_60,param_2 + 4);
      uStack_5c = *(undefined4 *)(param_2 + 8);
      uStack_58 = *(undefined4 *)(param_2 + 0xc);
      uStack_54 = *(undefined4 *)(param_2 + 0x10);
      uStack_50 = *(undefined4 *)(param_2 + 0x14);
      uStack_4c = *(undefined4 *)(param_2 + 0x18);
      uStack_48 = *(undefined4 *)(param_2 + 0x1c);
      uStack_44 = *(undefined4 *)(param_2 + 0x20);
      uStack_40 = *(undefined4 *)(param_2 + 0x24);
      uStack_3c = *(undefined4 *)(param_2 + 0x28);
      uStack_38 = *(undefined4 *)(param_2 + 0x2c);
      uStack_34 = *(undefined4 *)(param_2 + 0x30);
      uStack_30 = *(undefined4 *)(param_2 + 0x34);
      uStack_2c = *(undefined4 *)(param_2 + 0x38);
      FUN_00749e4c(iVar5,&iStack_64);
      iVar5 = iStack_60 + -0xc;
      if ((iVar5 != iVar1) && (iVar4 = FUN_00a3795c(iStack_60 + -4,0xffffffff), iVar4 < 1)) {
        FUN_00a3796c(iVar5,&iStack_68);
      }
      iVar5 = iStack_64 + -0xc;
      if ((iVar5 != iVar1) && (iVar1 = FUN_00a3795c(iStack_64 + -4,0xffffffff), iVar1 < 1)) {
        FUN_00a3796c(iVar5,&iStack_68);
      }
    }
  }
  return;
}





static void auto_0074b970(undefined4 param_1, undefined4 *param_2){
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  int iStack_8c;
  int aiStack_88 [4];
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar4 = iRam0074bcb8 + 0x74b986;
  if (param_2[1] == 1) {
    if (**(int **)(iVar4 + iRam0074bcc0) == 0) {
      iVar7 = 0;
      piVar8 = (int *)0x0;
    }
    else {
      iVar7 = func_0x009ac804(**(int **)(iVar4 + iRam0074bcc0),*param_2);
      if (iVar7 == 0) {
        iVar7 = **(int **)(iVar4 + iRam0074bce8);
      }
      piVar8 = *(int **)(iVar7 + 0x90);
    }
    piVar2 = *(int **)(iVar4 + iRam0074bcc4);
    iVar5 = *piVar2;
    uVar3 = param_2[2];
    puVar9 = param_2 + 3;
    func_0x00a37990(&iStack_8c,puVar9);
    func_0x00a37978(aiStack_88,iRam0074bcc8 + 0x74ba06,auStack_94);
    FUN_007469b4(iVar5,uVar3,&iStack_8c,aiStack_88,0x69,0,0);
    iVar5 = *(int *)(iVar4 + iRam0074bccc);
    iVar6 = aiStack_88[0] + -0xc;
    if ((iVar6 != iVar5) && (iVar1 = FUN_00a3795c(aiStack_88[0] + -4,0xffffffff), iVar1 < 1)) {
      FUN_00a3796c(iVar6,auStack_90);
    }
    if ((iStack_8c + -0xc != iVar5) && (iVar6 = FUN_00a3795c(iStack_8c + -4,0xffffffff), iVar6 < 1))
    {
      FUN_00a3796c(iStack_8c + -0xc,aiStack_88);
    }
    iVar6 = FUN_00add6c8(**(undefined4 **)(iVar4 + iRam0074bcbc),param_2[2],0);
    if (iVar6 != 0) {
      func_0x00a37a18(iVar6 + 0xec,puVar9);
      iVar1 = iRam0074bcd0;
      *(undefined4 *)(iVar6 + 0x18) = 6;
      func_0x00a37b14(iVar6 + 0x94,iVar1 + 0x74ba66,0x12);
    }
    iVar6 = (**(code **)(*piVar8 + 8))(piVar8);
    if (iVar6 == 0) {
      func_0x008ff1a8(aiStack_88);
      uVar3 = param_2[2];
      if (iStack_74 == iStack_70) {
        func_0x00730acc(&iStack_78,iStack_74 + 1);
      }
      iVar6 = iStack_74 + 1;
      *(undefined4 *)(iStack_74 * 4 + iStack_78) = uVar3;
      iStack_74 = iVar6;
      if (iStack_68 < iStack_64) {
        uVar3 = *(undefined4 *)(iStack_68 * 4 + iStack_6c);
      }
      else {
        if (iStack_64 == iStack_60) {
          func_0x01665760(&iStack_6c,iStack_64 + 1);
        }
        uVar3 = func_0x016657d0();
        iStack_64 = iStack_64 + 1;
        *(undefined4 *)(iStack_68 * 4 + iStack_6c) = uVar3;
      }
      iStack_68 = iStack_68 + 1;
      func_0x00a37a18(uVar3,puVar9);
      if (iStack_58 < iStack_54) {
        uVar3 = *(undefined4 *)(iStack_58 * 4 + iStack_5c);
      }
      else {
        if (iStack_54 == iStack_50) {
          func_0x01665760(&iStack_5c,iStack_54 + 1);
        }
        uVar3 = func_0x016657d0();
        iStack_54 = iStack_54 + 1;
        *(undefined4 *)(iStack_58 * 4 + iStack_5c) = uVar3;
      }
      iStack_58 = iStack_58 + 1;
      func_0x00a37b14(uVar3,iRam0074bce0 + 0x74bb72,7);
      if (iStack_30 == iStack_2c) {
        func_0x00730acc(&iStack_34,iStack_30 + 1);
      }
      iVar6 = iStack_30 + 1;
      *(undefined4 *)(iStack_30 * 4 + iStack_34) = 0;
      iStack_30 = iVar6;
      if (iStack_48 == iStack_44) {
        func_0x00730acc(&iStack_4c,iStack_48 + 1);
      }
      iVar6 = iStack_48 + 1;
      *(undefined4 *)(iStack_48 * 4 + iStack_4c) = 0x69;
      iStack_48 = iVar6;
      if (iStack_3c == iStack_38) {
        func_0x00730acc(&iStack_40,iStack_3c + 1);
      }
      *(undefined4 *)(iStack_3c * 4 + iStack_40) = 0;
      iStack_3c = iStack_3c + 1;
      uVar3 = func_0x00846d38();
      func_0x008497e8(uVar3,uRam0074bce4,aiStack_88,0,1,3);
      func_0x008ff268(aiStack_88);
    }
    if ((*piVar2 != 0) && (iVar6 = **(int **)(iVar4 + iRam0074bcd4), iVar6 != 0)) {
      func_0x00a37990(aiStack_88,puVar9);
      func_0x00a47358(iVar6,aiStack_88,1,0,0,0);
      if ((aiStack_88[0] + -0xc != iVar5) &&
         (iVar5 = FUN_00a3795c(aiStack_88[0] + -4,0xffffffff), iVar5 < 1)) {
        FUN_00a3796c(aiStack_88[0] + -0xc,&iStack_8c);
      }
    }
    piVar8 = *(int **)(iVar4 + iRam0074bcd8);
    if ((*piVar8 != 0) && (iVar4 = func_0x0075c428(), iVar4 != 0)) {
      func_0x0075c428(*piVar8);
      func_0x007744e8();
    }
    if (iVar7 != 0) {
      uVar3 = func_0x0093dbb4(iVar7);
      func_0x009c2048(uVar3,param_2[2],1,0xffffffff,0,0,0,iRam0074bcdc + 0x74baea);
    }
  }
  else {
    func_0x00abe408(**(undefined4 **)(iVar4 + iRam0074bcbc),param_2[2],0x69,1,0);
  }
  FUN_0074b280(param_1,param_2[1],*param_2);
  return;
}





static void auto_0074a028(int param_1, int param_2, int *param_3, int param_4, int *param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14){
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort *puVar16;
  int *piVar17;
  undefined2 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e0;
  int iStack_c8;
  int iStack_b8;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined2 *puStack_80;
  int iStack_7c;
  undefined1 auStack_70 [4];
  int iStack_6c;
  int *piStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined2 *puStack_4c;
  undefined2 *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_4 == 0) {
    iStack_e8 = param_6;
    iStack_ec = param_7;
    iStack_7c = param_8;
  }
  else {
    iStack_7c = param_11;
    iStack_ec = param_10;
    iStack_e8 = param_9;
  }
  if (param_13 < iStack_ec) {
code_r0x0074a4b0:
    iStack_e0 = 0;
    iVar23 = 0;
    iStack_a8 = 0;
    iStack_a0 = 0x14;
    iStack_a4 = 0x14;
    iStack_98 = 0;
    iStack_ac = 0x14;
    iVar22 = 0;
    iStack_9c = 0;
  }
  else {
    iStack_b8 = 0;
    iStack_ac = 0x14;
    iStack_a4 = 0x14;
    iStack_a0 = 0x14;
    iVar22 = 0;
    iVar23 = 0;
    iStack_9c = 0;
    iStack_a8 = 0;
    iStack_98 = 0;
    iStack_e0 = 0;
    do {
      if (iStack_7c <= param_14) {
        iVar2 = FUN_00a37b20(iStack_b8,0x14);
        iVar9 = iStack_b8 + iVar2 * -0x14;
        iStack_c8 = 0;
        iStack_f0 = iStack_7c;
        do {
          if (iStack_e8 <= param_12) {
            iVar3 = FUN_00a37b20(iStack_c8,0x14);
            iVar13 = iVar3 * 0x14;
            iVar10 = iStack_c8 + iVar3 * -0x14;
            iVar11 = iVar13 * iRam0074a408;
            iVar14 = param_2 + 4;
            iVar19 = iStack_e8;
            do {
              if ((param_4 != 0) ||
                 ((param_10 <= iStack_ec && param_11 <= iStack_f0 && (param_9 <= iVar19)))) {
                iVar15 = iVar19 - iStack_e8;
                iVar4 = FUN_00a37b20(iVar15,0x14);
                iStack_e0 = iVar4 * 0x14;
                iStack_60 = iStack_ec;
                iStack_5c = iStack_f0;
                iStack_64 = iVar19;
                iVar5 = (**(code **)(*param_3 + 0x28))(param_3,&iStack_64);
                iVar22 = iVar13;
                iVar23 = iVar2 * 0x14;
                if (iVar5 != 0) {
                  puVar6 = (ushort *)(**(code **)(*param_3 + 0x34))(param_3,&iStack_64);
                  if (puVar6 != (ushort *)0x0) {
                    if (param_4 == 0) {
                      if ((*puVar6 & 0xfff) == 0) goto code_r0x0074a250;
                    }
                    iStack_58 = iVar15 + iVar4 * -0x14;
                    iStack_6c = iStack_e0 + iVar2 * 2000 + iVar11;
                    iStack_54 = iVar9;
                    iStack_50 = iVar10;
                    if (*(int *)(param_2 + 8) != 0) {
                      iVar5 = *(int *)(param_2 + 8);
                      iVar20 = iVar14;
                      do {
                        while (iVar21 = iVar5, *(int *)(iVar21 + 0x10) < iStack_6c) {
                          piVar17 = (int *)(iVar21 + 0xc);
                          iVar5 = *piVar17;
                          iVar21 = iVar20;
                          if (*piVar17 == 0) goto code_r0x0074a1bc;
                        }
                        iVar5 = *(int *)(iVar21 + 8);
                        iVar20 = iVar21;
                      } while (*(int *)(iVar21 + 8) != 0);
code_r0x0074a1bc:
                      if ((iVar14 != iVar21) && (*(int *)(iVar21 + 0x10) <= iStack_6c)) {
                        if ((*puVar6 & 0xfff) != 0) {
                          puVar16 = *(ushort **)(iVar21 + 0x18);
                          if (puVar16 == *(ushort **)(iVar21 + 0x1c)) {
                            func_0x007322fc(iVar21 + 0x14);
                          }
                          else {
                            iVar4 = 0;
                            if (puVar16 != (ushort *)0x0) {
                              *puVar16 = *puVar6;
                              iVar4 = *(int *)(iVar21 + 0x18);
                            }
                            *(int *)(iVar21 + 0x18) = iVar4 + 2;
                          }
                          piVar17 = *(int **)(iVar21 + 0x24);
                          if (piVar17 == *(int **)(iVar21 + 0x28)) {
                            func_0x006e4f48(iVar21 + 0x20,&iStack_58);
                          }
                          else {
                            iVar4 = 0;
                            if (piVar17 != (int *)0x0) {
                              *piVar17 = iStack_58;
                              piVar17[1] = iStack_54;
                              piVar17[2] = iStack_50;
                              iVar4 = *(int *)(iVar21 + 0x24);
                            }
                            *(int *)(iVar21 + 0x24) = iVar4 + 0xc;
                          }
                          if (param_4 != 0) {
                            if (iStack_98 < iVar15) {
                              iStack_98 = iVar15;
                            }
                            if (iStack_a8 < iStack_b8) {
                              iStack_a8 = iStack_b8;
                            }
                            if (iStack_9c < iStack_c8) {
                              iStack_9c = iStack_c8;
                            }
                            if (iVar15 < iStack_a0) {
                              iStack_a0 = iVar15;
                            }
                            if (iStack_b8 < iStack_a4) {
                              iStack_a4 = iStack_b8;
                            }
                            if (iStack_c8 < iStack_ac) {
                              iStack_ac = iStack_c8;
                            }
                          }
                        }
                        goto code_r0x0074a250;
                      }
                    }
                    puStack_48 = (undefined2 *)0x0;
                    uStack_44 = 0;
                    iStack_40 = 0;
                    piStack_3c = (int *)0x0;
                    piStack_38 = (int *)0x0;
                    iStack_34 = 0;
                    iStack_30 = 0;
                    iStack_2c = 0;
                    puStack_4c = (undefined2 *)0x0;
                    func_0x007322fc(&puStack_4c);
                    if (piStack_3c == piStack_38) {
                      func_0x006e4f48(&iStack_40,&iStack_58);
                    }
                    else {
                      if (piStack_3c != (int *)0x0) {
                        *piStack_3c = iStack_58;
                        piStack_3c[1] = iStack_54;
                        piStack_3c[2] = iStack_50;
                      }
                      piStack_3c = piStack_3c + 3;
                    }
                    iStack_34 = iVar4;
                    iStack_30 = iVar2;
                    iStack_2c = iVar3;
                    if (*(int *)(param_2 + 8) == 0) {
                      iVar15 = iVar14;
code_r0x0074a418:
                      piStack_68 = &iStack_6c;
                      iVar15 = func_0x007394d0(param_2,iVar15,iRam0074a534 + 0x74a428,&piStack_68,
                                               auStack_70);
                    }
                    else {
                      iVar4 = iVar14;
                      iVar5 = *(int *)(param_2 + 8);
                      do {
                        while (iVar15 = iVar5, *(int *)(iVar15 + 0x10) < iStack_6c) {
                          piVar17 = (int *)(iVar15 + 0xc);
                          iVar15 = iVar4;
                          iVar5 = *piVar17;
                          if (*piVar17 == 0) goto code_r0x0074a2f6;
                        }
                        iVar4 = iVar15;
                        iVar5 = *(int *)(iVar15 + 8);
                      } while (*(int *)(iVar15 + 8) != 0);
code_r0x0074a2f6:
                      if ((iVar14 == iVar15) || (iStack_6c < *(int *)(iVar15 + 0x10)))
                      goto code_r0x0074a418;
                    }
                    puVar18 = puStack_48;
                    puVar7 = puStack_4c;
                    if (&puStack_4c != (undefined2 **)(iVar15 + 0x14)) {
                      iVar4 = (intptr_t)puStack_48 - (intptr_t)puStack_4c;
                      uVar8 = iVar4 >> 1;
                      puVar12 = *(undefined2 **)(iVar15 + 0x14);
                      if ((uintptr_t)(*(int *)(iVar15 + 0x1c) - (intptr_t)puVar12 >> 1) < uVar8) {
                        if (uVar8 == 0) {
                          puStack_80 = (undefined2 *)0x0;
                        }
                        else {
                          if ((intptr_t)uVar8 < 0) {
                            func_0x00a37bd8();
                            goto code_r0x0074a4b0;
                          }
                          puStack_80 = (undefined2 *)FUN_00a37a0c(iVar4);
                        }
                        if (puVar7 != puVar18) {
                          puVar12 = puStack_80;
                          do {
                            if (puVar12 != (undefined2 *)0x0) {
                              *puVar12 = *puVar7;
                            }
                            puVar7 = puVar7 + 1;
                            puVar12 = puVar12 + 1;
                          } while (puVar18 != puVar7);
                        }
                        if (*(int *)(iVar15 + 0x14) != 0) {
                          FUN_00a379c4();
                        }
                        *(undefined2 **)(iVar15 + 0x14) = puStack_80;
                        iVar4 = iVar4 + (intptr_t)puStack_80;
                        *(int *)(iVar15 + 0x1c) = iVar4;
                      }
                      else {
                        puVar7 = *(undefined2 **)(iVar15 + 0x18);
                        iVar5 = (intptr_t)puVar7 - (intptr_t)puVar12;
                        if ((uintptr_t)(iVar5 >> 1) < uVar8) {
                          if (0 < iVar5 >> 1) {
                            puVar18 = puStack_4c;
                            do {
                              uVar1 = *puVar18;
                              puVar18 = puVar18 + 1;
                              *puVar12 = uVar1;
                              puVar12 = puVar12 + 1;
                            } while (puVar12 != puVar7);
                            puVar12 = *(undefined2 **)(iVar15 + 0x14);
                            iVar5 = *(int *)(iVar15 + 0x18) - (intptr_t)puVar12;
                            puVar7 = *(undefined2 **)(iVar15 + 0x18);
                          }
                          puVar18 = (undefined2 *)((intptr_t)puStack_4c + iVar5);
                          if (puStack_48 != puVar18) {
                            do {
                              if (puVar7 != (undefined2 *)0x0) {
                                *puVar7 = *puVar18;
                              }
                              puVar18 = puVar18 + 1;
                              puVar7 = puVar7 + 1;
                            } while (puStack_48 != puVar18);
                            goto code_r0x0074a384;
                          }
                        }
                        else if (0 < (intptr_t)uVar8) {
                          puVar7 = puStack_4c;
                          do {
                            uVar1 = *puVar7;
                            puVar7 = puVar7 + 1;
                            *puVar12 = uVar1;
                            puVar12 = puVar12 + 1;
                          } while (puVar7 != puStack_48);
code_r0x0074a384:
                          iVar4 = iVar4 + *(int *)(iVar15 + 0x14);
                          goto code_r0x0074a38e;
                        }
                        iVar4 = (intptr_t)puVar12 + iVar4;
                      }
code_r0x0074a38e:
                      *(int *)(iVar15 + 0x18) = iVar4;
                    }
                    func_0x007112c8(iVar15 + 0x20,&iStack_40);
                    *(int *)(iVar15 + 0x30) = iStack_30;
                    *(int *)(iVar15 + 0x2c) = iStack_34;
                    *(int *)(iVar15 + 0x34) = iStack_2c;
                    if (param_4 != 0) {
                      if (*param_5 < iStack_34) {
                        *param_5 = iStack_34;
                      }
                      if (param_5[1] < iStack_30) {
                        param_5[1] = iStack_30;
                      }
                      if (param_5[2] < iStack_2c) {
                        param_5[2] = iStack_2c;
                      }
                    }
                    if (iStack_40 != 0) {
                      FUN_00a379c4();
                    }
                    if (puStack_4c != (undefined2 *)0x0) {
                      FUN_00a379c4();
                    }
                  }
                }
              }
code_r0x0074a250:
              iVar19 = iVar19 + 1;
            } while (iVar19 <= param_12);
          }
          iStack_c8 = iStack_c8 + 1;
          iStack_f0 = iStack_f0 + 1;
        } while (iStack_f0 <= param_14);
      }
      iStack_b8 = iStack_b8 + 1;
      iStack_ec = iStack_ec + 1;
    } while (iStack_ec <= param_13);
  }
  if (param_4 != 0) {
    *(int *)(param_1 + 0x34) = (iStack_e0 - iStack_98) + 0x13;
    *(int *)(param_1 + 0x38) = (iVar23 - iStack_a8) + 0x13;
    *(int *)(param_1 + 0x3c) = (iVar22 - iStack_9c) + 0x13;
    *(int *)(param_1 + 0x40) = -iStack_a0;
    *(int *)(param_1 + 0x44) = -iStack_a4;
    *(int *)(param_1 + 0x48) = -iStack_ac;
  }
  return;
}





static void auto_0074b5e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int param_8, int param_9){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_9c [4];
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int *piStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = iRam0074b958 + 0x74b5fc;
  if ((param_9 == 0) && (param_9 = **(int **)(iVar6 + iRam0074b968), param_9 == 0)) {
    FUN_0074b280(param_1,0xfffffffa,0);
  }
  else if (*(int **)(param_9 + 0x90) == (int *)0x0) {
    uVar1 = func_0x0093eff8(param_9);
    FUN_0074b280(param_1,0xfffffff9,uVar1);
  }
  else {
    iStack_90 = (**(code **)(**(int **)(param_9 + 0x90) + 8))();
    if (iStack_90 == 0) {
      iVar6 = *(int *)(iVar6 + iRam0074b964);
      iStack_98 = iVar6 + 0xc;
      iStack_94 = iStack_98;
      iStack_8c = iStack_90;
      iStack_88 = iStack_90;
      iStack_74 = iStack_90;
      iStack_70 = iStack_90;
      iStack_6c = iStack_90;
      iStack_68 = iStack_90;
      iStack_64 = iStack_90;
      iStack_60 = iStack_90;
      func_0x00a37a18(&iStack_98,param_2);
      func_0x00a37a18(&iStack_94,param_3);
      uStack_84 = param_7;
      if (param_8 < 0) {
        iStack_80 = func_0x0074bea8(*(undefined4 *)(param_1 + 8));
      }
      else {
        iStack_80 = param_8;
      }
      iStack_8c = param_5;
      iStack_88 = param_6;
      iStack_74 = *(undefined4 *)(param_1 + 0x10);
      iStack_70 = *(undefined4 *)(param_1 + 0x14);
      iStack_6c = *(undefined4 *)(param_1 + 0x18);
      iStack_68 = *(undefined4 *)(param_1 + 0x1c);
      iStack_64 = *(undefined4 *)(param_1 + 0x20);
      iStack_60 = *(undefined4 *)(param_1 + 0x24);
      iStack_90 = param_4;
      uStack_7c = func_0x0093eff8(param_9);
      func_0x00a37990(&iStack_5c,&iStack_98);
      func_0x00a37990(&iStack_58,&iStack_94);
      uStack_54 = iStack_90;
      uStack_50 = iStack_8c;
      iStack_4c = iStack_88;
      piStack_48 = (int *)uStack_84;
      iStack_44 = iStack_80;
      uStack_40 = uStack_7c;
      piStack_3c = (int *)uStack_78;
      iStack_38 = iStack_74;
      iStack_34 = iStack_70;
      uStack_30 = iStack_6c;
      uStack_2c = iStack_68;
      uStack_28 = iStack_64;
      uStack_24 = iStack_60;
      FUN_0074b344(param_1,&iStack_5c);
      if ((iStack_58 + -0xc != iVar6) &&
         (iVar3 = FUN_00a3795c(iStack_58 + -4,0xffffffff), iVar3 < 1)) {
        FUN_00a3796c(iStack_58 + -0xc,auStack_9c);
      }
      if ((iStack_5c + -0xc != iVar6) &&
         (iVar3 = FUN_00a3795c(iStack_5c + -4,0xffffffff), iVar3 < 1)) {
        FUN_00a3796c(iStack_5c + -0xc,auStack_9c);
      }
      iVar3 = iStack_94 + -0xc;
      if ((iVar3 != iVar6) && (iVar2 = FUN_00a3795c(iStack_94 + -4,0xffffffff), iVar2 < 1)) {
        FUN_00a3796c(iVar3,&iStack_5c);
      }
      iVar3 = iStack_98 + -0xc;
      if ((iVar3 != iVar6) && (iVar6 = FUN_00a3795c(iStack_98 + -4,0xffffffff), iVar6 < 1)) {
        FUN_00a3796c(iVar3,&iStack_5c);
      }
    }
    else if (*(int *)(param_1 + 8) == 0) {
      FUN_0074b280(param_1,0xfffffff8,0);
    }
    else {
      func_0x0088a108(&iStack_5c);
      uStack_54 = uStack_54 | 1;
      if (iStack_4c == 0) {
        iVar3 = FUN_00a37a0c(0x1c);
        func_0x008b0598();
        iStack_4c = iVar3;
      }
      *(undefined4 *)(iStack_4c + 0x10) = param_4;
      *(undefined4 *)(iStack_4c + 0x14) = param_5;
      *(uint *)(iStack_4c + 8) = *(uint *)(iStack_4c + 8) | 7;
      *(undefined4 *)(iStack_4c + 0x18) = param_6;
      iStack_44 = param_7;
      uStack_54 = uStack_54 | 6;
      piVar5 = *(int **)(iVar6 + iRam0074b95c);
      if (piStack_48 == (int *)*piVar5) {
        piStack_48 = (int *)FUN_00a37a0c(4);
        *piStack_48 = *(int *)(iVar6 + iRam0074b964) + 0xc;
      }
      func_0x00a37a18(piStack_48,param_2);
      uStack_54 = uStack_54 | 8;
      if (piStack_3c == (int *)*piVar5) {
        piStack_3c = (int *)FUN_00a37a0c(4);
        *piStack_3c = *(int *)(iVar6 + iRam0074b964) + 0xc;
      }
      func_0x00a37a18(piStack_3c,param_3);
      uStack_40 = func_0x0074bea8(*(undefined4 *)(param_1 + 8));
      uStack_54 = uStack_54 | 0x30;
      if (iStack_38 == 0) {
        iVar6 = FUN_00a37a0c(0x1c);
        func_0x008b0598();
        iStack_38 = iVar6;
      }
      uVar4 = *(uint *)(iStack_38 + 8);
      *(undefined4 *)(iStack_38 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(iStack_38 + 8) = uVar4 | 1;
      *(undefined4 *)(iStack_38 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(uint *)(iStack_38 + 8) = uVar4 | 3;
      *(undefined4 *)(iStack_38 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(iStack_38 + 8) = uVar4 | 7;
      uStack_54 = uStack_54 | 0x40;
      if (iStack_34 == 0) {
        iVar6 = FUN_00a37a0c(0x1c);
        func_0x008b0598();
        iStack_34 = iVar6;
      }
      uVar4 = *(uint *)(iStack_34 + 8);
      *(undefined4 *)(iStack_34 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(iStack_34 + 8) = uVar4 | 1;
      *(undefined4 *)(iStack_34 + 0x14) = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(iStack_34 + 8) = uVar4 | 3;
      *(undefined4 *)(iStack_34 + 0x18) = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(iStack_34 + 8) = uVar4 | 7;
      uVar1 = func_0x00846d38();
      func_0x00849434(uVar1,uRam0074b960,&iStack_5c,0,3,1);
      func_0x0088a22c(&iStack_5c);
    }
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static int auto_00749548(int param_1, int *param_2){
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iStack_fc;
  int iStack_f4;
  int iStack_e8;
  int iStack_e0;
  int iStack_d8;
  int iStack_d4;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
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
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar13 = *(int *)(param_1 + 0xc);
  iVar9 = iRam00749760 + 0x74955e;
  if (iVar13 != 0) {
    func_0x00cdb76c(iVar13);
    FUN_00a379c4(iVar13);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar10 = *(int *)(param_1 + 0x58);
  iVar13 = *(int *)(param_1 + 0x5c);
  if (iVar13 - iVar10 >> 2 != 0) {
    uVar14 = 0;
    do {
      piVar2 = *(int **)(iVar10 + uVar14 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
        *(undefined4 *)(*(int *)(param_1 + 0x58) + uVar14 * 4) = 0;
        iVar10 = *(int *)(param_1 + 0x58);
        iVar13 = *(int *)(param_1 + 0x5c);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < (uintptr_t)(iVar13 - iVar10 >> 2));
  }
  *(int *)(param_1 + 0x5c) = iVar10;
  uVar3 = FUN_00a37a0c(0x31c);
  func_0x00cdafe4(uVar3,0);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  FUN_00cd83e8(uVar3);
  uVar3 = func_0x00cd5d38(*(undefined4 *)(param_1 + 0xc));
  uStack_6c = 0x3f800000;
  iStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  func_0x00e5b780(&iStack_48,0,uRam00749764);
  iStack_78 = iStack_48;
  uStack_74 = iStack_44;
  uStack_70 = iStack_40;
  uStack_6c = uStack_3c;
  uStack_84 = FUN_00ea7038(iRam00749768 + 0x7495f4,0xffffffff);
  uStack_68 = FUN_00ea7038(iRam0074976c + 0x74960c,0xffffffff);
  uStack_54 = 0x3f800000;
  uStack_50 = 0x3f800000;
  uStack_58 = 0x3f800000;
  iStack_40 = FUN_00a379d0(*(undefined4 *)(param_1 + 0x30));
  iStack_44 = 0;
  iStack_48 = 0;
  func_0x00ec3380(uVar3,&uStack_84,&uStack_68,&uStack_58,&iStack_78,&iStack_48,1);
  FUN_00ea7180(uStack_68);
  FUN_00ea7180(uStack_84);
  iStack_90 = FUN_00ea7038(iRam00749770 + 0x74965c,0xffffffff);
  uStack_84 = FUN_00ea7038(iRam00749774 + 0x74966a,0xffffffff);
  uStack_64 = 0x3f800000;
  uStack_60 = 0x3f800000;
  iStack_44 = 0;
  iStack_40 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  iStack_48 = 0;
  uStack_58 = 0;
  uStack_3c = 0x3f800000;
  uStack_68 = 0x3f800000;
  func_0x00ec3380(uVar3,&iStack_90,&uStack_84,&uStack_68,&iStack_48,&uStack_58,1);
  FUN_00ea7180(uStack_84);
  FUN_00ea7180(iStack_90);
  puVar11 = *(undefined4 **)(iVar9 + iRam00749778);
  piVar2 = (int *)func_0x006c58d8(*puVar11,iRam0074977c + 0x7496bc,0,0x200);
  if (piVar2 != (int *)0x0) {
    iStack_48 = FUN_00ea7038(iRam00749780 + 0x7496dc,0xffffffff);
    func_0x00ec74fc(uVar3,&iStack_48,piVar2,0,0);
    FUN_00ea7180(iStack_48);
    FUN_00ed6810(piVar2,0);
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  iVar13 = *(int *)(param_1 + 0x24);
  iStack_e0 = *(int *)(param_1 + 0x14);
  iStack_e8 = *(int *)(param_1 + 0x18);
  iStack_a8 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x10);
  iStack_a4 = *(int *)(param_1 + 0x20) - iStack_e0;
  iStack_a0 = iVar13 - iStack_e8;
  if (*(int *)(param_1 + 0x20) < iStack_e0) {
    return 0;
  }
  iStack_d8 = 0;
  iStack_d4 = 0;
  do {
    if (iStack_e8 <= iVar13) {
      iVar13 = *(int *)(param_1 + 0x1c);
      do {
        iStack_f4 = *(int *)(param_1 + 0x10);
        if (iStack_f4 <= iVar13) {
          do {
            while( true ) {
              iStack_98 = iStack_e0;
              iStack_94 = iStack_e8;
              iStack_9c = iStack_f4;
              iStack_44 = iStack_e0;
              iStack_40 = iStack_e8;
              iStack_48 = iStack_f4;
              puVar6 = (ushort *)(**(code **)(*param_2 + 0x34))(param_2,&iStack_48);
              if (puVar6 != (ushort *)0x0) break;
code_r0x007498b2:
              iStack_f4 = iStack_f4 + 1;
              iVar13 = *(int *)(param_1 + 0x1c);
              if (iVar13 < iStack_f4) goto code_r0x00749b8c;
            }
            uVar1 = *puVar6;
            func_0x00a37978(&iStack_b8,iRam00749b3c + 0x7498f6,&iStack_48);
            iVar13 = func_0x00abd76c(**(undefined4 **)(iVar9 + iRam00749b40),uVar1 & 0xfff,1);
            if ((iVar13 != 0) &&
               (iVar10 = func_0x00a37b3c(iVar13 + 0xac,iRam00749b44 + 0x749922), iVar10 == 0)) {
              func_0x00a37a18(&iStack_b8,iVar13 + 0xb4);
            }
            iStack_8c = iStack_e0 - *(int *)(param_1 + 0x14);
            iStack_88 = iStack_e8 - *(int *)(param_1 + 0x18);
            iStack_90 = iStack_f4 - *(int *)(param_1 + 0x10);
            func_0x00de0380(&iStack_90,1,&iStack_a8,0);
            if (*(int *)(iStack_b8 + -0xc) == 0) {
              iStack_fc = *(int *)(iVar9 + iRam00749b2c);
            }
            else {
              puVar12 = *(undefined4 **)(iVar9 + iRam00749b48);
              uVar4 = *puVar12;
              func_0x00a37990(&iStack_48,&iStack_b8);
              piVar2 = (int *)func_0x00736790(uVar4,&iStack_48,5);
              iStack_fc = *(int *)(iVar9 + iRam00749b2c);
              iVar13 = iStack_48 + -0xc;
              if ((iVar13 != iStack_fc) &&
                 (iVar10 = FUN_00a3795c(iStack_48 + -4,0xffffffff), iVar10 < 1)) {
                FUN_00a3796c(iVar13,&uStack_58);
              }
              if (piVar2 != (int *)0x0) {
                iStack_d4 = iStack_d4 + 1;
                iStack_48 = 0;
                iStack_44 = 0;
                iStack_40 = 0;
                uStack_3c = 0;
                uStack_38 = 0;
                uStack_34 = 0;
                uStack_30 = 0;
                uStack_2c = 0;
                func_0x00642448(&iStack_48,iRam00749b4c + 0x7499ce,iStack_d4);
                uVar4 = (**(code **)(*param_2 + 0x40))(param_2,&iStack_9c);
                uVar4 = func_0x00748268(param_1,uVar4);
                uVar5 = FUN_00a379d0(iStack_8c * 100 + 0x32);
                uVar7 = FUN_00a379d0((iStack_88 * 100 - *(int *)(param_1 + 0x30)) + 0x32);
                uStack_84 = FUN_00a379d0((iStack_90 * 100 - *(int *)(param_1 + 0x28)) + 0x32);
                uStack_68 = 0;
                uStack_64 = 0;
                uStack_60 = 0;
                uStack_5c = 0x3f800000;
                uStack_80 = uVar5;
                uStack_7c = uVar7;
                uVar4 = func_0x00a37ce8(uVar4);
                func_0x00e5b780(&uStack_58,0,uVar4,0);
                uStack_68 = uStack_58;
                uStack_64 = uStack_54;
                uStack_60 = uStack_50;
                uStack_5c = uStack_4c;
                uStack_b0 = FUN_00ea7038(&iStack_48,0xffffffff);
                iStack_ac = FUN_00ea7038(iRam00749b50 + 0x749a8a,0xffffffff);
                uStack_58 = 0x3f800000;
                uStack_54 = 0x3f800000;
                uStack_50 = 0x3f800000;
                func_0x00ec3380(uVar3,&uStack_b0,&iStack_ac,&uStack_58,&uStack_68,&uStack_84,1);
                FUN_00ea7180(iStack_ac);
                FUN_00ea7180(uStack_b0);
                uStack_58 = FUN_00ea7038(&iStack_48,0xffffffff);
                func_0x00ec74fc(uVar3,&uStack_58,piVar2,0,0);
                FUN_00ea7180(uStack_58);
                (**(code **)(*piVar2 + 4))(piVar2);
                if (*(char *)(param_1 + 0x4c) == '\0') {
                  uVar4 = *puVar12;
                  func_0x00a37990(&iStack_ac,&iStack_b8);
                  iVar13 = func_0x00736dd8(uVar4,&iStack_ac);
                  iVar10 = iStack_ac + -0xc;
                  if ((iVar10 != iStack_fc) &&
                     (iVar8 = FUN_00a3795c(iStack_ac + -4,0xffffffff), iVar8 < 1)) {
                    FUN_00a3796c(iVar10,&uStack_58);
                  }
                  if (iVar13 != 0) {
                    *(undefined1 *)(param_1 + 0x4c) = 1;
                  }
                }
              }
            }
            iStack_b4 = func_0x006c58d8(*puVar11,iRam00749b30 + 0x749796,0,0x200);
            if (iStack_b4 != 0) {
              iStack_48 = 0;
              iStack_44 = 0;
              iStack_40 = 0;
              uStack_3c = 0;
              uStack_38 = 0;
              uStack_34 = 0;
              uStack_30 = 0;
              uStack_2c = 0;
              func_0x00642448(&iStack_48,iRam00749b34 + 0x7497b2,iStack_d8);
              uVar4 = FUN_00a379d0(iStack_8c * 100);
              uVar5 = FUN_00a379d0(iStack_88 * 100 - *(int *)(param_1 + 0x30));
              uStack_84 = FUN_00a379d0(iStack_90 * 100 - *(int *)(param_1 + 0x28));
              uStack_80 = uVar4;
              uStack_7c = uVar5;
              uStack_b0 = FUN_00ea7038(&iStack_48,0xffffffff);
              iStack_ac = FUN_00ea7038(iRam00749b38 + 0x74981a,0xffffffff);
              uStack_68 = 0x3f800000;
              uStack_64 = 0x3f800000;
              uStack_60 = 0x3f800000;
              uStack_4c = 0x3f800000;
              uStack_58 = 0;
              uStack_54 = 0;
              uStack_50 = 0;
              func_0x00ec3380(uVar3,&uStack_b0,&iStack_ac,&uStack_68,&uStack_58,&uStack_84,1);
              FUN_00ea7180(iStack_ac);
              FUN_00ea7180(uStack_b0);
              uStack_58 = FUN_00ea7038(&iStack_48,0xffffffff);
              func_0x00ec74fc(uVar3,&uStack_58,iStack_b4,0,0);
              FUN_00ea7180(uStack_58);
              piVar2 = *(int **)(param_1 + 0x5c);
              if (*(int **)(param_1 + 0x60) == piVar2) {
                func_0x00748f84(param_1 + 0x58,&iStack_b4);
              }
              else {
                iVar13 = 0;
                if (piVar2 != (int *)0x0) {
                  *piVar2 = iStack_b4;
                  iVar13 = *(int *)(param_1 + 0x5c);
                }
                *(int *)(param_1 + 0x5c) = iVar13 + 4;
              }
              iStack_d8 = iStack_d8 + 1;
            }
            iVar13 = iStack_b8 + -0xc;
            if ((iVar13 == iStack_fc) ||
               (iVar10 = FUN_00a3795c(iStack_b8 + -4,0xffffffff), 0 < iVar10))
            goto code_r0x007498b2;
            FUN_00a3796c(iVar13,&iStack_48);
            iStack_f4 = iStack_f4 + 1;
            iVar13 = *(int *)(param_1 + 0x1c);
          } while (iStack_f4 <= iVar13);
        }
code_r0x00749b8c:
        iStack_e8 = iStack_e8 + 1;
      } while (iStack_e8 <= *(int *)(param_1 + 0x24));
    }
    iStack_e0 = iStack_e0 + 1;
    if (*(int *)(param_1 + 0x20) < iStack_e0) {
      return iStack_d4;
    }
    iVar13 = *(int *)(param_1 + 0x24);
    iStack_e8 = *(int *)(param_1 + 0x18);
  } while( true );
}





static void auto_00747808(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5){
  int iVar1;
  undefined4 uVar2;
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
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = func_0x00cd5d38(*(int *)(param_1 + 0xc));
    if (iVar1 != 0) {
      uStack_3c = 0x3f800000;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uVar2 = FUN_00a379d0(param_5 + -0x5a);
      func_0x00e5b780(&uStack_38,0,uVar2,0);
      uStack_48 = uStack_38;
      uStack_44 = uStack_34;
      uStack_40 = uStack_30;
      uStack_3c = uStack_2c;
      uStack_58 = FUN_00ea7038(iRam00747928 + 0x74786a,0xffffffff);
      uStack_54 = 0x3f800000;
      uStack_50 = 0x3f800000;
      uStack_4c = 0x3f800000;
      uStack_30 = FUN_00a379d0(*(undefined4 *)(param_1 + 0x30));
      uStack_34 = 0;
      uStack_38 = 0;
      func_0x00ec33e0(iVar1,&uStack_58,&uStack_54,&uStack_48,&uStack_38);
      FUN_00ea7180(uStack_58);
      func_0x00e5b780(&uStack_38,0,0,0);
      uStack_48 = uStack_38;
      uStack_44 = uStack_34;
      uStack_40 = uStack_30;
      uStack_3c = uStack_2c;
      uStack_58 = FUN_00ea7038(iRam0074792c + 0x7478c4,0xffffffff);
      uStack_50 = 0x3f800000;
      uStack_4c = 0x3f800000;
      uStack_54 = 0x3f800000;
      uStack_38 = FUN_00a379d0(param_2);
      uStack_34 = FUN_00a379d0(param_3);
      uStack_30 = FUN_00a379d0(param_4);
      func_0x00ec33e0(iVar1,&uStack_58,&uStack_54,&uStack_48,&uStack_38);
      FUN_00ea7180(uStack_58);
    }
  }
  return;
}





static undefined4 auto_00747a5c(undefined4 param_1, undefined4 param_2, int *param_3, undefined4 param_4, int *param_5){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_144 [4];
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int aiStack_128 [65];
  
  iVar9 = iRam00747db4 + 0x747a74;
  piVar7 = *(int **)(iVar9 + iRam00747db8);
  if ((*piVar7 == 0) || (piVar8 = *(int **)(iVar9 + iRam00747dbc), *piVar8 == 0)) {
    func_0x00a37978(param_1,iRam00747dcc + 0x747b5e,aiStack_128);
  }
  else {
    iVar1 = func_0x0072e758(*piVar7,0);
    if (iVar1 < 1) {
      func_0x009535c8(*piVar8,1,uRam00747dd8,0,0);
      func_0x00a37978(param_1,iRam00747ddc + 0x747c1a,aiStack_128);
    }
    else {
      iVar6 = param_3[1] - *param_3;
      if (iVar6 >> 1 == 0) {
        func_0x00a37978(param_1,iRam00747dc8 + 0x747b50,aiStack_128);
      }
      else {
        uVar2 = func_0x00ea0084(*param_3,iVar6,0);
        uVar3 = func_0x00ea0084(param_3[3],param_3[4] - param_3[3],0);
        iVar6 = *piVar7;
        iVar10 = iRam00747dc0 + 0x747ac8;
        func_0x00a37978(&iStack_134,iVar10,&iStack_140);
        func_0x00a37978(aiStack_128,iVar10);
        iVar6 = func_0x0072e5e4(iVar6,uVar2,uVar3,&iStack_134,aiStack_128,0);
        iVar10 = *(int *)(iVar9 + iRam00747dc4);
        if ((aiStack_128[0] + -0xc != iVar10) &&
           (iVar5 = FUN_00a3795c(aiStack_128[0] + -4,0xffffffff), iVar5 < 1)) {
          FUN_00a3796c(aiStack_128[0] + -0xc,&iStack_138);
        }
        iVar5 = iStack_134 + -0xc;
        if ((iVar5 != iVar10) && (iVar4 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar4 < 1)) {
          FUN_00a3796c(iVar5,aiStack_128);
        }
        if (iVar6 == 0) {
          uVar2 = func_0x0093eff8(*piVar8);
          uVar3 = func_0x0064249c(0);
          func_0x00642448(aiStack_128,iRam00747dd0 + 0x747b82,uVar2,param_4,uVar3);
          func_0x00a37978(&iStack_134,aiStack_128,&iStack_13c);
          piVar8 = (int *)FUN_00a37a0c(0xb0);
          func_0x00de02b0(piVar8,iVar1,&iStack_134);
          iVar6 = iStack_134 + -0xc;
          if ((iVar6 != iVar10) && (iVar5 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar5 < 1)) {
            FUN_00a3796c(iVar6,&iStack_138);
          }
          func_0x00de136c(piVar8,param_3,param_3 + 3,1);
          iVar6 = *piVar7;
          func_0x00a37978(&iStack_134,aiStack_128,&iStack_13c);
          iVar6 = func_0x007336c8(iVar6,piVar8,&iStack_134);
          iVar5 = iStack_134 + -0xc;
          if ((iVar5 != iVar10) && (iVar4 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar4 < 1)) {
            FUN_00a3796c(iVar5,&iStack_138);
          }
          if (iVar6 == 0) {
            (**(code **)(*piVar8 + 4))(piVar8);
            func_0x00a37978(param_1,iRam00747dd4 + 0x747bfc,&iStack_134);
          }
          else {
            iVar6 = *piVar7;
            func_0x00a37978(&iStack_138,aiStack_128,auStack_144);
            func_0x00a37978(&iStack_134,iRam00747de0 + 0x747c72,&iStack_140);
            FUN_007469b4(iVar6,iVar1,&iStack_138,&iStack_134,0,0,0);
            if ((iStack_134 + -0xc != iVar10) &&
               (iVar6 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar6 < 1)) {
              FUN_00a3796c(iStack_134 + -0xc,&iStack_13c);
            }
            iVar6 = iStack_138 + -0xc;
            if ((iVar6 != iVar10) && (iVar5 = FUN_00a3795c(iStack_138 + -4,0xffffffff), iVar5 < 1))
            {
              FUN_00a3796c(iVar6,&iStack_134);
            }
            uVar2 = **(undefined4 **)(iVar9 + iRam00747de4);
            func_0x00a37978(&iStack_138,aiStack_128,auStack_144);
            func_0x00a37990(&iStack_140,piVar8 + 0x19);
            func_0x00a37990(&iStack_13c,piVar8 + 0x1a);
            iStack_134 = piVar8[0x20];
            iStack_130 = piVar8[0x21];
            iStack_12c = piVar8[0x22];
            func_0x00aef328(uVar2,iVar1,0,&iStack_138,&iStack_140,&iStack_13c,&iStack_134,0);
            if ((iStack_13c + -0xc != iVar10) &&
               (iVar9 = FUN_00a3795c(iStack_13c + -4,0xffffffff), iVar9 < 1)) {
              FUN_00a3796c(iStack_13c + -0xc,&iStack_134);
            }
            if ((iStack_140 + -0xc != iVar10) &&
               (iVar9 = FUN_00a3795c(iStack_140 + -4,0xffffffff), iVar9 < 1)) {
              FUN_00a3796c(iStack_140 + -0xc,&iStack_134);
            }
            if ((iStack_138 + -0xc != iVar10) &&
               (iVar9 = FUN_00a3795c(iStack_138 + -4,0xffffffff), iVar9 < 1)) {
              FUN_00a3796c(iStack_138 + -0xc,&iStack_134);
            }
            *param_5 = iVar1;
            uVar2 = func_0x00642430(aiStack_128);
            func_0x00a37b14(param_5 + 1,aiStack_128,uVar2);
            func_0x00a37978(param_1,aiStack_128,&iStack_134);
          }
        }
        else {
          uVar2 = func_0x00de0400(iVar6);
          func_0x00a37990(param_1,uVar2);
        }
      }
    }
  }
  return param_1;
}



