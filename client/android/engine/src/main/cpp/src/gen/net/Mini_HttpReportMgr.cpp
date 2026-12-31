/* class: Mini::HttpReportMgr */
#include "gen/net/Mini_HttpReportMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/net/netrt.h"
#include "gen/render/Ogre_OSThread.h"
#include "gen/net/netrt_string_cow.h"
#include <cstdlib>
#include <cstring>

static intptr_t iRam00f928d8 = 0;
static intptr_t iRam00f969e0 = 0;
static intptr_t uRam00f97138 = 0;
static intptr_t uRam00f9713c = 0;

// 原型在 src/gen/game/Ogre.h (0x00ee0908), 该头不在本批范围.
namespace Ogre { undefined4 GetTimeStamp(); }

// 0x00ee00e4 是 Ogre 命名空间下的自由函数, 原型在 src/gen/game/Ogre.h.
namespace Ogre { undefined4 GetNetworkState(); }

// ---- HttpReportMgr @ 00f945e8
Mini::HttpReportMgr::HttpReportMgr()
{
  int32_t iVar1 = 0;
  // 原库 0x00f945fe: Ogre::Singleton<HttpReportMgr>::ms_Singleton = this (槽 0x020c1f98).
  Ogre::Singleton<Mini::HttpReportMgr>::ms_Singleton = this;
  __unres();
  __unres((uintptr_t)raw_at(this, 0x30));
  __unres(((uintptr_t)((uintptr_t)this) + 52));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 108),1);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 168),1);
  __nf<uint32_t>(this, 0xe4) = 0;
  __nf<uint32_t>(this, 0xe8) = 0;
  __nf<uint32_t>(this, 0xec) = 0;
  __nf<uint32_t>(this, 0xf0) = 0;
  __nf<uint32_t>(this, 0xf4) = 0;
  __nf<uint32_t>(this, 0xf8) = 0;
  __nf<uint32_t>(this, 0xfc) = 0;
  __nf<uint32_t>(this, 0x100) = 0;
  __nf<uint32_t>(this, 0x104) = 0;
  __nf<uint32_t>(this, 0x108) = 0;
  __nf<uint32_t>(this, 0x10c) = 0;
  __nf<uint32_t>(this, 0x110) = 0;
  __nf<uint32_t>(this, 0x114) = 0;
  iVar1 = __unres();
  __nf<uint32_t>(this, 0x118) = 0;
  __nf<uint32_t>(this, 0x11c) = 0;
  iVar1 = ((uint32_t)__unres()) + 0xc;
  __nf<int32_t>(this, 0x120) = iVar1;
  __nf<uint32_t>(this, 0x12c) = 0;
  __nf<uint32_t>(this, 0x130) = 0;
  __nf<uint32_t>(this, 0x134) = 0;
  __nf<int32_t>(this, 0x138) = iVar1;
  __nf<int32_t>(this, 0x144) = iVar1;
  __nf<int32_t>(this, 0x148) = iVar1;
  __nf<int32_t>(this, 0x14c) = iVar1;
  __nf<int32_t>(this, 0x150) = iVar1;
  __nf<int32_t>(this, 0x154) = iVar1;
  __nf<int32_t>(this, 0x158) = iVar1;
  __nf<int32_t>(this, 0x15c) = iVar1;
  __nf<int32_t>(this, 0x164) = iVar1;
  __nf<int32_t>(this, 0x168) = iVar1;
  __nf<int32_t>(this, 0x16c) = iVar1;
  __nf<int32_t>(this, 0x170) = iVar1;
  __nf<int32_t>(this, 0x174) = iVar1;
  __nf<int32_t>(this, 0x178) = iVar1;
  __nf<uint32_t>(this, 0x17c) = 0;
  __nf<int32_t>(this, 0x180) = iVar1;
  __nf<int32_t>(this, 0x184) = iVar1;
  __nf<int32_t>(this, 0x188) = iVar1;
  __nf<int32_t>(this, 0x18c) = iVar1;
  __nf<int32_t>(this, 0x190) = iVar1;
  __nf<uint32_t>(this, 0x194) = 0;
  __nf<uint32_t>(this, 0x198) = 0;
  __nf<uint32_t>(this, 0x19c) = 0;
  __nf<int32_t>(this, 0x1a0) = iVar1;
  __nf<uint32_t>(this, 0x1a4) = 0;
  __nf<int32_t>(this, 0x1a8) = iVar1;
  __nf<int32_t>(this, 0x1ac) = iVar1;
  __nf<int32_t>(this, 0x1b0) = iVar1;
  __nf<int32_t>(this, 0x1b4) = iVar1;
  __nf<int32_t>(this, 0x1b8) = iVar1;
  __nf<int32_t>(this, 0x1bc) = iVar1;
  __unres(((uintptr_t)this));
  return;
}

// ---- HttpReportMgr @ 00f948c8
Mini::HttpReportMgr::HttpReportMgr(Ogre::ScriptVM* p1)
{
  int32_t iVar1 = 0;
  // 原库 0x00f948e0: Ogre::Singleton<HttpReportMgr>::ms_Singleton = this (槽 0x020c1f98).
  Ogre::Singleton<Mini::HttpReportMgr>::ms_Singleton = this;
  __unres();
  __unres((uintptr_t)raw_at(this, 0x30));
  __unres(((uintptr_t)((uintptr_t)this) + 52));
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 108),1);
// 编译降级: __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 168),1);
  __nf<uint32_t>(this, 0xe4) = 0;
  __nf<uint32_t>(this, 0xe8) = 0;
  __nf<uint32_t>(this, 0xec) = 0;
  __nf<uint32_t>(this, 0xf0) = 0;
  __nf<uint32_t>(this, 0xf4) = 0;
  __nf<uint32_t>(this, 0xf8) = 0;
  __nf<uint32_t>(this, 0xfc) = 0;
  __nf<uint32_t>(this, 0x100) = 0;
  __nf<uint32_t>(this, 0x104) = 0;
  __nf<uint32_t>(this, 0x108) = 0;
  __nf<uint32_t>(this, 0x10c) = 0;
  __nf<uint32_t>(this, 0x110) = 0;
  __nf<uint32_t>(this, 0x114) = 0;
  iVar1 = __unres();
  __nf<uint32_t>(this, 0x118) = 0;
  __nf<uint32_t>(this, 0x11c) = 0;
  iVar1 = ((uint32_t)__unres()) + 0xc;
  __nf<int32_t>(this, 0x120) = iVar1;
  __nf<uint32_t>(this, 0x12c) = 0;
  __nf<uint32_t>(this, 0x130) = 0;
  __nf<uint32_t>(this, 0x134) = 0;
  __nf<int32_t>(this, 0x138) = iVar1;
  __nf<int32_t>(this, 0x144) = iVar1;
  __nf<int32_t>(this, 0x148) = iVar1;
  __nf<int32_t>(this, 0x14c) = iVar1;
  __nf<int32_t>(this, 0x150) = iVar1;
  __nf<int32_t>(this, 0x154) = iVar1;
  __nf<int32_t>(this, 0x158) = iVar1;
  __nf<int32_t>(this, 0x15c) = iVar1;
  __nf<int32_t>(this, 0x164) = iVar1;
  __nf<int32_t>(this, 0x168) = iVar1;
  __nf<int32_t>(this, 0x16c) = iVar1;
  __nf<int32_t>(this, 0x170) = iVar1;
  __nf<int32_t>(this, 0x174) = iVar1;
  __nf<int32_t>(this, 0x178) = iVar1;
  __nf<uint32_t>(this, 0x17c) = 0;
  __nf<int32_t>(this, 0x180) = iVar1;
  __nf<int32_t>(this, 0x184) = iVar1;
  __nf<int32_t>(this, 0x188) = iVar1;
  __nf<int32_t>(this, 0x18c) = iVar1;
  __nf<int32_t>(this, 0x190) = iVar1;
  __nf<uint32_t>(this, 0x194) = 0;
  __nf<uint32_t>(this, 0x198) = 0;
  __nf<uint32_t>(this, 0x19c) = 0;
  __nf<int32_t>(this, 0x1a0) = iVar1;
  __nf<uint32_t>(this, 0x1a4) = 0;
  __nf<int32_t>(this, 0x1a8) = iVar1;
  __nf<int32_t>(this, 0x1ac) = iVar1;
  __nf<int32_t>(this, 0x1b0) = iVar1;
  __nf<int32_t>(this, 0x1b4) = iVar1;
  __nf<int32_t>(this, 0x1b8) = iVar1;
  __nf<int32_t>(this, 0x1bc) = iVar1;
  __unres(p1);
  __unres();
  __unres(p1,__unres() + 0xf94a5e,__unres() + 0xf94a60,((uintptr_t)this));
  __unres(((uintptr_t)this));
  return;
}

// ---- ~HttpReportMgr @ 00f923ac
Mini::HttpReportMgr::~HttpReportMgr()
{
  int32_t iVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t piVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t pcVar7 = 0;
  uint8_t auStack_24[8];
  iVar3 = ((uint32_t)__unres());
  iVar4 = __nf<uint32_t>(this, 0x1bc) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x1bc) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  iVar4 = __nf<uint32_t>(this, 0x1b8) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x1b8) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  iVar4 = __nf<uint32_t>(this, 0x1b4) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x1b4) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  iVar4 = __nf<uint32_t>(this, 0x1b0) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x1b0) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  iVar4 = __nf<uint32_t>(this, 0x1ac) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x1ac) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  iVar4 = __nf<uint32_t>(this, 0x1a8) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x1a8) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  iVar4 = __nf<uint32_t>(this, 0x1a0) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x1a0) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  iVar4 = __nf<uint32_t>(this, 0x190) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x190) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  iVar4 = __nf<uint32_t>(this, 0x18c) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x18c) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  iVar4 = __nf<uint32_t>(this, 0x188) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x188) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  iVar4 = __nf<uint32_t>(this, 0x184) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x184) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  iVar4 = __nf<uint32_t>(this, 0x180) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x180) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  __unres(((uintptr_t)((uintptr_t)this) + 352));
  __unres(((uintptr_t)((uintptr_t)this) + 324));
  iVar4 = __nf<uint32_t>(this, 0x138) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x138) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x12c);
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x130);
  if (piVar5 != piVar2) {
  do {
  while( true ) {
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 == iVar3) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  piVar5 = piVar5 + 1;
  __unres(iVar4,auStack_24);
  if (piVar2 == piVar5) goto LAB_00f924e8;
  }
  piVar5 = piVar5 + 1;
  } while (piVar2 != piVar5);
  LAB_00f924e8:
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x12c);
  }
  if (piVar2 != 0) {
  __unres(piVar2);
  }
  iVar4 = __nf<uint32_t>(this, 0x120) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(__nf<uint32_t>(this, 0x120) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x114);
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x118);
  if (piVar5 != piVar2) {
  do {
  while( true ) {
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 == iVar3) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  piVar5 = piVar5 + 1;
  __unres(iVar4,auStack_24);
  if (piVar2 == piVar5) goto LAB_00f92552;
  }
  piVar5 = piVar5 + 1;
  } while (piVar2 != piVar5);
  LAB_00f92552:
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x114);
  }
  if (piVar2 != 0) {
  __unres(piVar2);
  }
  iVar1 = __nf<uint32_t>(this, 0x10c);
  iVar4 = __nf<uint32_t>(this, 0x108);
  if (__nf<uint32_t>(this, 0x108) != iVar1) {
  do {
  __unres(iVar4 + 0x1c);
  iVar6 = iVar4 + 0x60;
  __unres(iVar4);
  iVar4 = iVar6;
  } while (iVar1 != iVar6);
  iVar1 = __nf<uint32_t>(this, 0x108);
  }
  if (iVar1 != 0) {
  __unres(iVar1);
  }
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0xfc);
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x100);
  if (piVar2 != piVar5) {
  do {
  while( true ) {
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 == iVar3) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) {
  iVar4 = ((uint32_t)__unres());
  }
  else {
  __unres(iVar4,auStack_24);
  iVar4 = ((uint32_t)__unres());
  }
  if ((iVar4 + -0xc != iVar3) && (iVar1 = __unres(iVar4 + -4,0xffffffff), iVar1 < 1)) break;
  piVar2 = piVar2 + 3;
  if (piVar5 == piVar2) goto LAB_00f92612;
  }
  piVar2 = piVar2 + 3;
  __unres(iVar4 + -0xc,auStack_24);
  } while (piVar5 != piVar2);
  LAB_00f92612:
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0xfc);
  }
  if (piVar5 != 0) {
  __unres(piVar5);
  }
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0xf0);
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0xf4);
  if (piVar5 != piVar2) {
  do {
  while( true ) {
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 == iVar3) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  piVar5 = piVar5 + 1;
  __unres(iVar4,auStack_24);
  if (piVar2 == piVar5) goto LAB_00f92662;
  }
  piVar5 = piVar5 + 1;
  } while (piVar2 != piVar5);
  LAB_00f92662:
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0xf0);
  }
  if (piVar2 != 0) {
  __unres(piVar2);
  }
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0xe4);
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0xe8);
  if (piVar5 != piVar2) {
  do {
  while( true ) {
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 == iVar3) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  piVar5 = piVar5 + 1;
  __unres(iVar4,auStack_24);
  if (piVar2 == piVar5) goto LAB_00f926b6;
  }
  piVar5 = piVar5 + 1;
  } while (piVar2 != piVar5);
  LAB_00f926b6:
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0xe4);
  }
  if (piVar2 != 0) {
  __unres(piVar2);
  }
// 编译降级: __unres()<__unres()>::~__unres(((uintptr_t)((uintptr_t)this) + 168));
// 编译降级: __unres()<__unres()>::~__unres(((uintptr_t)((uintptr_t)this) + 108));
  iVar4 = __unres();
  __unres(((uintptr_t)((uintptr_t)this) + 52));
  __unres((uintptr_t)raw_at(this, 0x30));
  pcVar7 = ((uint32_t)__unres());
  piVar2 = (uintptr_t)raw_at(this, 0x30);
  do {
  while( true ) {
  piVar5 = piVar2 + -0xc;
// 编译降级: if (*(uintptr_t)((uint32_t)__unres()) == pcVar7) break;
  // 未还原: (**(code **)*piVar5)(piVar5);
  piVar2 = piVar5;
  if (((uintptr_t)this) == piVar5) goto LAB_00f9273c;
  }
  // 未还原: *piVar5 = *(int *)((uintptr_t)iRam00f928d8) + 8;
  __unres(piVar2 + -2);
  iVar4 = ((uint32_t)__unres()) + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_24);
  }
  __unres(piVar5);
  piVar2 = piVar5;
  } while (((uintptr_t)this) != piVar5);
  LAB_00f9273c:
  // 原库 0x00f92746: 单例槽清 0.
  if (Ogre::Singleton<Mini::HttpReportMgr>::ms_Singleton == this) {
    Ogre::Singleton<Mini::HttpReportMgr>::ms_Singleton = 0;
  }
  return;
}

// ---- active @ 00f91554
void Mini::HttpReportMgr::active()
{
  // 0x00f91554: 距上次活动不足 0x48 毫秒就不推进; 0x18 是 OSThread 状态字, 为 0 才真正启动.
  uint32_t now = Ogre::GetTimeStamp();
  if (__nf<uint32_t>(this, 0x48) <= (uint32_t)(now - __nf<int32_t>(this, 0x1a4))) {
    this->startThread();
    if (__nf<int32_t>(this, 0x18) == 0) {
      reinterpret_cast<Ogre::OSThread *>(this)->start();
    }
  }
}

// ---- addData @ 00f9592c
void Mini::HttpReportMgr::addData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t piVar6 = 0;
  uint8_t auStack_30[4];
  uintptr_t piStack_2c = 0;
  uintptr_t piStack_28 = 0;
  if (((uint32_t)__unres()) != 0) {
  iVar5 = (uintptr_t)raw_at(this, 0x30);
  if (iVar5 != 0) {
  __unres(iVar5);
  }
  if (__nf<int8_t>(this, 0x128) == '\0') {
  iVar1 = __nf<int32_t>(this, 0xe8);
  iVar3 = __nf<int32_t>(this, 0xe4);
  if (__nf<uint32_t>(this, 0x64) < (uint)(iVar1 - iVar3 >> 2)) {
  if (iVar5 == 0) {
  return;
  }
  __unres(iVar5);
  return;
  }
  if (iVar1 == __nf<int32_t>(this, 0xec)) {
  __unres(((uintptr_t)((uintptr_t)this) + 228),p1);
  iVar1 = __nf<int32_t>(this, 0xe8);
  iVar3 = __nf<int32_t>(this, 0xe4);
  }
  else {
  if (iVar1 == 0) {
  iVar1 = 0;
  }
  else {
  __unres(iVar1,p1);
  iVar1 = __nf<int32_t>(this, 0xe8);
  iVar3 = __nf<int32_t>(this, 0xe4);
  }
  iVar1 = iVar1 + 4;
  __nf<int32_t>(this, 0xe8) = iVar1;
  }
  if (__nf<uint32_t>(this, 0x4c) <= (uint)(iVar1 - iVar3 >> 2)) {
  __unres(((uintptr_t)this),0);
  __unres(((uintptr_t)this));
  }
  }
  else {
  __unres(((uintptr_t)this),((uint32_t)__unres()));
// 编译降级: __unres(&piStack_2c,__nf<uint32_t>(this, 0x124), *((uint32_t)__unres()),1);
  if ((uint)((uintptr_t)piStack_28 - (uintptr_t)piStack_2c >> 2) < __nf<uint32_t>(this, 0x4c)) {
  piVar6 = piStack_28;
  }
  else {
  __unres(((uintptr_t)this),&piStack_2c);
  __unres(((uintptr_t)this));
  piVar6 = piStack_28;
  }
  if (piStack_2c != piVar6) {
  iVar1 = ((uint32_t)__unres());
  piVar4 = piStack_2c;
  do {
  iVar3 = ((uint32_t)__unres()) + -0xc;
  if ((iVar3 != iVar1) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_30);
  }
  piVar4 = piVar4 + 1;
  } while (piVar4 != piVar6);
  piVar6 = piStack_2c;
  }
  if (piVar6 != 0) {
  __unres(piVar6);
  }
  }
  if (iVar5 != 0) {
  __unres(iVar5);
  }
  }
  return;
}

// ---- addStandData @ 00f9648c
void Mini::HttpReportMgr::addStandData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t piVar6 = 0;
  uint8_t auStack_30[4];
  uintptr_t piStack_2c = 0;
  uintptr_t piStack_28 = 0;
  if (((uint32_t)__unres()) != 0) {
  iVar5 = (uintptr_t)raw_at(this, 0x30);
  if (iVar5 != 0) {
  __unres(iVar5);
  }
  if (__nf<int8_t>(this, 0x128) == '\0') {
  iVar1 = __nf<int32_t>(this, 0xf4);
  iVar3 = __nf<int32_t>(this, 0xf0);
  if (__nf<uint32_t>(this, 0x64) < (uint)(iVar1 - iVar3 >> 2)) {
  if (iVar5 == 0) {
  return;
  }
  __unres(iVar5);
  return;
  }
  if (iVar1 == __nf<int32_t>(this, 0xf8)) {
  __unres(((uintptr_t)((uintptr_t)this) + 240),p1);
  iVar1 = __nf<int32_t>(this, 0xf4);
  iVar3 = __nf<int32_t>(this, 0xf0);
  }
  else {
  if (iVar1 == 0) {
  iVar1 = 0;
  }
  else {
  __unres(iVar1,p1);
  iVar1 = __nf<int32_t>(this, 0xf4);
  iVar3 = __nf<int32_t>(this, 0xf0);
  }
  iVar1 = iVar1 + 4;
  __nf<int32_t>(this, 0xf4) = iVar1;
  }
  if (__nf<uint32_t>(this, 0x4c) <= (uint)(iVar1 - iVar3 >> 2)) {
  __unres(((uintptr_t)this),0);
  __unres(((uintptr_t)this));
  }
  }
  else {
  __unres(((uintptr_t)this),((uint32_t)__unres()));
// 编译降级: __unres(&piStack_2c,__nf<uint32_t>(this, 0x124), *((uint32_t)__unres()),1);
  if ((uint)((uintptr_t)piStack_28 - (uintptr_t)piStack_2c >> 2) < __nf<uint32_t>(this, 0x4c)) {
  piVar6 = piStack_28;
  }
  else {
  __unres(((uintptr_t)this),&piStack_2c);
  __unres(((uintptr_t)this));
  piVar6 = piStack_28;
  }
  if (piStack_2c != piVar6) {
  iVar1 = ((uint32_t)__unres());
  piVar4 = piStack_2c;
  do {
  iVar3 = ((uint32_t)__unres()) + -0xc;
  if ((iVar3 != iVar1) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar3,auStack_30);
  }
  piVar4 = piVar4 + 1;
  } while (piVar4 != piVar6);
  piVar6 = piStack_2c;
  }
  if (piVar6 != 0) {
  __unres(piVar6);
  }
  }
  if (iVar5 != 0) {
  __unres(iVar5);
  }
  }
  return;
}

