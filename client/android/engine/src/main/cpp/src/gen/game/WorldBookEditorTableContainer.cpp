#include "pb/generated/game_ch_pb.h"
/* class: WorldBookEditorTableContainer */
#include "gen/game/WorldBookEditorTableContainer.h"
#include <cstdarg>
#include "game/ClientPlayer.h"
extern "C" int stub_func_0x01871148(...);
extern "C" int stub_func_0x0187157c(...);
#include "gen/types.h"
#include "gen/th_abi.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/GameNetManager.h"
#include "gen/game/WorldContainer.h"
#include <cstring>
// ---- 转写支撑层: 与原库 32 位布局一致, 字段一律按 (char *)基址 + 偏移 寻址 ----
typedef uintptr_t (*ui01_Fn)(...);
static uint8_t ui01_zero[0x800];
inline uint32_t &ui01_fldd(uintptr_t b, uintptr_t off) { return *reinterpret_cast<uint32_t *>((char *)b + off); }
template <typename T> inline T ui01_ptr(uint32_t &slot) { return (T)(uintptr_t)slot; }
template <typename T> struct ui01_pslot { uint32_t &s; T operator=(T v) { s = (uint32_t)(uintptr_t)v; return v; } };
template <typename T> inline ui01_pslot<T> ui01_pfldw(uint32_t &s) { ui01_pslot<T> r = {s}; return r; }
static inline float ui01_asf(uint32_t b) { float f; __builtin_memcpy(&f, &b, 4); return f; }
static inline float ui01_asf(int32_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(uint64_t b) { return ui01_asf((uint32_t)b); }
static inline float ui01_asf(float f) { return f; }
static inline float ui01_asf(short b) { return ui01_asf((uint32_t)(uint16_t)b); }
static inline float ui01_asf(char b) { return ui01_asf((uint32_t)(uint8_t)b); }
static inline double ui01_asd(uint64_t b) { double d; __builtin_memcpy(&d, &b, 8); return d; }
static inline double ui01_asd(uint32_t b) { return ui01_asd((uint64_t)b); }
static inline double ui01_asd(double d) { return d; }
static inline double ui01_asd(int32_t b) { return ui01_asd((uint64_t)(uint32_t)b); }
static inline uint32_t ui01_fb(float f) { uint32_t b; __builtin_memcpy(&b, &f, 4); return b; }
static inline uint32_t ui01_fb(int v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(short v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(char v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(uintptr_t v) { return (uint32_t)v; }
static inline uint32_t ui01_fb(double d) { uint32_t b; __builtin_memcpy(&b, &d, 4); return b; }
static inline uint64_t ui01_db(double d) { uint64_t b; __builtin_memcpy(&b, &d, 8); return b; }
static inline uint32_t ui01_w32(uint32_t v) { return v; }
static inline uint32_t ui01_w32(int32_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(uint64_t v) { return (uint32_t)v; }
static inline uint32_t ui01_w32(float v) { return ui01_fb(v); }
static inline uint64_t ui01_w64(uint64_t v) { return v; }
static inline uint64_t ui01_w64(int64_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(uint32_t v) { return (uint64_t)v; }
static inline uint64_t ui01_w64(int32_t v) { return (uint64_t)(int64_t)v; }
static inline int32_t ui01_idiv(int32_t a, int32_t b) { return b ? (int32_t)(a / b) : 0; }
static inline uint32_t ui01_uidiv(uint32_t a, uint32_t b) { return b ? (uint32_t)(a / b) : 0; }
static inline uint64_t ui01_idivmod(int32_t a, int32_t b) {
  int32_t q = b ? (int32_t)(a / b) : 0, r = b ? (int32_t)(a % b) : 0;
  return ((uint64_t)(uint32_t)r << 32) | (uint32_t)q; }
static inline uint64_t ui01_uidivmod(uint32_t a, uint32_t b) {
  uint32_t q = b ? (uint32_t)(a / b) : 0, r = b ? (uint32_t)(a % b) : 0;
  return ((uint64_t)r << 32) | q; }
static inline uint64_t ui01_ldivmod(int64_t a, int64_t b) { return (uint64_t)(b ? a / b : 0); }
static inline uint64_t ui01_uldivmod(uint64_t a, uint64_t b) { return b ? a / b : 0; }
static inline uint64_t ui01_lmul(uint64_t a, uint64_t b) { return a * b; }
static inline uint64_t ui01_llsl(uint64_t a, uint32_t b) { return a << (b & 63); }
static inline int32_t ui01_ulcmp(uint32_t a, uint32_t b) { return a < b ? -1 : (a > b ? 1 : 0); }

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam00dcfa7c = 0;
static int32_t iRam00dcfc08 = 0;
static int32_t iRam00dd00e0 = 0;
static int32_t iRam00dd01a4 = 0;
static int32_t iRam00dd01a8 = 0;
static int32_t iRam00dd0364 = 0;
static int32_t iRam00dd0368 = 0;
static uint32_t uRam00dd036c = 0;
// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号
static inline intptr_t stub_InsertItemToGridsByIndex(...) { return 0; }
static inline intptr_t stub_InsertItemIntoArray(...) { return 0; }
static inline intptr_t uiadp_ClientPlayer_getUin(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); return (intptr_t)((ClientPlayer*)(uintptr_t)p0)->getUin(); }
static inline intptr_t uiadp_GameNetManager_getInstance(...) { return (intptr_t)(uintptr_t)GameNetManager::getInstance(); }
static inline intptr_t uiadp_PB_ItemGridUserData_ctor(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); va_end(ap); ::new((void*)(uintptr_t)p0) game::ch::PB_ItemGridUserData(); return 0; }
static inline intptr_t stub_stub_func_0x006fac94(...) { return 0; }



// ---- WorldBookEditorTableContainer @ 00dd0030
WorldBookEditorTableContainer::WorldBookEditorTableContainer()
{
  int iVar1;
  uint uVar2;
  int iVar3;

  (*(uint32_t *)((char *)thAt<0x4>(this))) = 32000;
  (*(uint8_t *)((char *)thAt<0x8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xc>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x10>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x14>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x20>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x24>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x28>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x2c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x30>(this))) = 0;
  (*(uint8_t *)((char *)thAt<0x40>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x41>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c>(this))) = -1;
  iVar1 = *(int *)((uintptr_t)iRam00dd00e0);
  (*(uint32_t *)((char *)thAt<0x44>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x48>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x4c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x50>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x54>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x58>(this))) = 0;
  stub_stub_func_0x006fac94(reinterpret_cast<uintptr_t>(thAt<0x50>(this)),0x1a);
  iVar1 = (*(uint32_t *)((char *)thAt<0x50>(this)));
  iVar3 = 0;
  uVar2 = 0;
  if (((*(uint32_t *)((char *)thAt<0x54>(this))) - iVar1 >> 2) * 0x11111111 != 0) {
    do {
      reinterpret_cast<BackPackGrid *>(iVar1 + iVar3)->reset(uVar2 + (*(uint32_t *)((char *)thAt<0x4>(this))));
      iVar1 = (*(uint32_t *)((char *)thAt<0x50>(this)));
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x3c;
    } while (uVar2 < (uint)(((*(uint32_t *)((char *)thAt<0x54>(this))) - iVar1 >> 2) * -0x11111111));
  }
  return;
}

// ---- WorldBookEditorTableContainer @ 00dd00e4
WorldBookEditorTableContainer::WorldBookEditorTableContainer(WCoord const& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar1;
  uint uVar2;
  int iVar3;

  (*(uint32_t *)((char *)thAt<0x4>(this))) = 32000;
  iVar1 = iRam00dd01a4;
  (*(uint8_t *)((char *)thAt<0x8>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0xc>(this))) = 0;
  iVar1 = *(int *)(iVar1 + 0xdd00f8);
  (*(uint32_t *)((char *)thAt<0x10>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x14>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x20>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x24>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x28>(this))) = ui01_fldd((uintptr_t)__b_p1, 0);
  (*(uint32_t *)((char *)thAt<0x2c>(this))) = ui01_fldd((uintptr_t)__b_p1, (1) * 4);
  (*(uint32_t *)((char *)thAt<0x30>(this))) = ui01_fldd((uintptr_t)__b_p1, (2) * 4);
  (*(uint32_t *)((char *)thAt<0x10>(this))) = 0;
  *(uint8_t *)(reinterpret_cast<uintptr_t>(thAt<0x41>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x1c>(this))) = -1;
  iVar1 = iRam00dd01a8;
  (*(uint32_t *)((char *)thAt<0x44>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x48>(this))) = 0;
  iVar1 = *(int *)(iVar1 + 0xdd012c);
  (*(uint32_t *)((char *)thAt<0x4c>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x18>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x50>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x54>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x58>(this))) = 0;
  stub_stub_func_0x006fac94(reinterpret_cast<uintptr_t>(thAt<0x50>(this)),0x1a);
  iVar1 = (*(uint32_t *)((char *)thAt<0x50>(this)));
  iVar3 = 0;
  uVar2 = 0;
  if (((*(uint32_t *)((char *)thAt<0x54>(this))) - iVar1 >> 2) * 0x11111111 != 0) {
    do {
      reinterpret_cast<BackPackGrid *>(iVar1 + iVar3)->reset(uVar2 + (*(uint32_t *)((char *)thAt<0x4>(this))));
      iVar1 = (*(uint32_t *)((char *)thAt<0x50>(this)));
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x3c;
    } while (uVar2 < (uint)(((*(uint32_t *)((char *)thAt<0x54>(this))) - iVar1 >> 2) * -0x11111111));
  }
  return;
}

// ---- ~WorldBookEditorTableContainer @ 00dcfb58
WorldBookEditorTableContainer::~WorldBookEditorTableContainer()
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint8_t auStack_24 [8];

  iVar2 = (*(uint32_t *)((char *)thAt<0x50>(this)));
  iVar4 = (*(uint32_t *)((char *)thAt<0x54>(this)));
  if (iVar2 != iVar4) {
    iVar3 = *(int *)((uintptr_t)iRam00dcfc08);
    do {
      while( true ) {
        iVar5 = *(int *)(iVar2 + 0x38) + -0xc;
        if ((iVar5 == iVar3) ||
           (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*(int *)(iVar2 + 0x38) + -4)),-1,__ATOMIC_SEQ_CST), 0 < iVar1)) {
          iVar5 = *(int *)(iVar2 + 0x34);
        }
        else {
          stub_func_0x01871148(iVar5,auStack_24);
          iVar5 = *(int *)(iVar2 + 0x34);
        }
        if ((iVar5 + -0xc != iVar3) && (iVar1 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iVar5 + -4)),-1,__ATOMIC_SEQ_CST), iVar1 < 1))
        break;
        iVar2 = iVar2 + 0x3c;
        if (iVar4 == iVar2) goto LAB_00dcfbe4;
      }
      iVar2 = iVar2 + 0x3c;
      stub_func_0x01871148(iVar5 + -0xc,auStack_24);
    } while (iVar4 != iVar2);
