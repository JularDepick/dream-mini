// class: Ogre::RenderWindow
// 逐函数对照 temp/trials/decompile-all/out/Ogre__RenderWindow.c
// (getRTTI 0x00f8529c; 原库本类没有其它自有函数, isSuccessCreate*/setStretchRect
//  三个虚表槽都指向 Ogre::RenderTarget 的实现).
#include "gen/render/Ogre_RenderWindow.h"
#include "gen/render/Ogre_RuntimeClass.h"

namespace Ogre {

Ogre::RuntimeClass Ogre::RenderWindow::m_RTTI("RenderWindow", &Ogre::RenderTarget::m_RTTI, 100, 0);

// ---- RenderWindow 构造 @ (原库无符号, 生成器补齐)
RenderWindow::RenderWindow()
{
}

// ---- RenderWindow 析构 @ (原库虚表 vt[5..6] 为 0, 无析构体符号)
RenderWindow::~RenderWindow()
{
}

// ---- getRTTI @ 00f8529c
// 原库: ldr r0,[pc,#4] 池字; add r0,pc (PC=指令地址+4); ldr r0,[r0] 读指针槽.
// Unicorn 实跑返回 0x020dfb10 (temp/render16/oracle.py).
Ogre::RuntimeClass const* Ogre::RenderWindow::getRTTI() const
{
  return &Ogre::RenderWindow::m_RTTI;
}

}
