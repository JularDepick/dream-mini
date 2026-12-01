// class: Ogre::Sema
// RTTI chain: Ogre::Sema
// vtable: none (not polymorphic)
// 依据: temp/trials/decompile-all/out/Ogre__Sema.c + 反汇编 0x00e9c7e8:
//       析构把 this(r0) 直接交给 0x00642dd8, PLT 解析为 sem_destroy,
//       说明信号量对象就在 +0x00(没有前置字段).
#ifndef CODEGEN_OGRE_SEMA_H
#define CODEGEN_OGRE_SEMA_H
#include <semaphore.h>

#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class Sema
{
public:
  Sema();
  ~Sema();
  // ---- fields ----
  sem_t m_sem;  // +0x00 原库 sem_destroy(this) 直接作用在对象首地址
};
}

#endif
