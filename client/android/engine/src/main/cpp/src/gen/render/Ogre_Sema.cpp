// class: Ogre::Sema
// 依据: temp/trials/decompile-all/out/Ogre__Sema.c + 反汇编 0x00e9c7e8.
#include "gen/render/Ogre_Sema.h"

// 原库没有 out-of-line 的 Sema 构造符号(构造被调用方内联, 只做 memcpy 式初始化), 保留空体.
Ogre::Sema::Sema()
{
}

// ---- ~Sema @ 00e9c7e8 ----
// 原库汇编: ldr r0,[this] 不变, bl 0x00642dd8 -> PLT 0x00642dd8 = sem_destroy.
// 入参 r0 就是 this, 所以被销毁的 sem_t 在对象 +0x00.
Ogre::Sema::~Sema()
{
  sem_destroy(&m_sem);
}
