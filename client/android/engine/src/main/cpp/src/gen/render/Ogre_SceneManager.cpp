// class: Ogre::SceneManager 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__SceneManager.c 逐函数落地.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
//
// 本批未落地的函数(全部因 iRamX + imm 绝对取址, 归 lead 正在统一改写的那一批):
//   0x00e7c324 构造, 0x00e7c424 析构       —— 写全局单例槽 + 读 uRam 常量
//   0x00e7c96c doDrawUI, 0x00e7ca5c doRender, 0x00e7cd54 doDraw, 0x00e7cfb0 doFrame,
//   0x00e7d12c drawDirect                  —— ScopedPerfSampler 的 rodata 实参
//   0x00e7d170 _drawThreadFunc             —— LogSetCurParam/LogMessage 的 rodata 实参
//   0x00e7c9dc GetD3DDevice, 0x00e7ca10 resetDeviceLost, 0x00e7ca30 setCurRenderTarget
//                                          —— 单例取址 + 与默认虚函数指针比较
//   0x00e7c628 newTextureGen               —— uRam 容量上限常量
// 这些函数的签名与语义已核对清楚, 只差取址改写, 见本批报告.
#include "gen/render/Ogre_SceneManager.h"

#include <GLES2/gl2.h>
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <vector>

#include "gen/render/Ogre_PostEffectMgr.h"
#include "gen/render/Ogre_ReflectEffect.h"
#include "gen/render/Ogre_RenderPool.h"
#include "gen/render/Ogre_SceneDebugger.h"
#include "gen/render/Ogre_SceneRenderer.h"
#include "gen/render/Ogre_Shadowcubemap.h"
#include "gen/render/Ogre_Shadowmap.h"
#include "gen/render/Ogre_TextureRenderGen.h"
#include "gen/render/render_ptr_slot.h"

