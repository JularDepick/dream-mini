/* class: RoomSyncResMgr */
#include "gen/net/RoomSyncResMgr.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_globals.h"
#include "gen/net/HttpFileUpDownMgr.h"

static intptr_t iRam00862ad8 = 0;
static intptr_t iRam00862bc8 = 0;

// ---- RoomSyncResMgr @ 00860404
RoomSyncResMgr::RoomSyncResMgr()
{
  netrt::gslotSet(netrt::kSlotRoomSyncResMgr, this);
  __nf<uint32_t>(this, 0x0) = 1;
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0xc) = 0;
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x18) = 0;
  __nf<uint32_t>(this, 0x1c) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  return;
}

// ---- ~RoomSyncResMgr @ 0086068c
RoomSyncResMgr::~RoomSyncResMgr()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t piVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  uint8_t auStack_2c[8];
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x1c);
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x20);
  iVar3 = __unres() + 0x8606a2;
  if (piVar4 != piVar6) {
  iVar5 = ((uint32_t)__unres());
  do {
  while( true ) {
  iVar7 = ((uint32_t)__unres()) + -0xc;
  if ((iVar7 == iVar5) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  piVar4 = piVar4 + 1;
  __unres(iVar7,auStack_2c);
  if (piVar6 == piVar4) goto LAB_008606e6;
  }
  piVar4 = piVar4 + 1;
  } while (piVar6 != piVar4);
  LAB_008606e6:
  piVar6 = (uintptr_t)__nf<uint32_t>(this, 0x1c);
  }
  if (piVar6 != 0) {
  __unres(piVar6);
  }
  iVar5 = __nf<int32_t>(this, 0x10);
  iVar7 = __nf<int32_t>(this, 0x14);
  if (iVar5 != iVar7) {
  iVar1 = ((uint32_t)__unres());
  do {
  iVar8 = ((uint32_t)__unres()) + -0xc;
  if ((iVar8 == iVar1) || (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar2)) {
  iVar8 = ((uint32_t)__unres());
  }
  else {
  __unres(iVar8,auStack_2c);
  iVar8 = ((uint32_t)__unres());
  }
  if ((iVar8 + -0xc != iVar1) && (iVar2 = __unres(iVar8 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar8 + -0xc,auStack_2c);
  }
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  iVar5 = iVar5 + 0x20;
  } while (iVar7 != iVar5);
  iVar7 = __nf<int32_t>(this, 0x10);
  }
  if (iVar7 != 0) {
  __unres(iVar7);
  }
  iVar7 = __nf<int32_t>(this, 0x8);
  iVar5 = __nf<int32_t>(this, 0x4);
  if (__nf<int32_t>(this, 0x4) != iVar7) {
  do {
  iVar1 = iVar5 + 0x30;
  __unres(iVar5);
  iVar5 = iVar1;
  } while (iVar7 != iVar1);
  iVar7 = __nf<int32_t>(this, 0x4);
  }
  if (iVar7 != 0) {
  __unres(iVar7);
  }
// 编译降级: *((uint32_t)__unres()) = 0;
  return;
}

// ---- addDownloadServer @ 00860438
void RoomSyncResMgr::addDownloadServer(char const* p1)
{
  uint32_t uVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t piVar6 = 0;
  uintptr_t piVar7 = 0;
  int32_t iVar8 = 0;
  uintptr_t piVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  uint8_t auStack_34[4];
  uint8_t auStack_30[4];
  int32_t aiStack_2c[4];
  __unres(((uintptr_t)aiStack_2c),p1,auStack_34);
  piVar7 = (uintptr_t)__nf<uint32_t>(this, 0x20);
  iVar10 = __unres() + 0x86045c;
  if (piVar7 != (uintptr_t)__nf<uint32_t>(this, 0x24)) {
  if (piVar7 == 0) {
  iVar10 = ((uint32_t)__unres());
  iVar8 = 0;
  }
  else {
  // 未还原: *piVar7 = aiStack_2c[0];
  iVar8 = __nf<int32_t>(this, 0x20);
  iVar10 = ((uint32_t)__unres());
  aiStack_2c[0] = iVar10 + 0xc;
  }
  __nf<int32_t>(this, 0x20) = iVar8 + 4;
  goto LAB_00860476;
  }
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x1c);
  iVar8 = (uintptr_t)piVar7 - (uintptr_t)piVar4;
  uVar5 = iVar8 >> 2;
  if (uVar5 == 0) {
  iVar11 = 4;
  LAB_008604be:
  piVar2 = (uintptr_t)__unres(iVar11);
  piVar9 = piVar2 + 1;
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x1c);
  piVar7 = (uintptr_t)__nf<uint32_t>(this, 0x20);
  iVar8 = (uintptr_t)piVar7 - (uintptr_t)piVar4;
  }
  else {
  uVar1 = uVar5 * 2;
  if (uVar1 < uVar5) {
  iVar11 = -4;
  goto LAB_008604be;
  }
  iVar11 = -4;
  if ((__unres() < uVar1) || (iVar11 = uVar5 << 3, uVar1 != 0)) goto LAB_008604be;
// 编译降级: piVar9 = (uintptr_t)&UndefinedInstruction;
  piVar2 = 0;
  }
  if ((uintptr_t)(iVar8 + (uintptr_t)piVar2) == 0) {
  iVar10 = ((uint32_t)__unres());
  }
  else {
  // 未还原: *(int *)(iVar8 + (int)piVar2) = aiStack_2c[0];
  piVar7 = (uintptr_t)__nf<uint32_t>(this, 0x20);
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x1c);
  iVar10 = ((uint32_t)__unres());
  aiStack_2c[0] = iVar10 + 0xc;
  }
  if (piVar4 != piVar7) {
  piVar9 = piVar2;
  piVar6 = piVar4;
  do {
  if (piVar9 != 0) {
  // 未还原: *piVar9 = *piVar6;
  // 未还原: *piVar6 = iVar10 + 0xc;
  }
  piVar6 = piVar6 + 1;
  piVar9 = piVar9 + 1;
  } while (piVar6 != piVar7);
  piVar9 = (uintptr_t)(((uintptr_t)piVar7 - (int)(piVar4 + 1) & 0xfffffffcU) + 8 + (uintptr_t)piVar2);
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x1c);
  piVar7 = (uintptr_t)__nf<uint32_t>(this, 0x20);
  if (piVar4 != piVar7) {
  do {
  iVar8 = ((uint32_t)__unres()) + -0xc;
  if ((iVar8 != iVar10) && (iVar3 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar8,auStack_30);
  }
  piVar4 = piVar4 + 1;
  } while (piVar7 != piVar4);
  piVar7 = (uintptr_t)__nf<uint32_t>(this, 0x1c);
  }
  }
  if (piVar7 != 0) {
  __unres(piVar7);
  }
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x1c) = (uint32_t)(uintptr_t)piVar2;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x20) = (uint32_t)(uintptr_t)piVar9;
  __nf<int32_t>(this, 0x24) = (uintptr_t)piVar2 + iVar11;
  LAB_00860476:
  iVar8 = aiStack_2c[0] + -0xc;
  if ((iVar8 != iVar10) && (iVar10 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar8,auStack_30);
  }
  return;
}

