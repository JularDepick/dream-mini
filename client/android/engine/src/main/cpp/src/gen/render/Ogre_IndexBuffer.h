// class: Ogre::IndexBuffer
// RTTI chain: Ogre::IndexBuffer -> Ogre::Resource -> Ogre::BaseObject
// vtable: 9 slots (44 bytes)
// 依据: temp/trials/decompile-all/out/Ogre__IndexBuffer.c 只有 getRTTI 一个函数.
// 虚表核对: 原库 _ZTV @0x01b9eed0, 44 字节 = 8 字节头 + 9 槽, 逐槽:
//   vt[0] Ogre::IndexBuffer::getRTTI() const      <- 本类唯一自有
//   vt[1] Ogre::Resource::release()               <- 继承
//   vt[2] Ogre::BaseObject::addRef()              <- 继承
//   vt[3] Ogre::BaseObject::getRefCount()         <- 继承
//   vt[4] Ogre::BaseObject::_serialize(...)       <- 继承
//   vt[5] 0, vt[6] 0                              (析构槽, 原库为 0)
//   vt[7] Ogre::BaseObject::deleteThis()          <- 继承
//   vt[8] __cxa_pure_virtual
#ifndef CODEGEN_OGRE_INDEXBUFFER_H
#define CODEGEN_OGRE_INDEXBUFFER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_Resource.h"

namespace Ogre {

class IndexBuffer : public Ogre::Resource
{
public:
  IndexBuffer();
  // ---- virtual functions, in vtable slot order ----
  virtual Ogre::RuntimeClass const* getRTTI() const;  // vt[0] 本类
  // vt[1..4] vt[7] 继承 Ogre::Resource / Ogre::BaseObject
  virtual ~IndexBuffer();  // vt[5..6] 原库两槽均为 0
  virtual int * getHBuf() = 0;  // vt[8] descendant own=__cxa_pure_virtual
  // ---- static data members ----
  static Ogre::RuntimeClass m_RTTI;
  // ---- no field evidence: placeholder storage ----
  unsigned char _opaque[0x100];
};
}

#endif
