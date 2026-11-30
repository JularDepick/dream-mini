// class: Ogre::VertexBuffer
// 逐函数对照 temp/trials/decompile-all/out/Ogre__VertexBuffer.c
// (getRTTI 0x00e81d20; 原库本类没有其它自有函数).
#include "gen/render/Ogre_VertexBuffer.h"
#include "gen/render/Ogre_RuntimeClass.h"

static_assert(sizeof(void*) == 8 ? sizeof(Ogre::VertexBuffer) == 32 : sizeof(Ogre::VertexBuffer) == 20,
              "VertexBuffer 原库 new 尺寸 24 字节, 宿主机只允许 vptr 宽度差");

namespace Ogre {

Ogre::RuntimeClass Ogre::VertexBuffer::m_RTTI("VertexBuffer", &Ogre::Resource::m_RTTI, 100, 0);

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
Ogre::RuntimeClass const* Ogre::VertexBuffer::getRTTI() const
{
  return &Ogre::VertexBuffer::m_RTTI;
}

}
