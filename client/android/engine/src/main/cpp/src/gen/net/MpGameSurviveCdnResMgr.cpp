/* class: MpGameSurviveCdnResMgr */
#include "gen/net/MpGameSurviveCdnResMgr.h"
#include "gen/net/netrt.h"

// ---- MpGameSurviveCdnResMgr @ 00a95b8c
MpGameSurviveCdnResMgr::MpGameSurviveCdnResMgr()
{
  /* 原库 00a95b8c: 单例自注册, 四个链表自指, 状态字段清 0. */
  /* 原库先做单例自注册; 宿主单例另由 getInstance 维护, 不在此写原库全局槽. */
  uintptr_t base = reinterpret_cast<uintptr_t>(this);
  __nf<int32_t>(this, 0x40) = static_cast<int32_t>(base + 0x38);
  __nf<int32_t>(this, 0x44) = static_cast<int32_t>(base + 0x38);
  __nf<int32_t>(this, 0xc) = static_cast<int32_t>(base + 4);
  __nf<int32_t>(this, 0x10) = static_cast<int32_t>(base + 4);
  __nf<uint32_t>(this, 0x50) = 0;
  __nf<uint32_t>(this, 0x54) = 0;
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint32_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x1c) = 0;
  __nf<uint16_t>(this, 0x30) = 0;
  __nf<uint32_t>(this, 0x38) = 0;
  __nf<uint32_t>(this, 0x3c) = 0;
  __nf<uint32_t>(this, 0x48) = 0;
  __nf<uint32_t>(this, 0x58) = 0;
  __nf<int32_t>(this, 0x24) = static_cast<int32_t>(base + 0x1c);
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<int32_t>(this, 0x28) = static_cast<int32_t>(base + 0x1c);
  __nf<uint32_t>(this, 0x2c) = 0;
  return;
}

MpGameSurviveCdnResMgr::MpGameSurviveCdnResMgr(long long n1, int n2)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~MpGameSurviveCdnResMgr @ 00a95cb0
MpGameSurviveCdnResMgr::~MpGameSurviveCdnResMgr()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t piVar7 = 0;
  int32_t iVar8 = 0;
  uint8_t auStack_2c[8];
  iVar2 = __unres() + 0xa95cc8;
  if (__nf<int32_t>(this, 0x3c) != 0) {
  iVar6 = ((uint32_t)__unres());
  iVar4 = __nf<int32_t>(this, 0x3c);
  LAB_00a95d02:
  do {
  __unres(((uintptr_t)((uintptr_t)this) + 52),((uint32_t)__unres()));
  iVar5 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  iVar8 = ((uint32_t)__unres()) + -0xc;
  if ((iVar8 == iVar6) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) {
  iVar8 = ((uint32_t)__unres());
  iVar1 = iVar8 + -0xc;
  if (iVar1 != iVar6) goto LAB_00a95d48;
  LAB_00a95cea:
  iVar8 = ((uint32_t)__unres());
  }
  else {
  __unres(iVar8,auStack_2c);
  iVar8 = ((uint32_t)__unres());
  iVar1 = iVar8 + -0xc;
  if (iVar1 == iVar6) goto LAB_00a95cea;
  LAB_00a95d48:
  iVar8 = __unres(iVar8 + -4,0xffffffff);
  if (0 < iVar8) goto LAB_00a95cea;
  __unres(iVar1,auStack_2c);
  iVar8 = ((uint32_t)__unres());
  }
  if ((iVar8 + -0xc == iVar6) || (iVar1 = __unres(iVar8 + -4,0xffffffff), 0 < iVar1)) {
  __unres(iVar4);
  iVar4 = iVar5;
  if (iVar5 == 0) break;
  goto LAB_00a95d02;
  }
  __unres(iVar8 + -0xc,auStack_2c);
  __unres(iVar4);
  iVar4 = iVar5;
  } while (iVar5 != 0);
  }
  iVar4 = __nf<int32_t>(this, 0x20);
  while (iVar4 != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 24),((uint32_t)__unres()));
  iVar6 = ((uint32_t)__unres());
  piVar3 = ((uint32_t)__unres());
  piVar7 = ((uint32_t)__unres());
  if (piVar3 != piVar7) {
  iVar5 = ((uint32_t)__unres());
  do {
  while( true ) {
  iVar8 = ((uint32_t)__unres()) + -0xc;
  if ((iVar8 == iVar5) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  piVar3 = piVar3 + 1;
  __unres(iVar8,auStack_2c);
  if (piVar7 == piVar3) goto LAB_00a95df0;
  }
  piVar3 = piVar3 + 1;
  } while (piVar7 != piVar3);
  LAB_00a95df0:
  piVar7 = ((uint32_t)__unres());
  }
  if (piVar7 != 0) {
  __unres(piVar7);
  }
  __unres(iVar4);
  iVar4 = iVar6;
  }
  if (__nf<int32_t>(this, 0x8) != 0) {
  iVar6 = ((uint32_t)__unres());
  iVar4 = __nf<int32_t>(this, 0x8);
  do {
  while( true ) {
  __unres(((uintptr_t)this),((uint32_t)__unres()));
  iVar8 = ((uint32_t)__unres());
  iVar5 = ((uint32_t)__unres()) + -0xc;
  if ((iVar5 == iVar6) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  __unres(iVar5,auStack_2c);
  __unres(iVar4);
  iVar4 = iVar8;
  if (iVar8 == 0) goto LAB_00a95e5e;
  }
  __unres(iVar4);
  iVar4 = iVar8;
  } while (iVar8 != 0);
  }
  LAB_00a95e5e:
// 编译降级: *((uint32_t)__unres()) = 0;
  return;
}

