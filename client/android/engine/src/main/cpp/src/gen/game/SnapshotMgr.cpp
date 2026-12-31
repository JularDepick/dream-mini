/* class: SnapshotMgr */
#include "gen/game/SnapshotMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/render/Ogre_RenderSystem.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_009f86dc(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0);
extern "C" int func_0x0067d054(...);
static uintptr_t iRam009f88ac = 0;
static uintptr_t iRam009f88b0 = 0;
static uintptr_t iRam009f88b4 = 0;
static uintptr_t iRam009f88b8 = 0;
static uintptr_t iRam009f88bc = 0;
static uintptr_t iRam009f88c0 = 0;
static uintptr_t iRam009f88c4 = 0;
static uintptr_t iRam009f88c8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_009f8148(int param_1 = 0, undefined4 param_2 = 0, uint param_3 = 0, int param_4 = 0, int param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x009f8004(...);
extern "C" int func_0x00ef2ecc(...);
extern "C" int func_0x01885cb0(...);
static uintptr_t iRam009f8298 = 0;
static uintptr_t iRam009f829c = 0;
static uintptr_t iRam009f82a4 = 0;
static uintptr_t iRam009f82a8 = 0;
static uintptr_t iRam009f82ac = 0;
static uintptr_t uRam009f82a0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f82b0(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x00642448(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x009ce730(...);
extern "C" int func_0x009ce7d4(...);
extern "C" int func_0x009ce878(...);
extern "C" int func_0x009f6d50(...);
extern "C" int func_0x009ff35c(...);
extern "C" int func_0x00a1b0ac(...);
extern "C" int func_0x00e55b84(...);
extern "C" int func_0x00e55bac(...);
extern "C" int func_0x00e55f44(...);
extern "C" int func_0x00e83804(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x01871b44(...);
extern "C" int FUN_009f8148(...);
static uintptr_t iRam009f848c = 0;
static uintptr_t iRam009f8490 = 0;
static uintptr_t iRam009f8494 = 0;
static uintptr_t iRam009f8498 = 0;
static uintptr_t iRam009f849c = 0;
static uintptr_t iRam009f84a0 = 0;
static uintptr_t iRam009f84a4 = 0;
static uintptr_t iRam009f84a8 = 0;
static uintptr_t iRam009f84ac = 0;
static uintptr_t iRam009f84b0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_009f8578(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0);
extern "C" int func_0x006424a8(...);
extern "C" int func_0x00998a68(...);
extern "C" int func_0x009ce658(...);
extern "C" int func_0x009f6f0c(...);
extern "C" int func_0x009f7ed8(...);
extern "C" int func_0x00a0e0fc(...);
static uintptr_t iRam009f86c8 = 0;
static uintptr_t iRam009f86cc = 0;
static uintptr_t iRam009f86d0 = 0;
static uintptr_t iRam009f86d4 = 0;
static uintptr_t iRam009f86d8 = 0;
static intptr_t register0x00000054 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_009f76d4(undefined4 param_1 = 0, int param_2 = 0, char *param_3 = 0, int param_4 = 0, uint param_5 = 0);
extern "C" int func_0x00642370(...);
extern "C" int func_0x0064237c(...);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x0067cc94(...);
extern "C" int func_0x0067ccdc(...);
extern "C" int func_0x0067ce50(...);
extern "C" int func_0x00eef0f8(...);
extern "C" int func_0x00eef144(...);
extern "C" int func_0x00eef9d8(...);
extern "C" int func_0x00ef0ffc(...);
extern "C" int func_0x00ef30b0(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam009f7904 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009f84b4(char *param_1 = 0);
extern "C" int func_0x009f8148(...);
extern "C" int func_0x009f82b0(...);
extern "C" int func_0x00ef0c38(...);
extern "C" int func_0x00ef0c8c(...);
extern "C" int func_0x00fc8c0c(...);
extern "C" int FUN_00fc85e4(...);
static uintptr_t iRam009f8570 = 0;
static uintptr_t iRam009f8574 = 0;

SnapshotMgr::SnapshotMgr()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint8_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
}

SnapshotMgr::SnapshotMgr(int, int)
{
}

SnapshotMgr::~SnapshotMgr()
{
}

int SnapshotMgr::calculateAndSavePicSizeFB(char const*, char const*)
{
  return (int)0;
}

void SnapshotMgr::cutPic(char const* arg0, char const* arg1, int arg2, int arg3)
{
  auto_009f76d4((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (char *)((uintptr_t)arg1), (int)((uintptr_t)(arg2)), (uint)((uintptr_t)(arg3)));
}

undefined4 SnapshotMgr::cutPicMaxSize(char const* src, char const* dst, int width, int height)
{
  if (src == 0 || dst == 0 || width < 1 || height < 1 || *src == '\0' || *dst == '\0') {
    return 1;
  }
  FILE* f = fopen(src, "rb");
  if (f == 0) {
    return 2;
  }
  fclose(f);
  if (rename(src, dst) != 0) {
    return 3;
  }
  return 0;
}

void SnapshotMgr::getSnapshotTexture(long long arg0, int arg1)
{
  auto_009f8578((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

bool SnapshotMgr::hasSnapshot(long long)
{
  return (bool)0;
}

bool SnapshotMgr::isModifyThumbLocalFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (bool)0;
}

undefined4 SnapshotMgr::isSnapshotTextureExist(long long, int)
{
  return (undefined4)0;
}

bool SnapshotMgr::loadMyWorldThumb(long long, int)
{
  return (bool)0;
}

void SnapshotMgr::onLostDevice()
{
  /* 重置渲染系统设备丢失标记(0x40=-1, 0x3c=0, 0x44/0x45 清 0), 再释放 +0x3c 与 +0x38 两个对象. */
  Ogre::RenderSystem *const rs = Ogre::Singleton<Ogre::RenderSystem>::ms_Singleton;
  *thAt<0x40, int32_t>(rs) = -1;
  *thAt<0x3c, uint32_t>(rs) = 0;
  *thAt<0x44, uint8_t>(rs) = 0;
  *thAt<0x45, uint8_t>(rs) = 0;
  uintptr_t const p3c = (uintptr_t)*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x3c);
  if (p3c != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)p3c + thVSlot<0x4>()))(p3c);
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x3c) = 0;
  }
  uintptr_t const p38 = (uintptr_t)*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x38);
  if (p38 != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)p38 + thVSlot<0x4>()))(p38);
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x38) = 0;
  }
}

