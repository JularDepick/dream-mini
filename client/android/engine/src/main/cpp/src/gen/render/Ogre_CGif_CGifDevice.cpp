// class: Ogre::CGif::CGifDevice 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__CGif__CGifDevice.c 逐函数落地(16 个函数).
// 工具函数对照: 0x00642370=malloc, 0x0064237c=memcpy, 0x006424a8=free,
//   0x00642b20=realloc; giflib 入口 DGifOpen(0x0108c28c) / DGifSlurp(0x0108ca00) /
//   DGifCloseFile(0x0108c7a0).
// 读回调: 原库两个文件内静态函数 —— 流读回调 0x01036250 走 DataStream vtable+8(读接口),
//   内存读回调 0x0103625c 从 {游标, 剩余} 结构 memcpy 并前移. 两者都挂在 gif->UserData.
// 指针槽口径: 对象体保持原库 4 字节槽布局, 真实指针登记在侧表, 解引用侧表优先.
// giflib 口径: DGifOpen 返回的 GifFileType 用上游 <gif_lib.h> 的真实类型逐字段访问
//   (布局由编译器按 ABI 决定, 见 Ogre_CGif_GifLib.h); 不再把 SavedImage/ExtensionBlock/
//   ColorMapObject 按 armeabi 手写成 4 字节指针槽. giflib 5.1 起的 DGifCloseFile 是
//   2 实参(GifFileType*, int*), 单实参调用会让被调方按 r1 残留值写错误码.
#include "gen/render/Ogre_CGif_CGifDevice.h"
#include "gen/render/Ogre_CGif_CGifAnimate.h"
#include "gen/render/Ogre_CGif_GifLib.h"

#include <string.h>

#include <vector>

namespace {

// ---- 设备侧表: 对象地址 -> gif 句柄与注册表 ----
struct DeviceSlot
{
  const void* obj;
  Ogre::CGif::GifFileType* gif;
  std::vector<Ogre::CGif::CGifAnimate*>* animates;
  bool used;
};

const int kDeviceSlotCount = 16;
DeviceSlot g_deviceSlots[kDeviceSlotCount];

DeviceSlot* DeviceSlotFind(const void* obj)
{
  for (int i = 0; i < kDeviceSlotCount; i++) {
    if (g_deviceSlots[i].used && g_deviceSlots[i].obj == obj) {
      return &g_deviceSlots[i];
    }
  }
  return 0;
}

DeviceSlot* DeviceSlotAcquire(const void* obj)
{
  DeviceSlot* e = DeviceSlotFind(obj);
  if (e != 0) {
    return e;
  }
  for (int i = 0; i < kDeviceSlotCount; i++) {
    if (!g_deviceSlots[i].used) {
      g_deviceSlots[i].used = true;
      g_deviceSlots[i].obj = obj;
      g_deviceSlots[i].gif = 0;
      g_deviceSlots[i].animates = 0;
      return &g_deviceSlots[i];
    }
  }
  return 0;
}

void DeviceSlotRelease(const void* obj)
{
  DeviceSlot* e = DeviceSlotFind(obj);
  if (e != 0) {
    e->used = false;
    e->obj = 0;
    e->gif = 0;
    e->animates = 0;
  }
}

// ---- giflib 读回调的用户数据登记 ----
// 原库把 UserData 直接当"调用方结构地址"用; 重建侧 gif->UserData 是 4 字节槽,
// 存不下 64 位栈地址, 因此改成登记号(1 起). 该槽只由本文件的回调读回.
struct GifReader
{
  const unsigned char* cur;
  int remaining;
  bool used;
};

GifReader g_readers[8];

int GifReaderAdd(const void* data, unsigned int size)
{
  for (int i = 0; i < 8; i++) {
    if (!g_readers[i].used) {
      g_readers[i].used = true;
      g_readers[i].cur = static_cast<const unsigned char*>(data);
      g_readers[i].remaining = static_cast<int>(size);
      return i + 1;
    }
  }
  return 0;
}

GifReader* GifReaderGet(unsigned int id)
{
  if (id == 0 || id > 8) {
    return 0;
  }
  return g_readers[id - 1].used ? &g_readers[id - 1] : 0;
}

void GifReaderDrop(unsigned int id)
{
  if (id != 0 && id <= 8) {
    g_readers[id - 1].used = false;
    g_readers[id - 1].cur = 0;
    g_readers[id - 1].remaining = 0;
  }
}

// gif->UserData 是 giflib 的真实 void* 槽, 里面存的是上面的登记号(1 起).
GifReader* GifReaderFromUserData(void* userData)
{
  return GifReaderGet(static_cast<unsigned int>(reinterpret_cast<unsigned long long>(userData)));
}

// DataStream 读接口: 原库经 vtable 字节偏移 8 调第三个槽位(读), 参数 (buf, size).
typedef int (*StreamReadFn)(void* self, unsigned char* buf, int size);

inline StreamReadFn StreamReadSlot(void* stream)
{
  void* vtable;
  memcpy(&vtable, stream, sizeof(vtable));
  void* fn;
  memcpy(&fn, static_cast<unsigned char*>(vtable) + 8, sizeof(fn));
  return reinterpret_cast<StreamReadFn>(fn);
}

// 原库 0x01036250: gif->UserData 是 DataStream*, 直接转调其读接口.
int GifReadFromStream(Ogre::CGif::GifFileType* gif, unsigned char* buf, int size)
{
  void* stream = gif->UserData;
  if (stream == 0) {
    return 0;
  }
  return StreamReadSlot(stream)(stream, buf, size);
}

// 原库 0x0103625c: 从 {游标, 剩余} 拷走 min(size, 剩余) 字节并前移.
int GifReadFromMemory(Ogre::CGif::GifFileType* gif, unsigned char* buf, int size)
{
  GifReader* r = GifReaderFromUserData(gif->UserData);
  if (r == 0) {
    return 0;
  }
  int n = size;
  if (n > r->remaining) {
    n = r->remaining;
  }
  if (n <= 0) {
    return 0;
  }
  memcpy(buf, r->cur, static_cast<size_t>(n));
  r->cur += n;
  r->remaining -= n;
  return n;
}

}  // namespace

