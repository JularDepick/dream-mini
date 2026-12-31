/* class: HttpFileUpDownMgr */
#include "gen/net/HttpFileUpDownMgr.h"
#include "gen/net/HttpFileTask.h"
#include "gen/net/netrt.h"
#include "gen/gnustl_abi.h"
#include "gen/audio/audio_rt.h"
#include "gen/render/Ogre_OSEvent.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/th_abi.h"

// ---- HttpFileUpDownMgr @ 0084d06c
HttpFileUpDownMgr::HttpFileUpDownMgr()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  uintptr_t puVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iStack_50 = 0;
  int32_t iStack_4c = 0;
  int32_t iStack_48 = 0;
  int32_t iStack_44 = 0;
  int32_t iStack_40 = 0;
  uintptr_t puStack_3c = 0;
  int32_t iStack_38 = 0;
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t iStack_2c = 0;
  __unres();
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  iVar10 = __unres();
  __nf<uint32_t>(this, 0x2c) = (int)(((uintptr_t)((uintptr_t)this) + 36));
  iVar10 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x30) = (int)(((uintptr_t)((uintptr_t)this) + 36));
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x34) = 0;
  __nf<uint32_t>(this, 0x38) = iVar10 + 0xc;
  iStack_4c = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  puStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_50 = 0;
  audio_rt::deque_init(*(audio_rt::Deque *)&iStack_50,4);
  __nf<uint32_t>(this, 0x44) = 0;
  __nf<uint32_t>(this, 0x48) = 0;
  __nf<uint32_t>(this, 0x4c) = 0;
  __nf<uint32_t>(this, 0x50) = 0;
  __nf<uint32_t>(this, 0x54) = 0;
  __nf<uint32_t>(this, 0x58) = 0;
  __nf<uint32_t>(this, 0x5c) = 0;
  __nf<uint32_t>(this, 0x60) = 0;
  __nf<uint32_t>(this, 0x64) = 0;
  __nf<uint32_t>(this, 0x68) = 0;
  audio_rt::deque_init(*(audio_rt::Deque *)((uintptr_t)thAt<0x44>(this)),4);
  if (iStack_50 != 0) {
  iVar1 = __nf<uint32_t>(this, 0x4c);
  puVar9 = (uintptr_t)__nf<uint32_t>(this, 0x58);
  iVar2 = __nf<uint32_t>(this, 0x50);
  iVar3 = __nf<uint32_t>(this, 0x54);
  __nf<uint32_t>(this, 0x4c) = iStack_48;
  __nf<uint32_t>(this, 0x50) = iStack_44;
  __nf<uint32_t>(this, 0x54) = iStack_40;
  __nf<uint32_t>(this, 0x58) = (uintptr_t)puStack_3c;
  iVar4 = __nf<uint32_t>(this, 0x5c);
  iVar5 = __nf<uint32_t>(this, 0x60);
  iVar6 = __nf<uint32_t>(this, 0x64);
  iVar7 = __nf<uint32_t>(this, 0x68);
  __nf<uint32_t>(this, 0x5c) = iStack_38;
  __nf<uint32_t>(this, 0x60) = iStack_34;
  __nf<uint32_t>(this, 0x64) = iStack_30;
  __nf<uint32_t>(this, 0x68) = iStack_2c;
  iVar10 = __nf<uint32_t>(this, 0x44);
  __nf<uint32_t>(this, 0x44) = iStack_50;
  iVar8 = __nf<uint32_t>(this, 0x48);
  __nf<uint32_t>(this, 0x48) = iStack_4c;
  iStack_50 = iVar10;
  iStack_4c = iVar8;
  iStack_48 = iVar1;
  iStack_44 = iVar2;
  iStack_40 = iVar3;
  puStack_3c = puVar9;
  iStack_38 = iVar4;
  iStack_34 = iVar5;
  iStack_30 = iVar6;
  iStack_2c = iVar7;
  if (iVar10 != 0) {
  for (; puVar9 < (uintptr_t)(iVar7 + 4); puVar9 = puVar9 + 1) {
  __unres(((uint32_t)__unres()));
  }
  __unres(iStack_50);
  }
  }
  __nf<uint32_t>(this, 0x40) = __unres();
  iVar10 = __unres();
  __nf<uint32_t>(this, 0x3c) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 56),iVar10 + 0x84d18e,0xb);
  __unres(((uintptr_t)this));
  return;
}

