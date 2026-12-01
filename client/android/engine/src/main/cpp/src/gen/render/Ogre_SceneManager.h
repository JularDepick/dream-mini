// class: Ogre::SceneManager
// RTTI chain: Ogre::SceneManager
// vtable: none(非多态)
// 依据: temp/trials/decompile-all/out/Ogre__SceneManager.c (0x00e7c290..0x00e7d1b8),
//       并用 0x00e7c4d4 / 0x00e7c4e0 / 0x00e7c61c / 0x00e7c728 / 0x00e7d194 反汇编核对.
// 原库 32 位布局 sizeof=0x104:
//   +0x00/+0x04 双缓冲渲染池  +0x08 阴影图  +0x0c 反射效果  +0x18/+0x1c 同组效果
//   +0x20 后处理管理器  +0x7c 效果有效标志  +0x7d 分离渲染标志  +0x80 场景调试器
//   +0x8c 渲染帧号  +0x90 绘制帧号  +0xa4 场景渲染器表(16 个 4 字节指针槽)
//   +0xe4 纹理生成器向量三连  +0xf0/+0xf1 显示模式切换握手  +0xfc 渲染使能
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
// 未落地(见 .cpp 文件头的逐条说明): 构造/析构, doRender/doDraw/doDrawUI/doFrame/
//   drawDirect/_drawThreadFunc/newTextureGen/GetD3DDevice/resetDeviceLost/
//   setCurRenderTarget —— 它们都写全局单例槽或引用 rodata 的 iRamX+imm 绝对取址.
#ifndef CODEGEN_OGRE_SCENEMANAGER_H
#define CODEGEN_OGRE_SCENEMANAGER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class RenderPool;
class Shadowmap;
class ReflectEffect;
class Shadowcubemap;
class PostEffectMgr;
class SceneDebugger;
class SceneRenderer;
class TextureRenderGen;
class RenderTarget;

