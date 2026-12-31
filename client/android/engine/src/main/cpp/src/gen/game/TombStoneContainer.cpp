/* class: TombStoneContainer */
#include "gen/game/TombStoneContainer.h"
#include "gen/gnustl_abi.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/BlockTombTone.h"
#include "gen/game/BackPackGrid.h"
#include "gen/render/Ogre_Quaternion.h"
#include "gen/render/Ogre_WorldPos.h"
#include "game/ClientPlayer.h"
#include "game/World.h"
#include "game/cm_rt.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0070d538(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00ead920(...);
static uintptr_t iRam0070d63c = 0;
static uintptr_t iRam0070d640 = 0;
static uintptr_t iRam0070d644 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0070d080(int param_1 = 0);
extern "C" int func_0x00ee8f18(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam0070d0dc = 0;
static uintptr_t uRam0070d0e0 = 0;
static uintptr_t uRam0070d0e4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0070d648(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x0070d538(...);
extern "C" int func_0x0093dbb4(...);
extern "C" int func_0x0093e50c(...);
extern "C" int func_0x009c1f38(...);
extern "C" int func_0x00a37990(...);
extern "C" int func_0x00a37a18(...);
extern "C" int FUN_009c1bb8(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
static uintptr_t iRam0070d6dc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0070d4a0(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x006f8d54(...);
static uintptr_t iRam0070d4f0 = 0;

/* 原库源 typeinfo 槽 (镜像 0x01b7d200 / 0x01b8d0dc), 运行期填充; 恒等 __dynamic_cast 只取占位. */
static int32_t g_tombTiWorld = 0;
static int32_t g_tombTiVehicleWorld = 0;


TombStoneContainer::TombStoneContainer()
{
}

TombStoneContainer::TombStoneContainer(WCoord const&)
{
}

TombStoneContainer::~TombStoneContainer()
{
}

undefined4 TombStoneContainer::index2Grid(int)
{
  return (undefined4)0;
}

// ---- onAttachUI @ 0070c934
void TombStoneContainer::onAttachUI()
{
  return;
  return;
}

// ---- onDetachUI @ 0070c938
void TombStoneContainer::onDetachUI()
{
  return;
  return;
}

// ---- getGridCount @ 0070c93c
undefined4 TombStoneContainer::getGridCount()
{
  return 1;
}

// ---- enterWorld @ 0070d3ad
void TombStoneContainer::enterWorld(World* a1)
{
  /* 非载具世界直接记到 f0020; 载具世界先动态转到 VehicleWorld 存 f0024, 再取其 getRealWorld 结果记 f0020.
     f0020 非空且方块材质 f0050 存在时重算文字变换并把材质 +0x100 的显示时长置 1600. */
  World *world = a1;
  if (world->isVehicleWorld() != 0) {
    uintptr_t const vw = __dynamic_cast(
        reinterpret_cast<void *>(world),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_tombTiWorld)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_tombTiVehicleWorld)), 0);
    f0024_ptr = static_cast<uint32_t>(vw);
    uintptr_t const vt = *reinterpret_cast<uintptr_t *>(vw);
    typedef uint32_t (*GetRealWorldFn)(uintptr_t);
    GetRealWorldFn const getRealWorld = reinterpret_cast<GetRealWorldFn>(
        *reinterpret_cast<uintptr_t *>(vt + thVSlot<0xe8>()));
    world = reinterpret_cast<World *>(static_cast<uintptr_t>(getRealWorld(vw)));
  }
  f0020_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(world));
  if (world == 0) {
    return;
  }
  if (f0050_u32 != 0) {
    applyBlockDir();
    *reinterpret_cast<float *>(static_cast<uintptr_t>(f0050_u32) + 0x100) = 1600.0f;
  }
}

// ---- leaveWorld @ 0070c95c
void TombStoneContainer::leaveWorld()
{
  // 原库只转交 WorldContainer::leaveWorld, 反编译体省略了透传的 this 之外无实参.
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 0070c92c
undefined4 TombStoneContainer::getObjType()
{
  return 0x13;
}

// ---- getUnionType @ 0070c920
undefined4 TombStoneContainer::getUnionType()
{
  return 0x2d;
}

undefined4 TombStoneContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 TombStoneContainer::load(void const*)
{
  return (undefined4)0;
}

undefined4 TombStoneContainer::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

// ---- updateTick @ 0070c930
void TombStoneContainer::updateTick()
{
  return;
  return;
}

// ---- updateDisplay @ 0x0070d420 ----
void TombStoneContainer::updateDisplay(float arg1)
{
  if (*thAt<0x24, int32_t>(this) != 0) {
    applyBlockDir();
  }
  return;
}

// ---- dropItems @ 0x0070c9e4 ----
void TombStoneContainer::dropItems()
{
  // 只有 +0x74 一个格子.
  WorldContainer::dropOneItem((uintptr_t)thAt<0x74>(this));
  return;
}

// ---- getText @ 0070c958
undefined4 TombStoneContainer::getText()
{
  return (*(unsigned int *)((char *)thAt<0x58>(this)));
}

void TombStoneContainer::setText(char const*)
{
}

undefined4 TombStoneContainer::getAttrib(int)
{
  return (*(unsigned int *)((char *)thAt<0x58>(this)));
}

void TombStoneContainer::removeItemByCount(int, int)
{
  WorldContainer::removeItemByCount(0, 0);
}

// ---- getEditFlag @ 0070c924
undefined4 TombStoneContainer::getEditFlag()
{
  return (*(unsigned char *)((char *)thAt<0x61>(this)));
}

// ---- getLootResultInfoSize @ 0070c940
undefined4 TombStoneContainer::getLootResultInfoSize()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x6c>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x68>(this)))))) >> (int32_t)(2));
}