// ---- getDownloadServerNum @ 0086042c
int RoomSyncResMgr::getDownloadServerNum()
{
  return __nf<int32_t>(this, 0x20) - __nf<int32_t>(this, 0x1c) >> 2;
}

// ---- onGameEvent @ 00862688
void RoomSyncResMgr::onGameEvent(GameEvent* p1)
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint8_t auStack_2c[4];
  uint32_t uStack_28 = 0;
  int32_t iStack_24 = 0;
  iVar5 = __unres() + 0x86269c;
  iVar6 = ((uint32_t)__unres());
  if (iVar6 == 2) {
  iVar6 = __nf<int32_t>(this, 0x4);
  if (0 < (__nf<int32_t>(this, 0x8) - iVar6 >> 4) * -0x55555555) {
  iVar1 = __nf<uint32_t>(p1, 0x8);
  iVar3 = iVar6;
  if (((uint32_t)__unres()) != iVar1) {
  do {
  iVar6 = iVar3 + 0x30;
  if (__nf<int32_t>(this, 0x8) == iVar6) {
  return;
  }
  piVar2 = (uintptr_t)(iVar3 + 0x34);
  iVar3 = iVar6;
  } while (iVar1 != ((uint32_t)__unres()));
  }
  if (__nf<uint32_t>(p1, 0xc) < 100) {
  __unres(&iStack_24,__unres() + 0x862800,&uStack_28);
  }
  else {
// 编译降级: __unres(&iStack_24,*((uint32_t)__unres()),iVar1) ;
  }
  __unres(((uintptr_t)this),iVar6,__nf<uint32_t>(p1, 0xc),&iStack_24);
  if ((iStack_24 + -0xc != ((uint32_t)__unres())) && (iVar5 = __unres(iStack_24 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_24 + -0xc,&uStack_28);
  }
  }
  }
  else if (iVar6 == 0x4c) {
  iVar6 = __nf<int32_t>(this, 0x4);
  if (0 < (__nf<int32_t>(this, 0x8) - iVar6 >> 4) * -0x55555555) {
  iVar1 = __nf<uint32_t>(p1, 0x8);
  iVar3 = iVar6;
  if (((uint32_t)__unres()) != iVar1) {
  do {
  iVar6 = iVar3 + 0x30;
  if (__nf<int32_t>(this, 0x8) == iVar6) {
  return;
  }
  piVar2 = (uintptr_t)(iVar3 + 0x34);
  iVar3 = iVar6;
  } while (((uint32_t)__unres()) != iVar1);
  }
  uStack_28 = 0xffffffff;
  iVar3 = ((uint32_t)__unres());
  iStack_24 = iVar3 + 0xc;
  iVar4 = __nf<uint32_t>(p1, 0xc);
  if (99 < iVar4) {
// 编译降级: iVar5 = __unres(*((uint32_t)__unres()),iVar1,&uStack_28,&iStack_24);
  if (iVar5 != 0) {
  __unres(__unres() + 0x86282c,0x45,2);
  __unres(__unres() + 0x862838,iVar5);
  }
  iVar4 = __nf<uint32_t>(p1, 0xc);
  }
  __unres(((uintptr_t)this),iVar6,iVar4,uStack_28,&iStack_24);
  iVar5 = iStack_24 + -0xc;
  if ((iVar5 != iVar3) && (iVar6 = __unres(iStack_24 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iVar5,auStack_2c);
  }
  }
  }
  else if (iVar6 == 0x4d) {
  if (__nf<uint32_t>(p1, 0xc) < 100) {
  if (__nf<uint32_t>(p1, 0xc) < 0) {
  __unres(((uintptr_t)this),0xffffffff,__nf<uint32_t>(p1, 0x8));
  }
  }
  else {
  __unres(((uintptr_t)this),0,__nf<uint32_t>(p1, 0x8));
  }
  }
  return;
}

// ---- reqDownloadFile @ 0086288c
void RoomSyncResMgr::reqDownloadFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, _cg_tmpl_std_function_void_int_std_basic_string_char_std_char_traits_char_std_allocator_char_int_const const& p5)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uintptr_t puVar5 = 0;
  uintptr_t pcVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  uint32_t uStack_50 = 0;
  uint32_t uStack_4c = 0;
  uint32_t uStack_48 = 0;
  uint32_t uStack_44 = 0;
  uintptr_t pcStack_40 = 0;
  uintptr_t pcStack_3c = 0;
  uint32_t uStack_38 = 0;
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  uint32_t uStack_2c = 0;
  iVar7 = __unres();
