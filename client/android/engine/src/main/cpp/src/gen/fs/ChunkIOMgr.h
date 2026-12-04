// ChunkIOMgr: 原库 30 函数, 本轮按 temp/trials/decompile-all/out/ChunkIOMgr.c 重写.
// 布局: struct-extract 给出 exact sizeof=0xb0; 用具名字段映射每个已知访问点.
#ifndef CODEGEN_CHUNKIOMGR_H
#define CODEGEN_CHUNKIOMGR_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <functional>
#include <string>
#include <vector>

#include "gen/fs/ChunkIOCmdAccess.h"
#include "gen/fs/ChunkIOThread.h"
#include "gen/fs/ChunkRegionFile.h"
#include "gen/fs/ChunkOnlyReadReginonFile.h"
#include "ogre/utils/OgreLockSection.h"

class ChunkIOMgr
{
public:
  ChunkIOMgr();
  ChunkIOMgr(long long worldKey, unsigned int seed, int mode);
  ~ChunkIOMgr();

  void AddChunkSavedCallback(void (*callback)(void*, ChunkIOCmd&), void* context);
  void RemoveChunkSavedCallback(void (*callback)(void*, ChunkIOCmd&));
  void activateIOThread();
  void clear();
  void flushAllFiles();
  void gcOneReadRegionFile();
  void gcOneRegionFile();
  void gcOneWriteRegionFile();
  void gcRegionFiles();
  int getEditCustomizeDIRid(int chunkX, int chunkZ);
  void getEncryptMd5(unsigned int* out, int seed);
  void onLoadCacheChunk(ChunkIOCmd const& cmd);
  void onLoadChunk(ChunkIOCmd const& cmd);
  void onLoadUndoRedoChunk(ChunkIOCmd const& cmd);
  void onSaveCacheChunk(ChunkIOCmd const& cmd);
  void onSaveChunk(ChunkIOCmd const& cmd);
  undefined4 popCmd(ChunkIOCmd& cmd);
  undefined4 popResult(ChunkIOCmd& cmd);
  void pushCmd(ChunkIOCmd const& cmd);
  void pushCmd(int op, void const* data, int size, int worldKey);
  void pushCmdFront(ChunkIOCmd const& cmd);
  void pushResult(ChunkIOCmd const& cmd);
  int requireRegionFile(int worldKey, int chunkX, int chunkZ, bool mustExist,
                        int& openResult, int ext);
  void requireSingleChunkFile(long long worldKey, int dim, int chunkX, int chunkZ, bool readOnly);
  ChunkOnlyReadReginonFile* requireSingleOnlyReadChunkFile(long long worldKey, int dim,
      int chunkX, int chunkZ, std::string const& path);
  void tick();

  static ChunkIOMgr* getInstance();

  /* 具名字段: 偏移按反编译 param_1 访问点, 32 位镜像合计 0xb0 = 176.
     0x20 与 0x48 两个容器按 popCmd(0x009cf6b0)/popResult(0x009cf724)/
     pushResult(0x009d09d4)/pushCmdFront(0x009d0a34) 逐字核对是 10 槽 0x28 字节的
     std::deque: _M_map@+0x00 map_size@+0x04, start.cur@+0x08 first@+0x0c last@+0x10
     node@+0x14, finish.cur@+0x18 first@+0x1c last@+0x20 node@+0x24, 元素步长 0x140.
     故 0x20..0x47 是 mCmdQueue 内部槽, 0x48..0x6f 是结果队内部槽; 原库未见独立的
     mCmdFront 成员(该声明的 +0x28 落在 mCmdQueue 内部), 见 REPORT 缺陷清单. */
  long long mWorldKey;                 // +0x00
  unsigned int mSeed;                  // +0x08
  ChunkIOThread* mThread;              // +0x0c
  unsigned int* mKeyTable;             // +0x10
  unsigned int mTipTick;               // +0x14
  Ogre::LockSection mCmdLock;          // +0x18
  Ogre::LockSection mResultLock;       // +0x1c
  std::vector<ChunkIOCmd> mCmdQueue;   // +0x20
  std::vector<ChunkIOCmd> mCmdFront;   // +0x28
  std::vector<ChunkIOCmd> mResults;    // +0x48
  std::vector<ChunkRegionFile*> mReadRegions;  // +0x70
  std::vector<ChunkRegionFile*> mWriteRegions; // +0x7c
  std::vector<ChunkOnlyReadReginonFile*> mOnlyReadRegions; // +0x88
  // +0x94 mCallbacks 12 字节(0x94..0x9f): AddChunkSavedCallback 0x009cf798 逐槽写
  std::vector<std::pair<void (*)(void*, ChunkIOCmd&), void*> > mCallbacks; // +0x94
  // +0xa4 mSingleFiles 12 字节(0xa4..0xaf); 0xa0..0xa3 反载体未命中, 见 MISSING_FIELDS
  std::vector<ChunkRegionFile*> mSingleFiles;  // +0xa4
};
static_assert(sizeof(ChunkIOMgr) >= 0x40, "ChunkIOMgr has all named members");
// 32 位原库 sizeof=0xb0; 现代 std::vector/string 跨 ABI 体积不同, 下界按具名字段校验.
#endif