LAB_00dcfbe4:
    iVar4 = (*(uint32_t *)((char *)thAt<0x50>(this)));
  }
  if (iVar4 != 0) {
    ::operator delete((void *)iVar4);
  }
  ((void)0);
  return;
}

// ---- index2Grid @ 00dcf890
undefined4 WorldBookEditorTableContainer::index2Grid(int n1)
{
  return (undefined4)((*(int32_t *)((char *)thAt<0x50>(this))) + (n1 - (*(int32_t *)((char *)thAt<0x4>(this)))) * 0x3c);
}

// ---- canPutItem @ 00dcf88c
undefined4 WorldBookEditorTableContainer::canPutItem(int n1)
{
  return (undefined4)1;
}

// ---- onAttachUI @ 00dcfa28
void WorldBookEditorTableContainer::onAttachUI()
{
  uint uVar1;
  uint32_t *puVar2;

  (*(uint32_t *)((char *)thAt<0x8>(this))) = 1;
  if (((*(int32_t *)((char *)thAt<0x54>(this))) - (*(int32_t *)((char *)thAt<0x50>(this))) >> 2) * 0x11111111 != 0) {
    uVar1 = 0;
    puVar2 = *(uint32_t **)((uintptr_t)iRam00dcfa7c);
    do {
      reinterpret_cast<GameEventQue *>(*puVar2)->postBackpackChange(uVar1 + 32000);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(((*(int32_t *)((char *)thAt<0x54>(this))) - (*(int32_t *)((char *)thAt<0x50>(this))) >> 2) * -0x11111111
                           ));
  }
  return;
}