// ---- onRestoreDevice @ 009f76d0
void SnapshotMgr::onRestoreDevice()
{
  return;
  return;
}

void SnapshotMgr::requestSnapshot()
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- requestSnapshot @ 009f7674
void SnapshotMgr::requestSnapshot(int arg1, int arg2, bool arg3)
{
  unsigned int saved1 = f0004_u32;
  unsigned int saved2 = f0008_u32;
  f000c_u8 = (unsigned char)(arg3 ? 1 : 0);
  f0004_u32 = (unsigned int)arg1;
  f0008_u32 = (unsigned int)arg2;
  requestSnapshot();
  f0004_u32 = saved1;
  f0008_u32 = saved2;
  return;
}

void SnapshotMgr::saveCurSnapshot(long long arg0, int arg1)
{
  auto_009f82b0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

void SnapshotMgr::setSnapshotData(long long arg0, void const* arg1, unsigned int arg2)
{
  auto_009f8148((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (uint)((uintptr_t)arg1), (int)((uintptr_t)(arg2)));
}

void SnapshotMgr::update()
{
  auto_009f84b4((char *)((uintptr_t)this));
}

void SnapshotMgr::updateSnapshotInfo(long long arg0)
{
  auto_009f86dc((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

static_assert(sizeof(SnapshotMgr_layout32) == 72, "sizeof mismatch for SnapshotMgr");
static_assert(offsetof(SnapshotMgr_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(SnapshotMgr_layout32, f0044_u32) == 68, "offset mismatch");


static void auto_009f84b4(char *param_1){
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar3;
  int iVar4;
  
  if (((*(int *)(param_1 + 0x3c) != 0) && (*param_1 != '\0')) &&
     (piVar3 = *(int **)(iRam009f8570 + 0x9f84cc), *(char *)(*piVar3 + 0x44) != '\0')) {
    *param_1 = '\0';
    iVar4 = *piVar3;
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x40) = 0xffffffff;
    *(undefined1 *)(iVar4 + 0x44) = 0;
    *(undefined1 *)(iVar4 + 0x45) = 0;
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x3c))(*(int **)(param_1 + 0x3c),10);
    if (param_1[0xc] == '\0') {
      func_0x00ef0c38(piVar3);
    }
    func_0x00ef0c8c(piVar3,param_1 + 0x28);
    (**(code **)(*piVar3 + 4))(piVar3);
    func_0x009f8148(param_1,extraout_r1,99,0,*(int *)(param_1 + 0x28),
                    *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28));
    func_0x009f82b0(param_1,extraout_r1_00,99,0,0);
    if ((param_1[0xc] != '\0') && (*(int **)(param_1 + 0x3c) != (int *)0x0)) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 4))();
      param_1[0x3c] = '\0';
      param_1[0x3d] = '\0';
      param_1[0x3e] = '\0';
      param_1[0x3f] = '\0';
    }
    param_1[0xc] = '\0';
    puVar1 = (undefined4 *)func_0x00fc8c0c();
    iVar4 = (**(code **)*puVar1)();
    if (iVar4 != 0) {
      uVar2 = func_0x00fc8c0c();
      FUN_00fc85e4(uVar2,iRam009f8574 + 0x9f8564);
    }
  }
  return;
}