if (0) {
  __unres(((uintptr_t)this),0xffffffff,0xffffffff);
  }
  else {
  uVar1 = __unres();
  iVar7 = ((uint32_t)__unres());
  puVar5 = (uintptr_t)__nf<uint32_t>(this, 0x14);
  iStack_34 = iVar7 + 0xc;
  uStack_48 = 0;
  uStack_44 = 0;
  pcStack_40 = 0;
  pcStack_3c = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  iStack_30 = iStack_34;
  if (puVar5 == (uintptr_t)__nf<uint32_t>(this, 0x18)) {
  __unres(((uintptr_t)((uintptr_t)this) + 16),&uStack_48);
  }
  else {
  iVar8 = 0;
  if (puVar5 != 0) {
  // 未还原: puVar5[3] = 0;
  // 未还原: *puVar5 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_44 = ((uint32_t)__unres());
  pcStack_40 = (uintptr_t)((uint32_t)__unres());
  // 未还原: puVar5[1] = 0;
  // 未还原: puVar5[2] = 0;
  // 未还原: puVar5[3] = 0;
  uStack_38 = ((uint32_t)__unres());
  // 未还原: puVar5[4] = 0;
  // 未还原: puVar5[5] = iStack_34;
  // 未还原: puVar5[6] = iStack_34;
  // 未还原: puVar5[7] = 0;
  iVar8 = __nf<int32_t>(this, 0x14);
  }
  pcStack_3c = 0;
  __nf<int32_t>(this, 0x14) = iVar8 + 0x20;
  }
  iVar8 = iStack_30 + -0xc;
  if ((iVar8 != iVar7) && (iVar2 = __unres(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar8,&uStack_50);
  }
  iVar8 = iStack_34 + -0xc;
  if ((iVar8 != iVar7) && (iVar7 = __unres(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
  __unres(iVar8,&uStack_50);
  }
  if (pcStack_3c != 0) {
  // 未还原: (*pcStack_3c)(&uStack_44,&uStack_44,3);
  }
  iVar7 = __nf<int32_t>(this, 0x14);
  // 未还原: *(undefined4 *)(iVar7 + -0x20) = uVar1;
  __unres(iVar7 + -0xc,p1);
  __unres(iVar7 + -8,p4);
  __unres(&uStack_48,p5);
  uStack_4c = uStack_44;
  uStack_50 = uStack_48;
  uVar1 = ((uint32_t)__unres());
  uVar3 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar7 + -0x1c) = uStack_48;
  // 未还原: *(undefined4 *)(iVar7 + -0x18) = uStack_44;
  pcVar6 = ((uint32_t)__unres());
  // 未还原: *(code **)(iVar7 + -0x14) = pcStack_40;
  uVar4 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)(iVar7 + -0x10) = pcStack_3c;
  if (pcVar6 != 0) {
  uStack_48 = uVar1;
  uStack_44 = uVar3;
  pcStack_40 = pcVar6;
  pcStack_3c = (uintptr_t)uVar4;
  // 未还原: (*pcVar6)(&uStack_48,&uStack_48,3);
  }
  // 未还原: *(undefined4 *)(iVar7 + -4) = param_4;
  }
  return;
}

// ---- reqDownloadUrl @ 0086094c
void RoomSyncResMgr::reqDownloadUrl(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int n3)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint8_t auStack_34[4];
  uint8_t auStack_30[4];
  int32_t iStack_2c = 0;
  int32_t iStack_28 = 0;
  int32_t iStack_24 = 0;
  iVar1 = __unres() + 0x860964;
  if (n1 == 1) {
// 编译降级: iVar2 = *((uint32_t)__unres());
  if (iVar2 != 0) {
  __unres(&iStack_2c,p2);
  __unres(&iStack_28,p2);
  __unres(&iStack_24,__unres() + 0x8609d0,auStack_34);
  __unres(iVar2,&iStack_2c,&iStack_28,n3,0,&iStack_24);
  iVar1 = ((uint32_t)__unres());
  if ((iStack_24 + -0xc != iVar1) && (iVar2 = __unres(iStack_24 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_24 + -0xc,auStack_30);
  }
  if ((iStack_28 + -0xc != iVar1) && (iVar2 = __unres(iStack_28 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_28 + -0xc,&iStack_24);
  }
  if ((iStack_2c + -0xc != iVar1) && (iVar1 = __unres(iStack_2c + -4,0xffffffff), iVar1 < 1)) {
  __unres(iStack_2c + -0xc,&iStack_24);
  }
  }
  }
  else {
// 编译降级: iVar2 = *((uint32_t)__unres());
  if (iVar2 != 0) {
  __unres(&iStack_24,p2);
  __unres(iVar2,&iStack_24,n1,n3);
  if ((iStack_24 + -0xc != ((uint32_t)__unres())) && (iVar1 = __unres(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
  __unres(iStack_24 + -0xc,&iStack_28);
  }
  }
  }
  return;
}

// ---- reqDownloadUrlToHost @ 00862a28
void RoomSyncResMgr::reqDownloadUrlToHost(RoomResType n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2)
{
  uint32_t uVar1 = 0;
  uint8_t auStack_28[8];
  uint32_t uStack_20 = 0;
  uintptr_t piStack_18 = 0;
  uint32_t uStack_14 = 0;
if (0) {
  __unres(__unres() + 0x862a50,0xfa,2);
  __unres(__unres() + 0x862a5e,((uint32_t)__unres()),n1);
  __unres(auStack_28);
  uStack_20 = uStack_20 | 3;
// 编译降级: uStack_14 = n1;
if (0) {
  piStack_18 = (uintptr_t)__unres(4);
  // 未还原: *piStack_18 = *(int *)((uintptr_t)iRam00862ad8) + 0xc;
  }
  __unres(piStack_18,p2);
  uVar1 = __unres();
  __unres(uVar1,__unres(),((uintptr_t)auStack_28),0,3,1);
  __unres(auStack_28);
  }
  return;
}

// ---- reqPreUploadRoomRes @ 008607c4
void RoomSyncResMgr::reqPreUploadRoomRes(UploadResFileInfo& p1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint8_t uStack00000000 = 0;
  int32_t aiStack_218[32];
  iVar2 = __unres();
  iVar5 = __unres() + 0x8607d6;
  iVar4 = __unres() + 0x200;
  iVar6 = __unres() + 0x200;
  __unres(iVar5,0x8a,2);
  puVar1 = ((uintptr_t)&x6 + iVar2);
  __unres(__unres() + 0x8607e8,((uint32_t)__unres()));
  __unres(puVar1,0,0x400);
  uVar3 = __unres();
  // 未还原: *(undefined1 **)((int)aiStack_218 + iVar4) = puVar1;
  __unres(uVar3,__unres() + 0x860806,__unres() + 0x86080a,__unres() + 0x860808);
  __unres(iVar5,0x92,2);
  iVar4 = __unres();
  __unres(__unres() + 0x86081e,puVar1);
// 编译降级: uVar3 = *((uint32_t)__unres());
  __unres(((uintptr_t)&x4 + iVar2),puVar1,(int)((uintptr_t)aiStack_218) + iVar2 + 0x20c);
  puVar1 = ((uintptr_t)&x5 + iVar2);
  __unres(puVar1,__unres() + 0x860842,(int)((uintptr_t)aiStack_218) + iVar2 + 0x210);
  // 未还原: *(undefined4 *)((int)aiStack_218 + iVar6) = 0;
  uVar3 = __unres(uVar3,((uintptr_t)&x4 + iVar2),puVar1);
  iVar4 = ((uint32_t)__unres());
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 != iVar4) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar6,(int)((uintptr_t)aiStack_218) + iVar2 + 0x214);
  }
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 != iVar4) && (iVar4 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar6,puVar1);
  }
  __nf<uint32_t>(&p1, 0x4) = uVar3;
  return;
}

