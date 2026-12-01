// class: Ogre::CGif::CGifDevice
// RTTI chain: Ogre::CGif::CGifDevice
// 依据: temp/trials/decompile-all/out/Ogre__CGif__CGifDevice.c (0x0103628c..0x01036858).
// 原库 32 位布局 sizeof=0x14: +0x00 虚表槽  +0x04 GifFileType* 指针槽
//   +0x08/+0x0c/+0x10 注册过的 CGifAnimate* 向量(begin/end/cap)
// 指针槽口径: 全部按 4 字节槽保存, 真实指针登记在 .cpp 侧表; 解引用侧表优先.
// 依赖: 解码走 giflib(DGifOpen/DGifSlurp/DGifCloseFile), 见 Ogre_CGif_GifLib.h 的说明.
#ifndef CODEGEN_OGRE_CGIF_CGIFDEVICE_H
#define CODEGEN_OGRE_CGIF_CGIFDEVICE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_CGif_CGifPixelBuffer.h"

// giflib 全局结构(GifFileType 的定义在 <gif_lib.h>, 由 Ogre_CGif_GifLib.h 引入).
struct GifFileType;

namespace Ogre {

class DataStream;

namespace CGif {

class CGifAnimate;

class CGifDevice
{
public:
  CGifDevice();                 // 0x0103628c
  virtual ~CGifDevice();        // 0x01036474 / 0x010364ac

  void RegisterAnimate(CGifAnimate* animate);    // 0x010362a8
  void UnregisterAnimate(CGifAnimate* animate);  // 0x01036364
  bool IsIdle();                                 // 0x010363a8 注册表 begin==end 即空闲
  void ReleaseGif();                             // 0x010363b4
  undefined4 LoadGifByStream(Ogre::DataStream* stream);  // 0x010363cc
  undefined4 LoadGifByMemory(void* data, unsigned int size);  // 0x01036418
  uint CalcFrameDurationByIndex(int index);      // 0x010364c0 单位毫秒, 下限 50
  int CalcTotalDuration();                       // 0x01036534
  undefined4 GetBackGroudColor(GifColorType& color);  // 0x0103656c
  // 0x010365a4: 取到颜色返回 1, 帧内与全局调色板都不命中返回 0.
  undefined4 GetPaletteColorByColorIndex(int frameIndex, int colorIndex, GifColorType& color);
  // 0x0103660c: disposalMethods 取 (flags & 0x1f) >> 2, transparency 取 flags & 1,
  //   transparentColorIndex 取图形控制扩展块第 4 字节.
  byte GetTransparencyAndDisposalMethod(int frameIndex, int& disposalMethods,
                                        bool& transparency, int& transparentColorIndex);
  undefined4 FillFrame(int frameIndex, CGifPixelBuffer& dst, int transparentColorIndex);  // 0x0103669c
  // 0x01036798: 原库无显式 return, 尾调 FillFrame 的值即为返回值(调用方按此判成功).
  undefined4 DrawNextFrame(int frameIndex, CGifPixelBuffer& dst, CGifPixelBuffer& prev);
  // 非原库方法: 0x04 槽解引用(侧表优先), 供 CGifAnimate 取本次加载的 gif 句柄.
  GifFileType* gifFile();

  // ---- 字段(原库 32 位偏移, 具名) ----
  unsigned int mGifSlot;      // +0x04 GifFileType* 指针槽(4 字节, 侧表见文件头)
  unsigned int mAnimateBegin; // +0x08 注册表 begin 镜像
  unsigned int mAnimateEnd;   // +0x0c 注册表 end 镜像
  unsigned int mAnimateCap;   // +0x10 注册表 cap 镜像
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_CGif_CGifDevice_layout32
{
  unsigned char _pad_0000[4];  // vptr
  unsigned int mGifSlot;       // +0x04
  unsigned int mAnimateBegin;  // +0x08
  unsigned int mAnimateEnd;    // +0x0c
  unsigned int mAnimateCap;    // +0x10
};
#pragma pack(pop)
}
}

#endif
