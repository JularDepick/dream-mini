// class: Ogre::VertexBuffer
// 逐函数对照 temp/trials/decompile-all/out/Ogre__VertexBuffer.c
// (getRTTI 0x00e81d20; 原库本类没有其它自有函数).
#include "gen/render/Ogre_VertexBuffer.h"

namespace Ogre {

unsigned int Ogre::VertexBuffer::m_RTTI = 0;

// ---- VertexBuffer 构造 @ (原库无符号, 生成器补齐)
VertexBuffer::VertexBuffer()
{
}

// ---- VertexBuffer 析构 @ (原库虚表 vt[5..6] 为 0, 无析构体符号)
VertexBuffer::~VertexBuffer()
{
}

// ---- getRTTI @ 00e81d20
// 原库: ldr r0,[pc,#4] 池字 0x00d37c5e (池在 0x00e81d28); add r0,pc (PC=指令地址+4);
// ldr r0,[r0] 读指针槽. Unicorn 实跑返回 0x020c9c24 (temp/render16/oracle.py).
undefined4 VertexBuffer::getRTTI()
{
  return (undefined4)(uintptr_t)&Ogre::VertexBuffer::m_RTTI;
}

}
