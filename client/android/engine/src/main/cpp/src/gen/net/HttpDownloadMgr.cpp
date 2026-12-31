/* class: HttpDownloadMgr */
#include "gen/net/HttpDownloadMgr.h"
#include "gen/game/Ogre.h"
#include "gen/net/netrt.h"
#include "gen/gnustl_abi.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/render/Ogre_Downloader.h"
#include <ctime>

// ---- HttpDownloadMgr @ 0084ea88
HttpDownloadMgr::HttpDownloadMgr()
{
  int32_t iVar1 = 0;
  __unres();
  __unres(((uintptr_t)((uintptr_t)this) + 76));
  __unres(((uintptr_t)((uintptr_t)this) + 152));
  __unres(((uintptr_t)((uintptr_t)this) + 228));
  __unres(((uintptr_t)((uintptr_t)this) + 304));
  __nf<uint32_t>(this, 0x138) = 0;
  __nf<uint32_t>(this, 0x13c) = 0;
  __nf<uint32_t>(this, 0x148) = 0;
  __nf<int32_t>(this, 0x140) = ((uintptr_t)((uintptr_t)this) + 312);
  __nf<int32_t>(this, 0x144) = ((uintptr_t)((uintptr_t)this) + 312);
  iVar1 = __unres();
  __nf<uint32_t>(this, 0x14c) = __unres();
  __unres(((uintptr_t)this),iVar1 + 0x84eaf0);
  __unres(((uintptr_t)((uintptr_t)this) + 76),__unres() + 0x84eafa);
  __unres(((uintptr_t)((uintptr_t)this) + 152),__unres() + 0x84eb04);
  __unres(((uintptr_t)((uintptr_t)this) + 228),__unres() + 0x84eb0e);
  return;
}

