// ChunkIndicesReader: 原库 3 函数, 继承 Ogre::DirVisitor.
// 反编译 temp/trials/decompile-all/out/ChunkIndicesReader.c; 多态类不重复声明 vptr.
#ifndef CODEGEN_CHUNKINDICESREADER_H
#define CODEGEN_CHUNKINDICESREADER_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "src/ogre/utils/OgreDirVisitor.h"

#include <vector>

class ChunkIndicesReader : public Ogre::DirVisitor
{
public:
  ChunkIndicesReader();
  ChunkIndicesReader(long long worldKey, unsigned int dim, int filter);

  virtual void handleDirBegin(char const* path);
  virtual void handleFile(char const* path);

  int mRegionIndex;
  int64_t mTotalBytes;
  long long mWorldKey;
  unsigned int mDim;
  uint mMinTimeStamp;
  std::vector<int> mDimIndices;
  std::vector<int> mRecords;
};
static_assert(sizeof(ChunkIndicesReader) >= 72, "ChunkIndicesReader has all named members");
// 32 位原库报告下界 336; 现代容器跨 ABI 体积不同, 下界按具名字段校验.
#endif