// ---- addWaitDownloadRes @ 00a96904
void MpGameSurviveCdnResMgr::addWaitDownloadRes(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, int n2)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t piVar7 = 0;
  uint32_t uVar8 = 0;
  bool bVar9;
  int32_t iStack_3c = 0;
  uint8_t auStack_34[4];
  uint8_t auStack_30[4];
  uintptr_t apiStack_2c = 0;
  __unres(__unres() + 0xa96920,0x59,2);
  __unres(__unres() + 0xa9692e,((uint32_t)__unres()),n2);
  iVar1 = __unres(((uintptr_t)this),p1);
  iVar4 = ((uintptr_t)((uintptr_t)this) + 4);
  if (iVar4 != iVar1) {
  return;
  }
  if (__nf<int32_t>(this, 0x8) != 0) {
  iVar5 = ((uint32_t)__unres());
  uVar6 = ((uint32_t)__unres());
  iVar1 = __nf<int32_t>(this, 0x8);
  iStack_3c = iVar4;
  do {
  uVar8 = ((uint32_t)__unres());
  uVar3 = uVar8;
  if (uVar6 < uVar8) {
  uVar3 = uVar6;
  }
  iVar2 = __unres(((uint32_t)__unres()),iVar5,uVar3);
  if (iVar2 == 0) {
  iVar2 = uVar8 - uVar6;
  }
  if (iVar2 < 0) {
  iVar2 = ((uint32_t)__unres());
  }
  else {
  iVar2 = ((uint32_t)__unres());
  iStack_3c = iVar1;
  }
  iVar1 = iVar2;
  } while (iVar2 != 0);
  bVar9 = iVar4 != iStack_3c;
  iVar4 = iStack_3c;
  if (bVar9) {
  uVar8 = ((uint32_t)__unres());
  uVar3 = uVar8;
  if (uVar6 < uVar8) {
  uVar3 = uVar6;
  }
  iVar1 = __unres(iVar5,((uint32_t)__unres()),uVar3);
  if (iVar1 == 0) {
  iVar1 = uVar6 - uVar8;
  }
  if (-1 < iVar1) goto LAB_00a969b8;
  }
  }
  // 未还原: apiStack_2c[0] = param_2;
  iStack_3c = __unres(((uintptr_t)this),iVar4,__unres() + 0xa96a1c,apiStack_2c,auStack_30);
  LAB_00a969b8:
  // 未还原: *(undefined1 *)(iStack_3c + 0x14) = 0;
  // 未还原: *(undefined4 *)(iStack_3c + 0x18) = 5;
  // 未还原: *(undefined4 *)(iStack_3c + 0x1c) = param_3;
  if (__nf<int32_t>(this, 0x14) == 1) {
  __unres(apiStack_2c,__unres() + 0xa969d4,auStack_34);
  __unres(((uintptr_t)this),apiStack_2c);
  piVar7 = ((uint32_t)__unres()) + -3;
  if ((piVar7 != ((uint32_t)__unres())) && (iVar4 = __unres(((uint32_t)__unres()) + -1,0xffffffff), iVar4 < 1)) {
  __unres(piVar7,auStack_30);
  }
  }
  return;
}

// ---- hasRes @ 00a96004
undefined4 MpGameSurviveCdnResMgr::hasRes(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uStack_1c = 0;
  if ((__nf<int32_t>(this, 0x2c) != 0) && (uStack_1c = n1, iVar1 = __unres(((uintptr_t)((uintptr_t)this) + 24),&uStack_1c), iVar1 != ((uintptr_t)((uintptr_t)this) + 28))) {
  piVar4 = ((uint32_t)__unres());
  iVar1 = ((uint32_t)__unres()) - (uintptr_t)piVar4 >> 2;
  if (iVar1 != 0) {
  iVar3 = ((uint32_t)__unres());
  iVar5 = 0;
  iVar6 = ((uint32_t)__unres());
  do {
  if ((((uint32_t)__unres()) == iVar6) && (iVar2 = __unres(((uint32_t)__unres()),iVar3,iVar6), iVar2 == 0)) {
  return 1;
  }
  iVar5 = iVar5 + 1;
  piVar4 = piVar4 + 1;
  } while (iVar5 != iVar1);
  }
  }
  return 0;
}

// ---- preReqDownloadUrl @ 00a960f0
void MpGameSurviveCdnResMgr::preReqDownloadUrl(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_28[4];
  int32_t aiStack_24[4];
  iVar3 = __nf<int32_t>(this, 0xc);
  iVar4 = ((uintptr_t)((uintptr_t)this) + 4);
  iVar2 = __unres() + 0xa96102;
  do {
  if (iVar3 == iVar4) {
  iVar3 = __unres(((uintptr_t)this),p1);
  if (iVar3 != iVar4) {
  // 未还原: *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + -1;
  // 未还原: *(undefined1 *)(iVar3 + 0x14) = 1;
  __unres(((uintptr_t)aiStack_24),iVar3 + 0x10);
  __unres(((uintptr_t)this),((uintptr_t)aiStack_24),((uint32_t)__unres()));
  LAB_00a96146:
  iVar2 = ((uint32_t)__unres());
  if ((aiStack_24[0] + -0xc != iVar2) && (iVar1 = __unres(aiStack_24[0] + -4,0xffffffff), iVar1 < 1)) {
  __unres(aiStack_24[0] + -0xc,auStack_28);
  }
  if (((uint32_t)__unres()) < 1) {
  iVar3 = __unres(iVar3,iVar4);
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 != iVar2) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar4,aiStack_24);
  }
  __unres(iVar3);
  __nf<int32_t>(this, 0x14) = __nf<int32_t>(this, 0x14) + -1;
  }
  }
  return;
  }
  if (((uint32_t)__unres()) == '\0') {
  if ((((uint32_t)__unres()) != ((uint32_t)__unres())) || (iVar1 = __unres(((uint32_t)__unres()),((uint32_t)__unres())), iVar1 != 0)) {
  // 未还原: *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + -1;
  // 未还原: *(undefined1 *)(iVar3 + 0x14) = 1;
  __unres(((uintptr_t)aiStack_24),iVar3 + 0x10);
  __unres(((uintptr_t)this),((uintptr_t)aiStack_24),((uint32_t)__unres()));
  goto LAB_00a96146;
  }
  }
  iVar3 = __unres(iVar3);
  } while ( true );
}