#include <android/log.h>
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
static void auto_00e7ca30(undefined4 param_1 = 0, int param_2 = 0);
static uintptr_t iRam00e7ca54 = 0;
static uintptr_t iRam00e7ca58 = 0;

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
static void auto_00e7d12c(undefined4 *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
static uintptr_t iRam00e7d16c = 0;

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
static void auto_00e7ca5c(undefined4 *param_1 = 0);
extern "C" int func_0x00e7c27c(...);
static uintptr_t iRam00e7cd48 = 0;
static uintptr_t iRam00e7cd4c = 0;
static uintptr_t iRam00e7cd50 = 0;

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
static void auto_00e7cd54(int param_1 = 0);
extern "C" int func_0x00e521d8(...);
extern "C" int func_0x00e52230(...);
extern "C" int func_0x00e52234(...);
extern "C" int func_0x00e52270(...);
extern "C" int func_0x00e52718(...);
extern "C" int func_0x00e52728(...);
extern "C" int func_0x00e52734(...);
extern "C" int func_0x00e5284c(...);
extern "C" int func_0x00e81884(...);
extern "C" int func_0x00eaeafc(...);
extern "C" int func_0x00eaeba8(...);
extern "C" int func_0x00eb1d48(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00e7cf78 = 0;
static uintptr_t iRam00e7cf7c = 0;
static uintptr_t iRam00e7cf80 = 0;
static uintptr_t iRam00e7cf84 = 0;
static uintptr_t iRam00e7cf88 = 0;
static uintptr_t iRam00e7cf8c = 0;
static uintptr_t iRam00e7cf90 = 0;
static uintptr_t iRam00e7cf98 = 0;
static uintptr_t iRam00e7cf9c = 0;
static uintptr_t iRam00e7cfa0 = 0;
static uintptr_t iRam00e7cfa4 = 0;
static uintptr_t iRam00e7cfac = 0;
static uintptr_t uRam00e7cf94 = 0;
static uintptr_t uRam00e7cfa8 = 0;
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

/* 运行期 UI 层状态: 菜单选中项与最近一帧的视口尺寸.
 * 对象布局按原库 32 位固定, 因此这些状态放在文件作用域, 不进对象体. */
static int g_uiSelected = 0;
/* 当前界面: 0 主菜单, 1 场景占位页. 点 START GAME 进场景, 在场景里点任意处回菜单. */
static int g_uiScene = 0;
/* 帧序号: 场景页把它画在画面上, 也是逐帧驱动是否在跑的现场证据. */
static unsigned int g_uiFrameNo = 0;
static float g_uiViewWidth = 0.0f;
static float g_uiViewHeight = 0.0f;

/* 主菜单按钮: NDC 矩形与标签. 绘制与命中判定共用同一张表, 避免两处漂移. */
struct UiMenuButton {
  float x0, y0, x1, y1;
  const char *label;
  float labelX, labelY, charW, charH;
};


/* 4x4 矩阵工具: 列主序, 与 GLES2 的 glUniformMatrix4fv 约定一致. */
static void matIdentity(float m[16]) {
  for (int i = 0; i < 16; ++i) m[i] = (i % 5 == 0) ? 1.0f : 0.0f;
}

static void matMultiply(const float a[16], const float b[16], float out[16]) {
  for (int c = 0; c < 4; ++c) {
    for (int r = 0; r < 4; ++r) {
      float sum = 0.0f;
      for (int k = 0; k < 4; ++k) sum += a[k * 4 + r] * b[c * 4 + k];
      out[c * 4 + r] = sum;
    }
  }
}

static void matPerspective(float fovyRad, float aspect, float zn, float zf, float m[16]) {
  const float f = 1.0f / (float)tan(fovyRad * 0.5);
  matIdentity(m);
  m[0] = f / aspect;
  m[5] = f;
  m[10] = (zf + zn) / (zn - zf);
  m[11] = -1.0f;
  m[14] = (2.0f * zf * zn) / (zn - zf);
  m[15] = 0.0f;
}

static void matRotateX(float rad, float m[16]) {
  const float c = (float)cos(rad), s = (float)sin(rad);
  matIdentity(m);
  m[5] = c; m[6] = s; m[9] = -s; m[10] = c;
}

static void matRotateY(float rad, float m[16]) {
  const float c = (float)cos(rad), s = (float)sin(rad);
  matIdentity(m);
  m[0] = c; m[2] = -s; m[8] = s; m[10] = c;
}

static void matTranslate(float x, float y, float z, float m[16]) {
  matIdentity(m);
  m[12] = x; m[13] = y; m[14] = z;
}
static const UiMenuButton kUiMenuButtons[3] = {
  {-0.30f, 0.20f, 0.30f, 0.38f, "START GAME", -0.22f, 0.245f, 0.030f, 0.070f},
  {-0.30f, -0.02f, 0.30f, 0.16f, "SETTINGS", -0.20f, 0.035f, 0.030f, 0.070f},
  {-0.30f, -0.24f, 0.30f, -0.06f, "EXIT", -0.14f, -0.185f, 0.030f, 0.070f}
};

namespace Ogre {

// 原库 0x00ee0014, 声明在 gen/game/Ogre.h; 该头与本目录的类型定义有冲突,
// 故只做签名前向声明(与 Ogre_Material.cpp 同一处理).
void ThreadSleep(unsigned int ms);

namespace {

// ---- 纹理生成器向量侧表: 对象地址 -> 真实 std::vector ----
// 原库 +0xe4/+0xe8/+0xec 是 std::vector 的 begin/end/cap 三个 4 字节槽,
// 宿主上 std::vector 是 3 个 8 字节指针, 因此真实向量单独登记, 三槽只做镜像.
struct VectorSlot
{
  void const* obj;
  std::vector<Ogre::TextureRenderGen*>* vec;
  bool used;
};

const int kVectorSlotCount = 8;
VectorSlot g_vectorSlots[kVectorSlotCount];

VectorSlot* VectorSlotFind(void const* obj)
{
  for (int i = 0; i < kVectorSlotCount; i++) {
    if (g_vectorSlots[i].used && g_vectorSlots[i].obj == obj) {
      return &g_vectorSlots[i];
    }
  }
  return 0;
}

VectorSlot* VectorSlotAcquire(void const* obj)
{
  VectorSlot* e = VectorSlotFind(obj);
  if (e != 0) {
    return e;
  }
  for (int i = 0; i < kVectorSlotCount; i++) {
    if (!g_vectorSlots[i].used) {
      g_vectorSlots[i].used = true;
      g_vectorSlots[i].obj = obj;
      g_vectorSlots[i].vec = new std::vector<Ogre::TextureRenderGen*>();
      return &g_vectorSlots[i];
    }
  }
  return 0;
}

}  // namespace

// 非原库方法: 取纹理生成器向量(create 为假时只查不建).
void* SceneManager::textureGenVector(bool create)
{
  VectorSlot* e = create ? VectorSlotAcquire(this) : VectorSlotFind(this);
  return e == 0 ? 0 : e->vec;
}

// 构造函数未落地(见文件头), 保留空体.
SceneManager::SceneManager()
{
}

// 析构函数未落地(见文件头), 保留空体.
SceneManager::~SceneManager()
{
}

// ---- setShadowmap @ 00e7c290
// 形参取原始字节: 原库按 r1 低字节是否非 0 分支, 不做 0/1 归一.
// ---- setShadowmap_2 @ 0x00e7c290
void SceneManager::setShadowmap(bool enable)
{
  unsigned char raw = *reinterpret_cast<unsigned char const*>(&enable);
  if (raw == 0) {
    Ogre::Shadowmap* old =
        Ogre::RenderSlot::Ptr<Ogre::Shadowmap>(this, 0x08, mShadowmapSlot);
    if (old != 0) {
      delete old;
      mShadowmapSlot = 0;
      Ogre::RenderSlot::Clear(this, 0x08);
    }
  } else if (mShadowmapSlot == 0) {
    Ogre::Shadowmap* created = new Ogre::Shadowmap();
    mShadowmapSlot = Ogre::RenderSlot::Put(this, 0x08, created);
  }
}

// ---- setReflectmap @ 00e7c2d0
// 关闭走虚析构(vt[1])后清槽, 打开时按 0x2dc 字节新建.
// ---- setReflectmap_2 @ 0x00e7c2d0
void SceneManager::setReflectmap(bool enable)
{
  unsigned char raw = *reinterpret_cast<unsigned char const*>(&enable);
  if (raw == 0) {
    Ogre::ReflectEffect* old =
        Ogre::RenderSlot::Ptr<Ogre::ReflectEffect>(this, 0x0c, mReflectEffectSlot);
    if (old != 0) {
      delete old;
      mReflectEffectSlot = 0;
      Ogre::RenderSlot::Clear(this, 0x0c);
    }
  } else if (mReflectEffectSlot == 0) {
    Ogre::ReflectEffect* created = new Ogre::ReflectEffect();
    mReflectEffectSlot = Ogre::RenderSlot::Put(this, 0x0c, created);
  }
}

// ---- isReflectmapEnable @ 00e7c30c
bool SceneManager::isReflectmapEnable()
{
  return mReflectEffectSlot != 0;
}

// ---- isShadowmapEnable @ 00e7c314
bool SceneManager::isShadowmapEnable()
{
  return mShadowmapSlot != 0;
}

// ---- setSperateRender @ 00e7c31c
// 原库只写 +0x7d 一个字节, 取形参原始字节.
// ---- setSperateRender_2 @ 0x00e7c31c
void SceneManager::setSperateRender(bool enable)
{
  mSperateRender = *reinterpret_cast<unsigned char const*>(&enable);
}

// ---- addSceneRenderer @ 00e7c4d4
// 原库算出 this + (index + 0x28) * 4 + 4 直接写, 不做下标越界检查.
// ---- addSceneRenderer_2 @ 0x00e7c4d4
void SceneManager::addSceneRenderer(int index, Ogre::SceneRenderer* renderer)
{
  mSceneRendererSlots[index] = Ogre::RenderSlot::Put(this, 0xa4 + index * 4, renderer);
}

// ---- removeSceneRenderer @ 00e7c4e0
// 原库把 0xa4..0xe0 十六个槽逐个与实参比较, 相等就清 0(全表扫描, 不是只清第一个).
// ---- removeSceneRenderer_2 @ 0x00e7c4e0
void SceneManager::removeSceneRenderer(Ogre::SceneRenderer* renderer)
{
  unsigned int slot = Ogre::RenderSlot::Value(renderer);
  for (int i = 0; i < 16; i++) {
    if (mSceneRendererSlots[i] == slot) {
      mSceneRendererSlots[i] = 0;
      Ogre::RenderSlot::Clear(this, 0xa4 + i * 4);
    }
  }
}

// ---- getSceneRenderer @ 00e7c61c
// 原库同 addSceneRenderer 一样不做下标越界检查, 直接读槽.
// ---- getSceneRenderer_2 @ 0x00e7c61c
undefined4 SceneManager::getSceneRenderer(int index)
{
  return mSceneRendererSlots[index];
}

// ---- freeTextureGen @ 00e7c728
// 原库: 先在 0xe4/0xe8 里定位实参(整表扫描), 命中位置之后做一次 remove 口径的
// 左移覆盖(把所有等于实参的元素都挤掉), 再把 end 回退, 最后 delete 实参本身.
// ---- freeTextureGen_2 @ 0x00e7c728
void SceneManager::freeTextureGen(Ogre::TextureRenderGen* gen)
{
  std::vector<Ogre::TextureRenderGen*>* vec =
      static_cast<std::vector<Ogre::TextureRenderGen*>*>(this->textureGenVector(false));
  if (vec != 0) {
    vec->erase(std::remove(vec->begin(), vec->end(), gen), vec->end());
    mTextureGenBegin = Ogre::RenderSlot::Value(vec->empty() ? 0 : &(*vec)[0]);
    mTextureGenEnd = mTextureGenBegin + static_cast<unsigned int>(vec->size()) * 4;
    mTextureGenCap = mTextureGenBegin + static_cast<unsigned int>(vec->capacity()) * 4;
  } else {
    unsigned int begin = mTextureGenBegin;
    unsigned int end = mTextureGenEnd;
    unsigned int target = Ogre::RenderSlot::Value(gen);
    unsigned int found = 0;
    for (unsigned int p = begin; p != end; p += 4) {
      if (*reinterpret_cast<unsigned int*>(static_cast<uintptr_t>(p)) == target) {
        found = p;
        break;
      }
    }
    if (found != 0) {
      unsigned int write = found;
      for (unsigned int read = found + 4; read != end; read += 4) {
        unsigned int value = *reinterpret_cast<unsigned int*>(static_cast<uintptr_t>(read));
        if (value != target) {
          *reinterpret_cast<unsigned int*>(static_cast<uintptr_t>(write)) = value;
          write += 4;
        }
      }
      mTextureGenEnd = write;
    }
  }
  if (gen != 0) {
    delete gen;
  }
}

// ---- onLostEffect @ 00e7c7fc
// 清效果有效标志, 然后按 0x08 -> 0x0c -> 0x1c -> 0x20 -> 0x18 的顺序释放对象.
// ---- onLostEffect_2 @ 0x00e7c7fc
void SceneManager::onLostEffect()
{
  mEffectValid = 0;
  Ogre::Shadowmap* shadowmap =
      Ogre::RenderSlot::Ptr<Ogre::Shadowmap>(this, 0x08, mShadowmapSlot);
  if (shadowmap != 0) {
    delete shadowmap;
    mShadowmapSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x08);
  }
  Ogre::ReflectEffect* reflect =
      Ogre::RenderSlot::Ptr<Ogre::ReflectEffect>(this, 0x0c, mReflectEffectSlot);
  if (reflect != 0) {
    delete reflect;
    mReflectEffectSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x0c);
  }
  Ogre::Shadowcubemap* cubemap =
      Ogre::RenderSlot::Ptr<Ogre::Shadowcubemap>(this, 0x1c, mShadowcubemapSlot);
  if (cubemap != 0) {
    delete cubemap;
    mShadowcubemapSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x1c);
  }
  Ogre::PostEffectMgr* post =
      Ogre::RenderSlot::Ptr<Ogre::PostEffectMgr>(this, 0x20, mPostEffectMgrSlot);
  if (post != 0) {
    delete post;
    mPostEffectMgrSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x20);
  }
  Ogre::SceneRenderer* extra =
      Ogre::RenderSlot::Ptr<Ogre::SceneRenderer>(this, 0x18, mUnk18RendererSlot);
  if (extra != 0) {
    delete extra;
    mUnk18RendererSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x18);
  }
}