// ---- ~HttpDownloadMgr @ 0084e468
HttpDownloadMgr::~HttpDownloadMgr()
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t piVar6 = 0;
  int32_t iVar7 = 0;
  uint8_t auStack_1c[4];
  __unres();
  iVar3 = __nf<uint32_t>(this, 0x13c);
  while (iVar3 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)raw_at(this, 0x134), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 0xc));
  iVar5 = ((uint32_t)__unres());
  __unres(iVar3);
  iVar3 = iVar5;
  }
  piVar6 = (uintptr_t)(__unres() + 0x84e4a6);
  __unres(((uintptr_t)((uintptr_t)this) + 304));
  iVar5 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0xe4) = iVar5 + 8;
  iVar7 = ((uint32_t)__unres());
  iVar3 = __nf<uint32_t>(this, 0x12c) + -0xc;
  if ((iVar3 != iVar7) && (iVar2 = __unres(__nf<uint32_t>(this, 0x12c) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_1c);
  }
  iVar3 = __nf<uint32_t>(this, 0x104);
  puVar4 = (uintptr_t)__nf<uint32_t>(this, 0x118);
  iVar2 = __nf<uint32_t>(this, 0x128);
  if (iVar3 != 0) {
  if (puVar4 < (uintptr_t)(iVar2 + 4)) {
  do {
  uVar1 = ((uint32_t)__unres());
  puVar4 = puVar4 + 1;
  __unres(uVar1);
  } while (puVar4 < (uintptr_t)(iVar2 + 4));
  iVar3 = __nf<uint32_t>(this, 0x104);
  }
  __unres(iVar3);
  }
  __unres(((uintptr_t)((uintptr_t)this) + 256));
  __unres(((uintptr_t)((uintptr_t)this) + 228));
  __nf<uint32_t>(this, 0x98) = iVar5 + 8;
  iVar3 = __nf<uint32_t>(this, 0xe0) + -0xc;
  if ((iVar3 != iVar7) && (iVar2 = __unres(__nf<uint32_t>(this, 0xe0) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_1c);
  }
  iVar3 = __nf<uint32_t>(this, 0xb8);
  puVar4 = (uintptr_t)__nf<uint32_t>(this, 0xcc);
  iVar2 = __nf<uint32_t>(this, 0xdc);
  if (iVar3 != 0) {
  if (puVar4 < (uintptr_t)(iVar2 + 4)) {
  do {
  uVar1 = ((uint32_t)__unres());
  puVar4 = puVar4 + 1;
  __unres(uVar1);
  } while (puVar4 < (uintptr_t)(iVar2 + 4));
  iVar3 = __nf<uint32_t>(this, 0xb8);
  }
  __unres(iVar3);
  }
  __unres(((uintptr_t)((uintptr_t)this) + 180));
  __unres(((uintptr_t)((uintptr_t)this) + 152));
  __nf<uint32_t>(this, 0x4c) = iVar5 + 8;
  iVar3 = __nf<uint32_t>(this, 0x94) + -0xc;
  if ((iVar3 != iVar7) && (iVar2 = __unres(__nf<uint32_t>(this, 0x94) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_1c);
  }
  puVar4 = (uintptr_t)__nf<uint32_t>(this, 0x80);
  iVar3 = __nf<uint32_t>(this, 0x6c);
  iVar2 = __nf<uint32_t>(this, 0x90);
  if (iVar3 != 0) {
  if (puVar4 < (uintptr_t)(iVar2 + 4)) {
  do {
  uVar1 = ((uint32_t)__unres());
  puVar4 = puVar4 + 1;
  __unres(uVar1);
  } while (puVar4 < (uintptr_t)(iVar2 + 4));
  iVar3 = __nf<uint32_t>(this, 0x6c);
  }
  __unres(iVar3);
  }
  __unres(((uintptr_t)((uintptr_t)this) + 104));
  __unres(((uintptr_t)((uintptr_t)this) + 76));
  __nf<uint32_t>(this, 0x0) = (uint32_t)(iVar5 + 8);
  iVar3 = __nf<uint32_t>(this, 0x48) + -0xc;
  if ((iVar3 != iVar7) && (iVar5 = __unres(__nf<uint32_t>(this, 0x48) + -4,0xffffffff), iVar5 < 1)) {
  __unres(iVar3,auStack_1c);
  }
  iVar3 = __nf<uint32_t>(this, 0x20);
  puVar4 = (uintptr_t)__nf<uint32_t>(this, 0x34);
  iVar5 = __nf<uint32_t>(this, 0x44);
  if (iVar3 != 0) {
  if (puVar4 < (uintptr_t)(iVar5 + 4)) {
  do {
  uVar1 = ((uint32_t)__unres());
  puVar4 = puVar4 + 1;
  __unres(uVar1);
  } while (puVar4 < (uintptr_t)(iVar5 + 4));
  iVar3 = __nf<uint32_t>(this, 0x20);
  }
  __unres(iVar3);
  }
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  return;
}

// ---- clearOldTask @ 0084ed4c
void HttpDownloadMgr::clearOldTask()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t pcVar7 = 0;
  int32_t iVar8 = 0;
  uintptr_t puVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  uintptr_t piVar12 = 0;
  uint32_t uVar13 = 0;
  int32_t iStack_34 = 0;
  uintptr_t puStack_30 = 0;
  uintptr_t puStack_2c = 0;
  puStack_30 = 0;
  puStack_2c = 0;
  iStack_34 = 0;
  iVar2 = ::time(0);
  iVar11 = __nf<int32_t>(this, 0x140);
  iVar5 = ((uintptr_t)((uintptr_t)this) + 312);
  puVar3 = puStack_30;
  joined_r0x0084ed82:
  do {
  if (iVar11 == iVar5) break;
  iVar6 = ((uint32_t)__unres());
  if (((((uint32_t)__unres()) != '\0') && (0x1e < iVar2 - ((uint32_t)__unres()))) || ((((uint32_t)__unres()) != '\0' && (5 < iVar2 - ((uint32_t)__unres()))))) {
  if (puStack_2c == puVar3) {
  __unres(&iStack_34,iVar11 + 0x10);
  iVar11 = __unres(iVar11);
  puVar3 = puStack_30;
  goto joined_r0x0084ed82;
  }
  puVar9 = 0;
  if (puVar3 != 0) {
  // 未还原: *puVar3 = *(undefined4 *)(iVar11 + 0x10);
  puVar9 = puStack_30;
  }
  puVar3 = puVar9 + 1;
  puStack_30 = puVar3;
  }
  iVar11 = __unres(iVar11);
  } while ( true );
  if ((uintptr_t)puVar3 - iStack_34 >> 2 == 0) {
  LAB_0084ee9c:
  if (iStack_34 != 0) {
  __unres();
  }
  return;
  }
  uVar13 = 0;
  pcVar7 = (uintptr_t)(__unres() + 0x84ee14);
  LAB_0084ee24:
  puVar3 = (uintptr_t)__unres((uintptr_t)raw_at(this, 0x134),iStack_34 + uVar13 * 4);
  piVar12 = (uintptr_t)((uint32_t)__unres());
  if (piVar12 == 0) {
  LAB_0084ee4e:
  iVar11 = __nf<int32_t>(this, 0x13c);
  if (iVar11 != 0) goto LAB_0084ee5e;
  LAB_0084ef64:
  if (__nf<int32_t>(this, 0x140) != iVar5) goto LAB_0084ee8c;
  goto LAB_0084eec8;
  }
  if (((uint32_t)__unres()) == pcVar7) {
  __unres(piVar12);
  __unres(piVar12);
  goto LAB_0084ee4e;
  }
  __unres();
  iVar11 = __nf<int32_t>(this, 0x13c);
  if (iVar11 == 0) goto LAB_0084ef64;
  LAB_0084ee5e:
  iVar4 = ((uint32_t)__unres());
  iVar2 = iVar11;
  iVar6 = iVar5;
  do {
  while (iVar10 = iVar2, iVar4 <= ((uint32_t)__unres())) {
  if (((uint32_t)__unres()) <= iVar4) {
  iVar8 = ((uint32_t)__unres());
  iVar1 = ((uint32_t)__unres());
  iVar2 = iVar10;
  if (((uint32_t)__unres()) == 0) goto LAB_0084ef04;
  goto LAB_0084eef6;
  }
  iVar2 = ((uint32_t)__unres());
  iVar6 = iVar10;
  if (((uint32_t)__unres()) == 0) goto LAB_0084ee7c;
  }
  iVar2 = ((uint32_t)__unres());
  } while (((uint32_t)__unres()) != 0);
  LAB_0084ee7c:
  if ((iVar6 == __nf<int32_t>(this, 0x140)) && (iVar6 == iVar5)) goto LAB_0084eeb2;
  goto LAB_0084ee8c;
  while (iVar1 = ((uint32_t)__unres()), iVar10 = iVar2, ((uint32_t)__unres()) != 0) {
  LAB_0084eef6:
  iVar2 = iVar1;
  if (((uint32_t)__unres()) < iVar4) {
  piVar12 = (uintptr_t)(iVar2 + 0xc);
  iVar1 = ((uint32_t)__unres());
  iVar2 = iVar10;
  if (((uint32_t)__unres()) == 0) break;
  goto LAB_0084eef6;
  }
  }
  LAB_0084ef04:
  while (iVar10 = iVar6, iVar8 != 0) {
  while (iVar6 = iVar8, iVar4 < ((uint32_t)__unres())) {
  iVar8 = ((uint32_t)__unres());
  iVar10 = iVar6;
  if (((uint32_t)__unres()) == 0) goto LAB_0084ef16;
  }
  iVar8 = ((uint32_t)__unres());
  iVar6 = iVar10;
  }
  LAB_0084ef16:
  if ((iVar6 == iVar5) && (iVar2 == __nf<int32_t>(this, 0x140))) {
  LAB_0084eeb2:
  do {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)raw_at(this, 0x134), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar11, 0xc));
  iVar2 = ((uint32_t)__unres());
  __unres(iVar11);
  iVar11 = iVar2;
  } while (iVar2 != 0);
  LAB_0084eec8:
  __nf<int32_t>(this, 0x140) = iVar5;
  __nf<uint32_t>(this, 0x13c) = 0;
  __nf<int32_t>(this, 0x144) = iVar5;
  __nf<uint32_t>(this, 0x148) = 0;
  }
  else {
  while (iVar2 != iVar6) {
  iVar11 = __unres(iVar2);
  __unres(iVar2,iVar5);
  __unres();
  __nf<int32_t>(this, 0x148) = __nf<int32_t>(this, 0x148) + -1;
  iVar2 = iVar11;
  }
  }
  LAB_0084ee8c:
  uVar13 = uVar13 + 1;
  if ((uint)((uintptr_t)puStack_30 - iStack_34 >> 2) <= uVar13) goto LAB_0084ee9c;
  goto LAB_0084ee24;
}

