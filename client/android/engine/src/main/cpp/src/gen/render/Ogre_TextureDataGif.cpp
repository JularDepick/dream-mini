// class: Ogre::TextureDataGif 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__TextureDataGif.c 逐函数落地(14 个函数中 11 个).
// 依赖: 基类 Ogre::TextureData(已重建) / Ogre::CGif 四类(本批) / giflib 5.1.4
//   (内联于 third_party/giflib, 结构面见 Ogre_CGif_GifLib.h) / Ogre::Timer::getSystemTick
//   (重建侧仍是桩, 返回 0).
// loadFromGif / CreateGifAnimate / LoadGifFile 三个入口按原库语义落地: 形参是
//   std::string const& 文件名, 共享表 ms_mapGifFiles(std::map<std::string, CGifDevice*>)
//   同名 gif 只解码一次. gen/types.h 里 std::basic_string 占位已换成真实 std::string,
//   文件名可直接参与查表与登记(此前占位是 0x40 字节不透明块, 取不到内容).
// UpdateTexture 的格式描述字处理: bit10 拆进 +0x44, bit11 置位时把基类 Resource 的
//   +0x0c 标志字节清 0(重建侧该字节是具名成员 mFlag0c, 按名访问不依赖 32 位偏移).
#include "gen/render/Ogre_TextureDataGif.h"

#include <map>
#include <string>

#include "gen/render/Ogre_CGif_CGifAnimate.h"
#include "gen/render/Ogre_CGif_CGifDevice.h"
#include "gen/render/Ogre_SurfaceData.h"
#include "gen/render/Ogre_Timer.h"

#include <string.h>

// Ogre::DataStream 的完整定义(取缓冲首址与长度用); gen 侧只有前置声明.
#include "ogre/utils/OgreDataStream.h"

namespace {

// 原库 ms_mapGifFiles(0x01bb...) 是 std::map<std::string, CGif::CGifDevice*>, 同名 gif
// 只解码一次, 由各 TextureDataGif 共享; 最后一个使用者析构时 ReleaseGifFile 摘除.
std::map<std::string, Ogre::CGif::CGifDevice*>& GifFileMap()
{
  static std::map<std::string, Ogre::CGif::CGifDevice*> s_map;
  return s_map;
}

// 原库经全局 Root 单例取渲染后端类型(0=RGBA 顺序, 1=BGRA 顺序). 重建侧 Root 未接入,
// 这里保留文件内钩子, 默认 0 与原库 GLES 路径一致.
int RenderType()
{
  static int s_renderType = 0;
  return s_renderType;
}

// 原库这个字节来自渲染系统全局对象(+0x78), 含义是"后端是否支持 gif 纹理".
// 重建侧未接入, 默认按支持处理.
bool RenderSupportGif()
{
  static bool s_support = true;
  return s_support;
}

// 原库的毫秒计时: 调用 Ogre::Timer::getSystemTick(). 重建侧该函数声明为成员函数,
// 用文件内静态实例转调, 接入真实现后语义一致.
unsigned int SystemTick()
{
  static Ogre::Timer s_timer;
  return static_cast<unsigned int>(s_timer.getSystemTick());
}

// SurfaceData::getRowBits 在原库返回裸地址(32 位), 重建侧同口径按 4 字节截断保存,
// 这里再零扩展回指针(与 Ogre_TextureData.cpp 的 genMipmaps 一侧同一口径).
inline unsigned char* RowBits(Ogre::SurfaceData* surface, unsigned int row)
{
  unsigned int bits = static_cast<unsigned int>(surface->getRowBits(row, 0u));
  return reinterpret_cast<unsigned char*>(static_cast<unsigned long long>(bits));
}

}  // namespace