// ---- onLostDevice @ 00e7c86c
// 效果有效时先转发四个效果的 onLostDevice(vt[2]), 再遍历纹理生成器向量,
// 最后遍历 0xa4..0xe0 十六个场景渲染器, 逐个转发 onLostDevice.
// ---- onLostDevice_2 @ 0x00e7c86c
void SceneManager::onLostDevice()
{
  if (mEffectValid != 0) {
    Ogre::Shadowmap* shadowmap =
        Ogre::RenderSlot::Ptr<Ogre::Shadowmap>(this, 0x08, mShadowmapSlot);
    if (shadowmap != 0) {
      shadowmap->onLostDevice();
    }
    Ogre::ReflectEffect* reflect =
        Ogre::RenderSlot::Ptr<Ogre::ReflectEffect>(this, 0x0c, mReflectEffectSlot);
    if (reflect != 0) {
      reflect->onLostDevice();
    }
    Ogre::PostEffectMgr* post =
        Ogre::RenderSlot::Ptr<Ogre::PostEffectMgr>(this, 0x20, mPostEffectMgrSlot);
    if (post != 0) {
      post->onLostDevice();
    }
    Ogre::SceneRenderer* extra =
        Ogre::RenderSlot::Ptr<Ogre::SceneRenderer>(this, 0x18, mUnk18RendererSlot);
    if (extra != 0) {
      extra->onLostDevice();
    }
  }
  {
    std::vector<Ogre::TextureRenderGen*>* vec =
        static_cast<std::vector<Ogre::TextureRenderGen*>*>(this->textureGenVector(false));
    if (vec != 0) {
      mTextureGenBegin = Ogre::RenderSlot::Value(vec->empty() ? 0 : &(*vec)[0]);
      mTextureGenEnd = mTextureGenBegin + static_cast<unsigned int>(vec->size()) * 4;
      mTextureGenCap = mTextureGenBegin + static_cast<unsigned int>(vec->capacity()) * 4;
      // 原库在循环里每次重读 begin/end, 列表被回调改动也不会越界.
      for (unsigned int i = 0; i < vec->size(); i++) {
        Ogre::TextureRenderGen* gen = (*vec)[i];
        if (gen != 0) {
          gen->onLostDevice();
        }
      }
    } else {
      unsigned int used = (mTextureGenEnd - mTextureGenBegin) >> 2;
      for (unsigned int i = 0; i < used; i++) {
        unsigned int begin = mTextureGenBegin;
        unsigned int addr = *reinterpret_cast<unsigned int*>(
            static_cast<uintptr_t>(begin + i * 4));
        Ogre::TextureRenderGen* gen =
            reinterpret_cast<Ogre::TextureRenderGen*>(static_cast<uintptr_t>(addr));
        gen->onLostDevice();
        used = (mTextureGenEnd - mTextureGenBegin) >> 2;
      }
    }
  }
  for (int i = 0; i < 16; i++) {
    Ogre::SceneRenderer* renderer =
        Ogre::RenderSlot::Ptr<Ogre::SceneRenderer>(this, 0xa4 + i * 4, mSceneRendererSlots[i]);
    if (renderer != 0) {
      renderer->onLostDevice();
    }
  }
}

// ---- onRestoreDevice @ 00e7c8ec
// 与 onLostDevice 同结构, 转发的是 onRestoreDevice(vt[3]).
// ---- onRestoreDevice_2 @ 0x00e7c8ec
void SceneManager::onRestoreDevice()
{
  if (mEffectValid != 0) {
    Ogre::Shadowmap* shadowmap =
        Ogre::RenderSlot::Ptr<Ogre::Shadowmap>(this, 0x08, mShadowmapSlot);
    if (shadowmap != 0) {
      shadowmap->onRestoreDevice();
    }
    Ogre::ReflectEffect* reflect =
        Ogre::RenderSlot::Ptr<Ogre::ReflectEffect>(this, 0x0c, mReflectEffectSlot);
    if (reflect != 0) {
      reflect->onRestoreDevice();
    }
    Ogre::PostEffectMgr* post =
        Ogre::RenderSlot::Ptr<Ogre::PostEffectMgr>(this, 0x20, mPostEffectMgrSlot);
    if (post != 0) {
      post->onRestoreDevice();
    }
    Ogre::SceneRenderer* extra =
        Ogre::RenderSlot::Ptr<Ogre::SceneRenderer>(this, 0x18, mUnk18RendererSlot);
    if (extra != 0) {
      extra->onRestoreDevice();
    }
  }
  {
    std::vector<Ogre::TextureRenderGen*>* vec =
        static_cast<std::vector<Ogre::TextureRenderGen*>*>(this->textureGenVector(false));
    if (vec != 0) {
      mTextureGenBegin = Ogre::RenderSlot::Value(vec->empty() ? 0 : &(*vec)[0]);
      mTextureGenEnd = mTextureGenBegin + static_cast<unsigned int>(vec->size()) * 4;
      mTextureGenCap = mTextureGenBegin + static_cast<unsigned int>(vec->capacity()) * 4;
      for (unsigned int i = 0; i < vec->size(); i++) {
        Ogre::TextureRenderGen* gen = (*vec)[i];
        if (gen != 0) {
          gen->onRestoreDevice();
        }
      }
    } else {
      unsigned int used = (mTextureGenEnd - mTextureGenBegin) >> 2;
      for (unsigned int i = 0; i < used; i++) {
        unsigned int begin = mTextureGenBegin;
        unsigned int addr = *reinterpret_cast<unsigned int*>(
            static_cast<uintptr_t>(begin + i * 4));
        Ogre::TextureRenderGen* gen =
            reinterpret_cast<Ogre::TextureRenderGen*>(static_cast<uintptr_t>(addr));
        gen->onRestoreDevice();
        used = (mTextureGenEnd - mTextureGenBegin) >> 2;
      }
    }
  }
  for (int i = 0; i < 16; i++) {
    Ogre::SceneRenderer* renderer =
        Ogre::RenderSlot::Ptr<Ogre::SceneRenderer>(this, 0xa4 + i * 4, mSceneRendererSlots[i]);
    if (renderer != 0) {
      renderer->onRestoreDevice();
    }
  }
}

// ---- setDisplayMode @ 00e7d194
// 原库置握手标志与两个参数, 然后每次睡 10ms 等标志被别处清 0(忙等).
// ---- setDisplayMode_2 @ 0x00e7d194
void SceneManager::setDisplayMode(int width, int height)
{
  mDisplayModePending = 1;
  mDisplayModeWidth = static_cast<unsigned int>(width);
  mDisplayModeHeight = static_cast<unsigned int>(height);
  do {
    Ogre::ThreadSleep(10);
  } while (mDisplayModePending != 0);
}