// ---- reqUploadRoomRes @ 0086090c
// 原库: 先 LogLocal 打 UploadResFileInfo 首字段, 再取 g_httpFileUpDownMgr (0x01bff7cc) 转
// HttpFileUpDownMgr::uploadFile(+0x10 的串, +0xc 的串), 结果落 +0x4.
void RoomSyncResMgr::reqUploadRoomRes(UploadResFileInfo &p1)
{
  LogLocal("@reqUploadTempFile [%d]", __nf<uint32_t>(&p1, 0x0));
  HttpFileUpDownMgr *mgr = netrt::httpFileUpDownMgr();
  int32_t &argA = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(&p1) + 16);
  int32_t &argB = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(&p1) + 12);
  uint32_t id = mgr->uploadFile(
      *reinterpret_cast<_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *>(&argA),
      *reinterpret_cast<_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char *>(&argB));
  __nf<uint32_t>(&p1, 0x4) = id;
}

// ---- respDownloadFile @ 00862518
void RoomSyncResMgr::respDownloadFile(int n1, int n2)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t piVar6 = 0;
  uint8_t auStack_2c[4];
  int32_t iStack_28 = 0;
  int32_t aiStack_24[4];
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x10);
  if (0x1f < (int)(uintptr_t)__nf<uint32_t>(this, 0x14) - (uintptr_t)piVar4) {
  piVar6 = piVar4;
  if (((uint32_t)__unres()) == n2) {
  iVar1 = 0;
  }
  else {
  do {
  piVar6 = piVar6 + 8;
  if ((uintptr_t)__nf<uint32_t>(this, 0x14) == piVar6) {
  return;
  }
  iVar1 = (uintptr_t)piVar6 - (uintptr_t)piVar4;
  } while (((uint32_t)__unres()) != n2);
  }
  __unres(&iStack_28,piVar6 + 6);
  if (((uint32_t)__unres()) == 0) {
  __unres();
  if ((uintptr_t)(aiStack_24[0] + -0xc) != piVar4) {
  __unres((uintptr_t)(aiStack_24[0] + -0xc),auStack_2c);
  }
  do {
  if ((uintptr_t)(iStack_28 + -0xc) != piVar4) {
  __unres((uintptr_t)(iStack_28 + -0xc),aiStack_24);
  }
  __unres();
  piVar4 = ((uint32_t)__unres());
  } while ( true );
  }
  iVar5 = ((uint32_t)__unres());
  aiStack_24[0] = iStack_28;
  iStack_28 = iVar5 + 0xc;
  // 未还原: (*(code *)piVar6[4])(piVar6 + 1,param_2,aiStack_24);
  iVar2 = aiStack_24[0] + -0xc;
  if ((iVar2 != iVar5) && (iVar3 = __unres(aiStack_24[0] + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar2,auStack_2c);
  }
  iVar2 = iStack_28 + -0xc;
  if ((iVar2 != iVar5) && (iVar3 = __unres(iStack_28 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar2,aiStack_24);
  }
  iVar3 = __nf<int32_t>(this, 0x14);
  iVar1 = __nf<int32_t>(this, 0x10) + iVar1;
  iVar2 = iVar1 + 0x20;
  if (iVar2 != iVar3) {
  __unres(iVar2,iVar3,iVar1);
  iVar3 = __nf<int32_t>(this, 0x14);
  }
  __nf<int32_t>(this, 0x14) = iVar3 + -0x20;
  iVar1 = ((uint32_t)__unres()) + -0xc;
  if ((iVar1 != iVar5) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar1,aiStack_24);
  }
  iVar1 = ((uint32_t)__unres()) + -0xc;
  if ((iVar1 != iVar5) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar1,aiStack_24);
  }
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  }
  return;
}

// ---- respDownloadUrl @ 00860ad0
void RoomSyncResMgr::respDownloadUrl(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint8_t auStack_2c[4];
  int32_t iStack_28 = 0;
  int32_t aiStack_24[4];
  iVar2 = __unres() + 0x860ae4;
  if (n1 == 1) {
// 编译降级: iVar1 = *((uint32_t)__unres());
  if (iVar1 == 0) {
  return;
  }
  __unres(&iStack_28,p2);
  __unres(((uintptr_t)aiStack_24),p3);
  __unres(iVar1,&iStack_28,aiStack_24);
  }
  else {
// 编译降级: iVar1 = *((uint32_t)__unres());
  if (iVar1 == 0) {
  return;
  }
  __unres(&iStack_28,p2);
  __unres(((uintptr_t)aiStack_24),p3);
  __unres(iVar1,&iStack_28,n1,aiStack_24);
  }
  iVar2 = ((uint32_t)__unres());
  if ((aiStack_24[0] + -0xc != iVar2) && (iVar1 = __unres(aiStack_24[0] + -4,0xffffffff), iVar1 < 1)) {
  __unres(aiStack_24[0] + -0xc,auStack_2c);
  }
  if ((iStack_28 + -0xc != iVar2) && (iVar2 = __unres(iStack_28 + -4,0xffffffff), iVar2 < 1) ) {
  __unres(iStack_28 + -0xc,aiStack_24);
  }
  return;
}

// ---- respDownloadUrlToClient @ 00862adc
void RoomSyncResMgr::respDownloadUrlToClient(int* p1, int n2, RoomResType n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5)
{
  uint32_t uVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_3c[8];
  uint32_t uStack_34 = 0;
  uintptr_t piStack_2c = 0;
  uintptr_t piStack_28 = 0;
  uint32_t uStack_24 = 0;
  __unres(__unres() + 0x862afa,0x115,2);
  __unres(__unres() + 0x862b0c,n3,((uint32_t)__unres()));
  __unres(auStack_3c);
  uStack_34 = uStack_34 | 3;
  iVar3 = __unres() + 0x862b2a;
  piVar2 = ((uint32_t)__unres());
// 编译降级: uStack_24 = n3;
  if (piStack_2c == (uintptr_t)((uint32_t)__unres())) {
  piStack_2c = (uintptr_t)__unres(4);
  // 未还原: *piStack_2c = *(int *)(iVar3 + iRam00862bc8) + 0xc;
  }
  __unres(piStack_2c,p4);
  uStack_34 = uStack_34 | 4;
  if (piStack_28 == (uintptr_t)((uint32_t)__unres())) {
  piStack_28 = (uintptr_t)__unres(4);
  // 未还原: *piStack_28 = *(int *)(iVar3 + iRam00862bc8) + 0xc;
  }
  __unres(piStack_28,p5);
  uVar1 = __unres();
  __unres(uVar1,p1,n2,__unres(),((uintptr_t)auStack_3c),0,1,3,1,0);
  __unres(auStack_3c);
  return;
}

