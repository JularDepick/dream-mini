// class: Ogre::CGif::CGifAnimate
// RTTI chain: Ogre::CGif::CGifAnimate
// 依据: temp/trials/decompile-all/out/Ogre__CGif__CGifAnimate.c (0x01036988..0x01036d04).
// 原库 32 位布局 sizeof=0x54:
//   +0x00 虚表槽  +0x04 所属 CGifDevice* 指针槽
//   +0x08 宽 +0x0c 高 +0x10 帧数 +0x14 总时长(毫秒)
//   +0x18/+0x1c/+0x20 每帧时长向量(begin/end/cap)
//   +0x24 帧 A(CGifFrame, 0x18 字节)  +0x3c 帧 B(CGifFrame, 0x18 字节)
// 轮转语义: 帧 B 是"当前帧", 帧 A 是"上一帧备份"; Load* 系列均返回帧 B.
// 指针槽口径: 0x04 按 4 字节槽保存, 真实对象登记在 .cpp 侧表.
#ifndef CODEGEN_OGRE_CGIF_CGIFANIMATE_H
#define CODEGEN_OGRE_CGIF_CGIFANIMATE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_CGif_CGifDevice.h"
#include "gen/render/Ogre_CGif_CGifFrame.h"

namespace Ogre {
namespace CGif {

class CGifAnimate
{
public:
  CGifAnimate();                        // 0x01036b8c 重载(无设备)
  CGifAnimate(Ogre::CGif::CGifDevice* device);  // 0x01036b8c
  virtual ~CGifAnimate();               // 0x010369dc / 0x01036a20

  void CalcImageInfo();                 // 0x01036a34
  void InitFrameInfo();                 // 0x01036988
  uint IsVaild();                       // 0x010369bc 帧数 > 0 且 gif 已加载
  int GetFrameIndexByTime(int timeMs);  // 0x01036c00 不合法返回 -1
  CGifFrame* LoadFirstFrame();          // 0x01036c44
  CGifFrame* LoadNextFrame();           // 0x01036c7c
  CGifFrame* LoadFrameByIndex(int index);  // 0x01036cbc
  CGifFrame* LoadFrameByTime(int timeMs);  // 0x01036d04
  // 非原库方法: 0x04 槽解引用(侧表优先), 供 TextureDataGif 取所属设备.
  Ogre::CGif::CGifDevice* gifDevice();

  // ---- 字段(原库 32 位偏移, 具名) ----
  unsigned int mDeviceSlot;       // +0x04 所属设备指针槽(4 字节, 侧表见文件头)
  unsigned int mWidth;            // +0x08
  unsigned int mHeight;           // +0x0c
  unsigned int mFrameCount;       // +0x10
  unsigned int mTotalDuration;    // +0x14 毫秒
  unsigned int mDurationBegin;    // +0x18 每帧时长向量 begin 镜像
  unsigned int mDurationEnd;      // +0x1c
  unsigned int mDurationCap;      // +0x20
  CGifFrame mFrameA;              // +0x24 上一帧备份
  CGifFrame mFrameB;              // +0x3c 当前帧
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_CGif_CGifAnimate_layout32
{
  unsigned char _pad_0000[4];   // vptr
  unsigned int mDeviceSlot;     // +0x04
  unsigned int mWidth;          // +0x08
  unsigned int mHeight;         // +0x0c
  unsigned int mFrameCount;     // +0x10
  unsigned int mTotalDuration;  // +0x14
  unsigned int mDurationBegin;  // +0x18
  unsigned int mDurationEnd;    // +0x1c
  unsigned int mDurationCap;    // +0x20
  unsigned char mFrameA[24];    // +0x24
  unsigned char mFrameB[24];    // +0x3c
};
#pragma pack(pop)
}
}

#endif
