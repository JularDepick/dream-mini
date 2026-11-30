// class: Ogre::VertexBuffer
// RTTI chain: Ogre::VertexBuffer -> Ogre::Resource -> Ogre::BaseObject
// vtable: 10 slots (48 bytes)
// 依据: temp/trials/decompile-all/out/Ogre__VertexBuffer.c 只有 getRTTI 一个函数.
// 虚表核对: 原库 _ZTV @0x01b9eea0, 48 字节 = 8 字节头 + 10 槽, 逐槽:
//   vt[0] Ogre::VertexBuffer::getRTTI() const     <- 本类唯一自有
//   vt[1] Ogre::Resource::release()               <- 继承
//   vt[2] Ogre::BaseObject::addRef()              <- 继承
//   vt[3] Ogre::BaseObject::getRefCount()         <- 继承
//   vt[4] Ogre::BaseObject::_serialize(...)       <- 继承
//   vt[5] 0, vt[6] 0                              (析构槽, 原库为 0)
//   vt[7] Ogre::BaseObject::deleteThis()          <- 继承
//   vt[8] vt[9] __cxa_pure_virtual
#ifndef CODEGEN_OGRE_VERTEXBUFFER_H
#define CODEGEN_OGRE_VERTEXBUFFER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_Resource.h"

namespace Ogre {

class VertexBuffer : public Ogre::Resource
{
public:
  VertexBuffer();
  // ---- virtual functions, in vtable slot order ----
  virtual Ogre::RuntimeClass const* getRTTI() const;  // vt[0] 本类
  // vt[1..4] vt[7] 继承 Ogre::Resource / Ogre::BaseObject
  virtual ~VertexBuffer();  // vt[5..6] 原库两槽均为 0
  virtual int * getHBuf() = 0;  // vt[8] descendant own=__cxa_pure_virtual
  virtual undefined4 getNumVertex() = 0;  // vt[9] descendant own=__cxa_pure_virtual
  // ---- static data members ----
  static Ogre::RuntimeClass m_RTTI;
  // ---- fields ----
  // 原库本类不新增数据成员: 布局 = Resource 的 0x18 字节, 子类 (VertexData / DynamicVertexBuffer 等)
  // 的原库 new 尺寸与自身映射一致, 反证本类没有额外存储.
};
}

#endif