class SceneManager
{
public:
  SceneManager();
  ~SceneManager();
  // ---- non-virtual member functions ----
  undefined4 GetD3DDevice();  // 0x00e7c9dc
  undefined4 _drawThreadFunc();  // 0x00e7d170
  void addSceneRenderer(int, Ogre::SceneRenderer*);  // 0x00e7c4d4
  void doDraw();  // 0x00e7cd54
  void doDrawUI();  // 0x00e7c96c
  void doFrame();  // 0x00e7cfb0
  void doRender();  // 0x00e7ca5c
  void drawDirect();  // 0x00e7d12c
  void freeTextureGen(Ogre::TextureRenderGen*);  // 0x00e7c728
  undefined4 getSceneRenderer(int);  // 0x00e7c61c
  bool isReflectmapEnable();  // 0x00e7c30c
  bool isShadowmapEnable();  // 0x00e7c314
  undefined4 newTextureGen(int, int);  // 0x00e7c628
  void onLostDevice();  // 0x00e7c86c
  void onLostEffect();  // 0x00e7c7fc
  void onRestoreDevice();  // 0x00e7c8ec
  void removeSceneRenderer(Ogre::SceneRenderer*);  // 0x00e7c4e0
  undefined4 resetDeviceLost();  // 0x00e7ca10
  void setCurRenderTarget(Ogre::RenderTarget*);  // 0x00e7ca30
  void setDisplayMode(int, int);  // 0x00e7d194
  void setReflectmap(bool);  // 0x00e7c2d0
  void setShadowmap(bool);  // 0x00e7c290
  void setSperateRender(bool);  // 0x00e7c31c
  // ---- 纹理生成器向量(侧表口径, 与 CGif 的注册表一致) ----
  // 登记/取回真实向量对象; create 为假时只查不建.
  void* textureGenVector(bool create);
  // ---- fields (原库 32 位偏移, 具名) ----
  unsigned int mRenderPoolSlot;        // +0x00 当前帧渲染池
  unsigned int mRenderPoolBackSlot;    // +0x04 下一帧渲染池(doFrame 与 0x00 互换)
  unsigned int mShadowmapSlot;         // +0x08 Shadowmap*
  unsigned int mReflectEffectSlot;     // +0x0c ReflectEffect*
  unsigned char _pad_0010[8];          // +0x10..0x17 构造期不写, 无单独访问
  unsigned int mUnk18RendererSlot;     // +0x18 与 0x1c 同组的效果渲染器(vt[2]=onLostDevice)
  unsigned int mShadowcubemapSlot;     // +0x1c Shadowcubemap*
  unsigned int mPostEffectMgrSlot;     // +0x20 PostEffectMgr*
  unsigned int mUnk24;                 // +0x24 构造时被某个全局量填入(与 0x64 同值)
  unsigned char _pad_0028[0x14];       // +0x28..0x3b
  unsigned char mUnk3c;                // +0x3c
  unsigned char _pad_003d[2];          // +0x3d..0x3e
  unsigned char mUnk3f;                // +0x3f
  unsigned char _pad_0040[0x3c];       // +0x40..0x7b
  unsigned char mEffectValid;          // +0x7c 效果是否有效(onLostEffect 清 0)
  unsigned char mSperateRender;        // +0x7d 分离渲染标志
  unsigned char _pad_007e[2];          // +0x7e..0x7f
  unsigned int mSceneDebuggerSlot;     // +0x80 SceneDebugger*
  unsigned int mUnk84;                 // +0x84 构造置 0
  unsigned int mUnk88;                 // +0x88 构造置 0
  unsigned int mRenderCount;           // +0x8c doRender 每帧自增
  unsigned int mDrawCount;             // +0x90 doDrawUI/doDraw 每帧自增
  unsigned char mUnk94;                // +0x94 设备丢失分支置 1
  unsigned char _pad_0095[0xf];        // +0x95..0xa3
  unsigned int mSceneRendererSlots[16];// +0xa4..0xe3 场景渲染器表(4 字节指针槽, 下标 0..15)
  unsigned int mTextureGenBegin;       // +0xe4 纹理生成器向量 begin 镜像
  unsigned int mTextureGenEnd;         // +0xe8 纹理生成器向量 end 镜像
  unsigned int mTextureGenCap;         // +0xec 纹理生成器向量 capacity 镜像
  unsigned char mUnkF0;                // +0xf0 设备丢失分支置 1
  unsigned char mDisplayModePending;   // +0xf1 setDisplayMode 的完成握手标志
  unsigned char _pad_00f2[2];          // +0xf2..0xf3
  unsigned int mDisplayModeWidth;      // +0xf4 setDisplayMode 第一实参
  unsigned int mDisplayModeHeight;     // +0xf8 setDisplayMode 第二实参
  unsigned char mRenderEnable;         // +0xfc 渲染总开关
  unsigned char mUnkFD;                // +0xfd 构造置 0
  unsigned char _pad_00fe[2];          // +0xfe..0xff
  unsigned int mUnk100;                // +0x100 doDraw 里与 1 比较
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_SceneManager_layout32
{
  unsigned int mRenderPoolSlot;
  unsigned int mRenderPoolBackSlot;
  unsigned int mShadowmapSlot;
  unsigned int mReflectEffectSlot;
  unsigned char _pad_0010[8];
  unsigned int mUnk18RendererSlot;
  unsigned int mShadowcubemapSlot;
  unsigned int mPostEffectMgrSlot;
  unsigned int mUnk24;
  unsigned char _pad_0028[0x14];
  unsigned char mUnk3c;
  unsigned char _pad_003d[2];
  unsigned char mUnk3f;
  unsigned char _pad_0040[0x3c];
  unsigned char mEffectValid;
  unsigned char mSperateRender;
  unsigned char _pad_007e[2];
  unsigned int mSceneDebuggerSlot;
  unsigned int mUnk84;
  unsigned int mUnk88;
  unsigned int mRenderCount;
  unsigned int mDrawCount;
  unsigned char mUnk94;
  unsigned char _pad_0095[0xf];
  unsigned int mSceneRendererSlots[16];
  unsigned int mTextureGenBegin;
  unsigned int mTextureGenEnd;
  unsigned int mTextureGenCap;
  unsigned char mUnkF0;
  unsigned char mDisplayModePending;
  unsigned char _pad_00f2[2];
  unsigned int mDisplayModeWidth;
  unsigned int mDisplayModeHeight;
  unsigned char mRenderEnable;
  unsigned char mUnkFD;
  unsigned char _pad_00fe[2];
  unsigned int mUnk100;
};
#pragma pack(pop)
}

#endif
