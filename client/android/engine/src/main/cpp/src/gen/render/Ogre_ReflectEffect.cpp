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
}

void ReflectEffect::caculateReflectCamera(Ogre::SceneRenderer*, Ogre::Camera*)
{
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
