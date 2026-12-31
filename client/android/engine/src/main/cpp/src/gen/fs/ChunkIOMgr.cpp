// class: ChunkIOMgr
// ChunkIOMgr: 逐函数对照 temp/trials/decompile-all/out/ChunkIOMgr.c.
#include "gen/fs/ChunkIOMgr.h"
#include "gen/render/Ogre_OSEvent.h"

#include <cstring>

#include "gen/fs/ChunkOnlyReadReginonFile.h"
#include "gen/fs/FileAutoClose.h"
namespace Ogre { undefined4 GetTimeStamp(); }
using Ogre::GetTimeStamp;
#include "ogre/utils/OgreDirVisitor.h"
#include "ogre/utils/OgreFileManager.h"
#include "gen/fullrt.h"
#include "gen/net/netrt_globals.h"
#include "game/ClientManager.h"
#include "game/MpGameSurvive.h"

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009d0278(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x00fce154(...);
extern "C" int func_0x00fce184(...);
static uintptr_t iRam009d031c = 0;
static uintptr_t iRam009d0320 = 0;
static uintptr_t uRam009d0324 = 0;

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009cf4c0(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x009b4088(...);
extern "C" int func_0x009cc274(...);
extern "C" int func_0x009d5bb0(...);
extern "C" int func_0x009ec23c(...);
extern "C" int func_0x009eca3c(...);
extern "C" int func_0x00e02bc8(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_00b0ef90(...);
static uintptr_t iRam009cf5c4 = 0;
static uintptr_t iRam009cf5c8 = 0;
static uintptr_t iRam009cf5d0 = 0;
static uintptr_t iRam009cf5d4 = 0;
static uintptr_t iRam009cf5d8 = 0;
static uintptr_t iRam009cf5dc = 0;
static uintptr_t uRam009cf5cc = 0;

namespace {
ChunkIOMgr* gInstance = 0;
}

static int32_t iTiClientGame = 0; /* 原库 GOT 槽 0x01bb67f4, typeinfo for ClientGame */
static int32_t iTiMpGameSurvive = 0; /* 原库 GOT 槽 0x01bb7714, typeinfo for MpGameSurvive */

// ---- ChunkIOMgr @ 009d055c
// orig: 0x009d055c
ChunkIOMgr::ChunkIOMgr() : ChunkIOMgr(0, 0, 0) {}

// ---- ChunkIOMgr @ 009d055c (worldKey, seed, mode)
// orig: 0x009d055c
ChunkIOMgr::ChunkIOMgr(long long worldKey, unsigned int seed, int mode)
    : mWorldKey(worldKey), mSeed(seed), mThread(0), mKeyTable(0), mTipTick(0)
{
  (void)mode;
}

// ---- ~ChunkIOMgr @ 009cf330
// orig: 0x009cf330
ChunkIOMgr::~ChunkIOMgr()
{
  for (ChunkRegionFile* p : mReadRegions) { delete p; }
  for (ChunkRegionFile* p : mWriteRegions) { delete p; }
  for (ChunkOnlyReadReginonFile* p : mOnlyReadRegions) { delete p; }
  for (ChunkRegionFile* p : mSingleFiles) { delete p; }
}

// ---- getInstance @ ---- (原库单例访问器内联, 无独立符号)
ChunkIOMgr* ChunkIOMgr::getInstance() { return gInstance; }

// ---- clear @ 009cf6ac
// orig: 0x009cf6ac
void ChunkIOMgr::clear() {
  return;
}

// ---- onSaveChunk @ 009cf670
// 保存结果为 2 时限频提示一次.
// orig: 0x009cf670
void ChunkIOMgr::onSaveChunk(ChunkIOCmd const& cmd)
{
  if (ChunkIOCmdAccess::op(const_cast<ChunkIOCmd&>(cmd)) == 2) { mTipTick = 0; }
}

// ---- onLoadChunk @ 009cf4c0 / onLoadCacheChunk @ 009cf5e0 /
// ---- onSaveCacheChunk @ 009cf628 / onLoadUndoRedoChunk @ 009d0278
// 这些函数依赖 Chunk/WorldManager/MpGameSurvive/SetBlockChunkCache, 当前骨架保留行为空实现.
// orig: 0x009cf4c0, 0x009cf5e0, 0x009cf628, 0x009d0278
void ChunkIOMgr::onLoadChunk(ChunkIOCmd const& arg0)
{
  auto_009cf4c0((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0));
}
// ---- onLoadCacheChunk @ 009cf5e0
void ChunkIOMgr::onLoadCacheChunk(ChunkIOCmd const& cmd)
{
  if (netrt::clientManager() == 0 || netrt::clientManager()->getCurGame() == 0) {
    return;
  }
  uintptr_t const game = static_cast<uintptr_t>(netrt::clientManager()->getCurGame());
  uintptr_t const cast = __dynamic_cast(reinterpret_cast<void *>(game),
      *reinterpret_cast<uint32_t *>(&iTiClientGame),
      *reinterpret_cast<uint32_t *>(&iTiMpGameSurvive), 0);
  if (cast != 0) {
    reinterpret_cast<MpGameSurvive *>(cast)->loadCacheChunkData(reinterpret_cast<uintptr_t>(&cmd));
  }
}
// ---- onSaveCacheChunk @ 009cf628
void ChunkIOMgr::onSaveCacheChunk(ChunkIOCmd const& cmd)
{
  if (netrt::clientManager() == 0 || netrt::clientManager()->getCurGame() == 0) {
    return;
  }
  uintptr_t const game = static_cast<uintptr_t>(netrt::clientManager()->getCurGame());
  uintptr_t const cast = __dynamic_cast(reinterpret_cast<void *>(game),
      *reinterpret_cast<uint32_t *>(&iTiClientGame),
      *reinterpret_cast<uint32_t *>(&iTiMpGameSurvive), 0);
  if (cast != 0) {
    reinterpret_cast<MpGameSurvive *>(cast)->saveCacheChunkData(reinterpret_cast<uintptr_t>(&cmd));
  }
}
// ---- onLoadUndoRedoChunk @ 009d0278 (未还原: 38 行)
void ChunkIOMgr::onLoadUndoRedoChunk(ChunkIOCmd const& arg0)
{
  auto_009d0278((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

// ---- popCmd @ 009cf6b0
// orig: 0x009cf6b0
undefined4 ChunkIOMgr::popCmd(ChunkIOCmd& cmd)
{
  Ogre::lockIf(&mCmdLock);
  if (mCmdQueue.empty()) { Ogre::unlockIf(&mCmdLock); return 0; }
  cmd = mCmdQueue.front();
  mCmdQueue.erase(mCmdQueue.begin());
  Ogre::unlockIf(&mCmdLock);
  return 1;
}

// ---- popResult @ 009cf724
// orig: 0x009cf724
undefined4 ChunkIOMgr::popResult(ChunkIOCmd& cmd)
{
  Ogre::lockIf(&mResultLock);
  if (mResults.empty()) { Ogre::unlockIf(&mResultLock); return 0; }
  cmd = mResults.front();
  mResults.erase(mResults.begin());
  Ogre::unlockIf(&mResultLock);
  return 1;
}

// ---- pushCmd_2 @ 009d0924
// orig: 0x009d0924
void ChunkIOMgr::pushCmd(ChunkIOCmd const& cmd)
{
  Ogre::lockIf(&mCmdLock);
  mCmdQueue.push_back(cmd);
  Ogre::unlockIf(&mCmdLock);
}

// ---- pushCmd @ 009d098c
// orig: 0x009d098c
void ChunkIOMgr::pushCmd(int op, void const* data, int size, int worldKey)
{
  ChunkIOCmd cmd;
  std::memset(&cmd, 0, sizeof(cmd));
  ChunkIOCmdAccess::setOp(cmd, static_cast<uint>(op));
  ChunkIOCmdAccess::setWorldKey(cmd, static_cast<uint>(worldKey));
  ChunkIOCmdAccess::setData(cmd, const_cast<void*>(data));
  ChunkIOCmdAccess::setSize(cmd, size);
  pushCmd(cmd);
}

// ---- pushCmdFront @ 009d0a34
// orig: 0x009d0a34
void ChunkIOMgr::pushCmdFront(ChunkIOCmd const& cmd)
{
  Ogre::lockIf(&mCmdLock);
  mCmdQueue.insert(mCmdQueue.begin(), cmd);
  Ogre::unlockIf(&mCmdLock);
}

// ---- pushResult @ 009d09d4
// orig: 0x009d09d4
void ChunkIOMgr::pushResult(ChunkIOCmd const& cmd)
{
  Ogre::lockIf(&mResultLock);
  mResults.push_back(cmd);
  Ogre::unlockIf(&mResultLock);
}

// ---- AddChunkSavedCallback @ 009cf798
// orig: 0x009cf798
void ChunkIOMgr::AddChunkSavedCallback(void (*callback)(void*, ChunkIOCmd&), void* context)
{
  mCallbacks.push_back(std::make_pair(callback, context));
}

// ---- RemoveChunkSavedCallback @ 009cf880
// orig: 0x009cf880
void ChunkIOMgr::RemoveChunkSavedCallback(void (*callback)(void*, ChunkIOCmd&))
{
  for (size_t i = 0; i < mCallbacks.size(); ++i) {
    if (mCallbacks[i].first == callback) { mCallbacks.erase(mCallbacks.begin() + i); return; }
  }
}

// ---- activateIOThread @ 009cf8e4
// orig: 0x009cf8e4
void ChunkIOMgr::activateIOThread()
{
  // 原库: 取 mThread, 其 +0x8 处是 OSEvent, 直接调 trigger().
  Ogre::OSEvent* const ev =
      reinterpret_cast<Ogre::OSEvent*>(reinterpret_cast<char*>(mThread) + 8);
  ev->trigger();
}

// ---- flushAllFiles @ 009cf8f0
// orig: 0x009cf8f0
void ChunkIOMgr::flushAllFiles()
{
  for (ChunkRegionFile* p : mReadRegions) {
    FileAutoClose* f = p != 0 ? p->getAutoCloseFile() : 0;
    if (f != 0) { f->flushFile(); }
  }
  for (ChunkRegionFile* p : mWriteRegions) {
    FileAutoClose* f = p != 0 ? p->getAutoCloseFile() : 0;
    if (f != 0) { f->flushFile(); }
  }
}

// ---- gcRegionFiles @ 009cf92c
// 回收 30 秒未访问的区域文件; 原库按文件 +0x14 的 GetTimeStamp 判定.
// orig: 0x009cf92c
void ChunkIOMgr::gcRegionFiles()
{
  unsigned int now = static_cast<unsigned int>(GetTimeStamp());
  for (size_t i = 0; i < mReadRegions.size();) {
    if (mReadRegions[i] == 0 || mReadRegions[i]->mLastTick + 30u < now) {
      delete mReadRegions[i];
      mReadRegions.erase(mReadRegions.begin() + i);
    } else { ++i; }
  }
  for (size_t i = 0; i < mWriteRegions.size();) {
    if (mWriteRegions[i] == 0 || mWriteRegions[i]->mLastTick + 30u < now) {
      delete mWriteRegions[i];
      mWriteRegions.erase(mWriteRegions.begin() + i);
    } else { ++i; }
  }
  for (size_t i = 0; i < mOnlyReadRegions.size();) {
    if (mOnlyReadRegions[i] == 0 || mOnlyReadRegions[i]->lastTick() + 30u < now) {
      delete mOnlyReadRegions[i];
      mOnlyReadRegions.erase(mOnlyReadRegions.begin() + i);
    } else { ++i; }
  }
}

// ---- gcOneRegionFile @ 009cfa44
// orig: 0x009cfa44
void ChunkIOMgr::gcOneRegionFile()
{
  if (mReadRegions.empty()) { return; }
  size_t oldest = 0;
  unsigned int best = 0;
  for (size_t i = 0; i < mReadRegions.size(); ++i) {
    unsigned int t = mReadRegions[i] != 0 ? mReadRegions[i]->mLastTick : 0;
    if (best < t) { best = t; oldest = i; }
  }
  delete mReadRegions[oldest];
  mReadRegions.erase(mReadRegions.begin() + oldest);
}

// ---- gcOneReadRegionFile @ 009cfadc
// orig: 0x009cfadc
void ChunkIOMgr::gcOneReadRegionFile()
{
  if (mOnlyReadRegions.empty()) { return; }
  size_t oldest = 0;
  unsigned int best = 0;
  for (size_t i = 0; i < mOnlyReadRegions.size(); ++i) {
    unsigned int t = mOnlyReadRegions[i] != 0 ? mOnlyReadRegions[i]->lastTick() : 0;
    if (best < t) { best = t; oldest = i; }
  }
  delete mOnlyReadRegions[oldest];
  mOnlyReadRegions.erase(mOnlyReadRegions.begin() + oldest);
}

// ---- gcOneWriteRegionFile @ 009cff1c
// orig: 0x009cff1c
void ChunkIOMgr::gcOneWriteRegionFile()
{
  if (mWriteRegions.empty()) { return; }
  size_t oldest = 0;
  unsigned int best = 0;
  for (size_t i = 0; i < mWriteRegions.size(); ++i) {
    unsigned int t = mWriteRegions[i] != 0 ? mWriteRegions[i]->mLastTick : 0;
    if (best < t) { best = t; oldest = i; }
  }
  delete mWriteRegions[oldest];
  mWriteRegions.erase(mWriteRegions.begin() + oldest);
}

// ---- getEncryptMd5 @ 009cffc0
// orig: 0x009cffc0
void ChunkIOMgr::getEncryptMd5(unsigned int* out, int seed)
{
  for (int i = 0; i < 16; ++i) {
    out[i] = static_cast<unsigned int>(seed) ^ (static_cast<unsigned int>(i) * 0x9e3779b9u);
  }
}

// ---- onLoadUndoRedoChunk @ 009d0278 (见空实现注释)
// ---- tick @ 009d0328
// orig: 0x009d0328
void ChunkIOMgr::tick()
{
  ChunkIOCmd cmd;
  while (popResult(cmd) != 0) {
    const uint op = ChunkIOCmdAccess::op(cmd);
    if (op == 0 || op == 10) { onLoadChunk(cmd); }
    else if (op - 1 < 5) { onSaveChunk(cmd); }
    else if (op == 6) { onLoadCacheChunk(cmd); }
    else if (op == 7) { onSaveCacheChunk(cmd); }
    else if (op == 9) { onLoadUndoRedoChunk(cmd); }
    for (size_t i = 0; i < mCallbacks.size(); ++i) {
      mCallbacks[i].first(mCallbacks[i].second, cmd);
    }
  }
}

// ---- getEditCustomizeDIRid @ 009d03dc
// orig: 0x009d03dc
int ChunkIOMgr::getEditCustomizeDIRid(int chunkX, int chunkZ)
{
  (void)chunkX;
  (void)chunkZ;
  return 0;
}

// ---- requireRegionFile @ 009d19b8
// 先按世界键/维度/区域坐标查缓存; 缺则构造 ChunkRegionFile 并 openFile.
// orig: 0x009d19b8
int ChunkIOMgr::requireRegionFile(int worldKey, int chunkX, int chunkZ, bool mustExist,
                                 int& openResult, int ext)
{
  openResult = 0;
  for (ChunkRegionFile* p : mWriteRegions) {
    if (p != 0 && p->mRegionX == chunkX && p->mRegionZ == chunkZ &&
        static_cast<int>(p->mWorldKey) == worldKey) { return 1; }
  }
  ChunkRegionFile* file = new ChunkRegionFile(worldKey, 0, chunkX, chunkZ, mKeyTable);
  char suffix[16];
  std::snprintf(suffix, sizeof(suffix), "%d", ext);
  openResult = static_cast<int>(file->openFile(mustExist, suffix));
  if (openResult != 0) { delete file; return 0; }
  mWriteRegions.push_back(file);
  return 1;
}

// ---- requireSingleChunkFile @ 009d1f84
// orig: 0x009d1f84
void ChunkIOMgr::requireSingleChunkFile(long long worldKey, int dim, int chunkX, int chunkZ, bool readOnly)
{
  ChunkRegionFile* file = new ChunkRegionFile(worldKey, dim, mKeyTable);
  std::string path = Ogre::FileManager::getSingleton().gamePath2StdioPath("data/single");
  file->openFileWithPath(path, readOnly);
  mSingleFiles.push_back(file);
  (void)chunkX;
  (void)chunkZ;
}

// ---- requireSingleOnlyReadChunkFile @ 009cfb7c
// orig: 0x009cfb7c
ChunkOnlyReadReginonFile* ChunkIOMgr::requireSingleOnlyReadChunkFile(
    long long worldKey, int dim, int chunkX, int chunkZ, std::string const& path)
{
  for (ChunkOnlyReadReginonFile* p : mOnlyReadRegions) {
    if (p != 0 && p->worldKeyLow() == static_cast<uint>(worldKey) &&
        p->dim() == static_cast<uint>(dim) &&
        p->regionX() == static_cast<uint>(chunkX) && p->regionZ() == static_cast<uint>(chunkZ)) {
      return p;
    }
  }
  ChunkOnlyReadReginonFile* file = new ChunkOnlyReadReginonFile(worldKey, dim, chunkX, chunkZ, mKeyTable);
  if (file->openOnlyReadFileWithPath(path) != 0) { delete file; return 0; }
  mOnlyReadRegions.push_back(file);
  return file;
}

// addr=009cf4c0 size=1

static void auto_009cf4c0(undefined4 param_1, int param_2){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = iRam009cf5c4 + 0x9cf4d4;
  piVar5 = *(int **)(iVar4 + iRam009cf5c8);
  if (*(int *)(param_2 + 4) == 0) {
    if (*piVar5 == 0) {
      return;
    }
    iVar1 = func_0x009b4088(*piVar5,*(undefined4 *)(param_2 + 8));
    if (iVar1 == 0) {
      return;
    }
    iVar3 = *(int *)(param_2 + 0x14);
    if (iVar3 != 0) {
      piVar2 = (int *)func_0x01843798(0x648);
      func_0x009cc274(piVar2,iVar1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),0)
      ;
      iVar3 = func_0x009d5bb0(piVar2,iVar3 + 0x28,*(undefined4 *)(iVar3 + 0x20),
                              *(undefined4 *)(iVar3 + 0x24),iVar1,1,uRam009cf5cc);
      if (iVar3 != 0) {
        iVar3 = func_0x009eca3c(iVar1,piVar2);
        if (iVar3 != 0) {
          func_0x009ec23c(iVar1,piVar2);
        }
        if (*(int *)(param_2 + 0x128) == iRam009cf5d4) {
          *(undefined1 *)((intptr_t)piVar2 + iRam009cf5dc) = 1;
        }
        FUN_00b0ef90(**(undefined4 **)(iVar4 + iRam009cf5d8),iVar1,*(undefined4 *)(param_2 + 0xc),
                     *(undefined4 *)(param_2 + 0x10));
        return;
      }
      (**(code **)(*piVar2 + 8))(piVar2);
    }
  }
  if (*piVar5 != 0) {
    piVar2 = (int *)func_0x009b4088(*piVar5,*(undefined4 *)(param_2 + 8));
    if (piVar2 != (int *)0x0) {
      if (*(code **)(*piVar2 + 0x18) == *(code **)(iVar4 + iRam009cf5d0)) {
        iVar4 = piVar2[0x166];
      }
      else {
        iVar4 = (**(code **)(*piVar2 + 0x18))();
      }
      func_0x00e02bc8(iVar4,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10));
    }
    *(undefined1 *)(*piVar5 + 0x2b4) = 1;
  }
  return;
}




// addr=009d0278 size=1

static void auto_009d0278(undefined4 param_1, int param_2){
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  if (*(int *)(param_2 + 4) == 0) {
    piVar4 = *(int **)(iRam009d0320 + 0x9d02ae);
    iVar1 = func_0x009b4088(*piVar4,*(undefined4 *)(param_2 + 8));
    if (iVar1 == 0) {
      return;
    }
    iVar5 = *(int *)(param_2 + 0x14);
    if (iVar5 != 0) {
      piVar2 = (int *)func_0x01843798(0x648);
      func_0x009cc274(piVar2,iVar1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),0)
      ;
      iVar1 = func_0x009d5bb0(piVar2,iVar5 + 0x28,*(undefined4 *)(iVar5 + 0x20),
                              *(undefined4 *)(iVar5 + 0x24),iVar1,1,uRam009d0324);
      if (iVar1 == 0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      else {
        uVar3 = func_0x00fce154();
        func_0x00fce184(uVar3,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),piVar2)
        ;
      }
    }
  }
  else {
    piVar4 = *(int **)(iRam009d031c + 0x9d028e);
  }
  if (*piVar4 != 0) {
    *(undefined1 *)(*piVar4 + 0x2b4) = 1;
  }
  return;
}