undefined4 TombStoneContainer::getLootResultInfoByType(int)
{
  return (undefined4)0;
}

void TombStoneContainer::setTombStoneTitle(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1)
{
  // 原库 0x6edfb8: r0 += 0x58 后走 0xa37a18, 即 +0x58 串槽的 COW 串拷贝赋值.
  gnustl_abi::assign_share(*thAt<0x58, uint32_t>(this), *reinterpret_cast<uint32_t const *>(&o1));
}

void TombStoneContainer::setTombStoneContent(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char o1)
{
  // 原库 0x6edfc4: r0 += 0x5c 后走 0xa37a18, 即 +0x5c 串槽的 COW 串拷贝赋值.
  gnustl_abi::assign_share(*thAt<0x5c, uint32_t>(this), *reinterpret_cast<uint32_t const *>(&o1));
}

undefined4 TombStoneContainer::getTombStoneTitle()
{
  return (undefined4)0;
}

undefined4 TombStoneContainer::getTombStoneContent()
{
  return (undefined4)0;
}

// ---- getMobGiftNum @ 0070c94c
undefined4 TombStoneContainer::getMobGiftNum()
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x98>(this)))) != 0);
}

void TombStoneContainer::addItemByCount(int arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2)
{
  auto_0070d4a0((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4 *)((uintptr_t)&arg2));
}

// ---- applyBlockDir @ 0070d37c
void TombStoneContainer::applyBlockDir()
{
  /* 世界与方块材质都在时, 以全零位置 + 单位四元数 (0,0,0,1) 调材质 computeTextXform 计算文字变换. */
  if (f0020_ptr == 0 || f0050_u32 == 0) {
    return;
  }
  unsigned char buf[0x24];
  __builtin_memset(buf, 0, sizeof(buf));
  *reinterpret_cast<float *>(buf + 0x18) = 1.0f;
  BlockTombTone *const block = reinterpret_cast<BlockTombTone *>(static_cast<uintptr_t>(f0050_u32));
  block->computeTextXform(
      *reinterpret_cast<Ogre::WorldPos *>(buf),
      *reinterpret_cast<Ogre::Quaternion *>(buf + 0xc),
      reinterpret_cast<World *>(static_cast<uintptr_t>(f0020_ptr)),
      reinterpret_cast<VehicleWorld *>(static_cast<uintptr_t>(f0024_ptr)),
      *thAt<0x28, WCoord const>(this));
}

// ---- canEdit @ 0x0070d444 ----
void TombStoneContainer::canEdit(ClientPlayer* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  int32_t iVar1 = 0;
  *thAt<0x61, uint8_t>(this) = 0x0;
  if (((p1 != 0x0) && ((iVar1 = reinterpret_cast<ClientPlayer *>((uintptr_t)p1)->getCurToolID()), (((uint32_t)(iVar1 + 0xFFFFD4FDU)) < 0x6))))
  {
    *thAt<0x61, uint8_t>(this) = 0x1;
  }
  return;
}

bool TombStoneContainer::canPlaceMode(ClientPlayer*)
{
  return (bool)0;
}

undefined4 TombStoneContainer::getAllText()
{
  return (undefined4)0;
}

// ---- getGridItemId @ 0x0070d4f4 ----
undefined4 TombStoneContainer::getGridItemId()
{
  // +0x98 是 4 字节指针槽, 指向格子的 BackPackGrid; 取该格子首字(方块号).
  uint32_t slot = *thAt<0x98, uint32_t>(this);
  if (slot == 0) {
    return 0;
  }
  return *rbPtrCast<uint32_t>(slot);
}