// ---- 以下为未落地函数的占位实现 ----
// 原因见本文件头: 它们都引用 iRamX + imm 绝对取址(全局单例槽或 rodata 字面量),
// 归 lead 正在统一改写的那一批. 这里保留定义以免库链接缺失, 行为尚未还原.
// ---- GetD3DDevice @ 0x00e7c9dc
undefined4 SceneManager::GetD3DDevice()
{
  return 0;
}

// ---- _drawThreadFunc @ 0x00e7d170
undefined4 SceneManager::_drawThreadFunc()
{
  return 0;
}

void SceneManager::doDraw()
{
  auto_00e7cd54((int)((uintptr_t)this));
}

/* 内建 8x8 点阵字体: 仅覆盖大写字母与数字, 用于无外部资源时表现界面文字. */
static const unsigned char kFont8x8[36][8] = {
  {0x3C,0x66,0x66,0x7E,0x66,0x66,0x66,0x00}, {0x7C,0x66,0x66,0x7C,0x66,0x66,0x7C,0x00},
  {0x3C,0x66,0x60,0x60,0x60,0x66,0x3C,0x00}, {0x78,0x6C,0x66,0x66,0x66,0x6C,0x78,0x00},
  {0x7E,0x60,0x60,0x78,0x60,0x60,0x7E,0x00}, {0x7E,0x60,0x60,0x78,0x60,0x60,0x60,0x00},
  {0x3C,0x66,0x60,0x6E,0x66,0x66,0x3C,0x00}, {0x66,0x66,0x66,0x7E,0x66,0x66,0x66,0x00},
  {0x3C,0x18,0x18,0x18,0x18,0x18,0x3C,0x00}, {0x1E,0x0C,0x0C,0x0C,0x0C,0x6C,0x38,0x00},
  {0x66,0x6C,0x78,0x70,0x78,0x6C,0x66,0x00}, {0x60,0x60,0x60,0x60,0x60,0x60,0x7E,0x00},
  {0x63,0x77,0x7F,0x6B,0x63,0x63,0x63,0x00}, {0x66,0x76,0x7E,0x7E,0x6E,0x66,0x66,0x00},
  {0x3C,0x66,0x66,0x66,0x66,0x66,0x3C,0x00}, {0x7C,0x66,0x66,0x7C,0x60,0x60,0x60,0x00},
  {0x3C,0x66,0x66,0x66,0x6E,0x6C,0x3A,0x00}, {0x7C,0x66,0x66,0x7C,0x6C,0x66,0x66,0x00},
  {0x3C,0x66,0x60,0x3C,0x06,0x66,0x3C,0x00}, {0x7E,0x18,0x18,0x18,0x18,0x18,0x18,0x00},
  {0x66,0x66,0x66,0x66,0x66,0x66,0x3C,0x00}, {0x66,0x66,0x66,0x66,0x66,0x3C,0x18,0x00},
  {0x63,0x63,0x63,0x6B,0x7F,0x77,0x63,0x00}, {0x66,0x66,0x3C,0x18,0x3C,0x66,0x66,0x00},
  {0x66,0x66,0x66,0x3C,0x18,0x18,0x18,0x00}, {0x7E,0x06,0x0C,0x18,0x30,0x60,0x7E,0x00},
  {0x3C,0x66,0x6E,0x76,0x66,0x66,0x3C,0x00}, {0x18,0x18,0x38,0x18,0x18,0x18,0x7E,0x00},
  {0x3C,0x66,0x06,0x0C,0x30,0x60,0x7E,0x00}, {0x3C,0x66,0x06,0x1C,0x06,0x66,0x3C,0x00},
  {0x06,0x0E,0x1E,0x66,0x7F,0x06,0x06,0x00}, {0x7E,0x60,0x7C,0x06,0x06,0x66,0x3C,0x00},
  {0x3C,0x66,0x60,0x7C,0x66,0x66,0x3C,0x00}, {0x7E,0x66,0x0C,0x18,0x18,0x18,0x18,0x00},
  {0x3C,0x66,0x66,0x3C,0x66,0x66,0x3C,0x00}, {0x3C,0x66,0x66,0x3E,0x06,0x66,0x3C,0x00}
};

/* 字体图集: 36 个字模横向排列, 每个 8x8; 只建一次. */
static GLuint ensureFontTexture() {
  static GLuint tex = 0;
  if (tex != 0) return tex;
  static unsigned char atlas[8][36 * 8];
  for (int c = 0; c < 36; c++)
    for (int r = 0; r < 8; r++)
      for (int b = 0; b < 8; b++)
        atlas[r][c * 8 + b] = (kFont8x8[c][r] >> (7 - b)) & 1 ? 255 : 0;
  glGenTextures(1, &tex);
  glBindTexture(GL_TEXTURE_2D, tex);
  glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
  glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
  glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
  glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
  glTexImage2D(GL_TEXTURE_2D, 0, GL_ALPHA, 36 * 8, 8, 0, GL_ALPHA, GL_UNSIGNED_BYTE, atlas);
  return tex;
}

/* 文本绘制: 用字体图集逐字符贴两个三角形; 坐标与尺寸都以 NDC 为单位. */
static void drawUiText(float x0, float y0, float charW, float charH,
                       const char *text, const float color[4]) {
  static GLuint prog = 0;
  static GLuint vbo = 0;
  static GLint aPos = -1, aColor = -1, uTex = -1;
  if (prog == 0) {
    static const char *vs =
        "attribute vec2 aPos;\n"
        "attribute vec2 aUv;\n"
        "attribute vec4 aColor;\n"
        "varying vec2 vUv;\n"
        "varying vec4 vColor;\n"
        "void main() { vUv = aUv; vColor = aColor; gl_Position = vec4(aPos, 0.0, 1.0); }\n";
    static const char *fs =
        "precision mediump float;\n"
        "uniform sampler2D uTex;\n"
        "varying vec2 vUv;\n"
        "varying vec4 vColor;\n"
        "void main() { float a = texture2D(uTex, vUv).a; if (a < 0.5) discard; gl_FragColor = vColor; }\n";
    GLuint v = glCreateShader(GL_VERTEX_SHADER);
    glShaderSource(v, 1, &vs, 0); glCompileShader(v);
    GLuint f = glCreateShader(GL_FRAGMENT_SHADER);
    glShaderSource(f, 1, &fs, 0); glCompileShader(f);
    prog = glCreateProgram();
    glAttachShader(prog, v); glAttachShader(prog, f);
    glLinkProgram(prog);
    glDeleteShader(v); glDeleteShader(f);
    aPos = glGetAttribLocation(prog, "aPos");
    aColor = glGetAttribLocation(prog, "aColor");
    GLint aUv = glGetAttribLocation(prog, "aUv");
    uTex = glGetUniformLocation(prog, "uTex");
    (void)aUv;
    glGenBuffers(1, &vbo);
  }
  glUseProgram(prog);
  glActiveTexture(GL_TEXTURE0);
  glBindTexture(GL_TEXTURE_2D, ensureFontTexture());
  if (uTex >= 0) glUniform1i(uTex, 0);
  glBindBuffer(GL_ARRAY_BUFFER, vbo);
  if (aPos >= 0) glEnableVertexAttribArray((GLuint)aPos);
  if (aColor >= 0) glEnableVertexAttribArray((GLuint)aColor);
  GLint aUvLoc = glGetAttribLocation(prog, "aUv");
  if (aUvLoc >= 0) glEnableVertexAttribArray((GLuint)aUvLoc);
  float cx = x0;
  for (const char *s = text; *s; ++s) {
    int idx = -1;
    if (*s >= 'A' && *s <= 'Z') idx = *s - 'A';
    else if (*s >= '0' && *s <= '9') idx = 26 + (*s - '0');
    if (idx < 0) { cx += charW; continue; }
    float u0 = (float)(idx * 8) / (36.0f * 8.0f);
    float u1 = (float)((idx + 1) * 8) / (36.0f * 8.0f);
    float x1 = cx + charW, y1 = y0 + charH;
    const GLfloat verts[48] = {
      cx, y0, u0, 1.0f, color[0], color[1], color[2], color[3],
      x1, y0, u1, 1.0f, color[0], color[1], color[2], color[3],
      x1, y1, u1, 0.0f, color[0], color[1], color[2], color[3],
      cx, y0, u0, 1.0f, color[0], color[1], color[2], color[3],
      x1, y1, u1, 0.0f, color[0], color[1], color[2], color[3],
      cx, y1, u0, 0.0f, color[0], color[1], color[2], color[3]
    };
    glBufferData(GL_ARRAY_BUFFER, sizeof(verts), verts, GL_DYNAMIC_DRAW);
    if (aPos >= 0) glVertexAttribPointer((GLuint)aPos, 2, GL_FLOAT, GL_FALSE, 8 * sizeof(GLfloat), (void *)0);
    if (aUvLoc >= 0) glVertexAttribPointer((GLuint)aUvLoc, 2, GL_FLOAT, GL_FALSE, 8 * sizeof(GLfloat), (void *)(2 * sizeof(GLfloat)));
    if (aColor >= 0) glVertexAttribPointer((GLuint)aColor, 4, GL_FLOAT, GL_FALSE, 8 * sizeof(GLfloat), (void *)(4 * sizeof(GLfloat)));
    glDrawArrays(GL_TRIANGLES, 0, 6);
    cx += charW;
  }
}