// ---- onDetachUI @ 00dcf8a0
void WorldBookEditorTableContainer::onDetachUI()
{
  (*(uint32_t *)((char *)thAt<0x8>(this))) = 0;
  return;
}

// ---- onInsertItem @ 00dcf8a8
undefined4 WorldBookEditorTableContainer::onInsertItem(BackPackGrid const &p1, int n2, int n3)
{
  uint32_t uVar1 = (*(uint32_t *)((char *)thAt<0x54>(this))) - (*(uint32_t *)((char *)thAt<0x50>(this)));
  int32_t iVar2 = -(int32_t)(((uint32_t)((int32_t)uVar1 >> 2)) * 0x11111111u);

  return (undefined4)stub_InsertItemIntoArray((void *)this,
                                             (void *)(uintptr_t)(*(uint32_t *)((char *)thAt<0x50>(this))),
                                             iVar2, (void *)&p1, n2);
}

// ---- onExtractItem @ 00dcf8d0
undefined4 WorldBookEditorTableContainer::onExtractItem(int n1)
{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = (*(int32_t *)((char *)thAt<0x50>(this)));
  iVar2 = 0;
  uVar3 = 0;
  if (((*(int32_t *)((char *)thAt<0x54>(this))) - iVar1 >> 2) * 0x11111111 != 0) {
    do {
      iVar1 = reinterpret_cast<BackPackGrid *>(iVar1 + iVar2)->isEmpty();
      if (iVar1 == 0) {
        return (undefined4)((*(int32_t *)((char *)thAt<0x50>(this))) + iVar2);
      }
      iVar1 = (*(int32_t *)((char *)thAt<0x50>(this)));
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x3c;
    } while (uVar3 < (uint)(((*(int32_t *)((char *)thAt<0x54>(this))) - iVar1 >> 2) * -0x11111111));
  }
  return 0;
}

