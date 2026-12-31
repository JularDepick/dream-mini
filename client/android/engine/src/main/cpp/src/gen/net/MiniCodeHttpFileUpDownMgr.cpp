/* class: MiniCodeHttpFileUpDownMgr */
#include "gen/net/HttpFileTask.h"
#include "gen/net/MiniCodeHttpFileUpDownMgr.h"
#include "gen/audio/audio_rt.h"
#include "gen/gnustl_abi.h"
#include "gen/net/netrt.h"
#include "gen/render/Ogre_OSEvent.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/net/MiniCodeHttpFileTask.h"
#include "gen/th_abi.h"

// ---- MiniCodeHttpFileUpDownMgr @ 0100f854
MiniCodeHttpFileUpDownMgr::MiniCodeHttpFileUpDownMgr()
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
  __unres(((uintptr_t)((uintptr_t)this) + 56),iVar10 + 0x100f976,0x13);
  __unres(((uintptr_t)this));
  return;
}

// ---- ~MiniCodeHttpFileUpDownMgr @ 0100f37c
MiniCodeHttpFileUpDownMgr::~MiniCodeHttpFileUpDownMgr()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_1c[8];
  __nf<uint32_t>(this, 0x0) = (uint32_t)(((uint32_t)__unres()) + 8);
  puVar3 = (uintptr_t)__nf<uint32_t>(this, 0x58);
  iVar4 = __nf<uint32_t>(this, 0x68);
  iVar1 = __nf<uint32_t>(this, 0x44);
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