// ---- ~HttpFileUpDownMgr @ 0084cc74
HttpFileUpDownMgr::~HttpFileUpDownMgr()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_1c[8];
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  __unres();
  iVar1 = __nf<uint32_t>(this, 0x44);
  puVar3 = (uintptr_t)__nf<uint32_t>(this, 0x58);
  iVar4 = __nf<uint32_t>(this, 0x68);
  if (iVar1 != 0) {
  if (puVar3 < (uintptr_t)(iVar4 + 4)) {
  do {
  uVar2 = ((uint32_t)__unres());
  puVar3 = puVar3 + 1;
  __unres(uVar2);
  } while (puVar3 < (uintptr_t)(iVar4 + 4));
  iVar1 = __nf<uint32_t>(this, 0x44);
  }
  __unres(iVar1);
  }
  iVar1 = __nf<uint32_t>(this, 0x38) + -0xc;
  if ((iVar1 != ((uint32_t)__unres())) && (iVar4 = __unres(__nf<uint32_t>(this, 0x38) + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar1,auStack_1c);
  }
  iVar1 = __nf<uint32_t>(this, 0x28);
  while (iVar1 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)((uintptr_t)((uintptr_t)this) + 32), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar1, 0xc));
  iVar4 = ((uint32_t)__unres());
  __unres(iVar1);
  iVar1 = iVar4;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  return;
}

// ---- _run @ 0084ca38
undefined4 HttpFileUpDownMgr::_run() {
  if (__nf<uint32_t>(this, 0x14) == 0) {
    Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
    Ogre::lockIf(lock);
    uint32_t head = *(uint32_t *)((uintptr_t)this + 0x4c);
    uint32_t tail = *(uint32_t *)((uintptr_t)this + 0x5c);
    if (head == tail) {
      Ogre::unlockIf(lock);
      return 1;
    }
    uint32_t task = *(uint32_t *)head;
    uint32_t next = *(uint32_t *)((uintptr_t)this + 0x54);
    if (head + 4 == next) {
      Ogre::lockIf(lock);
      // consume the single queued task, refill ring buffer of 0x80 entries
      uint32_t base = *(uint32_t *)((uintptr_t)this + 0x50);
      ::operator delete((void *)base);
      uint32_t cursor = *(uint32_t *)((uintptr_t)this + 0x58);
      uint32_t nextBase = *(uint32_t *)(cursor + 4);
      *(uint32_t *)((uintptr_t)this + 0x50) = nextBase;
      *(uint32_t *)((uintptr_t)this + 0x5c) = nextBase;
      *(uint32_t *)((uintptr_t)this + 0x54) = nextBase + 0x200;
      *(uint32_t *)((uintptr_t)this + 0x4c) = nextBase;
      Ogre::unlockIf(lock);
    } else {
      *(uint32_t *)((uintptr_t)this + 0x4c) = head + 4;
    }
    Ogre::unlockIf(lock);
    if (task != 0 && *(uint8_t *)((uintptr_t)task + 8) == 0) {
      ((HttpFileTask *)(uintptr_t)task)->task_begin();
      return 2;
    }
    return 2;
  }
  return 0;
}

// ---- getClassName @ 0084ca2c
int HttpFileUpDownMgr::getClassName()
{
  // 0x0084ca2c: ldr r0,=<字面量池>; add r0,pc -> 返回 0x19a25f0 处的 "\"HttpFileUpDownMgr\"".
  // 原库返回 char const*, 但这条虚函数在 Ogre::OSThread (src/gen/render, 不在本批范围) 声明成
  // int 且 override 链固定, 32 位镜像里指针与 int 同为 4 字节, 这里按声明类型强转, 机器行为一致.
  return (int)(intptr_t)"HttpFileUpDownMgr";
}