// ---- addItem @ 00dcf924
undefined4 WorldBookEditorTableContainer::addItem(int n1, int n2, int n3, int n4, int const *p5,
                                                  void *p6, char const *p7)
{
  uint32_t uVar1 = (*(uint32_t *)((char *)thAt<0x50>(this)));

  return (undefined4)stub_InsertItemToGridsByIndex((void *)this, 0, (void *)(uintptr_t)uVar1, 0x1a,
                                                   n2, n1, 1, n3, n4, p5, p6, p7);
}

// ---- getObjType @ 00dcf888
undefined4 WorldBookEditorTableContainer::getObjType()
{
  return (undefined4)53;
}

// ---- getUnionType @ 00dcf884
undefined4 WorldBookEditorTableContainer::getUnionType()
{
  return (undefined4)32;
}

// ---- save @ 00dcfe34
undefined4 WorldBookEditorTableContainer::save(flatbuffers::FlatBufferBuilder& p1)
{
  uintptr_t __b_p1 = (uintptr_t)&p1;
  int iVar4;
  uint uVar11;

  iVar4 = (*(uint32_t *)((char *)thAt<0x50>(this)));
  if ((((*(uint32_t *)((char *)thAt<0x54>(this))) - iVar4) >> 2) * 0xeeeeeeef == 0) {
    return (undefined4)0;
  }
  uVar11 = 0;
  while (uVar11 < (uint)(((*(uint32_t *)((char *)thAt<0x54>(this))) - iVar4) >> 2) * 0xeeeeeeef) {
    if ((*(uint8_t *)(__b_p1 + 0x20)) != 0) {
      iVar4 = (*(uint32_t *)((char *)thAt<0x50>(this)));
    }
    uVar11 = uVar11 + 1;
    iVar4 = (*(uint32_t *)((char *)thAt<0x50>(this)));
  }
  return (undefined4)0;
}

