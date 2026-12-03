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

#include <algorithm>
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
}

void SceneManager::doDrawUI()
{
}

void SceneManager::doFrame()
{
}

void SceneManager::doRender()
{
}

void SceneManager::drawDirect()
{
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

void SceneManager::setCurRenderTarget(Ogre::RenderTarget*)
{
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
