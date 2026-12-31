/* class: ClientItem */
#include "gen/game/ClientItem.h"
#include "gen/game/BackPackGrid.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d777bc(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x006f7f74(...);
extern "C" int func_0x006f804c(...);
extern "C" int func_0x006f8ac4(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d681c4(...);
extern "C" int func_0x00d777a8(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00d7788c = 0;

ClientItem::ClientItem()
{
}

ClientItem::ClientItem(BackPackGrid const&)
{
}

ClientItem::ClientItem(int, int, int, int, int const*)
{
}

ClientItem::~ClientItem()
{
}

void ClientItem::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ClientItem::load(uintptr_t p1, int n2)
{
  ClientActor::load(p1, n2);
}

// ---- enterWorld @ 00d7920c
void ClientItem::enterWorld(World *arg1)
{
  // 原库先进世界 (虚槽 vt[8] +0x20, 反编译体省略透传实参), 再把 +0x204 的存活计数置 10,
  // 最后重建渲染对象.
  ClientActor::enterWorld((uintptr_t)arg1);
  *thAt<0x204, undefined4>(this) = 10;
  createRenderObjs();
  return;
}

// ---- leaveWorld @ 00d79224
void ClientItem::leaveWorld(bool arg1)
{
  // 原库仅把实参转交基类同名函数, 反编译体省略了透传参数.
  ClientActor::leaveWorld(arg1);
  return;
}

void ClientItem::tick()
{
  ClientActor::leaveWorld(0);
  return;
}

void ClientItem::update(float)
{
  ClientActor::leaveWorld(0);
  return;
}

void ClientItem::onCollideWithPlayer(ClientPlayer*)
{
  ClientActor::leaveWorld(0);
  return;
}

// ---- canAttackWithItem @ 00d76c34
undefined4 ClientItem::canAttackWithItem()
{
  return 0;
}

void ClientItem::onCull(Ogre::CullResult*, Ogre::CullFrustum*)
{
}

// ---- fall @ 00d76c38
void ClientItem::fall(float arg1)
{
  return;
  return;
}

void ClientItem::onDie()
{
}

// ---- getObjType @ 00d76c3c
int ClientItem::getObjType()
{
  return 2;
}

undefined4 ClientItem::GetItemId()
{
  return (undefined4)this->getItemID();
}

undefined4 ClientItem::getDropItemNum()
{
  return (undefined4)this->getItemNum();
}

undefined4 ClientItem::getDefID()
{
  return (undefined4)reinterpret_cast<BackPackGrid *>(thAt<0x1b8, void>(this))->getItemID();
}

int ClientItem::checkPermissionFailed(ClientPlayer*)
{
  return (int)0;
}

undefined4 ClientItem::clearRenderObjs()
{
  return (undefined4)0;
}

int * ClientItem::createItemMeshModel(int, ITEM_MODELDISP_TYPE, float, int)
{
  return 0;
}

int * ClientItem::createItemModel(int, ITEM_MODELDISP_TYPE, float, int, ITEM_MESH_TYPE, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return 0;
}

undefined4 ClientItem::createRenderObjs()
{
  return (undefined4)2;
}

undefined4 * ClientItem::getItemArmorPosition()
{
  return (undefined4 *)0;
}

// ---- getItemID @ 00d77794 ----
undefined4 ClientItem::getItemID()
{
  // 原库把 +0x1b8 处内嵌的 BackPackGrid 子对象地址转交同名函数 (反编译体省略 this 实参).
  return reinterpret_cast<BackPackGrid *>(thAt<0x1b8, void>(this))->getItemID();
}

// ---- getItemNum @ 00d777a8 ----
undefined4 ClientItem::getItemNum()
{
  // 同上, 转交 BackPackGrid::getNum.
  return reinterpret_cast<BackPackGrid *>(thAt<0x1b8, void>(this))->getNum();
}

int ClientItem::getRealModelItemId(int)
{
  return (int)0;
}

undefined4 ClientItem::getServerID()
{
  return (undefined4)0;
}

undefined4 ClientItem::mergeItem(ClientItem*)
{
  return (undefined4)0;
}

void ClientItem::onSubtractItem(int arg0, int arg1)
{
  auto_00d777bc((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

void ClientItem::searchForOtherItemsNearby()
{
  /* 原库向 +0xa8 对象虚槽 +0x18 取 7 字包围盒, 扩边后经 World::getActorsOfTypeInBox 取同类型物品, 逐个合并非自身项并释放列表. */
  gnustl_abi::Vec actors = { 0, 0, 0 };
  int32_t box[7] = {};
  uintptr_t const boundsObj = static_cast<uintptr_t>(f00a8_ptr);
  uintptr_t const boundsVt = *reinterpret_cast<uintptr_t const *>(boundsObj);
  auto const getBounds = reinterpret_cast<void (*)(uintptr_t, uintptr_t)>(
      *reinterpret_cast<uintptr_t const *>(boundsVt + 0x18));
  getBounds(boundsObj, reinterpret_cast<uintptr_t>(box));
  box[0] -= 0x32;
  box[2] -= 0x32;
  box[3] += 0x64;
  box[5] += 0x64;
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0090_ptr));
  world->getActorsOfTypeInBox(reinterpret_cast<uintptr_t>(&actors), reinterpret_cast<uintptr_t>(box),
                              2, static_cast<int>(getItemID()));
  uint32_t const count = (actors.end - actors.begin) >> 2;
  uint32_t const self = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
  for (uint32_t i = 0; i < count; ++i) {
    uint32_t const candidate = *reinterpret_cast<uint32_t const *>(static_cast<uintptr_t>(actors.begin) + i * 4);
    if (candidate != self) {
      mergeItem(reinterpret_cast<ClientItem *>(static_cast<uintptr_t>(candidate)));
    }
  }
  if (actors.begin != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(actors.begin)));
  }
  return;
}

// ---- setPickOnce @ 00d783f0
void ClientItem::setPickOnce(bool arg1)
{
  f0210_u8 = arg1;
  return;
}

void ClientItem::setServerID(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& a1)
{
  /* 原库把传入的服务器编号拷进 +0x20c 的字符串成员. */
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0x20c) = a1;
  return;
}

