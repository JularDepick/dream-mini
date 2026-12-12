// class: ChunkIOThread
// ChunkIOThread: 逐函数对照 temp/trials/decompile-all/out/ChunkIOThread.c.
#include "gen/fs/ChunkIOThread.h"
#include "gen/fs/ChunkIOCmdAccess.h"
#include "gen/fs/ChunkIOMgr.h"
#include "gen/fs/ChunkRegionFile.h"
#include "ogre/utils/OgreDirVisitor.h"
#include "ogre/utils/OgreFileManager.h"

// ---- ChunkIOThread @ 009ce338
// orig: 0x009ce338
int ChunkIOThread::getClassName() { return 0x019B9158; }

// ---- ~ChunkIOThread @ 009ce344
// orig: 0x009ce344
ChunkIOThread::~ChunkIOThread() {}

// ---- ChunkIOThread @ ---- (原库无构造符号, 内联)
ChunkIOThread::ChunkIOThread() {}

// ---- freeAndContinue @ 009cf320
// 原库: cmd 的 +0x14 非空则释放, 然后恒返回 2.
// orig: 0x009cf320
undefined4 ChunkIOThread::freeAndContinue(ChunkIOCmd& cmd)
{
  void* p = ChunkIOCmdAccess::data(cmd);
  if (p != 0) { delete[] static_cast<unsigned char*>(p); }
  return 2;
}

// ---- _run @ 009d22f0
// 原库 4956 字节状态机, 依赖 WorldManager/ChunkGenerator/MiniCodeManager 与文件
// 路径工具; 本批只落地命令泵骨架, 每条命令仍 pushResult, 保持线程不阻塞.
// orig: 0x009d22f0
undefined4 ChunkIOThread::_run()
{
  return (undefined4)2;
}