namespace Ogre {

unsigned int TextureDataGif::ms_iLimitFrameNum = 0;
unsigned int TextureDataGif::ms_iLimitHeight = 0;
unsigned int TextureDataGif::ms_iLimitWidth = 0;
unsigned int TextureDataGif::ms_mapGifFiles = 0;

// ---- TextureDataGif @ 00ef37d8
TextureDataGif::TextureDataGif()
{
  mpAnimate = 0;
  mPixelFormat = 0;
  mTickMode = 0;
  mTickBegin = 0;
  mTickLast = 0;
}

// ---- ~TextureDataGif @ 00ef3850
TextureDataGif::~TextureDataGif()
{
  this->DestroyGifAnimate();
}

// ---- ReleaseGifFile @ 00ef3748
// 共享表里摘除该设备: 设备空闲(没有动画在跑)才析构, 否则留给最后一个使用者.
// ---- ReleaseGifFile_2 @ 0x00ef3748
void TextureDataGif::ReleaseGifFile(Ogre::CGif::CGifDevice* device)
{
  if (device == 0) {
    return;
  }
  std::map<std::string, Ogre::CGif::CGifDevice*>& files = GifFileMap();
  for (std::map<std::string, Ogre::CGif::CGifDevice*>::iterator it = files.begin();
       it != files.end(); ++it) {
    if (it->second == device) {
      if (device->IsIdle()) {
        delete device;
        files.erase(it);
      }
      return;
    }
  }
}

// ---- DestroyGifAnimate @ 00ef382c
void TextureDataGif::DestroyGifAnimate()
{
  if (mpAnimate == 0) {
    return;
  }
  Ogre::CGif::CGifDevice* device = mpAnimate->mDeviceSlot != 0 ? mpAnimate->gifDevice() : 0;
  delete mpAnimate;
  mpAnimate = 0;
  if (device != 0) {
    this->ReleaseGifFile(device);
  }
}

// ---- SetTickMode_Update @ 00ef3804
void TextureDataGif::SetTickMode_Update()
{
  if (mTickMode != 0) {
    mTickMode = 0;
    mTickBegin = 0;
    mTickLast = 0;
  }
}

// ---- SetTickMode_Auto @ 00ef3814
void TextureDataGif::SetTickMode_Auto()
{
  if (mTickMode != 1) {
    mTickMode = 1;
    unsigned int now = SystemTick();
    mTickBegin = now;
    mTickLast = now;
  }
}

// ---- IsAnimateValid @ 00ef3aa4
bool TextureDataGif::IsAnimateValid()
{
  if (mpAnimate == 0) {
    return false;
  }
  return mpAnimate->mFrameCount > 1;
}

// ---- UpdateTexture @ 00ef388c
// 取目标时刻对应的帧, 清屏后按动画尺寸重建 SurfaceData 并逐行搬运像素.
// 格式描述字 mPixelFormat: 每个 SurfaceData 重建时都会被重算一次(低 8 位保留, 高位拆出
// 通道位写进 mUnk44), 与原库两次写 0x60 的顺序一致.
// ---- UpdateTexture_2 @ 0x00ef388c
undefined4 TextureDataGif::UpdateTexture(unsigned int timeMs)
{
  if (mpAnimate == 0) {
    return 0;
  }
  int current = mpAnimate->mFrameB.mFrameIndex;
  int index = mpAnimate->GetFrameIndexByTime(static_cast<int>(timeMs));
  if (index == current) {
    return 1;
  }
  CGif::CGifFrame* frame = mpAnimate->LoadFrameByIndex(index);
  if (frame == 0) {
    return 0;
  }
  this->TextureData::clear();

  unsigned char* src = frame->mBuffer.pixelData();
  int width = static_cast<int>(mpAnimate->mWidth);
  int height = static_cast<int>(mpAnimate->mHeight);
  unsigned int format = mPixelFormat;
  mUnk44 = static_cast<unsigned char>((format & 0x7ff) >> 10);
  // 原库 0x00ef38d2: 描述字 bit11 置位时把基类 Resource 的 +0x0c 标志字节清 0.
  if ((format & 0x800u) != 0u) {
    mFlag0c = 0;
  }
  mPixelFormat = format & 0xff;

  mWidth = static_cast<unsigned int>(width);
  mHeight = static_cast<unsigned int>(height);
  mDepth = 1;
  mMipmapCount = 1;
  mFormat = 0xc;
  mType = 0;
  mUnk30 = 0;

  int renderType = RenderType();
  Ogre::SurfaceData* surface = this->newSurface(0);
  int srcStride = width * 4;
  for (int row = 0; row < height; row++) {
    unsigned char* dst = RowBits(surface, static_cast<unsigned int>(row));
    if (dst != 0 && src != 0) {
      if (mFormat == 0xc) {
        if (renderType != 1) {
          memcpy(dst, src, static_cast<size_t>(srcStride));
        } else {
          for (int x = 0; x < width; x++) {
            dst[x * 4] = src[x * 4 + 2];
            dst[x * 4 + 1] = src[x * 4 + 1];
            dst[x * 4 + 2] = src[x * 4];
            dst[x * 4 + 3] = src[x * 4 + 3];
          }
        }
      } else {
        // 三字节像素: 原库按渲染后端决定 R/B 取哪一侧.
        int ri = (renderType == 1) ? 2 : 0;
        int bi = (renderType == 1) ? 0 : 2;
        unsigned char* out = dst;
        const unsigned char* in = src;
        unsigned char* end = dst + width * 3;
        while (out != end) {
          out[0] = in[ri];
          out[1] = in[1];
          out[2] = in[bi];
          in += 4;
          out += 3;
        }
      }
    }
    src += srcStride;
  }
  mSurfaces.push_back(surface);
  mMipmapGranularity = mPixelFormat;
  if (mUnk44 == 0) {
    this->genMipmaps(static_cast<int>(mPixelFormat), 0, 0);
  }
  return 1;
}

// ---- UpdateSelf @ 00ef3ac0
void TextureDataGif::UpdateSelf(float)
{
  if (mTickMode != 0 || !this->IsAnimateValid()) {
    return;
  }
  unsigned int now = SystemTick();
  mTickLast = now;
  unsigned int elapsed = (mTickBegin < now) ? (now - mTickBegin) : 0u;
  this->UpdateTexture(elapsed);
}

// ---- getHardwareTexture @ 00ef41b4
int TextureDataGif::getHardwareTexture()
{
  if (!RenderSupportGif()) {
    this->DestroyGifAnimate();
    return 0;
  }
  if (mTickMode == 1 && this->IsAnimateValid()) {
    unsigned int now = SystemTick();
    mTickLast = now;
    unsigned int elapsed = (mTickBegin < now) ? (now - mTickBegin) : 0u;
    this->UpdateTexture(elapsed);
  }
  return this->TextureData::getHardwareTexture();
}

// ---- CreateGifAnimate @ 00ef40a8
// 原库: 先丢掉在跑的动画, 再按文件名取设备(共享表命中直接复用), 取到才建 CGifAnimate.
// ---- CreateGifAnimate_2 @ 0x00ef40a8
bool TextureDataGif::CreateGifAnimate(std::string const& name, Ogre::DataStream* stream)
{
  if (mpAnimate != 0) {
    this->DestroyGifAnimate();
  }
  Ogre::CGif::CGifDevice* device = this->LoadGifFile(name, stream);
  if (device != 0) {
    mpAnimate = new Ogre::CGif::CGifAnimate(device);
  }
  return device != 0;
}

// ---- LoadGifFile @ 00ef3f98
// 原库 ms_mapGifFiles 以文件名做键(树查找 + 长度比较), 命中直接返回已解码设备;
// 未命中才 new 一个 CGifDevice, 用流的缓冲首址与长度解码, 成功后登记进共享表.
Ogre::CGif::CGifDevice* TextureDataGif::LoadGifFile(std::string const& name,
                                                     Ogre::DataStream* stream)
{
  if (name.empty() || stream == 0) {
    return 0;
  }
  std::map<std::string, Ogre::CGif::CGifDevice*>& files = GifFileMap();
  std::map<std::string, Ogre::CGif::CGifDevice*>::iterator found = files.find(name);
  if (found != files.end()) {
    return found->second;
  }
  Ogre::CGif::CGifDevice* device = new Ogre::CGif::CGifDevice();
  unsigned char* memory = static_cast<unsigned char*>(stream->getMemoryImage());
  unsigned int bytes = static_cast<unsigned int>(stream->size());
  undefined4 loaded = 0;
  if (memory != 0 && bytes != 0) {
    loaded = device->LoadGifByMemory(memory, bytes);
  } else {
    // 原库只走内存入口; 非常驻内存的流没有缓冲首址, 退到同族的流入口.
    loaded = device->LoadGifByStream(stream);
  }
  if (loaded == 0) {
    delete device;
    return 0;
  }
  files[name] = device;
  return device;
}

// ---- loadFromGif @ 00ef40f4
// 原库: 记录格式描述字 -> 建动画 -> 按 0 时刻出第一帧 -> auto 模式记计时起点 ->
// 动画有效时按纹理上限/显存预算决定是否丢弃.
// ---- loadFromGif_2 @ 0x00ef40f4
int TextureDataGif::loadFromGif(std::string const& name, Ogre::DataStream* stream, int format)
{
  mPixelFormat = static_cast<unsigned int>(format);
  if (!this->CreateGifAnimate(name, stream) || this->UpdateTexture(0) == 0) {
    return 0;
  }
  if (mTickMode == 1) {
    mTickBegin = SystemTick();
  }
  if (!this->IsAnimateValid()) {
    return 1;
  }
  // 原库超限判定读的是渲染系统全局(+0x0c 显存预算)与两个纹理上限指针, 该全局在重建侧
  // 未接入; 同一语义改由本类自己的限帧/限尺寸静态量承载, 三项全为 0 即不设限.
  if (ms_iLimitFrameNum != 0 &&
      (mpAnimate->mFrameCount > ms_iLimitFrameNum || mpAnimate->mWidth > ms_iLimitWidth ||
       mpAnimate->mHeight > ms_iLimitHeight)) {
    this->DestroyGifAnimate();
  }
  return 1;
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_TextureDataGif_layout32) == 112, "sizeof mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataGif_layout32, mpAnimate) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataGif_layout32, mTickMode) == 100, "offset mismatch");

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_TextureDataGif_layout32, mBase) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataGif_layout32, mpAnimate) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataGif_layout32, mPixelFormat) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataGif_layout32, mTickMode) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataGif_layout32, mTickBegin) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_TextureDataGif_layout32, mTickLast) == 108, "offset mismatch");