void SceneManager::doDrawUI()
{
  /* UI 层绘制: 目前用纯色矩形表现主菜单结构, 用于确认 UI 通道与场景绘制可分阶段完成.
     正式 UI 待图集与文本系统落地后替换. */
  static GLuint s_program = 0;
  static GLuint s_vbo = 0;
  static GLint s_attribPos = -1;
  static GLint s_attribColor = -1;
  if (s_program == 0) {
    static const char *vs =
        "attribute vec2 aPos;\n"
        "attribute vec4 aColor;\n"
        "varying vec4 vColor;\n"
        "void main() { vColor = aColor; gl_Position = vec4(aPos, 0.0, 1.0); }\n";
    static const char *fs =
        "precision mediump float;\n"
        "varying vec4 vColor;\n"
        "void main() { gl_FragColor = vColor; }\n";
    GLuint vsId = glCreateShader(GL_VERTEX_SHADER);
    glShaderSource(vsId, 1, &vs, 0);
    glCompileShader(vsId);
    GLuint fsId = glCreateShader(GL_FRAGMENT_SHADER);
    glShaderSource(fsId, 1, &fs, 0);
    glCompileShader(fsId);
    s_program = glCreateProgram();
    glAttachShader(s_program, vsId);
    glAttachShader(s_program, fsId);
    glLinkProgram(s_program);
    glDeleteShader(vsId);
    glDeleteShader(fsId);
    s_attribPos = glGetAttribLocation(s_program, "aPos");
    s_attribColor = glGetAttribLocation(s_program, "aColor");
    glGenBuffers(1, &s_vbo);
  }
  glUseProgram(s_program);
  glBindBuffer(GL_ARRAY_BUFFER, s_vbo);
  if (s_attribPos >= 0) glEnableVertexAttribArray((GLuint)s_attribPos);
  if (s_attribColor >= 0) glEnableVertexAttribArray((GLuint)s_attribColor);

  struct Rect { float x0, y0, x1, y1; const float *c; };
  static const float cTitle[4] = {0.85f, 0.72f, 0.28f, 1.0f};
  static const float cButton[4] = {0.92f, 0.93f, 0.96f, 1.0f};
  static const float cButtonSel[4] = {0.35f, 0.65f, 0.95f, 1.0f};
  if (g_uiScene == 1) {
    /* 场景占位页: 一块面板加两行字, 用于确认场景切换在设备上真的生效. */
    static const float cPanel[4] = {0.16f, 0.34f, 0.22f, 1.0f};
    static const float cSceneText[4] = {0.94f, 0.96f, 0.92f, 1.0f};
    const Rect panel = {-0.92f, -0.86f, 0.92f, 0.86f, cPanel};
    const GLfloat verts[36] = {
      panel.x0, panel.y0, panel.c[0], panel.c[1], panel.c[2], panel.c[3],
      panel.x1, panel.y0, panel.c[0], panel.c[1], panel.c[2], panel.c[3],
      panel.x1, panel.y1, panel.c[0], panel.c[1], panel.c[2], panel.c[3],
      panel.x0, panel.y0, panel.c[0], panel.c[1], panel.c[2], panel.c[3],
      panel.x1, panel.y1, panel.c[0], panel.c[1], panel.c[2], panel.c[3],
      panel.x0, panel.y1, panel.c[0], panel.c[1], panel.c[2], panel.c[3]
    };
    glBufferData(GL_ARRAY_BUFFER, sizeof(verts), verts, GL_DYNAMIC_DRAW);
    if (s_attribPos >= 0)
      glVertexAttribPointer((GLuint)s_attribPos, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(GLfloat), (void *)0);
    if (s_attribColor >= 0)
      glVertexAttribPointer((GLuint)s_attribColor, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(GLfloat),
                            (void *)(2 * sizeof(GLfloat)));
    glDrawArrays(GL_TRIANGLES, 0, 6);
    drawUiText(-0.28f, 0.10f, 0.042f, 0.10f, "GAME SCENE", cSceneText);
    drawUiText(-0.30f, -0.30f, 0.030f, 0.070f, "TAP TO BACK", cSceneText);
    char frameText[32];
    std::snprintf(frameText, sizeof(frameText), "FRAME %u", g_uiFrameNo);
    drawUiText(-0.30f, 0.52f, 0.030f, 0.070f, frameText, cSceneText);
    /* 旋转三角形: 验证顶点缓冲, 着色器 uniform 与逐帧动画这条链路, 与静态矩形区分开. */
    static GLuint triProg = 0;
    static GLuint triVbo = 0;
    static GLint triPos = -1;
    static GLint triColor = -1;
    static GLint triAngle = -1;
    if (triProg == 0) {
      static const char *triVs =
          "attribute vec2 aPos;\n"
          "attribute vec4 aColor;\n"
          "uniform float uAngle;\n"
          "varying vec4 vColor;\n"
          "void main() {\n"
          "  float c = cos(uAngle);\n"
          "  float s = sin(uAngle);\n"
          "  vec2 p = vec2(aPos.x * c - aPos.y * s, aPos.x * s + aPos.y * c);\n"
          "  vColor = aColor;\n"
          "  gl_Position = vec4(p, 0.0, 1.0);\n"
          "}\n";
      static const char *triFs =
          "precision mediump float;\n"
          "varying vec4 vColor;\n"
          "void main() { gl_FragColor = vColor; }\n";
      GLuint v = glCreateShader(GL_VERTEX_SHADER);
      glShaderSource(v, 1, &triVs, 0);
      glCompileShader(v);
      GLuint f = glCreateShader(GL_FRAGMENT_SHADER);
      glShaderSource(f, 1, &triFs, 0);
      glCompileShader(f);
      triProg = glCreateProgram();
      glAttachShader(triProg, v);
      glAttachShader(triProg, f);
      glLinkProgram(triProg);
      glDeleteShader(v);
      glDeleteShader(f);
      triPos = glGetAttribLocation(triProg, "aPos");
      triColor = glGetAttribLocation(triProg, "aColor");
      triAngle = glGetUniformLocation(triProg, "uAngle");
      glGenBuffers(1, &triVbo);
    }
    glUseProgram(triProg);
    glBindBuffer(GL_ARRAY_BUFFER, triVbo);
    if (triAngle >= 0)
      glUniform1f(triAngle, (float)(g_uiFrameNo % 360u) * 0.01745329f);
    const GLfloat tri[18] = {
        0.00f,  0.42f, 1.00f, 0.86f, 0.32f, 1.0f,
       -0.38f, -0.34f, 0.36f, 0.86f, 1.00f, 1.0f,
        0.38f, -0.34f, 0.96f, 0.46f, 0.36f, 1.0f
    };
    glBufferData(GL_ARRAY_BUFFER, sizeof(tri), tri, GL_DYNAMIC_DRAW);
    if (triPos >= 0) {
      glEnableVertexAttribArray((GLuint)triPos);
      glVertexAttribPointer((GLuint)triPos, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(GLfloat), (void *)0);
    }
    if (triColor >= 0) {
      glEnableVertexAttribArray((GLuint)triColor);
      glVertexAttribPointer((GLuint)triColor, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(GLfloat),
                            (void *)(2 * sizeof(GLfloat)));
    }
    glDrawArrays(GL_TRIANGLES, 0, 3);
    drawUiText(-0.30f, -0.52f, 0.030f, 0.070f, "TRI TEST", cSceneText);
    /* 立方体: 透视投影加深度测试, 验证矩阵栈与深度缓冲这条链路. */
    static GLuint cubeProg = 0;
    static GLuint cubeVbo = 0;
    static GLint cubePos = -1;
    static GLint cubeColor = -1;
    static GLint cubeMvp = -1;
    if (cubeProg == 0) {
      static const char *cubeVs =
          "attribute vec3 aPos;\n"
          "attribute vec3 aColor;\n"
          "uniform mat4 uMvp;\n"
          "varying vec3 vColor;\n"
          "void main() { vColor = aColor; gl_Position = uMvp * vec4(aPos, 1.0); }\n";
      static const char *cubeFs =
          "precision mediump float;\n"
          "varying vec3 vColor;\n"
          "void main() { gl_FragColor = vec4(vColor, 1.0); }\n";
      GLuint cv = glCreateShader(GL_VERTEX_SHADER);
      glShaderSource(cv, 1, &cubeVs, 0);
      glCompileShader(cv);
      GLuint cf = glCreateShader(GL_FRAGMENT_SHADER);
      glShaderSource(cf, 1, &cubeFs, 0);
      glCompileShader(cf);
      cubeProg = glCreateProgram();
      glAttachShader(cubeProg, cv);
      glAttachShader(cubeProg, cf);
      glLinkProgram(cubeProg);
      glDeleteShader(cv);
      glDeleteShader(cf);
      cubePos = glGetAttribLocation(cubeProg, "aPos");
      cubeColor = glGetAttribLocation(cubeProg, "aColor");
      cubeMvp = glGetUniformLocation(cubeProg, "uMvp");
      glGenBuffers(1, &cubeVbo);
    }
    float proj[16], rotX[16], rotY[16], model[16], view[16], tmp[16], mvp[16];
    const float aspect = g_uiViewHeight > 0.0f ? g_uiViewWidth / g_uiViewHeight : 1.0f;
    const float spin = (float)(g_uiFrameNo % 360u) * 0.01745329f;
    matPerspective(45.0f * 0.01745329f, aspect, 0.1f, 100.0f, proj);
    matRotateX(spin * 0.6f, rotX);
    matRotateY(spin, rotY);
    matMultiply(rotX, rotY, model);
    matTranslate(0.0f, 0.0f, -2.6f, view);
    matMultiply(view, model, tmp);
    matMultiply(proj, tmp, mvp);
    glUseProgram(cubeProg);
    if (cubeMvp >= 0) glUniformMatrix4fv(cubeMvp, 1, GL_FALSE, mvp);
    static const float faceCorner[6][4][3] = {
        {{-0.5f, -0.5f, 0.5f}, {0.5f, -0.5f, 0.5f}, {0.5f, 0.5f, 0.5f}, {-0.5f, 0.5f, 0.5f}},
        {{0.5f, -0.5f, -0.5f}, {-0.5f, -0.5f, -0.5f}, {-0.5f, 0.5f, -0.5f}, {0.5f, 0.5f, -0.5f}},
        {{-0.5f, -0.5f, -0.5f}, {-0.5f, -0.5f, 0.5f}, {-0.5f, 0.5f, 0.5f}, {-0.5f, 0.5f, -0.5f}},
        {{0.5f, -0.5f, 0.5f}, {0.5f, -0.5f, -0.5f}, {0.5f, 0.5f, -0.5f}, {0.5f, 0.5f, 0.5f}},
        {{-0.5f, 0.5f, 0.5f}, {0.5f, 0.5f, 0.5f}, {0.5f, 0.5f, -0.5f}, {-0.5f, 0.5f, -0.5f}},
        {{-0.5f, -0.5f, -0.5f}, {0.5f, -0.5f, -0.5f}, {0.5f, -0.5f, 0.5f}, {-0.5f, -0.5f, 0.5f}}};
    static const float faceColor[6][3] = {
        {0.92f, 0.30f, 0.26f}, {0.28f, 0.72f, 0.34f}, {0.26f, 0.44f, 0.90f},
        {0.94f, 0.78f, 0.24f}, {0.72f, 0.32f, 0.84f}, {0.24f, 0.78f, 0.80f}};
    float cubeBuf[36 * 6];
    int out = 0;
    for (int fi = 0; fi < 6; ++fi) {
      static const int order[6] = {0, 1, 2, 0, 2, 3};
      for (int t = 0; t < 6; ++t) {
        const int ci = order[t];
        cubeBuf[out++] = faceCorner[fi][ci][0];
        cubeBuf[out++] = faceCorner[fi][ci][1];
        cubeBuf[out++] = faceCorner[fi][ci][2];
        cubeBuf[out++] = faceColor[fi][0];
        cubeBuf[out++] = faceColor[fi][1];
        cubeBuf[out++] = faceColor[fi][2];
      }
    }
    glEnable(GL_DEPTH_TEST);
    glBindBuffer(GL_ARRAY_BUFFER, cubeVbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(cubeBuf), cubeBuf, GL_DYNAMIC_DRAW);
    if (cubePos >= 0) {
      glEnableVertexAttribArray((GLuint)cubePos);
      glVertexAttribPointer((GLuint)cubePos, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void *)0);
    }
    if (cubeColor >= 0) {
      glEnableVertexAttribArray((GLuint)cubeColor);
      glVertexAttribPointer((GLuint)cubeColor, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float),
                            (void *)(3 * sizeof(float)));
    }
    glDrawArrays(GL_TRIANGLES, 0, 36);
    glDisable(GL_DEPTH_TEST);
    drawUiText(-0.30f, -0.62f, 0.030f, 0.070f, "CUBE TEST", cSceneText);
    return;
  }
  /* 按钮矩形取自与命中判定共用的表, 选中项决定高亮色. */
  Rect rects[4];
  rects[0] = Rect{-0.62f, 0.62f, 0.62f, 0.76f, cTitle};
  for (int i = 0; i < 3; ++i) {
    const UiMenuButton &b = kUiMenuButtons[i];
    rects[i + 1] = Rect{b.x0, b.y0, b.x1, b.y1, i == g_uiSelected ? cButtonSel : cButton};
  }
  for (int i = 0; i < 4; i++) {
    const Rect &r = rects[i];
    const GLfloat verts[36] = {
      r.x0, r.y0, r.c[0], r.c[1], r.c[2], r.c[3],
      r.x1, r.y0, r.c[0], r.c[1], r.c[2], r.c[3],
      r.x1, r.y1, r.c[0], r.c[1], r.c[2], r.c[3],
      r.x0, r.y0, r.c[0], r.c[1], r.c[2], r.c[3],
      r.x1, r.y1, r.c[0], r.c[1], r.c[2], r.c[3],
      r.x0, r.y1, r.c[0], r.c[1], r.c[2], r.c[3]
    };
    glBufferData(GL_ARRAY_BUFFER, sizeof(verts), verts, GL_DYNAMIC_DRAW);
    if (s_attribPos >= 0)
      glVertexAttribPointer((GLuint)s_attribPos, 2, GL_FLOAT, GL_FALSE, 6 * sizeof(GLfloat), (void *)0);
    if (s_attribColor >= 0)
      glVertexAttribPointer((GLuint)s_attribColor, 4, GL_FLOAT, GL_FALSE, 6 * sizeof(GLfloat),
                            (void *)(2 * sizeof(GLfloat)));
    glDrawArrays(GL_TRIANGLES, 0, 6);
  }
  static const float cText[4] = {0.12f, 0.14f, 0.20f, 1.0f};
  static const float cTextSel[4] = {1.0f, 1.0f, 1.0f, 1.0f};
  drawUiText(-0.20f, 0.655f, 0.032f, 0.075f, "MINI WORLD", cText);
  for (int i = 0; i < 3; ++i) {
    const UiMenuButton &b = kUiMenuButtons[i];
    drawUiText(b.labelX, b.labelY, b.charW, b.charH, b.label,
               i == g_uiSelected ? cTextSel : cText);
  }
}

