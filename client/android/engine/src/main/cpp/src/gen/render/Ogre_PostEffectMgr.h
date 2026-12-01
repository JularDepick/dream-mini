// class: Ogre::PostEffectMgr
// RTTI chain: Ogre::PostEffectMgr
// vtable: 4 槽, 原库 _ZTV 尺寸 24 字节((4+2)*4, 与 symbols.tsv 一致).
// 依据: temp/trials/decompile-all/out/Ogre__PostEffectMgr.c (0x00e52400..0x00e5288c),
//       并用 0x00e526c8(doSceneRender) / 0x00e52718(doScaleDPIRender) / 0x00e52728 反汇编核对.
// 原库 32 位布局 sizeof=0x2c:
//   +0x14/+0x18/+0x1c 后处理效果向量三连  +0x20 输入渲染纹理指针槽
//   +0x28 缩放 DPI 用后处理效果指针槽
// 多态类: 宿主 vptr 8 字节, 后续字段物理偏移 = 逻辑偏移 + 4.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
// 未落地: 构造 0x00e525b0 / 析构 0x00e52404 / addPostEffect 0x00e5260c /
//   getMainWinTarget 0x00e52734 / getFullSceneTempRenderTexture 0x00e5274c /
//   onLostDevice 0x00e524d8 — 均写全局单例槽或引用 uRam 常量(lead 统一改写的那批).
#ifndef CODEGEN_OGRE_POSTEFFECTMGR_H
#define CODEGEN_OGRE_POSTEFFECTMGR_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class PostEffect;
class RenderTexture;
class RenderTarget;

class PostEffectMgr
{
public:
  PostEffectMgr();
  // ---- virtual functions, in vtable slot order ----
  virtual ~PostEffectMgr();  // vt[0..1]
  virtual void onLostDevice();  // vt[2]
  virtual void onRestoreDevice();  // vt[3] 0x00e52400, 原库空实现
  // ---- non-virtual member functions ----
  void addPostEffect(Ogre::PostEffect*);  // 0x00e5260c
  void clearTempTargets();  // 0x00e5284c
  void doScaleDPIRender();  // 0x00e52718
  void doSceneRender();  // 0x00e526c8
  undefined4 getFullSceneTempRenderTexture();  // 0x00e5274c
  Ogre::RenderTarget* getInputTarget();  // 0x00e52728
  undefined4 getMainWinTarget();  // 0x00e52734
  void processDPIChanged(bool);  // 0x00e52808
  void releaseTempTarget(Ogre::RenderTexture*);  // 0x00e527e4
  // 非原库方法: 后处理效果向量(侧表口径), create 为假时只查不建.
  void* postEffectVector(bool create);
  // ---- fields (原库 32 位偏移, 具名) ----
  unsigned int mUnk04;                // +0x04
  unsigned int mUnk08;                // +0x08
  unsigned int mUnk0cSlot;            // +0x0c 指针槽
  unsigned int mUnk10Slot;            // +0x10 指针槽
  unsigned int mEffectBegin;          // +0x14 效果向量 begin 镜像
  unsigned int mEffectEnd;            // +0x18 效果向量 end 镜像
  unsigned int mEffectCap;            // +0x1c 效果向量 capacity 镜像
  unsigned int mInputTextureSlot;     // +0x20 RenderTexture* 指针槽
  unsigned int mUnk24;                // +0x24
  unsigned int mScaleDPIEffectSlot;   // +0x28 缩放 DPI 用的 PostEffect* 指针槽
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_PostEffectMgr_layout32
{
  unsigned char _pad_0000[4];  // vptr
  unsigned int mUnk04;
  unsigned int mUnk08;
  unsigned int mUnk0cSlot;
  unsigned int mUnk10Slot;
  unsigned int mEffectBegin;
  unsigned int mEffectEnd;
  unsigned int mEffectCap;
  unsigned int mInputTextureSlot;
  unsigned int mUnk24;
  unsigned int mScaleDPIEffectSlot;
};
#pragma pack(pop)
}

#endif