// ---- downloadHttpFile @ 0084f2c4
int HttpDownloadMgr::downloadHttpFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3, void* p4, int n5)
{
  uintptr_t piVar1 = 0;
  bool bVar2;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  int32_t extraout_r1 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uint8_t auStack_38[4];
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t iStack_2c = 0;
  iVar5 = __unres() + 0x84f2e0;
  __unres(&iStack_34,__unres() + 0x84f2ec,&iStack_30);
  if (((uint32_t)__unres()) != 0) {
// 编译降级: __unres(*((uint32_t)__unres()),&iStack_34);
  }
  iVar9 = ((uintptr_t)((uintptr_t)this) + 304);
  if (iVar9 != 0) {
  __unres(iVar9);
  }
  __unres(((uintptr_t)this));
  iVar6 = __nf<int32_t>(this, 0x14c) + 1;
  __nf<int32_t>(this, 0x14c) = iVar6;
  uVar3 = __unres(400);
  __unres(uVar3,p1,&iStack_34,iVar6,p3,p4);
  iVar10 = ((uintptr_t)((uintptr_t)this) + 312);
  if (__nf<int32_t>(this, 0x13c) == 0) {
  iVar8 = iVar10;
  LAB_0084f37a:
  iVar4 = __unres(0x18);
  // 未还原: *(undefined4 *)(iVar4 + 0x14) = 0;
  // 未还原: *(int *)(iVar4 + 0x10) = iVar6;
  __unres(&iStack_30,(uintptr_t)raw_at(this, 0x134),iVar8,iVar4 + 0x10);
  if (iStack_2c == 0) {
  __unres(iVar4);
  iVar4 = iStack_30;
  }
  else {
  if ((iStack_30 == 0) && (iVar10 != iStack_2c)) {
  bVar2 = iVar6 < ((uint32_t)__unres());
  }
  else {
  bVar2 = true;
  }
  __unres(bVar2,iVar4,iStack_2c,iVar10);
  __nf<int32_t>(this, 0x148) = __nf<int32_t>(this, 0x148) + 1;
  }
  }
  else {
  iVar8 = __nf<int32_t>(this, 0x13c);
  iVar7 = iVar10;
  do {
  while (iVar4 = iVar8, ((uint32_t)__unres()) < iVar6) {
  piVar1 = (uintptr_t)(iVar4 + 0xc);
  iVar8 = ((uint32_t)__unres());
  iVar4 = iVar7;
  if (((uint32_t)__unres()) == 0) goto LAB_0084f36e;
  }
  iVar8 = ((uint32_t)__unres());
  iVar7 = iVar4;
  } while (((uint32_t)__unres()) != 0);
  LAB_0084f36e:
  iVar8 = iVar4;
  if ((iVar4 == iVar10) || (iVar6 < ((uint32_t)__unres()))) goto LAB_0084f37a;
  }
  // 未还原: *(undefined4 *)(iVar4 + 0x14) = uVar3;
  if (((uint32_t)__unres()) == 0) {
  if ((n5 == 4) || ((iVar6 + -(iVar6 >> 0x1f) & 1U) != -(iVar6 >> 0x1f))) {
  __unres(((uintptr_t)((uintptr_t)this) + 228),uVar3);
  goto LAB_0084f420;
  }
  }
  else {
  __unres(iVar6,3);
  if (extraout_r1 == 0) {
  __unres(((uintptr_t)this),uVar3);
  goto LAB_0084f420;
  }
  if (extraout_r1 == 1) {
  __unres(((uintptr_t)((uintptr_t)this) + 76),uVar3);
  goto LAB_0084f420;
  }
  }
  __unres(((uintptr_t)((uintptr_t)this) + 152),uVar3);
  LAB_0084f420:
  if (iVar9 != 0) {
  __unres(iVar9);
  }
  if ((iStack_34 + -0xc != ((uint32_t)__unres())) && (iVar5 = __unres(iStack_34 + -4,0xffffffff), iVar5 < 1)) {
  __unres(iStack_34 + -0xc,auStack_38);
  }
  return iVar6;
}

