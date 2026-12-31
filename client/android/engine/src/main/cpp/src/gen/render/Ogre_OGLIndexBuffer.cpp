/* class: Ogre::OGLIndexBuffer */
#include "gen/render/Ogre_OGLIndexBuffer.h"
#include "gen/render/Ogre_HardwareBufferPool.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/th_abi.h"

#include <GLES2/gl2.h>

Ogre::OGLIndexBuffer::OGLIndexBuffer()
{
}

Ogre::OGLIndexBuffer::OGLIndexBuffer(Ogre::OGLBufferPool*, unsigned int, bool)
{
}

// ---- ~OGLIndexBuffer @ 0xf86908
Ogre::OGLIndexBuffer::~OGLIndexBuffer()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  if ((int)this->f001c_u8 != 0 && (int)this->f0020_u32 != 0) {
    glDeleteBuffers(1, reinterpret_cast<const GLuint*>(&this->f0020_u32));
  }
}

// ---- release @ 0x00f86990 ----
// 原库: 把自身交还 +0x24 槽的缓冲池.
void Ogre::OGLIndexBuffer::release()
{
  Ogre::HardwareBufferPool* pool = Ogre::RenderSlot::Ptr<Ogre::HardwareBufferPool>(
      this, 0x24, *thAt<0x24, unsigned int>(this));
  if (pool != 0) {
    pool->freeBuffer(this);
  }
}

void Ogre::OGLIndexBuffer::updateData(void const*, unsigned int, unsigned int)
{
}

// ---- onLostDevice @ 0x00f868e4
void Ogre::OGLIndexBuffer::onLostDevice()
{
  return;
}

// ---- onResetDevice @ 00f86b74
// 反编译: +0x1c 标志置位时, 名字槽 (+0x20) 不是有效 buffer 就 glGenBuffers 生成一个,
// 并把 +0xc 的 "已建" 字节置 1; 恒返回 1.
undefined4 Ogre::OGLIndexBuffer::onResetDevice()
{
  if (this->f001c_u8 != 0) {
    if (glIsBuffer(static_cast<GLuint>(this->f0020_u32)) == 0) {
      glGenBuffers(1, &this->f0020_u32);
    }
    this->f000c_u8 = 1;
  }
  return static_cast<undefined4>(1);
}

// ---- isVaild @ 00f868bc
bool Ogre::OGLIndexBuffer::isVaild()
{
  if ((int)this->f0020_u32 == 0) {
    return (int)this->f0028_u32 != 0;
  }
  return true;
}

static_assert(sizeof(Ogre::Ogre_OGLIndexBuffer_layout32) == 44, "sizeof mismatch for Ogre::OGLIndexBuffer");
static_assert(offsetof(Ogre::Ogre_OGLIndexBuffer_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLIndexBuffer_layout32, f0007_u8) == 7, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLIndexBuffer_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLIndexBuffer_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLIndexBuffer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLIndexBuffer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLIndexBuffer_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLIndexBuffer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLIndexBuffer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_OGLIndexBuffer_layout32, f0028_u32) == 40, "offset mismatch");
