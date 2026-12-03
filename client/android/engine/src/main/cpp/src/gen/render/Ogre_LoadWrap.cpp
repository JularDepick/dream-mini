// class: Ogre::LoadWrap
// 依据: temp/trials/decompile-all/out/Ogre__LoadWrap.c
//       与反汇编 0x01040c28(~LoadWrap) / 0x01040c40(backgroundLoad) /
//       0x01040c54(breakLoad) / 0x01040c58(ResourceLoad).
// 虚表 _ZTVN4Ogre8LoadWrapE 共 20 字节 = offset_to_top(4) + typeinfo(4) + 3 槽:
// vt[0]=~LoadWrap D1, vt[1]=D0, vt[2]=addRef(纯虚). 32 位下 vptr = _ZTV+8.
#include "gen/render/Ogre_LoadWrap.h"

Ogre::LoadWrap::LoadWrap()
{
}

// ---- ~LoadWrap @ 01040c28 ----
// 原库 D1 只有 bx lr, 没有成员需要析构.
Ogre::LoadWrap::~LoadWrap()
{
}

// ---- ResourceLoad @ 01040c58 ----
// 原库汇编: ldr r3,[r0] / ldr r3,[r3,#8] / blx r3 —— 对本对象取 vt[2] 并调用,
// 两个形参只被原样留在 r1/r2 里, 不参与调用. vt[2] 即 addRef.
// ---- ResourceLoad_2 @ 0x01040c58
void Ogre::LoadWrap::ResourceLoad(Ogre::Resource*, void*)
{
  this->addRef();
}

// ---- backgroundLoad @ 01040c40 (阻塞: 未落地) ----
// 原库汇编: ldr/add pc 取 GOT 槽 -> ldr 取全局 -> 再 ldr 取首字段, 然后
// bl 0x00ee48b4(Ogre::ResourceManager::backgroundLoad(FixedString const&, int)).
// GOT 槽 0x01bb6788 指向 _ZN4Ogre9SingletonINS_10UIRendererEE12ms_SingletonE,
// 即被调用者就是 UIRenderer 单例; 但重建侧 Ogre::UIRenderer 的基类链尚未接上
// (Ogre_UIRenderer.h 里没有 ResourceManager 基类), 直接写会编不过, 故本函数待基类补全后落地.
void Ogre::LoadWrap::backgroundLoad(Ogre::FixedString const&, int)
{
}

// ---- breakLoad @ 01040c54 ----
// 原库函数体只有 bx lr(空动作).
void Ogre::LoadWrap::breakLoad(void* a1)
{
}