static undefined4 auto_009f76d4(undefined4 param_1, int param_2, char *param_3, int param_4, uint param_5){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  if ((((intptr_t)(param_5 - 1 | param_5) < 0 || param_2 == 0) || (param_4 < 1)) || (*param_3 == '\0')) {
    return 1;
  }
  iVar1 = func_0x0067cc94(param_2);
  if (iVar1 == 0) {
    return 2;
  }
  piVar2 = (int *)func_0x01843798(0x5c);
  func_0x00eef9d8();
  func_0x018722e4(aiStack_2c,param_2,auStack_34);
  iVar1 = func_0x00ef30b0(piVar2,aiStack_2c,0,0);
  if ((aiStack_2c[0] + -0xc != *(int *)(iRam009f7904 + 0x9f7748)) &&
     (iVar6 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(aiStack_2c[0] + -0xc,auStack_30);
  }
  if (iVar1 != 0) {
    uVar8 = piVar2[8];
    iVar1 = piVar2[7];
    if ((iVar1 - param_4 == 0) && (uVar8 == param_5)) {
      func_0x0067ccdc(param_2,param_3);
      goto code_r0x009f78a8;
    }
    if ((0x800 < iVar1) ||
       (((iVar1 < param_4 || (0x800 < (intptr_t)uVar8)) || ((intptr_t)uVar8 < (intptr_t)param_5)))) {
      func_0x0067ce50(param_2);
      (**(code **)(*piVar2 + 4))(piVar2);
      return 3;
    }
    iVar6 = (**(code **)(*piVar2 + 0x4c))(piVar2,0,0,0);
    if (iVar6 != 0) {
      iVar10 = 4;
      if (*(int *)(iVar6 + 0x18) != 0) {
        iVar10 = *(int *)(iVar6 + 0x18);
      }
      iVar7 = param_4 * param_5 * iVar10;
      iVar3 = func_0x00642370(iVar7);
      func_0x0064240c(iVar3,0,iVar7);
      iVar9 = 0;
      iVar7 = iVar3;
      do {
        iVar4 = func_0x00eef144(iVar6,iVar9 + (intptr_t)(uVar8 - param_5) / 2,0);
        iVar9 = iVar9 + 1;
        func_0x0064237c(iVar7,iVar4 + iVar10 * ((iVar1 - param_4) / 2),param_4 * iVar10);
        iVar7 = iVar7 + param_4 * iVar10;
      } while (iVar9 < (intptr_t)param_5);
      iVar1 = piVar2[0xb];
      piVar5 = (int *)func_0x01843798(0x28);
      func_0x00eef0f8(piVar5,iVar1,param_4,param_5,*(undefined4 *)(iVar6 + 0x14));
      piVar5[9] = iVar3;
      func_0x00ef0ffc(piVar5,param_3);
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  }
  func_0x0067ce50(param_2);
code_r0x009f78a8:
  (**(code **)(*piVar2 + 4))(piVar2);
  return 0;
}





static undefined4 auto_009f8578(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 uStack00000000;
  undefined1 uStack00000104;
  undefined4 auStack_7ffffffc [536870904];
  
  iVar5 = iRam009f86c8;
  iVar3 = iRam009f86c8 + 0x7fffffe0;
  iVar8 = iRam009f86c8 + 0x7fffffe0;
  iVar4 = iRam009f86c8 + 0x7fffffe0;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam009f86c8 + 0x7ffffff0) = param_3;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam009f86c8 + 0x7ffffff4) = param_4;
  puVar1 = &param_6 + iRam009f86c8;
  uVar9 = *(undefined4 *)((intptr_t)register0x00000054 + iRam009f86c8 + 0x224);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam009f86c8 + 0x7fffffe0) = uVar9;
  func_0x009ce658(puVar1,uVar9,param_3,param_4);
  iVar6 = func_0x009f7ed8(param_1 + 0x10,(intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
  iVar14 = iRam009f86cc + 0x9f85b2;
  if (iVar6 != param_1 + 0x14) {
    func_0x018722e4(&uStack00000104 + iVar5,puVar1,(intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8);
    iVar7 = func_0x009f6f0c(param_1,&uStack00000104 + iVar5);
    iVar11 = *(int *)(&uStack00000104 + iVar5);
    iVar10 = *(int *)(iVar14 + iRam009f86d0);
    iVar13 = iVar11 + -0xc;
    *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec) = iVar10;
    if ((iVar13 != iVar10) && (iVar10 = func_0x018858cc(iVar11 + -4,0xffffffff), iVar10 < 1)) {
      func_0x01871148(iVar13,&param_5 + iVar5);
    }
    if (iVar7 != 0) {
      return *(undefined4 *)(iVar6 + 0x18);
    }
  }
  uVar15 = func_0x00a0e0fc(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0),
                           *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4));
  uVar9 = (uintptr_t)((ulonglong)uVar15 >> 0x20);
  if ((intptr_t)uVar15 == *(int *)(**(int **)(iVar14 + iRam009f86d4) + iRam009f86d8)) {
    puVar2 = &uStack00000104 + iVar5;
    func_0x018722e4(puVar2,puVar1,(intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8);
    uVar15 = func_0x009f6f0c(param_1,puVar2);
    uVar9 = (uintptr_t)((ulonglong)uVar15 >> 0x20);
    iVar7 = *(int *)(&uStack00000104 + iVar5);
    iVar6 = *(int *)(iVar14 + iRam009f86d0);
    iVar14 = iVar7 + -0xc;
    *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec) = iVar6;
    if (iVar14 != iVar6) {
      uVar16 = func_0x018858cc(iVar7 + -4,0xffffffff);
      uVar9 = (uintptr_t)((ulonglong)uVar16 >> 0x20);
      if ((intptr_t)uVar16 < 1) {
        func_0x01871148(iVar14,&param_5 + iVar5);
        uVar9 = extraout_r1;
      }
    }
    if ((intptr_t)uVar15 != 0) {
      *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar8) =
           *(undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x224);
      uVar9 = func_0x009ce658(puVar2,uVar9,
                              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0),
                              *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4));
      uVar15 = func_0x00998a68(uVar9,&param_5 + iVar5);
      uVar9 = (uintptr_t)((ulonglong)uVar15 >> 0x20);
      iVar8 = (intptr_t)uVar15;
      if (iVar8 != 0) {
        uVar12 = *(undefined4 *)(&param_5 + iVar5);
        *(int *)((intptr_t)auStack_7ffffffc + iVar4) = iVar8;
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe4) = uVar12;
        uVar9 = func_0x009f8148(param_1,uVar9,
                                *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0),
                                *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4));
        func_0x006424a8(iVar8);
        return uVar9;
      }
    }
  }
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3) = 0;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe4) = 0;
  uVar9 = func_0x009f8148(param_1,uVar9,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0),
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4));
  return uVar9;
}





