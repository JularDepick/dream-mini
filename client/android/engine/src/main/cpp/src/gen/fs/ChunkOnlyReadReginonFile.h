// ChunkOnlyReadReginonFile: 原库 5 函数, 只读单区块文件包装.
// 依据 temp/trials/decompile-all/out/ChunkOnlyReadReginonFile.c 逐函数对照;
// 布局按 struct-extract 的 0x20 下界, 成员顺序与反编译 param_1[0..7] 一致.
#ifndef CODEGEN_CHUNKONLYREADREGINONFILE_H
#define CODEGEN_CHUNKONLYREADREGINONFILE_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <string>

namespace Ogre { class DataStream; }

class ChunkOnlyReadReginonFile {
public:
  ChunkOnlyReadReginonFile(long long worldKey, int dim, int regionX, int regionZ,
                           unsigned int const* keyTable);
  ChunkOnlyReadReginonFile(long long worldKey, int dim, unsigned int const* keyTable);
  ~ChunkOnlyReadReginonFile();

  undefined4 loadSingleChunk(uint chunkX, uint chunkZ, int*& data, int& size, uint flags);
  undefined4 openOnlyReadFileWithPath(std::string const& path);

  uint worldKeyLow() const { return mSlots[0]; }
  uint worldKeyHigh() const { return mSlots[1]; }
  uint dim() const { return mSlots[2]; }
  uint regionX() const { return mSlots[3]; }
  uint regionZ() const { return mSlots[4]; }
  uint lastTick() const { return mSlots[5]; }
  uint keyTablePtr() const { return mSlots[6]; }

  void setWorldKeyLow(uint v) { mSlots[0] = v; }
  void setWorldKeyHigh(uint v) { mSlots[1] = v; }
  void setDim(uint v) { mSlots[2] = v; }
  void setRegionX(uint v) { mSlots[3] = v; }
  void setRegionZ(uint v) { mSlots[4] = v; }
  void setLastTick(uint v) { mSlots[5] = v; }
  void setKeyTablePtr(uint v) { mSlots[6] = v; }

  // +0x00..+0x1b: 原库 7 个 32 位槽; +0x1c: DataStream*
  uint mSlots[7];
  Ogre::DataStream* mStream;
};

static_assert(sizeof(ChunkOnlyReadReginonFile) >= 32, "只读区块文件布局下界 0x20");
#endif
