/* class: Ogre::ResLoadThread */
#include "gen/render/Ogre_ResLoadThread.h"

Ogre::ResLoadThread::ResLoadThread()
{
}

Ogre::ResLoadThread::~ResLoadThread()
{
}

// ---- getDefaultWaitTime @ 00ee2a78 ----
// 反汇编: movs r0,#0x14; bx lr.
undefined4 Ogre::ResLoadThread::getDefaultWaitTime()
{
  return 0x14;
}

undefined4 Ogre::ResLoadThread::_run()
{
  return (undefined4)0;
}



// ---- getClassName @ 00ee2a7c ----
// 反汇编: ldr r0,[pc,#4] 池字 0x00b8c116 / add r0,pc -> 镜像 0x01a6eb98 处的 "ResLoadThread".
// 基类槽位声明为 int(与 net 系子类一致), 32 位镜像上指针与 int 等宽.
int Ogre::ResLoadThread::getClassName()
{
  return (int)(intptr_t) "ResLoadThread";
}

// ---- ~ResLoadThread_2 @ 00ee2ad8 (_ZN4Ogre13ResLoadThreadD0Ev) ----
// 原库删除型析构: 先调 D1 再 operator delete; 重建侧由 delete 表达式生成的 D0 承担.

void Ogre::ResLoadThread::addRecord(_cg_tmpl_Ogre_HashTable_Ogre_FixedString_Ogre_ResLoadRecord_Ogre_FixedStringHashCoder_Element)
{
}

static_assert(sizeof(Ogre::Ogre_ResLoadThread_layout32) == 72, "sizeof mismatch for Ogre::ResLoadThread");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ResLoadThread_layout32, f0044_u32) == 68, "offset mismatch");
