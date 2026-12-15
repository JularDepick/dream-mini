// class: Ogre::PostEffectMgr 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__PostEffectMgr.c 逐函数落地.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
// 向量口径: +0x14/+0x18/+0x1c 是 std::vector 的 begin/end/cap 三个 4 字节镜像,
//   宿主 8 字节指针的真实向量登记在文件内单条侧表(与 SceneManager 同口径).
#include "gen/render/Ogre_PostEffectMgr.h"

#include <vector>

#include "gen/render/Ogre_PostEffect.h"
#include "gen/render/Ogre_RenderTexture.h"
#include "gen/render/render_ptr_slot.h"

namespace Ogre {

namespace {

struct EffectListSlot
{
  void const* obj;
  std::vector<Ogre::PostEffect*>* vec;
  bool used;
};

const int kEffectListCount = 4;
EffectListSlot g_effectLists[kEffectListCount];

EffectListSlot* EffectListFind(void const* obj)
{
  for (int i = 0; i < kEffectListCount; i++) {
    if (g_effectLists[i].used && g_effectLists[i].obj == obj) {
      return &g_effectLists[i];
    }
  }
  return 0;
}

EffectListSlot* EffectListAcquire(void const* obj)
{
  EffectListSlot* e = EffectListFind(obj);
  if (e != 0) {
    return e;
  }
  for (int i = 0; i < kEffectListCount; i++) {
    if (!g_effectLists[i].used) {
      g_effectLists[i].used = true;
      g_effectLists[i].obj = obj;
      g_effectLists[i].vec = new std::vector<Ogre::PostEffect*>();
      return &g_effectLists[i];
    }
  }
  return 0;
}

}  // namespace

// 非原库方法: 取后处理效果向量.
void* PostEffectMgr::postEffectVector(bool create)
{
  EffectListSlot* e = create ? EffectListAcquire(this) : EffectListFind(this);
  return e == 0 ? 0 : e->vec;
}

// 构造函数未落地(见文件头), 保留空体.
PostEffectMgr::PostEffectMgr()
{
}

// 析构函数未落地(见文件头), 保留空体.
PostEffectMgr::~PostEffectMgr()
{
}

// ---- onRestoreDevice @ 00e52400
// 反汇编即 bx lr(空实现).
// ---- onRestoreDevice @ 0x00e52400 ----
void PostEffectMgr::onRestoreDevice()
{
  return;
  return;
  return;
}

// ---- doSceneRender @ 00e526c8
// 原库从 +0x20 取当前输入渲染纹理, 遍历 +0x14..+0x18 的效果表:
// 效果非空且 isActive 为真时先 blit(输入纹理, 本管理器), 再把输入纹理换成该效果的输出.
// 效果被删除时输入纹理保留上一次的值(原库也不做空指针检查).
// ---- doSceneRender_2 @ 0x00e526c8
void PostEffectMgr::doSceneRender()
{
  Ogre::RenderTexture* input = Ogre::RenderSlot::Ptr<Ogre::RenderTexture>(
      this, 0x20, mInputTextureSlot);
  std::vector<Ogre::PostEffect*>* list =
      static_cast<std::vector<Ogre::PostEffect*>*>(this->postEffectVector(false));
  if (list != 0) {
    mEffectBegin = Ogre::RenderSlot::Value(list->empty() ? 0 : &(*list)[0]);
    mEffectEnd = mEffectBegin + static_cast<unsigned int>(list->size()) * 4;
    mEffectCap = mEffectBegin + static_cast<unsigned int>(list->capacity()) * 4;
    for (unsigned int i = 0; i < list->size(); i++) {
      Ogre::PostEffect* effect = (*list)[i];
      if (effect != 0 && effect->isActive() != 0) {
        effect->blit(input, this);
        input = reinterpret_cast<Ogre::RenderTexture*>(
            static_cast<uintptr_t>(effect->getOutputRt()));
        mInputTextureSlot = Ogre::RenderSlot::Put(this, 0x20, input);
      }
    }
    return;
  }
  // 镜像口径(差分假对象走这里): 三槽直接当地址读 4 字节元素.
  unsigned int used = (mEffectEnd - mEffectBegin) >> 2;
  for (unsigned int i = 0; i < used; i++) {
    unsigned int addr = *reinterpret_cast<unsigned int*>(
        static_cast<uintptr_t>(mEffectBegin + i * 4));
    if (addr == 0) {
      continue;
    }
    Ogre::PostEffect* effect = reinterpret_cast<Ogre::PostEffect*>(static_cast<uintptr_t>(addr));
    if (effect->isActive() != 0) {
      effect->blit(input, this);
      mInputTextureSlot = Ogre::RenderSlot::Put(
          this, 0x20, reinterpret_cast<void*>(static_cast<uintptr_t>(effect->getOutputRt())));
      input = Ogre::RenderSlot::Ptr<Ogre::RenderTexture>(this, 0x20, mInputTextureSlot);
    }
  }
}

// ---- doScaleDPIRender @ 00e52718
// 原库只换 r0(+0x28 的效果对象), blit 的实参是 (+0x20 的输入纹理, 本管理器).
// ---- doScaleDPIRender_2 @ 0x00e52718
void PostEffectMgr::doScaleDPIRender()
{
  Ogre::PostEffect* effect =
      Ogre::RenderSlot::Ptr<Ogre::PostEffect>(this, 0x28, mScaleDPIEffectSlot);
  Ogre::RenderTexture* input =
      Ogre::RenderSlot::Ptr<Ogre::RenderTexture>(this, 0x20, mInputTextureSlot);
  effect->blit(input, this);
}

// ---- getInputTarget @ 00e52728
// 原库尾调 RenderTexture::getRenderTarget(0x00ef1574), 返回值即本函数返回值.
// ---- getInputTarget_2 @ 0x00e52728
Ogre::RenderTarget* PostEffectMgr::getInputTarget()
{
  Ogre::RenderTexture* input =
      Ogre::RenderSlot::Ptr<Ogre::RenderTexture>(this, 0x20, mInputTextureSlot);
  return reinterpret_cast<Ogre::RenderTarget*>(static_cast<uintptr_t>(input->getRenderTarget()));
}

// ---- clearTempTargets @ 00e5284c
// 反汇编即 bx lr(空实现).
// ---- clearTempTargets @ 0x00e5284c ----
void PostEffectMgr::clearTempTargets()
{
  return;
  return;
  return;
}


// ---- 以下为未落地函数的占位实现 ----
// 原因见本文件头: 写全局单例槽或引用 uRam 常量, 归 lead 正在统一改写的那一批.
void PostEffectMgr::onLostDevice()
{
}

void PostEffectMgr::addPostEffect(Ogre::PostEffect*)
{
}

// ---- getMainWinTarget @ 0x00e52734
undefined4 PostEffectMgr::getMainWinTarget()
{
  return 0;
}

// ---- getFullSceneTempRenderTexture @ 0x00e5274c
undefined4 PostEffectMgr::getFullSceneTempRenderTexture()
{
  return 0;
}

void PostEffectMgr::processDPIChanged(bool)
{
}

void PostEffectMgr::releaseTempTarget(Ogre::RenderTexture*)
{
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_PostEffectMgr_layout32) == 44, "sizeof mismatch for Ogre::PostEffectMgr");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mEffectBegin) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mEffectEnd) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mEffectCap) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mInputTextureSlot) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mScaleDPIEffectSlot) == 40, "offset mismatch");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::PostEffectMgr) == 48 : sizeof(Ogre::PostEffectMgr) == 44,
              "host sizeof must follow vptr width");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mUnk04) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mUnk08) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mUnk0cSlot) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mUnk10Slot) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mEffectBegin) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mEffectEnd) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mEffectCap) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mInputTextureSlot) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mUnk24) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_PostEffectMgr_layout32, mScaleDPIEffectSlot) == 40, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_PostEffectMgr_layout32) == 44, "sizeof mismatch");
