// class: Ogre::CGif::CGifAnimate 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__CGif__CGifAnimate.c 逐函数落地(11 个函数).
// 每帧时长向量原库是 std::vector<int>: +0x18/+0x1c/+0x20 三槽. 重建侧真实向量登记在
//   侧表, 三槽只作 32 位字节镜像(与 CGifDevice 的注册表同一口径).
// 帧 B 为当前帧, 帧 A 为上一帧备份; Load* 系列返回帧 B.
#include "gen/render/Ogre_CGif_CGifAnimate.h"
#include "gen/render/Ogre_CGif_GifLib.h"

#include <vector>

namespace {

// ---- 动画侧表: 对象地址 -> 所属设备与每帧时长向量 ----
struct AnimateSlot
{
  const void* obj;
  Ogre::CGif::CGifDevice* device;
  std::vector<int>* durations;
  bool used;
};

const int kAnimateSlotCount = 16;
AnimateSlot g_animateSlots[kAnimateSlotCount];

AnimateSlot* AnimateSlotFind(const void* obj)
{
  for (int i = 0; i < kAnimateSlotCount; i++) {
    if (g_animateSlots[i].used && g_animateSlots[i].obj == obj) {
      return &g_animateSlots[i];
    }
  }
  return 0;
}

AnimateSlot* AnimateSlotAcquire(const void* obj)
{
  AnimateSlot* e = AnimateSlotFind(obj);
  if (e != 0) {
    return e;
  }
  for (int i = 0; i < kAnimateSlotCount; i++) {
    if (!g_animateSlots[i].used) {
      g_animateSlots[i].used = true;
      g_animateSlots[i].obj = obj;
      g_animateSlots[i].device = 0;
      g_animateSlots[i].durations = 0;
      return &g_animateSlots[i];
    }
  }
  return 0;
}

void AnimateSlotRelease(const void* obj)
{
  AnimateSlot* e = AnimateSlotFind(obj);
  if (e != 0) {
    e->used = false;
    e->obj = 0;
    e->device = 0;
    e->durations = 0;
  }
}

}  // namespace