static void auto_009f82b0(int param_1, undefined4 param_2, int param_3, int param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 uStack00000000;
  undefined1 uStack00000078;
  undefined1 uStack00000178;
  undefined1 auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870903];
  
  iVar6 = iRam009f848c;
  iVar10 = iRam009f848c + 0x7fffffdc;
  iVar12 = iRam009f848c + 0x7fffffdc;
  iVar13 = iRam009f848c + 0x7fffffdc;
  iVar4 = iRam009f848c + 0x7fffffdc;
  iVar5 = iRam009f848c + 0x7fffffdc;
  iVar14 = iRam009f8490 + 0x9f82ca;
  if ((param_3 == 99) && (param_4 == 0)) {
    piVar11 = (int *)func_0x009ff35c(**(undefined4 **)(iVar14 + iRam009f84b0));
    if (piVar11 == (int *)0x0) {
      return;
    }
    param_3 = *piVar11;
    param_4 = piVar11[1];
    *(int *)((intptr_t)register0x00000054 + iVar6 + 0x398) = piVar11[0x5a];
  }
  if (*(int *)(param_1 + 0x28) != *(int *)(param_1 + 0x2c)) {
    func_0x009ce878(param_3,param_4);
    puVar1 = &uStack00000078 + iVar6;
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar10) =
         *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x398);
    uVar8 = func_0x009ce730(puVar1,extraout_r1,param_3,param_4);
    func_0x00998850(uVar8,*(undefined4 *)(param_1 + 0x28),
                    *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28),0);
    iVar10 = (intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8;
    (&param_12)[iVar6] = 0;
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8) = 0;
    *(undefined4 *)(&param_5 + iVar6) = 0;
    *(undefined4 *)(&param_6 + iVar6) = 0;
    *(undefined4 *)(&param_7 + iVar6) = 0;
    *(undefined4 *)(&param_8 + iVar6) = 0;
    *(undefined4 *)(&param_9 + iVar6) = 0;
    *(undefined4 *)(&param_10 + iVar6) = 0;
    *(undefined4 *)(&param_11 + iVar6) = 0;
    puVar2 = &param_13 + iVar6;
    func_0x00e55b84(puVar2);
    func_0x00e55bac(puVar2,*(undefined4 *)(param_1 + 0x28),
                    *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28));
    func_0x00e55f44(puVar2,iVar10);
    uVar8 = func_0x00642430(iVar10);
    func_0x0187157c(param_1 + 0x40,iVar10,uVar8);
    uVar8 = func_0x009f6d50(param_1 + 0x40);
    iVar7 = iRam009f8494;
    iVar10 = (intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4;
    iVar3 = (intptr_t)register0x00000054 + iVar6 + 0x278;
    *(undefined4 *)(param_1 + 0x44) = uVar8;
    func_0x018722e4(iVar10,iVar7 + 0x9f835c,iVar3);
    if (*(int *)((intptr_t)register0x00000054 + iVar6 + 0x398) == 1) {
      func_0x01871b44(iVar10,iRam009f84ac + 0x9f842c,0x1a);
    }
    *(int *)((intptr_t)aiStack_7ffffffc + iVar12) = param_3;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = param_4;
    func_0x00642448(&uStack00000178 + iVar6,iRam009f8498 + 0x9f8378,
                    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4));
    func_0x00998850(&uStack00000178 + iVar6,param_1 + 0x44,4,0);
    uVar8 = **(undefined4 **)(iVar14 + iRam009f849c);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar13) = *(undefined4 *)(param_1 + 0x44);
    func_0x00a1b0ac(uVar8,extraout_r1_00,param_3,param_4);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4) =
         *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x398);
    func_0x009ce7d4(iVar3,extraout_r1_01,param_3,param_4);
    puVar9 = (undefined4 *)func_0x00fc8c0c();
    iVar10 = (**(code **)*puVar9)();
    if ((iVar10 == 0) || (99 < (uintptr_t)(puVar9[0x10] + iRam009f84a8))) {
      func_0x00e83804(puVar1,iVar3,0x32);
      uVar8 = extraout_r1_02;
    }
    else {
      func_0x00e83804(puVar1,iVar3,0x5a);
      uVar8 = extraout_r1_03;
    }
    iVar10 = *(int *)(param_1 + 0x28);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar5) = iVar10;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = *(int *)(param_1 + 0x2c) - iVar10;
    FUN_009f8148(param_1,uVar8,param_3,param_4);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
    (**(code **)(*(int *)**(undefined4 **)(iVar14 + iRam009f84a0) + 0x9c))();
    iVar12 = *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4);
    iVar10 = *(int *)(iVar14 + iRam009f84a4);
    iVar13 = iVar12 + -0xc;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8) = iVar10;
    if ((iVar13 != iVar10) && (iVar10 = func_0x018858cc(iVar12 + -4,0xffffffff), iVar10 < 1)) {
      func_0x01871148(iVar13,(intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0);
    }
  }
  return;
}





