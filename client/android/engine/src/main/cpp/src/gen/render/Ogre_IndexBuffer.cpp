// class: Ogre::IndexBuffer
// 逐函数对照 temp/trials/decompile-all/out/Ogre__IndexBuffer.c
// (getRTTI 0x00e81d2c; 原库本类没有其它自有函数).
#include "gen/render/Ogre_IndexBuffer.h"
#include "gen/render/Ogre_RuntimeClass.h"

static_assert(sizeof(void*) == 8 ? sizeof(Ogre::IndexBuffer) == 32 : sizeof(Ogre::IndexBuffer) == 20,
              "IndexBuffer 原库 new 尺寸 24 字节, 宿主机只允许 vptr 宽度差");

namespace Ogre {

Ogre::RuntimeClass Ogre::IndexBuffer::m_RTTI("IndexBuffer", &Ogre::Resource::m_RTTI, 100, 0);

// ---- IndexBuffer 构造 @ (原库无符号, 生成器补齐)
IndexBuffer::IndexBuffer()
{
}

// ---- IndexBuffer 析构 @ (原库虚表 vt[5..6] 为 0, 无析构体符号)
IndexBuffer::~IndexBuffer()
{
}

// ---- getRTTI @ 00e81d2c
// 原库: ldr r0,[pc,#4] 池字 0x00d37c56 (池在 0x00e81d34); add r0,pc (PC=指令地址+4);
// ldr r0,[r0] 读指针槽. Unicorn 实跑返回 0x020c9c50 (temp/render16/oracle.py).
Ogre::RuntimeClass const* Ogre::IndexBuffer::getRTTI() const
{
  return &Ogre::IndexBuffer::m_RTTI;
}

}