// ---- load @ 00dcfacc
undefined4 WorldBookEditorTableContainer::load(void const* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint8_t *pbVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint16_t *puVar5;
  uint *puVar6;
  uint *puVar7;

  iVar2 = 0;
  if (4 < *(uint16_t *)((intptr_t)__b_p1 - ui01_fldd((uintptr_t)__b_p1, 0))) {
    uVar3 = (uint)((uint16_t *)((intptr_t)__b_p1 - ui01_fldd((uintptr_t)__b_p1, 0)))[2];
    piVar4 = (int *)((intptr_t)__b_p1 + uVar3);
    if (uVar3 != 0) {
      iVar2 = (int)(uintptr_t)piVar4 + *piVar4;
    }
  }
  reinterpret_cast<WorldContainer *>(this)->loadContainerCommon((FBSave::ContainerCommon const *)(uintptr_t)(iVar2));
  puVar5 = (uint16_t *)((intptr_t)__b_p1 - ui01_fldd((uintptr_t)__b_p1, 0));
  if (*puVar5 < 7) {
    puVar7 = 0;
    iVar2 = 0;
  }
  else {
    puVar7 = 0;
    piVar4 = (int *)((intptr_t)__b_p1 + (int)(uintptr_t)puVar5[3]);
    if (puVar5[3] != 0) {
      puVar7 = (uint *)((int)(uintptr_t)piVar4 + *piVar4);
    }
    iVar2 = 0;
    if ((8 < *puVar5) && (__b_p1 = (uintptr_t) (int *)((intptr_t)__b_p1 + (int)(uintptr_t)puVar5[4]), puVar5[4] != 0)) {
      iVar2 = (intptr_t)__b_p1 + ui01_fldd((uintptr_t)__b_p1, 0);
    }
  }
  if (*puVar7 != 0) {
    uVar3 = 0;
    puVar6 = puVar7;
    do {
      puVar6 = puVar6 + 1;
      pbVar1 = (uint8_t *)(iVar2 + 4 + uVar3);
      uVar3 = uVar3 + 1;
      reinterpret_cast<BackPackGrid *>((*(int32_t *)((char *)thAt<0x50>(this))) + (uint)*pbVar1 * 0x3c)->load((FBSave::ItemIndexGrid const *)(uintptr_t)((int)(uintptr_t)puVar6 + *puVar6));
    } while (uVar3 < *puVar7);
  }
  return (undefined4)(1);
}

// ---- getItemAndAttrib @ 00dcf954
undefined4 WorldBookEditorTableContainer::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData o1, _cg_tmpl_google_protobuf_RepeatedField_float o2)
{
  uint uVar4;
  int iVar1;
  int iVar3;

  iVar1 = (*(uint32_t *)((char *)thAt<0x50>(this)));
  iVar3 = ((*(uint32_t *)((char *)thAt<0x54>(this))) - iVar1) >> 2;
  uVar4 = iVar3 * 0xeeeeeeef;
  if (uVar4 == 0) {
    return (undefined4)0;
  }
  return (undefined4)uVar4;
}