// ---- reqDownloadRes @ 00a96f14
void MpGameSurviveCdnResMgr::reqDownloadRes(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int n3)
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iStack_50 = 0;
  int32_t iStack_4c = 0;
  int32_t iStack_48 = 0;
  int32_t iStack_44 = 0;
  int32_t iStack_40 = 0;
  int32_t iStack_3c = 0;
  uintptr_t apuStack_38 = 0;
  uintptr_t pcStack_30 = 0;
  int32_t iStack_2c = 0;
  iVar5 = __unres();
  __unres(&iStack_50,__unres() + 0xa96f2e,apuStack_38);
  iVar5 = iVar5 + 0xa96f40;
  puVar4 = ((uint32_t)__unres());
  iVar1 = __unres(((uint32_t)__unres()),iStack_50);
  if (iVar1 == 0) {
  __unres(((uint32_t)__unres()),iStack_50);
  }
  __unres(&iStack_4c,__unres() + 0xa96f62,p2);
  piVar2 = (uintptr_t)__unres(&iStack_4c,__unres() + 0xa96f70,4);
  iVar6 = ((uint32_t)__unres());
  iVar1 = ((uint32_t)__unres());
  // 未还原: *piVar2 = iVar1 + 0xc;
  if ((iStack_4c + -0xc != iVar1) && (iVar3 = __unres(iStack_4c + -4,0xffffffff), iVar3 < 1) ) {
  __unres(iStack_4c + -0xc,apuStack_38);
  }
  iVar3 = __unres(((uint32_t)__unres()),iVar6);
  if (iVar3 == 0) {
  piVar2 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) == 0) goto LAB_00a9704c;
  __unres(__unres() + 0xa96fb4,0xb7,2);
  __unres(__unres() + 0xa96fc8,((uint32_t)__unres()),n3,((uint32_t)__unres()));
  iVar5 = ((uint32_t)__unres());
  __unres(&iStack_44,p1);
  __unres(&iStack_40,iVar6,&iStack_4c);
  __unres(&iStack_3c,p2);
  pcStack_30 = 0;
  // 未还原: apuStack_38[0] = (undefined4 *)new(4);
  iStack_2c = __unres();
// 编译降级: ((uint32_t)__unres())[0] = ((uintptr_t)this);
  iStack_2c = iStack_2c + 0xa9700a;
  pcStack_30 = (uintptr_t)(__unres() + 0xa97014);
  __unres(iVar5,&iStack_44,&iStack_40,n3,&iStack_3c,apuStack_38);
  if (pcStack_30 != 0) {
  // 未还原: (*pcStack_30)(apuStack_38,apuStack_38,3);
  }
  if ((iStack_3c + -0xc != iVar1) && (iVar5 = __unres(iStack_3c + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_3c + -0xc,apuStack_38);
  }
  iStack_48 = iStack_44;
  if ((iStack_40 + -0xc != iVar1) && (iVar5 = __unres(iStack_40 + -4,0xffffffff), iStack_48 = iStack_44, iVar5 < 1)) {
  __unres(iStack_40 + -0xc,apuStack_38);
  iStack_48 = iStack_44;
  }
  }
  else {
  __unres(&iStack_48,p2);
  __unres(((uintptr_t)this),0,&iStack_48,n3);
  }
  if ((iStack_48 + -0xc != iVar1) && (iVar5 = __unres(iStack_48 + -4,0xffffffff), iVar5 < 1) ) {
  __unres(iStack_48 + -0xc,apuStack_38);
  }
  LAB_00a9704c:
  if ((iVar6 + -0xc != iVar1) && (iVar5 = __unres(iVar6 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar6 + -0xc,apuStack_38);
  }
  if ((iStack_50 + -0xc != iVar1) && (iVar5 = __unres(iStack_50 + -4,0xffffffff), iVar5 < 1) ) {
  __unres(iStack_50 + -0xc,apuStack_38);
  }
  return;
}