// ---- clearOldTask @ 0084d33c
void HttpFileUpDownMgr::clearOldTask()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t puVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  int32_t iVar12 = 0;
  uint32_t uVar13 = 0;
  uintptr_t puStack_34 = 0;
  uintptr_t puStack_30 = 0;
  uintptr_t puStack_2c = 0;
  puVar8 = (uintptr_t)__nf<uint32_t>(this, 0x14);
  if (puVar8 == 0) {
  __unres(__unres() + 0x84d368,0x23,2);
  __unres(__unres() + 0x84d376,__nf<uint32_t>(this, 0x34));
  puStack_34 = puVar8;
  puStack_30 = puVar8;
  puStack_2c = puVar8;
  iVar2 = __unres(0);
  iVar9 = __nf<int32_t>(this, 0x2c);
  iVar12 = ((uintptr_t)((uintptr_t)this) + 36);
  if (iVar9 != iVar12) {
  iVar4 = __unres() + 0x84d398;
  iVar5 = __unres() + 0x84d39e;
  iVar6 = __unres() + 0x84d3a4;
  do {
  while( true ) {
  iVar11 = ((uint32_t)__unres());
  if (0 < ((uint32_t)__unres())) break;
  LAB_0084d3b2:
  iVar9 = __unres(iVar9);
  if (iVar9 == iVar12) goto LAB_0084d40e;
  }
  iVar7 = iVar2 - ((uint32_t)__unres());
  if (iVar7 < 0x1f) {
  if ((((uint32_t)__unres()) != '\0') && (5 < iVar7)) {
  __unres(iVar4,0x31,2);
  __unres(iVar5,2 - (uint)(((uint32_t)__unres()) != '\0'));
  if (puStack_30 == puStack_2c) goto LAB_0084d512;
  goto LAB_0084d3f4;
  }
  goto LAB_0084d3b2;
  }
  __unres(iVar6,0x2c,2);
  __unres(__unres() + 0x84d3e6,2 - (uint)(((uint32_t)__unres()) != '\0'));
  if (puStack_30 == puStack_2c) {
  LAB_0084d512:
  __unres(&puStack_34,iVar9 + 0x10);
  goto LAB_0084d3b2;
  }
  LAB_0084d3f4:
  if (puStack_30 != 0) {
  // 未还原: *puStack_30 = *(undefined4 *)(iVar9 + 0x10);
  }
  puStack_30 = puStack_30 + 1;
  iVar9 = __unres(iVar9);
  } while (iVar9 != iVar12);
  }
  LAB_0084d40e:
  uVar13 = 0;
  if ((uintptr_t)puStack_30 - (uintptr_t)puStack_34 >> 2 != 0) {
  iVar2 = __unres() + 0x84d422;
  iVar9 = __unres() + 0x84d428;
  do {
  while( true ) {
  __unres(iVar2,0x39,2);
  __unres(iVar9,((uint32_t)__unres()));
  piVar3 = (uintptr_t)__unres(((uintptr_t)((uintptr_t)this) + 32),puStack_34 + uVar13);
  iVar4 = ((uint32_t)__unres());
  if (iVar4 != 0) {
  __unres(iVar4);
  __unres(iVar4);
  }
  iVar4 = __nf<int32_t>(this, 0x28);
  if (iVar4 != 0) break;
  if (iVar12 == __nf<int32_t>(this, 0x2c)) goto LAB_0084d534;
  LAB_0084d498:
  uVar13 = uVar13 + 1;
  if ((uint)((uintptr_t)puStack_30 - (uintptr_t)puStack_34 >> 2) <= uVar13) goto LAB_0084d4aa;
  }
  iVar11 = ((uint32_t)__unres());
  iVar6 = iVar4;
  iVar5 = iVar12;
  do {
  if (iVar11 <= ((uint32_t)__unres())) {
  if (iVar11 < ((uint32_t)__unres())) {
  iVar7 = ((uint32_t)__unres());
  iVar5 = iVar6;
  goto joined_r0x0084d47c;
  }
  piVar3 = (uintptr_t)(iVar6 + 0xc);
  iVar7 = ((uint32_t)__unres());
  while (iVar1 = ((uint32_t)__unres()), iVar10 = iVar6, iVar7 != 0) {
  while (iVar10 = iVar7, iVar11 <= ((uint32_t)__unres())) {
  iVar7 = ((uint32_t)__unres());
  iVar6 = iVar10;
  if (((uint32_t)__unres()) == 0) goto joined_r0x0084d56e;
  }
  iVar7 = ((uint32_t)__unres());
  }
  joined_r0x0084d56e:
  while (iVar6 = iVar1, iVar6 != 0) {
  if (iVar11 < ((uint32_t)__unres())) {
  iVar1 = ((uint32_t)__unres());
  iVar5 = iVar6;
  }
  else {
  iVar1 = ((uint32_t)__unres());
  }
  }
  if ((iVar5 == iVar12) && (iVar10 == __nf<int32_t>(this, 0x2c))) goto LAB_0084d51e;
  if (iVar10 != iVar5) {
  do {
  iVar4 = __unres(iVar10);
  __unres(iVar10,iVar12);
  __unres();
  __nf<int32_t>(this, 0x34) = __nf<int32_t>(this, 0x34) + -1;
  iVar10 = iVar4;
  } while (iVar4 != iVar5);
  goto LAB_0084d542;
  }
  goto LAB_0084d498;
  }
  iVar7 = ((uint32_t)__unres());
  joined_r0x0084d47c:
  iVar6 = iVar7;
  } while (iVar6 != 0);
  if ((iVar5 != __nf<int32_t>(this, 0x2c)) || (iVar5 != iVar12)) goto LAB_0084d498;
  LAB_0084d51e:
  do {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)((uintptr_t)((uintptr_t)this) + 32), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar4, 0xc));
  iVar5 = ((uint32_t)__unres());
  __unres(iVar4);
  iVar4 = iVar5;
  } while (iVar5 != 0);
  LAB_0084d534:
  __nf<int32_t>(this, 0x2c) = iVar12;
  __nf<int32_t>(this, 0x30) = iVar12;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x34) = 0;
  LAB_0084d542:
  uVar13 = uVar13 + 1;
  } while (uVar13 < (uint)((uintptr_t)puStack_30 - (uintptr_t)puStack_34 >> 2));
  }
  LAB_0084d4aa:
  __unres(__unres() + 0x84d4b2,0x3f,2);
  __unres(__unres() + 0x84d4de,__nf<uint32_t>(this, 0x34), ((__nf<int32_t>(this, 0x68) - __nf<int32_t>(this, 0x58) >> 2) + -1) * 0x80 + (__nf<int32_t>(this, 0x5c) - __nf<int32_t>(this, 0x60) >> 2) + (__nf<int32_t>(this, 0x54) - __nf<int32_t>(this, 0x4c) >> 2));
  if (puStack_34 != 0) {
  __unres();
  }
  }
  return;
}