// ---- addTask @ 00f933ac
void Mini::HttpReportMgr::addTask(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_34[4];
  int32_t iStack_30 = 0;
  int32_t iStack_2c = 0;
  uint32_t uStack_28 = 0;
  int32_t iStack_24 = 0;
  int32_t iStack_20 = 0;
  uint32_t uStack_1c = 0;
  iVar2 = (uintptr_t)raw_at(this, 0x30);
  if (iVar2 != 0) {
  __unres(iVar2);
  }
  if (__nf<int8_t>(this, 0x128) == '\0') {
  if ((uint)((__nf<int32_t>(this, 0x100) - __nf<int32_t>(this, 0xfc) >> 2) * -0x55555555) < __nf<uint32_t>(this, 0x64)) {
  __unres(&iStack_30,p1);
  uStack_28 = 0;
  iVar3 = ((uint32_t)__unres());
  iStack_24 = iStack_30;
  iStack_2c = __unres() + 0xf93448;
  iStack_30 = iVar3 + 0xc;
  __unres(&iStack_20,iStack_2c,auStack_34);
  uStack_1c = uStack_28;
  __unres(((uintptr_t)((uintptr_t)this) + 252),&iStack_24);
  if ((iStack_20 + -0xc != iVar3) && (iVar4 = __unres(iStack_20 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_20 + -0xc,auStack_34);
  }
  iVar4 = iStack_24 + -0xc;
  if ((iVar4 != iVar3) && (iVar1 = __unres(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,auStack_34);
  }
  iVar4 = iStack_30 + -0xc;
  if ((iVar4 != iVar3) && (iVar3 = __unres(iStack_30 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar4,&iStack_24);
  }
  }
  if (iVar2 != 0) {
  __unres(iVar2);
  }
  }
  else {
  __unres(((uintptr_t)this),((uint32_t)__unres()),0,0);
  if (iVar2 != 0) {
  __unres(iVar2);
  }
  }
  return;
}

// ---- b64_decode @ 00f91b5c
void Mini::HttpReportMgr::b64_decode(char const* p1, unsigned int n2)
{
  // 0x00f91b5c: 第三参传 0, 结果落在 b64_decode_ex 的返回值里被丢弃.
  this->b64_decode_ex(p1, n2, 0);
  return;
}

// ---- b64_decode_ex @ 00f919b0
int Mini::HttpReportMgr::b64_decode_ex(char const* p1, unsigned int n2, unsigned int* p3)
{
  uint8_t bVar1 = 0;
  int8_t cVar2 = 0;
  int8_t cVar3 = 0;
  int8_t cVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  uint32_t uVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uintptr_t pbVar11 = 0;
  int32_t iStack_34 = 0;
  uint8_t abStack_2c[8];
  iVar5 = __unres(0);
  if (iVar5 == 0) {
  iVar5 = 0;
  }
  else {
  iStack_34 = 0;
// 编译降级: pbVar11 = p1 + n2;
  iVar10 = 0;
if (0) {
  bVar1 = ((uint32_t)__unres());
// 编译降级: if ((((signed char)bVar1 == 0x3d) || ((signed char)bVar1 < '\0')) || (((((uint32_t)__unres()) & 7) == 0 && ((bVar1 & 0xfb) != 0x2b)))) break;
  iVar7 = iVar10 + 1;
  abStack_2c[iVar10] = bVar1;
  if (iVar7 == 4) {
  iVar10 = 0;
  do {
  iVar7 = 0;
  do {
  if ((int)((uint32_t)__unres()) == (uint)abStack_2c[iVar10]) {
  abStack_2c[iVar10] = (uint8_t)iVar7;
  break;
  }
  iVar7 = iVar7 + 1;
  } while (iVar7 != 0x40);
  iVar10 = iVar10 + 1;
  } while (iVar10 != 4);
  uVar8 = (uint)abStack_2c[1];
  cVar4 = abStack_2c[1] * '\x10';
  cVar3 = abStack_2c[0] * '\x04';
  uVar6 = (uint)abStack_2c[2];
  cVar2 = abStack_2c[2] * '@' + abStack_2c[3];
  iVar5 = (int32_t)(uintptr_t)::realloc((void *)(uintptr_t)iVar5,iStack_34 + 3);
  // 未还原: *(char *)(iVar5 + iStack_34) = (char)((uVar8 & 0x3f) >> 4) + cVar3;
  // 未还原: *(char *)(iVar5 + iStack_34 + 1) = (char)((uVar6 & 0x3f) >> 2) + cVar4;
  // 未还原: *(char *)(iVar5 + iStack_34 + 2) = cVar2;
  iVar7 = 0;
  iStack_34 = iStack_34 + 3;
  }
  iVar10 = iVar7;
  }
  if (iVar10 != 0) {
  if (iVar10 < 4) {
  abStack_2c[iVar10] = 0;
  if (iVar10 + 1 < 4) {
  abStack_2c[iVar10 + 1] = 0;
  if (iVar10 != 2) {
  abStack_2c[iVar10 + 2] = 0;
  }
  }
  }
  iVar7 = 0;
  do {
  iVar9 = 0;
  do {
  if ((int)((uint32_t)__unres()) == (uint)abStack_2c[iVar7]) {
  abStack_2c[iVar7] = (uint8_t)iVar9;
  break;
  }
  iVar9 = iVar9 + 1;
  } while (iVar9 != 0x40);
  iVar7 = iVar7 + 1;
  } while (iVar7 != 4);
  iVar7 = iStack_34 + -1 + iVar10;
  iVar5 = __unres(iVar5,iVar7);
  if (iVar10 != 1) {
  // 未还原: *(byte *)(iVar5 + iStack_34) = (char)((abStack_2c[1] & 0x3f) >> 4) + abStack_2c[0] * '\x04';
  if (iVar10 != 2) {
  // 未还原: *(byte *)(iVar5 + iStack_34 + 1) = (char)((abStack_2c[2] & 0x3f) >> 2) + abStack_2c[1] * '\x10';
  if (iVar10 != 3) {
  // 未还原: *(byte *)(iVar5 + iStack_34 + 2) = abStack_2c[2] * '@' + abStack_2c[3];
  }
  }
  iStack_34 = iVar7;
  }
  }
  iVar5 = __unres(iVar5,iStack_34 + 1);
  // 未还原: *(undefined1 *)(iVar5 + iStack_34) = 0;
  if (p3 != 0) {
  __nf<uint32_t>(p3, 0x0) = (uint32_t)(iStack_34);
  }
  }
  return iVar5;
}

// ---- b64_encode @ 00f9186c
int Mini::HttpReportMgr::b64_encode(unsigned char const* p1, unsigned int n2)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t pbVar8 = 0;
  uint8_t abStack_30[12];
  iVar2 = (uint32_t)(uintptr_t)malloc(0);
  if (iVar2 == 0) {
  iVar2 = 0;
  }
  else {
// 编译降级: pbVar8 = p1 + n2;
  iVar4 = 0;
  iVar7 = 0;
if (0) {
  iVar3 = iVar4 + 1;
  abStack_30[iVar4] = ((uint32_t)__unres());
  iVar6 = iVar7;
  if (iVar3 == 3) {
  abStack_30[4] = abStack_30[0] >> 2;
  abStack_30[5] = (abStack_30[0] & 3) * '\x10' + (abStack_30[1] >> 4);
  abStack_30[6] = (abStack_30[1] & 0xf) * '\x04' + (abStack_30[2] >> 6);
  iVar6 = iVar7 + 4;
  abStack_30[7] = abStack_30[2] & 0x3f;
  iVar2 = (int32_t)(uintptr_t)::realloc((void *)(uintptr_t)iVar2,iVar6);
  iVar4 = __unres() + 0xf918ee;
  // 未还原: *(undefined1 *)(iVar2 + iVar7) = *(undefined1 *)(iVar4 + (uint)abStack_30[4]);
  iVar7 = iVar2 + iVar7;
  // 未还原: *(undefined1 *)(iVar7 + 1) = *(undefined1 *)(iVar4 + (uint)abStack_30[5]);
  // 未还原: *(undefined1 *)(iVar7 + 2) = *(undefined1 *)(iVar4 + (uint)abStack_30[6]);
  // 未还原: *(undefined1 *)(iVar7 + 3) = *(undefined1 *)(iVar4 + (uint)abStack_30[7]);
  iVar3 = 0;
  }
  iVar4 = iVar3;
  iVar7 = iVar6;
  }
  if (iVar4 != 0) {
  if (iVar4 < 3) {
  abStack_30[iVar4] = 0;
  if (iVar4 + 1 < 3) {
  abStack_30[iVar4 + 1] = 0;
  }
  }
  iVar3 = 0;
  abStack_30[4] = abStack_30[0] >> 2;
  abStack_30[5] = (abStack_30[0] & 3) * '\x10' + (abStack_30[1] >> 4);
  abStack_30[6] = (abStack_30[1] & 0xf) * '\x04' + (abStack_30[2] >> 6);
  abStack_30[7] = abStack_30[2] & 0x3f;
  iVar6 = __unres() + 0xf91958;
  do {
  iVar5 = iVar7 + 1;
  iVar2 = __unres(iVar2,iVar5);
  iVar1 = iVar3 + 4;
  iVar3 = iVar3 + 1;
  // 未还原: *(undefined1 *)(iVar2 + iVar7) = *(undefined1 *)(iVar6 + (uint)abStack_30[iVar1]);
  iVar7 = iVar5;
  } while (iVar3 <= iVar4);
  if (iVar4 < 3) {
  iVar7 = (iVar5 - iVar4) + 3;
  do {
  iVar4 = iVar5 + 1;
  iVar2 = __unres(iVar2,iVar4);
  // 未还原: *(undefined1 *)(iVar2 + iVar5) = 0x3d;
  iVar5 = iVar4;
  } while (iVar4 != iVar7);
  }
  }
  iVar2 = __unres(iVar2,iVar7 + 1);
  // 未还原: *(undefined1 *)(iVar2 + iVar7) = 0;
  }
  return iVar2;
}

// ---- cacheData @ 00f91bd8
void Mini::HttpReportMgr::cacheData(char const* p1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iStack_20 = 0;
  uint32_t uStack_1c = 0;
  iVar3 = __unres() + 0xf91bf0;
  if ((p1 == 0) < __nf<uint8_t>(this, 0x128)) {
  __unres(&iStack_20,p1,&uStack_1c);
  if (__nf<int8_t>(this, 0x140) != '\0') {
  uStack_1c = 0;
  iVar1 = __unres(((uintptr_t)this),p1,&uStack_1c);
  if (iVar1 != 0) {
  __unres(&iStack_20,iVar1,uStack_1c);
  __unres(iVar1);
  }
  }
  __unres(__unres() + 0xf91c3a,__unres() + 0xf91c3c,__nf<uint32_t>(this, 0x3c)) ;
  iVar1 = __nf<int32_t>(this, 0x3c);
  __nf<int32_t>(this, 0x3c) = iVar1 + 1;
  // 0x00f91c44 / 0x00f91c64: 两次 bl 的第一个实参都是 ldr r0,[r4,r3] (r3 = 0x92<<1 = 0x124), 即 0x124 处的
  // Mini::MmkvMgr; 目标 0x00f9a864 / 0x00f9a8c4 是它的两个 set 重载
  // (char const*, int, char const*, int) 与 (char const*, std::string const&, char const*, int).
  // 键与 std::string 临时量在反编译里已降级, 这里保留调用形状和首个实参 (0x124 处的对象).
  __unres((uintptr_t)__nf<uint32_t>(this, 0x124), uVar2, iVar1, __unres(), 1);
  __unres((uintptr_t)__nf<uint32_t>(this, 0x124), __unres(), (uintptr_t)&iStack_20, __unres(), 1);
  if ((iStack_20 + -0xc != ((uint32_t)__unres())) && (iVar3 = __unres(iStack_20 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_20 + -0xc,&uStack_1c);
  }
  }
  return;
}

// ---- cacheStandData @ 00f91ce0
void Mini::HttpReportMgr::cacheStandData(char const* p1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iStack_20 = 0;
  uint32_t uStack_1c = 0;
  iVar3 = __unres() + 0xf91cf8;
  if ((p1 == 0) < __nf<uint8_t>(this, 0x128)) {
  __unres(&iStack_20,p1,&uStack_1c);
  if (__nf<int8_t>(this, 0x140) != '\0') {
  uStack_1c = 0;
  iVar1 = __unres(((uintptr_t)this),p1,&uStack_1c);
  if (iVar1 != 0) {
  __unres(&iStack_20,iVar1,uStack_1c);
  __unres(iVar1);
  }
  }
  __unres(__unres() + 0xf91d42,__unres() + 0xf91d44,__nf<uint32_t>(this, 0x40)) ;
  iVar1 = __nf<int32_t>(this, 0x40);
  __nf<int32_t>(this, 0x40) = iVar1 + 1;
  // 0x00f91d4c / 0x00f91d6c: 两次 bl 的第一个实参都是 ldr r0,[r4,r3] (r3 = 0x92<<1 = 0x124), 即 0x124 处的
  // Mini::MmkvMgr; 目标 0x00f9a864 / 0x00f9a8c4 是它的两个 set 重载
  // (char const*, int, char const*, int) 与 (char const*, std::string const&, char const*, int).
  // 键与 std::string 临时量在反编译里已降级, 这里保留调用形状和首个实参 (0x124 处的对象).
  __unres((uintptr_t)__nf<uint32_t>(this, 0x124), uVar2, iVar1, __unres(), 1);
  __unres((uintptr_t)__nf<uint32_t>(this, 0x124), __unres(), (uintptr_t)&iStack_20, __unres(), 1);
  if ((iStack_20 + -0xc != ((uint32_t)__unres())) && (iVar3 = __unres(iStack_20 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_20 + -0xc,&uStack_1c);
  }
  }
  return;
}

// ---- cacheTask @ 00f91de8
void Mini::HttpReportMgr::cacheTask(char const* p1, char const* p2, int n3)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t puVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t piVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iStack_38 = 0;
  uintptr_t piStack_34 = 0;
  uintptr_t piStack_30 = 0;
  iVar4 = __unres() + 0xf91e02;
  puVar5 = ((uint32_t)__unres());
  __unres(&piStack_34,__nf<uint32_t>(this, 0x124),((uint32_t)__unres()),1);
  iVar6 = (uintptr_t)piStack_30 - (uintptr_t)piStack_34;
  uVar7 = __nf<uint32_t>(this, 0x64);
  if (piStack_34 != piStack_30) {
  iVar2 = ((uint32_t)__unres());
  piVar8 = piStack_34;
  do {
  while( true ) {
  iVar9 = ((uint32_t)__unres()) + -0xc;
  if ((iVar9 == iVar2) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  piVar8 = piVar8 + 1;
  __unres(iVar9,&iStack_38);
  if (piStack_30 == piVar8) goto LAB_00f91e74;
  }
  piVar8 = piVar8 + 1;
  } while (piStack_30 != piVar8);
  }
  LAB_00f91e74:
  if (piStack_34 != 0) {
  __unres();
  }
  if ((uint)(iVar6 >> 2) <= uVar7) {
  __unres(__unres() + 0xf91e9c,__unres() + 0xf91e9e,__nf<uint32_t>(this, 0x38)) ;
// 编译降级: uVar3 = *((uint32_t)__unres());
  iVar6 = __nf<int32_t>(this, 0x38);
  __nf<int32_t>(this, 0x38) = iVar6 + 1;
// 编译降级: __unres(__nf<uint32_t>(this, 0x124),uVar3,iVar6,*((uint32_t)__unres()), 1);
  if (p1 != 0) {
  __unres(&iStack_38,p1,&piStack_34);
  if (__nf<int8_t>(this, 0x140) != '\0') {
  piStack_34 = 0;
  iVar6 = __unres(((uintptr_t)this),p1,&piStack_34);
  if (iVar6 != 0) {
  __unres(&iStack_38,iVar6,piStack_34);
  __unres(iVar6);
  }
  }
  __unres(__nf<uint32_t>(this, 0x124),__unres() + 0xf91f1e,&iStack_38,((uint32_t)__unres()),1);
  iVar6 = iStack_38 + -0xc;
  if ((iVar6 != ((uint32_t)__unres())) && (iVar2 = __unres(iStack_38 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar6,&piStack_34);
  }
  }
  if (p2 != 0) {
  __unres(&iStack_38,p2,&piStack_34);
  if (__nf<int8_t>(this, 0x140) != '\0') {
  piStack_34 = 0;
  iVar6 = __unres(((uintptr_t)this),p2,&piStack_34);
  if (iVar6 != 0) {
  __unres(&iStack_38,iVar6,piStack_34);
  __unres(iVar6);
  }
  }
// 编译降级: __unres(__nf<uint32_t>(this, 0x124),__unres() + 0xf91f8e,&iStack_38, *((uint32_t)__unres()),1);
  if ((iStack_38 + -0xc != ((uint32_t)__unres())) && (iVar6 = __unres(iStack_38 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_38 + -0xc,&piStack_34);
  }
  }
  if (0 < n3) {
// 编译降级: __unres(__nf<uint32_t>(this, 0x124),__unres() + 0xf91fc6,n3, *((uint32_t)__unres()),1);
  }
  }
  return;
}

// ---- clearAllData @ 00f9123c
void Mini::HttpReportMgr::clearAllData()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t piVar3 = 0;
  uintptr_t piVar4 = 0;
  uintptr_t piVar5 = 0;
  int32_t iVar6 = 0;
  int32_t iVar7 = 0;
  uint8_t auStack_2c[8];
  iVar2 = __unres() + 0xf9124e;
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0xe4);
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0xe8);
  if (piVar3 != piVar4) {
  iVar6 = ((uint32_t)__unres());
  piVar5 = piVar3;
  do {
  while( true ) {
  iVar7 = ((uint32_t)__unres()) + -0xc;
  if ((iVar7 == iVar6) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  piVar5 = piVar5 + 1;
  __unres(iVar7,auStack_2c);
  if (piVar4 == piVar5) goto LAB_00f9129c;
  }
  piVar5 = piVar5 + 1;
  } while (piVar4 != piVar5);
  }
  LAB_00f9129c:
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xe8) = (uint32_t)(uintptr_t)piVar3;
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0xf0);
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0xf4);
  if (piVar3 != piVar4) {
  iVar6 = ((uint32_t)__unres());
  piVar5 = piVar3;
  do {
  while( true ) {
  iVar7 = ((uint32_t)__unres()) + -0xc;
  if ((iVar7 == iVar6) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  piVar5 = piVar5 + 1;
  __unres(iVar7,auStack_2c);
  if (piVar4 == piVar5) goto LAB_00f912ec;
  }
  piVar5 = piVar5 + 1;
  } while (piVar4 != piVar5);
  }
  LAB_00f912ec:
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xf4) = (uint32_t)(uintptr_t)piVar3;
  piVar3 = (uintptr_t)__nf<uint32_t>(this, 0xfc);
  piVar4 = (uintptr_t)__nf<uint32_t>(this, 0x100);
  if (piVar3 != piVar4) {
  iVar6 = ((uint32_t)__unres());
  piVar5 = piVar3;
  do {
  while( true ) {
  iVar7 = ((uint32_t)__unres()) + -0xc;
  if ((iVar7 == iVar6) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) {
  iVar7 = ((uint32_t)__unres());
  }
  else {
  __unres(iVar7,auStack_2c);
  iVar7 = ((uint32_t)__unres());
  }
  if ((iVar7 + -0xc != iVar6) && (iVar1 = __unres(iVar7 + -4,0xffffffff), iVar1 < 1)) break;
  piVar5 = piVar5 + 3;
  if (piVar4 == piVar5) goto LAB_00f91368;
  }
  piVar5 = piVar5 + 3;
  __unres(iVar7 + -0xc,auStack_2c);
  } while (piVar4 != piVar5);
  }
  LAB_00f91368:
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x100) = (uint32_t)(uintptr_t)piVar3;
// 编译降级: __unres(__nf<uint32_t>(this, 0x124),*((uint32_t)__unres()),1);
// 编译降级: __unres(__nf<uint32_t>(this, 0x124),*((uint32_t)__unres()),1);
// 编译降级: __unres(__nf<uint32_t>(this, 0x124),*((uint32_t)__unres()),1);
// 编译降级: __unres(__nf<uint32_t>(this, 0x124),*((uint32_t)__unres()),1);
// 编译降级: __unres(__nf<uint32_t>(this, 0x124),*((uint32_t)__unres()),1);
// 编译降级: __unres(__nf<uint32_t>(this, 0x124),*((uint32_t)__unres()),1);
  return;
}