// ---- downloadHttpFileHttps @ 0084ef88
int HttpDownloadMgr::downloadHttpFileHttps(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3, void* p4, int n5, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p6, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p7, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p8)
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t extraout_r1 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_34[4];
  int32_t iStack_30 = 0;
  int32_t aiStack_2c[4];
  __unres(&iStack_30,__unres() + 0x84efac,aiStack_2c);
  iVar4 = __unres() + 0x84efc2;
  if (((uint32_t)__unres()) != 0) {
// 编译降级: __unres(*((uint32_t)__unres()),&iStack_30);
  }
  iVar3 = ((uintptr_t)((uintptr_t)this) + 304);
  aiStack_2c[0] = 0;
  if (iVar3 != 0) {
  __unres(iVar3);
  }
  __unres(((uintptr_t)this));
  aiStack_2c[0] = __nf<int32_t>(this, 0x14c) + 1;
  __nf<int32_t>(this, 0x14c) = aiStack_2c[0];
  iVar1 = __unres(400);
  __unres(iVar1,p1,&iStack_30,aiStack_2c[0],p3,p4);
  __unres(iVar1,1);
  if (((uint32_t)__unres()) != 0) {
  // 未还原: *(undefined1 *)(iVar1 + 8) = 1;
  __unres(iVar1 + 0x14,p6);
  }
  if (((uint32_t)__unres()) != 0) {
  __unres(iVar1 + 0xc,p7);
  }
  if (((uint32_t)__unres()) != 0) {
  __unres(iVar1 + 0x10,p8);
  }
  piVar2 = (uintptr_t)__unres((uintptr_t)raw_at(this, 0x134),aiStack_2c);
  // 未还原: *piVar2 = iVar1;
  if (((uint32_t)__unres()) == 0) {
  if ((n5 == 4) || ((aiStack_2c[0] + -(aiStack_2c[0] >> 0x1f) & 1U) != -(aiStack_2c[0] >> 0x1f))) {
  __unres(((uintptr_t)((uintptr_t)this) + 228),iVar1);
  goto LAB_0084f098;
  }
  }
  else {
  __unres(aiStack_2c[0],3);
  if (extraout_r1 == 0) {
  __unres(((uintptr_t)this),iVar1);
  goto LAB_0084f098;
  }
  if (extraout_r1 == 1) {
  __unres(((uintptr_t)((uintptr_t)this) + 76),iVar1);
  goto LAB_0084f098;
  }
  }
  __unres(((uintptr_t)((uintptr_t)this) + 152),iVar1);
  LAB_0084f098:
  if (iVar3 != 0) {
  __unres(iVar3);
  }
  iVar3 = aiStack_2c[0];
  if ((iStack_30 + -0xc != ((uint32_t)__unres())) && (iVar4 = __unres(iStack_30 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_30 + -0xc,auStack_34);
  }
  return iVar3;
}