namespace Ogre {
namespace CGif {

namespace {

// 0x04 槽解引用: 侧表优先, 否则槽值零扩展.
Ogre::CGif::CGifDevice* AnimateDevice(const void* obj, unsigned int slot)
{
  AnimateSlot* e = AnimateSlotFind(obj);
  if (e != 0 && e->device != 0) {
    return e->device;
  }
  return gifPtr<Ogre::CGif::CGifDevice>(slot);
}

// 每帧时长向量: 侧表优先(没有则建空向量), 并把它回写进 0x18/0x1c/0x20 三槽镜像.
std::vector<int>* AnimateDurations(const void* obj)
{
  AnimateSlot* e = AnimateSlotAcquire(obj);
  if (e == 0) {
    return 0;
  }
  if (e->durations == 0) {
    e->durations = new std::vector<int>();
  }
  return e->durations;
}

void AnimateSyncSlots(Ogre::CGif::CGifAnimate* self, std::vector<int>* v)
{
  if (v == 0) {
    self->mDurationBegin = 0;
    self->mDurationEnd = 0;
    self->mDurationCap = 0;
    return;
  }
  self->mDurationBegin = static_cast<unsigned int>(reinterpret_cast<unsigned long long>(v->data()) & 0xffffffffull);
  self->mDurationEnd = self->mDurationBegin + static_cast<unsigned int>(v->size() * 4);
  self->mDurationCap = self->mDurationBegin + static_cast<unsigned int>(v->capacity() * 4);
}

}  // namespace

// ---- CGifAnimate @ 01036b8c ----
CGifAnimate::CGifAnimate()
  : mDeviceSlot(0),
    mWidth(0),
    mHeight(0),
    mFrameCount(0),
    mTotalDuration(0),
    mDurationBegin(0),
    mDurationEnd(0),
    mDurationCap(0)
{
  AnimateSlot* e = AnimateSlotAcquire(this);
  if (e != 0) {
    e->device = 0;
    e->durations = new std::vector<int>();
  }
  this->CalcImageInfo();
  this->InitFrameInfo();
}

// ---- CGifAnimate @ 01036b8c ----
CGifAnimate::CGifAnimate(Ogre::CGif::CGifDevice* device)
  : mDeviceSlot(0),
    mWidth(0),
    mHeight(0),
    mFrameCount(0),
    mTotalDuration(0),
    mDurationBegin(0),
    mDurationEnd(0),
    mDurationCap(0)
{
  AnimateSlot* e = AnimateSlotAcquire(this);
  if (e != 0) {
    e->device = device;
    e->durations = new std::vector<int>();
  }
  mDeviceSlot = gifSlot(device);
  this->CalcImageInfo();
  this->InitFrameInfo();
  if (device != 0 && this->IsVaild() != 0) {
    device->RegisterAnimate(this);
  }
}

// ---- ~CGifAnimate @ 010369dc
CGifAnimate::~CGifAnimate()
{
  if (this->IsVaild() != 0) {
    Ogre::CGif::CGifDevice* device = AnimateDevice(this, mDeviceSlot);
    if (device != 0) {
      device->UnregisterAnimate(this);
    }
  }
  // 两块 CGifFrame 由成员析构完成; 每帧时长向量在此释放.
  AnimateSlot* e = AnimateSlotFind(this);
  if (e != 0 && e->durations != 0) {
    delete e->durations;
    e->durations = 0;
  }
  AnimateSlotRelease(this);
}

// 非原库方法: 供 TextureDataGif 取所属设备.
Ogre::CGif::CGifDevice* CGifAnimate::gifDevice()
{
  return AnimateDevice(this, mDeviceSlot);
}

// ---- IsVaild @ 010369bc
uint CGifAnimate::IsVaild()
{
  Ogre::CGif::CGifDevice* device = AnimateDevice(this, mDeviceSlot);
  if (device == 0) {
    return 0;
  }
  GifFileType* gif = device->gifFile();
  if (gif == 0 || gif->SavedImages == 0) {
    return 0;
  }
  int count = gif->ImageCount;
  // 原库 ((count >> 31) - count) >> 31: 仅 count > 0 时为 1.
  return static_cast<uint>(((static_cast<unsigned int>(count) >> 31) - static_cast<unsigned int>(count)) >> 31);
}

// ---- CalcImageInfo @ 01036a34
void CGifAnimate::CalcImageInfo()
{
  if (this->IsVaild() == 0) {
    return;
  }
  Ogre::CGif::CGifDevice* device = AnimateDevice(this, mDeviceSlot);
  GifFileType* gif = device->gifFile();
  if (gif == 0) {
    mWidth = 0;
    mHeight = 0;
    mFrameCount = 0;
    mTotalDuration = 0;
    return;
  }
  mWidth = static_cast<unsigned int>(gif->SWidth);
  mHeight = static_cast<unsigned int>(gif->SHeight);
  mFrameCount = static_cast<unsigned int>(gif->ImageCount);
  mTotalDuration = 0;

  std::vector<int>* durations = AnimateDurations(this);
  if (durations == 0) {
    return;
  }
  if (durations->size() < mFrameCount) {
    durations->resize(mFrameCount, 0);
  } else if (durations->size() > mFrameCount) {
    durations->resize(mFrameCount);
  }
  for (unsigned int i = 0; i < mFrameCount; i++) {
    uint d = device->CalcFrameDurationByIndex(static_cast<int>(i));
    (*durations)[i] = static_cast<int>(d);
    mTotalDuration += d;
  }
  AnimateSyncSlots(this, durations);
}

// ---- InitFrameInfo @ 01036988
void CGifAnimate::InitFrameInfo()
{
  int bytes = static_cast<int>(mWidth * mHeight * 4);
  mFrameA.mBuffer.CreateBuffer(bytes);
  mFrameB.mBuffer.CreateBuffer(bytes);
  mFrameA.mFrameIndex = -1;
  mFrameB.mFrameIndex = -1;
}

// ---- GetFrameIndexByTime @ 01036c00
int CGifAnimate::GetFrameIndexByTime(int timeMs)
{
  if (timeMs < 0) {
    return -1;
  }
  if (mTotalDuration == 0) {
    // 原库此处是 __aeabi_idivmod(time, 0): 商 0 余数 0, 后续按第 0 段比较.
    return (mFrameCount == 0) ? -1 : 0;
  }
  int rem = timeMs % static_cast<int>(mTotalDuration);
  std::vector<int>* durations = AnimateDurations(this);
  if (durations == 0) {
    return -1;
  }
  int count = static_cast<int>(durations->size());
  if (count < 0) {
    return -1;
  }
  if (count == 0) {
    return -1;
  }
  int acc = (*durations)[0];
  int i = 0;
  if (rem < acc) {
    return 0;
  }
  while (true) {
    i++;
    rem -= acc;
    if (count < i) {
      break;
    }
    acc = (*durations)[i];
    if (rem < acc) {
      return i;
    }
  }
  return -1;
}

// ---- LoadFirstFrame @ 01036c44
CGifFrame* CGifAnimate::LoadFirstFrame()
{
  if (this->IsVaild() == 0) {
    return 0;
  }
  Ogre::CGif::CGifDevice* device = AnimateDevice(this, mDeviceSlot);
  if (device == 0) {
    return 0;
  }
  undefined4 ok = device->DrawNextFrame(0, mFrameB.mBuffer, mFrameA.mBuffer);
  if (ok != 0) {
    mFrameB.mFrameIndex = 0;
    mFrameA.mFrameIndex = -1;
  }
  return &mFrameB;
}

// ---- LoadNextFrame @ 01036c7c
CGifFrame* CGifAnimate::LoadNextFrame()
{
  if (this->IsVaild() == 0) {
    return 0;
  }
  Ogre::CGif::CGifDevice* device = AnimateDevice(this, mDeviceSlot);
  if (device == 0) {
    return 0;
  }
  int index = mFrameB.mFrameIndex + 1;
  if (static_cast<int>(mFrameCount) <= index) {
    index = 0;
  }
  undefined4 ok = device->DrawNextFrame(index, mFrameB.mBuffer, mFrameA.mBuffer);
  if (ok != 0) {
    mFrameB.mFrameIndex = index;
    mFrameA.mFrameIndex = index - 1;
  }
  return &mFrameB;
}

// ---- LoadFrameByIndex @ 01036cbc
// 越界时原库返回未初始化的栈值(反编译 iVar1 未赋值); 这里明确返回 0 并在此标注.
// ---- LoadFrameByIndex_2 @ 0x01036cbc
CGifFrame* CGifAnimate::LoadFrameByIndex(int index)
{
  if (index < 0 || static_cast<int>(mFrameCount) <= index) {
    return 0;
  }
  int current = mFrameB.mFrameIndex;
  if (index == current) {
    return &mFrameB;
  }
  if (current < index) {
    CGifFrame* result = 0;
    do {
      current++;
      result = this->LoadNextFrame();
    } while (current != index);
    return result;
  }
  CGifFrame* result = this->LoadFirstFrame();
  if (index > 0) {
    int i = 0;
    do {
      i++;
      result = this->LoadNextFrame();
    } while (i != index);
  }
  return result;
}

// ---- LoadFrameByTime @ 01036d04
CGifFrame* CGifAnimate::LoadFrameByTime(int timeMs)
{
  int index = this->GetFrameIndexByTime(timeMs);
  if (index < 0) {
    return 0;
  }
  return this->LoadFrameByIndex(index);
}

}  // namespace CGif
}  // namespace Ogre

static_assert(sizeof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32) == 84, "sizeof mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mDeviceSlot) == 4, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mFrameA) == 36, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mFrameB) == 60, "offset mismatch");

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mDeviceSlot) == 4, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mWidth) == 8, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mHeight) == 12, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mFrameCount) == 16, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mTotalDuration) == 20, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mDurationBegin) == 24, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mDurationEnd) == 28, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mDurationCap) == 32, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mFrameA) == 36, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifAnimate_layout32, mFrameB) == 60, "offset mismatch");