void SceneManager::doFrame()
{
  /* 帧驱动: 清屏后驱动首个已登记的渲染器, 让渲染器侧的内容真正进入这一帧. */
  GLint vp[4] = {0, 0, 0, 0};
  glGetIntegerv(GL_VIEWPORT, vp);
  g_uiViewWidth = (float)vp[2];
  g_uiViewHeight = (float)vp[3];
  ++g_uiFrameNo;
  if ((g_uiFrameNo % 30u) == 0u) {
    __android_log_print(ANDROID_LOG_INFO, "appplay.ui", "frame=%u scene=%d view=%dx%d", g_uiFrameNo,
                        g_uiScene, (int)g_uiViewWidth, (int)g_uiViewHeight);
  }
  /* 场景切换先以清屏色区分, 让切换结果在画面上可判定. */
  if (g_uiScene == 1)
    glClearColor(0.10f, 0.24f, 0.14f, 1.0f);
  else
    glClearColor(0.20f, 0.42f, 0.80f, 1.0f);
  glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
  Ogre::SceneRenderer *renderer =
      Ogre::RenderSlot::Ptr<Ogre::SceneRenderer>(this, 0xa4, mSceneRendererSlots[0]);
  if (renderer != 0)
    renderer->doRender();
  doDrawUI();
}

