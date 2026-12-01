// class: Ogre::CGif::CGifFrame
// RTTI chain: Ogre::CGif::CGifFrame
// 依据: temp/trials/decompile-all/out/Ogre__CGif__CGifFrame.c (0x010368e0..0x01036984)
// 原库 32 位布局 sizeof=0x18: +0x00 虚表槽  +0x04 内嵌 CGifPixelBuffer(3 字)
//   +0x10 当前帧号(构造置 -1)  +0x14 未用(构造置 0)
// 帧号语义: CGifAnimate 用两块 CGifFrame 轮转, +0x10 为 -1 表示该缓冲尚无有效帧.
#ifndef CODEGEN_OGRE_CGIF_CGIFFRAME_H
#define CODEGEN_OGRE_CGIF_CGIFFRAME_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_CGif_CGifPixelBuffer.h"

namespace Ogre {
namespace CGif {

class CGifFrame
{
public:
  CGifFrame();               // 0x01036964
  virtual ~CGifFrame();      // 0x010368e0 / 0x010368fc

  // ---- 字段(原库 32 位偏移, 具名) ----
  CGifPixelBuffer mBuffer;   // +0x04 内嵌像素缓冲(构造/析构由本类转调)
  int mFrameIndex;           // +0x10 当前帧号, -1 表示无有效帧
  unsigned int mUnk14;       // +0x14 原库构造置 0, 全仓未读
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_CGif_CGifFrame_layout32
{
  unsigned char _pad_0000[4];      // vptr
  unsigned char mBuffer[12];       // +0x04 内嵌 CGifPixelBuffer
  int mFrameIndex;                 // +0x10
  unsigned int mUnk14;             // +0x14
};
#pragma pack(pop)
}
}

#endif
