// class: Ogre::RenderTarget
// 逐函数对照 temp/trials/decompile-all/out/Ogre__RenderTarget.c
// (getRTTI 0x00eb468c / setStretchRect 0x00eb4698 /
//  isSuccessCreateRenderTarget 0x00eb469c / isSuccessCreateDSBuffer 0x00eb46a0).
// 原库本类只有这四个函数; release/addRef/getRefCount/_serialize/deleteThis
// 的虚表槽都指向 BaseObject 的实现 (见 Ogre_RenderTarget.h 里的逐槽核对).
#include "gen/render/Ogre_RenderTarget.h"
#include "gen/render/Ogre_RuntimeClass.h"

namespace Ogre {

Ogre::RuntimeClass Ogre::RenderTarget::m_RTTI("RenderTarget", &Ogre::BaseObject::m_RTTI, 100, 0);

// ---- RenderTarget 构造 @ (原库无符号; 生成器补齐的空构造, 保留)
RenderTarget::RenderTarget()
{
}

// ---- RenderTarget 析构 @ (原库虚表 vt[5..6] 为 0, 无析构体符号)
RenderTarget::~RenderTarget()
{
}

// ---- getRTTI @ 00eb468c
// 原库: ldr r0,[pc,#4] 取池字 0x00d0551e; add r0,pc (PC=指令地址+4) 得 0x01bb9bb0;
// ldr r0,[r0] 读该指针槽 -> 0x020dfb50, 即零初始化静态 RTTI 对象的地址.
// 用 Unicorn 直接跑原库确认返回值 = 0x020dfb50 (temp/render16/oracle.py).
Ogre::RuntimeClass const* Ogre::RenderTarget::getRTTI() const
{
  return &Ogre::RenderTarget::m_RTTI;
}

// ---- isSuccessCreateRenderTarget @ 00eb469c
// 原库: movs r0,#1; bx lr
undefined4 RenderTarget::isSuccessCreateRenderTarget()
{
  return 1;
}

// ---- isSuccessCreateDSBuffer @ 00eb46a0
// 原库: movs r0,#1; bx lr (与上一条同构, 两个独立符号)
undefined4 RenderTarget::isSuccessCreateDSBuffer()
{
  return 1;
}

// ---- setStretchRect @ 00eb4698
// 原库: bx lr (空体, 8 个 int 形参一个都不读)
// ---- setStretchRect @ 0x00eb4698 ----
void RenderTarget::setStretchRect(int, int, int, int, int, int, int, int)
{
  return;
  return;
  return;
}

}