static_assert(sizeof(ClientItem_layout32) == 636, "sizeof mismatch for ClientItem");
static_assert(offsetof(ClientItem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01dc_ptr) == 476, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01f4_ptr) == 500, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01f8_ptr) == 504, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f01fc_ptr) == 508, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f0200_ptr) == 512, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, f0210_u8) == 528, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, _pad_006e) == 110, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, _pad_0083) == 131, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, _pad_01b0) == 432, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, _pad_01c8) == 456, "offset mismatch");
static_assert(offsetof(ClientItem_layout32, _pad_0211) == 529, "offset mismatch");


static void auto_00d777bc(int param_1, int param_2, undefined4 param_3){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [52];
  int iStack_20;
  int iStack_1c;
  
  iVar1 = func_0x00d777a8();
  if (param_2 < iVar1) {
    func_0x006f8ac4(auStack_54,param_1 + 0x1b8);
    iVar1 = func_0x006f7f74(param_1 + 0x1b8);
    func_0x006f804c(auStack_54,iVar1 - param_2);
    uVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 0xa8))();
    func_0x00d681c4(uVar2,*(int *)(param_1 + 0xa8) + 0x3c,auStack_54,0);
    iVar1 = *(int *)(iRam00d7788c + 0xd77816);
    if ((iStack_1c + -0xc != iVar1) &&
       (iVar3 = func_0x018858cc(iStack_1c + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iStack_1c + -0xc,auStack_58);
    }
    if ((iStack_20 + -0xc != iVar1) &&
       (iVar1 = func_0x018858cc(iStack_20 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_20 + -0xc,auStack_58);
    }
  }
  func_0x00d4fbec(param_1,param_3);
  return;
}



