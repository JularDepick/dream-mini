/* class: CameraManager */
#include "gen/game/CameraManager.h"
#include "gen/game/FreeFlyCamera.h"
#include "ogre/core/OgreVector3.h"
#include "gen/render/Ogre_Quaternion.h"
#include "gen/fullrt.h"
#include "common/stubs.h"
#include "gen/game/GameCamera.h"
#include "game/cm_stubs.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0072a9b0(int *param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0072a928(...);
extern "C" int func_0x0072c794(...);
extern "C" int func_0x0072cb58(...);
extern "C" int func_0x0072cb68(...);
extern "C" int func_0x0072cb84(...);
extern "C" int func_0x0072cba4(...);
extern "C" int func_0x0072d08c(...);
extern "C" int func_0x00785104(...);
extern "C" int func_0x007855dc(...);
extern "C" int func_0x00786860(...);
extern "C" int func_0x009de3f8(...);
extern "C" int func_0x00a37d00(...);
extern "C" int func_0x00e59b68(...);
extern "C" int FUN_00a37bb4(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam0072abf0 = 0;
static uintptr_t iRam0072abf4 = 0;
static uintptr_t iRam0072ac00 = 0;
static uintptr_t uRam0072abf8 = 0;
static uintptr_t uRam0072abfc = 0;

CameraManager::CameraManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

CameraManager::~CameraManager()
{
}

// ---- LerpBackToTPSBackCamera @ 0072ad60
void CameraManager::LerpBackToTPSBackCamera()
{
  return;
  return;
}

void CameraManager::deleteGameCamera()
{
  // ---- deleteGameCamera @ 0x0072ad44 ----
  // 原库: +0x14 的 GameCamera 非空则先析构再 operator delete, 然后清槽.
  uint32_t const cam = f0014_ptr;
  if (cam == 0)
    return;
  reinterpret_cast<GameCamera *>((uintptr_t)cam)->~GameCamera();
  ::operator delete(reinterpret_cast<void *>((uintptr_t)cam));
  f0014_ptr = 0;
}

// ---- getCameraFov @ 0072ac84
undefined4 CameraManager::getCameraFov()
{
  uint32_t uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x14))) == 0))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)(const void *)this + 0x14)) + 0x50));
  }
  return uVar1;
}

undefined4 * CameraManager::getCameraPos()
{
  return 0;
}

undefined4 * CameraManager::getCameraRot()
{
  return 0;
}

// ---- getEngineCamera @ 0x0072ac30 ----
undefined4 CameraManager::getEngineCamera()
{
  uint32_t cam = *(uint32_t *)((uintptr_t)this + 0x14);
  if (cam == 0) {
    initGameCamera();
    cam = *(uint32_t *)((uintptr_t)this + 0x14);
  }
  return *(uint32_t *)(cam + 0x20);
}