// ---- customReport @ 00f93250
void Mini::HttpReportMgr::customReport(char const* p1, char const* p2)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint8_t auStack_34[4];
  uint8_t auStack_30[4];
  int32_t iStack_2c = 0;
  int32_t aiStack_28[4];
  iVar2 = __unres() + 0xf93262;
  if (p1 != 0) {
  iVar3 = (uintptr_t)raw_at(this, 0x30);
  if (iVar3 != 0) {
  __unres(iVar3);
  }
  if (__nf<int8_t>(this, 0x128) == '\0') {
  if ((uint)((__nf<int32_t>(this, 0x100) - __nf<int32_t>(this, 0xfc) >> 2) * -0x55555555) < __nf<uint32_t>(this, 0x64)) {
  if (p2 == 0) {
// 编译降级: p2 = __unres() + 0xf93340;
  }
  __unres(&iStack_2c,p1,auStack_30);
  __unres(((uintptr_t)aiStack_28),p2,auStack_34);
  aiStack_28[1] = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 252),&iStack_2c);
  iVar2 = ((uint32_t)__unres());
  if ((aiStack_28[0] + -0xc != iVar2) && (iVar1 = __unres(aiStack_28[0] + -4,0xffffffff), iVar1 < 1)) {
  __unres(aiStack_28[0] + -0xc,auStack_30);
  }
  if ((iStack_2c + -0xc != iVar2) && (iVar2 = __unres(iStack_2c + -4,0xffffffff), iVar2 < 1)) {
  __unres(iStack_2c + -0xc,auStack_30);
  }
  }
  if (iVar3 != 0) {
  __unres(iVar3);
  }
  }
  else {
  __unres(((uintptr_t)this),p1,p2,0);
  if (iVar3 != 0) {
  __unres(iVar3);
  }
  }
  }
  return;
}

// ---- data2Task @ 00f95314
void Mini::HttpReportMgr::data2Task(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char* p1)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t puVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  uintptr_t piVar7 = 0;
  uintptr_t piVar8 = 0;
  int32_t iVar9 = 0;
  uintptr_t piVar10 = 0;
  uintptr_t piVar11 = 0;
  uintptr_t piStack_64 = 0;
  uint8_t auStack_50[4];
  int32_t iStack_4c = 0;
  uintptr_t piStack_48 = 0;
  uint32_t uStack_44 = 0;
  uintptr_t piStack_40 = 0;
  uintptr_t piStack_3c = 0;
  uint32_t uStack_38 = 0;
  uintptr_t piStack_34 = 0;
  uintptr_t piStack_30 = 0;
  uint32_t uStack_2c = 0;
  iVar1 = __unres() + 0xf9532c;
  __unres(&iStack_4c,__unres() + 0xf95338,&piStack_34);
  iVar6 = 0;
  iVar2 = __unres() + 0xf9534e;
  while ((iVar9 = __nf<int32_t>(this, 0xe4), iVar9 != __nf<int32_t>(this, 0xe8) && (iVar6 = iVar6 + 1, iVar6 <= __nf<int32_t>(this, 0x4c)))) {
  uVar5 = ((uint32_t)__unres());
  if (7 < uVar5) {
  if (-1 < ((uint32_t)__unres())) {
  __unres(&iStack_4c);
  }
  if (((uint32_t)__unres()) != ',') {
  __unres(&iStack_4c,iVar2,1);
  }
  }
  __unres(&iStack_4c,iVar9);
  __unres(((uintptr_t)((uintptr_t)this) + 228),iVar9);
  }
  if (__nf<int8_t>(this, 0x128) == '\0') {
  piStack_64 = ((uint32_t)__unres());
  }
  else {
  piStack_34 = 0;
  piStack_30 = 0;
  uStack_2c = 0;
if (0) {
// 编译降级: __unres(&piStack_40,__nf<uint32_t>(this, 0x124), *((uint32_t)__unres()),1);
  piVar10 = piStack_30;
  piVar11 = piStack_34;
  piStack_30 = piStack_3c;
  uStack_2c = uStack_38;
  piStack_34 = piStack_40;
  piStack_40 = 0;
  piStack_3c = 0;
  uStack_38 = 0;
  if (piVar11 == piVar10) {
  piStack_64 = ((uint32_t)__unres());
  }
  else {
  piStack_64 = ((uint32_t)__unres());
  piVar8 = piVar11;
  do {
  piVar7 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar7 != piStack_64) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(piVar7,&piStack_48);
  }
  piVar8 = piVar8 + 1;
  } while (piVar10 != piVar8);
  }
  if (piVar11 != 0) {
  __unres(piVar11);
  }
  piVar11 = piStack_3c;
  if (piStack_3c != piStack_40) {
  piVar10 = piStack_40;
  do {
  piVar8 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar8 != piStack_64) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(piVar8,&piStack_48);
  }
  piVar10 = piVar10 + 1;
  } while (piVar11 != piVar10);
  piVar11 = piStack_40;
  }
  if (piVar11 != 0) {
  __unres(piVar11);
  }
  }
  else {
  __unres(&piStack_34);
  piStack_64 = ((uint32_t)__unres());
  }
  piVar10 = piStack_30;
  piVar11 = piStack_34;
  if (piStack_34 != piStack_30) {
  iVar9 = (uintptr_t)piStack_30 - (uintptr_t)piStack_34;
  iVar2 = __unres(iVar9 >> 2);
  uVar3 = ((uint32_t)__unres());
  __unres(piVar11,piVar10,(0x1f - iVar2) * 2,uVar3);
  if (iVar9 < 0x44) {
  __unres(piVar11,piVar10,uVar3);
  }
  else {
  piVar8 = piVar11 + 0x10;
  __unres(piVar11,piVar8,uVar3);
  if (piVar10 != piVar8) {
  do {
  __unres(piVar8,uVar3);
  piVar8 = piVar8 + 1;
  } while (piVar10 != piVar8);
  }
  }
  if (piStack_34 != piStack_30) {
  iVar6 = iVar6 + 1;
  if (iVar6 <= __nf<int32_t>(this, 0x4c)) {
  puVar4 = ((uint32_t)__unres());
  do {
  piVar11 = piStack_34;
  iVar1 = ((uint32_t)__unres());
  piStack_48 = piStack_64 + 3;
  __unres(__nf<uint32_t>(this, 0x124),iVar1,&piStack_48,((uint32_t)__unres()),1);
  if ((__nf<int8_t>(this, 0x140) != '\0') && (iVar2 = __unres(((uintptr_t)this),piStack_48,((uint32_t)__unres()),&piStack_40), iVar2 != 0)) {
  __unres(&piStack_48,iVar2,piStack_40);
  free((void *)(uintptr_t)iVar2);
  }
  __unres(__nf<uint32_t>(this, 0x124),iVar1,((uint32_t)__unres()),1);
  uVar5 = ((uint32_t)__unres());
  if (7 < uVar5) {
  if (-1 < ((uint32_t)__unres())) {
  __unres(&iStack_4c);
  }
  if (((uint32_t)__unres()) != ',') {
  __unres(&iStack_4c,__unres() + 0xf95496,1);
  }
  }
  __unres(&iStack_4c,&piStack_48);
  __unres(&piStack_34,piVar11);
  piVar11 = piStack_48 + -3;
  if ((piVar11 != piStack_64) && (iVar1 = __unres(piStack_48 + -1,0xffffffff), iVar1 < 1)) {
  __unres(piVar11,&piStack_40);
  }
  if (piStack_34 == piStack_30) goto joined_r0x00f9550a;
  iVar6 = iVar6 + 1;
  } while (iVar6 <= __nf<int32_t>(this, 0x4c));
  }
  piVar11 = piStack_30;
  piVar10 = piStack_34;
  do {
  while( true ) {
  piVar8 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar8 == piStack_64) || (iVar1 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar1)) break;
  piVar10 = piVar10 + 1;
  __unres(piVar8,&piStack_40);
  if (piVar11 == piVar10) goto joined_r0x00f9550a;
  }
  piVar10 = piVar10 + 1;
  } while (piVar11 != piVar10);
  }
  }
  joined_r0x00f9550a:
  if (piStack_34 != 0) {
  __unres();
  }
  }
  __unres(&iStack_4c,__unres() + 0xf95588,1);
  if (iVar6 == 0) goto LAB_00f95606;
  piStack_40 = piStack_64 + 3;
  if (__nf<int32_t>(this, 0x50) == 0) {
  __unres(&piStack_40,__unres() + 0xf956be,0x1c);
  LAB_00f955b4:
  if (__nf<int8_t>(this, 0x128) == '\0') goto LAB_00f955c0;
  LAB_00f956a8:
  __unres(((uintptr_t)this),piStack_40,iStack_4c,0);
  }
  else {
  if (__nf<int32_t>(this, 0x50) < 10) {
  __unres(&piStack_40,__unres() + 0xf955b2,0x23);
  goto LAB_00f955b4;
  }
  __unres(&piStack_40,__unres() + 0xf9569a,0x1f);
  if (__nf<int8_t>(this, 0x128) != '\0') goto LAB_00f956a8;
  LAB_00f955c0:
  if ((uint)((__nf<int32_t>(this, 0x100) - __nf<int32_t>(this, 0xfc) >> 2) * -0x55555555) < __nf<uint32_t>(this, 0x64)) {
  __unres(&piStack_48,&iStack_4c);
  uStack_44 = 0;
  __unres(&piStack_34,&piStack_40);
  piStack_30 = piStack_48;
  piStack_48 = piStack_64 + 3;
  uStack_2c = uStack_44;
  __unres(((uintptr_t)((uintptr_t)this) + 252),&piStack_34);
  piVar11 = piStack_30 + -3;
  if ((piVar11 != piStack_64) && (iVar6 = __unres(piStack_30 + -1,0xffffffff), iVar6 < 1)) {
  __unres(piVar11,auStack_50);
  }
  piVar11 = piStack_34 + -3;
  if ((piVar11 != piStack_64) && (iVar6 = __unres(piStack_34 + -1,0xffffffff), iVar6 < 1)) {
  __unres(piVar11,auStack_50);
  }
  piVar11 = piStack_48 + -3;
  if ((piVar11 != piStack_64) && (iVar6 = __unres(piStack_48 + -1,0xffffffff), iVar6 < 1)) {
  __unres(piVar11,&piStack_34);
  }
  }
  }
  piVar11 = piStack_40 + -3;
  if ((piVar11 != piStack_64) && (iVar6 = __unres(piStack_40 + -1,0xffffffff), iVar6 < 1)) {
  __unres(piVar11,&piStack_34);
  }
  LAB_00f95606:
  if (((uintptr_t)(iStack_4c + -0xc) != piStack_64) && (iVar6 = __unres(iStack_4c + -4,0xffffffff), iVar6 < 1)) {
  __unres((uintptr_t)(iStack_4c + -0xc),&piStack_34);
  }
  return;
}

// ---- decrypt @ 00f92050
undefined4 Mini::HttpReportMgr::decrypt(char const* p1, unsigned int n2, unsigned int* p3)
{
  uint32_t uStack_20 = 0;
  uint8_t auStack_24[4] = { 0, 0, 0, 0 };
  uint32_t *piStack_1c = 0;
  uintptr_t uRet = 0;
  // 0x00f9205a: b64_decode_ex(p1, n2, &uStack_20) 返回 base64 解码字节数.
  int32_t iVar2 = b64_decode_ex(p1, n2, &uStack_20);
  if (iVar2 == 0) {
  // 0x00f9205e: dec 的 uVar3 = 0 (b64 解码失败直接返回 0).
  return 0;
  }
  // 0x00f9206e: libstdc++ std::string 内部辅助 (R18_STDLIB_STRING, 未逐函数定名), 产出 piStack_1c.
  __unres((uintptr_t)&piStack_1c, (uintptr_t)iVar2, (uintptr_t)uStack_20, (uintptr_t)auStack_24);
  free((void *)(uintptr_t)iVar2);
  uint32_t *piVar1 = piStack_1c;
  uint32_t uVar4 = uStack_20 >> 2;
  // 0x00f9208c: getXXTeaKey() 实际返回密钥数组指针 (.h 标 int, 见缺陷清单); XXTEA 就地解密.
  uint32_t *uVar3 = (uint32_t *)(uintptr_t)getXXTeaKey();
  xxtea_decrypt(piVar1, uVar4, uVar3);
  // 0x00f92096: 首字 = 明文长度; 长度 + 4 不超解码长度才取数据.
  iVar2 = (int32_t)*piVar1;
  if ((uint32_t)(iVar2 + 4U) <= uStack_20) {
  *p3 = (uint32_t)iVar2;
  // MAP: 00642370 = malloc, 0064240c = memset, 0064237c = memcpy; 首 4 字节是长度, 其后才是明文.
  char *pOut = (char *)malloc((size_t)iVar2);
  uRet = (uintptr_t)pOut;
  memset(pOut, 0, (size_t)iVar2);
  memcpy(pOut, piVar1 + 1, (size_t)iVar2);
  }
  // 0x00f920c8: std::string 引用计数 -1 归零才释放 (MAP: 018858cc = __exchange_and_add, 01871148 = operator delete).
  if (piStack_1c + -3 != (uint32_t *)(uintptr_t)__unres()) {
  int32_t iVarTmp = (int32_t)__sync_fetch_and_add((int32_t *)(piStack_1c - 1), -1);
  if (iVarTmp < 1) {
  operator delete((void *)(piStack_1c - 3));
  }
  }
  // dec 末句 return uVar3;: uVar3 在成功分支被赋成 malloc 出的明文缓冲 (0x00f920a4 bl malloc),
  // 失败分支保持 0. 调用点 00f95314 (iVar2 = decrypt(...), iVar2 != 0) 亦按返回值使用.
  return (undefined4)uRet;
}

// ---- encrypt @ 00f91b68
int Mini::HttpReportMgr::encrypt(char const* p1, unsigned int* p2)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t puVar3 = 0;
  int32_t iVar4 = 0;
  uVar1 = (uint32_t)strlen(p1);
  uVar2 = __unres(((uintptr_t)this),uVar1);
  puVar3 = (uintptr_t)malloc(uVar2);
  if (puVar3 == 0) {
  iVar4 = 0;
  }
  else {
  // 未还原: *puVar3 = uVar1;
  memcpy((void *)(puVar3 + 1),(void const *)p1,uVar1);
  uVar1 = __unres(((uintptr_t)this));
  __unres(((uintptr_t)this),puVar3,uVar2 >> 2,uVar1);
  iVar4 = __unres(((uintptr_t)this),puVar3,uVar2);
  if (iVar4 != 0) {
  uVar1 = __unres();
  __nf<uint32_t>(p2, 0x0) = (uint32_t)(uVar1);
  }
  free((void *)puVar3);
  }
  return iVar4;
}

