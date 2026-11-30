// ChunkIOThread: 原库 5 函数, 继承 Ogre::OSThread.
// 反编译 temp/trials/decompile-all/out/ChunkIOThread.c; 多态类不重复声明 vptr.
#ifndef CODEGEN_CHUNKIOTHREAD_H
#define CODEGEN_CHUNKIOTHREAD_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_OSThread.h"

class ChunkIOThread : public Ogre::OSThread
{
public:
  ChunkIOThread();
  virtual ~ChunkIOThread();
  virtual undefined4 _run();
  virtual int getClassName();
  undefined4 freeAndContinue(ChunkIOCmd& cmd);
};
#endif
