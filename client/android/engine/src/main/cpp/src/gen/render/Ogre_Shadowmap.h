// class: Ogre::Shadowmap
// RTTI chain: Ogre::Shadowmap -> Ogre::Singleton<Ogre::Shadowmap>
// vtable: 4 槽, 原库 _ZTV 尺寸 24 字节((4+2)*4, 与 symbols.tsv 一致).
// 依据: temp/trials/decompile-all/out/Ogre__Shadowmap.c (0x00e98c1c..0x00e9a2c8),
//       并用 0x00e9a170(onLostDevice) / 0x00e9a1d4(onRestoreDevice) 反汇编核对.
// 原库 32 位布局 sizeof=0x70:
//   +0x04 阴影相机矩阵(Matrix4)  +0x44 阴影渲染纹理指针槽  +0x48 光源方向三分量
//   +0x54/+0x5c 两个 1.0f 常量  +0x64 -1  +0x68 相机指针槽  +0x6c 渲染目标指针槽
// 多态类: 宿主 vptr 8 字节, 后续字段物理偏移 = 逻辑偏移 + 4.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
// 未落地: 构造 0x00e9a25c / 析构 0x00e9a198 / getRTTI 0x00e98c1c /
//   onRestoreDevice 0x00e9a1d4 / caculateShadowCamera 0x00e98c30 —— 均引用 iRam 绝对取址
//   (getRTTI 是 "取本函数地址 + 立即数" 的 RTTI 常量), 归 lead 统一改写的那批.
#ifndef CODEGEN_OGRE_SHADOWMAP_H
#define CODEGEN_OGRE_SHADOWMAP_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_Matrix4.h"

namespace Ogre {

class SceneRenderer;
class Camera;
class RenderTexture;
class RenderTarget;
class ShaderEnvData;
class Vector3;

class Shadowmap
{
public:
  Shadowmap();
  // ---- virtual functions, in vtable slot order ----
  ~Shadowmap();  // no vtable slot seen for the destructor
  virtual Ogre::RuntimeClass const* getRTTI() const;  // vt[0]
  virtual void prepare(Ogre::SceneRenderer*, unsigned int);  // vt[1]
  virtual void queryShaderEnv(Ogre::ShaderEnvData&, Ogre::Matrix4 const&);  // vt[2] 0x00e98c28 空实现
  virtual undefined4 getEffectWeight(Ogre::Vector3 const&, float);  // vt[3] 0x00e98c2c 恒返回 0
  // ---- non-virtual member functions ----
  void caculateShadowCamera(Ogre::SceneRenderer*, Ogre::Camera*);  // 0x00e98c30
  void onLostDevice();  // 0x00e9a170
  void onRestoreDevice();  // 0x00e9a1d4
  // ---- static data members ----
  static Ogre::RuntimeClass m_RTTI;
  // ---- fields (原库 32 位偏移, 具名) ----
  // 0x04 阴影相机矩阵(原库 64 字节). 按值内嵌 Ogre::Matrix4:
  // Matrix4 重建后是 16 个 float 从偏移 0 起, sizeof 64 / 对齐 4, 与 0x40 字节数组完全同形,
  // sizeof(Shadowmap) 与 mShadowTextureSlot 之后各字段偏移均不变(实测 arm64 0x78 / armv7 0x70).
  Ogre::Matrix4 mMatrix;
  unsigned int mShadowTextureSlot;    // +0x44 RenderTexture* 指针槽
  float mDirectionX;                  // +0x48 光源方向 X
  float mDirectionY;                  // +0x4c 光源方向 Y
  float mDirectionZ;                  // +0x50 光源方向 Z
  float mUnk54;                       // +0x54 构造置 1.0f
  int mUnk58;                         // +0x58 构造置 -1
  float mUnk5c;                       // +0x5c 构造置 1.0f
  unsigned int mUnk60;                // +0x60
  int mUnk64;                         // +0x64 构造置 -1
  unsigned int mCameraSlot;           // +0x68 Camera* 指针槽
  unsigned int mRenderTargetSlot;     // +0x6c RenderTarget* 指针槽
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_Shadowmap_layout32
{
  unsigned char _pad_0000[4];  // vptr
  Ogre::Matrix4 mMatrix;
  unsigned int mShadowTextureSlot;
  float mDirectionX;
  float mDirectionY;
  float mDirectionZ;
  float mUnk54;
  int mUnk58;
  float mUnk5c;
  unsigned int mUnk60;
  int mUnk64;
  unsigned int mCameraSlot;
  unsigned int mRenderTargetSlot;
};
#pragma pack(pop)
}

#endif