// ---- finishTask @ 00f93c18
void Mini::HttpReportMgr::finishTask(Mini::ReportTask* p1, bool b2)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t extraout_r1 = 0;
  uintptr_t extraout_r2 = 0;
  uintptr_t piVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t extraout_r3 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  bool bVar10;
  uint64_t uVar11 = 0;
  uint8_t auStack_bc[4];
  int32_t iStack_b8 = 0;
  int32_t iStack_b4 = 0;
  int32_t iStack_b0 = 0;
  int32_t iStack_ac = 0;
  int32_t iStack_a8 = 0;
  int32_t iStack_a4 = 0;
  int32_t iStack_a0 = 0;
  int32_t iStack_9c = 0;
  uint32_t uStack_98 = 0;
  int32_t iStack_94 = 0;
  uint32_t uStack_90 = 0;
  int32_t iStack_8c = 0;
  uint32_t uStack_88 = 0;
  int32_t iStack_84 = 0;
  int32_t iStack_80 = 0;
  uint32_t uStack_7c = 0;
  int32_t iStack_78 = 0;
  int32_t iStack_74 = 0;
  uint32_t uStack_70 = 0;
  int32_t iStack_6c = 0;
  int32_t iStack_68 = 0;
  uint32_t uStack_64 = 0;
  int32_t iStack_60 = 0;
  int32_t iStack_5c = 0;
  int32_t iStack_58 = 0;
  int32_t iStack_54 = 0;
  int32_t iStack_50 = 0;
  int32_t iStack_4c = 0;
  uint32_t auStack_48[4];
  uint64_t uStack_40 = 0;
  int32_t aiStack_38[4];
  uint32_t uStack_30 = 0;
  uint32_t uStack_2c = 0;
  iVar9 = (uintptr_t)raw_at(this, 0x30);
  iVar8 = __unres() + 0xf93c36;
  if (iVar9 != 0) {
  __unres(iVar9);
  }
  uStack_40 = CONCAT44(((uint32_t)((uint64_t)uStack_40 >> 32)),(uint32_t)uStack_40);
  if ((b2 != 0) || ((-1 < __nf<int32_t>(this, 0x13c) && (uStack_40 = CONCAT44(((uint32_t)((uint64_t)uStack_40 >> 32)),(uint32_t)uStack_40), __nf<int32_t>(this, 0x13c) <= __nf<int32_t>(p1, 0x8))))) goto LAB_00f93c56;
  if (((uint32_t)__unres()) == 0) {
  if (__nf<int8_t>(this, 0x128) != '\0') {
  __nf<int32_t>(p1, 0x8) = __nf<int32_t>(p1, 0x8) + 1;
  __unres(((uintptr_t)this),__nf<uint32_t>(p1, 0x1c),0);
  goto LAB_00f93c56;
  }
  iVar6 = __nf<int32_t>(p1, 0x8) + 1;
  __nf<int32_t>(p1, 0x8) = iVar6;
  __unres(&iStack_60,((uintptr_t)p1 + 28));
  iStack_54 = iStack_60;
  iStack_5c = __unres() + 0xf93ce8;
  iVar8 = ((uint32_t)__unres());
  iStack_60 = iVar8 + 0xc;
  iStack_58 = iVar6;
  __unres(&iStack_50,iStack_5c,auStack_bc);
  iStack_4c = iStack_58;
  __unres(((uintptr_t)((uintptr_t)this) + 252),&iStack_54);
  if ((iStack_50 + -0xc != iVar8) && (iVar6 = __unres(iStack_50 + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_50 + -0xc,aiStack_38);
  }
  iVar6 = iStack_54 + -0xc;
  if ((iVar6 != iVar8) && (iVar1 = __unres(iStack_54 + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar6,aiStack_38);
  }
  iVar1 = iStack_60 + -0xc;
  iVar6 = iStack_60;
  if (iVar1 == iVar8) goto LAB_00f93c56;
  }
  else {
  iVar1 = ((uintptr_t)p1 + 24);
  iVar6 = __unres(iVar1,__unres() + 0xf93d4c,0,7);
  if ((iVar6 == 0) && (8 < ((uint32_t)__unres()))) {
  __unres(&iStack_54);
  uVar7 = ((uint32_t)__unres());
  if (uVar7 < 6) {
  __unres(__unres() + 0xf9428c,__unres() + 0xf9428e,6);
// 编译降级: iVar9 = p1 + -0xd8;
  // 未还原: *extraout_r3 = extraout_r1;
  // 未还原: extraout_r3[1] = param_1;
  // 未还原: extraout_r3[2] = param_2;
  // 未还原: extraout_r3[3] = iVar8;
  piVar5 = extraout_r3 + 4;
  // 未还原: *piVar5 = (int)piVar5;
  // 未还原: *extraout_r2 = extraout_r1;
  // 未还原: extraout_r2[1] = (int)piVar5;
  // 未还原: extraout_r2[2] = param_1;
  // 未还原: extraout_r2[3] = param_2 << 2;
  // 未还原: extraout_r2[4] = iVar9;
  // 未还原: extraout_r2[5] = extraout_r1;
  // 未还原: extraout_r2[6] = (int)piVar5;
  // 未还原: extraout_r2[7] = param_1;
  // 未还原: extraout_r2[8] = iVar9;
// 编译降级: *(uintptr_t)extraout_r1 = extraout_r1;
  // 未还原: *(int **)(extraout_r1 + 4) = extraout_r2 + 9;
  // 未还原: *(int *)(extraout_r1 + 8) = param_1;
  // 未还原: *(int *)(extraout_r1 + 0xc) = param_2 << 2;
  // 未还原: *(int *)(extraout_r1 + 0x10) = iVar9;
  // 未还原: /* WARNING: Bad instruction - Truncating control flow here */
  __unres();
  }
  __unres(&iStack_b8,iVar1,6,uVar7 - 6);
  iVar6 = __unres(&iStack_54,&iStack_b8);
  iVar8 = ((uint32_t)__unres());
  if ((iStack_b8 + -0xc != iVar8) && (iVar4 = __unres(iStack_b8 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_b8 + -0xc,aiStack_38);
  }
  if (iVar6 == 0) {
  if (__nf<int8_t>(this, 0x128) == '\0') {
  __nf<int32_t>(p1, 0x8) = __nf<int32_t>(p1, 0x8) + 1;
  __unres(&iStack_94,iVar1);
  uStack_90 = __nf<uint32_t>(p1, 0x8);
  __unres(&iStack_78,((uintptr_t)p1 + 28));
  iStack_74 = iStack_94;
  iStack_94 = iVar8 + 0xc;
  uStack_70 = uStack_90;
  __unres(((uintptr_t)((uintptr_t)this) + 252),&iStack_78);
  if (iStack_74 + -0xc != iVar8) {
  __unres(iStack_74 + -0xc,aiStack_38);
  }
  if (iStack_78 + -0xc != iVar8) {
  __unres(iStack_78 + -0xc,aiStack_38);
  }
  if (iStack_94 + -0xc != iVar8) {
  __unres(iStack_94 + -0xc,aiStack_38);
  }
  }
  else {
  __nf<int32_t>(p1, 0x8) = __nf<int32_t>(p1, 0x8) + 1;
  __unres(((uintptr_t)this),__nf<uint32_t>(p1, 0x1c),__nf<uint32_t>(p1, 0x18));
  }
  }
  else {
  iVar6 = __unres(&iStack_54);
  iVar1 = 0;
  if (iVar6 != 0) {
  do {
// 编译降级: iVar4 = __unres()<__unres()>(&iStack_54,iVar1);
  __unres(&iStack_b4,__unres() + 0xf93fb4,&iStack_60);
  iVar2 = __unres(iVar4,&iStack_b4);
if (0) {
  bVar10 = false;
  }
  else {
  __unres(&iStack_b0,__unres() + 0xf93f5a,auStack_48);
  iVar2 = __unres(iVar4,&iStack_b0);
  if (iVar4 + 4 == iVar2) {
  bVar10 = false;
  }
  else {
// 编译降级: bVar10 = *((uint32_t)__unres()) == 0;
  }
  iVar2 = iStack_b0 + -0xc;
  if (iVar2 != iVar8) {
  iVar3 = __unres(iStack_b0 + -4,0xffffffff);
  if (iVar3 < 1) {
  __unres(iVar2,aiStack_38);
  }
  }
  }
  iVar2 = iStack_b4 + -0xc;
  if (iVar2 != iVar8) {
  iVar3 = __unres(iStack_b4 + -4,0xffffffff);
  if (iVar3 < 1) {
  __unres(iVar2,aiStack_38);
  }
  }
  if (bVar10) {
  __unres(&iStack_ac,__unres() + 0xf93fe2,&iStack_60);
  uVar11 = __unres(__nf<int32_t>(p1, 0x8) + 1);
  auStack_48[0] = 6;
  __unres(auStack_48);
  auStack_48[0] = 0;
  uStack_40 = uVar11;
  __unres(iVar4,&iStack_ac,auStack_48);
  __unres(auStack_48);
  iVar2 = iStack_ac + -0xc;
  if (iVar2 != iVar8) {
  iVar3 = __unres(iStack_ac + -4,0xffffffff);
  if (iVar3 < 1) {
  __unres(iVar2,aiStack_38);
  }
  }
  __unres(&iStack_a8,__unres() + 0xf94032,&iStack_60);
  aiStack_38[0] = 6;
  __unres(aiStack_38);
  aiStack_38[0] = 0;
  uStack_30 = __unres();
  uStack_2c = __unres();
  __unres(iVar4,&iStack_a8,aiStack_38);
  __unres(aiStack_38);
  iVar4 = iStack_a8 + -0xc;
  if (iVar4 != iVar8) {
  iVar2 = __unres(iStack_a8 + -4,0xffffffff);
  if (iVar2 < 1) {
  __unres(iVar4,aiStack_38);
  }
  }
  }
  iVar1 = iVar1 + 1;
  } while (iVar1 != iVar6);
  }
  __unres(((uintptr_t)aiStack_38),__unres() + 0xf940de,auStack_48);
  __unres(&iStack_a4,&iStack_54);
  __unres(((uintptr_t)aiStack_38),&iStack_a4);
  if (iStack_a4 + -0xc != iVar8) {
  __unres(iStack_a4 + -0xc,auStack_48);
  }
  if (__nf<int8_t>(this, 0x128) == '\0') {
  __nf<int32_t>(p1, 0x8) = __nf<int32_t>(p1, 0x8) + 1;
  __unres(&iStack_9c,aiStack_38);
  uStack_98 = __nf<uint32_t>(p1, 0x8);
  __unres(&iStack_84,((uintptr_t)p1 + 28));
  iStack_80 = iStack_9c;
  iStack_9c = iVar8 + 0xc;
  uStack_7c = uStack_98;
  __unres(((uintptr_t)((uintptr_t)this) + 252),&iStack_84);
  if (iStack_80 + -0xc != iVar8) {
  __unres(iStack_80 + -0xc,auStack_48);
  }
  if (iStack_84 + -0xc != iVar8) {
  __unres(iStack_84 + -0xc,auStack_48);
  }
  if (iStack_9c + -0xc != iVar8) {
  __unres(iStack_9c + -0xc,auStack_48);
  }
  }
  else {
  __nf<int32_t>(p1, 0x8) = __nf<int32_t>(p1, 0x8) + 1;
  __unres(((uintptr_t)this),__nf<uint32_t>(p1, 0x1c),aiStack_38[0]);
  }
  if (aiStack_38[0] + -0xc != iVar8) {
  __unres(aiStack_38[0] + -0xc,auStack_48);
  }
  }
  __unres(&iStack_54);
  goto LAB_00f93c56;
  }
  if (__nf<int8_t>(this, 0x128) != '\0') {
  __nf<int32_t>(p1, 0x8) = __nf<int32_t>(p1, 0x8) + 1;
  __unres(((uintptr_t)this),__nf<uint32_t>(p1, 0x1c),__nf<uint32_t>(p1, 0x18));
  goto LAB_00f93c56;
  }
  __nf<int32_t>(p1, 0x8) = __nf<int32_t>(p1, 0x8) + 1;
  __unres(&iStack_8c,iVar1);
  uStack_88 = __nf<uint32_t>(p1, 0x8);
  __unres(&iStack_6c,((uintptr_t)p1 + 28));
  iStack_68 = iStack_8c;
  iVar8 = ((uint32_t)__unres());
  iStack_8c = iVar8 + 0xc;
  uStack_64 = uStack_88;
  __unres(((uintptr_t)((uintptr_t)this) + 252),&iStack_6c);
  iVar6 = iStack_68 + -0xc;
  if ((iVar6 != iVar8) && (iVar1 = __unres(iStack_68 + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar6,aiStack_38);
  }
  if ((iStack_6c + -0xc != iVar8) && (iVar6 = __unres(iStack_6c + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_6c + -0xc,aiStack_38);
  }
  iVar1 = iStack_8c + -0xc;
  iVar6 = iStack_8c;
  if (iVar1 == iVar8) goto LAB_00f93c56;
  }
  iVar8 = __unres(iVar6 + -4,0xffffffff);
  if (iVar8 < 1) {
  __unres(iVar1,aiStack_38);
  }
  LAB_00f93c56:
  __unres(p1);
  iVar8 = ((uintptr_t)((uintptr_t)this) + 164);
// 编译降级: iStack_a0 = p1;
  if (iVar8 != 0) {
  __unres(iVar8);
  }
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x84);
  if (piVar5 == (uintptr_t)(__nf<int32_t>(this, 0x8c) + -4)) {
  __unres(((uintptr_t)((uintptr_t)this) + 108),&iStack_a0);
  }
  else {
  iVar6 = 0;
  if (piVar5 != 0) {
  // 未还原: *piVar5 = iStack_a0;
  iVar6 = __nf<int32_t>(this, 0x84);
  }
  __nf<int32_t>(this, 0x84) = iVar6 + 4;
  }
  if (iVar8 != 0) {
  __unres(iVar8);
  }
  if (iVar9 != 0) {
  __unres(iVar9);
  }
  return;
}

// ---- getNetWorkState @ 00f91198
undefined4 Mini::HttpReportMgr::getNetWorkState()
{
  // 0x00f91198: 纯尾调用 Ogre::GetNetworkState() (0x00ee00e4), 返回值就是它的 r0.
  return Ogre::GetNetworkState();
}

// ---- getTask @ 00f9a6a8
int Mini::HttpReportMgr::getTask()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  iVar2 = (uintptr_t)raw_at(this, 0x30);
  if (iVar2 != 0) {
  __unres(iVar2);
  }
  iVar1 = __unres(((uintptr_t)this));
  if ((iVar1 == 0) && (iVar1 = __unres(((uintptr_t)this)), iVar1 == 0)) {
  __unres(((uintptr_t)this),0);
  __unres(((uintptr_t)this),0);
  iVar1 = __unres(((uintptr_t)this));
  if (iVar1 == 0) {
  iVar1 = __unres(((uintptr_t)this));
  }
  }
  if (iVar2 != 0) {
  __unres(iVar2);
  }
  return iVar1;
}

// ---- getTaskFromCache @ 00f94c38
int Mini::HttpReportMgr::getTaskFromCache()
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  int32_t iVar9 = 0;
  uint8_t auStack_30[4];
  int32_t iStack_2c = 0;
  int32_t iStack_28 = 0;
  uint32_t uStack_24 = 0;
  iVar3 = __unres() + 0xf94c46;
  if (__nf<int32_t>(this, 0xfc) == __nf<int32_t>(this, 0x100)) {
  iVar2 = 0;
  }
  else {
// 编译降级: iVar2 = __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 108));
  iVar4 = __nf<int32_t>(this, 0xfc);
  __unres(&iStack_2c,iVar4);
  __unres(&iStack_28,iVar4 + 4);
  uStack_24 = ((uint32_t)__unres());
  __unres(iVar2 + 0x1c,&iStack_2c);
  __unres(iVar2 + 0x18,&iStack_28);
  // 未还原: *(undefined4 *)(iVar2 + 8) = uStack_24;
  // 未还原: *(undefined1 *)(iVar2 + 0xc) = 1;
// 编译降级: iVar4 = __unres(iVar2 + 0x1c,*((uint32_t)__unres()));
  if (iVar4 == 0) {
// 编译降级: uVar7 = *((uint32_t)__unres());
  uVar1 = __unres(uVar7);
  __unres(iVar2 + 0x20,uVar7,uVar1);
  // 未还原: *(undefined1 *)(iVar2 + 0xd) = 1;
  }
  iVar5 = __nf<int32_t>(this, 0xfc);
  iVar4 = __nf<int32_t>(this, 0x100);
  iVar8 = iVar5 + 0xc;
  if (iVar8 != iVar4) {
  iVar6 = iVar5;
  iVar9 = iVar8;
  if (0 < (iVar4 - iVar8 >> 2) * -0x55555555) {
  while( true ) {
  __unres(iVar6,iVar9);
  __unres(iVar6 + 4,iVar6 + 0x10);
  // 未还原: *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 0x14);
  if (iVar5 + (iVar4 - iVar8) == iVar9) break;
  iVar6 = iVar9;
  iVar9 = iVar9 + 0xc;
  }
  iVar4 = __nf<int32_t>(this, 0x100);
  }
  }
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x100) = (uintptr_t)(iVar4 + -0xc);
  iVar5 = ((uint32_t)__unres()) + -0xc;
  iVar3 = ((uint32_t)__unres());
  if ((iVar5 != iVar3) && (iVar8 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar8 < 1)) {
  __unres(iVar5,auStack_30);
  }
  iVar4 = ((uint32_t)__unres());
  iVar5 = iVar4 + -0xc;
  if ((iVar5 != iVar3) && (iVar4 = __unres(iVar4 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar5,auStack_30);
  }
  if ((iStack_28 + -0xc != iVar3) && (iVar4 = __unres(iStack_28 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iStack_28 + -0xc,auStack_30);
  }
  if ((iStack_2c + -0xc != iVar3) && (iVar3 = __unres(iStack_2c + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_2c + -0xc,auStack_30);
  }
  }
  return iVar2;
}

// ---- getTaskFromMmkv @ 00f95ab4
int Mini::HttpReportMgr::getTaskFromMmkv()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t puVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t puVar7 = 0;
  uint32_t uVar8 = 0;
  uint32_t uVar9 = 0;
  uintptr_t piVar10 = 0;
  int32_t iVar11 = 0;
  uintptr_t piVar12 = 0;
  uintptr_t puVar13 = 0;
  uintptr_t piVar14 = 0;
  int32_t iVar15 = 0;
  bool bVar16;
  int32_t iStack_6c = 0;
  int32_t iStack_4c = 0;
  int32_t iStack_48 = 0;
  int32_t iStack_44 = 0;
  uintptr_t piStack_40 = 0;
  uintptr_t piStack_3c = 0;
  uint32_t auStack_34[4];
  iStack_6c = __unres() + 0xf95ac6;
  if (__nf<int8_t>(this, 0x128) != '\0') {
  puVar5 = ((uint32_t)__unres());
  __unres(&piStack_40,__nf<uint32_t>(this, 0x124),((uint32_t)__unres()),1);
  piVar10 = piStack_3c;
  piVar14 = piStack_40;
  if (piStack_40 != piStack_3c) {
  iVar11 = (uintptr_t)piStack_3c - (uintptr_t)piStack_40;
  iVar1 = __unres(iVar11 >> 2);
  uVar6 = ((uint32_t)__unres());
  __unres(piVar14,piVar10,(0x1f - iVar1) * 2,uVar6);
  if (iVar11 < 0x44) {
  __unres(piVar14,piVar10,uVar6);
  }
  else {
  piVar12 = piVar14 + 0x10;
  __unres(piVar14,piVar12,uVar6);
  for (; piVar10 != piVar12; piVar12 = piVar12 + 1) {
  __unres(piVar12,uVar6);
  }
  }
// 编译降级: iVar1 = __unres()<__unres()>::__unres(((uintptr_t)((uintptr_t)this) + 108));
  if (piStack_40 != piStack_3c) {
  iVar11 = iVar1 + 0x1c;
  do {
  __unres(iVar1 + 0x24);
  __unres(&piStack_40,piStack_40);
  __unres(__nf<uint32_t>(this, 0x124),((uint32_t)__unres()),iVar11,((uint32_t)__unres()),1 );
  if ((__nf<int8_t>(this, 0x140) != '\0') && (iVar2 = __unres(((uintptr_t)this),((uint32_t)__unres()), ((uint32_t)__unres()),auStack_34), iVar2 != 0 )) {
  __unres(iVar11,iVar2,auStack_34[0]);
  free((void *)(uintptr_t)iVar2);
  }
  iVar2 = iVar1 + 0x18;
  puVar7 = ((uint32_t)__unres());
  __unres(__nf<uint32_t>(this, 0x124),((uint32_t)__unres()),iVar2,((uint32_t)__unres()),1) ;
  if ((__nf<int8_t>(this, 0x140) != '\0') && (iVar3 = __unres(((uintptr_t)this),((uint32_t)__unres()), ((uint32_t)__unres()),auStack_34), iVar3 != 0 )) {
  __unres(iVar2,iVar3,auStack_34[0]);
  free((void *)(uintptr_t)iVar3);
  }
  puVar13 = ((uint32_t)__unres());
  uVar6 = __unres(__nf<uint32_t>(this, 0x124),((uint32_t)__unres()),((uint32_t)__unres()) ,1);
  // 未还原: *(undefined4 *)(iVar1 + 8) = uVar6;
  __unres(__nf<uint32_t>(this, 0x124),((uint32_t)__unres()),((uint32_t)__unres()),1);
  __unres(__nf<uint32_t>(this, 0x124),((uint32_t)__unres()),((uint32_t)__unres()),1);
  __unres(__nf<uint32_t>(this, 0x124),((uint32_t)__unres()),((uint32_t)__unres()),1);
  if (((uint32_t)__unres()) < 7) goto LAB_00f95d8e;
  __unres(auStack_34);
  uVar8 = ((uint32_t)__unres());
  if (uVar8 < 6) {
  __unres(__unres() + 0xf95e9e,__unres() + 0xf95ea0,6);
  do {
  do {
  __unres(auStack_34);
  __unres(piStack_40,piStack_3c);
  if (piStack_40 != 0) {
  __unres();
  }
  __unres();
  iStack_6c = ((uint32_t)__unres());
  } while (iStack_4c + -0xc == iStack_6c);
  __unres(iStack_4c + -0xc,&iStack_44);
  } while ( true );
  }
  __unres(&iStack_4c,iVar2,6,uVar8 - 6);
  iVar2 = __unres(((uintptr_t)auStack_34),&iStack_4c);
  iVar15 = iStack_4c + -0xc;
  iVar3 = ((uint32_t)__unres());
  if ((iVar15 != iVar3) && (iVar4 = __unres(iStack_4c + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar15,&iStack_44);
  if (iVar2 != 0) goto LAB_00f95d08;
  LAB_00f95d88:
  __unres(auStack_34);
  LAB_00f95d8e:
// 编译降级: iVar11 = __unres(iVar11,*((uint32_t)__unres()));
  if (iVar11 == 0) {
// 编译降级: uVar9 = *((uint32_t)__unres());
  uVar6 = (uint32_t)strlen((char const *)uVar9);
  __unres(iVar1 + 0x20,uVar9,uVar6);
  // 未还原: *(undefined1 *)(iVar1 + 0xd) = 1;
  }
  // 未还原: *(undefined1 *)(iVar1 + 0xc) = 1;
  piVar14 = piStack_3c;
  if (piStack_3c != piStack_40) {
  iVar11 = ((uint32_t)__unres());
  piVar10 = piStack_40;
  do {
  iVar2 = ((uint32_t)__unres()) + -0xc;
  piVar14 = piStack_40;
  if (iVar2 != iVar11) {
  iVar3 = __unres(((uint32_t)__unres()) + -4,0xffffffff);
  piVar14 = piStack_40;
  if (iVar3 < 1) {
  __unres(iVar2,auStack_34);
  piVar14 = piStack_40;
  }
  }
  piVar10 = piVar10 + 1;
  piStack_40 = piVar14;
  } while (piStack_3c != piVar10);
  }
  if (piVar14 != 0) {
  __unres(piVar14);
  }
  return 0;
  }
  if (iVar2 == 0) goto LAB_00f95d88;
  LAB_00f95d08:
  iVar2 = __unres(auStack_34);
  if (iVar2 < 1) goto LAB_00f95d88;
// 编译降级: iVar2 = __unres()<__unres()>(((uintptr_t)auStack_34),0);
  __unres(&iStack_48,__unres() + 0xf95d26,&iStack_4c);
  iVar15 = __unres(iVar2,&iStack_48);
  if (iVar15 == iVar2 + 4) {
  bVar16 = false;
  }
  else {
// 编译降级: bVar16 = *((uint32_t)__unres()) == 0;
  }
  iVar15 = iStack_48 + -0xc;
  if ((iVar15 != iVar3) && (iVar4 = __unres(iStack_48 + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar15,&iStack_44);
  }
  if (!bVar16) goto LAB_00f95d88;
  __unres(&iStack_44,__unres() + 0xf95b8c,&iStack_4c);
  puVar7 = (uintptr_t)__unres(iVar2,&iStack_44);
  uVar8 = __unres(((uint32_t)__unres()),((uint32_t)__unres()));
  iVar2 = iStack_44 + -0xc;
  if ((iVar2 != iVar3) && (iVar3 = __unres(iStack_44 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar2,&iStack_48);
  }
  iVar2 = __unres();
  if ((uint)(iVar2 - __nf<int32_t>(this, 0x68)) <= uVar8) goto LAB_00f95d88;
  __unres(auStack_34);
  } while (piStack_40 != piStack_3c);
  }
  }
  if (piStack_40 != 0) {
  __unres();
  }
  }
  // 纯契约订正: dec 声明 int 且有 return iVar1; / return 0; 两处, 但体内取值链仍大量跨占位调用
  // (00f95ab4 有 3 处 jumptable 警告与 2 处降级语句), 本批只落实契约, 值按 0 承接.
  return 0;
}

// ---- getXXTeaKey @ 00f915dc
unsigned int *Mini::HttpReportMgr::getXXTeaKey()
{
  // 0x00f915dc: 返回 .rodata 里 16 字节 XXTea 密钥首地址 (镜像 0x01aed668 起 16 字节).
  static unsigned char s_key[16] = {
    0xb4, 0x8e, 0x6e, 0xf4, 0x4e, 0xd1, 0x3e, 0xee,
    0x60, 0x61, 0x41, 0x75, 0x0e, 0x72, 0x9c, 0xf4,
  };
  // 类型修正: 原 .h 返回 int 而调用点 (decrypt 0x00f9208c) 把它当 unsigned int* 传给 xxtea_decrypt,
  // a64 上 int 会截断 64 位指针, 故订正为 unsigned int*.
  return (unsigned int *)(uintptr_t)s_key;
}

// ---- init @ 00f90b6c
void Mini::HttpReportMgr::init()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint8_t auStack_30[32];
  __nf<uint32_t>(this, 0x38) = 0;
  __nf<uint32_t>(this, 0x3c) = 0;
  __nf<uint32_t>(this, 0x40) = 0;
  __nf<uint8_t>(this, 0x44) = 1;
  __nf<uint8_t>(this, 0x45) = 0;
  __nf<uint32_t>(this, 0x48) = 0x78;
  __nf<uint32_t>(this, 0x4c) = 0x20;
  __nf<uint32_t>(this, 0x50) = 0;
  __nf<uint32_t>(this, 0x54) = 0;
  __nf<uint32_t>(this, 0x58) = 0;
  __nf<uint32_t>(this, 0x5c) = 0;
  __nf<uint32_t>(this, 0x60) = 0;
  uVar2 = __unres();
  __nf<uint32_t>(this, 0x1a4) = uVar2;
  __nf<uint8_t>(this, 0x128) = 0;
  __nf<uint32_t>(this, 0x124) = 0;
  __nf<uint32_t>(this, 0x64) = 1000;
  __nf<uint32_t>(this, 0x68) = __unres();
  __nf<uint8_t>(this, 0x129) = 0;
  __nf<uint8_t>(this, 0x12a) = 0;
  __nf<uint8_t>(this, 0x140) = 1;
// 编译降级: uVar3 = *((uint32_t)__unres());
  uVar2 = __unres(uVar3);
  __unres(((uintptr_t)((uintptr_t)this) + 312),uVar3,uVar2);
  iVar1 = __unres();
  __nf<uint32_t>(this, 0x13c) = 1;
  __unres(((uintptr_t)auStack_30),iVar1 + 0xf90bf2,1);
  __unres(((uintptr_t)this),((uintptr_t)auStack_30),((uintptr_t)this));
  return;
}

// ---- initLog @ 00f91458
void Mini::HttpReportMgr::initLog()
{
  return;
}

// ---- mmkvTest1 @ 00f91454
void Mini::HttpReportMgr::mmkvTest1(bool b1)
{
  return;
}

// ---- outputLog @ 00f9145c
void Mini::HttpReportMgr::outputLog(Mini::StandData* p1)
{
  return;
}

// ---- readCache @ 00f91460
void Mini::HttpReportMgr::readCache()
{
  int32_t iVar1 = 0;
  uintptr_t puVar2 = 0;
  if (__nf<int8_t>(this, 0x128) != '\0') {
  __unres((uintptr_t)raw_at(this, 0x30));
  puVar2 = ((uint32_t)__unres());
  iVar1 = __unres(__nf<uint32_t>(this, 0x124),__nf<uint32_t>(this, 0x138),((uint32_t)__unres()),1);
  if (iVar1 == 0) {
  __unres(((uintptr_t)this));
  __unres(__nf<uint32_t>(this, 0x124),__nf<uint32_t>(this, 0x138),1,((uint32_t)__unres()) ,1);
  }
// 编译降级: iVar1 = __unres(__nf<uint32_t>(this, 0x124),*((uint32_t)__unres()), ((uint32_t)__unres()),1);
  __nf<int32_t>(this, 0x54) = iVar1;
  __nf<int32_t>(this, 0x38) = iVar1 + 1;
// 编译降级: iVar1 = __unres(__nf<uint32_t>(this, 0x124),*((uint32_t)__unres()), ((uint32_t)__unres()),1);
  __nf<int32_t>(this, 0x58) = iVar1;
  __nf<int32_t>(this, 0x3c) = iVar1 + 1;
// 编译降级: iVar1 = __unres(__nf<uint32_t>(this, 0x124),*((uint32_t)__unres()), ((uint32_t)__unres()),1);
  __nf<int32_t>(this, 0x5c) = iVar1;
  __nf<int32_t>(this, 0x40) = iVar1 + 1;
  __unres((uintptr_t)raw_at(this, 0x30));
  }
  return;
}

// ---- release @ 00f90ef0
void Mini::HttpReportMgr::release()
{
  // 0x00f90ef0: bl Ogre::OSThread::shutdown, r0 未重设即仍是 this.
  // 原库把上报管理器自身当线程对象停机, 这里按同一机器行为还原.
  reinterpret_cast<Ogre::OSThread *>(this)->shutdown();
  return;
}

// ---- report @ 00f93524
void Mini::HttpReportMgr::report(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  // 0x00f93524: 仅在 f0044_u8 (运行中) 且 f0129_u8 (免上报) 为 0 时入队.
  if ((this->f0044_u8 != 0) && (this->f0129_u8 == 0)) {
    this->addTask(p1);
  }
  return;
}

// ---- reportPost @ 00f95a98
void Mini::HttpReportMgr::reportPost(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p1)
{
  if ((this->f0044_u8 != 0) && (this->f0129_u8 == 0)) {
    this->addData(p1);
  }
  return;
}

// ---- sendStatistics @ 00f91584
void Mini::HttpReportMgr::sendStatistics()
{
  // 0x00f91584: 网络可用才推进上报线程.
  if (this->getNetWorkState() != 0) {
    this->active();
  }
}

// ---- setBizInfo @ 00f91404
void Mini::HttpReportMgr::setBizInfo(int n1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5)
{
  // 0x00f91404: 0x160 直接写 n1; 四个 4 字节串槽走 0x1871e84 (旧 ABI string 拷贝赋值);
  // 0x16c 走 0x187157c assign("v1.0", 4), 源串在 0x1a80292.
  __nf<uint32_t>(this, 0x160) = n1;
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x164),
      reinterpret_cast<netrt::cow::Slot const *>(&p2));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x168),
      reinterpret_cast<netrt::cow::Slot const *>(&p3));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x170),
      reinterpret_cast<netrt::cow::Slot const *>(&p4));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x178),
      reinterpret_cast<netrt::cow::Slot const *>(&p5));
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x16c),
      "v1.0", 4);
  return;
}

