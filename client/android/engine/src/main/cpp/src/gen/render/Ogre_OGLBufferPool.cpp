// class: Ogre::OGLBufferPool
// 依据: temp/trials/decompile-all/out/Ogre__OGLBufferPool.c
//       + 反汇编 0x00f869a8/0x00f869c4(两个析构) / 0x00f86d84(newBuffer).
#include "gen/render/Ogre_OGLBufferPool.h"

#include "gen/render/Ogre_OGLIndexBuffer.h"
#include "gen/render/Ogre_OGLVertexBuffer.h"

Ogre::OGLBufferPool::OGLBufferPool()
{
}

// ---- ~OGLBufferPool @ 00f869a8 ----
// 原库只重写 vptr 再调 Ogre::HardwareBufferPool::~HardwareBufferPool(), 无自有成员释放.
// D0(0x00f869c4) 在此基础上多一句 delete.
Ogre::OGLBufferPool::~OGLBufferPool()
{
}

// ---- newBuffer @ 00f86d84 ----
// 原库汇编: ldrb r?,[r0,#0x20] 判零, 两种都是 new 0x2c 字节后调对应构造(this, 参, 1).
// 0x20 这一字节在 32 位基类 HardwareBufferPool 的体内(基类 40 字节), 故具名进基类.
Ogre::HardwareBuffer* Ogre::OGLBufferPool::newBuffer(unsigned int size)
{
  if (m_vertexBufferPool == 0) {
    return new Ogre::OGLIndexBuffer(this, size, true);
  }
  return new Ogre::OGLVertexBuffer(this, size, true);
}

static_assert(sizeof(Ogre::Ogre_HardwareBufferPool_layout32) == 40, "sizeof mismatch for Ogre::HardwareBufferPool");
static_assert(offsetof(Ogre::Ogre_HardwareBufferPool_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_OGLBufferPool_layout32) == 36, "sizeof mismatch for Ogre::OGLBufferPool");
static_assert(offsetof(Ogre::Ogre_OGLBufferPool_layout32, f0020_u8) == 32, "offset mismatch");
