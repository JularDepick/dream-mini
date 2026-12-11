// class: Ogre::Shadowmap 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__Shadowmap.c 逐函数落地.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
#include "gen/render/Ogre_Shadowmap.h"
#include "gen/render/Ogre_EffectObject.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include "gen/render/Ogre_Camera.h"
#include "gen/render/Ogre_RenderTarget.h"
#include "gen/render/Ogre_RenderTexture.h"
#include "gen/render/render_ptr_slot.h"

namespace Ogre {

Ogre::RuntimeClass Ogre::Shadowmap::m_RTTI("Shadowmap", &Ogre::EffectObject::m_RTTI, 100, 0);

// 原库 Ogre::Singleton<Ogre::Shadowmap>::ms_Singleton @0x020c6438 的宿主替身:
// 构造把 this 写进该槽, 析构清 0 (原库单例槽是裸 4 字节指针).
static Ogre::Shadowmap* g_shadowmapSingleton = 0;

// ---- Shadowmap @ 00e9a25c
// 原库: 写单例槽 -> 写 vptr(编译器自动) -> Matrix4 默认构造(+0x04) -> 初始化尾段:
//   +0x64 -1, +0x48 0.0f, +0x4c 0xbf3504f3(-sqrt(1/2)), +0x50 0x3f3504f3(sqrt(1/2)),
//   +0x58 -1, +0x54 1.0f, +0x44/+0x6c 清 0, +0x5c 1.0f, 再 new Camera 挂到 +0x68.
Shadowmap::Shadowmap()
{
  g_shadowmapSingleton = this;
  mShadowTextureSlot = 0;
  mDirectionX = 0.0f;
  mDirectionY = -0.70710677f;  // 镜像字面量 0xbf3504f3
  mDirectionZ = 0.70710677f;   // 镜像字面量 0x3f3504f3
  mUnk54 = 1.0f;
  mUnk58 = -1;
  mUnk5c = 1.0f;
  mUnk64 = -1;
  mRenderTargetSlot = 0;
  Ogre::Camera* camera = new Ogre::Camera();
  mCameraSlot = Ogre::RenderSlot::Put(this, 0x68, camera);
  onRestoreDevice();
}

// ---- ~Shadowmap @ 00e9a198
// 原库: 写 vptr -> +0x68 有相机则按 vt[1] 删除并清槽 -> onLostDevice -> 单例槽清 0.
// 基类是 Singleton<Shadowmap>(无虚基类析构), 故析构体不链基类析构.
Shadowmap::~Shadowmap()
{
  Ogre::Camera* camera = Ogre::RenderSlot::Ptr<Ogre::Camera>(this, 0x68, mCameraSlot);
  if (camera != 0) {
    delete camera;
    mCameraSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x68);
  }
  onLostDevice();
  g_shadowmapSingleton = 0;
}

// ---- queryShaderEnv @ 00e98c28
// 反汇编即 bx lr(空实现).
// ---- queryShaderEnv @ 0x00e98c28 ----
void Shadowmap::queryShaderEnv(Ogre::ShaderEnvData&, Ogre::Matrix4 const&)
{
  return;
  return;
  return;
}

// ---- getEffectWeight @ 00e98c2c
// 反汇编即 movs r0,#0 / bx lr(恒返回 0).
// ---- getEffectWeight_2 @ 0x00e98c2c
// ---- getEffectWeight @ 0x00e98c2c ----
undefined4 Shadowmap::getEffectWeight(Ogre::Vector3 const& a1, float a2)
{
  return 0;
}

// ---- onLostDevice @ 00e9a170
// 原库先释放 +0x6c 的渲染目标(vt[1]=release), 再释放 +0x44 的渲染纹理, 都清槽.
// ---- onLostDevice_2 @ 0x00e9a170
void Shadowmap::onLostDevice()
{
  Ogre::RenderTarget* target =
      Ogre::RenderSlot::Ptr<Ogre::RenderTarget>(this, 0x6c, mRenderTargetSlot);
  if (target != 0) {
    target->release();
    mRenderTargetSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x6c);
  }
  Ogre::RenderTexture* texture =
      Ogre::RenderSlot::Ptr<Ogre::RenderTexture>(this, 0x44, mShadowTextureSlot);
  if (texture != 0) {
    texture->release();
    mShadowTextureSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x44);
  }
}


// ---- 以下为未落地函数的占位实现 ----
// 原因见本文件头: 写全局单例槽或引用 iRam 绝对取址, 归 lead 正在统一改写的那一批.
// ---- getRTTI @ 0x00e98c1c
Ogre::RuntimeClass const* Ogre::Shadowmap::getRTTI() const
{

  return &Ogre::Shadowmap::m_RTTI;
}

void Shadowmap::prepare(Ogre::SceneRenderer*, unsigned int)
{
}

void Shadowmap::caculateShadowCamera(Ogre::SceneRenderer*, Ogre::Camera*)
{
}

void Shadowmap::onRestoreDevice()
{
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_Shadowmap_layout32) == 112, "sizeof mismatch for Ogre::Shadowmap");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mMatrix) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mShadowTextureSlot) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mDirectionX) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mUnk54) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mUnk58) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mUnk5c) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mUnk64) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mCameraSlot) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Shadowmap_layout32, mRenderTargetSlot) == 108, "offset mismatch");
// 宿主 vptr 8 字节时字段整体后移 4 字节(0x74), 又因类对齐 8 补到 0x78;
// ARM32 目标下与逻辑布局相等(0x70). 字段物理偏移由差分 spec 的 rebuilt_offsets 声明.
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::Shadowmap) == 120 : sizeof(Ogre::Shadowmap) == 112,
              "host sizeof must follow vptr width and class alignment");