// ---- setDeviceInfo @ 00f92a80
void Mini::HttpReportMgr::setDeviceInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p6)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uintptr_t puVar5 = 0;
  int32_t iVar6 = 0;
  uint8_t auStack_30[4];
  int32_t iStack_2c = 0;
  int32_t iStack_28 = 0;
  int32_t iStack_24 = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 328));
  __unres(((uintptr_t)((uintptr_t)this) + 332),p2);
  __unres(((uintptr_t)((uintptr_t)this) + 336),p3);
  __unres(((uintptr_t)((uintptr_t)this) + 340),p4);
  __unres(((uintptr_t)((uintptr_t)this) + 344),p5);
  __unres(((uintptr_t)((uintptr_t)this) + 348),p6);
// 编译降级: __unres()<int>(&iStack_2c,((uintptr_t)((uintptr_t)this) + 420));
  iVar4 = __unres() + 0xf92afe;
  piVar1 = (uintptr_t)__unres(&iStack_2c,0,((uint32_t)__unres()),((uint32_t)__unres()));
  iStack_28 = ((uint32_t)__unres());
  iVar3 = ((uint32_t)__unres());
  // 未还原: *piVar1 = iVar3 + 0xc;
  __unres(&iStack_24,&iStack_28);
  __unres(((uintptr_t)((uintptr_t)this) + 416),&iStack_24);
  iVar6 = iStack_24 + -0xc;
  if ((iVar6 != iVar3) && (iVar2 = __unres(iStack_24 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar6,auStack_30);
  }
  iVar6 = iStack_28 + -0xc;
  if ((iVar6 != iVar3) && (iVar2 = __unres(iStack_28 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar6,&iStack_24);
  }
  if ((iStack_2c + -0xc != iVar3) && (iVar6 = __unres(iStack_2c + -4,0xffffffff), iVar6 < 1) ) {
  __unres(iStack_2c + -0xc,&iStack_24);
  }
  if (__nf<int8_t>(this, 0x128) != '\0') {
  iStack_24 = iVar3 + 0xc;
  puVar5 = ((uint32_t)__unres());
  __unres(__nf<uint32_t>(this, 0x124),__unres() + 0xf92b76,&iStack_24,((uint32_t)__unres()),1);
  if (((uint32_t)__unres()) != 0) {
  __unres(((uintptr_t)((uintptr_t)this) + 424),&iStack_24);
  }
  __unres(__nf<uint32_t>(this, 0x124),__unres() + 0xf92b92,((uintptr_t)((uintptr_t)this) + 416),((uint32_t)__unres()),1);
  iVar4 = iStack_24 + -0xc;
  if ((iVar4 != iVar3) && (iVar3 = __unres(iStack_24 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar4,&iStack_28);
  }
  }
  __unres(((uintptr_t)this));
  return;
}

// ---- setEnv @ 00f91220
void Mini::HttpReportMgr::setEnv(int n1)
{
  __nf<int32_t>(this, 0x50) = n1;
  if (n1 == 1) {
    extern uint32_t iRam01bba12c;
    iRam01bba12c = 0x01a80264u;
  }
  return;
}

// ---- setExpInfo @ 00f911ac
void Mini::HttpReportMgr::setExpInfo(char* p1, char* p2, char* p3)
{
  // 0x00f911ac: 三个 char* 各自 strlen 后走 0x187157c 落到 this+0x1b0/0x1b4/0x1b8.
  if (p1 != 0) {
    netrt::cow::assign_range(
        reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x1b0),
        p1, (uint32_t)strlen(p1));
  }
  if (p2 != 0) {
    netrt::cow::assign_range(
        reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x1b4),
        p2, (uint32_t)strlen(p2));
  }
  if (p3 != 0) {
    netrt::cow::assign_range(
        reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x1b8),
        p3, (uint32_t)strlen(p3));
  }
  return;
}

// ---- setIp @ 00f91208
// 原库: r0 = this + 0x144 后直接 blx 0x1871e84 (旧 ABI std::string 的拷贝赋值).
// 形参按 mangled 名是 Ss 按值, 但旧 ABI 的 basic_string 只有一个 4 字节 _M_p,
// 按值传递走"隐式引用"即 r1 是 4 字节槽地址; 这里参数类型写成 const& 与之一一对应,
// 槽语义由 netrt_string_cow.h 提供 (assign_slot: 先 grab 新值再 dispose 旧值).
void Mini::HttpReportMgr::setIp(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)
{
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x144),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
}

// ---- setLoginType @ 00f911a0
// 原库: r0 = this + 0x188 后直接 blx 0x1871e84 (旧 ABI std::string 的拷贝赋值).
// 形参按 mangled 名是 Ss 按值, 但旧 ABI 的 basic_string 只有一个 4 字节 _M_p,
// 按值传递走"隐式引用"即 r1 是 4 字节槽地址; 这里参数类型写成 const& 与之一一对应,
// 槽语义由 netrt_string_cow.h 提供 (assign_slot: 先 grab 新值再 dispose 旧值).
void Mini::HttpReportMgr::setLoginType(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)
{
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x188),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
}

// ---- setLoginUid @ 00f91200
void Mini::HttpReportMgr::setLoginUid(int n1)
{
  __nf<uint32_t>(this, 0x17c) = n1;
  return;
}

// ---- setMmkvMgr @ 00f91530
void Mini::HttpReportMgr::setMmkvMgr(Mini::MmkvMgr *p1)
{
  // 0x00f91530: 0x124 存实例槽, 0x128 是可用标志; 有实例时立刻读一次缓存.
  this->f0124_u32 = (uint32_t)(uintptr_t)p1;
  if (p1 == 0) {
    this->f0128_u8 = 0;
  }
  else {
    this->f0128_u8 = 1;
    this->readCache();
  }
}

// ---- setReferrer @ 00f91214
// 原库: r0 = this + 0x1bc 后直接 blx 0x1871e84 (旧 ABI std::string 的拷贝赋值).
// 形参按 mangled 名是 Ss 按值, 但旧 ABI 的 basic_string 只有一个 4 字节 _M_p,
// 按值传递走"隐式引用"即 r1 是 4 字节槽地址; 这里参数类型写成 const& 与之一一对应,
// 槽语义由 netrt_string_cow.h 提供 (assign_slot: 先 grab 新值再 dispose 旧值).
void Mini::HttpReportMgr::setReferrer(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)
{
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x1bc),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
}

// ---- setRun @ 00f9117c
void Mini::HttpReportMgr::setRun(bool b1)
{
  // 0x00f9117c: f0044_u8 记录运行标志, 值变化才切换线程.
  if (this->f0044_u8 != (unsigned char)(b1 != 0)) {
    this->f0044_u8 = (unsigned char)(b1 != 0);
    if (b1 == 0) {
      this->stopThread();
    }
    else {
      this->startThread();
    }
  }
  return;
}

