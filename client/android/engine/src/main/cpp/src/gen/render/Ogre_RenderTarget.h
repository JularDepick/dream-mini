// class: Ogre::RenderTarget
// vtable: 14 slots (64 bytes)
// 依据: temp/trials/decompile-all/out/Ogre__RenderTarget.c
//   getRTTI 0x00eb468c / setStretchRect 0x00eb4698 /
//   isSuccessCreateRenderTarget 0x00eb469c / isSuccessCreateDSBuffer 0x00eb46a0
// 虚表核对: 原库 _ZTV @0x01ba0038, 64 字节 = 8 字节头 + 14 槽, 与下面 14 槽一致;
//   逐槽目标见 temp/render16/vtslots.py 输出:
//     vt[0]  Ogre::RenderTarget::getRTTI() const
//     vt[1]  Ogre::BaseObject::release()          <- 本类无自有符号, 继承
//     vt[2]  Ogre::BaseObject::addRef()           <- 继承
//     vt[3]  Ogre::BaseObject::getRefCount()      <- 继承
//     vt[4]  Ogre::BaseObject::_serialize(...)    <- 继承
//     vt[5]  0                                     (析构槽, 原库为 0)
//     vt[6]  0                                     (析构槽, 原库为 0)
//     vt[7]  Ogre::BaseObject::deleteThis()       <- 继承
//     vt[8..10] __cxa_pure_virtual
//     vt[11] Ogre::RenderTarget::isSuccessCreateRenderTarget()
//     vt[12] Ogre::RenderTarget::isSuccessCreateDSBuffer()
//     vt[13] Ogre::RenderTarget::setStretchRect(int x8)
//   所以本类只声明/定义原库确实有的四个函数; 其余槽位由基类继承,
//   写成空的 override 会让槽位指向空实现 (release 引用计数不减) 而偏离原库.
#ifndef CODEGEN_OGRE_RENDERTARGET_H
#define CODEGEN_OGRE_RENDERTARGET_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_BaseObject.h"

namespace Ogre {

class RenderTarget : public Ogre::BaseObject
{
public:
  RenderTarget();
  // ---- virtual functions, in vtable slot order ----
  virtual Ogre::RuntimeClass const* getRTTI() const;  // vt[0] 本类
  // vt[1..4] vt[7] 继承 Ogre::BaseObject
  virtual ~RenderTarget();  // vt[5..6] 原库两槽均为 0
  virtual void getSize(unsigned int&, unsigned int&) = 0;  // vt[8] descendant own=__cxa_pure_virtual
  virtual undefined4 beginScene() = 0;  // vt[9] descendant own=__cxa_pure_virtual
  virtual void endScene() = 0;  // vt[10] descendant own=__cxa_pure_virtual
  virtual undefined4 isSuccessCreateRenderTarget();  // vt[11] 本类
  virtual undefined4 isSuccessCreateDSBuffer();  // vt[12] 本类
  virtual void setStretchRect(int, int, int, int, int, int, int, int);  // vt[13] 本类
  // ---- static data members ----
  // 原库 0x020dfb50: 零初始化静态 RTTI 对象; 0x01bb9bb0 是它的 (R_ARM_RELATIVE) 指针槽.
  static Ogre::RuntimeClass m_RTTI;
  // ---- no field evidence: placeholder storage ----
  unsigned char _opaque[0x100];
};
}

#endif
