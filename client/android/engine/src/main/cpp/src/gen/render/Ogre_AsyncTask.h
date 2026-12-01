// class: Ogre::AsyncTask
// RTTI chain: Ogre::AsyncTask
// vtable: none (not polymorphic) -- 符号表无 _ZTV/_ZTI, 已复核
// 依据: temp/trials/decompile-all/out/Ogre__AsyncTask.c (0x00e9c764, 0x00e9c810)
//       与 0x00e9c810 起反汇编: waitFor 把 this+4 当 Ogre::OSEvent 传给 OSEvent::wait.
// 布局: +0x00 4 字节未知(原库未解析出字段, 保留占位), +0x04 Ogre::OSEvent(8 字节).
#ifndef CODEGEN_OGRE_ASYNCTASK_H
#define CODEGEN_OGRE_ASYNCTASK_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_OSEvent.h"

namespace Ogre {

class AsyncTask
{
public:
  AsyncTask();
  // ---- non-virtual member functions ----
  void onComplete();  // 0x00e9c764
  void waitFor(int);  // 0x00e9c810
  // ---- fields (offset / type / confidence), from struct-extract ----
  unsigned int _pad_0000;   // +0x00 4 字节, 字段证据缺失(只保留占位, 不参与任何逻辑)
  Ogre::OSEvent m_event;    // +0x04 waitFor 把该子对象交给 OSEvent::wait
};
}

#endif