// ---- downloadFile @ 0084d770
int HttpFileUpDownMgr::downloadFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_30[4];
  int32_t iStack_2c = 0;
  int32_t iStack_28 = 0;
  int32_t iStack_24 = 0;
  iVar2 = __unres() + 0x84d784;
  iVar3 = 0;
  if (__nf<int32_t>(this, 0x14) == 0) {
  __unres(__unres() + 0x84d7a4,0x6c,2);
  __unres(__unres() + 0x84d7b2,((uint32_t)__unres()),((uint32_t)__unres()));
  __unres(&iStack_2c,__unres() + 0x84d7c4,&iStack_24);
  if (((uint32_t)__unres()) != 0) {
// 编译降级: __unres(*((uint32_t)__unres()),&iStack_2c);
  }
  __unres(__unres() + 0x84d7dc,0x74,2);
  __unres(__unres() + 0x84d7e8,iStack_2c);
  iStack_28 = 0;
  iStack_24 = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  iStack_28 = __nf<int32_t>(this, 0x40) + 1;
  __nf<int32_t>(this, 0x40) = iStack_28;
  iVar3 = __unres(0x58);
  __unres(iVar3,1,p1,&iStack_2c,iStack_28);
  // 未还原: *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_1 + 0x3c);
  iStack_24 = iVar3;
  piVar1 = (uintptr_t)__unres(((uintptr_t)((uintptr_t)this) + 32),&iStack_28);
  // 未还原: *piVar1 = iStack_24;
  piVar1 = (uintptr_t)__nf<uint32_t>(this, 0x5c);
  if (piVar1 == (uintptr_t)(__nf<int32_t>(this, 0x64) + -4)) {
  __unres(((uintptr_t)((uintptr_t)this) + 68),&iStack_24);
  }
  else {
  iVar3 = 0;
  if (piVar1 != 0) {
  // 未还原: *piVar1 = iStack_24;
  iVar3 = __nf<int32_t>(this, 0x5c);
  }
  __nf<int32_t>(this, 0x5c) = iVar3 + 4;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  iVar3 = iStack_28;
  if ((iStack_2c + -0xc != ((uint32_t)__unres())) && (iVar2 = __unres(iStack_2c + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_2c + -0xc,auStack_30);
  }
  }
  return iVar3;
}

// ---- downloadFileLocal @ 0084d8e8
int HttpFileUpDownMgr::downloadFileLocal(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_28[4];
  int32_t iStack_24 = 0;
  int32_t iStack_20 = 0;
  int32_t iStack_1c = 0;
  iVar3 = 0;
  if (__nf<int32_t>(this, 0x14) == 0) {
  iVar3 = __unres() + 0x84d90e;
  __unres(iVar3,0x8c,2);
  __unres(__unres() + 0x84d920,((uint32_t)__unres()),((uint32_t)__unres()));
  __unres(&iStack_24,p2);
  __unres(iVar3,0x94,2);
  __unres(__unres() + 0x84d940,iStack_24);
  iStack_20 = 0;
  iStack_1c = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  iStack_20 = __nf<int32_t>(this, 0x40) + 1;
  __nf<int32_t>(this, 0x40) = iStack_20;
  iVar3 = __unres(0x58);
  __unres(iVar3,1,p1,&iStack_24,iStack_20);
  // 未还原: *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_1 + 0x3c);
  iStack_1c = iVar3;
  piVar1 = (uintptr_t)__unres(((uintptr_t)((uintptr_t)this) + 32),&iStack_20);
  // 未还原: *piVar1 = iStack_1c;
  piVar1 = (uintptr_t)__nf<uint32_t>(this, 0x5c);
  if (piVar1 == (uintptr_t)(__nf<int32_t>(this, 0x64) + -4)) {
  __unres(((uintptr_t)((uintptr_t)this) + 68),&iStack_1c);
  }
  else {
  iVar3 = 0;
  if (piVar1 != 0) {
  // 未还原: *piVar1 = iStack_1c;
  iVar3 = __nf<int32_t>(this, 0x5c);
  }
  __nf<int32_t>(this, 0x5c) = iVar3 + 4;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  iVar3 = iStack_20;
  if ((iStack_24 + -0xc != ((uint32_t)__unres())) && (iVar2 = __unres(iStack_24 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_24 + -0xc,auStack_28);
  }
  }
  return iVar3;
}

// ---- getCostTime @ 0084cec8
undefined8 HttpFileUpDownMgr::getCostTime(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return 0;
  }
  undefined8 result = (undefined8)(((HttpFileTask *)(uintptr_t)task)->getCostTime());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getNetSpeed @ 0084cf40
undefined8 HttpFileUpDownMgr::getNetSpeed(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return 0;
  }
  undefined8 result = (undefined8)(((HttpFileTask *)(uintptr_t)task)->getNetSpeed());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getRemoteIp @ 0084cfb8
undefined4 HttpFileUpDownMgr::getRemoteIp(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return 0;
  }
  undefined4 result = (undefined4)(((HttpFileTask *)(uintptr_t)task)->getRemoteIp());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getTaskProgress @ 0084cd20
undefined4 HttpFileUpDownMgr::getTaskProgress(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return (undefined4)-2;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return (undefined4)-2;
  }
  undefined4 result = (undefined4)(__nf<undefined4>((void *)(uintptr_t)task, 0x20));
  Ogre::unlockIf(lock);
  return result;
}

// ---- getTaskRespCode @ 0084cdf4
undefined4 HttpFileUpDownMgr::getTaskRespCode(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return (undefined4)-2;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return (undefined4)-2;
  }
  undefined4 result = (undefined4)(((HttpFileTask *)(uintptr_t)task)->getHttpCode());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getTaskRespData @ 0084cd78
void HttpFileUpDownMgr::getTaskRespData(int n1, int& p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& p3) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    p2 = -2;
    return;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    p2 = -2;
    return;
  }
  uint32_t resp = (uint32_t)(uintptr_t)((HttpFileTask *)(uintptr_t)task)->getRespData();
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)&p3, resp);
  p2 = ((HttpFileTask *)(uintptr_t)task)->getHttpCode();
  Ogre::unlockIf(lock);
}