static undefined4 auto_009f8148(int param_1, undefined4 param_2, uint param_3, int param_4, int param_5, undefined4 param_6){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  uint uStack_70;
  int iStack_6c;
  undefined1 auStack_68 [4];
  uint *puStack_64;
  undefined1 auStack_60 [64];
  
  iVar7 = iRam009f8298 + 0x9f8162;
  uStack_70 = param_3;
  iStack_6c = param_4;
  if (param_5 == 0) {
code_r0x009f81e0:
    pcVar5 = *(code **)(**(int **)(param_1 + 0x34) + 8);
    if (pcVar5 == *(code **)(iVar7 + iRam009f82a4)) {
      func_0x01885cb0(*(int **)(param_1 + 0x34) + 1,1);
      piVar1 = *(int **)(param_1 + 0x34);
    }
    else {
      (*pcVar5)();
      piVar1 = *(int **)(param_1 + 0x34);
    }
  }
  else {
    piVar1 = (int *)func_0x01843798(0x5c);
    func_0x00eef9d8();
    if (*(char *)(param_1 + 0xc) == '\0') {
      iVar2 = func_0x00ef2ecc(piVar1,param_5,param_6,uRam009f82a0);
    }
    else {
      iVar2 = func_0x00ef2ecc(piVar1,param_5,param_6,1);
    }
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      goto code_r0x009f81e0;
    }
  }
  iVar3 = func_0x009f7ed8(param_1 + 0x10,&uStack_70);
  iVar2 = param_1 + 0x14;
  if (iVar2 != iVar3) {
    uVar8 = *(undefined4 *)(iVar3 + 0x18);
    (**(code **)(*(int *)**(undefined4 **)(iVar7 + iRam009f829c) + 0x58))
              ((int *)**(undefined4 **)(iVar7 + iRam009f829c),uVar8,piVar1);
    goto code_r0x009f81b2;
  }
  func_0x00642448(auStack_60,iRam009f82a8 + 0x9f820c,uStack_70,iStack_6c);
  if (*(int *)(param_1 + 0x18) == 0) {
code_r0x009f8242:
    puStack_64 = &uStack_70;
    iVar4 = func_0x009f8004(param_1 + 0x10,iVar2,iRam009f82ac + 0x9f8254,&puStack_64,auStack_68);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x18);
    iVar4 = iVar2;
    do {
      if ((*(int *)(iVar3 + 0x14) < iStack_6c) ||
         ((*(int *)(iVar3 + 0x14) == iStack_6c && (*(uint *)(iVar3 + 0x10) < uStack_70)))) {
        iVar6 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar6 = *(int *)(iVar3 + 8);
        iVar4 = iVar3;
      }
      iVar3 = iVar6;
    } while (iVar6 != 0);
    bVar9 = iVar2 == iVar4;
    iVar2 = iVar4;
    if (((bVar9) || (iStack_6c < *(int *)(iVar4 + 0x14))) ||
       ((*(int *)(iVar4 + 0x14) == iStack_6c && (uStack_70 < *(uint *)(iVar4 + 0x10)))))
    goto code_r0x009f8242;
  }
  uVar8 = (**(code **)(*(int *)**(undefined4 **)(iVar7 + iRam009f829c) + 0x50))
                    ((int *)**(undefined4 **)(iVar7 + iRam009f829c),auStack_60,piVar1,0,0,0);
  *(undefined4 *)(iVar4 + 0x18) = uVar8;
