// class: Ogre::ReflectEffect
// RTTI chain: Ogre::ReflectEffect -> Ogre::SceneRenderer
// vtable: 10 槽, 原库 _ZTV 尺寸 48 字节((10+2)*4, 与 symbols.tsv 一致).
// 依据: temp/trials/decompile-all/out/Ogre__ReflectEffect.c (0x00e9a2d8..0x00e9a6b8),
//       并用 0x00e9a3a0(queryShaderEnv) / 0x00e9a65c(ValidateCreateResult) 反汇编核对.
// 原库 32 位布局 sizeof=0x2dc(基类 SceneRenderer 占 0x00..0x27b):
//   +0x280 反射相机矩阵(Matrix4)  +0x2c0 反射渲染纹理指针槽  +0x2c4 备用纹理指针槽
//   +0x2c8 浮点参数  +0x2cc -1  +0x2d0 相机指针槽  +0x2d4 渲染目标指针槽
//   +0x2d8 第三个纹理指针槽
// 多态类: 宿主 vptr 8 字节, 后续字段物理偏移 = 逻辑偏移 + 4.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
// 未落地: 构造 0x00e9a448 / 析构 0x00e9a348 / getRTTI 0x00e9a2d8 /
//   onRestoreDevice 0x00e9a3c0 / caculateReflectCamera 0x00e9a4d8 —— 均引用 iRam 绝对取址.
#ifndef CODEGEN_OGRE_REFLECTEFFECT_H
#define CODEGEN_OGRE_REFLECTEFFECT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_SceneRenderer.h"

namespace Ogre {

class Camera;
class RenderTexture;
class RenderTarget;
class ShaderEnvData;
class Vector3;

class ReflectEffect : public Ogre::SceneRenderer
{
public:
  ReflectEffect();
  // ---- virtual functions, in vtable slot order ----
  virtual ~ReflectEffect();  // vt[0..1]
  virtual void onLostDevice();  // vt[2] 0x00e9a2ec
  virtual void onRestoreDevice();  // vt[3]
  virtual void doRender();  // vt[4] 0x00e9a344 空实现
  // vt[5] vistRenderable: 原库无 Ogre::ReflectEffect 自有符号, 继承 SceneRenderer 的空实现.
  virtual Ogre::RuntimeClass const* getRTTI() const;  // vt[6]
  virtual void prepare(Ogre::SceneRenderer*, unsigned int);  // vt[7] 0x00e9a2e4 空实现
  virtual void queryShaderEnv(Ogre::ShaderEnvData&, Ogre::Matrix4 const&);  // vt[8] 0x00e9a3a0
  virtual undefined4 getEffectWeight(Ogre::Vector3 const&, float);  // vt[9] 0x00e9a2e8 恒返回 0
  // ---- non-virtual member functions ----
  byte ValidateCreateResult();  // 0x00e9a65c
  void caculateReflectCamera(Ogre::SceneRenderer*, Ogre::Camera*);  // 0x00e9a4d8
  // ---- static data members ----
  static Ogre::RuntimeClass m_RTTI;
  // ---- fields (原库 32 位偏移, 具名; 基类之后的尾部) ----
  unsigned int mUnk27c;               // +0x27c 基类末字之后的 4 字节未识别区
  // 0x280 反射相机矩阵(原库 64 字节). 按值内嵌 Ogre::Matrix4:
  // Matrix4 重建后是 16 个 float 从偏移 0 起, sizeof 64 / 对齐 4, 与 0x40 字节数组完全同形,
  // sizeof(ReflectEffect) 与 mReflectTextureSlot 之后各字段偏移均不变(实测 arm64 0x2e0 / armv7 0x2dc).
  Ogre::Matrix4 mMatrix;
  unsigned int mReflectTextureSlot;   // +0x2c0 RenderTexture* 指针槽
  unsigned int mBackupTextureSlot;    // +0x2c4 RenderTexture* 指针槽
  float mUnk2c8;                      // +0x2c8 浮点参数
  int mUnk2cc;                        // +0x2cc 构造置 -1
  unsigned int mCameraSlot;           // +0x2d0 Camera* 指针槽
  unsigned int mRenderTargetSlot;     // +0x2d4 RenderTarget* 指针槽
  unsigned int mExtraTextureSlot;     // +0x2d8 RenderTexture* 指针槽
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_ReflectEffect_layout32
{
  unsigned char _pad_0000[0x27c];  // vptr + SceneRenderer 全部字段
  unsigned int mUnk27c;
  Ogre::Matrix4 mMatrix;
  unsigned int mReflectTextureSlot;
  unsigned int mBackupTextureSlot;
  float mUnk2c8;
  int mUnk2cc;
  unsigned int mCameraSlot;
  unsigned int mRenderTargetSlot;
  unsigned int mExtraTextureSlot;
};
#pragma pack(pop)
}

#endif