// ---- syncItemUserdata @ 00dd01ac
void WorldBookEditorTableContainer::syncItemUserdata(ClientPlayer* p1)
{
  uintptr_t __b_p1 = (uintptr_t)p1;
  uint32_t uVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  uint uVar5;
  int iVar6;
  uint8_t auStack_84 [8];
  uint uStack_7c;
  uint32_t uStack_74;
  int iStack_70;
  int *piStack_6c;
  uint8_t auStack_64 [52];
  int iStack_30;
  int iStack_2c;

  iVar3 = (*(int32_t *)((char *)thAt<0x50>(this)));
  if (((*(int32_t *)((char *)thAt<0x54>(this))) - iVar3 >> 2) * 0x11111111 != 0) {
    uVar5 = 0;
    iVar6 = *(int *)((uintptr_t)iRam00dd0364);
    do {
      (::new ((void *)(auStack_64)) BackPackGrid());
      iVar3 = reinterpret_cast<BackPackGrid *>(auStack_64)->isEmpty();
      if ((iVar3 == 0) && (*(int *)(iStack_30 + -0xc) != 0)) {
        uiadp_PB_ItemGridUserData_ctor(auStack_84);
        uStack_74 = uiadp_ClientPlayer_getUin(__b_p1);
        iVar3 = iStack_30;
        iStack_70 = uVar5 + 32000;
        uVar4 = *(uint32_t *)(iStack_30 + -0xc);
        uStack_7c = uStack_7c | 7;
        if (piStack_6c == (int *)**(int **)((uintptr_t)iRam00dd0368)) {
          piStack_6c = (int *)(uintptr_t)::operator new(4);
          *piStack_6c = iVar6 + 0xc;
        }
        stub_func_0x0187157c(piStack_6c,iVar3,uVar4);
        uVar4 = uiadp_GameNetManager_getInstance();
        uVar1 = uiadp_ClientPlayer_getUin(__b_p1);
        reinterpret_cast<GameNetManager *>(uVar4)->sendToClient(uVar1, (*(game::common::ePBMsgCode *)(uintptr_t)(uRam00dd036c)), (*(google::protobuf::Message *)(uintptr_t)(auStack_84)), 0, 1, (*(PacketReliability *)(uintptr_t)(3)), (*(PacketPriority *)(uintptr_t)(1)), 0);
        uiadp_PB_ItemGridUserData_ctor(auStack_84);
      }
      iVar3 = iStack_2c + -0xc;
      if ((iVar3 != iVar6) && (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_2c + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        stub_func_0x01871148(iVar3,auStack_84);
      }
      iVar3 = iStack_30 + -0xc;
      if ((iVar3 != iVar6) && (iVar2 = __atomic_fetch_add(reinterpret_cast<int32_t *>(static_cast<uintptr_t>(iStack_30 + -4)),-1,__ATOMIC_SEQ_CST), iVar2 < 1)) {
        stub_func_0x01871148(iVar3,auStack_84);
      }
      iVar3 = (*(int32_t *)((char *)thAt<0x50>(this)));
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(((*(int32_t *)((char *)thAt<0x54>(this))) - iVar3 >> 2) * -0x11111111));
  }
  return;
}

// ---- dropItems @ 00dcfa80
void WorldBookEditorTableContainer::dropItems()
{
  uint32_t v1 = 0;
  uint32_t v2 = 0;
  uint32_t v3 = 0;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = (*(int32_t *)((char *)thAt<0x50>(this)));
  uVar4 = 0;
  iVar2 = (*(int32_t *)((char *)thAt<0x54>(this))) - iVar1 >> 2;
  uVar3 = iVar2 * 0x11111111;
  if (uVar3 != 0) {
    do {
      reinterpret_cast<WorldContainer *>(this)->dropOneItem((uintptr_t)((BackPackGrid *)(uintptr_t)(iVar1 + uVar4 * 0x3c)));
      iVar1 = (*(int32_t *)((char *)thAt<0x50>(this)));
      uVar4 = uVar4 + 1;
      iVar2 = (*(int32_t *)((char *)thAt<0x54>(this))) - iVar1 >> 2;
      uVar3 = iVar2 * -0x11111111;
    } while (uVar4 < uVar3);
  }
  return;
}

// ---- getGridNum @ 00d206f4
undefined4 WorldBookEditorTableContainer::getGridNum()
{
  return (undefined4)(((*(int32_t *)((char *)thAt<0x54>(this))) - (*(int32_t *)((char *)thAt<0x50>(this))) >> 2) * -0x11111111);
}

static_assert(sizeof(WorldBookEditorTableContainer_layout32) == 96, "sizeof mismatch for WorldBookEditorTableContainer");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldBookEditorTableContainer_layout32, f0058_u32) == 88, "offset mismatch");
