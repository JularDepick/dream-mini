// class: Ogre::TextureRenderTarget
// RTTI chain: Ogre::TextureRenderTarget -> Ogre::RenderTarget -> Ogre::BaseObject
// vtable: 16 slots (72 bytes)
// 依据: temp/trials/decompile-all/out/Ogre__TextureRenderTarget.c 只有 getRTTI 一个函数.
// 虚表核对: 原库 _ZTV @0x01ba3108, 72 字节 = 8 字节头 + 16 槽, 逐槽:
//   vt[0]  Ogre::TextureRenderTarget::getRTTI() const         <- 本类唯一自有
//   vt[1]  Ogre::BaseObject::release()                        <- 继承
//   vt[2]  Ogre::BaseObject::addRef()                         <- 继承
//   vt[3]  Ogre::BaseObject::getRefCount()                    <- 继承
//   vt[4]  Ogre::BaseObject::_serialize(...)                  <- 继承
//   vt[5]  0, vt[6] 0                                         (析构槽, 原库为 0)
//   vt[7]  Ogre::BaseObject::deleteThis()                     <- 继承
//   vt[8..10] __cxa_pure_virtual
//   vt[11] Ogre::RenderTarget::isSuccessCreateRenderTarget()  <- 继承
//   vt[12] Ogre::RenderTarget::isSuccessCreateDSBuffer()      <- 继承
//   vt[13] Ogre::RenderTarget::setStretchRect(int x8)         <- 继承
//   vt[14] vt[15] __cxa_pure_virtual
#ifndef CODEGEN_OGRE_TEXTURERENDERTARGET_H
#define CODEGEN_OGRE_TEXTURERENDERTARGET_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_RenderTarget.h"

namespace Ogre {

class TextureRenderTarget : public Ogre::RenderTarget
{
public:
  TextureRenderTarget();
  // ---- virtual functions, in vtable slot order ----
  virtual Ogre::RuntimeClass const* getRTTI() const;  // vt[0] 本类
  // vt[1..7] 继承 Ogre::BaseObject; vt[11..13] 继承 Ogre::RenderTarget
  virtual ~TextureRenderTarget();  // vt[5..6] 原库两槽均为 0
  virtual void getSize(unsigned int&, unsigned int&) = 0;  // vt[8] descendant own=__cxa_pure_virtual
  virtual undefined4 beginScene() = 0;  // vt[9] descendant own=__cxa_pure_virtual
  virtual void endScene() = 0;  // vt[10] descendant own=__cxa_pure_virtual
  virtual undefined4 getColorTexture() = 0;  // vt[14] descendant own=__cxa_pure_virtual
  virtual undefined4 getTargetData(Ogre::PixelFormat) = 0;  // vt[15] descendant own=__cxa_pure_virtual
  // ---- static data members ----
  static Ogre::RuntimeClass m_RTTI;
  // ---- no field evidence: placeholder storage ----
  unsigned char _opaque[0x100];
};
}

#endif