// ---- _run @ 0100f26c
undefined4 MiniCodeHttpFileUpDownMgr::_run() {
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

// ---- clearOldTask @ 0100fd10
void MiniCodeHttpFileUpDownMgr::clearOldTask()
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
  __unres(__unres() + 0x100fd3c,0x27,2);
  __unres(__unres() + 0x100fd4a,__nf<uint32_t>(this, 0x34));
  puStack_34 = puVar8;
  puStack_30 = puVar8;
  puStack_2c = puVar8;
  iVar2 = __unres(0);
  iVar9 = __nf<int32_t>(this, 0x2c);
  iVar12 = ((uintptr_t)((uintptr_t)this) + 36);
  if (iVar9 != iVar12) {
  iVar4 = __unres() + 0x100fd6c;
  iVar5 = __unres() + 0x100fd72;
  iVar6 = __unres() + 0x100fd78;
  do {
  while( true ) {
  iVar11 = ((uint32_t)__unres());
  if (0 < ((uint32_t)__unres())) break;
  LAB_0100fd86:
iVar9 = gnustl_abi::rb_next(iVar9);
  if (iVar9 == iVar12) goto LAB_0100fde2;
  }
  iVar7 = iVar2 - ((uint32_t)__unres());
  if (iVar7 < 0x1f) {
  if ((((uint32_t)__unres()) != '\0') && (5 < iVar7)) {
  __unres(iVar4,0x35,2);
  __unres(iVar5,2 - (uint)(((uint32_t)__unres()) != '\0'));
  if (puStack_30 == puStack_2c) goto LAB_0100fee6;
  goto LAB_0100fdc8;
  }
  goto LAB_0100fd86;
  }
  __unres(iVar6,0x30,2);
  __unres(__unres() + 0x100fdba,2 - (uint)(((uint32_t)__unres()) != '\0'));
  if (puStack_30 == puStack_2c) {
  LAB_0100fee6:
  __unres(&puStack_34,iVar9 + 0x10);
  goto LAB_0100fd86;
  }
  LAB_0100fdc8:
  if (puStack_30 != 0) {
  // 未还原: *puStack_30 = *(undefined4 *)(iVar9 + 0x10);
  }
  puStack_30 = puStack_30 + 1;
iVar9 = gnustl_abi::rb_next(iVar9);
  } while (iVar9 != iVar12);
  }
  LAB_0100fde2:
  uVar13 = 0;
  if ((uintptr_t)puStack_30 - (uintptr_t)puStack_34 >> 2 != 0) {
  iVar2 = __unres() + 0x100fdf6;
  iVar9 = __unres() + 0x100fdfc;
  do {
  while( true ) {
  __unres(iVar2,0x3d,2);
  __unres(iVar9,((uint32_t)__unres()));
  piVar3 = (uintptr_t)__unres(((uintptr_t)((uintptr_t)this) + 32),puStack_34 + uVar13);
  iVar4 = ((uint32_t)__unres());
  if (iVar4 != 0) {
  __unres(iVar4);
  __unres(iVar4);
  }
  iVar4 = __nf<int32_t>(this, 0x28);
  if (iVar4 != 0) break;
  if (iVar12 == __nf<int32_t>(this, 0x2c)) goto LAB_0100ff08;
  LAB_0100fe6c:
  uVar13 = uVar13 + 1;
  if ((uint)((uintptr_t)puStack_30 - (uintptr_t)puStack_34 >> 2) <= uVar13) goto LAB_0100fe7e;
  }
  iVar11 = ((uint32_t)__unres());
  iVar6 = iVar4;
  iVar5 = iVar12;
  do {
  if (iVar11 <= ((uint32_t)__unres())) {
  if (iVar11 < ((uint32_t)__unres())) {
  iVar7 = ((uint32_t)__unres());
  iVar5 = iVar6;
  goto joined_r0x0100fe50;
  }
  piVar3 = (uintptr_t)(iVar6 + 0xc);
  iVar7 = ((uint32_t)__unres());
  while (iVar1 = ((uint32_t)__unres()), iVar10 = iVar6, iVar7 != 0) {
  while (iVar10 = iVar7, iVar11 <= ((uint32_t)__unres())) {
  iVar7 = ((uint32_t)__unres());
  iVar6 = iVar10;
  if (((uint32_t)__unres()) == 0) goto joined_r0x0100ff42;
  }
  iVar7 = ((uint32_t)__unres());
  }
  joined_r0x0100ff42:
  while (iVar6 = iVar1, iVar6 != 0) {
  if (iVar11 < ((uint32_t)__unres())) {
  iVar1 = ((uint32_t)__unres());
  iVar5 = iVar6;
  }
  else {
  iVar1 = ((uint32_t)__unres());
  }
  }
  if ((iVar5 == iVar12) && (iVar10 == __nf<int32_t>(this, 0x2c))) goto LAB_0100fef2;
  if (iVar10 != iVar5) {
  do {
  iVar4 = __unres(iVar10);
  __unres(iVar10,iVar12);
  __unres();
  __nf<int32_t>(this, 0x34) = __nf<int32_t>(this, 0x34) + -1;
  iVar10 = iVar4;
  } while (iVar4 != iVar5);
  goto LAB_0100ff16;
  }
  goto LAB_0100fe6c;
  }
  iVar7 = ((uint32_t)__unres());
  joined_r0x0100fe50:
  iVar6 = iVar7;
  } while (iVar6 != 0);
  if ((iVar5 != __nf<int32_t>(this, 0x2c)) || (iVar5 != iVar12)) goto LAB_0100fe6c;
  LAB_0100fef2:
  do {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)((uintptr_t)((uintptr_t)this) + 32), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar4, 0xc));
  iVar5 = ((uint32_t)__unres());
  __unres(iVar4);
  iVar4 = iVar5;
  } while (iVar5 != 0);
  LAB_0100ff08:
  __nf<int32_t>(this, 0x2c) = iVar12;
  __nf<int32_t>(this, 0x30) = iVar12;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x34) = 0;
  LAB_0100ff16:
  uVar13 = uVar13 + 1;
  } while (uVar13 < (uint)((uintptr_t)puStack_30 - (uintptr_t)puStack_34 >> 2));
  }
  LAB_0100fe7e:
  __unres(__unres() + 0x100fe86,0x46,2);
  __unres(__unres() + 0x100feb2,__nf<uint32_t>(this, 0x34), ((__nf<int32_t>(this, 0x68) - __nf<int32_t>(this, 0x58) >> 2) + -1) * 0x80 + (__nf<int32_t>(this, 0x5c) - __nf<int32_t>(this, 0x60) >> 2) + (__nf<int32_t>(this, 0x54) - __nf<int32_t>(this, 0x4c) >> 2));
  if (puStack_34 != 0) {
  __unres();
  }
  }
  return;
}

