// class: Ogre::ReflectEffect 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__ReflectEffect.c 逐函数落地.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
#include "gen/render/Ogre_ReflectEffect.h"
#include "gen/render/Ogre_EffectObject.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include <string.h>

#include "gen/render/Ogre_Camera.h"
#include "gen/render/Ogre_RenderTarget.h"
#include "gen/render/Ogre_RenderTexture.h"
#include "gen/render/Ogre_ShaderEnvData.h"
#include "gen/render/render_ptr_slot.h"
#include "stubs.h"

// --- 自动反编译辅助 ---
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e9a4d8(int param_1 = 0, int param_2 = 0, int *param_3 = 0);
extern "C" int func_0x00642b80(...);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e5644c(...);
extern "C" int func_0x00e56dc0(...);
extern "C" int func_0x00ebaffc(...);
extern "C" int func_0x00ebb1cc(...);
extern "C" int func_0x00ebb70c(...);
extern "C" int func_0x00ebb714(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00e9a644 = 0;
static uintptr_t uRam00e9a648 = 0;
static uintptr_t uRam00e9a64c = 0;
static uintptr_t uRam00e9a650 = 0;
static uintptr_t uRam00e9a654 = 0;
static uintptr_t uRam00e9a658 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif

namespace Ogre {

Ogre::RuntimeClass Ogre::ReflectEffect::m_RTTI("ReflectEffect", &Ogre::EffectObject::m_RTTI, 100, 0);

// 原库 Ogre::Singleton<Ogre::ReflectEffect>::ms_Singleton @0x020c9bb0 的宿主替身:
// 构造把 this 写进该槽, 析构清 0 (原库单例槽是裸 4 字节指针).
static Ogre::ReflectEffect* g_reflectEffectSingleton = 0;

// ---- ReflectEffect @ 00e9a448
// 原库: 基类 SceneRenderer 构造 -> 写单例槽 -> 写 vptr(编译器自动) ->
//   Matrix4 默认构造(+0x280, 成员自动构造, 与原库显式调用等价) ->
//   +0x2c0/+0x2c4/+0x2d4/+0x2d8 清 0 -> +0x2cc 置 -1 ->
//   +0x2c8 置字面量 0x42c80000(100.0f) -> new Camera 挂到 +0x2d0 -> onRestoreDevice.
ReflectEffect::ReflectEffect()
{
  g_reflectEffectSingleton = this;
  mReflectTextureSlot = 0;
  mBackupTextureSlot = 0;
  mRenderTargetSlot = 0;
  mExtraTextureSlot = 0;
  mUnk2cc = -1;
  mUnk2c8 = 100.0f;  // 镜像字面量 0x42c80000
  Ogre::Camera* camera = new Ogre::Camera();
  mCameraSlot = Ogre::RenderSlot::Put(this, 0x2d0, camera);
  onRestoreDevice();
}

// ---- ~ReflectEffect @ 00e9a348
// 原库: 写 vptr -> onLostDevice -> +0x2d0 有相机则按 vt[1] 删除并清槽 -> 单例槽清 0 ->
//   链基类 SceneRenderer 析构(编译器在析构体之后自动链, 与原库显式调用等价).
ReflectEffect::~ReflectEffect()
{
  onLostDevice();
  Ogre::Camera* camera = Ogre::RenderSlot::Ptr<Ogre::Camera>(this, 0x2d0, mCameraSlot);
  if (camera != 0) {
    delete camera;
    mCameraSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x2d0);
  }
  g_reflectEffectSingleton = 0;
}

// ---- prepare @ 00e9a2e4
// 反汇编即 bx lr(空实现).
// ---- prepare @ 0x00e9a2e4 ----
void ReflectEffect::prepare(Ogre::SceneRenderer*, unsigned int)
{
  return;
  return;
  return;
}

// ---- getEffectWeight @ 00e9a2e8
// 反汇编即 movs r0,#0 / bx lr(恒返回 0).
// ---- getEffectWeight_2 @ 0x00e9a2e8
// ---- getEffectWeight @ 0x00e9a2e8 ----
undefined4 ReflectEffect::getEffectWeight(Ogre::Vector3 const& a1, float a2)
{
  return 0;
}

// ---- onLostDevice @ 00e9a2ec
// 原库按 +0x2d4 -> +0x2c0 -> +0x2d8 -> +0x2c4 的顺序逐个 release(vt[1]) 并清槽.
// ---- onLostDevice_2 @ 0x00e9a2ec
void ReflectEffect::onLostDevice()
{
  Ogre::RenderTarget* target =
      Ogre::RenderSlot::Ptr<Ogre::RenderTarget>(this, 0x2d4, mRenderTargetSlot);
  if (target != 0) {
    target->release();
    mRenderTargetSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x2d4);
  }
  Ogre::RenderTexture* reflect =
      Ogre::RenderSlot::Ptr<Ogre::RenderTexture>(this, 0x2c0, mReflectTextureSlot);
  if (reflect != 0) {
    reflect->release();
    mReflectTextureSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x2c0);
  }
  Ogre::RenderTexture* extra =
      Ogre::RenderSlot::Ptr<Ogre::RenderTexture>(this, 0x2d8, mExtraTextureSlot);
  if (extra != 0) {
    extra->release();
    mExtraTextureSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x2d8);
  }
  Ogre::RenderTexture* backup =
      Ogre::RenderSlot::Ptr<Ogre::RenderTexture>(this, 0x2c4, mBackupTextureSlot);
  if (backup != 0) {
    backup->release();
    mBackupTextureSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x2c4);
  }
}