void TombStoneContainer::getMobLootItem(ClientPlayer* arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg1)
{
  auto_0070d648((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}

void TombStoneContainer::init()
{
  auto_0070d080((int)((uintptr_t)this));
}

// ---- setFontColor @ 0070d430
void TombStoneContainer::setFontColor(int arg1, int arg2, int arg3)
{
  (*(unsigned char *)((char *)thAt<0x56>(this))) = (unsigned char)arg1;
  (*(unsigned char *)((char *)thAt<0x55>(this))) = (unsigned char)arg2;
  (*(unsigned char *)((char *)thAt<0x54>(this))) = (unsigned char)arg3;
  (*(unsigned char *)((char *)thAt<0x57>(this))) = 0xff;
  return;
}

// ---- setGridItemId @ 0070d504
void TombStoneContainer::setGridItemId(int a1)
{
  /* 往 +0x74 的内嵌格写入 a1: 数量 1, 耐久 -1, 两个串槽都是字面量 "s"; 随后调虚槽 vt[3](f0004). */
  BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(thAt<0x74>(this));
  grid->setItem(a1, 1, -1, 0, 1, 0, "s", "s");
  uintptr_t const vt = *reinterpret_cast<uintptr_t *>(this);
  reinterpret_cast<void (*)(TombStoneContainer *, uint32_t)>(
      *reinterpret_cast<uintptr_t *>(vt + thVSlot<0xc>()))(this, f0004_u32);
}

void TombStoneContainer::splitItemUserData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg0)
{
  auto_0070d538((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

static_assert(sizeof(TombStoneContainer_layout32) == 304, "sizeof mismatch for TombStoneContainer");
static_assert(offsetof(TombStoneContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0055_u8) == 85, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0056_u8) == 86, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0057_u8) == 87, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0060_u8) == 96, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0061_u8) == 97, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0062_u16) == 98, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0068_ptr) == 104, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f006c_ptr) == 108, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f0098_ptr) == 152, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(TombStoneContainer_layout32, f00ac_u32) == 172, "offset mismatch");


static void auto_0070d4a0(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4){
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*(code **)(*param_1 + 0x28) != (code *)(iRam0070d4f0 + 0x70d4b6)) {
    uVar1 = (**(code **)(*param_1 + 0x28))();
  }
  func_0x006f8d54(param_1,0,param_1 + 0x1d,uVar1,param_2,1,0xffffffff,0,0,0,*param_4);
  return;
}





static void auto_0070d648(undefined4 param_1, int param_2, undefined4 param_3){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  if (param_2 != 0) {
    iVar1 = func_0x0093e50c(param_2);
    func_0x0093dbb4(param_2);
    iVar2 = func_0x009c1f38();
    uVar3 = func_0x0093dbb4(param_2);
    iVar1 = FUN_009c1bb8(uVar3,iVar1 + iVar2);
    if (iVar1 != 0) {
      func_0x00a37990(aiStack_1c,iVar1 + 0x34);
      func_0x00a37a18(param_3,aiStack_1c);
      func_0x0070d538(param_1,aiStack_1c);
      if ((aiStack_1c[0] + -0xc != *(int *)(iRam0070d6dc + 0x70d6a0)) &&
         (iVar1 = FUN_00a3795c(aiStack_1c[0] + -4,0xffffffff), iVar1 < 1)) {
        FUN_00a3796c(aiStack_1c[0] + -0xc,auStack_20);
      }
    }
  }
  return;
}





static void auto_0070d080(int param_1){
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar2 = *(undefined4 **)(iRam0070d0dc + 0x70d090);
  uStack_1c = *puVar2;
  uStack_18 = puVar2[1];
  uStack_14 = puVar2[2];
  iVar1 = FUN_00a37a0c(0x1bc);
  func_0x00ee8f18(iVar1,0x40,uRam0070d0e4,uRam0070d0e4,uRam0070d0e0,uRam0070d0e0,0,1,0,0,&uStack_1c)
  ;
  *(int *)(param_1 + 0x50) = iVar1;
  *(undefined4 *)(iVar1 + 0x170) = 1;
  return;
}





static void auto_0070d538(int param_1, int *param_2){
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];
  
  if (*(int *)(*param_2 + -0xc) != 0) {
    piVar2 = *(int **)(param_1 + 0x68);
    piVar6 = *(int **)(param_1 + 0x6c);
    if (piVar2 == piVar6) {
      iVar5 = *(int *)(iRam0070d640 + 0x70d5ac);
    }
    else {
      iVar5 = *(int *)(iRam0070d63c + 0x70d576);
      piVar3 = piVar2;
      do {
        iVar4 = *piVar3 + -0xc;
        if ((iVar4 != iVar5) && (iVar1 = FUN_00a3795c(*piVar3 + -4,0xffffffff), iVar1 < 1)) {
          FUN_00a3796c(iVar4,aiStack_2c);
        }
        piVar3 = piVar3 + 1;
      } while (piVar6 != piVar3);
    }
    *(int **)(param_1 + 0x6c) = piVar2;
    func_0x00a37990(&iStack_30,param_2);
    func_0x00a37978(aiStack_2c,iRam0070d644 + 0x70d5c6,auStack_38);
    func_0x00ead920(param_1 + 0x68,&iStack_30,aiStack_2c);
    if ((aiStack_2c[0] + -0xc != iVar5) &&
       (iVar4 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)) {
      FUN_00a3796c(aiStack_2c[0] + -0xc,auStack_34);
    }
    if ((iStack_30 + -0xc != iVar5) && (iVar5 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar5 < 1))
    {
      FUN_00a3796c(iStack_30 + -0xc,aiStack_2c);
    }
  }
  return;
}