// ---- standData2Task @ 00f95ef8
void Mini::HttpReportMgr::standData2Task(_cg_tmpl_std_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_basic_string_char_std_char_traits_char_std_allocator_char* p1)
{
  uint32_t extraout_r1 = 0;
  uint32_t extraout_r1_00 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t puVar4 = 0;
  uint32_t uVar5 = 0;
  uintptr_t piVar6 = 0;
  uintptr_t piVar7 = 0;
  uintptr_t piVar8 = 0;
  int32_t iVar9 = 0;
  int32_t iVar10 = 0;
  uintptr_t piVar11 = 0;
  uintptr_t piVar12 = 0;
  uint8_t auStack_54[8];
  int32_t iStack_4c = 0;
  uintptr_t piStack_48 = 0;
  uint32_t uStack_44 = 0;
  uintptr_t piStack_40 = 0;
  uintptr_t piStack_3c = 0;
  uint32_t uStack_38 = 0;
  uintptr_t piStack_34 = 0;
  uintptr_t piStack_30 = 0;
  uint32_t uStack_2c = 0;
  iVar1 = __unres() + 0xf95f10;
  __unres(&iStack_4c,__unres() + 0xf95f1c,&piStack_34);
  iVar9 = 0;
  iVar2 = __unres() + 0xf95f32;
  uVar3 = extraout_r1;
  while ((iVar10 = __nf<int32_t>(this, 0xf0), iVar10 != __nf<int32_t>(this, 0xf4) && (iVar9 = iVar9 + 1, iVar9 <= __nf<int32_t>(this, 0x4c)))) {
  uVar5 = ((uint32_t)__unres());
  if (7 < uVar5) {
  if (-1 < ((uint32_t)__unres())) {
  __unres(&iStack_4c,uVar3,iVar1,((uint32_t)__unres()));
  }
  if (((uint32_t)__unres()) != ',') {
  __unres(&iStack_4c,iVar2,1,((uint32_t)__unres()));
  }
  }
  __unres(&iStack_4c,iVar10,iVar1,((uint32_t)__unres()));
  __unres(((uintptr_t)((uintptr_t)this) + 240),iVar10,iVar1,((uint32_t)__unres()));
  uVar3 = extraout_r1_00;
  }
  if (__nf<int8_t>(this, 0x128) == '\0') {
  piVar6 = ((uint32_t)__unres());
  }
  else {
  piStack_34 = 0;
  piStack_30 = 0;
  uStack_2c = 0;
if (0) {
// 编译降级: __unres(&piStack_40,__nf<uint32_t>(this, 0x124), *((uint32_t)__unres()),1);
  piVar11 = piStack_30;
  piVar12 = piStack_34;
  piStack_30 = piStack_3c;
  uStack_2c = uStack_38;
  piStack_34 = piStack_40;
  piStack_40 = 0;
  piStack_3c = 0;
  uStack_38 = 0;
  if (piVar12 == piVar11) {
  piVar6 = ((uint32_t)__unres());
  }
  else {
  piVar6 = ((uint32_t)__unres());
  piVar8 = piVar12;
  do {
  piVar7 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar7 != piVar6) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(piVar7,&piStack_48);
  }
  piVar8 = piVar8 + 1;
  } while (piVar11 != piVar8);
  }
  if (piVar12 != 0) {
  __unres(piVar12);
  }
  piVar12 = piStack_3c;
  if (piStack_3c != piStack_40) {
  piVar11 = piStack_40;
  do {
  piVar8 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar8 != piVar6) && (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar2 < 1)) {
  __unres(piVar8,&piStack_48);
  }
  piVar11 = piVar11 + 1;
  } while (piVar12 != piVar11);
  piVar12 = piStack_40;
  }
  if (piVar12 != 0) {
  __unres(piVar12);
  }
  }
  else {
  __unres(&piStack_34,p1,&piStack_34,((uint32_t)__unres()));
  piVar6 = ((uint32_t)__unres());
  }
  piVar11 = piStack_30;
  piVar12 = piStack_34;
  if (piStack_34 != piStack_30) {
  iVar10 = (uintptr_t)piStack_30 - (uintptr_t)piStack_34;
  iVar2 = __unres(iVar10 >> 2);
  uVar3 = ((uint32_t)__unres());
  __unres(piVar12,piVar11,(0x1f - iVar2) * 2,uVar3);
  if (iVar10 < 0x44) {
  __unres(piVar12,piVar11,uVar3);
  }
  else {
  piVar8 = piVar12 + 0x10;
  __unres(piVar12,piVar8,uVar3);
  if (piVar11 != piVar8) {
  do {
  __unres(piVar8,uVar3);
  piVar8 = piVar8 + 1;
  } while (piVar11 != piVar8);
  }
  }
  if (piStack_34 != piStack_30) {
  iVar9 = iVar9 + 1;
  if (iVar9 <= __nf<int32_t>(this, 0x4c)) {
  puVar4 = ((uint32_t)__unres());
  do {
  piVar12 = piStack_34;
  iVar2 = ((uint32_t)__unres());
  piStack_48 = piVar6 + 3;
  __unres(__nf<uint32_t>(this, 0x124),iVar2,&piStack_48,((uint32_t)__unres()),1);
  if ((__nf<int8_t>(this, 0x140) != '\0') && (iVar10 = __unres(((uintptr_t)this),piStack_48,((uint32_t)__unres()),&piStack_40), iVar10 != 0)) {
  __unres(&piStack_48,iVar10,piStack_40);
  free((void *)(uintptr_t)iVar10);
  }
  __unres(__nf<uint32_t>(this, 0x124),iVar2,((uint32_t)__unres()),1);
  uVar5 = ((uint32_t)__unres());
  if (7 < uVar5) {
  if (-1 < ((uint32_t)__unres())) {
  __unres(&iStack_4c);
  }
  if (((uint32_t)__unres()) != ',') {
  __unres(&iStack_4c,__unres() + 0xf96078,1);
  }
  }
  __unres(&iStack_4c,&piStack_48);
  __unres(&piStack_34,piVar12);
  piVar12 = piStack_48 + -3;
  if ((piVar12 != piVar6) && (iVar2 = __unres(piStack_48 + -1,0xffffffff), iVar2 < 1)) {
  __unres(piVar12,&piStack_40);
  }
  if (piStack_34 == piStack_30) goto joined_r0x00f960e8;
  iVar9 = iVar9 + 1;
  } while (iVar9 <= __nf<int32_t>(this, 0x4c));
  }
  piVar12 = piStack_30;
  piVar11 = piStack_34;
  do {
  while( true ) {
  piVar8 = (uintptr_t)(((uint32_t)__unres()) + -0xc);
  if ((piVar8 == piVar6) || (iVar2 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar2) ) break;
  piVar11 = piVar11 + 1;
  __unres(piVar8,&piStack_40);
  if (piVar12 == piVar11) goto joined_r0x00f960e8;
  }
  piVar11 = piVar11 + 1;
  } while (piVar12 != piVar11);
  }
  }
  joined_r0x00f960e8:
  if (piStack_34 != 0) {
  __unres();
  }
  }
  __unres(&iStack_4c,__unres() + 0xf96166,1);
  if (iVar9 != 0) {
  if (__nf<int8_t>(this, 0x128) == '\0') {
  if ((uint)((__nf<int32_t>(this, 0x100) - __nf<int32_t>(this, 0xfc) >> 2) * -0x55555555) < __nf<uint32_t>(this, 0x64)) {
  __unres(&piStack_48,&iStack_4c);
  piVar12 = piStack_48;
  uStack_44 = 0;
  piStack_48 = piVar6 + 3;
// 编译降级: __unres(&piStack_34,*((uint32_t)__unres()),auStack_54);
  piStack_30 = piVar12;
  uStack_2c = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 252),&piStack_34);
  piVar12 = piStack_30 + -3;
  if ((piVar12 != piVar6) && (iVar9 = __unres(piStack_30 + -1,0xffffffff), iVar9 < 1)) {
  __unres(piVar12,&piStack_40);
  }
  piVar12 = piStack_34 + -3;
  if ((piVar12 != piVar6) && (iVar9 = __unres(piStack_34 + -1,0xffffffff), iVar9 < 1)) {
  __unres(piVar12,&piStack_40);
  }
  piVar12 = piStack_48 + -3;
  if ((piVar12 != piVar6) && (iVar9 = __unres(piStack_48 + -1,0xffffffff), iVar9 < 1)) {
  __unres(piVar12,&piStack_34);
  }
  }
  }
  else {
// 编译降级: __unres(((uintptr_t)this),*((uint32_t)__unres()),iStack_4c,0);
  }
  }
  if (((uintptr_t)(iStack_4c + -0xc) != piVar6) && (iVar9 = __unres(iStack_4c + -4,0xffffffff), iVar9 < 1)) {
  __unres((uintptr_t)(iStack_4c + -0xc),&piStack_34);
  }
  return;
}

// ---- standReport @ 00f965f8
void Mini::HttpReportMgr::standReport(Mini::MiniStandInData* p1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uintptr_t x4 = 0;
  uintptr_t x5 = 0;
  uintptr_t x6 = 0;
  uintptr_t x7 = 0;
  uintptr_t x8 = 0;
  uintptr_t x9 = 0;
  uintptr_t x10 = 0;
  uintptr_t x11 = 0;
  uintptr_t x12 = 0;
  uintptr_t x13 = 0;
  uintptr_t x14 = 0;
  uintptr_t x15 = 0;
  uintptr_t x16 = 0;
  uintptr_t x17 = 0;
  uintptr_t x18 = 0;
  uintptr_t x19 = 0;
  uintptr_t x20 = 0;
  uintptr_t x21 = 0;
  uintptr_t x22 = 0;
  uintptr_t x23 = 0;
  uintptr_t x24 = 0;
  uintptr_t x25 = 0;
  uintptr_t x26 = 0;
  uintptr_t x27 = 0;
  uintptr_t x28 = 0;
  uintptr_t x29 = 0;
  uintptr_t x30 = 0;
  uintptr_t x31 = 0;
  uintptr_t x32 = 0;
  uintptr_t x33 = 0;
  uintptr_t x34 = 0;
  uintptr_t x35 = 0;
  uintptr_t x36 = 0;
  uintptr_t x37 = 0;
  uintptr_t x38 = 0;
  uintptr_t x39 = 0;
  uintptr_t x40 = 0;
  uintptr_t x41 = 0;
  uintptr_t x42 = 0;
  uintptr_t x43 = 0;
  uintptr_t x44 = 0;
  uintptr_t x45 = 0;
  uintptr_t x46 = 0;
  uintptr_t x47 = 0;
  uintptr_t x48 = 0;
  uintptr_t x49 = 0;
  uintptr_t x50 = 0;
  uintptr_t x51 = 0;
  uintptr_t x52 = 0;
  uintptr_t x53 = 0;
  uintptr_t x54 = 0;
  uintptr_t x55 = 0;
  uintptr_t x56 = 0;
  uintptr_t x57 = 0;
  uintptr_t x58 = 0;
  uintptr_t x59 = 0;
  uintptr_t x60 = 0;
  uintptr_t x61 = 0;
  uintptr_t x62 = 0;
  uintptr_t x63 = 0;
  uintptr_t x64 = 0;
  uintptr_t x65 = 0;
  uintptr_t x66 = 0;
  uintptr_t x67 = 0;
  uintptr_t x68 = 0;
  uintptr_t x69 = 0;
  uintptr_t x70 = 0;
  uintptr_t x71 = 0;
  uintptr_t x72 = 0;
  uintptr_t x73 = 0;
  uintptr_t x74 = 0;
  uintptr_t x75 = 0;
  uintptr_t x76 = 0;
  uintptr_t x77 = 0;
  uintptr_t x78 = 0;
  uintptr_t x79 = 0;
  uintptr_t x80 = 0;
  uintptr_t x81 = 0;
  uintptr_t x82 = 0;
  uintptr_t x83 = 0;
  uintptr_t x84 = 0;
  uintptr_t x85 = 0;
  uintptr_t x86 = 0;
  uintptr_t x87 = 0;
  uintptr_t x88 = 0;
  uintptr_t x89 = 0;
  uintptr_t x90 = 0;
  uintptr_t x91 = 0;
  uintptr_t x92 = 0;
  uintptr_t x93 = 0;
  uintptr_t x94 = 0;
  uintptr_t x95 = 0;
  uintptr_t x96 = 0;
  uintptr_t x97 = 0;
  uintptr_t x98 = 0;
  uintptr_t x99 = 0;
  uintptr_t x100 = 0;
  uintptr_t x101 = 0;
  uintptr_t x102 = 0;
  uintptr_t x103 = 0;
  uintptr_t x104 = 0;
  uintptr_t x105 = 0;
  uintptr_t x106 = 0;
  uintptr_t x107 = 0;
  uintptr_t x108 = 0;
  uintptr_t x109 = 0;
  uintptr_t x110 = 0;
  uintptr_t x111 = 0;
  uintptr_t x112 = 0;
  uintptr_t x113 = 0;
  uintptr_t x114 = 0;
  uintptr_t x115 = 0;
  uintptr_t x116 = 0;
  uintptr_t x117 = 0;
  uintptr_t x118 = 0;
  uintptr_t x119 = 0;
  uintptr_t x120 = 0;
  uintptr_t x121 = 0;
  uintptr_t x122 = 0;
  uintptr_t x123 = 0;
  uintptr_t x124 = 0;
  uintptr_t x125 = 0;
  uintptr_t x126 = 0;
  uintptr_t x127 = 0;
  uintptr_t x128 = 0;
  uint32_t __reg_00000054 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uintptr_t piVar4 = 0;
  int32_t extraout_r1 = 0;
  int32_t iVar5 = 0;
  int32_t extraout_r1_00 = 0;
  int32_t iVar6 = 0;
  int32_t extraout_r2 = 0;
  uintptr_t puVar7 = 0;
  uintptr_t piVar8 = 0;
  int32_t iVar9 = 0;
  uintptr_t extraout_r3 = 0;
  uintptr_t extraout_r3_00 = 0;
  int32_t iVar10 = 0;
  uint32_t uVar11 = 0;
  uint32_t extraout_r3_01 = 0;
  uintptr_t extraout_r3_02 = 0;
  uintptr_t piVar12 = 0;
  uint32_t uVar13 = 0;
  uint32_t uVar14 = 0;
  uint64_t uVar15 = 0;
  uint8_t uStack00000000 = 0;
  uint8_t auStack_7ffffffe[4];
  int32_t aiStack_7ffffffc[32];
  iVar1 = __unres();
// 编译降级: uVar15 = CONCAT44(p1,((uintptr_t)this));
  if (p1 != 0) {
  if (__nf<int8_t>(this, 0x12a) != '\0') {
  uVar15 = __unres();
  }
  piVar4 = (uintptr_t)((uint64_t)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7ffffff0) = iVar5 + 0x34;
  __unres(iVar5 + 0x34);
  piVar12 = ((uint32_t)__unres());
  piVar8 = ((uint32_t)__unres());
  if (piVar12 != piVar8) {
  iVar9 = ((uint32_t)__unres());
  uVar14 = ((uint32_t)__unres());
  do {
  uVar13 = ((uint32_t)__unres());
  uVar11 = uVar13;
  if (uVar14 < uVar13) {
  uVar11 = uVar14;
  }
  iVar2 = __unres(iVar9,((uint32_t)__unres()),uVar11);
  if ((iVar2 == 0) && (uVar14 == uVar13)) {
  __unres();
  }
  piVar12 = piVar12 + 1;
  } while (piVar8 != piVar12);
  }
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe8) = iVar5 + 0xa8;
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffec) = iVar5 + 0xe0;
  __unres(iVar5 + 0xe0);
  piVar8 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) == piVar8) {
  __unres();
  piVar8 = extraout_r3;
  }
  iVar2 = ((uint32_t)__unres());
  iVar9 = ((uint32_t)__unres());
  iVar6 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = iVar6;
  if (piVar8 == (uintptr_t)(iVar6 + -4)) {
  __unres();
  iVar9 = extraout_r1;
  piVar8 = extraout_r3_00;
  }
  // 未还原: *(int **)(iVar9 + 8) = piVar8 + 1;
  __unres(((uint32_t)__unres()));
  __unres(iVar2,iVar5 + 0x144);
  // 未还原: *(int *)(&param_17 + iVar1) = iVar2 + 4;
  __unres(iVar2 + 4,iVar5 + 0x148);
  // 未还原: *(int *)(&param_18 + iVar1) = iVar2 + 8;
  __unres(iVar2 + 8,iVar5 + 0x14c);
  // 未还原: *(int *)(&param_19 + iVar1) = iVar2 + 0xc;
  __unres(iVar2 + 0xc,iVar5 + 0x150);
  // 未还原: *(int *)(&param_20 + iVar1) = iVar2 + 0x10;
  __unres(iVar2 + 0x10,iVar5 + 0x154);
  // 未还原: *(int *)(&param_21 + iVar1) = iVar2 + 0x14;
  __unres(iVar2 + 0x14,iVar5 + 0x158);
  // 未还原: *(int *)(&param_22 + iVar1) = iVar2 + 0x18;
  __unres(iVar2 + 0x18,iVar5 + 0x15c);
  // 未还原: *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar5 + 0x160);
  // 未还原: *(int *)(&param_23 + iVar1) = iVar2 + 0x20;
  __unres(iVar2 + 0x20,iVar5 + 0x164);
  // 未还原: *(int *)(&param_24 + iVar1) = iVar2 + 0x24;
  __unres(iVar2 + 0x24,iVar5 + 0x168);
  // 未还原: *(int *)(&param_25 + iVar1) = iVar2 + 0x28;
  __unres(iVar2 + 0x28,iVar5 + 0x16c);
  // 未还原: *(int *)(&param_26 + iVar1) = iVar2 + 0x2c;
  __unres(iVar2 + 0x2c,iVar5 + 0x170);
  // 未还原: *(int *)(&param_27 + iVar1) = iVar2 + 0x30;
  __unres(iVar2 + 0x30,iVar5 + 0x174);
  // 未还原: *(int *)(&param_28 + iVar1) = iVar2 + 0x34;
  __unres(iVar2 + 0x34,iVar5 + 0x178);
  // 未还原: *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar5 + 0x17c);
  // 未还原: *(int *)(&param_12 + iVar1) = iVar2 + 0x3c;
  __unres(iVar2 + 0x3c,iVar5 + 0x180);
  // 未还原: *(int *)(&param_13 + iVar1) = iVar2 + 0x40;
  __unres(iVar2 + 0x40,iVar5 + 0x184);
  // 未还原: *(int *)(&param_14 + iVar1) = iVar2 + 0x44;
  __unres(iVar2 + 0x44,iVar5 + 0x188);
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7ffffff8) = iVar2 + 0x48;
  uVar3 = __unres();
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x574) = uVar3;
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = (int)register0x00000054 + iVar1 + 0x574;
// 编译降级: __unres()<int>(((uintptr_t)&x43 + iVar1),(int)__reg_00000054 + iVar1 + 0x574);
  piVar8 = (uintptr_t)__unres(((uintptr_t)&x43 + iVar1),0,((uint32_t)__unres()), ((uint32_t)__unres()));
  iVar9 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x584) = *piVar8;
  // 未还原: *piVar8 = iVar9 + 0xc;
// 编译降级: __unres()<int>(((uintptr_t)&x44 + iVar1),iVar5 + 0x60);
  if (((uint32_t)__unres()) < (uint)(((uint32_t)__unres()) + ((uint32_t)__unres()))) {
  __unres();
  }
  piVar8 = (uintptr_t)__unres((int)__reg_00000054 + iVar1 + 0x584,((uintptr_t)&x44 + iVar1));
  piVar12 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x594);
  // 未还原: *piVar12 = *piVar8;
  // 未还原: *piVar8 = iVar9 + 0xc;
  __unres(((uintptr_t)&x45 + iVar1),piVar12);
  __unres(((uint32_t)__unres()),((uintptr_t)&x45 + iVar1));
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  // 未还原: *(undefined4 *)(iVar2 + 0x50) = 0;
  // 未还原: *(undefined4 *)(iVar2 + 0x54) = 0;
  iVar6 = ((uint32_t)__unres());
  // 未还原: *(int *)(iVar5 + 0x60) = iVar6 + 1;
  // 未还原: *(int *)(iVar2 + 0x58) = iVar6;
  // 未还原: *(int *)(&param_10 + iVar1) = iVar2 + 0x5c;
  __unres(iVar2 + 0x5c,iVar5 + 0x1a0);
  // 未还原: *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar5 + 0x1a4);
  // 未还原: *(int *)(&param_11 + iVar1) = iVar2 + 100;
  __unres(iVar2 + 100,iVar5 + 0x1a8);
  iVar6 = __unres(piVar4 + 0xb,__unres() + 0xf96936);
  if (iVar6 != 0) {
  __unres();
  }
  // 未还原: *(int *)((uintptr_t)iRam00f969e0) = *(int *)((uintptr_t)iRam00f969e0) + 1;