// ---- doRender @ 00e9a344
// 反汇编即 bx lr(空实现).
// ---- doRender @ 0x00e9a344 ----
void ReflectEffect::doRender()
{
  return;
  return;
  return;
}

// ---- queryShaderEnv @ 00e9a3a0
// 原库把 +0x280 的矩阵整体拷进 ShaderEnvData 的 +0xd4, 再把 +0x2c0 的槽值写进 +0x7c.
// ShaderEnvData 的 +0xd4 在重建侧尚未具名(见 Ogre_ShaderEnvData.h), 这里按偏移取址.
// ---- queryShaderEnv_2 @ 0x00e9a3a0
void ReflectEffect::queryShaderEnv(Ogre::ShaderEnvData& env, Ogre::Matrix4 const&)
{
  // 原库是 64 字节矩阵整体赋值; ShaderEnvData 的 +0xd4 就是 Matrix4 本体, 按类型赋值.
  *reinterpret_cast<Ogre::Matrix4*>(reinterpret_cast<char*>(&env) + 0xd4) = mMatrix;
  *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(&env) + 0x7c) = mReflectTextureSlot;
}

// ---- ValidateCreateResult @ 00e9a65c
// 原库: 目标为空或 isSuccessCreateRenderTarget() 为 0 时返回 1;
// 否则返回 isSuccessCreateDSBuffer() 取反(按字节截断).
// ---- ValidateCreateResult_2 @ 0x00e9a65c
byte ReflectEffect::ValidateCreateResult()
{
  Ogre::RenderTarget* target =
      Ogre::RenderSlot::Ptr<Ogre::RenderTarget>(this, 0x2d4, mRenderTargetSlot);
  if (target == 0) {
    return 1;
  }
  if (target->isSuccessCreateRenderTarget() == 0) {
    return 1;
  }
  unsigned char ok = static_cast<unsigned char>(target->isSuccessCreateDSBuffer());
  return static_cast<byte>(ok ^ 1);
}


// ---- 以下为未落地函数的占位实现 ----
// 原因见本文件头: 写全局单例槽或引用 iRam 绝对取址, 归 lead 正在统一改写的那一批.
// ---- getRTTI @ 0x00e9a2d8
Ogre::RuntimeClass const* Ogre::ReflectEffect::getRTTI() const
{

  return &Ogre::ReflectEffect::m_RTTI;
}

void ReflectEffect::onRestoreDevice()
{
  SceneRenderer::onRestoreDevice();
}