// ---- getCostTime @ 0084e2e0
undefined8 HttpDownloadMgr::getCostTime(int n1)
{
  // 0x0084e2e0: ldr r1,=0; ldr r0,=0 —— 原库这里就是恒返回 64 位 0 的空实现.
  (void)n1;
  return 0;
}

// ---- getDownloadHttpProgress @ 0084e68c
undefined4 HttpDownloadMgr::getDownloadHttpProgress(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x130);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x134), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x138)) {
    Ogre::unlockIf(lock);
    return (undefined4)-2;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return (undefined4)-2;
  }
  undefined4 result = (undefined4)(__nf<undefined4>((void *)(uintptr_t)task, 0x180));
  Ogre::unlockIf(lock);
  return result;
}

// ---- getFileName @ 0084e7e8
int HttpDownloadMgr::getFileName(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x130);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x134), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x138)) {
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return 0;
  }
  int result = (int)(__nf<int>((void *)(uintptr_t)task, 0x168));
  Ogre::unlockIf(lock);
  return result;
}

// ---- getHttpContentSize @ 0084e77c
undefined4 HttpDownloadMgr::getHttpContentSize(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x130);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x134), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x138)) {
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return 0;
  }
  undefined4 result = (undefined4)(((Ogre::Downloader *)(uintptr_t)task)->GetDownloadSize());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getHttpContentStr @ 0084e6f4
undefined4 * HttpDownloadMgr::getHttpContentStr(int n1)
{
  uintptr_t x2 = 0;
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uStack_24 = 0;
  uint8_t auStack_20[4];
  uint32_t auStack_1c[4];
  iVar4 = n1 + 0x130;
  uStack_24 = x2;
  if (iVar4 != 0) {
  __unres(iVar4);
  }
  iVar1 = __unres(n1 + 0x134,&uStack_24);
  if (iVar1 == n1 + 0x138) {
  __unres(((uintptr_t)this),__unres() + 0x84e764,auStack_1c);
  }
  else {
  // 未还原: *(undefined1 *)(*(int *)(iVar1 + 0x14) + 0x185) = 1;
  uVar2 = __unres(((uint32_t)__unres()));
  uVar3 = __unres(((uint32_t)__unres()));
  __unres(((uintptr_t)auStack_1c),uVar2,uVar3,auStack_20);
  __nf<uint32_t>(this, 0x0) = (uint32_t)(auStack_1c[0]);
  }
  if (iVar4 != 0) {
  __unres(iVar4);
  }
  return (undefined4 *)0;
}

// ---- getNetSpeed @ 0084e2f0
undefined8 HttpDownloadMgr::getNetSpeed(int n1)
{
  // 0x0084e2f0: 与 getCostTime 同构, 两个字面量都是 0, 恒返回 64 位 0.
  (void)n1;
  return 0;
}