// 编译降级: __unres()<int>(((uintptr_t)&x46 + iVar1));
  piVar8 = (uintptr_t)__unres(((uintptr_t)&x46 + iVar1),0,((uint32_t)__unres()), ((uint32_t)__unres()));
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x594) = *piVar8;
  // 未还原: *piVar8 = iVar9 + 0xc;
  __unres(((uintptr_t)&x47 + iVar1),piVar12);
  __unres(iVar5 + 0x1ac,((uintptr_t)&x47 + iVar1));
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  // 未还原: *(int *)(&param_43 + iVar1) = iVar2 + 0x68;
  __unres(iVar2 + 0x68,iVar5 + 0x1ac);
  // 未还原: *(int *)(&param_7 + iVar1) = iVar2 + 0x6c;
  __unres(iVar2 + 0x6c,piVar4);
  // 未还原: *(int *)(&param_8 + iVar1) = iVar2 + 0x70;
  __unres(iVar2 + 0x70,piVar4 + 1);
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe4) = iVar2 + 0x74;
  __unres(iVar2 + 0x74,piVar4 + 2);
  __unres(iVar2 + 0x78,piVar4 + 3);
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe0) = iVar2 + 0x7c;
  __unres(iVar2 + 0x7c,piVar4 + 4);
  // 未还原: *(int *)(&param_5 + iVar1) = iVar2 + 0x80;
  __unres(iVar2 + 0x80,piVar4 + 5);
  // 未还原: *(int *)(&param_6 + iVar1) = iVar2 + 0x84;
  __unres(iVar2 + 0x84,piVar4 + 6);
  // 未还原: *(int *)(iVar2 + 0x88) = piVar4[7];
  // 未还原: *(int *)(&param_29 + iVar1) = iVar2 + 0x8c;
  __unres(iVar2 + 0x8c,piVar4 + 8);
  // 未还原: *(int *)(&param_30 + iVar1) = iVar2 + 0x90;
  __unres(iVar2 + 0x90,piVar4 + 9);
  // 未还原: *(int *)(&param_9 + iVar1) = iVar2 + 0x94;
  // 未还原: *(int **)(&param_15 + iVar1) = piVar4 + 10;
  __unres(iVar2 + 0x94,piVar4 + 10);
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7ffffff4) = iVar2 + 0x98;
  __unres(iVar2 + 0x98,piVar4 + 0xb);
  // 未还原: *(int *)(&param_31 + iVar1) = iVar2 + 0x9c;
  __unres(iVar2 + 0x9c,piVar4 + 0xc);
  // 未还原: *(int *)(&param_32 + iVar1) = iVar2 + 0xa0;
  __unres(iVar2 + 0xa0,piVar4 + 0xd);
  // 未还原: *(int *)(&param_33 + iVar1) = iVar2 + 0xa4;
  __unres(iVar2 + 0xa4,piVar4 + 0xe);
  // 未还原: *(int *)(&param_34 + iVar1) = iVar2 + 0xa8;
  __unres(iVar2 + 0xa8,piVar4 + 0xf);
  // 未还原: *(int *)(&param_35 + iVar1) = iVar2 + 0xac;
  __unres(iVar2 + 0xac,piVar4 + 0x10);
  // 未还原: *(int *)(&param_36 + iVar1) = iVar2 + 0xb0;
  __unres(iVar2 + 0xb0,piVar4 + 0x11);
  // 未还原: *(int *)(&param_37 + iVar1) = iVar2 + 0xb4;
  __unres(iVar2 + 0xb4,piVar4 + 0x12);
  // 未还原: *(int *)(&param_38 + iVar1) = iVar2 + 0xb8;
  __unres(iVar2 + 0xb8,piVar4 + 0x13);
  // 未还原: *(int *)(&param_39 + iVar1) = iVar2 + 0xbc;
  __unres(iVar2 + 0xbc,piVar4 + 0x14);
  // 未还原: *(int *)(&param_40 + iVar1) = iVar2 + 0xc0;
  __unres(iVar2 + 0xc0,piVar4 + 0x15);
  // 未还原: *(int *)(&param_41 + iVar1) = iVar2 + 0xc4;
  __unres(iVar2 + 0xc4,piVar4 + 0x16);
  // 未还原: *(int *)(&param_42 + iVar1) = iVar2 + 200;
  __unres(iVar2 + 200,piVar4 + 0x17);
  iVar6 = ((uint32_t)__unres());
  if (((uint32_t)__unres()) == iVar6) {
  __unres();
  }
  // 未还原: *(int *)(&param_16 + iVar1) = iVar6 + -0x5c;
  __unres(iVar2 + 0x78,iVar6 + -0x5c);
  __unres(((uint32_t)__unres()),iVar6 + -0x38);
  iVar6 = __unres(((uint32_t)__unres()), __unres() + 0xf96bb2);
  if (iVar6 != 0) {
  __unres();
  }
  if (((uint32_t)__unres()) == 0) {
  __unres();
  }
  if (((uint32_t)__unres()) == 0) {
  __unres();
  }
  if (((uint32_t)__unres()) == 0) {
  __unres();
  }
  iVar6 = __unres(piVar4 + 1,__unres() + 0xf96bf6);
  if (iVar6 != 0) {
  __unres();
  }
  iVar6 = ((uint32_t)__unres());
  if (iVar6 == ((uint32_t)__unres())) {
  if (((uint32_t)__unres()) != 0) {
  if (iVar6 == ((uint32_t)__unres())) {
  iVar6 = __unres();
  }
  if (iVar6 == 0) {
  iVar6 = __unres();
  }
  __unres(iVar6,piVar4);
  // 未还原: *(int *)(iVar5 + 0x118) = *(int *)(iVar5 + 0x118) + 4;
  }
  }
  else {
  __unres((int)__reg_00000054 + iVar1 + 0x534,((uint32_t)__unres()) + -4);
  iVar10 = ((uint32_t)__unres());
  uVar11 = ((uint32_t)__unres());
  // 未还原: *(uint *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe0) = uVar11;
  iVar6 = ((uint32_t)__unres());
  uVar14 = ((uint32_t)__unres());
  // 未还原: *(uint *)(&param_15 + iVar1) = uVar14;
  if (uVar11 < uVar14) {
  uVar14 = uVar11;
  }
  iVar6 = (int32_t)memcmp((void const *)iVar10,(void const *)iVar6,uVar14);
  if (iVar6 != 0) {
  __unres();
  }
  if (((uint32_t)__unres()) != ((uint32_t)__unres())) {
  __unres();
  }
  iVar6 = ((uint32_t)__unres());
  uVar14 = ((uint32_t)__unres()) - iVar6 >> 2;
  if (uVar14 < 2) {
  __unres();
  iVar6 = extraout_r2;
  uVar14 = extraout_r3_01;
  }
  __unres(((uint32_t)__unres()), iVar6 + (uVar14 - 2) * 4);
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 != iVar9) && (iVar10 = __unres(((uint32_t)__unres()) + -4,0xffffffff ), iVar10 < 1)) {
  __unres(iVar6,piVar12);
  }
  }
  __unres(((uint32_t)__unres()),iVar5 + 0x120);
  __unres(((uint32_t)__unres()),iVar5 + 0x1bc);
  uVar3 = __unres();
  // 未还原: *(undefined4 *)(iVar2 + 0x88) = uVar3;
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe4) = iVar2 + 0xcc;
  __unres(iVar2 + 0xcc,iVar5 + 0x1b0);
  // 未还原: *(int *)(&param_15 + iVar1) = iVar2 + 0xd0;
  __unres(iVar2 + 0xd0,iVar5 + 0x1b4);
  // 未还原: *(int *)(&param_16 + iVar1) = iVar2 + 0xd4;
  __unres(iVar2 + 0xd4,iVar5 + 0x1b8);
  __unres(piVar12);
  __unres(((uintptr_t)&x50 + iVar1),__unres() + 0xf96d6a, ((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x244;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x244) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x244) = 0;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x24c) = uRam00f97138;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x250) = uRam00f9713c;
  __unres(piVar12,((uintptr_t)&x50 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x51 + iVar1),__unres() + 0xf96dae, ((uint32_t)__unres()));
  uVar15 = __unres(((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x254) = 6;
  iVar6 = (int)__reg_00000054 + iVar1 + 0x254;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x254) = 0;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x25c) = (int)uVar15;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x260) = (int)((ulonglong)uVar15 >> 0x20);
  __unres(piVar12,((uintptr_t)&x51 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x53 + iVar1),__unres() + 0xf96e00, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x52 + iVar1),iVar2);
  iVar6 = (int)__reg_00000054 + iVar1 + 0x264;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x264) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x264) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x26c) = piVar4;
  __unres(piVar4,((uintptr_t)&x52 + iVar1));
  __unres(piVar12,((uintptr_t)&x53 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x55 + iVar1),__unres() + 0xf96e6a, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x54 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x274;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x274) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x274) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x27c) = piVar4;
  __unres(piVar4,((uintptr_t)&x54 + iVar1));
  __unres(piVar12,((uintptr_t)&x55 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x57 + iVar1),__unres() + 0xf96ed4, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x56 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x284;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x284) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x284) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x28c) = piVar4;
  __unres(piVar4,((uintptr_t)&x56 + iVar1));
  __unres(piVar12,((uintptr_t)&x57 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x59 + iVar1),__unres() + 0xf96f3e, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x58 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x294;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x294) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x294) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x29c) = piVar4;
  __unres(piVar4,((uintptr_t)&x58 + iVar1));
  __unres(piVar12,((uintptr_t)&x59 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x61 + iVar1),__unres() + 0xf96fa8, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x60 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x2a4;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2a4) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2a4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x2ac) = piVar4;
  __unres(piVar4,((uintptr_t)&x60 + iVar1));
  __unres(piVar12,((uintptr_t)&x61 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x63 + iVar1),__unres() + 0xf97012, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x62 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x2b4;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2b4) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2b4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 700) = piVar4;
  __unres(piVar4,((uintptr_t)&x62 + iVar1));
  __unres(piVar12,((uintptr_t)&x63 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x65 + iVar1),__unres() + 0xf9707c, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x64 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x2c4;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2c4) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2c4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x2cc) = piVar4;
  __unres(piVar4,((uintptr_t)&x64 + iVar1));
  __unres(piVar12,((uintptr_t)&x65 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x66 + iVar1),__unres() + 0xf970e6, ((uint32_t)__unres()));
  uVar15 = __unres(((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2d4) = 6;
  iVar6 = (int)__reg_00000054 + iVar1 + 0x2d4;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2d4) = 0;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x2dc) = (int)uVar15;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x2e0) = (int)((ulonglong)uVar15 >> 0x20);
  __unres(piVar12,((uintptr_t)&x66 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x68 + iVar1),__unres() + 0xf97170, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x67 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x2e4;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2e4) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2e4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x2ec) = piVar4;
  __unres(piVar4,((uintptr_t)&x67 + iVar1));
  __unres(piVar12,((uintptr_t)&x68 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x70 + iVar1),__unres() + 0xf971da, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x69 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x2f4;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2f4) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x2f4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x2fc) = piVar4;
  __unres(piVar4,((uintptr_t)&x69 + iVar1));
  __unres(piVar12,((uintptr_t)&x70 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x72 + iVar1),__unres() + 0xf97244, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x71 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x304;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x304) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x304) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x30c) = piVar4;
  __unres(piVar4,((uintptr_t)&x71 + iVar1));
  __unres(piVar12,((uintptr_t)&x72 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x74 + iVar1),__unres() + 0xf972ae, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x73 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x314;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x314) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x314) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x31c) = piVar4;
  __unres(piVar4,((uintptr_t)&x73 + iVar1));
  __unres(piVar12,((uintptr_t)&x74 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x76 + iVar1),__unres() + 0xf97318, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x75 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x324;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x324) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x324) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x32c) = piVar4;
  __unres(piVar4,((uintptr_t)&x75 + iVar1));
  __unres(piVar12,((uintptr_t)&x76 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x78 + iVar1),__unres() + 0xf97382, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x77 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x334;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x334) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x334) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x33c) = piVar4;
  __unres(piVar4,((uintptr_t)&x77 + iVar1));
  __unres(piVar12,((uintptr_t)&x78 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x79 + iVar1),__unres() + 0xf973ec, ((uint32_t)__unres()));
  uVar15 = __unres(((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x344) = 6;
  iVar6 = (int)__reg_00000054 + iVar1 + 0x344;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x344) = 0;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x34c) = (int)uVar15;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x350) = (int)((ulonglong)uVar15 >> 0x20);
  __unres(piVar12,((uintptr_t)&x79 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x81 + iVar1),__unres() + 0xf9743e, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x80 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x354;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x354) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x354) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x35c) = piVar4;
  __unres(piVar4,((uintptr_t)&x80 + iVar1));
  __unres(piVar12,((uintptr_t)&x81 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x83 + iVar1),__unres() + 0xf974a8, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x82 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x364;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x364) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x364) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x36c) = piVar4;
  __unres(piVar4,((uintptr_t)&x82 + iVar1));
  __unres(piVar12,((uintptr_t)&x83 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x85 + iVar1),__unres() + 0xf97512, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x84 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x374;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x374) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x374) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x37c) = piVar4;
  __unres(piVar4,((uintptr_t)&x84 + iVar1));
  __unres(piVar12,((uintptr_t)&x85 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x87 + iVar1),__unres() + 0xf9757c, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x86 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 900;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 900) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 900) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x38c) = piVar4;
  __unres(piVar4,((uintptr_t)&x86 + iVar1));
  __unres(piVar12,((uintptr_t)&x87 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x89 + iVar1),__unres() + 0xf97612, ((uint32_t)__unres()));
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe0) = (int)register0x00000054 + iVar1 + 0x564;
  __unres(((uintptr_t)&x88 + iVar1),__unres() + 0xf97628, (int)__reg_00000054 + iVar1 + 0x564);
  iVar6 = (int)__reg_00000054 + iVar1 + 0x394;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x394) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x394) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x39c) = piVar4;
  __unres(piVar4,((uintptr_t)&x88 + iVar1));
  __unres(piVar12,((uintptr_t)&x89 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x90 + iVar1),__unres() + 0xf97688, ((uint32_t)__unres()));
  uVar15 = __unres(((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x3a4) = 6;
  iVar6 = (int)__reg_00000054 + iVar1 + 0x3a4;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x3a4) = 0;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x3ac) = (int)uVar15;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x3b0) = (int)((ulonglong)uVar15 >> 0x20);
  __unres(piVar12,((uintptr_t)&x90 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x91 + iVar1),__unres() + 0xf976da, ((uint32_t)__unres()));
  uVar15 = __unres(((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x3b4) = 6;
  iVar6 = (int)__reg_00000054 + iVar1 + 0x3b4;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x3b4) = 0;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x3bc) = (int)uVar15;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x3c0) = (int)((ulonglong)uVar15 >> 0x20);
  __unres(piVar12,((uintptr_t)&x91 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x92 + iVar1),__unres() + 0xf9772c, ((uint32_t)__unres()));
  uVar15 = __unres(((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x3c4) = 6;
  iVar6 = (int)__reg_00000054 + iVar1 + 0x3c4;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x3c4) = 0;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x3cc) = (int)uVar15;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x3d0) = (int)((ulonglong)uVar15 >> 0x20);
  __unres(piVar12,((uintptr_t)&x92 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x94 + iVar1),__unres() + 0xf9777e, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x93 + iVar1),((uint32_t)__unres()));
  iVar6 = (int)__reg_00000054 + iVar1 + 0x3d4;
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x3d4) = 6;
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x3d4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x3dc) = piVar4;
  __unres(piVar4,((uintptr_t)&x93 + iVar1));
  __unres(piVar12,((uintptr_t)&x94 + iVar1),iVar6);
  __unres(iVar6);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x95 + iVar1),__unres() + 0xf977e8, ((uint32_t)__unres()));
  uVar15 = __unres(((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x3e4);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x3e4) = 0;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x3ec) = (int)uVar15;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x3f0) = (int)((ulonglong)uVar15 >> 0x20);
  __unres(piVar12,((uintptr_t)&x95 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x97 + iVar1),__unres() + 0xf97840, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x96 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x3f4);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x3f4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x3fc) = piVar4;
  __unres(piVar4,((uintptr_t)&x96 + iVar1));
  __unres(piVar12,((uintptr_t)&x97 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x99 + iVar1),__unres() + 0xf978b2, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x98 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x404);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x404) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x40c) = piVar4;
  __unres(piVar4,((uintptr_t)&x98 + iVar1));
  __unres(piVar12,((uintptr_t)&x99 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x101 + iVar1),__unres() + 0xf97924, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x100 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x414);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x414) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x41c) = piVar4;
  __unres(piVar4,((uintptr_t)&x100 + iVar1));
  __unres(piVar12,((uintptr_t)&x101 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x103 + iVar1),__unres() + 0xf97996, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x102 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x424);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x424) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x42c) = piVar4;
  __unres(piVar4,((uintptr_t)&x102 + iVar1));
  __unres(piVar12,((uintptr_t)&x103 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x105 + iVar1),__unres() + 0xf97a36, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x104 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x434);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x434) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x43c) = piVar4;
  __unres(piVar4,((uintptr_t)&x104 + iVar1));
  __unres(piVar12,((uintptr_t)&x105 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x107 + iVar1),__unres() + 0xf97aa8, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x106 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x444);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x444) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x44c) = piVar4;
  __unres(piVar4,((uintptr_t)&x106 + iVar1));
  __unres(piVar12,((uintptr_t)&x107 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x108 + iVar1),__unres() + 0xf97b1a, ((uint32_t)__unres()));
  uVar15 = __unres(((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x454);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x454) = 0;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x45c) = (int)uVar15;
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x460) = (int)((ulonglong)uVar15 >> 0x20);
  __unres(piVar12,((uintptr_t)&x108 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x110 + iVar1),__unres() + 0xf97b74, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x109 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x464);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x464) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x46c) = piVar4;
  __unres(piVar4,((uintptr_t)&x109 + iVar1));
  __unres(piVar12,((uintptr_t)&x110 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x112 + iVar1),__unres() + 0xf97be6, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x111 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x474);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x474) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x47c) = piVar4;
  __unres(piVar4,((uintptr_t)&x111 + iVar1));
  __unres(piVar12,((uintptr_t)&x112 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x114 + iVar1),__unres() + 0xf97c58, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x113 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x484);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x484) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x48c) = piVar4;
  __unres(piVar4,((uintptr_t)&x113 + iVar1));
  __unres(piVar12,((uintptr_t)&x114 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x116 + iVar1),__unres() + 0xf97cca, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x115 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x494);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x494) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x49c) = piVar4;
  __unres(piVar4,((uintptr_t)&x115 + iVar1));
  __unres(piVar12,((uintptr_t)&x116 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x118 + iVar1),__unres() + 0xf97d3c, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x117 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x4a4);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x4a4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x4ac) = piVar4;
  __unres(piVar4,((uintptr_t)&x117 + iVar1));
  __unres(piVar12,((uintptr_t)&x118 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x120 + iVar1),__unres() + 0xf97dae, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x119 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x4b4);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x4b4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x4bc) = piVar4;
  __unres(piVar4,((uintptr_t)&x119 + iVar1));
  __unres(piVar12,((uintptr_t)&x120 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x122 + iVar1),__unres() + 0xf97e48, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x121 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x4c4);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x4c4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x4cc) = piVar4;
  __unres(piVar4,((uintptr_t)&x121 + iVar1));
  __unres(piVar12,((uintptr_t)&x122 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x124 + iVar1),__unres() + 0xf97eba, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x123 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x4d4);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x4d4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x4dc) = piVar4;
  __unres(piVar4,((uintptr_t)&x123 + iVar1));
  __unres(piVar12,((uintptr_t)&x124 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x126 + iVar1),__unres() + 0xf97f2c, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x125 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x4e4);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x4e4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x4ec) = piVar4;
  __unres(piVar4,((uintptr_t)&x125 + iVar1));
  __unres(piVar12,((uintptr_t)&x126 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres(((uintptr_t)&x128 + iVar1),__unres() + 0xf97fa2, ((uint32_t)__unres()));
  __unres(((uintptr_t)&x127 + iVar1),((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x4f4);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x4f4) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x4fc) = piVar4;
  __unres(piVar4,((uintptr_t)&x127 + iVar1));
  __unres(piVar12,((uintptr_t)&x128 + iVar1),puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres((int)__reg_00000054 + iVar1 + 0x1f8,__unres() + 0xf98018, ((uint32_t)__unres()));
  __unres((int)__reg_00000054 + iVar1 + 500,((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x504);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x504) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x50c) = piVar4;
  __unres(piVar4,(int)__reg_00000054 + iVar1 + 500);
  __unres(piVar12,(int)__reg_00000054 + iVar1 + 0x1f8,puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres((int)__reg_00000054 + iVar1 + 0x200,__unres() + 0xf9808c, ((uint32_t)__unres()));
  __unres((int)__reg_00000054 + iVar1 + 0x1fc,((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x514);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x514) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x51c) = piVar4;
  __unres(piVar4,(int)__reg_00000054 + iVar1 + 0x1fc);
  __unres(piVar12,(int)__reg_00000054 + iVar1 + 0x200,puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres((int)__reg_00000054 + iVar1 + 0x208,__unres() + 0xf98100, ((uint32_t)__unres()));
  __unres((int)__reg_00000054 + iVar1 + 0x204,((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x524);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x524) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x52c) = piVar4;
  __unres(piVar4,(int)__reg_00000054 + iVar1 + 0x204);
  __unres(piVar12,(int)__reg_00000054 + iVar1 + 0x208,puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres((int)__reg_00000054 + iVar1 + 0x210,__unres() + 0xf98174, ((uint32_t)__unres()));
  __unres((int)__reg_00000054 + iVar1 + 0x20c,((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x534);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x534) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x53c) = piVar4;
  __unres(piVar4,(int)__reg_00000054 + iVar1 + 0x20c);
  __unres(piVar12,(int)__reg_00000054 + iVar1 + 0x210,puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres((int)__reg_00000054 + iVar1 + 0x218,__unres() + 0xf981e8, ((uint32_t)__unres()));
  __unres((int)__reg_00000054 + iVar1 + 0x214,((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x544);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x544) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x54c) = piVar4;
  __unres(piVar4,(int)__reg_00000054 + iVar1 + 0x214);
  __unres(piVar12,(int)__reg_00000054 + iVar1 + 0x218,puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres((int)__reg_00000054 + iVar1 + 0x220,__unres() + 0xf98284, ((uint32_t)__unres()));
  __unres((int)__reg_00000054 + iVar1 + 0x21c,((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x554);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x554) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x55c) = piVar4;
  __unres(piVar4,(int)__reg_00000054 + iVar1 + 0x21c);
  __unres(piVar12,(int)__reg_00000054 + iVar1 + 0x220,puVar7);
  __unres(puVar7);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres((int)__reg_00000054 + iVar1 + 0x228,__unres() + 0xf982f8, ((uint32_t)__unres()));
  __unres((int)__reg_00000054 + iVar1 + 0x224, ((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x564) = 6;
  iVar6 = ((uint32_t)__unres());
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x564) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe0) = iVar6;
  // 未还原: *(int **)(iVar6 + 8) = piVar4;
  __unres(piVar4,(int)__reg_00000054 + iVar1 + 0x224);
  uVar3 = ((uint32_t)__unres());
  __unres(piVar12,(int)__reg_00000054 + iVar1 + 0x228,uVar3);
  __unres(uVar3);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres((int)__reg_00000054 + iVar1 + 0x230,__unres() + 0xf98374, ((uint32_t)__unres()));
  __unres((int)__reg_00000054 + iVar1 + 0x22c,((uint32_t)__unres()));
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x574) = 6;
  iVar6 = ((uint32_t)__unres());
  __unres(iVar6);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x574) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = iVar6;
  // 未还原: *(int **)(iVar6 + 8) = piVar4;
  __unres(piVar4,(int)__reg_00000054 + iVar1 + 0x22c);
  uVar3 = ((uint32_t)__unres());
  __unres(piVar12,(int)__reg_00000054 + iVar1 + 0x230,uVar3);
  __unres(uVar3);
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  if (((uint32_t)__unres()) + -0xc != iVar9) {
  __unres();
  }
  __unres((int)__reg_00000054 + iVar1 + 0x238,__unres() + 0xf983f0, ((uint32_t)__unres()));
  __unres((int)__reg_00000054 + iVar1 + 0x234,((uint32_t)__unres()));
  puVar7 = (uintptr_t)((int)__reg_00000054 + iVar1 + 0x584);
  // 未还原: *puVar7 = 6;
  __unres(puVar7);
  // 未还原: *(undefined4 *)((int)register0x00000054 + iVar1 + 0x584) = 1;
  piVar4 = (uintptr_t)__unres(4);
  // 未还原: *piVar4 = iVar9 + 0xc;
  // 未还原: *(int **)((int)register0x00000054 + iVar1 + 0x58c) = piVar4;
  __unres(piVar4,(int)__reg_00000054 + iVar1 + 0x234);
  __unres(piVar12,(int)__reg_00000054 + iVar1 + 0x238,puVar7);
  __unres(puVar7);
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 != iVar9) && (iVar10 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar6,puVar7);
  }
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 != iVar9) && (iVar10 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar10 < 1)) {
  __unres(iVar6,puVar7);
  }
  __unres((int)__reg_00000054 + iVar1 + 0x23c,piVar12);
  __unres(iVar5,(int)__reg_00000054 + iVar1 + 0x23c);
  iVar6 = ((uint32_t)__unres()) + -0xc;
  if ((iVar6 != iVar9) && (iVar9 = __unres(((uint32_t)__unres()) + -4,0xffffffff), iVar9 < 1)) {
  __unres(iVar6,puVar7);
  }
  __unres(iVar5,iVar2);
  uVar3 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)register0x00000054 + iVar1 + 0x240) = iVar2;
  __unres(uVar3);
  iVar5 = ((uint32_t)__unres());
  iVar9 = ((uint32_t)__unres());
  puVar7 = ((uint32_t)__unres());
  // 未还原: *(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffdc) = iVar9;
  if (puVar7 == (uintptr_t)(iVar9 + -4)) {
  __unres();
  iVar5 = extraout_r1_00;
  puVar7 = extraout_r3_02;
  }
  iVar9 = 0;
  if (puVar7 != 0) {
  // 未还原: *puVar7 = *(undefined4 *)((int)register0x00000054 + iVar1 + 0x240);
  iVar9 = ((uint32_t)__unres());
  }
  // 未还原: *(int *)(*(int *)((int)aiStack_7ffffffc + iVar1 + 0x7fffffe8) + 0x18) = iVar9 + 4;
  __unres(((uint32_t)__unres()));
  __unres(piVar12);
  __unres(((uint32_t)__unres()));
  }
  return;
}