// ---- getTaskRespString @ 0084ce5c
undefined4 HttpFileUpDownMgr::getTaskRespString(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    gnustl_abi::assign_cstr(*(uint32_t *)(uintptr_t)this, "");
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    gnustl_abi::assign_cstr(*(uint32_t *)(uintptr_t)this, "");
    Ogre::unlockIf(lock);
    return 0;
  }
  uint32_t resp = (uint32_t)(uintptr_t)((HttpFileTask *)(uintptr_t)task)->getRespData();
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)this, resp);
  Ogre::unlockIf(lock);
  return 0;
}

// ---- release @ 0084cae4
void HttpFileUpDownMgr::release()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  uint8_t auStack_2c[8];
  iVar6 = ((uintptr_t)((uintptr_t)this) + 28);
  if (iVar6 == 0) {
  iVar5 = __nf<int32_t>(this, 0x2c);
  if (iVar5 == ((uintptr_t)((uintptr_t)this) + 36)) goto LAB_0084cb30;
  LAB_0084cb10:
  do {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  iVar5 = __unres(iVar5);
  } while (iVar5 != ((uintptr_t)((uintptr_t)this) + 36));
  if (iVar6 == 0) goto LAB_0084cb30;
  }
  else {
  __unres(iVar6);
  iVar5 = __nf<int32_t>(this, 0x2c);
  if (iVar5 != ((uintptr_t)((uintptr_t)this) + 36)) goto LAB_0084cb10;
  }
  __unres(iVar6);
  LAB_0084cb30:
  iVar5 = ((uintptr_t)((uintptr_t)this) + 36);
  __unres(((uintptr_t)this));
  iVar6 = __nf<int32_t>(this, 0x2c);
  if (iVar6 != iVar5) {
  iVar2 = __unres() + 0x84cb44;
  iVar3 = __unres() + 0x84cb4a;
  do {
  iVar7 = ((uint32_t)__unres());
  if (iVar7 != 0) {
  __unres(iVar2,0x33,2);
  __unres(iVar3);
  iVar4 = ((uint32_t)__unres());
  iVar8 = ((uint32_t)__unres()) + -0xc;
  if ((iVar8 != iVar4) && (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar8,auStack_2c);
  }
  iVar8 = ((uint32_t)__unres()) + -0xc;
  if ((iVar8 != iVar4) && (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar8,auStack_2c);
  }
  iVar8 = ((uint32_t)__unres()) + -0xc;
  if ((iVar8 != iVar4) && (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar8,auStack_2c);
  }
  iVar8 = ((uint32_t)__unres()) + -0xc;
  if ((iVar8 != iVar4) && (iVar4 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar8,auStack_2c);
  }
  __unres(iVar7);
  }
  iVar6 = __unres(iVar6);
  } while (iVar6 != iVar5);
  }
  iVar6 = __nf<int32_t>(this, 0x28);
  while (iVar6 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)((uintptr_t)((uintptr_t)this) + 32), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar6, 0xc));
  iVar2 = ((uint32_t)__unres());
  __unres(iVar6);
  iVar6 = iVar2;
  }
  __nf<int32_t>(this, 0x2c) = iVar5;
  __nf<int32_t>(this, 0x30) = iVar5;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x34) = 0;
  return;
}