// ---- getRemoteIp @ 0084e300
int HttpDownloadMgr::getRemoteIp(int n1)
{
  // 0x0084e300: ldr r0,=<字面量池>; add r0,pc -> 返回 0x19aea10 处的 "no_ip"; 形参未用.
  // 原库返回 char const*, 但 src/gen/lua/wrap/LW_HttpDownloadMgr.cpp 按 int 收返回值 (不在本批范围),
  // 32 位镜像里指针与 int 同为 4 字节, 这里按声明类型强转, 机器行为一致.
  (void)n1;
  return (int)(intptr_t)"no_ip";
}

// ---- httpPost @ 0084f750
int HttpDownloadMgr::httpPost(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p3, void* p4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p5)
{
  uintptr_t piVar1 = 0;
  bool bVar2;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uint8_t auStack_38[4];
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t iStack_2c = 0;
  iVar9 = ((uintptr_t)((uintptr_t)this) + 304);
  if (iVar9 != 0) {
  __unres(iVar9);
  }
  __unres(((uintptr_t)this));
  iVar3 = __unres();
  iVar5 = __nf<int32_t>(this, 0x14c) + 1;
  __nf<int32_t>(this, 0x14c) = iVar5;
  __unres(&iStack_34,iVar3 + 0x84f796,auStack_38);
  iVar3 = __unres(400);
  __unres(iVar3,p1,&iStack_34,iVar5,p3,p4);
  if ((iStack_34 + -0xc != ((uint32_t)__unres())) && (iVar4 = __unres(iStack_34 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_34 + -0xc,&iStack_30);
  }
  // 未还原: *(undefined1 *)(iVar3 + 8) = 1;
  __unres(iVar3 + 0x14,p2);
  if (((uint32_t)__unres()) != 0) {
  __unres(iVar3 + 0xc,p5);
  }
  iVar8 = ((uintptr_t)((uintptr_t)this) + 312);
  iVar4 = __nf<int32_t>(this, 0x13c);
  iVar6 = iVar8;
  iVar7 = iVar8;
  if (__nf<int32_t>(this, 0x13c) != 0) {
  do {
  while (iVar7 = iVar4, ((uint32_t)__unres()) < iVar5) {
  piVar1 = (uintptr_t)(iVar7 + 0xc);
  iVar4 = ((uint32_t)__unres());
  iVar7 = iVar6;
  if (((uint32_t)__unres()) == 0) goto LAB_0084f818;
  }
  iVar4 = ((uint32_t)__unres());
  iVar6 = iVar7;
  } while (((uint32_t)__unres()) != 0);
  LAB_0084f818:
  if ((iVar8 != iVar7) && (((uint32_t)__unres()) <= iVar5)) goto LAB_0084f822;
  }
  iVar4 = __unres(0x18);
  // 未还原: *(undefined4 *)(iVar4 + 0x14) = 0;
  // 未还原: *(int *)(iVar4 + 0x10) = iVar5;
  __unres(&iStack_30,(uintptr_t)raw_at(this, 0x134),iVar7,iVar4 + 0x10);
  if (iStack_2c == 0) {
  __unres(iVar4);
  iVar7 = iStack_30;
  }
  else {
  if ((iStack_30 == 0) && (iVar8 != iStack_2c)) {
  bVar2 = iVar5 < ((uint32_t)__unres());
  }
  else {
  bVar2 = true;
  }
  __unres(bVar2,iVar4,iStack_2c,iVar8);
  __nf<int32_t>(this, 0x148) = __nf<int32_t>(this, 0x148) + 1;
  iVar7 = iVar4;
  }
  LAB_0084f822:
  // 未还原: *(int *)(iVar7 + 0x14) = iVar3;
  __unres(((uintptr_t)this),iVar3);
  if (iVar9 != 0) {
  __unres(iVar9);
  }
  return iVar5;
}

// ---- isMobileLitmited @ 0084e30c
undefined4 HttpDownloadMgr::isMobileLitmited()
{
  // 0x0084e30c: 0x12f / 0x136 两个平台号走同一分支, 两条路径都返回 0; 可观测效果只有再取一次平台号.
  // Ogre::GameApiId 在原头里声明成 void, 这里按实际返回 int 取用 (0x00ee0380).
  int id = ((int (*)())(void (*)())Ogre::GameApiId)();
  if (id == 0x12f || id == 0x136) {
    ((int (*)())(void (*)())Ogre::GameApiId)();
    return 0;
  }
  return 0;
}

// ---- release @ 0084e350
void HttpDownloadMgr::release()
{
  uintptr_t pcVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  iVar3 = ((uintptr_t)((uintptr_t)this) + 304);
  if (iVar3 == 0) {
  iVar2 = __nf<int32_t>(this, 0x140);
  if (iVar2 == ((uintptr_t)((uintptr_t)this) + 312)) goto LAB_0084e39a;
  LAB_0084e37a:
  do {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  iVar2 = __unres(iVar2);
  } while (iVar2 != ((uintptr_t)((uintptr_t)this) + 312));
  if (iVar3 == 0) goto LAB_0084e39a;
  }
  else {
  __unres(iVar3);
  iVar2 = __nf<int32_t>(this, 0x140);
  if (iVar2 != ((uintptr_t)((uintptr_t)this) + 312)) goto LAB_0084e37a;
  }
  __unres(iVar3);
  LAB_0084e39a:
  iVar2 = ((uintptr_t)((uintptr_t)this) + 312);
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)((uintptr_t)this) + 76));
  __unres(((uintptr_t)((uintptr_t)this) + 152));
  __unres(((uintptr_t)((uintptr_t)this) + 228));
  iVar3 = __nf<int32_t>(this, 0x140);
  if (iVar3 != iVar2) {
  pcVar1 = (uintptr_t)(__unres() + 0x84e3c8);
  LAB_0084e3e0:
  do {
  piVar4 = ((uint32_t)__unres());
  if (piVar4 != 0) {
  if (((uint32_t)__unres()) != pcVar1) {
  __unres();
  iVar3 = __unres(iVar3);
  if (iVar3 == iVar2) break;
  goto LAB_0084e3e0;
  }
  __unres(piVar4);
  __unres(piVar4);
  }
  iVar3 = __unres(iVar3);
  } while (iVar3 != iVar2);
  }
  iVar3 = __nf<int32_t>(this, 0x13c);
  while (iVar3 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)raw_at(this, 0x134), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 0xc));
  iVar5 = ((uint32_t)__unres());
  __unres(iVar3);
  iVar3 = iVar5;
  }
  __nf<int32_t>(this, 0x140) = iVar2;
  __nf<uint32_t>(this, 0x13c) = 0;
  __nf<int32_t>(this, 0x144) = iVar2;
  __nf<uint32_t>(this, 0x148) = 0;
  return;
}