// ---- startThread @ 00f9115c
void Mini::HttpReportMgr::startThread()
{
  // 0x00f9115c: f0045_u8 未置位时把自己当线程对象启动, 之后置位避免重复启动.
  if (this->f0045_u8 == 0) {
    reinterpret_cast<Ogre::OSThread *>(this)->start();
    this->f0045_u8 = 1;
  }
  return;
}

// ---- stopThread @ 00f91174
void Mini::HttpReportMgr::stopThread()
{
  reinterpret_cast<Ogre::OSThread *>(this)->shutdown();
  return;
}

// ---- update @ 00f91598
void Mini::HttpReportMgr::update(float f1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  uintptr_t puVar4 = 0;
  puVar4 = (uintptr_t)(__unres() + 0xf915a2);
  uVar1 = __unres(f1,((uint32_t)__unres()));
  // 未还原: *puVar4 = uVar1;
  uVar2 = __unres(__nf<uint32_t>(this, 0x48));
  iVar3 = __unres(uVar1,uVar2);
  if (iVar3 != 0) {
  // 未还原: *puVar4 = 0;
  iVar3 = __unres(((uintptr_t)this));
  if (iVar3 != 0) {
  __unres(((uintptr_t)this));
  }
  }
  return;
}

// ---- updateClearKey @ 00f91120
// 原库: p1 为空时取串类空 rep 的数据指针 (槽 0x01bb66ac -> 0x01bf83b8), 然后
// strlen 得长度, 调 0x187157c (旧 ABI string 的 assign(const char*, size_t)) 落到 this+0x138.
void Mini::HttpReportMgr::updateClearKey(char const *p1)
{
  char const *src = (p1 != 0) ? p1 : netrt::cow::empty_rep_data();
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x138),
      src, (uint32_t)strlen(src));
}

// ---- updateEncrytData @ 00f91154
void Mini::HttpReportMgr::updateEncrytData(bool b1)
{
  __nf<uint8_t>(this, 0x140) = b1;
  return;
}

// ---- updateFilterOldReport @ 00f90f08
void Mini::HttpReportMgr::updateFilterOldReport(bool b1)
{
  __nf<uint8_t>(this, 0x129) = b1;
  return;
}

// ---- updateFilterSceneID @ 00f90f18
void Mini::HttpReportMgr::updateFilterSceneID(char const* p1)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  uint32_t uVar4 = 0;
  uintptr_t piVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t piVar7 = 0;
  uintptr_t piVar8 = 0;
  uintptr_t piVar9 = 0;
  int32_t iVar10 = 0;
  int32_t iVar11 = 0;
  uintptr_t piStack_4c = 0;
  int32_t iStack_48 = 0;
  uintptr_t piStack_44 = 0;
  uint8_t auStack_34[4];
  uint8_t auStack_30[4];
  int32_t aiStack_2c[4];
  if (p1 != 0) {
  iVar1 = __unres(p1);
  iVar2 = __unres(iVar1 + 1);
  if (iVar2 != 0) {
  __unres(iVar2,p1,iVar1 + 1);
  iVar1 = __unres(iVar2,__unres() + 0xf90f52);
  if (iVar1 != 0) {
  iVar10 = ((uint32_t)__unres());
  iVar11 = iVar10 + 0xc;
  do {
  __unres(((uintptr_t)aiStack_2c),iVar1,auStack_34);
  piVar9 = (uintptr_t)__nf<uint32_t>(this, 0x130);
  if (piVar9 == (uintptr_t)__nf<uint32_t>(this, 0x134)) {
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x12c);
  iVar1 = (uintptr_t)piVar9 - (uintptr_t)piVar5;
  uVar6 = iVar1 >> 2;
  if (uVar6 == 0) {
  iStack_48 = 4;
  LAB_00f90ff4:
  piStack_4c = (uintptr_t)__unres(iStack_48);
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x12c);
  piVar9 = (uintptr_t)__nf<uint32_t>(this, 0x130);
  piStack_44 = piStack_4c + 1;
  iVar1 = (uintptr_t)piVar9 - (uintptr_t)piVar5;
  }
  else {
  uVar4 = uVar6 * 2;
  if ((uVar4 < uVar6) || (__unres() < uVar4)) {
  iStack_48 = -4;
  goto LAB_00f90ff4;
  }
  iStack_48 = uVar6 << 3;
  if (uVar4 != 0) goto LAB_00f90ff4;
// 编译降级: piStack_44 = (uintptr_t)&UndefinedInstruction;
  piStack_4c = 0;
  }
  if ((uintptr_t)(iVar1 + (uintptr_t)piStack_4c) != 0) {
  // 未还原: *(int *)(iVar1 + (int)piStack_4c) = aiStack_2c[0];
  piVar9 = (uintptr_t)__nf<uint32_t>(this, 0x130);
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x12c);
  aiStack_2c[0] = iVar11;
  }
  if (piVar5 != piVar9) {
  piVar7 = piStack_4c;
  piVar8 = piVar5;
  do {
  if (piVar7 != 0) {
  // 未还原: *piVar7 = *piVar8;
  // 未还原: *piVar8 = iVar11;
  }
  piVar8 = piVar8 + 1;
  piVar7 = piVar7 + 1;
  } while (piVar8 != piVar9);
  piStack_44 = (uintptr_t)(((uintptr_t)piVar9 - (int)(piVar5 + 1) & 0xfffffffcU) + 8 + (uintptr_t)piStack_4c);
  piVar9 = (uintptr_t)__nf<uint32_t>(this, 0x130);
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x12c);
  if (piVar5 != piVar9) {
  do {
  while( true ) {
  iVar1 = ((uint32_t)__unres()) + -0xc;
  if ((iVar1 == iVar10) || (iVar3 = __unres(((uint32_t)__unres()) + -4,0xffffffff), 0 < iVar3)) break;
  piVar5 = piVar5 + 1;
  __unres(iVar1,auStack_30);
  if (piVar9 == piVar5) goto LAB_00f910a8;
  }
  piVar5 = piVar5 + 1;
  } while (piVar9 != piVar5);
  LAB_00f910a8:
  piVar9 = (uintptr_t)__nf<uint32_t>(this, 0x12c);
  }
  }
  if (piVar9 != 0) {
  __unres(piVar9);
  }
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x12c) = (uint32_t)(uintptr_t)piStack_4c;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0x130) = (uint32_t)(uintptr_t)piStack_44;
  __nf<int32_t>(this, 0x134) = iStack_48 + (uintptr_t)piStack_4c;
  }
  else {
  iVar1 = 0;
  if (piVar9 != 0) {
  // 未还原: *piVar9 = aiStack_2c[0];
  iVar1 = __nf<int32_t>(this, 0x130);
  aiStack_2c[0] = iVar11;
  }
  __nf<int32_t>(this, 0x130) = iVar1 + 4;
  }
  iVar1 = aiStack_2c[0] + -0xc;
  if ((iVar1 != iVar10) && (iVar3 = __unres(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar1,auStack_30);
  }
  iVar1 = __unres(0,__unres() + 0xf90f7c);
  } while (iVar1 != 0);
  }
  __unres(iVar2);
  }
  }
  return;
}

// ---- updateFilterStandardReport @ 00f90f10
void Mini::HttpReportMgr::updateFilterStandardReport(bool b1)
{
  __nf<uint8_t>(this, 0x12a) = b1;
  return;
}

// ---- updateMaxCache @ 00f90ef8
void Mini::HttpReportMgr::updateMaxCache(int n1)
{
  __nf<uint32_t>(this, 0x4c) = n1;
  return;
}

// ---- updateMmkvCacheNum @ 00f90f00
void Mini::HttpReportMgr::updateMmkvCacheNum(int n1)
{
  __nf<uint32_t>(this, 0x64) = n1;
  return;
}

// ---- updateMmkvCacheTime @ 00f90f04
void Mini::HttpReportMgr::updateMmkvCacheTime(int n1)
{
  __nf<uint32_t>(this, 0x68) = n1;
  return;
}

// ---- updateRepeatTimes @ 00f9114c
void Mini::HttpReportMgr::updateRepeatTimes(int n1)
{
  __nf<uint32_t>(this, 0x13c) = n1;
  return;
}

// ---- updateSendTime @ 00f90efc
void Mini::HttpReportMgr::updateSendTime(int n1)
{
  __nf<uint32_t>(this, 0x48) = n1;
  return;
}

// ---- xxtea_decrypt @ 00f915e8
void Mini::HttpReportMgr::xxtea_decrypt(unsigned int* p1, unsigned int n2, unsigned int* p3)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  uintptr_t puVar7 = 0;
  uint32_t uVar8 = 0;
  if (n2 != 0) {
  uVar5 = ((uint32_t)__unres());
  iVar1 = __unres(0x34,n2);
  uVar8 = (iVar1 + 6) * -0x61c88647;
  if (uVar8 != 0) {
  uVar3 = n2 - 1;
  iVar1 = n2 + __unres();
  do {
  if ((int)uVar3 < 1) {
  uVar6 = uVar3;
  uVar2 = uVar5;
  }
  else {
  uVar6 = uVar3;
// 编译降级: puVar7 = p1 + iVar1;
  do {
  uVar4 = ((uint32_t)__unres());
  uVar2 = uVar6 ^ uVar8 >> 2;
  uVar6 = uVar6 - 1;
  uVar5 = ((uint32_t)__unres()) - ((((uint32_t)__unres()) ^ uVar4) + (uVar5 ^ uVar8) ^ (uVar4 >> 5 ^ uVar5 << 2) + (uVar4 << 4 ^ uVar5 >> 3));
  // 未还原: *puVar7 = uVar5;
  puVar7 = puVar7 + -1;
  } while (uVar6 != 0);
  uVar6 = (1 - n2) + uVar3;
  uVar2 = ((uint32_t)__unres());
  }
  uVar4 = ((uint32_t)__unres());
  uVar5 = uVar2 - ((uVar4 << 4 ^ uVar5 >> 3) + (uVar4 >> 5 ^ uVar5 << 2) ^ (((uint32_t)__unres()) ^ uVar4) + (uVar8 ^ uVar5));
  __nf<uint32_t>(p1, 0x0) = (uint32_t)(uVar5);
  uVar8 = uVar8 + __unres();
  } while (uVar8 != 0);
  }
  }
  return;
}

// ---- xxtea_encrypt @ 00f91724
void Mini::HttpReportMgr::xxtea_encrypt(unsigned int* p1, unsigned int n2, unsigned int* p3)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uintptr_t puVar3 = 0;
  uint32_t uVar4 = 0;
  uint32_t uVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t puVar8 = 0;
  uint32_t uVar9 = 0;
  uint32_t uVar10 = 0;
// 编译降级: puVar3 = p1 + n2 + __unres();
  uVar6 = ((uint32_t)__unres());
  uVar9 = n2 - 1;
  iVar1 = __unres(0x34,n2);
  uVar4 = iVar1 * -0x61c88647 + __unres();
  uVar10 = 0;
  do {
  uVar10 = uVar10 + __unres();
  if (uVar9 == 0) {
  uVar7 = 0;
  uVar2 = uVar6;
  }
  else {
  uVar7 = 0;
// 编译降级: puVar8 = p1;
  do {
  uVar2 = uVar7 ^ uVar10 >> 2;
  uVar5 = ((uint32_t)__unres());
  uVar7 = uVar7 + 1;
  uVar6 = ((((uint32_t)__unres()) ^ uVar6) + (uVar5 ^ uVar10) ^ (uVar5 << 2 ^ uVar6 >> 5) + (uVar5 >> 3 ^ uVar6 << 4)) + ((uint32_t)__unres());
  // 未还原: *puVar8 = uVar6;
  puVar8 = puVar8 + 1;
  } while (uVar7 != uVar9);
  uVar7 = uVar9;
  uVar2 = ((uint32_t)__unres());
  }
  uVar5 = ((uint32_t)__unres());
  uVar6 = ((uVar5 >> 3 ^ uVar6 << 4) + (uVar5 << 2 ^ uVar6 >> 5) ^ (((uint32_t)__unres()) ^ uVar6) + (uVar10 ^ uVar5)) + uVar2;
  // 未还原: *puVar3 = uVar6;
  } while (uVar10 != uVar4);
  return;
}

// ---- xxtea_need_size @ 00f91854
uint Mini::HttpReportMgr::xxtea_need_size(int n1)
{
  uint32_t uVar1 = 0;
  uVar1 = n1 + 4;
  if ((uVar1 & 3) != 0) {
  uVar1 = (uVar1 - (int)uVar1 % 4) + 4;
  }
  return uVar1;
}

unsigned int Mini::HttpReportMgr::CLEARKEY = 0;

unsigned int Mini::HttpReportMgr::DATAIDKEY = 0;

unsigned int Mini::HttpReportMgr::REPORTDATAID = 0;

unsigned int Mini::HttpReportMgr::REPORTID = 0;

unsigned int Mini::HttpReportMgr::REPORTTASKDATAID = 0;

unsigned int Mini::HttpReportMgr::REPORTTASKREPEATID = 0;

unsigned int Mini::HttpReportMgr::REPORTTASKURLID = 0;

unsigned int Mini::HttpReportMgr::STANDDATAID = 0;

unsigned int Mini::HttpReportMgr::STANDDATAIDKEY = 0;

unsigned int Mini::HttpReportMgr::STANDDATAURL = 0;

unsigned int Mini::HttpReportMgr::STANDDATAURLZIP = 0;

unsigned int Mini::HttpReportMgr::TASKIDKEY = 0;

static_assert(sizeof(Mini::Mini_HttpReportMgr_layout32) == 448, "sizeof mismatch for Mini::HttpReportMgr");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0045_u8) == 69, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00e4_ptr) == 228, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00e8_ptr) == 232, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00f0_ptr) == 240, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00f4_ptr) == 244, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f00fc_ptr) == 252, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0100_ptr) == 256, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0128_u8) == 296, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0129_u8) == 297, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f012a_u8) == 298, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f012c_ptr) == 300, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0130_ptr) == 304, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0134_ptr) == 308, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0140_u8) == 320, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(Mini::Mini_HttpReportMgr_layout32, f01bc_u32) == 444, "offset mismatch");
