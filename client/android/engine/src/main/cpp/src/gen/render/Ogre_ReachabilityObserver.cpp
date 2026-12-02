// class: Ogre::ReachabilityObserver
// 依据: temp/trials/decompile-all/out/Ogre__ReachabilityObserver.c (OnReachabilityChanged @ 0x00b02e20).
#include "gen/render/Ogre_ReachabilityObserver.h"

Ogre::ReachabilityObserver::ReachabilityObserver()
{
}

// ---- OnReachabilityChanged @ 00b02e20 ----
// 原库函数体只有一句 return(空回调), 派生方覆盖该函数才有动作.
// ---- OnReachabilityChanged @ 0x00b02e20 ----
void Ogre::ReachabilityObserver::OnReachabilityChanged(int)
{
  return;
}