// ---- report @ 0084f56c
void HttpDownloadMgr::report(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  uintptr_t piVar1 = 0;
  bool bVar2;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uint8_t auStack_40[4];
  uint8_t auStack_3c[4];
  int32_t iStack_38 = 0;
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t iStack_2c = 0;
  iVar8 = ((uintptr_t)((uintptr_t)this) + 304);
  iVar6 = __unres() + 0x84f58c;
  if (iVar8 != 0) {
  __unres(iVar8);
  }
  __unres(((uintptr_t)this));
  iVar3 = __unres();
  iVar5 = __nf<int32_t>(this, 0x14c) + 1;
  __nf<int32_t>(this, 0x14c) = iVar5;
  __unres(&iStack_38,iVar3 + 0x84f5b0,auStack_40);
  __unres(&iStack_34,__unres() + 0x84f5c0,auStack_3c);
  iVar3 = __unres(400);
  __unres(iVar3,p1,&iStack_38,iVar5,&iStack_34,0);
  iVar6 = ((uint32_t)__unres());
  if ((iStack_34 + -0xc != iVar6) && (iVar4 = __unres(iStack_34 + -4,0xffffffff), iVar4 < 1) ) {
  __unres(iStack_34 + -0xc,&iStack_30);
  }
  if ((iStack_38 + -0xc != iVar6) && (iVar6 = __unres(iStack_38 + -4,0xffffffff), iVar6 < 1) ) {
  __unres(iStack_38 + -0xc,&iStack_30);
  }
  // 未还原: *(undefined1 *)(iVar3 + 0x184) = 1;
  iVar9 = ((uintptr_t)((uintptr_t)this) + 312);
  iVar6 = __nf<int32_t>(this, 0x13c);
  iVar7 = iVar9;
  iVar4 = iVar9;
  if (__nf<int32_t>(this, 0x13c) != 0) {
  do {
  while (iVar4 = iVar6, ((uint32_t)__unres()) < iVar5) {
  piVar1 = (uintptr_t)(iVar4 + 0xc);
  iVar6 = ((uint32_t)__unres());
  iVar4 = iVar7;
  if (((uint32_t)__unres()) == 0) goto LAB_0084f634;
  }
  iVar6 = ((uint32_t)__unres());
  iVar7 = iVar4;
  } while (((uint32_t)__unres()) != 0);
  LAB_0084f634:
  if ((iVar9 != iVar4) && (((uint32_t)__unres()) <= iVar5)) goto LAB_0084f63e;
  }
  iVar6 = __unres(0x18);
  // 未还原: *(undefined4 *)(iVar6 + 0x14) = 0;
  // 未还原: *(int *)(iVar6 + 0x10) = iVar5;
  __unres(&iStack_30,(uintptr_t)raw_at(this, 0x134),iVar4,iVar6 + 0x10);
  if (iStack_2c == 0) {
  __unres(iVar6);
  iVar4 = iStack_30;
  }
  else {
  if ((iStack_30 == 0) && (iVar9 != iStack_2c)) {
  bVar2 = iVar5 < ((uint32_t)__unres());
  }
  else {
  bVar2 = true;
  }
  __unres(bVar2,iVar6,iStack_2c,iVar9);
  __nf<int32_t>(this, 0x148) = __nf<int32_t>(this, 0x148) + 1;
  iVar4 = iVar6;
  }
  LAB_0084f63e:
  // 未还原: *(int *)(iVar4 + 0x14) = iVar3;
  __unres(((uintptr_t)this),iVar3);
  if (iVar8 != 0) {
  __unres(iVar8);
  }
  return;
}