// ---- reqDownloadUrlByClient @ 00a97800
void MpGameSurviveCdnResMgr::reqDownloadUrlByClient(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, int n2, int n3)
{
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t piVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  uintptr_t puVar9 = 0;
  int32_t iVar10 = 0;
  uint32_t uVar11 = 0;
  uintptr_t puVar12 = 0;
  int32_t extraout_r3 = 0;
  uintptr_t piVar13 = 0;
  uint32_t uVar14 = 0;
  int32_t iVar15 = 0;
  uintptr_t puStack_70 = 0;
  uint32_t uStack_54 = 0;
  uint8_t auStack_50[4];
  uint8_t auStack_4c[4];
  uintptr_t piStack_48 = 0;
  int32_t iStack_44 = 0;
  int32_t iStack_40 = 0;
  uintptr_t puStack_3c = 0;
  uintptr_t puStack_38 = 0;
  uintptr_t puStack_34 = 0;
  uint8_t uStack_30 = 0;
  int32_t iStack_2c = 0;
  uStack_54 = n3;
  __unres(__unres() + 0xa9781c,0xfd,2);
  iVar15 = __unres() + 0xa97832;
  __unres(__unres() + 0xa9782c,((uint32_t)__unres()),n2,uStack_54);
if (0) {
  __unres(&iStack_44,p1);
  iVar2 = __unres(iVar2,&iStack_44,0xffffffff);
  piVar6 = ((uint32_t)__unres());
  piVar13 = (uintptr_t)(iStack_44 + -0xc);
  if ((piVar13 != piVar6) && (iVar10 = __unres(iStack_44 + -4,0xffffffff), iVar10 < 1)) {
  __unres(piVar13,&piStack_48);
  }
  if (iVar2 != 0) goto LAB_00a97838;
// 编译降级: uVar11 = *((uint32_t)__unres());
  __unres(&piStack_48,p1);
  __unres(&iStack_44,__unres() + 0xa97918,auStack_50);
  __unres(uVar11,&uStack_54,1,2,&piStack_48,&iStack_44);
  piVar13 = (uintptr_t)(iStack_44 + -0xc);
  if (piVar13 == piVar6) goto LAB_00a97990;
  }
  else {
  LAB_00a97838:
  iVar2 = __unres(((uintptr_t)((uintptr_t)this) + 52),p1);
  iVar10 = ((uintptr_t)((uintptr_t)this) + 56);
  if (iVar10 == iVar2) {
  iVar2 = __unres() + 0xa979c0;
  __unres(&iStack_44,iVar2);
  __unres(&iStack_40,iVar2,&piStack_48);
  puStack_3c = 0;
  puStack_38 = 0;
  puStack_34 = 0;
  uStack_30 = 0;
  __unres(&iStack_40,__unres() + 0xa979ea,0);
  uStack_30 = 1;
  iStack_2c = n2;
  if (puStack_38 == puStack_34) {
  __unres(&puStack_3c,&uStack_54);
  }
  else {
  if (puStack_38 != 0) {
  // 未还原: *puStack_38 = uStack_54;
  }
  puStack_38 = puStack_38 + 1;
  }
  puStack_70 = (uintptr_t)iVar10;
  if (__nf<int32_t>(this, 0x3c) == 0) {
  LAB_00a97b9a:
// 编译降级: piStack_48 = p1;
  puVar4 = (uintptr_t) __unres(((uintptr_t)((uintptr_t)this) + 52),puStack_70,__unres() + 0xa97ba8,&piStack_48, auStack_50);
  }
  else {
  iVar8 = ((uint32_t)__unres());
  uVar5 = ((uint32_t)__unres());
  iVar2 = __nf<int32_t>(this, 0x3c);
  do {
  uVar14 = ((uint32_t)__unres());
  uVar7 = uVar14;
  if (uVar5 < uVar14) {
  uVar7 = uVar5;
  }
  iVar3 = __unres(((uint32_t)__unres()),iVar8,uVar7);
  if (iVar3 == 0) {
  iVar3 = uVar14 - uVar5;
  }
  if (iVar3 < 0) {
  iVar3 = ((uint32_t)__unres());
  }
  else {
  iVar3 = ((uint32_t)__unres());
  puStack_70 = (uintptr_t)iVar2;
  }
  iVar2 = iVar3;
  } while (iVar3 != 0);
  if ((uintptr_t)iVar10 == puStack_70) goto LAB_00a97b9a;
  uVar14 = ((uint32_t)__unres());
  uVar7 = uVar14;
  if (uVar5 < uVar14) {
  uVar7 = uVar5;
  }
  iVar2 = __unres(iVar8,((uint32_t)__unres()),uVar7);
  if (iVar2 == 0) {
  iVar2 = uVar5 - uVar14;
  }
  if (iVar2 < 0) goto LAB_00a97b9a;
  puVar4 = puStack_70;
  }
  __unres((uintptr_t)puVar4 + 0x14,&iStack_44);
  __unres((uintptr_t)puVar4 + 0x18,&iStack_40);
  puVar9 = puStack_38;
  puVar12 = puStack_3c;
if (0) {
  iVar10 = (uintptr_t)puStack_38 - (uintptr_t)puStack_3c;
  uVar5 = iVar10 >> 2;
  iVar2 = ((uint32_t)__unres());
  if ((uint)(((uint32_t)__unres()) - iVar2 >> 2) < uVar5) {
  if (uVar5 == 0) {
  puStack_70 = 0;
  puVar1 = puStack_70;
  }
  else {
  if (__unres() < uVar5) {
  __unres();
  iVar2 = __unres(extraout_r3 + -4,0xffffffff);
  if (iVar2 < 1) {
  __unres(p1,auStack_4c);
  }
  iVar2 = iStack_44 + -0xc;
  if (((uintptr_t)iVar2 != puVar4) && (iVar10 = __unres(iStack_44 + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar2,auStack_4c);
  }
  do {
  do {
  __unres();
  } while (iStack_44 + -0xc == ((uint32_t)__unres()));
  __unres(iStack_44 + -0xc,&piStack_48);
  } while ( true );
  }
  puStack_70 = (uintptr_t)__unres(iVar10);
  puVar1 = puStack_70;
  }
  for (; puVar12 != puVar9; puVar12 = puVar12 + 1) {
  if (puVar1 != 0) {
  // 未还原: *puVar1 = *puVar12;
  }
  puVar1 = puVar1 + 1;
  }
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  // 未还原: *(undefined4 **)((int)puVar4 + 0x1c) = puStack_70;
  iVar10 = (uintptr_t)puStack_70 + iVar10;
  // 未还原: *(int *)((int)puVar4 + 0x24) = iVar10;
  }
  else {
  puVar12 = ((uint32_t)__unres());
  iVar8 = (uintptr_t)puVar12 - iVar2;
  if ((uint)(iVar8 >> 2) < uVar5) {
  if (iVar8 >> 2 != 0) {
  __unres(iVar2,puStack_3c);
  iVar2 = ((uint32_t)__unres());
  iVar8 = ((uint32_t)__unres()) - iVar2;
  puVar12 = ((uint32_t)__unres());
  }
  puVar9 = (uintptr_t)((uintptr_t)puStack_3c + iVar8);
  if (puStack_38 == puVar9) {
  iVar10 = iVar2 + iVar10;
  }
  else {
  do {
  if (puVar12 != 0) {
  // 未还原: *puVar12 = *puVar9;
  }
  puVar9 = puVar9 + 1;
  puVar12 = puVar12 + 1;
  } while (puStack_38 != puVar9);
  iVar10 = ((uint32_t)__unres()) + iVar10;
  }
  }
  else if (uVar5 == 0) {
  iVar10 = iVar2 + iVar10;
  }
  else {
  __unres(iVar2,puStack_3c,iVar10);
  iVar10 = ((uint32_t)__unres()) + iVar10;
  }
  }
  // 未还原: *(int *)((int)puVar4 + 0x20) = iVar10;
  }
  // 未还原: *(undefined1 *)((int)puVar4 + 0x28) = uStack_30;
  // 未还原: *(int *)((int)puVar4 + 0x2c) = iStack_2c;
  if (puStack_3c != 0) {
  __unres();
  }
  iVar15 = ((uint32_t)__unres());
  if ((iStack_40 + -0xc != iVar15) && (iVar2 = __unres(iStack_40 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_40 + -0xc,&piStack_48);
  }
  iVar2 = iStack_44 + -0xc;
  if ((iVar2 != iVar15) && (iVar10 = __unres(iStack_44 + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar2,&piStack_48);
  }
  LAB_00a97892:
  __unres(&iStack_44,p1);
  __unres(((uintptr_t)this),n2,&iStack_44);
  if ((iStack_44 + -0xc != iVar15) && (iVar15 = __unres(iStack_44 + -4,0xffffffff), iVar15 < 1)) {
  __unres(iStack_44 + -0xc,&piStack_48);
  }
  return;
  }
  if (((uint32_t)__unres()) == 0) {
  puVar4 = ((uint32_t)__unres());
  if (puVar4 == ((uint32_t)__unres())) {
  __unres(iVar2 + 0x1c,&uStack_54);
  }
  else {
  iVar10 = 0;
  if (puVar4 != 0) {
  // 未还原: *puVar4 = uStack_54;
  iVar10 = ((uint32_t)__unres());
  }
  // 未还原: *(int *)(iVar2 + 0x20) = iVar10 + 4;
  }
  if (((uint32_t)__unres()) != '\0') {
  return;
  }
  // 未还原: *(undefined1 *)(iVar2 + 0x28) = 1;
  iVar15 = ((uint32_t)__unres());
  goto LAB_00a97892;
  }
// 编译降级: uVar11 = *((uint32_t)__unres());
  __unres(&piStack_48,p1);
  __unres(&iStack_44,iVar2 + 0x18);
  __unres(uVar11,&uStack_54,1,n2,&piStack_48,&iStack_44);
  piVar6 = ((uint32_t)__unres());
  piVar13 = (uintptr_t)(iStack_44 + -0xc);
  if (piVar13 == piVar6) goto LAB_00a97990;
  }
  iVar15 = __unres(iStack_44 + -4,0xffffffff);
  if (iVar15 < 1) {
  __unres(piVar13,auStack_4c);
  }
  LAB_00a97990:
  if (piStack_48 + -3 == piVar6) {
  return;
  }
  iVar15 = __unres(piStack_48 + -1,0xffffffff);
  if (iVar15 < 1) {
  __unres(piStack_48 + -3,&iStack_44);
  return;
  }
  return;
}

// ---- reqDownloadUrlToHost @ 00a956b0
void MpGameSurviveCdnResMgr::reqDownloadUrlToHost(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, int n2)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  uint8_t auStack_20[4];
  int32_t iStack_1c = 0;
  iVar2 = __unres() + 0xa956c0;
  piVar3 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) != 0) {
  __unres(__unres() + 0xa956d2,0x89,2);
  __unres(__unres() + 0xa956de,((uint32_t)__unres()),n2);
  iVar1 = ((uint32_t)__unres());
  __unres(&iStack_1c,p1);
  __unres(iVar1,n2,&iStack_1c);
  if ((iStack_1c + -0xc != ((uint32_t)__unres())) && (iVar2 = __unres(iStack_1c + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_1c + -0xc,auStack_20);
  }
  }
  return;
}

// ---- reqUploadRes @ 00a95758
void MpGameSurviveCdnResMgr::reqUploadRes(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2)
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t piVar7 = 0;
  uint32_t uStack_d8 = 0;
  uint8_t auStack_d0[4];
  uint8_t auStack_cc[4];
  uint8_t auStack_c8[4];
  int32_t iStack_c4 = 0;
  int32_t iStack_c0 = 0;
  int32_t iStack_bc = 0;
  uintptr_t apiStack_b8 = 0;
  uintptr_t pcStack_b0 = 0;
  int32_t iStack_ac = 0;
  uint8_t auStack_a8[32];
  iVar5 = __unres() + 0xa9576e;
  if (__nf<int32_t>(this, 0x54) < 1) {
  if (__nf<int32_t>(this, 0x54) != 0) {
  return;
  }
  if (__nf<int32_t>(this, 0x50) == 0) {
  return;
  }
  }
  __unres(((uintptr_t)auStack_a8),0,0x80);
  if (n1 == 2) {
  __unres(&iStack_c4,__unres() + 0xa95864,apiStack_b8);
  if (__nf<int32_t>(this, 0x58) == 1) {
  __unres(&iStack_c4,__unres() + 0xa95956,0x1a);
  }
  uVar6 = __nf<uint32_t>(this, 0x50);
  uVar3 = __nf<uint32_t>(this, 0x54);
  uVar4 = ((uint32_t)__unres());
  __unres(((uintptr_t)auStack_a8),__unres() + 0xa95884,iStack_c4,uVar4,uVar6,uVar3,uVar4);
// 编译降级: iVar1 = __unres(*((uint32_t)__unres()),auStack_a8);
  if (iVar1 == 0) {
  __unres(&iStack_c0,__unres() + 0xa958c4,apiStack_b8);
// 编译降级: iVar1 = *((uint32_t)__unres());
  if (iVar1 == 0) {
  piVar2 = ((uint32_t)__unres());
  }
  else {
  __unres(&iStack_bc,p2,&iStack_bc,((uint32_t)__unres()));
  __unres(apiStack_b8,iVar1,&iStack_bc);
  __unres(&iStack_c0,apiStack_b8);
  piVar7 = ((uint32_t)__unres()) + -3;
  piVar2 = ((uint32_t)__unres());
  if ((piVar7 != piVar2) && (iVar1 = __unres(((uint32_t)__unres()) + -1,0xffffffff), iVar1 < 1)) {
  __unres(piVar7,auStack_c8);
  }
  piVar7 = (uintptr_t)(iStack_bc + -0xc);
  if ((piVar7 != piVar2) && (iVar1 = __unres(iStack_bc + -4,0xffffffff), iVar1 < 1)) {
  __unres(piVar7,apiStack_b8);
  }
  }
  if (((uint32_t)__unres()) == 0) {
  __unres(__unres() + 0xa95940,0x142,2);
  __unres(__unres() + 0xa9594a,((uint32_t)__unres()));
  goto LAB_00a95824;
  }
  __unres(((uintptr_t)auStack_a8),__unres() + 0xa959bc,iStack_c0,((uint32_t)__unres()),uVar6,uVar3,uVar4);
  piVar7 = (uintptr_t)(iStack_c0 + -0xc);
  if ((piVar7 != piVar2) && (iVar1 = __unres(iStack_c0 + -4,0xffffffff), iVar1 < 1)) {
  __unres(piVar7,apiStack_b8);
  }
  }
  else {
  piVar2 = ((uint32_t)__unres());
  }
  piVar7 = (uintptr_t)(iStack_c4 + -0xc);
  if ((piVar7 != piVar2) && (iVar1 = __unres(iStack_c4 + -4,0xffffffff), iVar1 < 1)) {
  __unres(piVar7,apiStack_b8);
  }
  uStack_d8 = 5;
  }
  else {
  uStack_d8 = 0;
  piVar2 = ((uint32_t)__unres());
  }
  __unres(__unres() + 0xa957a8,0x14e,2);
  __unres(__unres() + 0xa957b4,((uint32_t)__unres()),auStack_a8);
// 编译降级: uVar6 = *((uint32_t)__unres());
  __unres(&iStack_c4,((uintptr_t)auStack_a8),auStack_d0);
  __unres(&iStack_c0,p2);
  __unres(&iStack_bc,__unres() + 0xa957d8,auStack_cc);
  pcStack_b0 = 0;
  // 未还原: apiStack_b8[0] = (int *)new(4);
  iStack_ac = __unres();
// 编译降级: ((uint32_t)__unres())[0] = ((uintptr_t)this);
  iStack_ac = iStack_ac + 0xa957f4;
  pcStack_b0 = (uintptr_t)(__unres() + 0xa957fc);
  __unres(uVar6,uStack_d8,&iStack_c4,&iStack_c0,&iStack_bc,apiStack_b8);
  if (pcStack_b0 != 0) {
  // 未还原: (*pcStack_b0)(apiStack_b8,apiStack_b8,3);
  }
  if (((uintptr_t)(iStack_bc + -0xc) != piVar2) && (iVar5 = __unres(iStack_bc + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_bc + -0xc),apiStack_b8);
  }
  LAB_00a95824:
  if (((uintptr_t)(iStack_c0 + -0xc) != piVar2) && (iVar5 = __unres(iStack_c0 + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_c0 + -0xc),apiStack_b8);
  }
  if (((uintptr_t)(iStack_c4 + -0xc) != piVar2) && (iVar5 = __unres(iStack_c4 + -4,0xffffffff), iVar5 < 1)) {
  __unres((uintptr_t)(iStack_c4 + -0xc),apiStack_b8);
  }
  return;
}

