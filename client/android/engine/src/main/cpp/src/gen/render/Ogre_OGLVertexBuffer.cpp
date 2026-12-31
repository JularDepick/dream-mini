/* class: Ogre::OGLVertexBuffer */
#include "gen/render/Ogre_OGLVertexBuffer.h"
#include "gen/render/Ogre_HardwareBufferPool.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/th_abi.h"

#include <GLES2/gl2.h>

Ogre::OGLVertexBuffer::OGLVertexBuffer()
{
}

Ogre::OGLVertexBuffer::OGLVertexBuffer(Ogre::OGLBufferPool*, unsigned int, bool)
{
}

// ---- ~OGLVertexBuffer @ 0xf8694c
Ogre::OGLVertexBuffer::~OGLVertexBuffer()
{
  if ((int)this->f001c_u8 != 0 && (int)this->f0020_u32 != 0) {
    glDeleteBuffers(1, reinterpret_cast<const GLuint*>(&this->f0020_u32));
  }
}

// ---- release @ 0x00f8699c ----
// 原库: 把自身交还 +0x24 槽的缓冲池.
void Ogre::OGLVertexBuffer::release()
{
  Ogre::HardwareBufferPool* pool = Ogre::RenderSlot::Ptr<Ogre::HardwareBufferPool>(
      this, 0x24, *thAt<0x24, unsigned int>(this));
  if (pool != 0) {
    pool->freeBuffer(this);
  }
}

void Ogre::OGLVertexBuffer::updateData(void const*, unsigned int, unsigned int)
{
}

// ---- onLostDevice @ 0x00f868e8
void Ogre::OGLVertexBuffer::onLostDevice()
{
  return;
}

// ---- onResetDevice @ 00f86ba0
// 反编译: 与索引缓冲同一口径: +0x1c 置位时校验名字槽 (+0x20), 无效则 glGenBuffers,
// 再置 +0xc 的 "已建" 字节; 恒返回 1.
undefined4 Ogre::OGLVertexBuffer::onResetDevice()
{
  if (this->f001c_u8 != 0) {
    if (glIsBuffer(static_cast<GLuint>(this->f0020_u32)) == 0) {
      glGenBuffers(1, &this->f0020_u32);
    }
    this->f000c_u8 = 1;
  }
  return static_cast<undefined4>(1);
}

// ---- isVaild @ 00f868d0
bool Ogre::OGLVertexBuffer::isVaild()
{
  if ((int)this->f0020_u32 == 0) {
    return (int)this->f0028_u32 != 0;
  }
  return true;
}

static_assert(sizeof(Ogre::Ogre_OGLVertexBuffer_layout32) == 44, "sizeof mismatch for Ogre::OGLVertexBuffer");
static_assert(offsetof(Ogre::Ogre_OGLVertexBuffer_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLVertexBuffer_layout32, f0007_u8) == 7, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLVertexBuffer_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLVertexBuffer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLVertexBuffer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLVertexBuffer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLVertexBuffer_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLVertexBuffer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLVertexBuffer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLVertexBuffer_layout32, f0028_u32) == 40, "offset mismatch");