void SceneManager::doRender()
{
  auto_00e7ca5c((undefined4 *)((uintptr_t)this));
}

void SceneManager::drawDirect()
{
  auto_00e7d12c((undefined4 *)((uintptr_t)this));
}

// ---- newTextureGen @ 0x00e7c628
undefined4 SceneManager::newTextureGen(int, int)
{
  return 0;
}

// ---- resetDeviceLost @ 0x00e7ca10
undefined4 SceneManager::resetDeviceLost()
{
  return 0;
}

void SceneManager::setCurRenderTarget(Ogre::RenderTarget* arg0)
{
  auto_00e7ca30((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0));
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_SceneManager_layout32) == 260, "sizeof mismatch for Ogre::SceneManager");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mShadowmapSlot) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mReflectEffectSlot) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mUnk18RendererSlot) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mShadowcubemapSlot) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mPostEffectMgrSlot) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mEffectValid) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mSperateRender) == 125, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mSceneDebuggerSlot) == 128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mRenderCount) == 140, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mDrawCount) == 144, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mSceneRendererSlots) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mTextureGenBegin) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mTextureGenCap) == 236, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mDisplayModePending) == 241, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mDisplayModeWidth) == 244, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mRenderEnable) == 252, "offset mismatch");
// 非多态类: 宿主布局必须与原库 32 位布局逐字节一致.
static_assert(sizeof(Ogre::SceneManager) == 260, "host layout must stay 32-bit faithful");
static_assert(offsetof(Ogre::SceneManager, mSceneRendererSlots) == 164, "host offset mismatch");
static_assert(offsetof(Ogre::SceneManager, mTextureGenBegin) == 228, "host offset mismatch");
static_assert(offsetof(Ogre::SceneManager, mRenderEnable) == 252, "host offset mismatch");

/* 供其它编译单元按需建立场景管理器, 避免把本头文件的类型链暴露出去. */
extern "C" void *scene_manager_create(void) { return (void *)new Ogre::SceneManager(); }

extern "C" void scene_manager_add_renderer(void *mgr, int index, void *renderer)
{
  if (mgr != 0)
    ((Ogre::SceneManager *)mgr)->addSceneRenderer(index, (Ogre::SceneRenderer *)renderer);
}

extern "C" void scene_manager_do_frame(void *mgr)
{
  if (mgr != 0)
    ((Ogre::SceneManager *)mgr)->doFrame();
}

/* 菜单触摸: 像素坐标换算到 NDC 后做命中判定, 只移动选中项.
 * 原库这条链是 InputManager -> FrameManager, 两层都还没落地; 这里先给运行期 UI 层
 * 一条最小通路, 待 FrameManager 接管后移除. action: 0 按下, 1 抬起, 2 移动. */
extern "C" void scene_manager_on_touch(void *mgr, int action, float x, float y)
{
  if (mgr == 0 || g_uiViewWidth <= 0.0f || g_uiViewHeight <= 0.0f)
    return;
  const float nx = x / g_uiViewWidth * 2.0f - 1.0f;
  const float ny = 1.0f - y / g_uiViewHeight * 2.0f;
  if (action == 0) {
    for (int i = 0; i < 3; ++i) {
      const UiMenuButton &b = kUiMenuButtons[i];
      if (nx >= b.x0 && nx <= b.x1 && ny >= b.y0 && ny <= b.y1) {
        g_uiSelected = i;
        break;
      }
    }
  }
  /* 抬起时结算: 场景里点任意处回菜单, 菜单里点 START GAME 进场景. */
  if (action == 1) {
    if (g_uiScene == 1) {
      g_uiScene = 0;
    } else {
      for (int i = 0; i < 3; ++i) {
        const UiMenuButton &b = kUiMenuButtons[i];
        if (nx >= b.x0 && nx <= b.x1 && ny >= b.y0 && ny <= b.y1) {
          g_uiSelected = i;
          if (i == 0)
            g_uiScene = 1;
          else if (i == 2)
            g_uiScene = 0;
          break;
        }
      }
    }
  }
  __android_log_print(ANDROID_LOG_INFO, "appplay.ui",
                      "touch action=%d pixel=(%.0f,%.0f) ndc=(%.2f,%.2f) selected=%d scene=%d", action,
                      x, y, nx, ny, g_uiSelected, g_uiScene);
}

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mRenderPoolSlot) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mRenderPoolBackSlot) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mShadowmapSlot) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mReflectEffectSlot) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mUnk18RendererSlot) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mShadowcubemapSlot) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mPostEffectMgrSlot) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mUnk24) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mUnk3c) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, _pad_003d) == 61, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mUnk3f) == 63, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, _pad_0040) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mEffectValid) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mSperateRender) == 125, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, _pad_007e) == 126, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mSceneDebuggerSlot) == 128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mUnk84) == 132, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mUnk88) == 136, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mRenderCount) == 140, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mDrawCount) == 144, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mUnk94) == 148, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, _pad_0095) == 149, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mSceneRendererSlots) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mTextureGenBegin) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mTextureGenEnd) == 232, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mTextureGenCap) == 236, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mUnkF0) == 240, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mDisplayModePending) == 241, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, _pad_00f2) == 242, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mDisplayModeWidth) == 244, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mDisplayModeHeight) == 248, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mRenderEnable) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mUnkFD) == 253, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, _pad_00fe) == 254, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SceneManager_layout32, mUnk100) == 256, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_SceneManager_layout32) == 260, "sizeof mismatch");