// ---- respDownloadRes @ 00a96b48
void MpGameSurviveCdnResMgr::respDownloadRes(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int n3)
{
  int32_t iVar1 = 0;
  uintptr_t puVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t piVar6 = 0;
  uintptr_t piVar7 = 0;
  uintptr_t piVar8 = 0;
  uintptr_t piVar9 = 0;
  bool bVar10;
  int32_t aiStack_4c[4];
  uint8_t auStack_44[4];
  int32_t iStack_40 = 0;
  int32_t iStack_3c = 0;
  uintptr_t piStack_38 = 0;
  uintptr_t piStack_34 = 0;
  uintptr_t piStack_30 = 0;
  uint32_t uStack_2c = 0;
  iVar4 = __unres() + 0xa96b64;
  aiStack_4c[0] = n3;
  __unres(iVar4,0xc3,2);
  iVar5 = __unres() + 0xa96b7e;
  __unres(__unres() + 0xa96b78,((uint32_t)__unres()),aiStack_4c[0],n1);
  if (n1 != 0) {
  iVar1 = __unres(((uintptr_t)this),p2);
  if (iVar1 != ((uintptr_t)((uintptr_t)this) + 4)) {
  __unres(iVar4,0xf3,2);
  __unres(__unres() + 0xa96c96,((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined1 *)(iVar1 + 0x14) = 0;
  }
  __unres(&piStack_34,p2);
  __unres(((uintptr_t)this),&piStack_34);
  if (piStack_34 + -3 == ((uint32_t)__unres())) {
  return;
  }
  iVar4 = __unres(piStack_34 + -1,0xffffffff);
  if (iVar4 < 1) {
  __unres(piStack_34 + -3,&piStack_38);
  return;
  }
  return;
  }
  __unres(&iStack_40,__unres() + 0xa96b96,&piStack_34);
  if (aiStack_4c[0] == 2) {
  __unres(&iStack_3c,__unres() + 0xa96ce4,p2);
  puVar2 = (uintptr_t)__unres(&iStack_3c,__unres() + 0xa96cf2,4);
  piStack_34 = (uintptr_t)((uint32_t)__unres());
  piVar8 = ((uint32_t)__unres());
  // 未还原: *puVar2 = piVar8 + 3;
  __unres(&iStack_40,&piStack_34);
  piVar6 = piStack_34 + -3;
  if ((piVar6 != piVar8) && (iVar4 = __unres(piStack_34 + -1,0xffffffff), iVar4 < 1)) {
  __unres(piVar6,&piStack_38);
  }
  if (((uintptr_t)(iStack_3c + -0xc) != piVar8) && (iVar4 = __unres(iStack_3c + -4,0xffffffff), iVar4 < 1)) {
  __unres((uintptr_t)(iStack_3c + -0xc),&piStack_34);
  }
  }
  else {
  piVar8 = ((uint32_t)__unres());
  }
// 编译降级: iVar4 = __unres(*((uint32_t)__unres()),iStack_40);
  if (iVar4 == 0) goto LAB_00a96bf0;
  iVar5 = __unres(((uintptr_t)((uintptr_t)this) + 24),aiStack_4c);
  iVar4 = ((uintptr_t)((uintptr_t)this) + 28);
  if (iVar4 != iVar5) {
  iVar4 = ((uint32_t)__unres());
  if (iVar4 == ((uint32_t)__unres())) {
  __unres(iVar5 + 0x14,p2);
  }
  else {
  iVar1 = 0;
  if (iVar4 != 0) {
  __unres(iVar4,p2);
  iVar1 = ((uint32_t)__unres());
  }
  // 未还原: *(int *)(iVar5 + 0x18) = iVar1 + 4;
  }
  goto LAB_00a96bf0;
  }
  piStack_34 = 0;
  piStack_30 = 0;
  uStack_2c = 0;
  __unres(&piStack_34,p2);
  if (__nf<int32_t>(this, 0x20) == 0) {
  LAB_00a96ddc:
  piStack_38 = ((uintptr_t)aiStack_4c);
  iVar3 = __unres(((uintptr_t)((uintptr_t)this) + 24),iVar4,__unres() + 0xa96dec,&piStack_38,auStack_44);
  }
  else {
  iVar5 = iVar4;
  iVar1 = __nf<int32_t>(this, 0x20);
  do {
  iVar3 = iVar1;
  if (((uint32_t)__unres()) < aiStack_4c[0]) {
  iVar1 = ((uint32_t)__unres());
  iVar3 = iVar5;
  }
  else {
  iVar1 = ((uint32_t)__unres());
  }
  iVar5 = iVar3;
  } while (iVar1 != 0);
  bVar10 = iVar4 == iVar3;
  iVar4 = iVar3;
  if ((bVar10) || (aiStack_4c[0] < ((uint32_t)__unres()))) goto LAB_00a96ddc;
  }
  __unres(iVar3 + 0x14,&piStack_34);
  piVar6 = piStack_30;
  if (piStack_34 != piStack_30) {
  piVar7 = piStack_34;
  do {
  piVar9 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar9 != piVar8) && (iVar4 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar4 < 1)) {
  __unres(piVar9,&piStack_38);
  }
  piVar7 = piVar7 + 1;
  } while (piVar6 != piVar7);
  piVar6 = piStack_34;
  }
  if (piVar6 != 0) {
  __unres(piVar6);
  }
  LAB_00a96bf0:
  iVar4 = __unres(((uintptr_t)this),p2);
  if (((uintptr_t)((uintptr_t)this) + 4) != iVar4) {
  __unres(__unres() + 0xa96c08,0xe7,2);
  __unres(__unres() + 0xa96c14,((uint32_t)__unres()));
  iVar4 = __unres(iVar4,((uintptr_t)((uintptr_t)this) + 4));
  piVar6 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar6 != piVar8) && (iVar5 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar5 < 1)) {
  __unres(piVar6,&piStack_34);
  }
  __unres(iVar4);
  __nf<int32_t>(this, 0x14) = __nf<int32_t>(this, 0x14) + -1;
  }
  __unres(&piStack_34,__unres() + 0xa96c40,&iStack_3c);
  __unres(((uintptr_t)this),&piStack_34);
  piVar6 = piStack_34 + -3;
  if ((piVar6 != piVar8) && (iVar4 = __unres(piStack_34 + -1,0xffffffff), iVar4 < 1)) {
  __unres(piVar6,&piStack_38);
  }
  if (((uintptr_t)(iStack_40 + -0xc) != piVar8) && (iVar4 = __unres(iStack_40 + -4,0xffffffff), iVar4 < 1)) {
  __unres((uintptr_t)(iStack_40 + -0xc),&piStack_34);
  }
  return;
}