void CameraManager::initGameCamera(int a1, int a2, float a3, float a4, float a5)
{
  /* 原库写入三轴旋转/俯仰浮点字段, 再把两整数经 __aeabi_i2f 转浮点并相除存入 +0x24. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  *reinterpret_cast<float *>(self + 0x30) = a3;
  *reinterpret_cast<float *>(self + 0x28) = a4;
  *reinterpret_cast<float *>(self + 0x2c) = a5;
  *reinterpret_cast<float *>(self + 0x24) = static_cast<float>(a1) / static_cast<float>(a2);
  return;
}

void CameraManager::initGameCamera()
{
}

void CameraManager::lerpCamera(int x, int y, int z, float rx, float ry, float rz, float t0, float t1)
{
  // ---- lerpCamera @ 0x0072acec ----
  uint32_t const cam = f0008_ptr;
  if (cam == 0) return;
  Ogre::Vector3 pos((float)x, (float)y, (float)z);
  Ogre::Quaternion q;
  q.Euler(rx, ry, rz);
  reinterpret_cast<FreeFlyCamera *>((uintptr_t)cam)->lerpCamera(pos, q, t0, t1);
}

bool CameraManager::onInputEvent(Ogre::InputEvent const&)
{
  return (bool)0;
}

void CameraManager::pushCamera(CameraBase* a1)
{
  /* 原库释放 +0x00 的旧相机链表, 再分配 12 字节节点挂到 +0x00 自循环链表并保存 a1. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  uintptr_t *cur = reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(self));
  while (cur != reinterpret_cast<uintptr_t *>(self)) {
    uintptr_t *const next = reinterpret_cast<uintptr_t *>(*cur);
    stub_func_0x00a379c4(cur);
    cur = next;
  }
  *reinterpret_cast<uintptr_t *>(self) = self;
  *reinterpret_cast<uintptr_t *>(self + 4) = self;
  uintptr_t const node = static_cast<uintptr_t>(stub_func_0x00a37a0c(0xc));
  *reinterpret_cast<uintptr_t *>(node) = self;
  *reinterpret_cast<uintptr_t *>(node + 4) = self;
  *reinterpret_cast<uintptr_t *>(node + 8) = reinterpret_cast<uintptr_t>(a1);
  *reinterpret_cast<uintptr_t *>(self + 4) = node;
  *reinterpret_cast<uintptr_t *>(self) = node;
  *reinterpret_cast<uintptr_t *>(node + 4) = self;
  return;
}

void CameraManager::setCameraTransform(int x, int y, int z, float rx, float ry, float rz)
{
  // ---- setCameraTransform @ 0x0072ad64 ----
  uint32_t const cam = f0008_ptr;
  if (cam == 0) return;
  uintptr_t const dst = *(uint32_t *)(cam + 4);
  *(float *)dst = (float)x;
  *(float *)(dst + 4) = (float)y;
  *(float *)(dst + 8) = (float)z;
  (void)rx; (void)ry; (void)rz;
}

// ---- setSensitivity @ 0072a924
void CameraManager::setSensitivity(int arg1)
{
  f001c_u32 = arg1;
  return;
}

void CameraManager::switchCameraControleType(CameraControlType arg1)
{
  f001c_u32 = (uint32_t)arg1;
  return;
}

// ---- tick @ 0072adb8 ----
void CameraManager::tick()
{
  // 原库只在相机状态 (原库 +0x20) 等于 5 或小于等于 2 时才继续推进.
  if ((f0020_u32 != 5) && (f0020_u32 > 2)) {
    return;
  }
  if (f0014_ptr != 0) {
    ((GameCamera *)(uintptr_t)f0014_ptr)->tick();
  }
  return;
}

void CameraManager::translateCamera(int x, int y, int z, float rx, float ry, float rz, float t0, float t1)
{
  // ---- translateCamera @ 0x0072ac94 ----
  uint32_t const cam = f0008_ptr;
  if (cam == 0) return;
  Ogre::Vector3 pos((float)x, (float)y, (float)z);
  Ogre::Quaternion q;
  q.Euler(rx, ry, rz);
  reinterpret_cast<FreeFlyCamera *>((uintptr_t)cam)->translateCamera(pos, q, t0, t1);
}

void CameraManager::update(float arg0)
{
  auto_0072a9b0((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

static_assert(sizeof(CameraManager_layout32) == 52, "sizeof mismatch for CameraManager");
static_assert(offsetof(CameraManager_layout32, f0000_ptr) == 0, "offset mismatch");
static_assert(offsetof(CameraManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CameraManager_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(CameraManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CameraManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CameraManager_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(CameraManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CameraManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CameraManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CameraManager_layout32, _pad_0024) == 36, "offset mismatch");


static void auto_0072a9b0(int *param_1, undefined4 param_2){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(int **)(*param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(*param_1 + 8) + 8))();
  }
  func_0x00785104();
  iVar1 = func_0x00786860();
  if (iVar1 != 0) {
    iVar1 = func_0x00785104();
    if ((*(char *)(iVar1 + iRam0072abf4) != '\0') &&
       (iVar1 = func_0x00785104(), *(char *)(iVar1 + 0x294) != '\0')) {
      (**(code **)(*(int *)param_1[6] + 8))((int *)param_1[6],param_2);
      return;
    }
    uVar2 = func_0x00785104();
    iVar1 = func_0x007855dc(uVar2,&uStack_38,&uStack_40,&uStack_3c);
    if ((iVar1 != 0) && (iVar1 = param_1[5], iVar1 != 0)) {
      FUN_00a37cf4(uStack_34,uRam0072abf8);
      uVar2 = FUN_00a37bb4();
      FUN_00a37cf4(uStack_30,uRam0072abf8);
      uVar3 = FUN_00a37bb4();
      FUN_00a37cf4(uStack_38,uRam0072abf8);
      uStack_2c = FUN_00a37bb4();
      uStack_28 = uVar2;
      uStack_24 = uVar3;
      func_0x0072cb68(iVar1,&uStack_2c);
      iVar1 = param_1[5];
      FUN_00a37cf4(uStack_34,uRam0072abf8);
      uVar2 = FUN_00a37bb4();
      FUN_00a37cf4(uStack_30,uRam0072abf8);
      uVar3 = FUN_00a37bb4();
      FUN_00a37cf4(uStack_38,uRam0072abf8);
      uStack_2c = FUN_00a37bb4();
      uStack_28 = uVar2;
      uStack_24 = uVar3;
      func_0x0072cb58(iVar1,&uStack_2c);
      func_0x0072d08c(param_1[5],uStack_40,uStack_3c);
      func_0x0072cba4(param_1[5],param_2);
      return;
    }
  }
  iVar1 = param_1[8];
  if (iVar1 == 4) {
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      puVar5 = *(undefined4 **)(param_1[2] + 4);
      FUN_00a37cf4(puVar5[1],uRam0072abf8);
      uVar2 = FUN_00a37bb4();
      FUN_00a37cf4(puVar5[2],uRam0072abf8);
      uVar3 = FUN_00a37bb4();
      FUN_00a37cf4(*puVar5,uRam0072abf8);
      uStack_2c = FUN_00a37bb4();
      uStack_28 = uVar2;
      uStack_24 = uVar3;
      func_0x0072cb68(iVar1);
      func_0x0072d08c(param_1[5],*(undefined4 *)(param_1[2] + 0x2c),
                      *(undefined4 *)(param_1[2] + 0x30));
      func_0x0072cba4(param_1[5],param_2);
    }
  }
  else if (iVar1 == 3) {
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      puVar5 = *(undefined4 **)(param_1[2] + 4);
      FUN_00a37cf4(puVar5[1],uRam0072abf8);
      uVar2 = FUN_00a37bb4();
      FUN_00a37cf4(puVar5[2],uRam0072abf8);
      uVar3 = FUN_00a37bb4();
      FUN_00a37cf4(*puVar5,uRam0072abf8);
      uStack_2c = FUN_00a37bb4();
      uStack_28 = uVar2;
      uStack_24 = uVar3;
      func_0x0072cb68(iVar1,&uStack_2c);
      func_0x0072cb84(param_1[5],*(int *)(param_1[2] + 4) + 0xc);
      func_0x00e59b68(&uStack_2c,*(int *)(param_1[2] + 4) + 0xc);
      piVar4 = *(int **)(param_1[5] + 0x20);
      FUN_00a37cf4(param_2,uRam0072abfc);
      uVar2 = func_0x00a37d00();
      (**(code **)(*piVar4 + 0x2c))(piVar4,uVar2);
    }
  }
  else if (iVar1 == 6) {
    if (((**(int **)(iRam0072ac00 + 0x72abae) != 0) &&
        (*(int *)(**(int **)(iRam0072ac00 + 0x72abae) + 0x90) != 0)) &&
       (iVar1 = func_0x009de3f8(), iVar1 != 1)) {
      func_0x0072a928(param_1,1);
    }
  }
  else if (((param_1[5] != 0) && (**(int **)(iRam0072abf0 + 0x72a9fa) != 0)) &&
          (*(int *)(**(int **)(iRam0072abf0 + 0x72a9fa) + 0x90) != 0)) {
    func_0x0072c794(param_1[5],param_2);
  }
  return;
}



