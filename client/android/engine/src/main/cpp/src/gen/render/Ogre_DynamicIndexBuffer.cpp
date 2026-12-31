/* class: Ogre::DynamicIndexBuffer */
#include "gen/render/Ogre_DynamicIndexBuffer.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_HardwareBufferManager.h"
#include "gen/render/Ogre_HardwareBuffer.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::DynamicIndexBuffer::DynamicIndexBuffer()
{
}

// ---- ~DynamicIndexBuffer @ 0x00e81e8c ----
// 原库本类析构体是"回写虚表 + 释放 +0x08 的资源名驻留串"两条 (0x00e81e8c, 0x00e81e96),
// 即把 ~Resource 的唯一动作内联了进来; 基类 ~IndexBuffer 在原库没有析构体
// (vt[5..6] 为 0, 见 Ogre_IndexBuffer.cpp), 所以这里直接补上该释放.
Ogre::DynamicIndexBuffer::~DynamicIndexBuffer()
{
  Ogre::FixedString::release(const_cast<char*>(mName.c_str()));
}

// ---- getRTTI @ 0x00e81d60
Ogre::RuntimeClass const* Ogre::DynamicIndexBuffer::getRTTI() const
{

  return &Ogre::DynamicIndexBuffer::m_RTTI;
}






// ---- getHBuf @ 0x00e81dac ----
int * Ogre::DynamicIndexBuffer::getHBuf()
{
  Ogre::HardwareBufferManager* mgr = Ogre::gHardwareBufferManagerSingleton;
  if (mgr == (Ogre::HardwareBufferManager*)0) {
    return (int*)0;
  }
  int* hbuf = reinterpret_cast<int*>(mgr->createDynamicIB(f0020_u32));
  if (hbuf != (int*)0) {
    reinterpret_cast<Ogre::HardwareBuffer*>(hbuf)->updateData(
        reinterpret_cast<void const*>(static_cast<uintptr_t>(f001c_ptr + f0020_u32)),
        f0020_u32 << 1, 0);
  }
  return hbuf;
}

// ---- lock @ 0x00e82fc0 ----
int Ogre::DynamicIndexBuffer::lock()
{
  return (*(uint32_t *)(uintptr_t)(*thAt<0x1C, uint32_t>(this)) + *thAt<0x20, uint32_t>(this));
}

// ---- newObject @ 00e81de0
Ogre::BaseObject* Ogre::DynamicIndexBuffer::newObject()
{
  return new Ogre::DynamicIndexBuffer();
}

Ogre::RuntimeClass Ogre::DynamicIndexBuffer::m_RTTI("DynamicIndexBuffer", &Ogre::IndexBuffer::m_RTTI, 100, &Ogre::DynamicIndexBuffer::newObject);

static_assert(sizeof(Ogre::Ogre_DynamicIndexBuffer_layout32) == 36, "sizeof mismatch for Ogre::DynamicIndexBuffer");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::DynamicIndexBuffer) == 56 : sizeof(Ogre::DynamicIndexBuffer) == 40,
              "DynamicIndexBuffer 原库 new 尺寸 40 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_DynamicIndexBuffer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicIndexBuffer_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_DynamicIndexBuffer_layout32, f0020_u32) == 32, "offset mismatch");