namespace Ogre {
namespace CGif {

// ---- CGifDevice @ 0103628c
CGifDevice::CGifDevice()
{
  mGifSlot = 0;
  mAnimateBegin = 0;
  mAnimateEnd = 0;
  mAnimateCap = 0;
  DeviceSlot* e = DeviceSlotAcquire(this);
  if (e != 0) {
    e->animates = new std::vector<CGifAnimate*>();
  }
}

// ---- ~CGifDevice @ 01036474
CGifDevice::~CGifDevice()
{
  this->ReleaseGif();
  DeviceSlot* e = DeviceSlotFind(this);
  if (e != 0 && e->animates != 0) {
    // 原库析构把每个注册动画的设备回指槽清零, 再释放注册表.
    for (size_t i = 0; i < e->animates->size(); i++) {
      CGifAnimate* a = (*e->animates)[i];
      if (a != 0) {
        a->mDeviceSlot = 0;
      }
    }
    delete e->animates;
    e->animates = 0;
  }
  DeviceSlotRelease(this);
}

// gif 句柄: 侧表优先, 未命中才把槽值零扩展当地址(差分用假对象走这条路径).
GifFileType* CGifDeviceGif(const void* obj, unsigned int slot);

namespace {

inline std::vector<CGifAnimate*>* AnimateList(const void* obj, bool create)
{
  DeviceSlot* e = create ? DeviceSlotAcquire(obj) : DeviceSlotFind(obj);
  if (e == 0) {
    return 0;
  }
  if (e->animates == 0 && create) {
    e->animates = new std::vector<CGifAnimate*>();
  }
  return e->animates;
}

}  // namespace

// ---- RegisterAnimate @ 010362a8
void CGifDevice::RegisterAnimate(CGifAnimate* animate)
{
  std::vector<CGifAnimate*>* v = AnimateList(this, true);
  if (v == 0) {
    return;
  }
  v->push_back(animate);
  // 0x08/0x0c/0x10 三槽只是注册表的 32 位字节镜像, 判空走 IsIdle, 不解引用.
  mAnimateBegin = static_cast<unsigned int>(reinterpret_cast<unsigned long long>(v->data()) & 0xffffffffull);
  mAnimateEnd = mAnimateBegin + static_cast<unsigned int>(v->size() * sizeof(CGifAnimate*));
  mAnimateCap = mAnimateBegin + static_cast<unsigned int>(v->capacity() * sizeof(CGifAnimate*));
}

// ---- UnregisterAnimate @ 01036364
void CGifDevice::UnregisterAnimate(CGifAnimate* animate)
{
  std::vector<CGifAnimate*>* v = AnimateList(this, false);
  if (v == 0) {
    return;
  }
  for (size_t i = 0; i < v->size(); i++) {
    if ((*v)[i] == animate) {
      v->erase(v->begin() + static_cast<long>(i));
      break;
    }
  }
  mAnimateBegin = static_cast<unsigned int>(reinterpret_cast<unsigned long long>(v->data()) & 0xffffffffull);
  mAnimateEnd = mAnimateBegin + static_cast<unsigned int>(v->size() * sizeof(CGifAnimate*));
  mAnimateCap = mAnimateBegin + static_cast<unsigned int>(v->capacity() * sizeof(CGifAnimate*));
}

// ---- IsIdle @ 010363a8
bool CGifDevice::IsIdle()
{
  // 原库逐字比较 +0x08/+0x0c 两槽(begin == end); 侧表里的向量长度与这两槽同步维护.
  return mAnimateBegin == mAnimateEnd;
}

// ---- ReleaseGif @ 010363b4
void CGifDevice::ReleaseGif()
{
  DeviceSlot* e = DeviceSlotFind(this);
  if (mGifSlot != 0) {
    GifFileType* gif = (e != 0 && e->gif != 0) ? e->gif : gifPtr<GifFileType>(mGifSlot);
    DGifCloseFile(gif, 0);
    if (e != 0) {
      e->gif = 0;
    }
    mGifSlot = 0;
  }
}

// ---- LoadGifByStream @ 010363cc
undefined4 CGifDevice::LoadGifByStream(Ogre::DataStream* stream)
{
  if (stream == 0) {
    return 0;
  }
  if (mGifSlot != 0) {
    this->ReleaseGif();
  }
  int err = 0;
  GifFileType* gif = DGifOpen(static_cast<void*>(stream), &GifReadFromStream, &err);
  DeviceSlot* e = DeviceSlotAcquire(this);
  if (e != 0) {
    e->gif = gif;
  }
  mGifSlot = gifSlot(gif);
  if (gif == 0) {
    return 0;
  }
  if (DGifSlurp(gif) == 1) {
    return 1;
  }
  DGifCloseFile(gif, 0);
  if (e != 0) {
    e->gif = 0;
  }
  mGifSlot = 0;
  return 0;
}

// ---- LoadGifByMemory @ 01036418
undefined4 CGifDevice::LoadGifByMemory(void* data, unsigned int size)
{
  if (data == 0 || size == 0) {
    return 0;
  }
  if (mGifSlot != 0) {
    this->ReleaseGif();
  }
  int err = 0;
  int readerId = GifReaderAdd(data, size);
  GifFileType* gif = DGifOpen(reinterpret_cast<void*>(static_cast<unsigned long long>(readerId)),
                              &GifReadFromMemory, &err);
  DeviceSlot* e = DeviceSlotAcquire(this);
  if (e != 0) {
    e->gif = gif;
  }
  mGifSlot = gifSlot(gif);
  if (gif == 0) {
    GifReaderDrop(static_cast<unsigned int>(readerId));
    return 0;
  }
  if (DGifSlurp(gif) == 1) {
    return 1;
  }
  DGifCloseFile(gif, 0);
  if (e != 0) {
    e->gif = 0;
  }
  mGifSlot = 0;
  GifReaderDrop(static_cast<unsigned int>(readerId));
  return 0;
}

// gif 句柄取值: 侧表优先, 否则槽值零扩展(供差分用例的假 gif 结构使用).
GifFileType* CGifDeviceGif(const void* obj, unsigned int slot)
{
  DeviceSlot* e = DeviceSlotFind(obj);
  if (e != 0 && e->gif != 0) {
    return e->gif;
  }
  return gifPtr<GifFileType>(slot);
}

// 非原库方法: 供 CGifAnimate 取本次加载的 gif 句柄.
GifFileType* CGifDevice::gifFile()
{
  return CGifDeviceGif(this, mGifSlot);
}

// ---- CalcFrameDurationByIndex @ 010364c0
// 原库取图形控制扩展块(giflib 功能号 0xf9)第 2/3 字节为延时, 单位 10ms, 下限 50ms.
// ---- CalcFrameDurationByIndex_2 @ 0x010364c0
uint CGifDevice::CalcFrameDurationByIndex(int index)
{
  GifFileType* gif = CGifDeviceGif(this, mGifSlot);
  if (gif == 0) {
    return 0;
  }
  if (gif->SavedImages == 0) {
    return 0;
  }
  if (gif->ImageCount <= 0) {
    return 0;
  }
  if (index < 0 || index >= gif->ImageCount) {
    return 0;
  }
  SavedImage* image = gif->SavedImages + index;
  int blocks = image->ExtensionBlockCount;
  if (blocks < 1) {
    return 50;
  }
  ExtensionBlock* block = image->ExtensionBlocks;
  for (int i = 0; i < blocks; i++) {
    if (block[i].Function == kGifGraphicsControlExt) {
      if (block[i].ByteCount < 4) {
        return 50;
      }
      const unsigned char* bytes = block[i].Bytes;
      unsigned int delay = static_cast<unsigned int>(
          (static_cast<unsigned int>(bytes[1]) | (static_cast<unsigned int>(bytes[2]) << 8)) * 10);
      return (delay > 49) ? delay : 50;
    }
  }
  return 50;
}

// ---- CalcTotalDuration @ 01036534
int CGifDevice::CalcTotalDuration()
{
  GifFileType* gif = CGifDeviceGif(this, mGifSlot);
  if (gif == 0 || gif->SavedImages == 0 || gif->ImageCount < 1) {
    return 0;
  }
  int total = 0;
  for (int i = 0; i < gif->ImageCount; i++) {
    total += static_cast<int>(this->CalcFrameDurationByIndex(i));
  }
  return total;
}

// ---- GetBackGroudColor @ 0103656c
undefined4 CGifDevice::GetBackGroudColor(GifColorType& color)
{
  GifFileType* gif = CGifDeviceGif(this, mGifSlot);
  if (gif == 0 || gif->SavedImages == 0 || gif->ImageCount < 1 || gif->SColorMap == 0) {
    return 0;
  }
  ColorMapObject* map = gif->SColorMap;
  const unsigned char* colors = reinterpret_cast<const unsigned char*>(map->Colors);
  int offset = static_cast<int>(gif->SBackGroundColor) * 3;
  unsigned char* out = reinterpret_cast<unsigned char*>(&color);
  out[0] = colors[offset];
  out[1] = colors[offset + 1];
  out[2] = colors[offset + 2];
  return 1;
}

// ---- GetPaletteColorByColorIndex @ 010365a4
// 帧内调色板优先; 索引越界或帧内无调色板时退回全局调色板; 仍越界则放弃.
undefined4 CGifDevice::GetPaletteColorByColorIndex(int frameIndex, int colorIndex, GifColorType& color)
{
  GifFileType* gif = CGifDeviceGif(this, mGifSlot);
  if (gif == 0 || gif->SavedImages == 0 || gif->ImageCount <= 0) {
    return 0;
  }
  // 原库不拒负数颜色索引: 有效 gif 时直接按 colors + colorIndex*3 取色(越界读由调用方保证).
  if (frameIndex < 0 || frameIndex >= gif->ImageCount) {
    return 0;
  }
  SavedImage* image = gif->SavedImages + frameIndex;
  ColorMapObject* map = image->ImageDesc.ColorMap;
  if (map == 0 || map->ColorCount <= colorIndex) {
    map = gif->SColorMap;
    if (map == 0) {
      return 0;
    }
    if (map->ColorCount <= colorIndex) {
      return 0;
    }
  }
  const unsigned char* colors = reinterpret_cast<const unsigned char*>(map->Colors) + colorIndex * 3;
  unsigned char* out = reinterpret_cast<unsigned char*>(&color);
  out[0] = colors[0];
  out[1] = colors[1];
  out[2] = colors[2];
  return 1;
}

// ---- GetTransparencyAndDisposalMethod @ 0103660c
byte CGifDevice::GetTransparencyAndDisposalMethod(int frameIndex, int& disposalMethods,
                                                  bool& transparency, int& transparentColorIndex)
{
  disposalMethods = 0;
  transparency = false;
  GifFileType* gif = CGifDeviceGif(this, mGifSlot);
  if (gif == 0 || gif->SavedImages == 0) {
    return 0;
  }
  int count = gif->ImageCount;
  if (count <= 0 || frameIndex < 0) {
    return 0;
  }
  if (frameIndex >= count) {
    return 0;
  }
  SavedImage* image = gif->SavedImages + frameIndex;
  int blocks = image->ExtensionBlockCount;
  if (blocks < 1) {
    return 0;
  }
  ExtensionBlock* block = image->ExtensionBlocks;
  int hit = -1;
  for (int i = 0; i < blocks; i++) {
    if (block[i].Function == kGifGraphicsControlExt && block[i].ByteCount >= 4) {
      hit = i;
      break;
    }
  }
  if (hit < 0) {
    return 0;
  }
  const unsigned char* bytes = block[hit].Bytes;
  unsigned char flags = bytes[0];
  transparency = (flags & 1) != 0;
  disposalMethods = static_cast<int>((flags & 0x1f) >> 2);
  if (!transparency) {
    return 1;
  }
  transparentColorIndex = static_cast<int>(bytes[3]);
  return 1;
}

// ---- FillFrame @ 0103669c
// 目标像素按 gif 逻辑宽度 SWidth 排布: 行首 = SWidth * Top + Left, 逐行前进 SWidth,
// 行内跳 Width 个像素; 与透明索引相同的像素保留底色.
// ---- FillFrame_2 @ 0x0103669c
undefined4 CGifDevice::FillFrame(int frameIndex, CGifPixelBuffer& dst, int transparentColorIndex)
{
  GifFileType* gif = CGifDeviceGif(this, mGifSlot);
  if (gif == 0 || gif->SavedImages == 0) {
    return 0;
  }
  int count = gif->ImageCount;
  if (count <= 0 || frameIndex < 0) {
    return 0;
  }
  if (frameIndex >= count) {
    return 0;
  }
  SavedImage* image = gif->SavedImages + frameIndex;
  int width = static_cast<int>(image->ImageDesc.Width);
  int height = static_cast<int>(image->ImageDesc.Height);
  int stride = static_cast<int>(gif->SWidth);
  ColorMapObject* map = image->ImageDesc.ColorMap;
  if (map == 0) {
    map = gif->SColorMap;
  }
  if (map == 0) {
    return 0;
  }
  const unsigned char* palette = reinterpret_cast<const unsigned char*>(map->Colors);
  const unsigned char* raster = image->RasterBits;
  unsigned char* pixels = dst.pixelData();
  if (pixels == 0 || raster == 0) {
    return 0;
  }
  int rowBase = stride * static_cast<int>(image->ImageDesc.Top) + static_cast<int>(image->ImageDesc.Left);
  int rasterIndex = 0;
  for (int y = 0; y < height; y++) {
    for (int x = 0; x < width; x++) {
      unsigned int index = raster[rasterIndex];
      if (transparentColorIndex != static_cast<int>(index)) {
        const unsigned char* rgb = palette + index * 3;
        unsigned int pixel = static_cast<unsigned int>(rgb[0])
                           | (static_cast<unsigned int>(rgb[1]) << 8)
                           | (static_cast<unsigned int>(rgb[2]) << 16)
                           | 0xff000000u;
        memcpy(pixels + (rowBase + x) * 4, &pixel, 4);
      }
      rasterIndex++;
    }
    rowBase += stride;
  }
  return 1;
}

// ---- DrawNextFrame @ 01036798
// prev 是"上一帧画布备份": disposal 2 先把当前画布存进 prev 再用底色清屏,
// disposal 3 直接与 prev 交换.
undefined4 CGifDevice::DrawNextFrame(int frameIndex, CGifPixelBuffer& dst, CGifPixelBuffer& prev)
{
  // 底色与"透明色"是两个独立局部: 原库透明色写在自己的栈槽(uStack_34), 不能被底色覆盖.
  unsigned char background[3] = {0, 0, 0};
  unsigned char transparentColor[3] = {0, 0, 0};
  this->GetBackGroudColor(*reinterpret_cast<GifColorType*>(background));

  int transparentColorIndex = -1;
  bool transparency = false;
  int disposalMethods = 0;
  this->GetTransparencyAndDisposalMethod(frameIndex, disposalMethods, transparency, transparentColorIndex);
  if (transparency) {
    this->GetPaletteColorByColorIndex(frameIndex, transparentColorIndex,
                                      *reinterpret_cast<GifColorType*>(transparentColor));
  }

  if (frameIndex != 0) {
    if (disposalMethods != 2) {
      if (disposalMethods == 3) {
        prev.swap(dst);
      }
      int index = transparency ? transparentColorIndex : -1;
      return this->FillFrame(frameIndex, dst, index);
    }
    if (frameIndex > 0) {
      prev.FillBuffer(dst);
    }
  }
  // -(transparency ^ 1): 无透明时 alpha=0xff, 有透明时 alpha=0.
  dst.FillColor(*reinterpret_cast<GifColorType*>(background),
                static_cast<unsigned char>(-(static_cast<int>(transparency) ^ 1)));
  int index = transparency ? transparentColorIndex : -1;
  return this->FillFrame(frameIndex, dst, index);
}

}  // namespace CGif
}  // namespace Ogre

static_assert(sizeof(Ogre::CGif::Ogre_CGif_CGifDevice_layout32) == 20, "sizeof mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifDevice_layout32, mGifSlot) == 4, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifDevice_layout32, mAnimateBegin) == 8, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifDevice_layout32, mAnimateEnd) == 12, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifDevice_layout32, mAnimateCap) == 16, "offset mismatch");

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifDevice_layout32, mGifSlot) == 4, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifDevice_layout32, mAnimateBegin) == 8, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifDevice_layout32, mAnimateEnd) == 12, "offset mismatch");
static_assert(offsetof(Ogre::CGif::Ogre_CGif_CGifDevice_layout32, mAnimateCap) == 16, "offset mismatch");
