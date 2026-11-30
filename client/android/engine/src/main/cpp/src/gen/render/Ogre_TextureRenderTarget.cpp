// class: Ogre::TextureRenderTarget
// 逐函数对照 temp/trials/decompile-all/out/Ogre__TextureRenderTarget.c
// (getRTTI 0x00f87d78; 原库本类没有其它自有函数).
#include "gen/render/Ogre_TextureRenderTarget.h"

namespace Ogre {

unsigned int Ogre::TextureRenderTarget::m_RTTI = 0;

// ---- TextureRenderTarget 构造 @ (原库无符号, 生成器补齐)
TextureRenderTarget::TextureRenderTarget()
{
}

// ---- TextureRenderTarget 析构 @ (原库虚表 vt[5..6] 为 0, 无析构体符号)
TextureRenderTarget::~TextureRenderTarget()
{
}

// ---- getRTTI @ 00f87d78
// 原库: ldr r0,[pc,#4] 池字; add r0,pc (PC=指令地址+4); ldr r0,[r0] 读指针槽.
// Unicorn 实跑返回 0x020dfb3c (temp/render16/oracle.py).
undefined4 TextureRenderTarget::getRTTI()
{
  return (undefined4)(uintptr_t)&Ogre::TextureRenderTarget::m_RTTI;
}

}
