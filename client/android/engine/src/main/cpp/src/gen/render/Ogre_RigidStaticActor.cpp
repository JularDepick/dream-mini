// class: Ogre::RigidStaticActor
// 依据: temp/trials/decompile-all/out/Ogre__RigidStaticActor.c
//       + 反汇编 0x00b1a260(~RigidStaticActor) / 0x00b1b6d4(RigidStaticActor()).
// 两个函数体都只有 vptr 重写(编译器生成)与基类构造/析构调用, 没有自有字段动作.
#include "gen/render/Ogre_RigidStaticActor.h"

// ---- RigidStaticActor @ 00b1b6d4 ----
// 原库先调 Ogre::RigidBaseActor::RigidBaseActor(), 再写 vptr(编译器生成), 无其他动作.
Ogre::RigidStaticActor::RigidStaticActor()
{
}

// ---- ~RigidStaticActor @ 00b1a260 ----
// 原库先写 vptr, 再调 Ogre::RigidBaseActor::~RigidBaseActor(), 无自有成员释放.
Ogre::RigidStaticActor::~RigidStaticActor()
{
}
