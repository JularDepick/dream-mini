// class: Ogre::CGif::CGifPixelBuffer
// RTTI chain: Ogre::CGif::CGifPixelBuffer
// 依据: temp/trials/decompile-all/out/Ogre__CGif__CGifPixelBuffer.c (0x01036858..0x01036934)
// 原库 32 位布局 sizeof=0x0c: +0x00 虚表槽  +0x04 像素缓冲指针槽  +0x08 字节数
// 指针槽口径: 0x04 按 4 字节槽保存(与 CGifFrame/CGifAnimate 的内嵌布局一致),
//   真实分配登记在 .cpp 侧表(参考 netrt_string_containers.h 口径), 解引用时侧表优先.
// 64 位覆盖风险: 4 字节槽保存指针在 arm64 上截断高 32 位; 解引用先查侧表, 未命中
//   才把槽值零扩展当地址用 —— 与 Ogre_CSVParser 同一风险口径.
#ifndef CODEGEN_OGRE_CGIF_CGIFPIXELBUFFER_H
#define CODEGEN_OGRE_CGIF_CGIFPIXELBUFFER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {
namespace CGif {

class CGifPixelBuffer
{
public:
  CGifPixelBuffer();                    // 0x01036858
  virtual ~CGifPixelBuffer();           // 0x010368b0 / 0x010368cc

  // 0x01036870: 字节数必须是 4 的倍数, 返回 1 成功 0 失败.
  int CreateBuffer(int bytes);
  void DestroyBuffer();                 // 0x01036898
  void swap(CGifPixelBuffer& other);    // 0x01036910 交换 0x04/0x08 两槽
  void FillBuffer(CGifPixelBuffer& src);  // 0x01036924 memcpy(data, src.data, bytes)
  // 0x01036934: 按调色板色与 alpha 铺满整个缓冲, 每 4 字节像素写 r|g<<8|b<<16|a<<24.
  void FillColor(GifColorType const& color, unsigned char alpha);
  // 非原库方法: 0x04 槽解引用(侧表优先, 否则把槽值零扩展当地址), 供 CGifDevice 取像素区.
  unsigned char* pixelData();

  // ---- 字段(原库 32 位偏移, 具名) ----
  unsigned int mDataSlot;   // +0x04 像素缓冲指针槽(4 字节, 侧表见文件头)
  unsigned int mByteSize;   // +0x08 缓冲字节数
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_CGif_CGifPixelBuffer_layout32
{
  unsigned char _pad_0000[4];  // vptr
  unsigned int mDataSlot;      // +0x04
  unsigned int mByteSize;      // +0x08
};
#pragma pack(pop)
}
}

#endif