// ---- setDownloadSpeed @ 0084caac
void HttpFileUpDownMgr::setDownloadSpeed(int n1)
{
  LogLocal("setDownloadSpeed=[%d]", n1);
  __nf<uint32_t>(this, 0x3c) = (uint32_t)n1;
  return;
}

// ---- start_next @ 0084cad4
void HttpFileUpDownMgr::start_next()
{
  // 0x0084cad4: [0x14] 为 0 才 blx Ogre::OSEvent::trigger(), 对象基址 = this+8.
  if (__nf<uint32_t>(this, 0x14) == 0) {
    reinterpret_cast<Ogre::OSEvent *>(reinterpret_cast<char *>(this) + 8)->trigger();
  }
  return;
}

// ---- stopTask @ 0084d01c
undefined4 HttpFileUpDownMgr::stopTask(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    Ogre::unlockIf(lock);
    return (undefined4)0xfffffffe;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    Ogre::unlockIf(lock);
    return (undefined4)0xfffffffe;
  }
  undefined4 result = (undefined4)(((HttpFileTask *)(uintptr_t)task)->request_stop(), (undefined4)0);
  Ogre::unlockIf(lock);
  return result;
}

// ---- uploadFile @ 0084d5fc
int HttpFileUpDownMgr::uploadFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2)
{
  uint32_t uVar1 = 0;
  uintptr_t puVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_30[4];
  int32_t iStack_2c = 0;
  int32_t iStack_28 = 0;
  uint32_t uStack_24 = 0;
  iVar4 = __unres() + 0x84d610;
  iVar3 = 0;
  if (__nf<int32_t>(this, 0x14) == 0) {
  __unres(__unres() + 0x84d62e,0x48,2);
  __unres(__unres() + 0x84d640,((uint32_t)__unres()),((uint32_t)__unres()));
  __unres(&iStack_2c,__unres() + 0x84d652,&uStack_24);
  if (((uint32_t)__unres()) != 0) {
// 编译降级: __unres(*((uint32_t)__unres()),&iStack_2c);
  }
  __unres(__unres() + 0x84d66a,0x50,2);
  __unres(__unres() + 0x84d676,iStack_2c);
  iStack_28 = 0;
  uStack_24 = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  iStack_28 = __nf<int32_t>(this, 0x40) + 1;
  __nf<int32_t>(this, 0x40) = iStack_28;
  uVar1 = __unres(0x58);
  __unres(uVar1,0,p1,&iStack_2c,iStack_28);
  uStack_24 = uVar1;
  puVar2 = (uintptr_t)__unres(((uintptr_t)((uintptr_t)this) + 32),&iStack_28);
  // 未还原: *puVar2 = uStack_24;
  puVar2 = (uintptr_t)__nf<uint32_t>(this, 0x5c);
  if (puVar2 == (uintptr_t)(__nf<int32_t>(this, 0x64) + -4)) {
  __unres(((uintptr_t)((uintptr_t)this) + 68),&uStack_24);
  }
  else {
  iVar3 = 0;
  if (puVar2 != 0) {
  // 未还原: *puVar2 = uStack_24;
  iVar3 = __nf<int32_t>(this, 0x5c);
  }
  __nf<int32_t>(this, 0x5c) = iVar3 + 4;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  iVar3 = iStack_28;
  if ((iStack_2c + -0xc != ((uint32_t)__unres())) && (iVar4 = __unres(iStack_2c + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_2c + -0xc,auStack_30);
  }
  }
  return iVar3;
}

static_assert(sizeof(HttpFileUpDownMgr_layout32) == 108, "sizeof mismatch for HttpFileUpDownMgr");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_000e) == 14, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(HttpFileUpDownMgr_layout32, _pad_0020) == 32, "offset mismatch");