// ---- downloadFile @ 01010168
int MiniCodeHttpFileUpDownMgr::downloadFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_30[4];
  int32_t iStack_2c = 0;
  int32_t iStack_28 = 0;
  int32_t iStack_24 = 0;
  iVar2 = __unres() + 0x101017c;
  iVar3 = 0;
  if (__nf<int32_t>(this, 0x14) == 0) {
  __unres(__unres() + 0x101019c,0x77,2);
  __unres(__unres() + 0x10101aa,((uint32_t)__unres()),((uint32_t)__unres()));
  __unres(&iStack_2c,__unres() + 0x10101bc,&iStack_24);
  if (((uint32_t)__unres()) != 0) {
// 编译降级: __unres(*((uint32_t)__unres()),&iStack_2c);
  }
  __unres(__unres() + 0x10101d4,0x7f,2);
  __unres(__unres() + 0x10101e0,iStack_2c);
  iStack_28 = 0;
  iStack_24 = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  iStack_28 = __nf<int32_t>(this, 0x40) + 1;
  __nf<int32_t>(this, 0x40) = iStack_28;
  iVar3 = __unres(0x58);
  __unres(iVar3,1,p1,&iStack_2c,iStack_28);
  // 未还原: *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x3c);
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

// ---- downloadFileLocal @ 010102e0
int MiniCodeHttpFileUpDownMgr::downloadFileLocal(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2)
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
  iVar3 = __unres() + 0x1010306;
  __unres(iVar3,0x97,2);
  __unres(__unres() + 0x1010318,((uint32_t)__unres()),((uint32_t)__unres()));
  __unres(&iStack_24,p2);
  __unres(iVar3,0x9f,2);
  __unres(__unres() + 0x1010338,iStack_24);
  iStack_20 = 0;
  iStack_1c = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  iStack_20 = __nf<int32_t>(this, 0x40) + 1;
  __nf<int32_t>(this, 0x40) = iStack_20;
  iVar3 = __unres(0x58);
  __unres(iVar3,1,p1,&iStack_24,iStack_20);
  // 未还原: *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x3c);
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

// ---- getCostTime @ 0100f600
undefined8 MiniCodeHttpFileUpDownMgr::getCostTime(int n1) {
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
  undefined8 result = (undefined8)(((MiniCodeHttpFileTask *)(uintptr_t)task)->getCostTime());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getInstance @ 0100fa20
int MiniCodeHttpFileUpDownMgr::getInstance()
{
  // 0x0100fa20: 静态实例槽 s_instance 为 0 时 new 0x6c 字节并构造, 再回填.
  if (s_instance == 0) {
    MiniCodeHttpFileUpDownMgr *p = (MiniCodeHttpFileUpDownMgr *)::operator new(0x6c);
    ::new (p) MiniCodeHttpFileUpDownMgr();
    s_instance = (unsigned int)(uintptr_t)p;
  }
  return (int)s_instance;
}

// ---- getNetSpeed @ 0100f678
undefined8 MiniCodeHttpFileUpDownMgr::getNetSpeed(int n1) {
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
  undefined8 result = (undefined8)(((MiniCodeHttpFileTask *)(uintptr_t)task)->getNetSpeed());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getRemoteIp @ 0100f6f0
undefined4 MiniCodeHttpFileUpDownMgr::getRemoteIp(int n1) {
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
  undefined4 result = (undefined4)(((MiniCodeHttpFileTask *)(uintptr_t)task)->getRemoteIp());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getTaskProgress @ 0100f458
undefined4 MiniCodeHttpFileUpDownMgr::getTaskProgress(int n1) {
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

// ---- getTaskRespCode @ 0100f52c
undefined4 MiniCodeHttpFileUpDownMgr::getTaskRespCode(int n1) {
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
  undefined4 result = (undefined4)(((MiniCodeHttpFileTask *)(uintptr_t)task)->getHttpCode());
  Ogre::unlockIf(lock);
  return result;
}

// ---- getTaskRespData @ 0100f4b0
void MiniCodeHttpFileUpDownMgr::getTaskRespData(int n1, int& p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& p3) {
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

// ---- getTaskRespString @ 0100f594
void MiniCodeHttpFileUpDownMgr::getTaskRespString(int n1) {
  uint32_t key = (uint32_t)n1;
  Ogre::LockSection *lock = (Ogre::LockSection *)((uintptr_t)this + 0x1c);
  Ogre::lockIf(lock);
  uint32_t node = gnustl_abi::rb_find_int((uint32_t)((uintptr_t)this + 0x20), (uint32_t)(uintptr_t)&key);
  if (node == (uint32_t)((uintptr_t)this + 0x24)) {
    gnustl_abi::assign_cstr(*(uint32_t *)(uintptr_t)this, "");
    Ogre::unlockIf(lock);
    return;
  }
  uint32_t task = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (task == 0) {
    gnustl_abi::assign_cstr(*(uint32_t *)(uintptr_t)this, "");
    Ogre::unlockIf(lock);
    return;
  }
  uint32_t resp = (uint32_t)(uintptr_t)((HttpFileTask *)(uintptr_t)task)->getRespData();
  gnustl_abi::assign_share(*(uint32_t *)(uintptr_t)this, resp);
  Ogre::unlockIf(lock);
}

// ---- release @ 0100f308
void MiniCodeHttpFileUpDownMgr::release()
{
  __nf<uint32_t>(this, 0x14) = 1;
  ((Ogre::LockSection *)((char *)this + 0x1c))->Lock();
  for (uint32_t node = __nf<uint32_t>(this, 0x2c); node != (uintptr_t)((char *)this + 0x24); node = *(uint32_t *)(uintptr_t)(node + 8)) {
    if (*(int32_t *)(uintptr_t)(node + 0x14) != 0) {
      ((MiniCodeHttpFileTask *)(uintptr_t)*(uint32_t *)(uintptr_t)(node + 0x14))->release();
    }
  }
  ((Ogre::LockSection *)((char *)this + 0x1c))->Unlock();
  return;
}

// ---- setDownloadSpeed @ 0100f2e0
void MiniCodeHttpFileUpDownMgr::setDownloadSpeed(int n1)
{
  LogLocal("setDownloadSpeed=[%d]", n1);
  __nf<uint32_t>(this, 0x3c) = (uint32_t)n1;
  return;
}

// ---- start_next @ 0100f34c
void MiniCodeHttpFileUpDownMgr::start_next()
{
  // 0x0100f34c: 与 HttpFileUpDownMgr::start_next 同形 ([0x14] 为 0 才 trigger, 对象在 this+8).
  if (__nf<uint32_t>(this, 0x14) == 0) {
    reinterpret_cast<Ogre::OSEvent *>(reinterpret_cast<char *>(this) + 8)->trigger();
  }
  return;
}

// ---- stopTask @ 0100f754
undefined4 MiniCodeHttpFileUpDownMgr::stopTask(int n1) {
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
  undefined4 result = (undefined4)(((MiniCodeHttpFileTask *)(uintptr_t)task)->request_stop(), (undefined4)0);
  Ogre::unlockIf(lock);
  return result;
}

// ---- uploadFile @ 0100ffd0
int MiniCodeHttpFileUpDownMgr::uploadFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, char const* p3)
{
  uint32_t uVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_38[4];
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t aiStack_2c[4];
  iVar4 = __unres() + 0x100ffe6;
  iVar3 = 0;
  if (__nf<int32_t>(this, 0x14) == 0) {
  __unres(__unres() + 0x1010006,0x4f,2);
  __unres(__unres() + 0x101001a,((uint32_t)__unres()),((uint32_t)__unres()));
  __unres(&iStack_34,__unres() + 0x101002c,aiStack_2c);
  if (((uint32_t)__unres()) != 0) {
// 编译降级: __unres(*((uint32_t)__unres()),&iStack_34);
  }
  __unres(__unres() + 0x1010046,0x57,2);
  __unres(__unres() + 0x1010052,iStack_34);
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  iStack_30 = __nf<int32_t>(this, 0x40) + 1;
  __nf<int32_t>(this, 0x40) = iStack_30;
  iVar3 = __unres(0x58);
  __unres(iVar3,0,p1,&iStack_34,iStack_30);
  aiStack_2c[0] = iVar3;
  if (p3 != 0) {
  uVar1 = __unres(p3);
  __unres(iVar3 + 0x10,p3,uVar1);
  }
  piVar2 = (uintptr_t)__unres(((uintptr_t)((uintptr_t)this) + 32),&iStack_30);
  // 未还原: *piVar2 = aiStack_2c[0];
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x5c);
  if (piVar2 == (uintptr_t)(__nf<int32_t>(this, 0x64) + -4)) {
  __unres(((uintptr_t)((uintptr_t)this) + 68),aiStack_2c);
  }
  else {
  iVar3 = 0;
  if (piVar2 != 0) {
  // 未还原: *piVar2 = aiStack_2c[0];
  iVar3 = __nf<int32_t>(this, 0x5c);
  }
  __nf<int32_t>(this, 0x5c) = iVar3 + 4;
  }
  __unres(((uintptr_t)((uintptr_t)this) + 28));
  __unres(((uintptr_t)this));
  iVar3 = iStack_30;
  if ((iStack_34 + -0xc != ((uint32_t)__unres())) && (iVar4 = __unres(iStack_34 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_34 + -0xc,auStack_38);
  }
  }
  return iVar3;
}

unsigned int MiniCodeHttpFileUpDownMgr::s_instance = 0;

static_assert(sizeof(MiniCodeHttpFileUpDownMgr_layout32) == 108, "sizeof mismatch for MiniCodeHttpFileUpDownMgr");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(MiniCodeHttpFileUpDownMgr_layout32, f0068_u32) == 104, "offset mismatch");