// ---- respPreUploadRoomRes @ 00860ff8
void RoomSyncResMgr::respPreUploadRoomRes(UploadResFileInfo& p1, int n2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3)
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  uintptr_t puVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t piVar6 = 0;
  uintptr_t piVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uint32_t uVar10 = 0;
  uintptr_t piStack_7c = 0;
  uint8_t auStack_6c[4];
  uintptr_t piStack_68 = 0;
  uintptr_t piStack_64 = 0;
  int32_t iStack_60 = 0;
  uintptr_t piStack_5c = 0;
  uintptr_t piStack_58 = 0;
  int32_t iStack_54 = 0;
  int32_t iStack_50 = 0;
  int32_t iStack_4c = 0;
  int32_t iStack_48 = 0;
  int32_t iStack_44 = 0;
  int32_t iStack_40 = 0;
  int32_t iStack_3c = 0;
  int32_t iStack_38 = 0;
  uintptr_t piStack_34 = 0;
  uintptr_t piStack_30 = 0;
  iVar8 = __unres() + 0x861010;
  __unres(iVar8,0x9a,2);
  iVar5 = __unres() + 0x86102c;
  __unres(__unres() + 0x861028,((uint32_t)__unres()),n2);
  if (n2 < 100) {
  if (-1 < n2) {
  return;
  }
  __unres(&piStack_34,__unres() + 0x861578,&iStack_3c);
  __unres(((uintptr_t)this),p1,0xffffff33,&piStack_34);
  LAB_008611bc:
  if ((piStack_34 + -3 != ((uint32_t)__unres())) && (iVar5 = __unres(piStack_34 + -1,0xffffffff), iVar5 < 1)) {
  __unres(piStack_34 + -3,&iStack_38);
  }
  return;
  }
  __unres(iVar8,0x9e,2);
  __unres(__unres() + 0x861058,((uint32_t)__unres()));
  iVar8 = __unres(p3,__unres() + 0x861062,0,3);
  if (iVar8 != 0) {
  __unres(&piStack_34,__unres() + 0x8611aa,&iStack_3c);
  __unres(((uintptr_t)this),p1,0xffffff37,&piStack_34);
  goto LAB_008611bc;
  }
  puVar3 = ((uintptr_t)((uintptr_t)&p1 + 16));
  if (((uint32_t)__unres()) < 3) {
  __unres();
  }
  __unres(&piStack_34,p3,3,0xffffffff);
  __unres(puVar3,&piStack_34);
  piVar2 = ((uint32_t)__unres());
  piVar4 = piStack_34 + -3;
  if ((piVar4 != piVar2) && (iVar5 = __unres(piStack_34 + -1,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,&iStack_38);
  }
  if (((uint32_t)__unres()) != 0) {
  __unres(&piStack_34,__unres() + 0x8610c6,&iStack_3c);
  __unres(puVar3,&piStack_34,1,1);
  piVar4 = piStack_34 + -3;
  if (piVar4 != piVar2) {
  iVar5 = __unres(piStack_34 + -1,0xffffffff);
  if (iVar5 < 1) {
  __unres(piVar4,&iStack_38);
  }
  }
  }
// 编译降级: piStack_7c = &iStack_38;
  __unres(piStack_7c,__unres() + 0x8610f2,&iStack_40);
  __unres(&piStack_34,puVar3,piStack_7c,0);
  piVar4 = (uintptr_t)(iStack_38 + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_38 + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,&iStack_3c);
  }
  piStack_68 = piVar2 + 3;
  piStack_64 = piStack_68;
  if (3 < (uintptr_t)piStack_30 - (uintptr_t)piStack_34) {
  iVar8 = 0;
  iVar5 = __unres() + 0x86112e;
  piVar4 = piStack_34;
  do {
  while( true ) {
  iVar9 = ((uint32_t)__unres());
  iVar1 = (int32_t)strncmp((char const *)iVar9,(char const *)iVar5,5);
  if (iVar1 == 0) {
  if (((uint32_t)__unres()) < 5) {
  __unres();
  }
  __unres(&iStack_4c,piVar4 + iVar8,5,0xffffffff);
  __unres(&piStack_68,&iStack_4c);
  piVar4 = (uintptr_t)(iStack_4c + -0xc);
  if ((piVar4 == piVar2) || (iVar1 = __unres(iStack_4c + -4,0xffffffff), 0 < iVar1)) {
  piVar4 = piStack_34;
  }
  else {
  __unres(piVar4,piStack_7c);
  piVar4 = piStack_34;
  }
  }
  iVar9 = ((uint32_t)__unres());
  iVar1 = __unres(iVar9,__unres() + 0x861142,4);
  if (iVar1 != 0) break;
  if (((uint32_t)__unres()) < 4) {
  __unres(__unres() + 0x861966,__unres() + 0x861968,4);
  do {
  if (piStack_64 + -3 != piVar2) {
  __unres(piStack_64 + -3,&piStack_58);
  }
  if (piStack_68 + -3 != piVar2) {
  __unres(piStack_68 + -3,&piStack_58);
  }
  piVar4 = piStack_30;
  for (piVar6 = piStack_34; piVar4 != piVar6; piVar6 = piVar6 + 1) {
  piVar7 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar7 != piVar2) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar7,&piStack_58);
  }
  }
  if (piStack_34 != 0) {
  __unres();
  }
  __unres();
  if ((uintptr_t)(iStack_44 + -0xc) != piVar2) {
  __unres((uintptr_t)(iStack_44 + -0xc),piStack_7c);
  }
  if ((uintptr_t)(iStack_48 + -0xc) != piVar2) {
  __unres((uintptr_t)(iStack_48 + -0xc),piStack_7c);
  }
  if ((uintptr_t)(iStack_54 + -0xc) != piVar2) {
  __unres((uintptr_t)(iStack_54 + -0xc),piStack_7c);
  }
  if (piStack_58 + -3 != piVar2) {
  __unres(piStack_58 + -3,piVar6);
  }
  if (piStack_5c + -3 != piVar2) {
  __unres(piStack_5c + -3,piVar6);
  }
  if ((uintptr_t)(iStack_60 + -0xc) != piVar2) {
  __unres((uintptr_t)(iStack_60 + -0xc),piVar6);
  }
  } while ( true );
  }
  __unres(&iStack_44,piVar4 + iVar8,4,0xffffffff);
  __unres(&piStack_64,&iStack_44);
  piVar4 = (uintptr_t)(iStack_44 + -0xc);
  if ((piVar4 != piVar2) && (iVar1 = __unres(iStack_44 + -4,0xffffffff), iVar1 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  iVar8 = iVar8 + 1;
  piVar4 = piStack_34;
  if ((uintptr_t)piStack_30 - (uintptr_t)piStack_34 >> 2 <= iVar8) goto LAB_00861272;
  }
  iVar8 = iVar8 + 1;
  } while (iVar8 < (uintptr_t)piStack_30 - (uintptr_t)piVar4 >> 2);
  }
  LAB_00861272:
  if ((((uint32_t)__unres()) == 0) || (((uint32_t)__unres()) == 0)) {
  __unres(&iStack_40,__unres() + 0x8614ee,&iStack_3c);
  __unres(((uintptr_t)this),p1,0xffffff36,&iStack_40);
  piVar4 = (uintptr_t)(iStack_40 + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_40 + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = piStack_64 + -3;
  if ((piVar4 != piVar2) && (iVar5 = __unres(piStack_64 + -1,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = piStack_68 + -3;
  if ((piVar4 != piVar2) && (iVar5 = __unres(piStack_68 + -1,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = piStack_34;
  if (piStack_34 == piStack_30) goto LAB_00861560;
  do {
  piVar6 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar6 != piVar2) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar6,piStack_7c);
  }
  piVar4 = piVar4 + 1;
  } while (piStack_30 != piVar4);
  }
  else {
  __unres(&iStack_3c,__unres() + 0x861294,&iStack_40);
  __unres(&iStack_60,((uintptr_t)((uintptr_t)&p1 + 12)),&iStack_3c,1);
  if (((uintptr_t)(iStack_3c + -0xc) != piVar2) && (iVar5 = __unres(iStack_3c + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_3c + -0xc),piStack_7c);
  }
  piStack_5c = piVar2 + 3;
  piStack_58 = piStack_5c;
  __unres(((uintptr_t)((uintptr_t)&p1 + 12)),&piStack_5c,&piStack_58);
  uVar10 = __nf<uint32_t>(this, 0x1c);
  __unres(piStack_7c,__unres() + 0x8612da,&iStack_40);
  __unres(&iStack_54,uVar10,piStack_7c,&piStack_68);
  if (((uintptr_t)(iStack_38 + -0xc) != piVar2) && (iVar5 = __unres(iStack_38 + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_38 + -0xc),&iStack_3c);
  }
  iVar5 = __unres(&piStack_58,__unres() + 0x861308);
  if ((((iVar5 == 0) || (iVar5 = __unres(&piStack_58,__unres() + 0x8615e0), iVar5 == 0) ) || (iVar5 = __unres(&piStack_58,__unres() + 0x8615f0), iVar5 == 0)) || ((iVar5 = __unres(&piStack_58,__unres() + 0x861600), iVar5 == 0 || (iVar5 = __unres(&piStack_58,__unres() + 0x861610), iVar5 == 0)))) {
  __unres(&iStack_50,&iStack_54);
  __unres(&iStack_50,&piStack_68);
  piVar4 = (uintptr_t)__unres(&iStack_50,__unres() + 0x86132a,1);
  iStack_4c = ((uint32_t)__unres());
  // 未还原: *piVar4 = (int)(piVar2 + 3);
  piVar4 = (uintptr_t)__unres(&iStack_4c,&piStack_64);
  iVar5 = __unres();
  iStack_48 = ((uint32_t)__unres());
  // 未还原: *piVar4 = (int)(piVar2 + 3);
  piVar4 = (uintptr_t)__unres(&iStack_48,iVar5 + 0x861354,1);
  iStack_44 = ((uint32_t)__unres());
  // 未还原: *piVar4 = (int)(piVar2 + 3);
  piVar4 = (uintptr_t)__unres(&iStack_44,&iStack_60);
  iVar5 = __unres();
  iStack_40 = ((uint32_t)__unres());
  // 未还原: *piVar4 = (int)(piVar2 + 3);
  piVar4 = (uintptr_t)__unres(&iStack_40,iVar5 + 0x86137c,1);
  iStack_3c = ((uint32_t)__unres());
  // 未还原: *piVar4 = (int)(piVar2 + 3);
  piVar4 = (uintptr_t)__unres(&iStack_3c,&piStack_58);
  iStack_38 = ((uint32_t)__unres());
  // 未还原: *piVar4 = (int)(piVar2 + 3);
  __unres(((uintptr_t)((uintptr_t)&p1 + 20)),piStack_7c);
  piVar4 = (uintptr_t)(iStack_38 + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_38 + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,auStack_6c);
  }
  piVar4 = (uintptr_t)(iStack_3c + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_3c + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = (uintptr_t)(iStack_40 + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_40 + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = (uintptr_t)(iStack_44 + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_44 + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = (uintptr_t)(iStack_48 + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_48 + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = (uintptr_t)(iStack_4c + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_4c + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  }
  else {
  __unres(&iStack_48,&iStack_54);
  __unres(&iStack_48,&piStack_68);
  piVar4 = (uintptr_t)__unres(&iStack_48,__unres() + 0x861636,1);
  iStack_44 = ((uint32_t)__unres());
  // 未还原: *piVar4 = (int)(piVar2 + 3);
  piVar4 = (uintptr_t)__unres(&iStack_44,&piStack_64);
  iVar5 = __unres();
  iStack_40 = ((uint32_t)__unres());
  // 未还原: *piVar4 = (int)(piVar2 + 3);
  piVar4 = (uintptr_t)__unres(&iStack_40,iVar5 + 0x861660,1);
  iStack_3c = ((uint32_t)__unres());
  // 未还原: *piVar4 = (int)(piVar2 + 3);
  piVar4 = (uintptr_t)__unres(&iStack_3c,&iStack_60);
  iStack_38 = ((uint32_t)__unres());
  // 未还原: *piVar4 = (int)(piVar2 + 3);
  __unres(((uintptr_t)((uintptr_t)&p1 + 20)),piStack_7c);
  piVar4 = (uintptr_t)(iStack_38 + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_38 + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,&iStack_4c);
  }
  piVar4 = (uintptr_t)(iStack_3c + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_3c + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = (uintptr_t)(iStack_40 + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_40 + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = (uintptr_t)(iStack_44 + -0xc);
  iStack_50 = iStack_48;
  if ((piVar4 != piVar2) && (iVar5 = __unres(iStack_44 + -4,0xffffffff), iStack_50 = iStack_48, iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  iStack_50 = iStack_48;
  }
  }
  if (((uintptr_t)(iStack_50 + -0xc) != piVar2) && (iVar5 = __unres(iStack_50 + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_50 + -0xc),piStack_7c);
  }
  __unres(__unres() + 0x86140e,0xc5,2);
  __unres(__unres() + 0x86141c,__nf<uint32_t>(&p1, 0x10));
  __unres(__unres() + 0x861426,0xc6,2);
  __unres(__unres() + 0x861434,__nf<uint32_t>(&p1, 0x14));
  __unres(((uintptr_t)this),p1);
  if (((uintptr_t)(iStack_54 + -0xc) != piVar2) && (iVar5 = __unres(iStack_54 + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_54 + -0xc),piStack_7c);
  }
  piVar4 = piStack_58 + -3;
  if ((piVar4 != piVar2) && (iVar5 = __unres(piStack_58 + -1,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = piStack_5c + -3;
  if ((piVar4 != piVar2) && (iVar5 = __unres(piStack_5c + -1,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  if (((uintptr_t)(iStack_60 + -0xc) != piVar2) && (iVar5 = __unres(iStack_60 + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_60 + -0xc),piStack_7c);
  }
  piVar4 = piStack_64 + -3;
  if ((piVar4 != piVar2) && (iVar5 = __unres(piStack_64 + -1,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = piStack_68 + -3;
  if ((piVar4 != piVar2) && (iVar5 = __unres(piStack_68 + -1,0xffffffff), iVar5 < 1)) {
  __unres(piVar4,piStack_7c);
  }
  piVar4 = piStack_34;
  if (piStack_34 == piStack_30) goto LAB_00861560;
  do {
  piVar6 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar6 != piVar2) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar6,piStack_7c);
  }
  piVar4 = piVar4 + 1;
  } while (piStack_30 != piVar4);
  }
  piStack_30 = piStack_34;
  LAB_00861560:
  if (piStack_30 == 0) {
  return;
  }
  __unres(piStack_30);
  return;
}

// ---- respUploadRoomRes @ 00861bac
void RoomSyncResMgr::respUploadRoomRes(UploadResFileInfo& p1, int n2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p4)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint8_t auStack_2c[4];
  uint8_t auStack_28[4];
  int32_t aiStack_24[4];
  iVar2 = __unres() + 0x861bc4;
  __unres(iVar2,0xe1,2);
  iVar1 = __unres() + 0x861bdc;
  __unres(__unres() + 0x861bd6,((uint32_t)__unres()),n2,n3);
  if (n2 < 100) {
  if (-1 < n2) {
  return;
  }
  __unres(((uintptr_t)aiStack_24),__unres() + 0x861c66,auStack_2c);
  __unres(((uintptr_t)this),p1,0xffffff33,aiStack_24);
  }
  else {
  __unres(iVar2,0xe5,2);
  __unres(__unres() + 0x861c04,((uint32_t)__unres()));
  iVar2 = __unres(p4,__unres() + 0x861c14,0,3);
  if ((iVar2 == 0) || (iVar2 = __unres(p4,__unres() + 0x861c84,0,3), iVar2 == 0)) {
  __unres(((uintptr_t)aiStack_24),((uintptr_t)((uintptr_t)&p1 + 20)));
  __unres(((uintptr_t)this),p1,0,aiStack_24);
  }
  else {
  __unres(((uintptr_t)aiStack_24),__unres() + 0x861c96,auStack_2c);
  __unres(((uintptr_t)this),p1,0xffffff37,aiStack_24);
  }
  }
  if ((aiStack_24[0] + -0xc != ((uint32_t)__unres())) && (iVar1 = __unres(aiStack_24[0] + -4,0xffffffff), iVar1 < 1)) {
  __unres(aiStack_24[0] + -0xc,auStack_28);
  }
  return;
}

// ---- uploadRoomRes @ 00861f8c
int RoomSyncResMgr::uploadRoomRes(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, _cg_tmpl_std_function_void_int_std_basic_string_char_std_char_traits_char_std_allocator_char_std_basic_string_char_std_char_traits_char_std_allocator_char_std_basic_string_char_std_char_traits_char_std_allocator_char_const const& p5)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  uintptr_t pcVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t piVar7 = 0;
  int32_t iVar8 = 0;
  uint8_t auStack_64[4];
  int32_t iStack_60 = 0;
  uint32_t uStack_5c = 0;
  int32_t iStack_58 = 0;
  uint32_t uStack_54 = 0;
  uintptr_t pcStack_50 = 0;
  int32_t iStack_4c = 0;
  int32_t iStack_48 = 0;
  int32_t iStack_44 = 0;
  uint32_t uStack_40 = 0;
  uint32_t uStack_3c = 0;
  uint32_t uStack_38 = 0;
  uint32_t uStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t iStack_2c = 0;
  iVar3 = __nf<uint32_t>(this, 0x0);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(iVar3 + 1);
  __unres(__unres() + 0x861fb2,0x5a,2);
  piVar7 = (uintptr_t)(__unres() + 0x861fc6);
  __unres(__unres() + 0x861fc2,iVar3,((uint32_t)__unres()));
  iVar8 = ((uint32_t)__unres());
  puVar4 = (uintptr_t)__nf<uint32_t>(this, 0x8);
  iStack_4c = iVar8 + 0xc;
  iStack_58 = 0;
  uStack_54 = 0;
  pcStack_50 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_48 = iStack_4c;
  iStack_44 = iStack_4c;
  iStack_30 = iStack_4c;
  iStack_2c = iStack_4c;
  if (puVar4 == (uintptr_t)__nf<uint32_t>(this, 0xc)) {
  __unres(((uintptr_t)((uintptr_t)this) + 4),&iStack_58);
  }
  else {
  if (puVar4 == 0) {
  iVar6 = 0;
  }
  else {
  // 未还原: *puVar4 = 0;
  // 未还原: puVar4[1] = 0;
  // 未还原: puVar4[2] = 0;
  // 未还原: puVar4[3] = iStack_4c;
  // 未还原: puVar4[4] = iStack_4c;
  // 未还原: puVar4[5] = iStack_4c;
  // 未还原: puVar4[8] = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  uStack_40 = ((uint32_t)__unres());
  uStack_3c = ((uint32_t)__unres());
  // 未还原: puVar4[6] = 0;
  // 未还原: puVar4[7] = 0;
  // 未还原: puVar4[8] = 0;
  uStack_34 = ((uint32_t)__unres());
  // 未还原: puVar4[9] = 0;
  // 未还原: puVar4[10] = iStack_4c;
  // 未还原: puVar4[0xb] = iStack_4c;
  iVar6 = __nf<uint32_t>(this, 0x8);
  }
  uStack_38 = 0;
  __nf<uint32_t>(this, 0x8) = iVar6 + 0x30;
  }
  __unres(&iStack_58);
  iVar6 = __nf<uint32_t>(this, 0x8);
  piVar7 = (uintptr_t)(iVar6 + -0x30);
  // 未还原: *piVar7 = iVar3;
  // 未还原: *(undefined4 *)(iVar6 + -0x28) = param_2;
  __unres(iVar6 + -0x24,p2);
  __unres(&iStack_58,p5);
  uStack_5c = uStack_54;
  iStack_60 = iStack_58;
  iVar3 = ((uint32_t)__unres());
  uVar2 = ((uint32_t)__unres());
  // 未还原: *(int *)(iVar6 + -0x18) = iStack_58;
  // 未还原: *(undefined4 *)(iVar6 + -0x14) = uStack_54;
  pcVar5 = ((uint32_t)__unres());
  // 未还原: *(code **)(iVar6 + -0x10) = pcStack_50;
  uVar1 = ((uint32_t)__unres());
  // 未还原: *(int *)(iVar6 + -0xc) = iStack_4c;
  iStack_58 = iVar3;
  uStack_54 = uVar2;
  pcStack_50 = pcVar5;
  iStack_4c = uVar1;
  if (pcVar5 != 0) {
  // 未还原: (*pcVar5)(&iStack_58,&iStack_58,3);
  }
  __unres(iVar6 + -8,p4);
  // 未还原: *(undefined4 *)(iVar6 + -0x2c) = 0xffffffff;
  __unres(iVar6 + -4,p3);
// 编译降级: iVar3 = __unres(*((uint32_t)__unres()),((uint32_t)__unres()));
  if (iVar3 == 0) {
  __unres(__unres() + 0x86211a,0x68,2);
  __unres(__unres() + 0x862122);
  __unres(&iStack_58,__unres() + 0x86212e,auStack_64);
  __unres(((uintptr_t)this),piVar7,0xffffff31,&iStack_58);
  iVar6 = iStack_58 + -0xc;
  if ((iVar6 != iVar8) && (iVar8 = __unres(iStack_58 + -4,0xffffffff), iVar8 < 1)) {
  __unres(iVar6,&iStack_60);
  }
  }
  else if (__nf<uint32_t>(this, 0x20) == __nf<uint32_t>(this, 0x1c)) {
  __unres(__unres() + 0x86217e,0x6f,2);
  __unres(__unres() + 0x862186);
  __unres(&iStack_58,__unres() + 0x862192,auStack_64);
  __unres(((uintptr_t)this),piVar7,0xffffff30,&iStack_58);
  iVar3 = iStack_58 + -0xc;
  if ((iVar3 == iVar8) || (iVar8 = __unres(iStack_58 + -4,0xffffffff), 0 < iVar8)) {
  iVar3 = 0;
  }
  else {
  __unres(iVar3,&iStack_60);
  iVar3 = 0;
  }
  }
  else {
  __unres(((uintptr_t)this),piVar7);
  }
  return iVar3;
}

// ---- uploadRoomResFinish @ 00860e70
void RoomSyncResMgr::uploadRoomResFinish(UploadResFileInfo& p1, int n2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3)
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_38[4];
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t aiStack_2c[4];
  __unres(__unres() + 0x860e8e,0x7a,2);
  __unres(__unres() + 0x860e9c,((uint32_t)__unres()),n2,((uint32_t)__unres()));
  __unres(&iStack_34,p3);
  iVar3 = __unres() + 0x860ebe;
  __unres(&iStack_30,((uintptr_t)((uintptr_t)&p1 + 44)));
  __unres(((uintptr_t)aiStack_2c),((uintptr_t)((uintptr_t)&p1 + 40)));
  // 未还原: std::operator()(param_2 + 6,param_3,&iStack_34,&iStack_30,aiStack_2c);
  iVar3 = ((uint32_t)__unres());
  if ((aiStack_2c[0] + -0xc != iVar3) && (iVar1 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
  __unres(aiStack_2c[0] + -0xc,auStack_38);
  }
  if ((iStack_30 + -0xc != iVar3) && (iVar1 = __unres(iStack_30 + -4,0xffffffff), iVar1 < 1) ) {
  __unres(iStack_30 + -0xc,aiStack_2c);
  }
  if ((iStack_34 + -0xc != iVar3) && (iVar3 = __unres(iStack_34 + -4,0xffffffff), iVar3 < 1) ) {
  __unres(iStack_34 + -0xc,aiStack_2c);
  }
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x4);
  if (0 < ((int)(uintptr_t)__nf<uint32_t>(this, 0x8) - (uintptr_t)piVar2 >> 4) * -0x55555555) {
  if (((uint32_t)__unres()) != ((uint32_t)__unres())) {
  do {
  piVar2 = piVar2 + 0xc;
  if ((uintptr_t)__nf<uint32_t>(this, 0x8) == piVar2) {
  return;
  }
  } while (((uint32_t)__unres()) != ((uint32_t)__unres()));
  }
  __unres(((uintptr_t)((uintptr_t)this) + 4),piVar2);
  }
  return;
}

static_assert(sizeof(RoomSyncResMgr_layout32) == 40, "sizeof mismatch for RoomSyncResMgr");
static_assert(offsetof(RoomSyncResMgr_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(RoomSyncResMgr_layout32, f0024_ptr) == 36, "offset mismatch");