// ---- respDownloadUrlByHost @ 00a971e4
void MpGameSurviveCdnResMgr::respDownloadUrlByHost(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, int n2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_2c[4];
  int32_t iStack_28 = 0;
  int32_t iStack_24 = 0;
  iVar2 = __unres() + 0xa971fe;
  __unres(iVar2,0x90,2);
  __unres(__unres() + 0xa97212,((uint32_t)__unres()),n2,((uint32_t)__unres()));
  iVar3 = __unres() + 0xa97222;
  if (((uint32_t)__unres()) == 0) {
  iVar1 = __unres(((uintptr_t)this),p1);
  if (iVar1 != ((uintptr_t)((uintptr_t)this) + 4)) {
  __unres(iVar2,0x9c,2);
  __unres(__unres() + 0xa97290,((uint32_t)__unres()),((uint32_t)__unres()));
  // 未还原: *(undefined1 *)(iVar1 + 0x14) = 0;
  }
  __unres(&iStack_24,p1);
  __unres(((uintptr_t)this),&iStack_24);
  if ((iStack_24 + -0xc != ((uint32_t)__unres())) && (iVar2 = __unres(iStack_24 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_24 + -0xc,&iStack_28);
  }
  __unres(__unres() + 0xa972be,0xa1,2);
  __unres(__unres() + 0xa972cc,((uint32_t)__unres()),n2);
  }
  else {
  __unres(&iStack_28,p3);
  __unres(&iStack_24,p1);
  __unres(((uintptr_t)this),&iStack_28,&iStack_24,n2);
  iVar2 = ((uint32_t)__unres());
  if ((iStack_24 + -0xc != iVar2) && (iVar3 = __unres(iStack_24 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_24 + -0xc,auStack_2c);
  }
  if ((iStack_28 + -0xc != iVar2) && (iVar2 = __unres(iStack_28 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_28 + -0xc,&iStack_24);
  }
  }
  return;
}

// ---- respUploadRes @ 00a962ac
void MpGameSurviveCdnResMgr::respUploadRes(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t piVar8 = 0;
  uint8_t auStack_38[4];
  uint8_t auStack_34[4];
  int32_t iStack_30 = 0;
  int32_t aiStack_2c[4];
  __unres(__unres() + 0xa962ca,0x15a,2);
  __unres(__unres() + 0xa962da,((uint32_t)__unres()),n1);
  iVar1 = __unres(((uintptr_t)((uintptr_t)this) + 52),p3);
  iVar7 = __unres() + 0xa962f0;
  if (iVar1 != ((uintptr_t)((uintptr_t)this) + 56)) {
  // 未还原: *(undefined1 *)(iVar1 + 0x28) = 0;
  if (n1 == 0) {
  piVar8 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) == 0) {
  return;
  }
  __unres(iVar1 + 0x18,p2);
  iVar2 = ((uint32_t)__unres());
  iVar3 = ((uint32_t)__unres());
  iVar4 = ((uint32_t)__unres());
  uVar6 = ((uint32_t)__unres());
  __unres(&iStack_30,iVar1 + 0x10);
  __unres(((uintptr_t)aiStack_2c),p2);
  __unres(iVar2,iVar3,iVar4 - iVar3 >> 2,uVar6,&iStack_30,aiStack_2c);
  }
  else {
// 编译降级: uVar6 = *((uint32_t)__unres());
  iVar2 = ((uint32_t)__unres());
  iVar3 = ((uint32_t)__unres());
  uVar5 = ((uint32_t)__unres());
  __unres(&iStack_30,iVar1 + 0x10);
  __unres(((uintptr_t)aiStack_2c),__unres() + 0xa9639e,auStack_38);
  __unres(uVar6,iVar2,iVar3 - iVar2 >> 2,uVar5,&iStack_30,aiStack_2c);
  }
  iVar1 = ((uint32_t)__unres());
  if ((aiStack_2c[0] + -0xc != iVar1) && (iVar7 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar7 < 1)) {
  __unres(aiStack_2c[0] + -0xc,auStack_34);
  }
  if ((iStack_30 + -0xc != iVar1) && (iVar1 = __unres(iStack_30 + -4,0xffffffff), iVar1 < 1)) {
  __unres(iStack_30 + -0xc,aiStack_2c);
  }
  }
  return;
}

// ---- tick @ 00a95eb8
void MpGameSurviveCdnResMgr::tick()
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  int16_t sVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t piVar7 = 0;
  uintptr_t piVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uint32_t auStack_2c[4];
  if (__nf<int32_t>(this, 0x2c) != 0) {
  sVar4 = __nf<int16_t>(this, 0x30) + 1;
  if (sVar4 < 0x14) {
  __nf<int16_t>(this, 0x30) = sVar4;
  }
  else {
  __nf<uint16_t>(this, 0x30) = 0;
  auStack_2c[0] = 2;
  iVar1 = __unres(((uintptr_t)((uintptr_t)this) + 24),auStack_2c);
  iVar5 = ((uintptr_t)((uintptr_t)this) + 28);
  if (iVar5 != iVar1) {
  piVar7 = ((uint32_t)__unres());
  iVar1 = ((uint32_t)__unres());
  if (iVar1 != 0) {
  piVar8 = ((uint32_t)__unres());
  iVar6 = ((uint32_t)__unres());
  if (iVar6 != 0) {
  piVar2 = (uintptr_t)__unres(iVar1,((uint32_t)__unres()));
  if (piVar2 != 0) {
  __unres();
  __unres();
  piVar2 = (uintptr_t)__unres();
  __unres();
  }
  __unres(((uint32_t)__unres()));
  __unres(((uint32_t)__unres()));
// 编译降级: __unres(*((uint32_t)__unres()),0xffffffff);
  }
  }
  }
  iVar1 = __nf<int32_t>(this, 0x20);
  while (iVar1 != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 24),((uint32_t)__unres()));
  iVar6 = ((uint32_t)__unres());
  piVar7 = ((uint32_t)__unres());
  piVar8 = ((uint32_t)__unres());
  if (piVar7 != piVar8) {
  iVar10 = ((uint32_t)__unres());
  do {
  while( true ) {
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 == iVar10) || (iVar3 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar3) ) break;
  piVar7 = piVar7 + 1;
  __unres(iVar9,auStack_2c);
  if (piVar8 == piVar7) goto LAB_00a95fc8;
  }
  piVar7 = piVar7 + 1;
  } while (piVar8 != piVar7);
  LAB_00a95fc8:
  piVar8 = ((uint32_t)__unres());
  }
  if (piVar8 != 0) {
  __unres(piVar8);
  }
  __unres(iVar1);
  iVar1 = iVar6;
  }
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x2c) = 0;
  __nf<int32_t>(this, 0x24) = iVar5;
  __nf<int32_t>(this, 0x28) = iVar5;
  }
  }
  return;
}

static_assert(sizeof(MpGameSurviveCdnResMgr_layout32) == 92, "sizeof mismatch for MpGameSurviveCdnResMgr");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0030_u16) == 48, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(MpGameSurviveCdnResMgr_layout32, f0058_u32) == 88, "offset mismatch");