void ReflectEffect::caculateReflectCamera(Ogre::SceneRenderer* arg0, Ogre::Camera* arg1)
{
  auto_00e9a4d8((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int *)((uintptr_t)arg1));
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_ReflectEffect_layout32) == 732, "sizeof mismatch for Ogre::ReflectEffect");
static_assert(offsetof(Ogre::Ogre_ReflectEffect_layout32, mUnk27c) == 636, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ReflectEffect_layout32, mMatrix) == 640, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ReflectEffect_layout32, mReflectTextureSlot) == 704, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ReflectEffect_layout32, mBackupTextureSlot) == 708, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ReflectEffect_layout32, mUnk2c8) == 712, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ReflectEffect_layout32, mCameraSlot) == 720, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ReflectEffect_layout32, mRenderTargetSlot) == 724, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ReflectEffect_layout32, mExtraTextureSlot) == 728, "offset mismatch");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::ReflectEffect) == 736 : sizeof(Ogre::ReflectEffect) == 732,
              "host sizeof must follow vptr width");

// addr=00e9a4d9 size=1

static void auto_00e9a4d8(int param_1, int param_2, int *param_3){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [48];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  int iStack_88;
  undefined4 uStack_78;
  undefined4 auStack_60 [5];
  undefined4 uStack_4c;
  undefined4 uStack_38;
  int iStack_28;
  
  uVar7 = *(undefined4 *)(param_2 + 0x244);
  func_0x00e56404(auStack_e0);
  uVar1 = func_0x00ebb70c(uVar7);
  func_0x00e5644c(auStack_a0,uVar1);
  uVar1 = func_0x00ebb714(uVar7);
  func_0x00e5644c(auStack_60,uVar1);
  func_0x00e56dc0(auStack_a0,auStack_e0);
  puVar8 = (undefined4 *)(iRam00e9a644 + 0xe9a530);
  uVar1 = func_0x01884efc(*(undefined4 *)(param_1 + 0x2c8));
  piVar9 = (int *)*puVar8;
  uVar1 = func_0x01884ef8(uVar1,uStack_ac);
  func_0x01885140(uVar1,uRam00e9a648);
  iVar2 = func_0x0188556c();
  iVar5 = piVar9[1];
  func_0x01885140(uStack_a8,uRam00e9a648);
  iVar3 = func_0x0188556c();
  iVar6 = piVar9[2];
  func_0x01885140(uStack_b0,uRam00e9a648);
  iStack_104 = func_0x0188556c();
  iStack_104 = *piVar9 + iStack_104;
  iStack_f4 = iStack_88 + -0x80000000;
  uStack_f8 = uStack_98;
  uStack_f0 = uStack_78;
  iStack_100 = iVar5 + iVar2;
  iStack_fc = iVar6 + iVar3;
  iVar2 = func_0x018852d8(iStack_28 + -0x80000000,uStack_38);
  uVar1 = func_0x01885140(uStack_38,iVar2);
  uVar7 = func_0x01884ef8(uStack_38,0x3f800000);
  uVar1 = func_0x018852d8(uVar1,uVar7);
  uVar7 = func_0x00642b80(uStack_4c);
  uVar4 = func_0x018852d8(uStack_4c,auStack_60[0]);
  uStack_ec = 0;
  uStack_e8 = uRam00e9a64c;
  uStack_e4 = 0;
  func_0x00ebb1cc(param_3,&iStack_104,&uStack_f8);
  param_3[0x42] = iVar2;
  iVar2 = func_0x01885140(uVar1,0x40800000);
  param_3[0x43] = iVar2;
  func_0x00ebaffc(param_3,uVar4);
  uVar1 = func_0x018852d8(uVar7,uRam00e9a650);
  uVar1 = func_0x01885140(uVar1,uRam00e9a654);
  uVar1 = func_0x01884ef8(uRam00e9a658,uVar1);
  iVar2 = func_0x01884efc(uVar1,uVar1);
  param_3[0x3f] = iVar2;
  (**(code **)(*param_3 + 0x2c))(param_3,0);
  return;
}