// ---- reportPost @ 0084f158
int HttpDownloadMgr::reportPost(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, bool b3)
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uint8_t auStack_40[4];
  uint8_t auStack_3c[4];
  uint8_t auStack_38[4];
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t aiStack_2c[4];
  iVar4 = __unres() + 0x84f16e;
  iVar5 = ((uintptr_t)((uintptr_t)this) + 304);
  iStack_34 = 0;
  if (iVar5 != 0) {
  __unres(iVar5);
  }
  __unres(((uintptr_t)this));
  iVar1 = __unres();
  iStack_34 = __nf<int32_t>(this, 0x14c) + 1;
  __nf<int32_t>(this, 0x14c) = iStack_34;
  __unres(&iStack_30,iVar1 + 0x84f1a4,auStack_40);
  __unres(((uintptr_t)aiStack_2c),__unres() + 0x84f1b4,auStack_3c);
  iVar1 = __unres(400);
  __unres(iVar1,p1,&iStack_30,iStack_34,((uintptr_t)aiStack_2c),0);
  iVar4 = ((uint32_t)__unres());
  if ((aiStack_2c[0] + -0xc != iVar4) && (iVar3 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
  __unres(aiStack_2c[0] + -0xc,auStack_38);
  }
  if ((iStack_30 + -0xc != iVar4) && (iVar4 = __unres(iStack_30 + -4,0xffffffff), iVar4 < 1) ) {
  __unres(iStack_30 + -0xc,aiStack_2c);
  }
  // 未还原: *(undefined1 *)(iVar1 + 0x184) = 1;
  // 未还原: *(undefined1 *)(iVar1 + 8) = 1;
  // 未还原: *(undefined1 *)(iVar1 + 9) = param_4;
  __unres(iVar1 + 0x14,p2);
  piVar2 = (uintptr_t)__unres((uintptr_t)raw_at(this, 0x134),&iStack_34);
  // 未还原: *piVar2 = iVar1;
  __unres(((uintptr_t)this),iVar1);
  if (iVar5 != 0) {
  __unres(iVar5);
  }
  return iStack_34;
}

// ---- rpc @ 0084f4e0
void HttpDownloadMgr::rpc(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, void* p3, int n4)
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uint8_t auStack_24[4];
  uint8_t auStack_20[4];
  int32_t iStack_1c = 0;
  __unres(&iStack_1c,__unres() + 0x84f4f8,auStack_24);
  uVar1 = __unres(((uintptr_t)this),p1,&iStack_1c,p2,p3,n4);
  if ((iStack_1c + -0xc != ((uint32_t)__unres())) && (iVar2 = __unres(iStack_1c + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_1c + -0xc,auStack_20);
  }
  return;
}

static_assert(sizeof(HttpDownloadMgr_layout32) == 336, "sizeof mismatch for HttpDownloadMgr");
static_assert(offsetof(HttpDownloadMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0013) == 19, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_001a) == 26, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0026) == 38, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_002d) == 45, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0038) == 56, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0039) == 57, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0040) == 64, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0050) == 80, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0084) == 132, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_009c) == 156, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_00bc) == 188, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_00d0) == 208, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0108) == 264, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_011c) == 284, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0130) == 304, "offset mismatch");
static_assert(offsetof(HttpDownloadMgr_layout32, _pad_0134) == 308, "offset mismatch");