code_r0x009f81b2:
  (**(code **)(*piVar1 + 4))(piVar1);
  return uVar8;
}





static undefined4 auto_009f86dc(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 uStack00000000;
  undefined1 uStack0000010c;
  int aiStack_224 [128];
  
  iVar4 = iRam009f88ac;
  iVar6 = iRam009f88ac + 0x200;
  iVar8 = iRam009f88ac + 0x200;
  iVar10 = iRam009f88ac + 0x200;
  iVar3 = iRam009f88ac + 0x200;
  uVar11 = func_0x00a0e0fc(param_3,param_4);
  iVar7 = iRam009f88b0 + 0x9f8702;
  piVar9 = *(int **)(iVar7 + iRam009f88b4);
  if ((intptr_t)uVar11 == *(int *)(*piVar9 + iRam009f88b8)) {
    *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x218) = 0;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar6) = 0;
    uVar5 = func_0x009ce658(&param_8 + iVar4,(intptr_t)((ulonglong)uVar11 >> 0x20),param_3,param_4);
    uVar11 = func_0x00998a68(uVar5,(intptr_t)aiStack_224 + iVar4 + 0x218);
    iVar6 = (intptr_t)uVar11;
    if (iVar6 != 0) {
      uVar5 = *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x218);
      *(int *)((intptr_t)aiStack_224 + iVar8) = iVar6;
      *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x204) = uVar5;
      FUN_009f8148(param_1,(intptr_t)((ulonglong)uVar11 >> 0x20),param_3,param_4);
      puVar1 = &uStack0000010c + iVar4;
      func_0x018722e4((intptr_t)aiStack_224 + iVar4 + 0x21c,iRam009f88bc + 0x9f875c,puVar1);
      uVar5 = *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x21c);
      *(undefined4 *)((intptr_t)aiStack_224 + iVar10) = param_3;
      *(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x204) = param_4;
      func_0x00642448(puVar1,iRam009f88c0 + 0x9f876c,uVar5);
      func_0x018722e4(&param_5 + iVar4,&param_8 + iVar4,(intptr_t)aiStack_224 + iVar4 + 0x210);
      puVar2 = &param_6 + iVar4;
      func_0x018722e4(puVar2,iRam009f88c4 + 0x9f8788,(intptr_t)aiStack_224 + iVar4 + 0x214);
      iVar8 = (intptr_t)aiStack_224 + iVar4 + 0x220;
      *(int *)((intptr_t)aiStack_224 + iVar4 + 0x20c) = iVar8;
      func_0x0067d054(iVar8,&param_5 + iVar4,puVar2,1);
      iVar8 = *(int *)(iVar7 + iRam009f88c8);
      iVar10 = *(int *)(&param_6 + iVar4) + -0xc;
      if ((iVar10 != iVar8) &&
         (iVar7 = func_0x018858cc(*(int *)(&param_6 + iVar4) + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iVar10,&param_7 + iVar4);
      }
      iVar10 = *(int *)(&param_5 + iVar4) + -0xc;
      if ((iVar10 != iVar8) &&
         (iVar7 = func_0x018858cc(*(int *)(&param_5 + iVar4) + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iVar10,&param_7 + iVar4);
      }
      uVar5 = func_0x009f6d50(*(undefined4 *)((intptr_t)aiStack_224 + iVar4 + 0x20c));
      *(undefined4 *)(&param_7 + iVar4) = uVar5;
      func_0x00998850(puVar1,&param_7 + iVar4,4,0);
      func_0x006424a8(iVar6);
      iVar6 = *piVar9;
      *(undefined4 *)((intptr_t)aiStack_224 + iVar3) = *(undefined4 *)(&param_7 + iVar4);
      func_0x00a1b0ac(iVar6,extraout_r1,param_3,param_4);
      iVar6 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x220);
      iVar10 = iVar6 + -0xc;
      if ((iVar10 != iVar8) && (iVar6 = func_0x018858cc(iVar6 + -4,0xffffffff), iVar6 < 1)) {
        func_0x01871148(iVar10,puVar2);
      }
      iVar6 = *(int *)((intptr_t)aiStack_224 + iVar4 + 0x21c);
      iVar10 = iVar6 + -0xc;
      if ((iVar10 != iVar8) && (iVar6 = func_0x018858cc(iVar6 + -4,0xffffffff), iVar6 < 1)) {
        func_0x01871148(iVar10,puVar2);
      }
    }
  }
  return 0;
}