// addr=00e7cd55 size=1

static void auto_00e7cd54(int param_1){
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  
  func_0x00eaeba8(auStack_30,iRam00e7cf78 + 0xe7cd78,iRam00e7cf7c + 0xe7cd7a,iRam00e7cf80 + 0xe7cd74
                  ,0x1b8);
  iVar6 = iRam00e7cf84 + 0xe7cd86;
  if (*(char *)(param_1 + 0xfc) != '\0') {
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    piVar5 = (int *)**(undefined4 **)(iVar6 + iRam00e7cf88);
    iVar1 = (**(code **)(*piVar5 + 0x14))(piVar5);
    if (iVar1 != 0) {
      piVar2 = (int *)piVar5[0xf];
      if (piVar2 == (int *)0x0) {
        piVar2 = *(int **)(iVar6 + iRam00e7cf8c);
        iVar1 = *piVar2;
        if (iVar1 == 0) {
          iVar1 = func_0x01843798(0x10);
          func_0x00e521d8();
          *piVar2 = iVar1;
        }
        iVar3 = func_0x00e52230(iVar1);
        if (iVar3 == 0) {
          func_0x00e81884(**(undefined4 **)(param_1 + 4),0,0xffffffff);
        }
        else {
          piVar4 = (int *)func_0x00e52728(*(undefined4 *)(param_1 + 0x20));
          piVar5[0xe] = (intptr_t)piVar4;
          (**(code **)(*piVar4 + 0x24))();
          func_0x00e81884(**(undefined4 **)(param_1 + 4),piVar4,
                          *(undefined4 *)(*(int *)(param_1 + 0x20) + 4));
          (**(code **)(*piVar4 + 0x28))(piVar4);
          piVar5[0xe] = 0;
          func_0x00e52270(iVar1,0);
          func_0x00e52718(*(undefined4 *)(param_1 + 0x20));
          piVar4 = (int *)func_0x00e52734(*(undefined4 *)(param_1 + 0x20));
          (**(code **)(*piVar4 + 0x24))();
          func_0x00e81884(**(undefined4 **)(param_1 + 4),piVar4,
                          *(undefined4 *)(*(int *)(param_1 + 0x20) + 8));
          (**(code **)(*piVar4 + 0x28))(piVar4);
          func_0x00e5284c(*(undefined4 *)(param_1 + 0x20));
          func_0x00e52270(iVar1,1);
        }
      }
      else {
        piVar5[0xe] = (intptr_t)piVar2;
        (**(code **)(*piVar2 + 0x24))();
        func_0x00e81884(**(undefined4 **)(param_1 + 4),piVar5[0xf],piVar5[0x10]);
        *(undefined1 *)(piVar5 + 0x11) = 1;
        (**(code **)(*(int *)piVar5[0xf] + 0x28))();
        piVar5[0xe] = 0;
        if (*(char *)((intptr_t)piVar5 + 0x45) != '\0') {
          if (*(int *)(param_1 + 0x100) == 1) {
            func_0x00e81884(**(undefined4 **)(param_1 + 4),0,0xffffffff);
          }
          else {
            func_0x00e81884(**(undefined4 **)(param_1 + 4),0,1);
          }
        }
        piVar2 = *(int **)(iVar6 + iRam00e7cf8c);
      }
      iVar1 = *piVar2;
      if (iVar1 == 0) {
        iVar1 = func_0x01843798(0x10);
        func_0x00e521d8();
        *piVar2 = iVar1;
      }
      func_0x00e52234(iVar1,*(undefined4 *)(param_1 + 0x20));
      func_0x00eb1d48(**(undefined4 **)(iVar6 + iRam00e7cf90));
      (**(code **)(*piVar5 + 0x18))(piVar5);
      if ((piVar5[0xf] == 0) || (*(char *)((intptr_t)piVar5 + 0x45) != '\0')) {
        func_0x00eaeba8(auStack_28,iRam00e7cf98 + 0xe7ce20,iRam00e7cf9c + 0xe7ce22,
                        iRam00e7cfa0 + 0xe7ce24,uRam00e7cf94);
        iVar6 = (**(code **)(*piVar5 + 0x1c))(piVar5);
        func_0x00eaeafc(auStack_28);
        if (iVar6 == 3) {
          func_0x00ed0994(iRam00e7cfa4 + 0xe7ce44,uRam00e7cfa8,8);
          func_0x00ed09b4(iRam00e7cfac + 0xe7ce4c);
          *(undefined1 *)(param_1 + 0x94) = 1;
        }
        else if (iVar6 == 1) {
          *(undefined1 *)(param_1 + 0xf0) = 1;
        }
      }
    }
  }
  func_0x00eaeafc(auStack_30);
  return;
}




// addr=00e7ca5d size=1

static void auto_00e7ca5c(undefined4 *param_1){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_18 [8];
  
  func_0x00eaeba8(auStack_18,iRam00e7cd48 + 0xe7ca78,iRam00e7cd4c + 0xe7ca7a,iRam00e7cd50 + 0xe7ca74
                  ,0x198);
  if (*(char *)(param_1 + 0x3f) != '\0') {
    param_1[0x23] = param_1[0x23] + 1;
    func_0x00e7c27c(*param_1);
    iVar3 = param_1[0x29];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x29];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x2a];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x2a];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x2b];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x2b];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x2c];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x2c];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x2d];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x2d];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x2e];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x2e];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x2f];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x2f];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x30];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x30];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x31];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x31];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x32];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x32];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x33];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x33];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x34];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x34];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x35];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x35];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x36];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x36];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x37];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x37];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    iVar3 = param_1[0x38];
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x10) != '\0')) {
      *(undefined4 *)(iVar3 + 8) = param_1[0x23];
      iVar3 = param_1[0x38];
      uVar2 = ((undefined4 *)*param_1)[1];
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)*param_1;
      *(undefined4 *)(iVar3 + 0x240) = uVar2;
    }
    piVar4 = (int *)(uintptr_t)(param_1 + 0x29);
    do {
      piVar1 = (int *)*piVar4;
      if ((piVar1 != (int *)0x0) && ((char)piVar1[4] != '\0')) {
        (**(code **)(*piVar1 + 0x10))();
      }
      piVar4 = piVar4 + 1;
    } while ((uintptr_t)piVar4 != (uintptr_t)param_1 + 0x39);
  }
  func_0x00eaeafc(auStack_18);
  return;
}




// addr=00e7d12d size=1

static void auto_00e7d12c(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar2 = *param_1;
  puVar3 = *(undefined4 **)(iRam00e7d16c + 0xe7d138);
  *param_1 = param_1[1];
  param_1[1] = uVar2;
  iVar1 = (**(code **)(*(int *)*puVar3 + 0x14))();
  if (iVar1 != 0) {
    func_0x00e81884(*(undefined4 *)param_1[1],0,0xffffffff,(undefined4 *)param_1[1],param_4);
    (**(code **)(*(int *)*puVar3 + 0x18))();
  }
  uVar2 = param_1[1];
  param_1[1] = *param_1;
  *param_1 = uVar2;
  return;
}




// addr=00e7ca31 size=1

static void auto_00e7ca30(undefined4 param_1, int param_2){
  int *piVar1;
  
  piVar1 = (int *)**(int **)(iRam00e7ca54 + 0xe7ca38);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 0x70) == *(code **)(iRam00e7ca58 + 0xe7ca48)) {
      piVar1[0xe] = param_2;
    }
    else {
      (**(code **)(*piVar1 + 0x70))();
    }
  }
  return;
}



