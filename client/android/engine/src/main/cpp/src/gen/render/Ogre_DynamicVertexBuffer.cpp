/* class: Ogre::DynamicVertexBuffer */
#include "gen/render/Ogre_DynamicVertexBuffer.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::DynamicVertexBuffer::DynamicVertexBuffer()
{
}

// ---- ~DynamicVertexBuffer @ 0x00e82244 ----
Ogre::DynamicVertexBuffer::~DynamicVertexBuffer()
{
  Ogre::VertexBuffer::~VertexBuffer();
}

// ---- getRTTI @ 0x00e81d50
Ogre::RuntimeClass const* Ogre::DynamicVertexBuffer::getRTTI() const
{

  return &Ogre::DynamicVertexBuffer::m_RTTI;
}






int * Ogre::DynamicVertexBuffer::getHBuf()
{
  return 0;
}

// ---- getNumVertex @ 0x00e81d5c
undefined4 Ogre::DynamicVertexBuffer::getNumVertex()
{
  return this->f0020_u32;
}

// ---- lock @ 0x00e82f90 ----
int Ogre::DynamicVertexBuffer::lock()
{
  return (*(uint32_t *)(uintptr_t)(*thAt<0x28, uint32_t>(this)) + *thAt<0x2C, uint32_t>(this));
}

// ---- newObject @ 00e82190
Ogre::BaseObject* Ogre::DynamicVertexBuffer::newObject()
{
  return new Ogre::DynamicVertexBuffer();
}

// ---- reset @ 0x00e82f9c ----
void Ogre::DynamicVertexBuffer::reset(Ogre::DynamicBufferPool*, unsigned int size, Ogre::VertexFormat const& fmt, unsigned int param_5)
{
  f002c_u32 = size;
  f0028_ptr = size;
  f0020_u32 = param_5;
  f0024_u32 = f0028_ptr;
}

Ogre::RuntimeClass Ogre::DynamicVertexBuffer::m_RTTI("DynamicVertexBuffer", &Ogre::VertexBuffer::m_RTTI, 100, &Ogre::DynamicVertexBuffer::newObject);

static_assert(sizeof(Ogre::Ogre_DynamicVertexBuffer_layout32) == 48, "sizeof mismatch for Ogre::DynamicVertexBuffer");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::DynamicVertexBuffer) == 64 : sizeof(Ogre::DynamicVertexBuffer) == 48,
              "DynamicVertexBuffer 原库 new 尺寸 48 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_DynamicVertexBuffer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicVertexBuffer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicVertexBuffer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicVertexBuffer_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicVertexBuffer_layout32, f002c_u32) == 44, "offset mismatch");
