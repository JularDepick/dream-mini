// class: Ogre::HardwarePixelBuffer
// 依据: temp/trials/decompile-all/out/Ogre__HardwarePixelBuffer.c
//   changeSysTexture(int,bool) @ 0x00e716b0 (bx lr, 两个形参都不读)
//   getOGLSysTexture() @ 0x00f86eb0 (movs r0,#0; bx lr)
// 原库符号表里没有本类的 _ZTV(该基类在本二进制中未被实例化, 虚表槽序由派生类
// OGLHardwarePixelBuffer 的 _ZTV 反推), 因此虚表核对记为 N/A.
#include "gen/render/Ogre_HardwarePixelBuffer.h"

namespace Ogre {

// 原库没有本类 out-of-line 构造/析构符号; 保留空体以支持直接构造与派生类析构.
HardwarePixelBuffer::HardwarePixelBuffer()
{
}

HardwarePixelBuffer::~HardwarePixelBuffer()
{
}

// ---- changeSysTexture @ 0x00e716b0 ----
void HardwarePixelBuffer::changeSysTexture(int a1, bool a2)
{
  return;
}

// ---- getOGLSysTexture @ 0x00f86eb0 ----
// ---- getOGLSysTexture @ 0x00f86eb0 ----
undefined4 HardwarePixelBuffer::getOGLSysTexture()
{
  return 0;
}

}  // namespace Ogre
